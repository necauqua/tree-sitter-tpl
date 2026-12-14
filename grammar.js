/// <reference types="tree-sitter-cli/dsl" />

// digits, also with leading zeros (`007` is 7)
const uint = () => /\d+/;

// the number literals, for the number tokens and `percent`
const intLiteral = () => seq(optional("-"), uint());
const hexLiteral = () => seq(optional("-"), "0x", /[0-9a-fA-F]+/);
const floatLiteral = () =>
  seq(
    optional("-"),
    choice(
      // `123.456`, `123.000456`, `123.`, ..
      seq(uint(), ".", /\d*/),
      // .. `.456`, `.000456`
      seq(".", /\d+/),
      // scientific: `123e10`, `123.e10`, `123.456e10`, `.456e10`, `.00456e10`
      //   ^ `e10` there can also be `e-10` or `e+10` (and `e` everywhere is case-insensitive)
      seq(
        choice(seq(uint(), optional(seq(".", /\d*/))), seq(".", /\d+/)),
        seq(/[eE][+-]?/, uint()),
      ),
    ),
  );

// the start of a number: a digit, or `.` and a digit, after an optional `-`
const numberStart = () => seq(optional("-"), choice(/\d/, seq(".", /\d/)));

// Unicode White_Space without \r and \n, and the invisible characters that
// chat clients (Chatterino, 7TV) add to a repeated message: U+034F and U+E0000
const SPACE =
  "\\t\\v\\f \\u0085\\u00a0\\u1680\\u2000-\\u200a\\u2028\\u2029\\u202f\\u205f\\u3000" +
  "\\u034f\u{E0000}";

const whitespace = new RegExp(`[${SPACE}]+`);

// a word: anything except brackets (`()`, `[]`, `{}`), `"`, `;` and
// whitespace
const wordChar = `[^(){}\\[\\]";\\r\\n${SPACE}]`;
const word = `${wordChar}+`;

// a word in the arguments of a command: it can have brackets, but not at
// the start, where `(`/`[` start a list and `{` a map (`:)`, `:(`, `f(x)`,
// `:}`, a lone `)`)
const commandWordChar = `[^";\\r\\n${SPACE}]`;
const commandWord = `[^(\\[{";\\r\\n${SPACE}]${commandWordChar}*`;

module.exports = grammar({
  name: "tpl",

  extras: () => [], // handle all whitespace explicitly
  supertypes: ($) => [$.expression],

  rules: {
    source_file: ($) =>
      seq(optional($._line), repeat(seq($.newline, optional($._line)))),

    // a command is only at the start of a line, after optional whitespace;
    // anywhere else `!name` is freetext
    _line: ($) =>
      choice(
        seq(optional(whitespace), $.command),
        repeat1($._text),
      ),

    _text: ($) => choice($.list, $.comment, $.freetext, whitespace),

    newline: () => /\r\n?|\n/,

    command: ($) =>
      prec.right(
        seq(
          $.command_identifier,
          repeat(choice($._command_argument, $.comment, whitespace)),
        ),
      ),

    // the same as `expression`, but a word can have brackets, so that a
    // command takes all the text until the end of the line
    _command_argument: ($) =>
      choice(
        $.reader_macro,
        $.list,
        $.bracket_list,
        $.map,
        $.string,
        $.number,
        $.percent,
        alias($.command_number_word, $.identifier),
        alias(token(prec(-1, new RegExp(commandWord))), $.identifier),
      ),

    // exclude list, comment starts and newlines so freetext stops there;
    // `[` and `{` are freetext at the top level
    freetext: () => token(prec(-2, /[^(;\r\n]+/)),
    // no multiline comments: a comment ends at the end of the line, or after
    // a `;.` (a chat message is one line); other `;` are part of the comment
    comment: () => token(seq(";", /([^;\r\n]|;+[^.;\r\n])*;*/, optional("."))),

    _list_item: ($) => choice($.expression, $.comment, $.newline, whitespace),

    list: ($) => seq("(", repeat($._list_item), ")"),

    // `[a b ...]`, which the reader makes `(list a b ...)`; not at the top
    // level, where `[` is freetext
    bracket_list: ($) => seq("[", repeat($._list_item), "]"),

    // `{k v ...}`, which the reader makes `(h/new k v ...)`; not at the top
    // level, where `{` is freetext
    map: ($) => seq("{", repeat($._list_item), "}"),

    expression: ($) =>
      choice(
        $.reader_macro,
        $.list,
        $.bracket_list,
        $.map,
        $.string,
        $.number,
        $.percent,
        alias($.number_word, $.identifier),
        $.identifier,
      ),

    reader_macro: ($) =>
      choice(
        $.m_quote,
        $.m_quasiquote,
        $.m_unquote_splicing,
        $.m_unquote,
        $.m_get,
        $.m_top,
        $.m_dispatch,
      ),

    // m_ prefixes because some of these are scheme special forms lmao
    m_quote: ($) => seq("'", $.expression),
    m_quasiquote: ($) => seq("`", $.expression),
    m_unquote_splicing: ($) => seq("~@", $.expression),
    m_unquote: ($) => seq("~", $.expression),
    m_get: ($) => seq("%", $.expression),
    m_top: ($) => seq("^", $.expression),
    // the reader checks the word (`t`, `f`, `inf`, `-inf`, `nan`), so that
    // e.g. `#true` is an error and not `#t rue`
    m_dispatch: ($) =>
      seq(
        "#",
        choice(
          alias(token.immediate(new RegExp(word)), $.dispatch_word),
          $.list,
        ),
      ),

    string: ($) =>
      seq('"', repeat(choice($.string_text, $.string_escape)), '"'),

    string_text: () => token(/[^"\\\r\n]+/),
    string_escape: () =>
      token(
        seq("\\", choice("n", "r", "t", '"', "\\", /u\{[0-9a-fA-F]{1,6}\}/)),
      ),

    number: ($) => choice($.int, $.hex, $.float),

    int: () => token(intLiteral()),
    hex: () => token(hexLiteral()),
    float: () => token(floatLiteral()),

    // `50%`, which the reader makes `(percent 50)`
    percent: () =>
      token(seq(choice(intLiteral(), hexLiteral(), floatLiteral()), "%")),

    // A word that starts as a number, but is not a number: `10s`, `1h30m`,
    // `1.2.3`, `2024-01-01`, `50%x`. It has the same precedence as the
    // number tokens, thus the longest token wins, and the number tokens win
    // a tie (`1.5`, `50%`): they are before it in the grammar.
    number_word: () =>
      token(seq(numberStart(), new RegExp(`${wordChar}*`))),
    // the same in the arguments of a command, which can have brackets
    command_number_word: () =>
      token(seq(numberStart(), new RegExp(`${commandWordChar}*`))),

    identifier: () => token(prec(-1, new RegExp(word))),
    command_identifier: () => new RegExp(`!${word}`),
  },
});
