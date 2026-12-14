#include <tree_sitter/parser.h>

#if defined(__GNUC__) || defined(__clang__)
#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Wmissing-field-initializers"
#endif

#define LANGUAGE_VERSION 14
#define STATE_COUNT 88
#define LARGE_STATE_COUNT 32
#define SYMBOL_COUNT 56
#define ALIAS_COUNT 0
#define TOKEN_COUNT 31
#define EXTERNAL_TOKEN_COUNT 0
#define FIELD_COUNT 0
#define MAX_ALIAS_SEQUENCE_LENGTH 3
#define PRODUCTION_ID_COUNT 1

enum {
  aux_sym__line_token1 = 1,
  sym_newline = 2,
  aux_sym__command_argument_token1 = 3,
  sym_freetext = 4,
  sym_comment = 5,
  anon_sym_LPAREN = 6,
  anon_sym_RPAREN = 7,
  anon_sym_LBRACK = 8,
  anon_sym_RBRACK = 9,
  anon_sym_LBRACE = 10,
  anon_sym_RBRACE = 11,
  anon_sym_SQUOTE = 12,
  anon_sym_BQUOTE = 13,
  anon_sym_TILDE_AT = 14,
  anon_sym_TILDE = 15,
  anon_sym_PERCENT = 16,
  anon_sym_CARET = 17,
  anon_sym_POUND = 18,
  aux_sym_m_dispatch_token1 = 19,
  anon_sym_DQUOTE = 20,
  sym_string_text = 21,
  sym_string_escape = 22,
  sym_int = 23,
  sym_hex = 24,
  sym_float = 25,
  sym_percent = 26,
  sym_number_word = 27,
  sym_command_number_word = 28,
  sym_identifier = 29,
  sym_command_identifier = 30,
  sym_source_file = 31,
  sym__line = 32,
  sym__text = 33,
  sym_command = 34,
  sym__command_argument = 35,
  sym__list_item = 36,
  sym_list = 37,
  sym_bracket_list = 38,
  sym_map = 39,
  sym_expression = 40,
  sym_reader_macro = 41,
  sym_m_quote = 42,
  sym_m_quasiquote = 43,
  sym_m_unquote_splicing = 44,
  sym_m_unquote = 45,
  sym_m_get = 46,
  sym_m_top = 47,
  sym_m_dispatch = 48,
  sym_string = 49,
  sym_number = 50,
  aux_sym_source_file_repeat1 = 51,
  aux_sym__line_repeat1 = 52,
  aux_sym_command_repeat1 = 53,
  aux_sym_list_repeat1 = 54,
  aux_sym_string_repeat1 = 55,
};

static const char * const ts_symbol_names[] = {
  [ts_builtin_sym_end] = "end",
  [aux_sym__line_token1] = "_line_token1",
  [sym_newline] = "newline",
  [aux_sym__command_argument_token1] = "identifier",
  [sym_freetext] = "freetext",
  [sym_comment] = "comment",
  [anon_sym_LPAREN] = "(",
  [anon_sym_RPAREN] = ")",
  [anon_sym_LBRACK] = "[",
  [anon_sym_RBRACK] = "]",
  [anon_sym_LBRACE] = "{",
  [anon_sym_RBRACE] = "}",
  [anon_sym_SQUOTE] = "'",
  [anon_sym_BQUOTE] = "`",
  [anon_sym_TILDE_AT] = "~@",
  [anon_sym_TILDE] = "~",
  [anon_sym_PERCENT] = "%",
  [anon_sym_CARET] = "^",
  [anon_sym_POUND] = "#",
  [aux_sym_m_dispatch_token1] = "dispatch_word",
  [anon_sym_DQUOTE] = "\"",
  [sym_string_text] = "string_text",
  [sym_string_escape] = "string_escape",
  [sym_int] = "int",
  [sym_hex] = "hex",
  [sym_float] = "float",
  [sym_percent] = "percent",
  [sym_number_word] = "identifier",
  [sym_command_number_word] = "identifier",
  [sym_identifier] = "identifier",
  [sym_command_identifier] = "command_identifier",
  [sym_source_file] = "source_file",
  [sym__line] = "_line",
  [sym__text] = "_text",
  [sym_command] = "command",
  [sym__command_argument] = "_command_argument",
  [sym__list_item] = "_list_item",
  [sym_list] = "list",
  [sym_bracket_list] = "bracket_list",
  [sym_map] = "map",
  [sym_expression] = "expression",
  [sym_reader_macro] = "reader_macro",
  [sym_m_quote] = "m_quote",
  [sym_m_quasiquote] = "m_quasiquote",
  [sym_m_unquote_splicing] = "m_unquote_splicing",
  [sym_m_unquote] = "m_unquote",
  [sym_m_get] = "m_get",
  [sym_m_top] = "m_top",
  [sym_m_dispatch] = "m_dispatch",
  [sym_string] = "string",
  [sym_number] = "number",
  [aux_sym_source_file_repeat1] = "source_file_repeat1",
  [aux_sym__line_repeat1] = "_line_repeat1",
  [aux_sym_command_repeat1] = "command_repeat1",
  [aux_sym_list_repeat1] = "list_repeat1",
  [aux_sym_string_repeat1] = "string_repeat1",
};

static const TSSymbol ts_symbol_map[] = {
  [ts_builtin_sym_end] = ts_builtin_sym_end,
  [aux_sym__line_token1] = aux_sym__line_token1,
  [sym_newline] = sym_newline,
  [aux_sym__command_argument_token1] = sym_identifier,
  [sym_freetext] = sym_freetext,
  [sym_comment] = sym_comment,
  [anon_sym_LPAREN] = anon_sym_LPAREN,
  [anon_sym_RPAREN] = anon_sym_RPAREN,
  [anon_sym_LBRACK] = anon_sym_LBRACK,
  [anon_sym_RBRACK] = anon_sym_RBRACK,
  [anon_sym_LBRACE] = anon_sym_LBRACE,
  [anon_sym_RBRACE] = anon_sym_RBRACE,
  [anon_sym_SQUOTE] = anon_sym_SQUOTE,
  [anon_sym_BQUOTE] = anon_sym_BQUOTE,
  [anon_sym_TILDE_AT] = anon_sym_TILDE_AT,
  [anon_sym_TILDE] = anon_sym_TILDE,
  [anon_sym_PERCENT] = anon_sym_PERCENT,
  [anon_sym_CARET] = anon_sym_CARET,
  [anon_sym_POUND] = anon_sym_POUND,
  [aux_sym_m_dispatch_token1] = aux_sym_m_dispatch_token1,
  [anon_sym_DQUOTE] = anon_sym_DQUOTE,
  [sym_string_text] = sym_string_text,
  [sym_string_escape] = sym_string_escape,
  [sym_int] = sym_int,
  [sym_hex] = sym_hex,
  [sym_float] = sym_float,
  [sym_percent] = sym_percent,
  [sym_number_word] = sym_identifier,
  [sym_command_number_word] = sym_identifier,
  [sym_identifier] = sym_identifier,
  [sym_command_identifier] = sym_command_identifier,
  [sym_source_file] = sym_source_file,
  [sym__line] = sym__line,
  [sym__text] = sym__text,
  [sym_command] = sym_command,
  [sym__command_argument] = sym__command_argument,
  [sym__list_item] = sym__list_item,
  [sym_list] = sym_list,
  [sym_bracket_list] = sym_bracket_list,
  [sym_map] = sym_map,
  [sym_expression] = sym_expression,
  [sym_reader_macro] = sym_reader_macro,
  [sym_m_quote] = sym_m_quote,
  [sym_m_quasiquote] = sym_m_quasiquote,
  [sym_m_unquote_splicing] = sym_m_unquote_splicing,
  [sym_m_unquote] = sym_m_unquote,
  [sym_m_get] = sym_m_get,
  [sym_m_top] = sym_m_top,
  [sym_m_dispatch] = sym_m_dispatch,
  [sym_string] = sym_string,
  [sym_number] = sym_number,
  [aux_sym_source_file_repeat1] = aux_sym_source_file_repeat1,
  [aux_sym__line_repeat1] = aux_sym__line_repeat1,
  [aux_sym_command_repeat1] = aux_sym_command_repeat1,
  [aux_sym_list_repeat1] = aux_sym_list_repeat1,
  [aux_sym_string_repeat1] = aux_sym_string_repeat1,
};

static const TSSymbolMetadata ts_symbol_metadata[] = {
  [ts_builtin_sym_end] = {
    .visible = false,
    .named = true,
  },
  [aux_sym__line_token1] = {
    .visible = false,
    .named = false,
  },
  [sym_newline] = {
    .visible = true,
    .named = true,
  },
  [aux_sym__command_argument_token1] = {
    .visible = true,
    .named = true,
  },
  [sym_freetext] = {
    .visible = true,
    .named = true,
  },
  [sym_comment] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_LPAREN] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_RPAREN] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_LBRACK] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_RBRACK] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_LBRACE] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_RBRACE] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_SQUOTE] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_BQUOTE] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_TILDE_AT] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_TILDE] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_PERCENT] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_CARET] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_POUND] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_m_dispatch_token1] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_DQUOTE] = {
    .visible = true,
    .named = false,
  },
  [sym_string_text] = {
    .visible = true,
    .named = true,
  },
  [sym_string_escape] = {
    .visible = true,
    .named = true,
  },
  [sym_int] = {
    .visible = true,
    .named = true,
  },
  [sym_hex] = {
    .visible = true,
    .named = true,
  },
  [sym_float] = {
    .visible = true,
    .named = true,
  },
  [sym_percent] = {
    .visible = true,
    .named = true,
  },
  [sym_number_word] = {
    .visible = true,
    .named = true,
  },
  [sym_command_number_word] = {
    .visible = true,
    .named = true,
  },
  [sym_identifier] = {
    .visible = true,
    .named = true,
  },
  [sym_command_identifier] = {
    .visible = true,
    .named = true,
  },
  [sym_source_file] = {
    .visible = true,
    .named = true,
  },
  [sym__line] = {
    .visible = false,
    .named = true,
  },
  [sym__text] = {
    .visible = false,
    .named = true,
  },
  [sym_command] = {
    .visible = true,
    .named = true,
  },
  [sym__command_argument] = {
    .visible = false,
    .named = true,
  },
  [sym__list_item] = {
    .visible = false,
    .named = true,
  },
  [sym_list] = {
    .visible = true,
    .named = true,
  },
  [sym_bracket_list] = {
    .visible = true,
    .named = true,
  },
  [sym_map] = {
    .visible = true,
    .named = true,
  },
  [sym_expression] = {
    .visible = false,
    .named = true,
    .supertype = true,
  },
  [sym_reader_macro] = {
    .visible = true,
    .named = true,
  },
  [sym_m_quote] = {
    .visible = true,
    .named = true,
  },
  [sym_m_quasiquote] = {
    .visible = true,
    .named = true,
  },
  [sym_m_unquote_splicing] = {
    .visible = true,
    .named = true,
  },
  [sym_m_unquote] = {
    .visible = true,
    .named = true,
  },
  [sym_m_get] = {
    .visible = true,
    .named = true,
  },
  [sym_m_top] = {
    .visible = true,
    .named = true,
  },
  [sym_m_dispatch] = {
    .visible = true,
    .named = true,
  },
  [sym_string] = {
    .visible = true,
    .named = true,
  },
  [sym_number] = {
    .visible = true,
    .named = true,
  },
  [aux_sym_source_file_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym__line_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_command_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_list_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_string_repeat1] = {
    .visible = false,
    .named = false,
  },
};

static const TSSymbol ts_alias_sequences[PRODUCTION_ID_COUNT][MAX_ALIAS_SEQUENCE_LENGTH] = {
  [0] = {0},
};

static const uint16_t ts_non_terminal_alias_map[] = {
  0,
};

static const TSStateId ts_primary_state_ids[STATE_COUNT] = {
  [0] = 0,
  [1] = 1,
  [2] = 2,
  [3] = 3,
  [4] = 4,
  [5] = 5,
  [6] = 6,
  [7] = 7,
  [8] = 7,
  [9] = 5,
  [10] = 3,
  [11] = 4,
  [12] = 12,
  [13] = 12,
  [14] = 6,
  [15] = 5,
  [16] = 6,
  [17] = 17,
  [18] = 18,
  [19] = 19,
  [20] = 20,
  [21] = 21,
  [22] = 20,
  [23] = 23,
  [24] = 23,
  [25] = 25,
  [26] = 26,
  [27] = 21,
  [28] = 26,
  [29] = 29,
  [30] = 29,
  [31] = 25,
  [32] = 32,
  [33] = 33,
  [34] = 34,
  [35] = 35,
  [36] = 36,
  [37] = 37,
  [38] = 38,
  [39] = 39,
  [40] = 40,
  [41] = 41,
  [42] = 42,
  [43] = 43,
  [44] = 44,
  [45] = 45,
  [46] = 46,
  [47] = 47,
  [48] = 48,
  [49] = 49,
  [50] = 46,
  [51] = 40,
  [52] = 45,
  [53] = 44,
  [54] = 34,
  [55] = 35,
  [56] = 36,
  [57] = 32,
  [58] = 37,
  [59] = 38,
  [60] = 39,
  [61] = 43,
  [62] = 41,
  [63] = 42,
  [64] = 33,
  [65] = 47,
  [66] = 48,
  [67] = 49,
  [68] = 68,
  [69] = 69,
  [70] = 70,
  [71] = 71,
  [72] = 43,
  [73] = 33,
  [74] = 74,
  [75] = 75,
  [76] = 76,
  [77] = 76,
  [78] = 75,
  [79] = 79,
  [80] = 80,
  [81] = 81,
  [82] = 81,
  [83] = 83,
  [84] = 84,
  [85] = 85,
  [86] = 86,
  [87] = 87,
};

static inline bool aux_sym__line_token1_character_set_1(int32_t c) {
  return (c < 8192
    ? (c < 160
      ? (c < ' '
        ? (c >= '\t' && c <= '\f')
        : (c <= ' ' || c == 133))
      : (c <= 160 || (c < 5760
        ? c == 847
        : c <= 5760)))
    : (c <= 8202 || (c < 8287
      ? (c < 8239
        ? (c >= 8232 && c <= 8233)
        : c <= 8239)
      : (c <= 8287 || (c < 917504
        ? c == 12288
        : c <= 917504)))));
}

static inline bool aux_sym__line_token1_character_set_2(int32_t c) {
  return (c < 5760
    ? (c < 133
      ? (c < 11
        ? c == '\t'
        : (c <= '\f' || c == ' '))
      : (c <= 133 || (c < 847
        ? c == 160
        : c <= 847)))
    : (c <= 5760 || (c < 8287
      ? (c < 8232
        ? (c >= 8192 && c <= 8202)
        : (c <= 8233 || c == 8239))
      : (c <= 8287 || (c < 917504
        ? c == 12288
        : c <= 917504)))));
}

static inline bool aux_sym__command_argument_token1_character_set_1(int32_t c) {
  return (c < 847
    ? (c < '"'
      ? (c < '\t'
        ? c == 0
        : (c <= '\r' || c == ' '))
      : (c <= '"' || (c < 133
        ? c == ';'
        : (c <= 133 || c == 160))))
    : (c <= 847 || (c < 8239
      ? (c < 8192
        ? c == 5760
        : (c <= 8202 || (c >= 8232 && c <= 8233)))
      : (c <= 8239 || (c < 12288
        ? c == 8287
        : (c <= 12288 || c == 917504))))));
}

static inline bool sym_freetext_character_set_1(int32_t c) {
  return (c < 133
    ? (c < ')'
      ? (c < ' '
        ? (c < 11
          ? c == '\t'
          : c <= '\f')
        : (c <= ' ' || c == '"'))
      : (c <= ')' || (c < '{'
        ? (c < ']'
          ? c == '['
          : c <= ']')
        : (c <= '{' || c == '}'))))
    : (c <= 133 || (c < 8232
      ? (c < 5760
        ? (c < 847
          ? c == 160
          : c <= 847)
        : (c <= 5760 || (c >= 8192 && c <= 8202)))
      : (c <= 8233 || (c < 12288
        ? (c < 8287
          ? c == 8239
          : c <= 8287)
        : (c <= 12288 || c == 917504))))));
}

static inline bool aux_sym_m_dispatch_token1_character_set_1(int32_t c) {
  return (c < 133
    ? (c < ';'
      ? (c < ' '
        ? (c < '\t'
          ? c == 0
          : c <= '\r')
        : (c <= ' ' || (c < ')'
          ? c == '"'
          : c <= ')')))
      : (c <= ';' || (c < '{'
        ? (c < ']'
          ? c == '['
          : c <= ']')
        : (c <= '{' || c == '}'))))
    : (c <= 133 || (c < 8232
      ? (c < 5760
        ? (c < 847
          ? c == 160
          : c <= 847)
        : (c <= 5760 || (c >= 8192 && c <= 8202)))
      : (c <= 8233 || (c < 12288
        ? (c < 8287
          ? c == 8239
          : c <= 8287)
        : (c <= 12288 || c == 917504))))));
}

static inline bool aux_sym_m_dispatch_token1_character_set_2(int32_t c) {
  return (c < 133
    ? (c < ';'
      ? (c < ' '
        ? (c < '\t'
          ? c == 0
          : c <= '\r')
        : (c <= ' ' || (c < '('
          ? c == '"'
          : c <= ')')))
      : (c <= ';' || (c < '{'
        ? (c < ']'
          ? c == '['
          : c <= ']')
        : (c <= '{' || c == '}'))))
    : (c <= 133 || (c < 8232
      ? (c < 5760
        ? (c < 847
          ? c == 160
          : c <= 847)
        : (c <= 5760 || (c >= 8192 && c <= 8202)))
      : (c <= 8233 || (c < 12288
        ? (c < 8287
          ? c == 8239
          : c <= 8287)
        : (c <= 12288 || c == 917504))))));
}

static bool ts_lex(TSLexer *lexer, TSStateId state) {
  START_LEXER();
  eof = lexer->eof(lexer);
  switch (state) {
    case 0:
      if (eof) ADVANCE(16);
      if (lookahead == '\n') ADVANCE(18);
      if (lookahead == '\r') ADVANCE(19);
      if (lookahead == '"') ADVANCE(49);
      if (lookahead == '#') ADVANCE(47);
      if (lookahead == '%') ADVANCE(45);
      if (lookahead == '\'') ADVANCE(41);
      if (lookahead == '(') ADVANCE(35);
      if (lookahead == ')') ADVANCE(36);
      if (lookahead == '-') ADVANCE(20);
      if (lookahead == '.') ADVANCE(22);
      if (lookahead == '0') ADVANCE(52);
      if (lookahead == ';') ADVANCE(33);
      if (lookahead == '[') ADVANCE(37);
      if (lookahead == ']') ADVANCE(38);
      if (lookahead == '^') ADVANCE(46);
      if (lookahead == '`') ADVANCE(42);
      if (lookahead == '{') ADVANCE(39);
      if (lookahead == '}') ADVANCE(40);
      if (lookahead == '~') ADVANCE(44);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(53);
      if (aux_sym__line_token1_character_set_1(lookahead)) ADVANCE(17);
      if (lookahead != 0) ADVANCE(25);
      END_STATE();
    case 1:
      if (lookahead == '\n') ADVANCE(18);
      if (lookahead == '\r') ADVANCE(19);
      if (lookahead == '"') ADVANCE(49);
      if (lookahead == '#') ADVANCE(47);
      if (lookahead == '%') ADVANCE(45);
      if (lookahead == '\'') ADVANCE(41);
      if (lookahead == '(') ADVANCE(35);
      if (lookahead == ')') ADVANCE(36);
      if (lookahead == '-') ADVANCE(78);
      if (lookahead == '.') ADVANCE(79);
      if (lookahead == '0') ADVANCE(54);
      if (lookahead == ';') ADVANCE(33);
      if (lookahead == '[') ADVANCE(37);
      if (lookahead == ']') ADVANCE(38);
      if (lookahead == '^') ADVANCE(46);
      if (lookahead == '`') ADVANCE(42);
      if (lookahead == '{') ADVANCE(39);
      if (lookahead == '}') ADVANCE(40);
      if (lookahead == '~') ADVANCE(44);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(55);
      if (aux_sym__line_token1_character_set_1(lookahead)) ADVANCE(17);
      if (lookahead != 0) ADVANCE(80);
      END_STATE();
    case 2:
      if (lookahead == '"') ADVANCE(49);
      if (lookahead == '\\') ADVANCE(11);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(50);
      END_STATE();
    case 3:
      if (lookahead == '(') ADVANCE(35);
      if (!aux_sym_m_dispatch_token1_character_set_1(lookahead)) ADVANCE(48);
      END_STATE();
    case 4:
      if (lookahead == '{') ADVANCE(12);
      END_STATE();
    case 5:
      if (lookahead == '}') ADVANCE(51);
      END_STATE();
    case 6:
      if (lookahead == '}') ADVANCE(51);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(5);
      END_STATE();
    case 7:
      if (lookahead == '}') ADVANCE(51);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(6);
      END_STATE();
    case 8:
      if (lookahead == '}') ADVANCE(51);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(7);
      END_STATE();
    case 9:
      if (lookahead == '}') ADVANCE(51);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(8);
      END_STATE();
    case 10:
      if (lookahead == '}') ADVANCE(51);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(9);
      END_STATE();
    case 11:
      if (lookahead == '"' ||
          lookahead == '\\' ||
          lookahead == 'n' ||
          lookahead == 'r' ||
          lookahead == 't') ADVANCE(51);
      if (lookahead == 'u') ADVANCE(4);
      END_STATE();
    case 12:
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(10);
      END_STATE();
    case 13:
      if (eof) ADVANCE(16);
      if (lookahead == '\n') ADVANCE(18);
      if (lookahead == '\r') ADVANCE(19);
      if (lookahead == '!') ADVANCE(30);
      if (lookahead == '(') ADVANCE(35);
      if (lookahead == ';') ADVANCE(33);
      if (aux_sym__line_token1_character_set_1(lookahead)) ADVANCE(17);
      if (lookahead != 0) ADVANCE(31);
      END_STATE();
    case 14:
      if (eof) ADVANCE(16);
      if (lookahead == '\n') ADVANCE(18);
      if (lookahead == '\r') ADVANCE(19);
      if (lookahead == '"') ADVANCE(49);
      if (lookahead == '#') ADVANCE(47);
      if (lookahead == '%') ADVANCE(45);
      if (lookahead == '\'') ADVANCE(41);
      if (lookahead == '(') ADVANCE(35);
      if (lookahead == '-') ADVANCE(27);
      if (lookahead == '.') ADVANCE(28);
      if (lookahead == '0') ADVANCE(56);
      if (lookahead == ';') ADVANCE(33);
      if (lookahead == '[') ADVANCE(37);
      if (lookahead == '^') ADVANCE(46);
      if (lookahead == '`') ADVANCE(42);
      if (lookahead == '{') ADVANCE(39);
      if (lookahead == '~') ADVANCE(44);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(57);
      if (aux_sym__line_token1_character_set_1(lookahead)) ADVANCE(17);
      if (lookahead != 0) ADVANCE(29);
      END_STATE();
    case 15:
      if (eof) ADVANCE(16);
      if (lookahead == '\n') ADVANCE(18);
      if (lookahead == '\r') ADVANCE(19);
      if (lookahead == '(') ADVANCE(35);
      if (lookahead == ';') ADVANCE(33);
      if (aux_sym__line_token1_character_set_1(lookahead)) ADVANCE(17);
      if (lookahead != 0) ADVANCE(31);
      END_STATE();
    case 16:
      ACCEPT_TOKEN(ts_builtin_sym_end);
      END_STATE();
    case 17:
      ACCEPT_TOKEN(aux_sym__line_token1);
      if (aux_sym__line_token1_character_set_2(lookahead)) ADVANCE(17);
      END_STATE();
    case 18:
      ACCEPT_TOKEN(sym_newline);
      END_STATE();
    case 19:
      ACCEPT_TOKEN(sym_newline);
      if (lookahead == '\n') ADVANCE(18);
      END_STATE();
    case 20:
      ACCEPT_TOKEN(aux_sym__command_argument_token1);
      if (lookahead == '(') ADVANCE(29);
      if (lookahead == '.') ADVANCE(22);
      if (lookahead == '0') ADVANCE(52);
      if (lookahead == ')' ||
          lookahead == '[' ||
          lookahead == ']' ||
          lookahead == '{' ||
          lookahead == '}') ADVANCE(26);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(53);
      if (!aux_sym__command_argument_token1_character_set_1(lookahead)) ADVANCE(25);
      END_STATE();
    case 21:
      ACCEPT_TOKEN(aux_sym__command_argument_token1);
      if (lookahead == '(') ADVANCE(29);
      if (lookahead == '+' ||
          lookahead == '-') ADVANCE(23);
      if (lookahead == ')' ||
          lookahead == '[' ||
          lookahead == ']' ||
          lookahead == '{' ||
          lookahead == '}') ADVANCE(26);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(62);
      if (!aux_sym__command_argument_token1_character_set_1(lookahead)) ADVANCE(25);
      END_STATE();
    case 22:
      ACCEPT_TOKEN(aux_sym__command_argument_token1);
      if (lookahead == '(') ADVANCE(29);
      if (lookahead == ')' ||
          lookahead == '[' ||
          lookahead == ']' ||
          lookahead == '{' ||
          lookahead == '}') ADVANCE(26);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(61);
      if (!aux_sym__command_argument_token1_character_set_1(lookahead)) ADVANCE(25);
      END_STATE();
    case 23:
      ACCEPT_TOKEN(aux_sym__command_argument_token1);
      if (lookahead == '(') ADVANCE(29);
      if (lookahead == ')' ||
          lookahead == '[' ||
          lookahead == ']' ||
          lookahead == '{' ||
          lookahead == '}') ADVANCE(26);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(62);
      if (!aux_sym__command_argument_token1_character_set_1(lookahead)) ADVANCE(25);
      END_STATE();
    case 24:
      ACCEPT_TOKEN(aux_sym__command_argument_token1);
      if (lookahead == '(') ADVANCE(29);
      if (lookahead == ')' ||
          lookahead == '[' ||
          lookahead == ']' ||
          lookahead == '{' ||
          lookahead == '}') ADVANCE(26);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(58);
      if (!aux_sym__command_argument_token1_character_set_1(lookahead)) ADVANCE(25);
      END_STATE();
    case 25:
      ACCEPT_TOKEN(aux_sym__command_argument_token1);
      if (lookahead == '(') ADVANCE(29);
      if (lookahead == ')' ||
          lookahead == '[' ||
          lookahead == ']' ||
          lookahead == '{' ||
          lookahead == '}') ADVANCE(26);
      if (!aux_sym__command_argument_token1_character_set_1(lookahead)) ADVANCE(25);
      END_STATE();
    case 26:
      ACCEPT_TOKEN(aux_sym__command_argument_token1);
      if (lookahead == '(') ADVANCE(29);
      if (!aux_sym__command_argument_token1_character_set_1(lookahead)) ADVANCE(26);
      END_STATE();
    case 27:
      ACCEPT_TOKEN(aux_sym__command_argument_token1);
      if (lookahead == '.') ADVANCE(28);
      if (lookahead == '0') ADVANCE(56);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(57);
      if (!aux_sym__command_argument_token1_character_set_1(lookahead)) ADVANCE(29);
      END_STATE();
    case 28:
      ACCEPT_TOKEN(aux_sym__command_argument_token1);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(65);
      if (!aux_sym__command_argument_token1_character_set_1(lookahead)) ADVANCE(29);
      END_STATE();
    case 29:
      ACCEPT_TOKEN(aux_sym__command_argument_token1);
      if (!aux_sym__command_argument_token1_character_set_1(lookahead)) ADVANCE(29);
      END_STATE();
    case 30:
      ACCEPT_TOKEN(sym_freetext);
      if (sym_freetext_character_set_1(lookahead)) ADVANCE(31);
      if (lookahead != 0 &&
          (lookahead < '\n' || '\r' < lookahead) &&
          lookahead != '(' &&
          lookahead != ';') ADVANCE(81);
      END_STATE();
    case 31:
      ACCEPT_TOKEN(sym_freetext);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != '(' &&
          lookahead != ';') ADVANCE(31);
      END_STATE();
    case 32:
      ACCEPT_TOKEN(sym_comment);
      END_STATE();
    case 33:
      ACCEPT_TOKEN(sym_comment);
      if (lookahead == '.') ADVANCE(33);
      if (lookahead == ';') ADVANCE(34);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(33);
      END_STATE();
    case 34:
      ACCEPT_TOKEN(sym_comment);
      if (lookahead == '.') ADVANCE(32);
      if (lookahead == ';') ADVANCE(34);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(33);
      END_STATE();
    case 35:
      ACCEPT_TOKEN(anon_sym_LPAREN);
      END_STATE();
    case 36:
      ACCEPT_TOKEN(anon_sym_RPAREN);
      END_STATE();
    case 37:
      ACCEPT_TOKEN(anon_sym_LBRACK);
      END_STATE();
    case 38:
      ACCEPT_TOKEN(anon_sym_RBRACK);
      END_STATE();
    case 39:
      ACCEPT_TOKEN(anon_sym_LBRACE);
      END_STATE();
    case 40:
      ACCEPT_TOKEN(anon_sym_RBRACE);
      END_STATE();
    case 41:
      ACCEPT_TOKEN(anon_sym_SQUOTE);
      END_STATE();
    case 42:
      ACCEPT_TOKEN(anon_sym_BQUOTE);
      END_STATE();
    case 43:
      ACCEPT_TOKEN(anon_sym_TILDE_AT);
      END_STATE();
    case 44:
      ACCEPT_TOKEN(anon_sym_TILDE);
      if (lookahead == '@') ADVANCE(43);
      END_STATE();
    case 45:
      ACCEPT_TOKEN(anon_sym_PERCENT);
      END_STATE();
    case 46:
      ACCEPT_TOKEN(anon_sym_CARET);
      END_STATE();
    case 47:
      ACCEPT_TOKEN(anon_sym_POUND);
      END_STATE();
    case 48:
      ACCEPT_TOKEN(aux_sym_m_dispatch_token1);
      if (!aux_sym_m_dispatch_token1_character_set_2(lookahead)) ADVANCE(48);
      END_STATE();
    case 49:
      ACCEPT_TOKEN(anon_sym_DQUOTE);
      END_STATE();
    case 50:
      ACCEPT_TOKEN(sym_string_text);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != '"' &&
          lookahead != '\\') ADVANCE(50);
      END_STATE();
    case 51:
      ACCEPT_TOKEN(sym_string_escape);
      END_STATE();
    case 52:
      ACCEPT_TOKEN(sym_int);
      if (lookahead == '%') ADVANCE(67);
      if (lookahead == '.') ADVANCE(61);
      if (lookahead == 'x') ADVANCE(24);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(21);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(53);
      END_STATE();
    case 53:
      ACCEPT_TOKEN(sym_int);
      if (lookahead == '%') ADVANCE(67);
      if (lookahead == '.') ADVANCE(61);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(21);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(53);
      END_STATE();
    case 54:
      ACCEPT_TOKEN(sym_int);
      if (lookahead == '%') ADVANCE(68);
      if (lookahead == '.') ADVANCE(63);
      if (lookahead == 'x') ADVANCE(72);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(70);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(55);
      if (!aux_sym_m_dispatch_token1_character_set_2(lookahead)) ADVANCE(73);
      END_STATE();
    case 55:
      ACCEPT_TOKEN(sym_int);
      if (lookahead == '%') ADVANCE(68);
      if (lookahead == '.') ADVANCE(63);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(70);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(55);
      if (!aux_sym_m_dispatch_token1_character_set_2(lookahead)) ADVANCE(73);
      END_STATE();
    case 56:
      ACCEPT_TOKEN(sym_int);
      if (lookahead == '%') ADVANCE(69);
      if (lookahead == '.') ADVANCE(65);
      if (lookahead == 'x') ADVANCE(76);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(74);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(57);
      if (!aux_sym__command_argument_token1_character_set_1(lookahead)) ADVANCE(77);
      END_STATE();
    case 57:
      ACCEPT_TOKEN(sym_int);
      if (lookahead == '%') ADVANCE(69);
      if (lookahead == '.') ADVANCE(65);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(74);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(57);
      if (!aux_sym__command_argument_token1_character_set_1(lookahead)) ADVANCE(77);
      END_STATE();
    case 58:
      ACCEPT_TOKEN(sym_hex);
      if (lookahead == '%') ADVANCE(67);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(58);
      END_STATE();
    case 59:
      ACCEPT_TOKEN(sym_hex);
      if (lookahead == '%') ADVANCE(68);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(59);
      if (!aux_sym_m_dispatch_token1_character_set_2(lookahead)) ADVANCE(73);
      END_STATE();
    case 60:
      ACCEPT_TOKEN(sym_hex);
      if (lookahead == '%') ADVANCE(69);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(60);
      if (!aux_sym__command_argument_token1_character_set_1(lookahead)) ADVANCE(77);
      END_STATE();
    case 61:
      ACCEPT_TOKEN(sym_float);
      if (lookahead == '%') ADVANCE(67);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(21);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(61);
      END_STATE();
    case 62:
      ACCEPT_TOKEN(sym_float);
      if (lookahead == '%') ADVANCE(67);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(62);
      END_STATE();
    case 63:
      ACCEPT_TOKEN(sym_float);
      if (lookahead == '%') ADVANCE(68);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(70);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(63);
      if (!aux_sym_m_dispatch_token1_character_set_2(lookahead)) ADVANCE(73);
      END_STATE();
    case 64:
      ACCEPT_TOKEN(sym_float);
      if (lookahead == '%') ADVANCE(68);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(64);
      if (!aux_sym_m_dispatch_token1_character_set_2(lookahead)) ADVANCE(73);
      END_STATE();
    case 65:
      ACCEPT_TOKEN(sym_float);
      if (lookahead == '%') ADVANCE(69);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(74);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(65);
      if (!aux_sym__command_argument_token1_character_set_1(lookahead)) ADVANCE(77);
      END_STATE();
    case 66:
      ACCEPT_TOKEN(sym_float);
      if (lookahead == '%') ADVANCE(69);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(66);
      if (!aux_sym__command_argument_token1_character_set_1(lookahead)) ADVANCE(77);
      END_STATE();
    case 67:
      ACCEPT_TOKEN(sym_percent);
      END_STATE();
    case 68:
      ACCEPT_TOKEN(sym_percent);
      if (!aux_sym_m_dispatch_token1_character_set_2(lookahead)) ADVANCE(73);
      END_STATE();
    case 69:
      ACCEPT_TOKEN(sym_percent);
      if (!aux_sym__command_argument_token1_character_set_1(lookahead)) ADVANCE(77);
      END_STATE();
    case 70:
      ACCEPT_TOKEN(sym_number_word);
      if (lookahead == '+' ||
          lookahead == '-') ADVANCE(71);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(64);
      if (!aux_sym_m_dispatch_token1_character_set_2(lookahead)) ADVANCE(73);
      END_STATE();
    case 71:
      ACCEPT_TOKEN(sym_number_word);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(64);
      if (!aux_sym_m_dispatch_token1_character_set_2(lookahead)) ADVANCE(73);
      END_STATE();
    case 72:
      ACCEPT_TOKEN(sym_number_word);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(59);
      if (!aux_sym_m_dispatch_token1_character_set_2(lookahead)) ADVANCE(73);
      END_STATE();
    case 73:
      ACCEPT_TOKEN(sym_number_word);
      if (!aux_sym_m_dispatch_token1_character_set_2(lookahead)) ADVANCE(73);
      END_STATE();
    case 74:
      ACCEPT_TOKEN(sym_command_number_word);
      if (lookahead == '+' ||
          lookahead == '-') ADVANCE(75);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(66);
      if (!aux_sym__command_argument_token1_character_set_1(lookahead)) ADVANCE(77);
      END_STATE();
    case 75:
      ACCEPT_TOKEN(sym_command_number_word);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(66);
      if (!aux_sym__command_argument_token1_character_set_1(lookahead)) ADVANCE(77);
      END_STATE();
    case 76:
      ACCEPT_TOKEN(sym_command_number_word);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(60);
      if (!aux_sym__command_argument_token1_character_set_1(lookahead)) ADVANCE(77);
      END_STATE();
    case 77:
      ACCEPT_TOKEN(sym_command_number_word);
      if (!aux_sym__command_argument_token1_character_set_1(lookahead)) ADVANCE(77);
      END_STATE();
    case 78:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == '.') ADVANCE(79);
      if (lookahead == '0') ADVANCE(54);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(55);
      if (!aux_sym_m_dispatch_token1_character_set_2(lookahead)) ADVANCE(80);
      END_STATE();
    case 79:
      ACCEPT_TOKEN(sym_identifier);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(63);
      if (!aux_sym_m_dispatch_token1_character_set_2(lookahead)) ADVANCE(80);
      END_STATE();
    case 80:
      ACCEPT_TOKEN(sym_identifier);
      if (!aux_sym_m_dispatch_token1_character_set_2(lookahead)) ADVANCE(80);
      END_STATE();
    case 81:
      ACCEPT_TOKEN(sym_command_identifier);
      if (!aux_sym_m_dispatch_token1_character_set_2(lookahead)) ADVANCE(81);
      END_STATE();
    default:
      return false;
  }
}

static const TSLexMode ts_lex_modes[STATE_COUNT] = {
  [0] = {.lex_state = 0},
  [1] = {.lex_state = 13},
  [2] = {.lex_state = 1},
  [3] = {.lex_state = 1},
  [4] = {.lex_state = 1},
  [5] = {.lex_state = 1},
  [6] = {.lex_state = 1},
  [7] = {.lex_state = 1},
  [8] = {.lex_state = 1},
  [9] = {.lex_state = 1},
  [10] = {.lex_state = 1},
  [11] = {.lex_state = 1},
  [12] = {.lex_state = 1},
  [13] = {.lex_state = 1},
  [14] = {.lex_state = 1},
  [15] = {.lex_state = 1},
  [16] = {.lex_state = 1},
  [17] = {.lex_state = 14},
  [18] = {.lex_state = 14},
  [19] = {.lex_state = 14},
  [20] = {.lex_state = 1},
  [21] = {.lex_state = 1},
  [22] = {.lex_state = 1},
  [23] = {.lex_state = 1},
  [24] = {.lex_state = 1},
  [25] = {.lex_state = 1},
  [26] = {.lex_state = 1},
  [27] = {.lex_state = 1},
  [28] = {.lex_state = 1},
  [29] = {.lex_state = 1},
  [30] = {.lex_state = 1},
  [31] = {.lex_state = 1},
  [32] = {.lex_state = 1},
  [33] = {.lex_state = 1},
  [34] = {.lex_state = 1},
  [35] = {.lex_state = 1},
  [36] = {.lex_state = 1},
  [37] = {.lex_state = 1},
  [38] = {.lex_state = 1},
  [39] = {.lex_state = 1},
  [40] = {.lex_state = 1},
  [41] = {.lex_state = 1},
  [42] = {.lex_state = 1},
  [43] = {.lex_state = 1},
  [44] = {.lex_state = 1},
  [45] = {.lex_state = 1},
  [46] = {.lex_state = 1},
  [47] = {.lex_state = 1},
  [48] = {.lex_state = 1},
  [49] = {.lex_state = 1},
  [50] = {.lex_state = 14},
  [51] = {.lex_state = 14},
  [52] = {.lex_state = 14},
  [53] = {.lex_state = 14},
  [54] = {.lex_state = 14},
  [55] = {.lex_state = 14},
  [56] = {.lex_state = 14},
  [57] = {.lex_state = 14},
  [58] = {.lex_state = 14},
  [59] = {.lex_state = 14},
  [60] = {.lex_state = 14},
  [61] = {.lex_state = 14},
  [62] = {.lex_state = 14},
  [63] = {.lex_state = 14},
  [64] = {.lex_state = 14},
  [65] = {.lex_state = 14},
  [66] = {.lex_state = 14},
  [67] = {.lex_state = 14},
  [68] = {.lex_state = 13},
  [69] = {.lex_state = 15},
  [70] = {.lex_state = 15},
  [71] = {.lex_state = 13},
  [72] = {.lex_state = 15},
  [73] = {.lex_state = 15},
  [74] = {.lex_state = 2},
  [75] = {.lex_state = 2},
  [76] = {.lex_state = 2},
  [77] = {.lex_state = 2},
  [78] = {.lex_state = 2},
  [79] = {.lex_state = 0},
  [80] = {.lex_state = 0},
  [81] = {.lex_state = 3},
  [82] = {.lex_state = 3},
  [83] = {.lex_state = 0},
  [84] = {.lex_state = 0},
  [85] = {.lex_state = 0},
  [86] = {.lex_state = 0},
  [87] = {.lex_state = 0},
};

static const uint16_t ts_parse_table[LARGE_STATE_COUNT][SYMBOL_COUNT] = {
  [0] = {
    [ts_builtin_sym_end] = ACTIONS(1),
    [aux_sym__line_token1] = ACTIONS(1),
    [sym_newline] = ACTIONS(1),
    [aux_sym__command_argument_token1] = ACTIONS(1),
    [sym_freetext] = ACTIONS(1),
    [sym_comment] = ACTIONS(1),
    [anon_sym_LPAREN] = ACTIONS(1),
    [anon_sym_RPAREN] = ACTIONS(1),
    [anon_sym_LBRACK] = ACTIONS(1),
    [anon_sym_RBRACK] = ACTIONS(1),
    [anon_sym_LBRACE] = ACTIONS(1),
    [anon_sym_RBRACE] = ACTIONS(1),
    [anon_sym_SQUOTE] = ACTIONS(1),
    [anon_sym_BQUOTE] = ACTIONS(1),
    [anon_sym_TILDE_AT] = ACTIONS(1),
    [anon_sym_TILDE] = ACTIONS(1),
    [anon_sym_PERCENT] = ACTIONS(1),
    [anon_sym_CARET] = ACTIONS(1),
    [anon_sym_POUND] = ACTIONS(1),
    [anon_sym_DQUOTE] = ACTIONS(1),
    [sym_int] = ACTIONS(1),
    [sym_hex] = ACTIONS(1),
    [sym_float] = ACTIONS(1),
    [sym_percent] = ACTIONS(1),
    [sym_identifier] = ACTIONS(1),
  },
  [1] = {
    [sym_source_file] = STATE(87),
    [sym__line] = STATE(84),
    [sym__text] = STATE(70),
    [sym_command] = STATE(84),
    [sym_list] = STATE(70),
    [aux_sym_source_file_repeat1] = STATE(83),
    [aux_sym__line_repeat1] = STATE(70),
    [ts_builtin_sym_end] = ACTIONS(3),
    [aux_sym__line_token1] = ACTIONS(5),
    [sym_newline] = ACTIONS(7),
    [sym_freetext] = ACTIONS(9),
    [sym_comment] = ACTIONS(11),
    [anon_sym_LPAREN] = ACTIONS(13),
    [sym_command_identifier] = ACTIONS(15),
  },
  [2] = {
    [sym__list_item] = STATE(2),
    [sym_list] = STATE(45),
    [sym_bracket_list] = STATE(45),
    [sym_map] = STATE(45),
    [sym_expression] = STATE(2),
    [sym_reader_macro] = STATE(45),
    [sym_m_quote] = STATE(44),
    [sym_m_quasiquote] = STATE(44),
    [sym_m_unquote_splicing] = STATE(44),
    [sym_m_unquote] = STATE(44),
    [sym_m_get] = STATE(44),
    [sym_m_top] = STATE(44),
    [sym_m_dispatch] = STATE(44),
    [sym_string] = STATE(45),
    [sym_number] = STATE(45),
    [aux_sym_list_repeat1] = STATE(2),
    [aux_sym__line_token1] = ACTIONS(17),
    [sym_newline] = ACTIONS(17),
    [sym_comment] = ACTIONS(17),
    [anon_sym_LPAREN] = ACTIONS(20),
    [anon_sym_RPAREN] = ACTIONS(23),
    [anon_sym_LBRACK] = ACTIONS(25),
    [anon_sym_RBRACK] = ACTIONS(23),
    [anon_sym_LBRACE] = ACTIONS(28),
    [anon_sym_RBRACE] = ACTIONS(23),
    [anon_sym_SQUOTE] = ACTIONS(31),
    [anon_sym_BQUOTE] = ACTIONS(34),
    [anon_sym_TILDE_AT] = ACTIONS(37),
    [anon_sym_TILDE] = ACTIONS(40),
    [anon_sym_PERCENT] = ACTIONS(43),
    [anon_sym_CARET] = ACTIONS(46),
    [anon_sym_POUND] = ACTIONS(49),
    [anon_sym_DQUOTE] = ACTIONS(52),
    [sym_int] = ACTIONS(55),
    [sym_hex] = ACTIONS(55),
    [sym_float] = ACTIONS(55),
    [sym_percent] = ACTIONS(58),
    [sym_number_word] = ACTIONS(58),
    [sym_identifier] = ACTIONS(58),
  },
  [3] = {
    [sym__list_item] = STATE(2),
    [sym_list] = STATE(45),
    [sym_bracket_list] = STATE(45),
    [sym_map] = STATE(45),
    [sym_expression] = STATE(2),
    [sym_reader_macro] = STATE(45),
    [sym_m_quote] = STATE(44),
    [sym_m_quasiquote] = STATE(44),
    [sym_m_unquote_splicing] = STATE(44),
    [sym_m_unquote] = STATE(44),
    [sym_m_get] = STATE(44),
    [sym_m_top] = STATE(44),
    [sym_m_dispatch] = STATE(44),
    [sym_string] = STATE(45),
    [sym_number] = STATE(45),
    [aux_sym_list_repeat1] = STATE(2),
    [aux_sym__line_token1] = ACTIONS(61),
    [sym_newline] = ACTIONS(61),
    [sym_comment] = ACTIONS(61),
    [anon_sym_LPAREN] = ACTIONS(63),
    [anon_sym_LBRACK] = ACTIONS(65),
    [anon_sym_LBRACE] = ACTIONS(67),
    [anon_sym_RBRACE] = ACTIONS(69),
    [anon_sym_SQUOTE] = ACTIONS(71),
    [anon_sym_BQUOTE] = ACTIONS(73),
    [anon_sym_TILDE_AT] = ACTIONS(75),
    [anon_sym_TILDE] = ACTIONS(77),
    [anon_sym_PERCENT] = ACTIONS(79),
    [anon_sym_CARET] = ACTIONS(81),
    [anon_sym_POUND] = ACTIONS(83),
    [anon_sym_DQUOTE] = ACTIONS(85),
    [sym_int] = ACTIONS(87),
    [sym_hex] = ACTIONS(87),
    [sym_float] = ACTIONS(87),
    [sym_percent] = ACTIONS(89),
    [sym_number_word] = ACTIONS(89),
    [sym_identifier] = ACTIONS(89),
  },
  [4] = {
    [sym__list_item] = STATE(8),
    [sym_list] = STATE(45),
    [sym_bracket_list] = STATE(45),
    [sym_map] = STATE(45),
    [sym_expression] = STATE(8),
    [sym_reader_macro] = STATE(45),
    [sym_m_quote] = STATE(44),
    [sym_m_quasiquote] = STATE(44),
    [sym_m_unquote_splicing] = STATE(44),
    [sym_m_unquote] = STATE(44),
    [sym_m_get] = STATE(44),
    [sym_m_top] = STATE(44),
    [sym_m_dispatch] = STATE(44),
    [sym_string] = STATE(45),
    [sym_number] = STATE(45),
    [aux_sym_list_repeat1] = STATE(8),
    [aux_sym__line_token1] = ACTIONS(91),
    [sym_newline] = ACTIONS(91),
    [sym_comment] = ACTIONS(91),
    [anon_sym_LPAREN] = ACTIONS(63),
    [anon_sym_LBRACK] = ACTIONS(65),
    [anon_sym_RBRACK] = ACTIONS(93),
    [anon_sym_LBRACE] = ACTIONS(67),
    [anon_sym_SQUOTE] = ACTIONS(71),
    [anon_sym_BQUOTE] = ACTIONS(73),
    [anon_sym_TILDE_AT] = ACTIONS(75),
    [anon_sym_TILDE] = ACTIONS(77),
    [anon_sym_PERCENT] = ACTIONS(79),
    [anon_sym_CARET] = ACTIONS(81),
    [anon_sym_POUND] = ACTIONS(83),
    [anon_sym_DQUOTE] = ACTIONS(85),
    [sym_int] = ACTIONS(87),
    [sym_hex] = ACTIONS(87),
    [sym_float] = ACTIONS(87),
    [sym_percent] = ACTIONS(89),
    [sym_number_word] = ACTIONS(89),
    [sym_identifier] = ACTIONS(89),
  },
  [5] = {
    [sym__list_item] = STATE(2),
    [sym_list] = STATE(45),
    [sym_bracket_list] = STATE(45),
    [sym_map] = STATE(45),
    [sym_expression] = STATE(2),
    [sym_reader_macro] = STATE(45),
    [sym_m_quote] = STATE(44),
    [sym_m_quasiquote] = STATE(44),
    [sym_m_unquote_splicing] = STATE(44),
    [sym_m_unquote] = STATE(44),
    [sym_m_get] = STATE(44),
    [sym_m_top] = STATE(44),
    [sym_m_dispatch] = STATE(44),
    [sym_string] = STATE(45),
    [sym_number] = STATE(45),
    [aux_sym_list_repeat1] = STATE(2),
    [aux_sym__line_token1] = ACTIONS(61),
    [sym_newline] = ACTIONS(61),
    [sym_comment] = ACTIONS(61),
    [anon_sym_LPAREN] = ACTIONS(63),
    [anon_sym_RPAREN] = ACTIONS(95),
    [anon_sym_LBRACK] = ACTIONS(65),
    [anon_sym_LBRACE] = ACTIONS(67),
    [anon_sym_SQUOTE] = ACTIONS(71),
    [anon_sym_BQUOTE] = ACTIONS(73),
    [anon_sym_TILDE_AT] = ACTIONS(75),
    [anon_sym_TILDE] = ACTIONS(77),
    [anon_sym_PERCENT] = ACTIONS(79),
    [anon_sym_CARET] = ACTIONS(81),
    [anon_sym_POUND] = ACTIONS(83),
    [anon_sym_DQUOTE] = ACTIONS(85),
    [sym_int] = ACTIONS(87),
    [sym_hex] = ACTIONS(87),
    [sym_float] = ACTIONS(87),
    [sym_percent] = ACTIONS(89),
    [sym_number_word] = ACTIONS(89),
    [sym_identifier] = ACTIONS(89),
  },
  [6] = {
    [sym__list_item] = STATE(5),
    [sym_list] = STATE(45),
    [sym_bracket_list] = STATE(45),
    [sym_map] = STATE(45),
    [sym_expression] = STATE(5),
    [sym_reader_macro] = STATE(45),
    [sym_m_quote] = STATE(44),
    [sym_m_quasiquote] = STATE(44),
    [sym_m_unquote_splicing] = STATE(44),
    [sym_m_unquote] = STATE(44),
    [sym_m_get] = STATE(44),
    [sym_m_top] = STATE(44),
    [sym_m_dispatch] = STATE(44),
    [sym_string] = STATE(45),
    [sym_number] = STATE(45),
    [aux_sym_list_repeat1] = STATE(5),
    [aux_sym__line_token1] = ACTIONS(97),
    [sym_newline] = ACTIONS(97),
    [sym_comment] = ACTIONS(97),
    [anon_sym_LPAREN] = ACTIONS(63),
    [anon_sym_RPAREN] = ACTIONS(99),
    [anon_sym_LBRACK] = ACTIONS(65),
    [anon_sym_LBRACE] = ACTIONS(67),
    [anon_sym_SQUOTE] = ACTIONS(71),
    [anon_sym_BQUOTE] = ACTIONS(73),
    [anon_sym_TILDE_AT] = ACTIONS(75),
    [anon_sym_TILDE] = ACTIONS(77),
    [anon_sym_PERCENT] = ACTIONS(79),
    [anon_sym_CARET] = ACTIONS(81),
    [anon_sym_POUND] = ACTIONS(83),
    [anon_sym_DQUOTE] = ACTIONS(85),
    [sym_int] = ACTIONS(87),
    [sym_hex] = ACTIONS(87),
    [sym_float] = ACTIONS(87),
    [sym_percent] = ACTIONS(89),
    [sym_number_word] = ACTIONS(89),
    [sym_identifier] = ACTIONS(89),
  },
  [7] = {
    [sym__list_item] = STATE(2),
    [sym_list] = STATE(45),
    [sym_bracket_list] = STATE(45),
    [sym_map] = STATE(45),
    [sym_expression] = STATE(2),
    [sym_reader_macro] = STATE(45),
    [sym_m_quote] = STATE(44),
    [sym_m_quasiquote] = STATE(44),
    [sym_m_unquote_splicing] = STATE(44),
    [sym_m_unquote] = STATE(44),
    [sym_m_get] = STATE(44),
    [sym_m_top] = STATE(44),
    [sym_m_dispatch] = STATE(44),
    [sym_string] = STATE(45),
    [sym_number] = STATE(45),
    [aux_sym_list_repeat1] = STATE(2),
    [aux_sym__line_token1] = ACTIONS(61),
    [sym_newline] = ACTIONS(61),
    [sym_comment] = ACTIONS(61),
    [anon_sym_LPAREN] = ACTIONS(63),
    [anon_sym_LBRACK] = ACTIONS(65),
    [anon_sym_RBRACK] = ACTIONS(101),
    [anon_sym_LBRACE] = ACTIONS(67),
    [anon_sym_SQUOTE] = ACTIONS(71),
    [anon_sym_BQUOTE] = ACTIONS(73),
    [anon_sym_TILDE_AT] = ACTIONS(75),
    [anon_sym_TILDE] = ACTIONS(77),
    [anon_sym_PERCENT] = ACTIONS(79),
    [anon_sym_CARET] = ACTIONS(81),
    [anon_sym_POUND] = ACTIONS(83),
    [anon_sym_DQUOTE] = ACTIONS(85),
    [sym_int] = ACTIONS(87),
    [sym_hex] = ACTIONS(87),
    [sym_float] = ACTIONS(87),
    [sym_percent] = ACTIONS(89),
    [sym_number_word] = ACTIONS(89),
    [sym_identifier] = ACTIONS(89),
  },
  [8] = {
    [sym__list_item] = STATE(2),
    [sym_list] = STATE(45),
    [sym_bracket_list] = STATE(45),
    [sym_map] = STATE(45),
    [sym_expression] = STATE(2),
    [sym_reader_macro] = STATE(45),
    [sym_m_quote] = STATE(44),
    [sym_m_quasiquote] = STATE(44),
    [sym_m_unquote_splicing] = STATE(44),
    [sym_m_unquote] = STATE(44),
    [sym_m_get] = STATE(44),
    [sym_m_top] = STATE(44),
    [sym_m_dispatch] = STATE(44),
    [sym_string] = STATE(45),
    [sym_number] = STATE(45),
    [aux_sym_list_repeat1] = STATE(2),
    [aux_sym__line_token1] = ACTIONS(61),
    [sym_newline] = ACTIONS(61),
    [sym_comment] = ACTIONS(61),
    [anon_sym_LPAREN] = ACTIONS(63),
    [anon_sym_LBRACK] = ACTIONS(65),
    [anon_sym_RBRACK] = ACTIONS(103),
    [anon_sym_LBRACE] = ACTIONS(67),
    [anon_sym_SQUOTE] = ACTIONS(71),
    [anon_sym_BQUOTE] = ACTIONS(73),
    [anon_sym_TILDE_AT] = ACTIONS(75),
    [anon_sym_TILDE] = ACTIONS(77),
    [anon_sym_PERCENT] = ACTIONS(79),
    [anon_sym_CARET] = ACTIONS(81),
    [anon_sym_POUND] = ACTIONS(83),
    [anon_sym_DQUOTE] = ACTIONS(85),
    [sym_int] = ACTIONS(87),
    [sym_hex] = ACTIONS(87),
    [sym_float] = ACTIONS(87),
    [sym_percent] = ACTIONS(89),
    [sym_number_word] = ACTIONS(89),
    [sym_identifier] = ACTIONS(89),
  },
  [9] = {
    [sym__list_item] = STATE(2),
    [sym_list] = STATE(45),
    [sym_bracket_list] = STATE(45),
    [sym_map] = STATE(45),
    [sym_expression] = STATE(2),
    [sym_reader_macro] = STATE(45),
    [sym_m_quote] = STATE(44),
    [sym_m_quasiquote] = STATE(44),
    [sym_m_unquote_splicing] = STATE(44),
    [sym_m_unquote] = STATE(44),
    [sym_m_get] = STATE(44),
    [sym_m_top] = STATE(44),
    [sym_m_dispatch] = STATE(44),
    [sym_string] = STATE(45),
    [sym_number] = STATE(45),
    [aux_sym_list_repeat1] = STATE(2),
    [aux_sym__line_token1] = ACTIONS(61),
    [sym_newline] = ACTIONS(61),
    [sym_comment] = ACTIONS(61),
    [anon_sym_LPAREN] = ACTIONS(63),
    [anon_sym_RPAREN] = ACTIONS(105),
    [anon_sym_LBRACK] = ACTIONS(65),
    [anon_sym_LBRACE] = ACTIONS(67),
    [anon_sym_SQUOTE] = ACTIONS(71),
    [anon_sym_BQUOTE] = ACTIONS(73),
    [anon_sym_TILDE_AT] = ACTIONS(75),
    [anon_sym_TILDE] = ACTIONS(77),
    [anon_sym_PERCENT] = ACTIONS(79),
    [anon_sym_CARET] = ACTIONS(81),
    [anon_sym_POUND] = ACTIONS(83),
    [anon_sym_DQUOTE] = ACTIONS(85),
    [sym_int] = ACTIONS(87),
    [sym_hex] = ACTIONS(87),
    [sym_float] = ACTIONS(87),
    [sym_percent] = ACTIONS(89),
    [sym_number_word] = ACTIONS(89),
    [sym_identifier] = ACTIONS(89),
  },
  [10] = {
    [sym__list_item] = STATE(2),
    [sym_list] = STATE(45),
    [sym_bracket_list] = STATE(45),
    [sym_map] = STATE(45),
    [sym_expression] = STATE(2),
    [sym_reader_macro] = STATE(45),
    [sym_m_quote] = STATE(44),
    [sym_m_quasiquote] = STATE(44),
    [sym_m_unquote_splicing] = STATE(44),
    [sym_m_unquote] = STATE(44),
    [sym_m_get] = STATE(44),
    [sym_m_top] = STATE(44),
    [sym_m_dispatch] = STATE(44),
    [sym_string] = STATE(45),
    [sym_number] = STATE(45),
    [aux_sym_list_repeat1] = STATE(2),
    [aux_sym__line_token1] = ACTIONS(61),
    [sym_newline] = ACTIONS(61),
    [sym_comment] = ACTIONS(61),
    [anon_sym_LPAREN] = ACTIONS(63),
    [anon_sym_LBRACK] = ACTIONS(65),
    [anon_sym_LBRACE] = ACTIONS(67),
    [anon_sym_RBRACE] = ACTIONS(107),
    [anon_sym_SQUOTE] = ACTIONS(71),
    [anon_sym_BQUOTE] = ACTIONS(73),
    [anon_sym_TILDE_AT] = ACTIONS(75),
    [anon_sym_TILDE] = ACTIONS(77),
    [anon_sym_PERCENT] = ACTIONS(79),
    [anon_sym_CARET] = ACTIONS(81),
    [anon_sym_POUND] = ACTIONS(83),
    [anon_sym_DQUOTE] = ACTIONS(85),
    [sym_int] = ACTIONS(87),
    [sym_hex] = ACTIONS(87),
    [sym_float] = ACTIONS(87),
    [sym_percent] = ACTIONS(89),
    [sym_number_word] = ACTIONS(89),
    [sym_identifier] = ACTIONS(89),
  },
  [11] = {
    [sym__list_item] = STATE(7),
    [sym_list] = STATE(45),
    [sym_bracket_list] = STATE(45),
    [sym_map] = STATE(45),
    [sym_expression] = STATE(7),
    [sym_reader_macro] = STATE(45),
    [sym_m_quote] = STATE(44),
    [sym_m_quasiquote] = STATE(44),
    [sym_m_unquote_splicing] = STATE(44),
    [sym_m_unquote] = STATE(44),
    [sym_m_get] = STATE(44),
    [sym_m_top] = STATE(44),
    [sym_m_dispatch] = STATE(44),
    [sym_string] = STATE(45),
    [sym_number] = STATE(45),
    [aux_sym_list_repeat1] = STATE(7),
    [aux_sym__line_token1] = ACTIONS(109),
    [sym_newline] = ACTIONS(109),
    [sym_comment] = ACTIONS(109),
    [anon_sym_LPAREN] = ACTIONS(63),
    [anon_sym_LBRACK] = ACTIONS(65),
    [anon_sym_RBRACK] = ACTIONS(111),
    [anon_sym_LBRACE] = ACTIONS(67),
    [anon_sym_SQUOTE] = ACTIONS(71),
    [anon_sym_BQUOTE] = ACTIONS(73),
    [anon_sym_TILDE_AT] = ACTIONS(75),
    [anon_sym_TILDE] = ACTIONS(77),
    [anon_sym_PERCENT] = ACTIONS(79),
    [anon_sym_CARET] = ACTIONS(81),
    [anon_sym_POUND] = ACTIONS(83),
    [anon_sym_DQUOTE] = ACTIONS(85),
    [sym_int] = ACTIONS(87),
    [sym_hex] = ACTIONS(87),
    [sym_float] = ACTIONS(87),
    [sym_percent] = ACTIONS(89),
    [sym_number_word] = ACTIONS(89),
    [sym_identifier] = ACTIONS(89),
  },
  [12] = {
    [sym__list_item] = STATE(10),
    [sym_list] = STATE(45),
    [sym_bracket_list] = STATE(45),
    [sym_map] = STATE(45),
    [sym_expression] = STATE(10),
    [sym_reader_macro] = STATE(45),
    [sym_m_quote] = STATE(44),
    [sym_m_quasiquote] = STATE(44),
    [sym_m_unquote_splicing] = STATE(44),
    [sym_m_unquote] = STATE(44),
    [sym_m_get] = STATE(44),
    [sym_m_top] = STATE(44),
    [sym_m_dispatch] = STATE(44),
    [sym_string] = STATE(45),
    [sym_number] = STATE(45),
    [aux_sym_list_repeat1] = STATE(10),
    [aux_sym__line_token1] = ACTIONS(113),
    [sym_newline] = ACTIONS(113),
    [sym_comment] = ACTIONS(113),
    [anon_sym_LPAREN] = ACTIONS(63),
    [anon_sym_LBRACK] = ACTIONS(65),
    [anon_sym_LBRACE] = ACTIONS(67),
    [anon_sym_RBRACE] = ACTIONS(115),
    [anon_sym_SQUOTE] = ACTIONS(71),
    [anon_sym_BQUOTE] = ACTIONS(73),
    [anon_sym_TILDE_AT] = ACTIONS(75),
    [anon_sym_TILDE] = ACTIONS(77),
    [anon_sym_PERCENT] = ACTIONS(79),
    [anon_sym_CARET] = ACTIONS(81),
    [anon_sym_POUND] = ACTIONS(83),
    [anon_sym_DQUOTE] = ACTIONS(85),
    [sym_int] = ACTIONS(87),
    [sym_hex] = ACTIONS(87),
    [sym_float] = ACTIONS(87),
    [sym_percent] = ACTIONS(89),
    [sym_number_word] = ACTIONS(89),
    [sym_identifier] = ACTIONS(89),
  },
  [13] = {
    [sym__list_item] = STATE(3),
    [sym_list] = STATE(45),
    [sym_bracket_list] = STATE(45),
    [sym_map] = STATE(45),
    [sym_expression] = STATE(3),
    [sym_reader_macro] = STATE(45),
    [sym_m_quote] = STATE(44),
    [sym_m_quasiquote] = STATE(44),
    [sym_m_unquote_splicing] = STATE(44),
    [sym_m_unquote] = STATE(44),
    [sym_m_get] = STATE(44),
    [sym_m_top] = STATE(44),
    [sym_m_dispatch] = STATE(44),
    [sym_string] = STATE(45),
    [sym_number] = STATE(45),
    [aux_sym_list_repeat1] = STATE(3),
    [aux_sym__line_token1] = ACTIONS(117),
    [sym_newline] = ACTIONS(117),
    [sym_comment] = ACTIONS(117),
    [anon_sym_LPAREN] = ACTIONS(63),
    [anon_sym_LBRACK] = ACTIONS(65),
    [anon_sym_LBRACE] = ACTIONS(67),
    [anon_sym_RBRACE] = ACTIONS(119),
    [anon_sym_SQUOTE] = ACTIONS(71),
    [anon_sym_BQUOTE] = ACTIONS(73),
    [anon_sym_TILDE_AT] = ACTIONS(75),
    [anon_sym_TILDE] = ACTIONS(77),
    [anon_sym_PERCENT] = ACTIONS(79),
    [anon_sym_CARET] = ACTIONS(81),
    [anon_sym_POUND] = ACTIONS(83),
    [anon_sym_DQUOTE] = ACTIONS(85),
    [sym_int] = ACTIONS(87),
    [sym_hex] = ACTIONS(87),
    [sym_float] = ACTIONS(87),
    [sym_percent] = ACTIONS(89),
    [sym_number_word] = ACTIONS(89),
    [sym_identifier] = ACTIONS(89),
  },
  [14] = {
    [sym__list_item] = STATE(15),
    [sym_list] = STATE(45),
    [sym_bracket_list] = STATE(45),
    [sym_map] = STATE(45),
    [sym_expression] = STATE(15),
    [sym_reader_macro] = STATE(45),
    [sym_m_quote] = STATE(44),
    [sym_m_quasiquote] = STATE(44),
    [sym_m_unquote_splicing] = STATE(44),
    [sym_m_unquote] = STATE(44),
    [sym_m_get] = STATE(44),
    [sym_m_top] = STATE(44),
    [sym_m_dispatch] = STATE(44),
    [sym_string] = STATE(45),
    [sym_number] = STATE(45),
    [aux_sym_list_repeat1] = STATE(15),
    [aux_sym__line_token1] = ACTIONS(121),
    [sym_newline] = ACTIONS(121),
    [sym_comment] = ACTIONS(121),
    [anon_sym_LPAREN] = ACTIONS(63),
    [anon_sym_RPAREN] = ACTIONS(123),
    [anon_sym_LBRACK] = ACTIONS(65),
    [anon_sym_LBRACE] = ACTIONS(67),
    [anon_sym_SQUOTE] = ACTIONS(71),
    [anon_sym_BQUOTE] = ACTIONS(73),
    [anon_sym_TILDE_AT] = ACTIONS(75),
    [anon_sym_TILDE] = ACTIONS(77),
    [anon_sym_PERCENT] = ACTIONS(79),
    [anon_sym_CARET] = ACTIONS(81),
    [anon_sym_POUND] = ACTIONS(83),
    [anon_sym_DQUOTE] = ACTIONS(85),
    [sym_int] = ACTIONS(87),
    [sym_hex] = ACTIONS(87),
    [sym_float] = ACTIONS(87),
    [sym_percent] = ACTIONS(89),
    [sym_number_word] = ACTIONS(89),
    [sym_identifier] = ACTIONS(89),
  },
  [15] = {
    [sym__list_item] = STATE(2),
    [sym_list] = STATE(45),
    [sym_bracket_list] = STATE(45),
    [sym_map] = STATE(45),
    [sym_expression] = STATE(2),
    [sym_reader_macro] = STATE(45),
    [sym_m_quote] = STATE(44),
    [sym_m_quasiquote] = STATE(44),
    [sym_m_unquote_splicing] = STATE(44),
    [sym_m_unquote] = STATE(44),
    [sym_m_get] = STATE(44),
    [sym_m_top] = STATE(44),
    [sym_m_dispatch] = STATE(44),
    [sym_string] = STATE(45),
    [sym_number] = STATE(45),
    [aux_sym_list_repeat1] = STATE(2),
    [aux_sym__line_token1] = ACTIONS(61),
    [sym_newline] = ACTIONS(61),
    [sym_comment] = ACTIONS(61),
    [anon_sym_LPAREN] = ACTIONS(63),
    [anon_sym_RPAREN] = ACTIONS(125),
    [anon_sym_LBRACK] = ACTIONS(65),
    [anon_sym_LBRACE] = ACTIONS(67),
    [anon_sym_SQUOTE] = ACTIONS(71),
    [anon_sym_BQUOTE] = ACTIONS(73),
    [anon_sym_TILDE_AT] = ACTIONS(75),
    [anon_sym_TILDE] = ACTIONS(77),
    [anon_sym_PERCENT] = ACTIONS(79),
    [anon_sym_CARET] = ACTIONS(81),
    [anon_sym_POUND] = ACTIONS(83),
    [anon_sym_DQUOTE] = ACTIONS(85),
    [sym_int] = ACTIONS(87),
    [sym_hex] = ACTIONS(87),
    [sym_float] = ACTIONS(87),
    [sym_percent] = ACTIONS(89),
    [sym_number_word] = ACTIONS(89),
    [sym_identifier] = ACTIONS(89),
  },
  [16] = {
    [sym__list_item] = STATE(9),
    [sym_list] = STATE(45),
    [sym_bracket_list] = STATE(45),
    [sym_map] = STATE(45),
    [sym_expression] = STATE(9),
    [sym_reader_macro] = STATE(45),
    [sym_m_quote] = STATE(44),
    [sym_m_quasiquote] = STATE(44),
    [sym_m_unquote_splicing] = STATE(44),
    [sym_m_unquote] = STATE(44),
    [sym_m_get] = STATE(44),
    [sym_m_top] = STATE(44),
    [sym_m_dispatch] = STATE(44),
    [sym_string] = STATE(45),
    [sym_number] = STATE(45),
    [aux_sym_list_repeat1] = STATE(9),
    [aux_sym__line_token1] = ACTIONS(127),
    [sym_newline] = ACTIONS(127),
    [sym_comment] = ACTIONS(127),
    [anon_sym_LPAREN] = ACTIONS(63),
    [anon_sym_RPAREN] = ACTIONS(129),
    [anon_sym_LBRACK] = ACTIONS(65),
    [anon_sym_LBRACE] = ACTIONS(67),
    [anon_sym_SQUOTE] = ACTIONS(71),
    [anon_sym_BQUOTE] = ACTIONS(73),
    [anon_sym_TILDE_AT] = ACTIONS(75),
    [anon_sym_TILDE] = ACTIONS(77),
    [anon_sym_PERCENT] = ACTIONS(79),
    [anon_sym_CARET] = ACTIONS(81),
    [anon_sym_POUND] = ACTIONS(83),
    [anon_sym_DQUOTE] = ACTIONS(85),
    [sym_int] = ACTIONS(87),
    [sym_hex] = ACTIONS(87),
    [sym_float] = ACTIONS(87),
    [sym_percent] = ACTIONS(89),
    [sym_number_word] = ACTIONS(89),
    [sym_identifier] = ACTIONS(89),
  },
  [17] = {
    [sym__command_argument] = STATE(19),
    [sym_list] = STATE(19),
    [sym_bracket_list] = STATE(19),
    [sym_map] = STATE(19),
    [sym_reader_macro] = STATE(19),
    [sym_m_quote] = STATE(53),
    [sym_m_quasiquote] = STATE(53),
    [sym_m_unquote_splicing] = STATE(53),
    [sym_m_unquote] = STATE(53),
    [sym_m_get] = STATE(53),
    [sym_m_top] = STATE(53),
    [sym_m_dispatch] = STATE(53),
    [sym_string] = STATE(19),
    [sym_number] = STATE(19),
    [aux_sym_command_repeat1] = STATE(19),
    [ts_builtin_sym_end] = ACTIONS(131),
    [aux_sym__line_token1] = ACTIONS(133),
    [sym_newline] = ACTIONS(131),
    [aux_sym__command_argument_token1] = ACTIONS(135),
    [sym_comment] = ACTIONS(133),
    [anon_sym_LPAREN] = ACTIONS(137),
    [anon_sym_LBRACK] = ACTIONS(139),
    [anon_sym_LBRACE] = ACTIONS(141),
    [anon_sym_SQUOTE] = ACTIONS(143),
    [anon_sym_BQUOTE] = ACTIONS(145),
    [anon_sym_TILDE_AT] = ACTIONS(147),
    [anon_sym_TILDE] = ACTIONS(149),
    [anon_sym_PERCENT] = ACTIONS(151),
    [anon_sym_CARET] = ACTIONS(153),
    [anon_sym_POUND] = ACTIONS(155),
    [anon_sym_DQUOTE] = ACTIONS(157),
    [sym_int] = ACTIONS(159),
    [sym_hex] = ACTIONS(159),
    [sym_float] = ACTIONS(159),
    [sym_percent] = ACTIONS(135),
    [sym_command_number_word] = ACTIONS(135),
  },
  [18] = {
    [sym__command_argument] = STATE(18),
    [sym_list] = STATE(18),
    [sym_bracket_list] = STATE(18),
    [sym_map] = STATE(18),
    [sym_reader_macro] = STATE(18),
    [sym_m_quote] = STATE(53),
    [sym_m_quasiquote] = STATE(53),
    [sym_m_unquote_splicing] = STATE(53),
    [sym_m_unquote] = STATE(53),
    [sym_m_get] = STATE(53),
    [sym_m_top] = STATE(53),
    [sym_m_dispatch] = STATE(53),
    [sym_string] = STATE(18),
    [sym_number] = STATE(18),
    [aux_sym_command_repeat1] = STATE(18),
    [ts_builtin_sym_end] = ACTIONS(161),
    [aux_sym__line_token1] = ACTIONS(163),
    [sym_newline] = ACTIONS(161),
    [aux_sym__command_argument_token1] = ACTIONS(166),
    [sym_comment] = ACTIONS(163),
    [anon_sym_LPAREN] = ACTIONS(169),
    [anon_sym_LBRACK] = ACTIONS(172),
    [anon_sym_LBRACE] = ACTIONS(175),
    [anon_sym_SQUOTE] = ACTIONS(178),
    [anon_sym_BQUOTE] = ACTIONS(181),
    [anon_sym_TILDE_AT] = ACTIONS(184),
    [anon_sym_TILDE] = ACTIONS(187),
    [anon_sym_PERCENT] = ACTIONS(190),
    [anon_sym_CARET] = ACTIONS(193),
    [anon_sym_POUND] = ACTIONS(196),
    [anon_sym_DQUOTE] = ACTIONS(199),
    [sym_int] = ACTIONS(202),
    [sym_hex] = ACTIONS(202),
    [sym_float] = ACTIONS(202),
    [sym_percent] = ACTIONS(166),
    [sym_command_number_word] = ACTIONS(166),
  },
  [19] = {
    [sym__command_argument] = STATE(18),
    [sym_list] = STATE(18),
    [sym_bracket_list] = STATE(18),
    [sym_map] = STATE(18),
    [sym_reader_macro] = STATE(18),
    [sym_m_quote] = STATE(53),
    [sym_m_quasiquote] = STATE(53),
    [sym_m_unquote_splicing] = STATE(53),
    [sym_m_unquote] = STATE(53),
    [sym_m_get] = STATE(53),
    [sym_m_top] = STATE(53),
    [sym_m_dispatch] = STATE(53),
    [sym_string] = STATE(18),
    [sym_number] = STATE(18),
    [aux_sym_command_repeat1] = STATE(18),
    [ts_builtin_sym_end] = ACTIONS(205),
    [aux_sym__line_token1] = ACTIONS(207),
    [sym_newline] = ACTIONS(205),
    [aux_sym__command_argument_token1] = ACTIONS(209),
    [sym_comment] = ACTIONS(207),
    [anon_sym_LPAREN] = ACTIONS(137),
    [anon_sym_LBRACK] = ACTIONS(139),
    [anon_sym_LBRACE] = ACTIONS(141),
    [anon_sym_SQUOTE] = ACTIONS(143),
    [anon_sym_BQUOTE] = ACTIONS(145),
    [anon_sym_TILDE_AT] = ACTIONS(147),
    [anon_sym_TILDE] = ACTIONS(149),
    [anon_sym_PERCENT] = ACTIONS(151),
    [anon_sym_CARET] = ACTIONS(153),
    [anon_sym_POUND] = ACTIONS(155),
    [anon_sym_DQUOTE] = ACTIONS(157),
    [sym_int] = ACTIONS(159),
    [sym_hex] = ACTIONS(159),
    [sym_float] = ACTIONS(159),
    [sym_percent] = ACTIONS(209),
    [sym_command_number_word] = ACTIONS(209),
  },
  [20] = {
    [sym_list] = STATE(52),
    [sym_bracket_list] = STATE(52),
    [sym_map] = STATE(52),
    [sym_expression] = STATE(59),
    [sym_reader_macro] = STATE(52),
    [sym_m_quote] = STATE(53),
    [sym_m_quasiquote] = STATE(53),
    [sym_m_unquote_splicing] = STATE(53),
    [sym_m_unquote] = STATE(53),
    [sym_m_get] = STATE(53),
    [sym_m_top] = STATE(53),
    [sym_m_dispatch] = STATE(53),
    [sym_string] = STATE(52),
    [sym_number] = STATE(52),
    [anon_sym_LPAREN] = ACTIONS(137),
    [anon_sym_LBRACK] = ACTIONS(139),
    [anon_sym_LBRACE] = ACTIONS(141),
    [anon_sym_SQUOTE] = ACTIONS(143),
    [anon_sym_BQUOTE] = ACTIONS(145),
    [anon_sym_TILDE_AT] = ACTIONS(147),
    [anon_sym_TILDE] = ACTIONS(149),
    [anon_sym_PERCENT] = ACTIONS(151),
    [anon_sym_CARET] = ACTIONS(153),
    [anon_sym_POUND] = ACTIONS(155),
    [anon_sym_DQUOTE] = ACTIONS(157),
    [sym_int] = ACTIONS(159),
    [sym_hex] = ACTIONS(159),
    [sym_float] = ACTIONS(159),
    [sym_percent] = ACTIONS(211),
    [sym_number_word] = ACTIONS(211),
    [sym_identifier] = ACTIONS(211),
  },
  [21] = {
    [sym_list] = STATE(52),
    [sym_bracket_list] = STATE(52),
    [sym_map] = STATE(52),
    [sym_expression] = STATE(60),
    [sym_reader_macro] = STATE(52),
    [sym_m_quote] = STATE(53),
    [sym_m_quasiquote] = STATE(53),
    [sym_m_unquote_splicing] = STATE(53),
    [sym_m_unquote] = STATE(53),
    [sym_m_get] = STATE(53),
    [sym_m_top] = STATE(53),
    [sym_m_dispatch] = STATE(53),
    [sym_string] = STATE(52),
    [sym_number] = STATE(52),
    [anon_sym_LPAREN] = ACTIONS(137),
    [anon_sym_LBRACK] = ACTIONS(139),
    [anon_sym_LBRACE] = ACTIONS(141),
    [anon_sym_SQUOTE] = ACTIONS(143),
    [anon_sym_BQUOTE] = ACTIONS(145),
    [anon_sym_TILDE_AT] = ACTIONS(147),
    [anon_sym_TILDE] = ACTIONS(149),
    [anon_sym_PERCENT] = ACTIONS(151),
    [anon_sym_CARET] = ACTIONS(153),
    [anon_sym_POUND] = ACTIONS(155),
    [anon_sym_DQUOTE] = ACTIONS(157),
    [sym_int] = ACTIONS(159),
    [sym_hex] = ACTIONS(159),
    [sym_float] = ACTIONS(159),
    [sym_percent] = ACTIONS(211),
    [sym_number_word] = ACTIONS(211),
    [sym_identifier] = ACTIONS(211),
  },
  [22] = {
    [sym_list] = STATE(45),
    [sym_bracket_list] = STATE(45),
    [sym_map] = STATE(45),
    [sym_expression] = STATE(38),
    [sym_reader_macro] = STATE(45),
    [sym_m_quote] = STATE(44),
    [sym_m_quasiquote] = STATE(44),
    [sym_m_unquote_splicing] = STATE(44),
    [sym_m_unquote] = STATE(44),
    [sym_m_get] = STATE(44),
    [sym_m_top] = STATE(44),
    [sym_m_dispatch] = STATE(44),
    [sym_string] = STATE(45),
    [sym_number] = STATE(45),
    [anon_sym_LPAREN] = ACTIONS(63),
    [anon_sym_LBRACK] = ACTIONS(65),
    [anon_sym_LBRACE] = ACTIONS(67),
    [anon_sym_SQUOTE] = ACTIONS(71),
    [anon_sym_BQUOTE] = ACTIONS(73),
    [anon_sym_TILDE_AT] = ACTIONS(75),
    [anon_sym_TILDE] = ACTIONS(77),
    [anon_sym_PERCENT] = ACTIONS(79),
    [anon_sym_CARET] = ACTIONS(81),
    [anon_sym_POUND] = ACTIONS(83),
    [anon_sym_DQUOTE] = ACTIONS(85),
    [sym_int] = ACTIONS(87),
    [sym_hex] = ACTIONS(87),
    [sym_float] = ACTIONS(87),
    [sym_percent] = ACTIONS(89),
    [sym_number_word] = ACTIONS(89),
    [sym_identifier] = ACTIONS(89),
  },
  [23] = {
    [sym_list] = STATE(52),
    [sym_bracket_list] = STATE(52),
    [sym_map] = STATE(52),
    [sym_expression] = STATE(51),
    [sym_reader_macro] = STATE(52),
    [sym_m_quote] = STATE(53),
    [sym_m_quasiquote] = STATE(53),
    [sym_m_unquote_splicing] = STATE(53),
    [sym_m_unquote] = STATE(53),
    [sym_m_get] = STATE(53),
    [sym_m_top] = STATE(53),
    [sym_m_dispatch] = STATE(53),
    [sym_string] = STATE(52),
    [sym_number] = STATE(52),
    [anon_sym_LPAREN] = ACTIONS(137),
    [anon_sym_LBRACK] = ACTIONS(139),
    [anon_sym_LBRACE] = ACTIONS(141),
    [anon_sym_SQUOTE] = ACTIONS(143),
    [anon_sym_BQUOTE] = ACTIONS(145),
    [anon_sym_TILDE_AT] = ACTIONS(147),
    [anon_sym_TILDE] = ACTIONS(149),
    [anon_sym_PERCENT] = ACTIONS(151),
    [anon_sym_CARET] = ACTIONS(153),
    [anon_sym_POUND] = ACTIONS(155),
    [anon_sym_DQUOTE] = ACTIONS(157),
    [sym_int] = ACTIONS(159),
    [sym_hex] = ACTIONS(159),
    [sym_float] = ACTIONS(159),
    [sym_percent] = ACTIONS(211),
    [sym_number_word] = ACTIONS(211),
    [sym_identifier] = ACTIONS(211),
  },
  [24] = {
    [sym_list] = STATE(45),
    [sym_bracket_list] = STATE(45),
    [sym_map] = STATE(45),
    [sym_expression] = STATE(40),
    [sym_reader_macro] = STATE(45),
    [sym_m_quote] = STATE(44),
    [sym_m_quasiquote] = STATE(44),
    [sym_m_unquote_splicing] = STATE(44),
    [sym_m_unquote] = STATE(44),
    [sym_m_get] = STATE(44),
    [sym_m_top] = STATE(44),
    [sym_m_dispatch] = STATE(44),
    [sym_string] = STATE(45),
    [sym_number] = STATE(45),
    [anon_sym_LPAREN] = ACTIONS(63),
    [anon_sym_LBRACK] = ACTIONS(65),
    [anon_sym_LBRACE] = ACTIONS(67),
    [anon_sym_SQUOTE] = ACTIONS(71),
    [anon_sym_BQUOTE] = ACTIONS(73),
    [anon_sym_TILDE_AT] = ACTIONS(75),
    [anon_sym_TILDE] = ACTIONS(77),
    [anon_sym_PERCENT] = ACTIONS(79),
    [anon_sym_CARET] = ACTIONS(81),
    [anon_sym_POUND] = ACTIONS(83),
    [anon_sym_DQUOTE] = ACTIONS(85),
    [sym_int] = ACTIONS(87),
    [sym_hex] = ACTIONS(87),
    [sym_float] = ACTIONS(87),
    [sym_percent] = ACTIONS(89),
    [sym_number_word] = ACTIONS(89),
    [sym_identifier] = ACTIONS(89),
  },
  [25] = {
    [sym_list] = STATE(52),
    [sym_bracket_list] = STATE(52),
    [sym_map] = STATE(52),
    [sym_expression] = STATE(56),
    [sym_reader_macro] = STATE(52),
    [sym_m_quote] = STATE(53),
    [sym_m_quasiquote] = STATE(53),
    [sym_m_unquote_splicing] = STATE(53),
    [sym_m_unquote] = STATE(53),
    [sym_m_get] = STATE(53),
    [sym_m_top] = STATE(53),
    [sym_m_dispatch] = STATE(53),
    [sym_string] = STATE(52),
    [sym_number] = STATE(52),
    [anon_sym_LPAREN] = ACTIONS(137),
    [anon_sym_LBRACK] = ACTIONS(139),
    [anon_sym_LBRACE] = ACTIONS(141),
    [anon_sym_SQUOTE] = ACTIONS(143),
    [anon_sym_BQUOTE] = ACTIONS(145),
    [anon_sym_TILDE_AT] = ACTIONS(147),
    [anon_sym_TILDE] = ACTIONS(149),
    [anon_sym_PERCENT] = ACTIONS(151),
    [anon_sym_CARET] = ACTIONS(153),
    [anon_sym_POUND] = ACTIONS(155),
    [anon_sym_DQUOTE] = ACTIONS(157),
    [sym_int] = ACTIONS(159),
    [sym_hex] = ACTIONS(159),
    [sym_float] = ACTIONS(159),
    [sym_percent] = ACTIONS(211),
    [sym_number_word] = ACTIONS(211),
    [sym_identifier] = ACTIONS(211),
  },
  [26] = {
    [sym_list] = STATE(45),
    [sym_bracket_list] = STATE(45),
    [sym_map] = STATE(45),
    [sym_expression] = STATE(37),
    [sym_reader_macro] = STATE(45),
    [sym_m_quote] = STATE(44),
    [sym_m_quasiquote] = STATE(44),
    [sym_m_unquote_splicing] = STATE(44),
    [sym_m_unquote] = STATE(44),
    [sym_m_get] = STATE(44),
    [sym_m_top] = STATE(44),
    [sym_m_dispatch] = STATE(44),
    [sym_string] = STATE(45),
    [sym_number] = STATE(45),
    [anon_sym_LPAREN] = ACTIONS(63),
    [anon_sym_LBRACK] = ACTIONS(65),
    [anon_sym_LBRACE] = ACTIONS(67),
    [anon_sym_SQUOTE] = ACTIONS(71),
    [anon_sym_BQUOTE] = ACTIONS(73),
    [anon_sym_TILDE_AT] = ACTIONS(75),
    [anon_sym_TILDE] = ACTIONS(77),
    [anon_sym_PERCENT] = ACTIONS(79),
    [anon_sym_CARET] = ACTIONS(81),
    [anon_sym_POUND] = ACTIONS(83),
    [anon_sym_DQUOTE] = ACTIONS(85),
    [sym_int] = ACTIONS(87),
    [sym_hex] = ACTIONS(87),
    [sym_float] = ACTIONS(87),
    [sym_percent] = ACTIONS(89),
    [sym_number_word] = ACTIONS(89),
    [sym_identifier] = ACTIONS(89),
  },
  [27] = {
    [sym_list] = STATE(45),
    [sym_bracket_list] = STATE(45),
    [sym_map] = STATE(45),
    [sym_expression] = STATE(39),
    [sym_reader_macro] = STATE(45),
    [sym_m_quote] = STATE(44),
    [sym_m_quasiquote] = STATE(44),
    [sym_m_unquote_splicing] = STATE(44),
    [sym_m_unquote] = STATE(44),
    [sym_m_get] = STATE(44),
    [sym_m_top] = STATE(44),
    [sym_m_dispatch] = STATE(44),
    [sym_string] = STATE(45),
    [sym_number] = STATE(45),
    [anon_sym_LPAREN] = ACTIONS(63),
    [anon_sym_LBRACK] = ACTIONS(65),
    [anon_sym_LBRACE] = ACTIONS(67),
    [anon_sym_SQUOTE] = ACTIONS(71),
    [anon_sym_BQUOTE] = ACTIONS(73),
    [anon_sym_TILDE_AT] = ACTIONS(75),
    [anon_sym_TILDE] = ACTIONS(77),
    [anon_sym_PERCENT] = ACTIONS(79),
    [anon_sym_CARET] = ACTIONS(81),
    [anon_sym_POUND] = ACTIONS(83),
    [anon_sym_DQUOTE] = ACTIONS(85),
    [sym_int] = ACTIONS(87),
    [sym_hex] = ACTIONS(87),
    [sym_float] = ACTIONS(87),
    [sym_percent] = ACTIONS(89),
    [sym_number_word] = ACTIONS(89),
    [sym_identifier] = ACTIONS(89),
  },
  [28] = {
    [sym_list] = STATE(52),
    [sym_bracket_list] = STATE(52),
    [sym_map] = STATE(52),
    [sym_expression] = STATE(58),
    [sym_reader_macro] = STATE(52),
    [sym_m_quote] = STATE(53),
    [sym_m_quasiquote] = STATE(53),
    [sym_m_unquote_splicing] = STATE(53),
    [sym_m_unquote] = STATE(53),
    [sym_m_get] = STATE(53),
    [sym_m_top] = STATE(53),
    [sym_m_dispatch] = STATE(53),
    [sym_string] = STATE(52),
    [sym_number] = STATE(52),
    [anon_sym_LPAREN] = ACTIONS(137),
    [anon_sym_LBRACK] = ACTIONS(139),
    [anon_sym_LBRACE] = ACTIONS(141),
    [anon_sym_SQUOTE] = ACTIONS(143),
    [anon_sym_BQUOTE] = ACTIONS(145),
    [anon_sym_TILDE_AT] = ACTIONS(147),
    [anon_sym_TILDE] = ACTIONS(149),
    [anon_sym_PERCENT] = ACTIONS(151),
    [anon_sym_CARET] = ACTIONS(153),
    [anon_sym_POUND] = ACTIONS(155),
    [anon_sym_DQUOTE] = ACTIONS(157),
    [sym_int] = ACTIONS(159),
    [sym_hex] = ACTIONS(159),
    [sym_float] = ACTIONS(159),
    [sym_percent] = ACTIONS(211),
    [sym_number_word] = ACTIONS(211),
    [sym_identifier] = ACTIONS(211),
  },
  [29] = {
    [sym_list] = STATE(52),
    [sym_bracket_list] = STATE(52),
    [sym_map] = STATE(52),
    [sym_expression] = STATE(57),
    [sym_reader_macro] = STATE(52),
    [sym_m_quote] = STATE(53),
    [sym_m_quasiquote] = STATE(53),
    [sym_m_unquote_splicing] = STATE(53),
    [sym_m_unquote] = STATE(53),
    [sym_m_get] = STATE(53),
    [sym_m_top] = STATE(53),
    [sym_m_dispatch] = STATE(53),
    [sym_string] = STATE(52),
    [sym_number] = STATE(52),
    [anon_sym_LPAREN] = ACTIONS(137),
    [anon_sym_LBRACK] = ACTIONS(139),
    [anon_sym_LBRACE] = ACTIONS(141),
    [anon_sym_SQUOTE] = ACTIONS(143),
    [anon_sym_BQUOTE] = ACTIONS(145),
    [anon_sym_TILDE_AT] = ACTIONS(147),
    [anon_sym_TILDE] = ACTIONS(149),
    [anon_sym_PERCENT] = ACTIONS(151),
    [anon_sym_CARET] = ACTIONS(153),
    [anon_sym_POUND] = ACTIONS(155),
    [anon_sym_DQUOTE] = ACTIONS(157),
    [sym_int] = ACTIONS(159),
    [sym_hex] = ACTIONS(159),
    [sym_float] = ACTIONS(159),
    [sym_percent] = ACTIONS(211),
    [sym_number_word] = ACTIONS(211),
    [sym_identifier] = ACTIONS(211),
  },
  [30] = {
    [sym_list] = STATE(45),
    [sym_bracket_list] = STATE(45),
    [sym_map] = STATE(45),
    [sym_expression] = STATE(32),
    [sym_reader_macro] = STATE(45),
    [sym_m_quote] = STATE(44),
    [sym_m_quasiquote] = STATE(44),
    [sym_m_unquote_splicing] = STATE(44),
    [sym_m_unquote] = STATE(44),
    [sym_m_get] = STATE(44),
    [sym_m_top] = STATE(44),
    [sym_m_dispatch] = STATE(44),
    [sym_string] = STATE(45),
    [sym_number] = STATE(45),
    [anon_sym_LPAREN] = ACTIONS(63),
    [anon_sym_LBRACK] = ACTIONS(65),
    [anon_sym_LBRACE] = ACTIONS(67),
    [anon_sym_SQUOTE] = ACTIONS(71),
    [anon_sym_BQUOTE] = ACTIONS(73),
    [anon_sym_TILDE_AT] = ACTIONS(75),
    [anon_sym_TILDE] = ACTIONS(77),
    [anon_sym_PERCENT] = ACTIONS(79),
    [anon_sym_CARET] = ACTIONS(81),
    [anon_sym_POUND] = ACTIONS(83),
    [anon_sym_DQUOTE] = ACTIONS(85),
    [sym_int] = ACTIONS(87),
    [sym_hex] = ACTIONS(87),
    [sym_float] = ACTIONS(87),
    [sym_percent] = ACTIONS(89),
    [sym_number_word] = ACTIONS(89),
    [sym_identifier] = ACTIONS(89),
  },
  [31] = {
    [sym_list] = STATE(45),
    [sym_bracket_list] = STATE(45),
    [sym_map] = STATE(45),
    [sym_expression] = STATE(36),
    [sym_reader_macro] = STATE(45),
    [sym_m_quote] = STATE(44),
    [sym_m_quasiquote] = STATE(44),
    [sym_m_unquote_splicing] = STATE(44),
    [sym_m_unquote] = STATE(44),
    [sym_m_get] = STATE(44),
    [sym_m_top] = STATE(44),
    [sym_m_dispatch] = STATE(44),
    [sym_string] = STATE(45),
    [sym_number] = STATE(45),
    [anon_sym_LPAREN] = ACTIONS(63),
    [anon_sym_LBRACK] = ACTIONS(65),
    [anon_sym_LBRACE] = ACTIONS(67),
    [anon_sym_SQUOTE] = ACTIONS(71),
    [anon_sym_BQUOTE] = ACTIONS(73),
    [anon_sym_TILDE_AT] = ACTIONS(75),
    [anon_sym_TILDE] = ACTIONS(77),
    [anon_sym_PERCENT] = ACTIONS(79),
    [anon_sym_CARET] = ACTIONS(81),
    [anon_sym_POUND] = ACTIONS(83),
    [anon_sym_DQUOTE] = ACTIONS(85),
    [sym_int] = ACTIONS(87),
    [sym_hex] = ACTIONS(87),
    [sym_float] = ACTIONS(87),
    [sym_percent] = ACTIONS(89),
    [sym_number_word] = ACTIONS(89),
    [sym_identifier] = ACTIONS(89),
  },
};

static const uint16_t ts_small_parse_table[] = {
  [0] = 2,
    ACTIONS(215), 7,
      anon_sym_TILDE,
      sym_int,
      sym_hex,
      sym_float,
      sym_percent,
      sym_number_word,
      sym_identifier,
    ACTIONS(213), 16,
      aux_sym__line_token1,
      sym_newline,
      sym_comment,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      anon_sym_LBRACK,
      anon_sym_RBRACK,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_SQUOTE,
      anon_sym_BQUOTE,
      anon_sym_TILDE_AT,
      anon_sym_PERCENT,
      anon_sym_CARET,
      anon_sym_POUND,
      anon_sym_DQUOTE,
  [28] = 2,
    ACTIONS(219), 7,
      anon_sym_TILDE,
      sym_int,
      sym_hex,
      sym_float,
      sym_percent,
      sym_number_word,
      sym_identifier,
    ACTIONS(217), 16,
      aux_sym__line_token1,
      sym_newline,
      sym_comment,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      anon_sym_LBRACK,
      anon_sym_RBRACK,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_SQUOTE,
      anon_sym_BQUOTE,
      anon_sym_TILDE_AT,
      anon_sym_PERCENT,
      anon_sym_CARET,
      anon_sym_POUND,
      anon_sym_DQUOTE,
  [56] = 2,
    ACTIONS(223), 7,
      anon_sym_TILDE,
      sym_int,
      sym_hex,
      sym_float,
      sym_percent,
      sym_number_word,
      sym_identifier,
    ACTIONS(221), 16,
      aux_sym__line_token1,
      sym_newline,
      sym_comment,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      anon_sym_LBRACK,
      anon_sym_RBRACK,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_SQUOTE,
      anon_sym_BQUOTE,
      anon_sym_TILDE_AT,
      anon_sym_PERCENT,
      anon_sym_CARET,
      anon_sym_POUND,
      anon_sym_DQUOTE,
  [84] = 2,
    ACTIONS(227), 7,
      anon_sym_TILDE,
      sym_int,
      sym_hex,
      sym_float,
      sym_percent,
      sym_number_word,
      sym_identifier,
    ACTIONS(225), 16,
      aux_sym__line_token1,
      sym_newline,
      sym_comment,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      anon_sym_LBRACK,
      anon_sym_RBRACK,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_SQUOTE,
      anon_sym_BQUOTE,
      anon_sym_TILDE_AT,
      anon_sym_PERCENT,
      anon_sym_CARET,
      anon_sym_POUND,
      anon_sym_DQUOTE,
  [112] = 2,
    ACTIONS(231), 7,
      anon_sym_TILDE,
      sym_int,
      sym_hex,
      sym_float,
      sym_percent,
      sym_number_word,
      sym_identifier,
    ACTIONS(229), 16,
      aux_sym__line_token1,
      sym_newline,
      sym_comment,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      anon_sym_LBRACK,
      anon_sym_RBRACK,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_SQUOTE,
      anon_sym_BQUOTE,
      anon_sym_TILDE_AT,
      anon_sym_PERCENT,
      anon_sym_CARET,
      anon_sym_POUND,
      anon_sym_DQUOTE,
  [140] = 2,
    ACTIONS(235), 7,
      anon_sym_TILDE,
      sym_int,
      sym_hex,
      sym_float,
      sym_percent,
      sym_number_word,
      sym_identifier,
    ACTIONS(233), 16,
      aux_sym__line_token1,
      sym_newline,
      sym_comment,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      anon_sym_LBRACK,
      anon_sym_RBRACK,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_SQUOTE,
      anon_sym_BQUOTE,
      anon_sym_TILDE_AT,
      anon_sym_PERCENT,
      anon_sym_CARET,
      anon_sym_POUND,
      anon_sym_DQUOTE,
  [168] = 2,
    ACTIONS(239), 7,
      anon_sym_TILDE,
      sym_int,
      sym_hex,
      sym_float,
      sym_percent,
      sym_number_word,
      sym_identifier,
    ACTIONS(237), 16,
      aux_sym__line_token1,
      sym_newline,
      sym_comment,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      anon_sym_LBRACK,
      anon_sym_RBRACK,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_SQUOTE,
      anon_sym_BQUOTE,
      anon_sym_TILDE_AT,
      anon_sym_PERCENT,
      anon_sym_CARET,
      anon_sym_POUND,
      anon_sym_DQUOTE,
  [196] = 2,
    ACTIONS(243), 7,
      anon_sym_TILDE,
      sym_int,
      sym_hex,
      sym_float,
      sym_percent,
      sym_number_word,
      sym_identifier,
    ACTIONS(241), 16,
      aux_sym__line_token1,
      sym_newline,
      sym_comment,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      anon_sym_LBRACK,
      anon_sym_RBRACK,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_SQUOTE,
      anon_sym_BQUOTE,
      anon_sym_TILDE_AT,
      anon_sym_PERCENT,
      anon_sym_CARET,
      anon_sym_POUND,
      anon_sym_DQUOTE,
  [224] = 2,
    ACTIONS(247), 7,
      anon_sym_TILDE,
      sym_int,
      sym_hex,
      sym_float,
      sym_percent,
      sym_number_word,
      sym_identifier,
    ACTIONS(245), 16,
      aux_sym__line_token1,
      sym_newline,
      sym_comment,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      anon_sym_LBRACK,
      anon_sym_RBRACK,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_SQUOTE,
      anon_sym_BQUOTE,
      anon_sym_TILDE_AT,
      anon_sym_PERCENT,
      anon_sym_CARET,
      anon_sym_POUND,
      anon_sym_DQUOTE,
  [252] = 2,
    ACTIONS(251), 7,
      anon_sym_TILDE,
      sym_int,
      sym_hex,
      sym_float,
      sym_percent,
      sym_number_word,
      sym_identifier,
    ACTIONS(249), 16,
      aux_sym__line_token1,
      sym_newline,
      sym_comment,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      anon_sym_LBRACK,
      anon_sym_RBRACK,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_SQUOTE,
      anon_sym_BQUOTE,
      anon_sym_TILDE_AT,
      anon_sym_PERCENT,
      anon_sym_CARET,
      anon_sym_POUND,
      anon_sym_DQUOTE,
  [280] = 2,
    ACTIONS(255), 7,
      anon_sym_TILDE,
      sym_int,
      sym_hex,
      sym_float,
      sym_percent,
      sym_number_word,
      sym_identifier,
    ACTIONS(253), 16,
      aux_sym__line_token1,
      sym_newline,
      sym_comment,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      anon_sym_LBRACK,
      anon_sym_RBRACK,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_SQUOTE,
      anon_sym_BQUOTE,
      anon_sym_TILDE_AT,
      anon_sym_PERCENT,
      anon_sym_CARET,
      anon_sym_POUND,
      anon_sym_DQUOTE,
  [308] = 2,
    ACTIONS(259), 7,
      anon_sym_TILDE,
      sym_int,
      sym_hex,
      sym_float,
      sym_percent,
      sym_number_word,
      sym_identifier,
    ACTIONS(257), 16,
      aux_sym__line_token1,
      sym_newline,
      sym_comment,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      anon_sym_LBRACK,
      anon_sym_RBRACK,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_SQUOTE,
      anon_sym_BQUOTE,
      anon_sym_TILDE_AT,
      anon_sym_PERCENT,
      anon_sym_CARET,
      anon_sym_POUND,
      anon_sym_DQUOTE,
  [336] = 2,
    ACTIONS(263), 7,
      anon_sym_TILDE,
      sym_int,
      sym_hex,
      sym_float,
      sym_percent,
      sym_number_word,
      sym_identifier,
    ACTIONS(261), 16,
      aux_sym__line_token1,
      sym_newline,
      sym_comment,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      anon_sym_LBRACK,
      anon_sym_RBRACK,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_SQUOTE,
      anon_sym_BQUOTE,
      anon_sym_TILDE_AT,
      anon_sym_PERCENT,
      anon_sym_CARET,
      anon_sym_POUND,
      anon_sym_DQUOTE,
  [364] = 2,
    ACTIONS(267), 7,
      anon_sym_TILDE,
      sym_int,
      sym_hex,
      sym_float,
      sym_percent,
      sym_number_word,
      sym_identifier,
    ACTIONS(265), 16,
      aux_sym__line_token1,
      sym_newline,
      sym_comment,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      anon_sym_LBRACK,
      anon_sym_RBRACK,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_SQUOTE,
      anon_sym_BQUOTE,
      anon_sym_TILDE_AT,
      anon_sym_PERCENT,
      anon_sym_CARET,
      anon_sym_POUND,
      anon_sym_DQUOTE,
  [392] = 2,
    ACTIONS(271), 7,
      anon_sym_TILDE,
      sym_int,
      sym_hex,
      sym_float,
      sym_percent,
      sym_number_word,
      sym_identifier,
    ACTIONS(269), 16,
      aux_sym__line_token1,
      sym_newline,
      sym_comment,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      anon_sym_LBRACK,
      anon_sym_RBRACK,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_SQUOTE,
      anon_sym_BQUOTE,
      anon_sym_TILDE_AT,
      anon_sym_PERCENT,
      anon_sym_CARET,
      anon_sym_POUND,
      anon_sym_DQUOTE,
  [420] = 2,
    ACTIONS(275), 7,
      anon_sym_TILDE,
      sym_int,
      sym_hex,
      sym_float,
      sym_percent,
      sym_number_word,
      sym_identifier,
    ACTIONS(273), 16,
      aux_sym__line_token1,
      sym_newline,
      sym_comment,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      anon_sym_LBRACK,
      anon_sym_RBRACK,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_SQUOTE,
      anon_sym_BQUOTE,
      anon_sym_TILDE_AT,
      anon_sym_PERCENT,
      anon_sym_CARET,
      anon_sym_POUND,
      anon_sym_DQUOTE,
  [448] = 2,
    ACTIONS(279), 7,
      anon_sym_TILDE,
      sym_int,
      sym_hex,
      sym_float,
      sym_percent,
      sym_number_word,
      sym_identifier,
    ACTIONS(277), 16,
      aux_sym__line_token1,
      sym_newline,
      sym_comment,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      anon_sym_LBRACK,
      anon_sym_RBRACK,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_SQUOTE,
      anon_sym_BQUOTE,
      anon_sym_TILDE_AT,
      anon_sym_PERCENT,
      anon_sym_CARET,
      anon_sym_POUND,
      anon_sym_DQUOTE,
  [476] = 2,
    ACTIONS(283), 7,
      anon_sym_TILDE,
      sym_int,
      sym_hex,
      sym_float,
      sym_percent,
      sym_number_word,
      sym_identifier,
    ACTIONS(281), 16,
      aux_sym__line_token1,
      sym_newline,
      sym_comment,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      anon_sym_LBRACK,
      anon_sym_RBRACK,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_SQUOTE,
      anon_sym_BQUOTE,
      anon_sym_TILDE_AT,
      anon_sym_PERCENT,
      anon_sym_CARET,
      anon_sym_POUND,
      anon_sym_DQUOTE,
  [504] = 2,
    ACTIONS(271), 7,
      aux_sym__command_argument_token1,
      anon_sym_TILDE,
      sym_int,
      sym_hex,
      sym_float,
      sym_percent,
      sym_command_number_word,
    ACTIONS(269), 14,
      ts_builtin_sym_end,
      aux_sym__line_token1,
      sym_newline,
      sym_comment,
      anon_sym_LPAREN,
      anon_sym_LBRACK,
      anon_sym_LBRACE,
      anon_sym_SQUOTE,
      anon_sym_BQUOTE,
      anon_sym_TILDE_AT,
      anon_sym_PERCENT,
      anon_sym_CARET,
      anon_sym_POUND,
      anon_sym_DQUOTE,
  [530] = 2,
    ACTIONS(247), 7,
      aux_sym__command_argument_token1,
      anon_sym_TILDE,
      sym_int,
      sym_hex,
      sym_float,
      sym_percent,
      sym_command_number_word,
    ACTIONS(245), 14,
      ts_builtin_sym_end,
      aux_sym__line_token1,
      sym_newline,
      sym_comment,
      anon_sym_LPAREN,
      anon_sym_LBRACK,
      anon_sym_LBRACE,
      anon_sym_SQUOTE,
      anon_sym_BQUOTE,
      anon_sym_TILDE_AT,
      anon_sym_PERCENT,
      anon_sym_CARET,
      anon_sym_POUND,
      anon_sym_DQUOTE,
  [556] = 2,
    ACTIONS(267), 7,
      aux_sym__command_argument_token1,
      anon_sym_TILDE,
      sym_int,
      sym_hex,
      sym_float,
      sym_percent,
      sym_command_number_word,
    ACTIONS(265), 14,
      ts_builtin_sym_end,
      aux_sym__line_token1,
      sym_newline,
      sym_comment,
      anon_sym_LPAREN,
      anon_sym_LBRACK,
      anon_sym_LBRACE,
      anon_sym_SQUOTE,
      anon_sym_BQUOTE,
      anon_sym_TILDE_AT,
      anon_sym_PERCENT,
      anon_sym_CARET,
      anon_sym_POUND,
      anon_sym_DQUOTE,
  [582] = 2,
    ACTIONS(263), 7,
      aux_sym__command_argument_token1,
      anon_sym_TILDE,
      sym_int,
      sym_hex,
      sym_float,
      sym_percent,
      sym_command_number_word,
    ACTIONS(261), 14,
      ts_builtin_sym_end,
      aux_sym__line_token1,
      sym_newline,
      sym_comment,
      anon_sym_LPAREN,
      anon_sym_LBRACK,
      anon_sym_LBRACE,
      anon_sym_SQUOTE,
      anon_sym_BQUOTE,
      anon_sym_TILDE_AT,
      anon_sym_PERCENT,
      anon_sym_CARET,
      anon_sym_POUND,
      anon_sym_DQUOTE,
  [608] = 2,
    ACTIONS(223), 7,
      aux_sym__command_argument_token1,
      anon_sym_TILDE,
      sym_int,
      sym_hex,
      sym_float,
      sym_percent,
      sym_command_number_word,
    ACTIONS(221), 14,
      ts_builtin_sym_end,
      aux_sym__line_token1,
      sym_newline,
      sym_comment,
      anon_sym_LPAREN,
      anon_sym_LBRACK,
      anon_sym_LBRACE,
      anon_sym_SQUOTE,
      anon_sym_BQUOTE,
      anon_sym_TILDE_AT,
      anon_sym_PERCENT,
      anon_sym_CARET,
      anon_sym_POUND,
      anon_sym_DQUOTE,
  [634] = 2,
    ACTIONS(227), 7,
      aux_sym__command_argument_token1,
      anon_sym_TILDE,
      sym_int,
      sym_hex,
      sym_float,
      sym_percent,
      sym_command_number_word,
    ACTIONS(225), 14,
      ts_builtin_sym_end,
      aux_sym__line_token1,
      sym_newline,
      sym_comment,
      anon_sym_LPAREN,
      anon_sym_LBRACK,
      anon_sym_LBRACE,
      anon_sym_SQUOTE,
      anon_sym_BQUOTE,
      anon_sym_TILDE_AT,
      anon_sym_PERCENT,
      anon_sym_CARET,
      anon_sym_POUND,
      anon_sym_DQUOTE,
  [660] = 2,
    ACTIONS(231), 7,
      aux_sym__command_argument_token1,
      anon_sym_TILDE,
      sym_int,
      sym_hex,
      sym_float,
      sym_percent,
      sym_command_number_word,
    ACTIONS(229), 14,
      ts_builtin_sym_end,
      aux_sym__line_token1,
      sym_newline,
      sym_comment,
      anon_sym_LPAREN,
      anon_sym_LBRACK,
      anon_sym_LBRACE,
      anon_sym_SQUOTE,
      anon_sym_BQUOTE,
      anon_sym_TILDE_AT,
      anon_sym_PERCENT,
      anon_sym_CARET,
      anon_sym_POUND,
      anon_sym_DQUOTE,
  [686] = 2,
    ACTIONS(215), 7,
      aux_sym__command_argument_token1,
      anon_sym_TILDE,
      sym_int,
      sym_hex,
      sym_float,
      sym_percent,
      sym_command_number_word,
    ACTIONS(213), 14,
      ts_builtin_sym_end,
      aux_sym__line_token1,
      sym_newline,
      sym_comment,
      anon_sym_LPAREN,
      anon_sym_LBRACK,
      anon_sym_LBRACE,
      anon_sym_SQUOTE,
      anon_sym_BQUOTE,
      anon_sym_TILDE_AT,
      anon_sym_PERCENT,
      anon_sym_CARET,
      anon_sym_POUND,
      anon_sym_DQUOTE,
  [712] = 2,
    ACTIONS(235), 7,
      aux_sym__command_argument_token1,
      anon_sym_TILDE,
      sym_int,
      sym_hex,
      sym_float,
      sym_percent,
      sym_command_number_word,
    ACTIONS(233), 14,
      ts_builtin_sym_end,
      aux_sym__line_token1,
      sym_newline,
      sym_comment,
      anon_sym_LPAREN,
      anon_sym_LBRACK,
      anon_sym_LBRACE,
      anon_sym_SQUOTE,
      anon_sym_BQUOTE,
      anon_sym_TILDE_AT,
      anon_sym_PERCENT,
      anon_sym_CARET,
      anon_sym_POUND,
      anon_sym_DQUOTE,
  [738] = 2,
    ACTIONS(239), 7,
      aux_sym__command_argument_token1,
      anon_sym_TILDE,
      sym_int,
      sym_hex,
      sym_float,
      sym_percent,
      sym_command_number_word,
    ACTIONS(237), 14,
      ts_builtin_sym_end,
      aux_sym__line_token1,
      sym_newline,
      sym_comment,
      anon_sym_LPAREN,
      anon_sym_LBRACK,
      anon_sym_LBRACE,
      anon_sym_SQUOTE,
      anon_sym_BQUOTE,
      anon_sym_TILDE_AT,
      anon_sym_PERCENT,
      anon_sym_CARET,
      anon_sym_POUND,
      anon_sym_DQUOTE,
  [764] = 2,
    ACTIONS(243), 7,
      aux_sym__command_argument_token1,
      anon_sym_TILDE,
      sym_int,
      sym_hex,
      sym_float,
      sym_percent,
      sym_command_number_word,
    ACTIONS(241), 14,
      ts_builtin_sym_end,
      aux_sym__line_token1,
      sym_newline,
      sym_comment,
      anon_sym_LPAREN,
      anon_sym_LBRACK,
      anon_sym_LBRACE,
      anon_sym_SQUOTE,
      anon_sym_BQUOTE,
      anon_sym_TILDE_AT,
      anon_sym_PERCENT,
      anon_sym_CARET,
      anon_sym_POUND,
      anon_sym_DQUOTE,
  [790] = 2,
    ACTIONS(259), 7,
      aux_sym__command_argument_token1,
      anon_sym_TILDE,
      sym_int,
      sym_hex,
      sym_float,
      sym_percent,
      sym_command_number_word,
    ACTIONS(257), 14,
      ts_builtin_sym_end,
      aux_sym__line_token1,
      sym_newline,
      sym_comment,
      anon_sym_LPAREN,
      anon_sym_LBRACK,
      anon_sym_LBRACE,
      anon_sym_SQUOTE,
      anon_sym_BQUOTE,
      anon_sym_TILDE_AT,
      anon_sym_PERCENT,
      anon_sym_CARET,
      anon_sym_POUND,
      anon_sym_DQUOTE,
  [816] = 2,
    ACTIONS(251), 7,
      aux_sym__command_argument_token1,
      anon_sym_TILDE,
      sym_int,
      sym_hex,
      sym_float,
      sym_percent,
      sym_command_number_word,
    ACTIONS(249), 14,
      ts_builtin_sym_end,
      aux_sym__line_token1,
      sym_newline,
      sym_comment,
      anon_sym_LPAREN,
      anon_sym_LBRACK,
      anon_sym_LBRACE,
      anon_sym_SQUOTE,
      anon_sym_BQUOTE,
      anon_sym_TILDE_AT,
      anon_sym_PERCENT,
      anon_sym_CARET,
      anon_sym_POUND,
      anon_sym_DQUOTE,
  [842] = 2,
    ACTIONS(255), 7,
      aux_sym__command_argument_token1,
      anon_sym_TILDE,
      sym_int,
      sym_hex,
      sym_float,
      sym_percent,
      sym_command_number_word,
    ACTIONS(253), 14,
      ts_builtin_sym_end,
      aux_sym__line_token1,
      sym_newline,
      sym_comment,
      anon_sym_LPAREN,
      anon_sym_LBRACK,
      anon_sym_LBRACE,
      anon_sym_SQUOTE,
      anon_sym_BQUOTE,
      anon_sym_TILDE_AT,
      anon_sym_PERCENT,
      anon_sym_CARET,
      anon_sym_POUND,
      anon_sym_DQUOTE,
  [868] = 2,
    ACTIONS(219), 7,
      aux_sym__command_argument_token1,
      anon_sym_TILDE,
      sym_int,
      sym_hex,
      sym_float,
      sym_percent,
      sym_command_number_word,
    ACTIONS(217), 14,
      ts_builtin_sym_end,
      aux_sym__line_token1,
      sym_newline,
      sym_comment,
      anon_sym_LPAREN,
      anon_sym_LBRACK,
      anon_sym_LBRACE,
      anon_sym_SQUOTE,
      anon_sym_BQUOTE,
      anon_sym_TILDE_AT,
      anon_sym_PERCENT,
      anon_sym_CARET,
      anon_sym_POUND,
      anon_sym_DQUOTE,
  [894] = 2,
    ACTIONS(275), 7,
      aux_sym__command_argument_token1,
      anon_sym_TILDE,
      sym_int,
      sym_hex,
      sym_float,
      sym_percent,
      sym_command_number_word,
    ACTIONS(273), 14,
      ts_builtin_sym_end,
      aux_sym__line_token1,
      sym_newline,
      sym_comment,
      anon_sym_LPAREN,
      anon_sym_LBRACK,
      anon_sym_LBRACE,
      anon_sym_SQUOTE,
      anon_sym_BQUOTE,
      anon_sym_TILDE_AT,
      anon_sym_PERCENT,
      anon_sym_CARET,
      anon_sym_POUND,
      anon_sym_DQUOTE,
  [920] = 2,
    ACTIONS(279), 7,
      aux_sym__command_argument_token1,
      anon_sym_TILDE,
      sym_int,
      sym_hex,
      sym_float,
      sym_percent,
      sym_command_number_word,
    ACTIONS(277), 14,
      ts_builtin_sym_end,
      aux_sym__line_token1,
      sym_newline,
      sym_comment,
      anon_sym_LPAREN,
      anon_sym_LBRACK,
      anon_sym_LBRACE,
      anon_sym_SQUOTE,
      anon_sym_BQUOTE,
      anon_sym_TILDE_AT,
      anon_sym_PERCENT,
      anon_sym_CARET,
      anon_sym_POUND,
      anon_sym_DQUOTE,
  [946] = 2,
    ACTIONS(283), 7,
      aux_sym__command_argument_token1,
      anon_sym_TILDE,
      sym_int,
      sym_hex,
      sym_float,
      sym_percent,
      sym_command_number_word,
    ACTIONS(281), 14,
      ts_builtin_sym_end,
      aux_sym__line_token1,
      sym_newline,
      sym_comment,
      anon_sym_LPAREN,
      anon_sym_LBRACK,
      anon_sym_LBRACE,
      anon_sym_SQUOTE,
      anon_sym_BQUOTE,
      anon_sym_TILDE_AT,
      anon_sym_PERCENT,
      anon_sym_CARET,
      anon_sym_POUND,
      anon_sym_DQUOTE,
  [972] = 8,
    ACTIONS(5), 1,
      aux_sym__line_token1,
    ACTIONS(9), 1,
      sym_freetext,
    ACTIONS(11), 1,
      sym_comment,
    ACTIONS(13), 1,
      anon_sym_LPAREN,
    ACTIONS(15), 1,
      sym_command_identifier,
    ACTIONS(285), 2,
      ts_builtin_sym_end,
      sym_newline,
    STATE(85), 2,
      sym__line,
      sym_command,
    STATE(70), 3,
      sym__text,
      sym_list,
      aux_sym__line_repeat1,
  [1001] = 5,
    ACTIONS(292), 1,
      sym_freetext,
    ACTIONS(295), 1,
      anon_sym_LPAREN,
    ACTIONS(287), 2,
      ts_builtin_sym_end,
      sym_newline,
    ACTIONS(289), 2,
      aux_sym__line_token1,
      sym_comment,
    STATE(69), 3,
      sym__text,
      sym_list,
      aux_sym__line_repeat1,
  [1021] = 5,
    ACTIONS(13), 1,
      anon_sym_LPAREN,
    ACTIONS(302), 1,
      sym_freetext,
    ACTIONS(298), 2,
      ts_builtin_sym_end,
      sym_newline,
    ACTIONS(300), 2,
      aux_sym__line_token1,
      sym_comment,
    STATE(69), 3,
      sym__text,
      sym_list,
      aux_sym__line_repeat1,
  [1041] = 4,
    ACTIONS(15), 1,
      sym_command_identifier,
    ACTIONS(306), 1,
      sym_freetext,
    STATE(86), 1,
      sym_command,
    ACTIONS(304), 5,
      ts_builtin_sym_end,
      aux_sym__line_token1,
      sym_newline,
      sym_comment,
      anon_sym_LPAREN,
  [1058] = 2,
    ACTIONS(259), 1,
      sym_freetext,
    ACTIONS(257), 5,
      ts_builtin_sym_end,
      aux_sym__line_token1,
      sym_newline,
      sym_comment,
      anon_sym_LPAREN,
  [1069] = 2,
    ACTIONS(219), 1,
      sym_freetext,
    ACTIONS(217), 5,
      ts_builtin_sym_end,
      aux_sym__line_token1,
      sym_newline,
      sym_comment,
      anon_sym_LPAREN,
  [1080] = 3,
    ACTIONS(308), 1,
      anon_sym_DQUOTE,
    STATE(74), 1,
      aux_sym_string_repeat1,
    ACTIONS(310), 2,
      sym_string_text,
      sym_string_escape,
  [1091] = 3,
    ACTIONS(313), 1,
      anon_sym_DQUOTE,
    STATE(74), 1,
      aux_sym_string_repeat1,
    ACTIONS(315), 2,
      sym_string_text,
      sym_string_escape,
  [1102] = 3,
    ACTIONS(317), 1,
      anon_sym_DQUOTE,
    STATE(75), 1,
      aux_sym_string_repeat1,
    ACTIONS(319), 2,
      sym_string_text,
      sym_string_escape,
  [1113] = 3,
    ACTIONS(321), 1,
      anon_sym_DQUOTE,
    STATE(78), 1,
      aux_sym_string_repeat1,
    ACTIONS(323), 2,
      sym_string_text,
      sym_string_escape,
  [1124] = 3,
    ACTIONS(325), 1,
      anon_sym_DQUOTE,
    STATE(74), 1,
      aux_sym_string_repeat1,
    ACTIONS(315), 2,
      sym_string_text,
      sym_string_escape,
  [1135] = 3,
    ACTIONS(327), 1,
      ts_builtin_sym_end,
    ACTIONS(329), 1,
      sym_newline,
    STATE(79), 1,
      aux_sym_source_file_repeat1,
  [1145] = 3,
    ACTIONS(7), 1,
      sym_newline,
    ACTIONS(332), 1,
      ts_builtin_sym_end,
    STATE(79), 1,
      aux_sym_source_file_repeat1,
  [1155] = 3,
    ACTIONS(63), 1,
      anon_sym_LPAREN,
    ACTIONS(334), 1,
      aux_sym_m_dispatch_token1,
    STATE(41), 1,
      sym_list,
  [1165] = 3,
    ACTIONS(137), 1,
      anon_sym_LPAREN,
    ACTIONS(336), 1,
      aux_sym_m_dispatch_token1,
    STATE(62), 1,
      sym_list,
  [1175] = 3,
    ACTIONS(7), 1,
      sym_newline,
    ACTIONS(338), 1,
      ts_builtin_sym_end,
    STATE(79), 1,
      aux_sym_source_file_repeat1,
  [1185] = 3,
    ACTIONS(7), 1,
      sym_newline,
    ACTIONS(338), 1,
      ts_builtin_sym_end,
    STATE(80), 1,
      aux_sym_source_file_repeat1,
  [1195] = 1,
    ACTIONS(327), 2,
      ts_builtin_sym_end,
      sym_newline,
  [1200] = 1,
    ACTIONS(340), 2,
      ts_builtin_sym_end,
      sym_newline,
  [1205] = 1,
    ACTIONS(342), 1,
      ts_builtin_sym_end,
};

static const uint32_t ts_small_parse_table_map[] = {
  [SMALL_STATE(32)] = 0,
  [SMALL_STATE(33)] = 28,
  [SMALL_STATE(34)] = 56,
  [SMALL_STATE(35)] = 84,
  [SMALL_STATE(36)] = 112,
  [SMALL_STATE(37)] = 140,
  [SMALL_STATE(38)] = 168,
  [SMALL_STATE(39)] = 196,
  [SMALL_STATE(40)] = 224,
  [SMALL_STATE(41)] = 252,
  [SMALL_STATE(42)] = 280,
  [SMALL_STATE(43)] = 308,
  [SMALL_STATE(44)] = 336,
  [SMALL_STATE(45)] = 364,
  [SMALL_STATE(46)] = 392,
  [SMALL_STATE(47)] = 420,
  [SMALL_STATE(48)] = 448,
  [SMALL_STATE(49)] = 476,
  [SMALL_STATE(50)] = 504,
  [SMALL_STATE(51)] = 530,
  [SMALL_STATE(52)] = 556,
  [SMALL_STATE(53)] = 582,
  [SMALL_STATE(54)] = 608,
  [SMALL_STATE(55)] = 634,
  [SMALL_STATE(56)] = 660,
  [SMALL_STATE(57)] = 686,
  [SMALL_STATE(58)] = 712,
  [SMALL_STATE(59)] = 738,
  [SMALL_STATE(60)] = 764,
  [SMALL_STATE(61)] = 790,
  [SMALL_STATE(62)] = 816,
  [SMALL_STATE(63)] = 842,
  [SMALL_STATE(64)] = 868,
  [SMALL_STATE(65)] = 894,
  [SMALL_STATE(66)] = 920,
  [SMALL_STATE(67)] = 946,
  [SMALL_STATE(68)] = 972,
  [SMALL_STATE(69)] = 1001,
  [SMALL_STATE(70)] = 1021,
  [SMALL_STATE(71)] = 1041,
  [SMALL_STATE(72)] = 1058,
  [SMALL_STATE(73)] = 1069,
  [SMALL_STATE(74)] = 1080,
  [SMALL_STATE(75)] = 1091,
  [SMALL_STATE(76)] = 1102,
  [SMALL_STATE(77)] = 1113,
  [SMALL_STATE(78)] = 1124,
  [SMALL_STATE(79)] = 1135,
  [SMALL_STATE(80)] = 1145,
  [SMALL_STATE(81)] = 1155,
  [SMALL_STATE(82)] = 1165,
  [SMALL_STATE(83)] = 1175,
  [SMALL_STATE(84)] = 1185,
  [SMALL_STATE(85)] = 1195,
  [SMALL_STATE(86)] = 1200,
  [SMALL_STATE(87)] = 1205,
};

static const TSParseActionEntry ts_parse_actions[] = {
  [0] = {.entry = {.count = 0, .reusable = false}},
  [1] = {.entry = {.count = 1, .reusable = false}}, RECOVER(),
  [3] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_source_file, 0),
  [5] = {.entry = {.count = 1, .reusable = true}}, SHIFT(71),
  [7] = {.entry = {.count = 1, .reusable = true}}, SHIFT(68),
  [9] = {.entry = {.count = 1, .reusable = false}}, SHIFT(70),
  [11] = {.entry = {.count = 1, .reusable = true}}, SHIFT(70),
  [13] = {.entry = {.count = 1, .reusable = true}}, SHIFT(14),
  [15] = {.entry = {.count = 1, .reusable = true}}, SHIFT(17),
  [17] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_list_repeat1, 2), SHIFT_REPEAT(2),
  [20] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_list_repeat1, 2), SHIFT_REPEAT(16),
  [23] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_list_repeat1, 2),
  [25] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_list_repeat1, 2), SHIFT_REPEAT(11),
  [28] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_list_repeat1, 2), SHIFT_REPEAT(12),
  [31] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_list_repeat1, 2), SHIFT_REPEAT(31),
  [34] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_list_repeat1, 2), SHIFT_REPEAT(30),
  [37] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_list_repeat1, 2), SHIFT_REPEAT(26),
  [40] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_list_repeat1, 2), SHIFT_REPEAT(22),
  [43] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_list_repeat1, 2), SHIFT_REPEAT(27),
  [46] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_list_repeat1, 2), SHIFT_REPEAT(24),
  [49] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_list_repeat1, 2), SHIFT_REPEAT(81),
  [52] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_list_repeat1, 2), SHIFT_REPEAT(76),
  [55] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_list_repeat1, 2), SHIFT_REPEAT(46),
  [58] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_list_repeat1, 2), SHIFT_REPEAT(45),
  [61] = {.entry = {.count = 1, .reusable = true}}, SHIFT(2),
  [63] = {.entry = {.count = 1, .reusable = true}}, SHIFT(16),
  [65] = {.entry = {.count = 1, .reusable = true}}, SHIFT(11),
  [67] = {.entry = {.count = 1, .reusable = true}}, SHIFT(12),
  [69] = {.entry = {.count = 1, .reusable = true}}, SHIFT(66),
  [71] = {.entry = {.count = 1, .reusable = true}}, SHIFT(31),
  [73] = {.entry = {.count = 1, .reusable = true}}, SHIFT(30),
  [75] = {.entry = {.count = 1, .reusable = true}}, SHIFT(26),
  [77] = {.entry = {.count = 1, .reusable = false}}, SHIFT(22),
  [79] = {.entry = {.count = 1, .reusable = true}}, SHIFT(27),
  [81] = {.entry = {.count = 1, .reusable = true}}, SHIFT(24),
  [83] = {.entry = {.count = 1, .reusable = true}}, SHIFT(81),
  [85] = {.entry = {.count = 1, .reusable = true}}, SHIFT(76),
  [87] = {.entry = {.count = 1, .reusable = false}}, SHIFT(46),
  [89] = {.entry = {.count = 1, .reusable = false}}, SHIFT(45),
  [91] = {.entry = {.count = 1, .reusable = true}}, SHIFT(8),
  [93] = {.entry = {.count = 1, .reusable = true}}, SHIFT(54),
  [95] = {.entry = {.count = 1, .reusable = true}}, SHIFT(61),
  [97] = {.entry = {.count = 1, .reusable = true}}, SHIFT(5),
  [99] = {.entry = {.count = 1, .reusable = true}}, SHIFT(64),
  [101] = {.entry = {.count = 1, .reusable = true}}, SHIFT(47),
  [103] = {.entry = {.count = 1, .reusable = true}}, SHIFT(65),
  [105] = {.entry = {.count = 1, .reusable = true}}, SHIFT(43),
  [107] = {.entry = {.count = 1, .reusable = true}}, SHIFT(48),
  [109] = {.entry = {.count = 1, .reusable = true}}, SHIFT(7),
  [111] = {.entry = {.count = 1, .reusable = true}}, SHIFT(34),
  [113] = {.entry = {.count = 1, .reusable = true}}, SHIFT(10),
  [115] = {.entry = {.count = 1, .reusable = true}}, SHIFT(35),
  [117] = {.entry = {.count = 1, .reusable = true}}, SHIFT(3),
  [119] = {.entry = {.count = 1, .reusable = true}}, SHIFT(55),
  [121] = {.entry = {.count = 1, .reusable = true}}, SHIFT(15),
  [123] = {.entry = {.count = 1, .reusable = true}}, SHIFT(73),
  [125] = {.entry = {.count = 1, .reusable = true}}, SHIFT(72),
  [127] = {.entry = {.count = 1, .reusable = true}}, SHIFT(9),
  [129] = {.entry = {.count = 1, .reusable = true}}, SHIFT(33),
  [131] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_command, 1),
  [133] = {.entry = {.count = 1, .reusable = true}}, SHIFT(19),
  [135] = {.entry = {.count = 1, .reusable = false}}, SHIFT(19),
  [137] = {.entry = {.count = 1, .reusable = true}}, SHIFT(6),
  [139] = {.entry = {.count = 1, .reusable = true}}, SHIFT(4),
  [141] = {.entry = {.count = 1, .reusable = true}}, SHIFT(13),
  [143] = {.entry = {.count = 1, .reusable = true}}, SHIFT(25),
  [145] = {.entry = {.count = 1, .reusable = true}}, SHIFT(29),
  [147] = {.entry = {.count = 1, .reusable = true}}, SHIFT(28),
  [149] = {.entry = {.count = 1, .reusable = false}}, SHIFT(20),
  [151] = {.entry = {.count = 1, .reusable = true}}, SHIFT(21),
  [153] = {.entry = {.count = 1, .reusable = true}}, SHIFT(23),
  [155] = {.entry = {.count = 1, .reusable = true}}, SHIFT(82),
  [157] = {.entry = {.count = 1, .reusable = true}}, SHIFT(77),
  [159] = {.entry = {.count = 1, .reusable = false}}, SHIFT(50),
  [161] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_command_repeat1, 2),
  [163] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_command_repeat1, 2), SHIFT_REPEAT(18),
  [166] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_command_repeat1, 2), SHIFT_REPEAT(18),
  [169] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_command_repeat1, 2), SHIFT_REPEAT(6),
  [172] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_command_repeat1, 2), SHIFT_REPEAT(4),
  [175] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_command_repeat1, 2), SHIFT_REPEAT(13),
  [178] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_command_repeat1, 2), SHIFT_REPEAT(25),
  [181] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_command_repeat1, 2), SHIFT_REPEAT(29),
  [184] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_command_repeat1, 2), SHIFT_REPEAT(28),
  [187] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_command_repeat1, 2), SHIFT_REPEAT(20),
  [190] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_command_repeat1, 2), SHIFT_REPEAT(21),
  [193] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_command_repeat1, 2), SHIFT_REPEAT(23),
  [196] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_command_repeat1, 2), SHIFT_REPEAT(82),
  [199] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_command_repeat1, 2), SHIFT_REPEAT(77),
  [202] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_command_repeat1, 2), SHIFT_REPEAT(50),
  [205] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_command, 2),
  [207] = {.entry = {.count = 1, .reusable = true}}, SHIFT(18),
  [209] = {.entry = {.count = 1, .reusable = false}}, SHIFT(18),
  [211] = {.entry = {.count = 1, .reusable = false}}, SHIFT(52),
  [213] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_m_quasiquote, 2),
  [215] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_m_quasiquote, 2),
  [217] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_list, 2),
  [219] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_list, 2),
  [221] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_bracket_list, 2),
  [223] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_bracket_list, 2),
  [225] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_map, 2),
  [227] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_map, 2),
  [229] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_m_quote, 2),
  [231] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_m_quote, 2),
  [233] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_m_unquote_splicing, 2),
  [235] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_m_unquote_splicing, 2),
  [237] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_m_unquote, 2),
  [239] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_m_unquote, 2),
  [241] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_m_get, 2),
  [243] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_m_get, 2),
  [245] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_m_top, 2),
  [247] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_m_top, 2),
  [249] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_m_dispatch, 2),
  [251] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_m_dispatch, 2),
  [253] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_string, 2),
  [255] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_string, 2),
  [257] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_list, 3),
  [259] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_list, 3),
  [261] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_reader_macro, 1),
  [263] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_reader_macro, 1),
  [265] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_expression, 1),
  [267] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_expression, 1),
  [269] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_number, 1),
  [271] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_number, 1),
  [273] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_bracket_list, 3),
  [275] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_bracket_list, 3),
  [277] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_map, 3),
  [279] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_map, 3),
  [281] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_string, 3),
  [283] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_string, 3),
  [285] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 1),
  [287] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym__line_repeat1, 2),
  [289] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym__line_repeat1, 2), SHIFT_REPEAT(69),
  [292] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym__line_repeat1, 2), SHIFT_REPEAT(69),
  [295] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym__line_repeat1, 2), SHIFT_REPEAT(14),
  [298] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__line, 1),
  [300] = {.entry = {.count = 1, .reusable = true}}, SHIFT(69),
  [302] = {.entry = {.count = 1, .reusable = false}}, SHIFT(69),
  [304] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__text, 1),
  [306] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__text, 1),
  [308] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_string_repeat1, 2),
  [310] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_string_repeat1, 2), SHIFT_REPEAT(74),
  [313] = {.entry = {.count = 1, .reusable = true}}, SHIFT(49),
  [315] = {.entry = {.count = 1, .reusable = true}}, SHIFT(74),
  [317] = {.entry = {.count = 1, .reusable = true}}, SHIFT(42),
  [319] = {.entry = {.count = 1, .reusable = true}}, SHIFT(75),
  [321] = {.entry = {.count = 1, .reusable = true}}, SHIFT(63),
  [323] = {.entry = {.count = 1, .reusable = true}}, SHIFT(78),
  [325] = {.entry = {.count = 1, .reusable = true}}, SHIFT(67),
  [327] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2),
  [329] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2), SHIFT_REPEAT(68),
  [332] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_source_file, 2),
  [334] = {.entry = {.count = 1, .reusable = true}}, SHIFT(41),
  [336] = {.entry = {.count = 1, .reusable = true}}, SHIFT(62),
  [338] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_source_file, 1),
  [340] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__line, 2),
  [342] = {.entry = {.count = 1, .reusable = true}},  ACCEPT_INPUT(),
};

#ifdef __cplusplus
extern "C" {
#endif
#ifdef _WIN32
#define extern __declspec(dllexport)
#endif

extern const TSLanguage *tree_sitter_tpl(void) {
  static const TSLanguage language = {
    .version = LANGUAGE_VERSION,
    .symbol_count = SYMBOL_COUNT,
    .alias_count = ALIAS_COUNT,
    .token_count = TOKEN_COUNT,
    .external_token_count = EXTERNAL_TOKEN_COUNT,
    .state_count = STATE_COUNT,
    .large_state_count = LARGE_STATE_COUNT,
    .production_id_count = PRODUCTION_ID_COUNT,
    .field_count = FIELD_COUNT,
    .max_alias_sequence_length = MAX_ALIAS_SEQUENCE_LENGTH,
    .parse_table = &ts_parse_table[0][0],
    .small_parse_table = ts_small_parse_table,
    .small_parse_table_map = ts_small_parse_table_map,
    .parse_actions = ts_parse_actions,
    .symbol_names = ts_symbol_names,
    .symbol_metadata = ts_symbol_metadata,
    .public_symbol_map = ts_symbol_map,
    .alias_map = ts_non_terminal_alias_map,
    .alias_sequences = &ts_alias_sequences[0][0],
    .lex_modes = ts_lex_modes,
    .lex_fn = ts_lex,
    .primary_state_ids = ts_primary_state_ids,
  };
  return &language;
}
#ifdef __cplusplus
}
#endif
