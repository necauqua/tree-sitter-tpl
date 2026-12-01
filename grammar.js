/// <reference types="tree-sitter-cli/dsl" />

const uint = () => choice("0", /[1-9]\d*/);

// Unicode White_Space without \r and \n, and the invisible characters that
// chat clients (Chatterino, 7TV) add to a repeated message: U+034F and U+E0000
const SPACE =
  "\\t\\v\\f \\u0085\\u00a0\\u1680\\u2000-\\u200a\\u2028\\u2029\\u202f\\u205f\\u3000" +
  "\\u034f\u{E0000}";

const whitespace = new RegExp(`[${SPACE}]+`);

// a word: anything except brackets (`()`, `[]`, `{}`), `"`, `;` and
// whitespace
const word = `[^(){}\\[\\]";\\r\\n${SPACE}]+`;

// a word in the arguments of a command: it can have brackets, but not at
// the start, where `(`/`[` start a list and `{` a map (`:)`, `:(`, `f(x)`,
// `:}`, a lone `)`)
const commandWord = `[^(\\[{";\\r\\n${SPACE}][^";\\r\\n${SPACE}]*`;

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
        $.map,
        $.string,
        $.number,
        alias(token(prec(-1, new RegExp(commandWord))), $.identifier),
      ),

    // exclude list, comment starts and newlines so freetext stops there
    freetext: () => token(prec(-2, /[^(\[;\r\n]+/)),
    // no multiline comments: a comment ends at the end of the line, or after
    // a `;.` (a chat message is one line); other `;` are part of the comment
    comment: () => token(seq(";", /([^;\r\n]|;+[^.;\r\n])*;*/, optional("."))),

    _list_item: ($) => choice($.expression, $.comment, $.newline, whitespace),

    list: ($) =>
      choice(
        seq("(", repeat($._list_item), ")"),
        seq("[", repeat($._list_item), "]"),
      ),

    // `{k v ...}`, which the reader makes `(h/new k v ...)`; not at the top
    // level, where `{` is freetext
    map: ($) => seq("{", repeat($._list_item), "}"),

    expression: ($) =>
      choice($.reader_macro, $.list, $.map, $.string, $.number, $.identifier),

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

    int: () => token(seq(optional("-"), uint())),
    hex: () => token(seq(optional("-"), "0x", /[0-9a-fA-F]+/)),
    float: () =>
      token(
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
        ),
      ),

    identifier: () => token(prec(-1, new RegExp(word))),
    command_identifier: () => new RegExp(`!${word}`),
  },
});
