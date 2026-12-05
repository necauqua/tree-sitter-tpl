#include <tree_sitter/parser.h>

#if defined(__GNUC__) || defined(__clang__)
#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Wmissing-field-initializers"
#endif

#define LANGUAGE_VERSION 14
#define STATE_COUNT 86
#define LARGE_STATE_COUNT 34
#define SYMBOL_COUNT 55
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
  sym_map = 38,
  sym_expression = 39,
  sym_reader_macro = 40,
  sym_m_quote = 41,
  sym_m_quasiquote = 42,
  sym_m_unquote_splicing = 43,
  sym_m_unquote = 44,
  sym_m_get = 45,
  sym_m_top = 46,
  sym_m_dispatch = 47,
  sym_string = 48,
  sym_number = 49,
  aux_sym_source_file_repeat1 = 50,
  aux_sym__line_repeat1 = 51,
  aux_sym_command_repeat1 = 52,
  aux_sym_list_repeat1 = 53,
  aux_sym_string_repeat1 = 54,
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
  [6] = 3,
  [7] = 7,
  [8] = 8,
  [9] = 9,
  [10] = 7,
  [11] = 7,
  [12] = 3,
  [13] = 4,
  [14] = 8,
  [15] = 5,
  [16] = 8,
  [17] = 9,
  [18] = 9,
  [19] = 19,
  [20] = 20,
  [21] = 21,
  [22] = 22,
  [23] = 23,
  [24] = 22,
  [25] = 25,
  [26] = 26,
  [27] = 27,
  [28] = 28,
  [29] = 26,
  [30] = 25,
  [31] = 23,
  [32] = 27,
  [33] = 28,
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
  [50] = 45,
  [51] = 44,
  [52] = 43,
  [53] = 34,
  [54] = 35,
  [55] = 36,
  [56] = 37,
  [57] = 38,
  [58] = 39,
  [59] = 40,
  [60] = 41,
  [61] = 46,
  [62] = 47,
  [63] = 48,
  [64] = 49,
  [65] = 42,
  [66] = 66,
  [67] = 67,
  [68] = 68,
  [69] = 69,
  [70] = 49,
  [71] = 48,
  [72] = 72,
  [73] = 73,
  [74] = 74,
  [75] = 75,
  [76] = 75,
  [77] = 74,
  [78] = 73,
  [79] = 79,
  [80] = 80,
  [81] = 81,
  [82] = 82,
  [83] = 83,
  [84] = 84,
  [85] = 85,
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
  return (c < 160
    ? (c < ')'
      ? (c < ' '
        ? (c < 11
          ? c == '\t'
          : c <= '\f')
        : (c <= ' ' || c == '"'))
      : (c <= ')' || (c < '}'
        ? (c < '{'
          ? c == ']'
          : c <= '{')
        : (c <= '}' || c == 133))))
    : (c <= 160 || (c < 8239
      ? (c < 8192
        ? (c < 5760
          ? c == 847
          : c <= 5760)
        : (c <= 8202 || (c >= 8232 && c <= 8233)))
      : (c <= 8239 || (c < 12288
        ? c == 8287
        : (c <= 12288 || c == 917504))))));
}

static inline bool aux_sym_m_dispatch_token1_character_set_1(int32_t c) {
  return (c < 133
    ? (c < ')'
      ? (c < ' '
        ? (c < '\t'
          ? c == 0
          : c <= '\r')
        : (c <= ' ' || c == '"'))
      : (c <= ')' || (c < '{'
        ? (c < ']'
          ? c == ';'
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
      if (lookahead == '.') ADVANCE(23);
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
      if (lookahead != 0) ADVANCE(26);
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
      if (lookahead == '[') ADVANCE(37);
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
      if (lookahead == '[') ADVANCE(37);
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
      if (lookahead == '-') ADVANCE(21);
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
      if (lookahead == '[') ADVANCE(37);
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
      if (lookahead == '.') ADVANCE(23);
      if (lookahead == '0') ADVANCE(52);
      if (lookahead == '(' ||
          lookahead == '[') ADVANCE(29);
      if (lookahead == ')' ||
          lookahead == ']' ||
          lookahead == '{' ||
          lookahead == '}') ADVANCE(27);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(53);
      if (!aux_sym__command_argument_token1_character_set_1(lookahead)) ADVANCE(26);
      END_STATE();
    case 21:
      ACCEPT_TOKEN(aux_sym__command_argument_token1);
      if (lookahead == '.') ADVANCE(28);
      if (lookahead == '0') ADVANCE(56);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(57);
      if (!aux_sym__command_argument_token1_character_set_1(lookahead)) ADVANCE(29);
      END_STATE();
    case 22:
      ACCEPT_TOKEN(aux_sym__command_argument_token1);
      if (lookahead == '(' ||
          lookahead == '[') ADVANCE(29);
      if (lookahead == '+' ||
          lookahead == '-') ADVANCE(24);
      if (lookahead == ')' ||
          lookahead == ']' ||
          lookahead == '{' ||
          lookahead == '}') ADVANCE(27);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(62);
      if (!aux_sym__command_argument_token1_character_set_1(lookahead)) ADVANCE(26);
      END_STATE();
    case 23:
      ACCEPT_TOKEN(aux_sym__command_argument_token1);
      if (lookahead == '(' ||
          lookahead == '[') ADVANCE(29);
      if (lookahead == ')' ||
          lookahead == ']' ||
          lookahead == '{' ||
          lookahead == '}') ADVANCE(27);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(61);
      if (!aux_sym__command_argument_token1_character_set_1(lookahead)) ADVANCE(26);
      END_STATE();
    case 24:
      ACCEPT_TOKEN(aux_sym__command_argument_token1);
      if (lookahead == '(' ||
          lookahead == '[') ADVANCE(29);
      if (lookahead == ')' ||
          lookahead == ']' ||
          lookahead == '{' ||
          lookahead == '}') ADVANCE(27);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(62);
      if (!aux_sym__command_argument_token1_character_set_1(lookahead)) ADVANCE(26);
      END_STATE();
    case 25:
      ACCEPT_TOKEN(aux_sym__command_argument_token1);
      if (lookahead == '(' ||
          lookahead == '[') ADVANCE(29);
      if (lookahead == ')' ||
          lookahead == ']' ||
          lookahead == '{' ||
          lookahead == '}') ADVANCE(27);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(58);
      if (!aux_sym__command_argument_token1_character_set_1(lookahead)) ADVANCE(26);
      END_STATE();
    case 26:
      ACCEPT_TOKEN(aux_sym__command_argument_token1);
      if (lookahead == '(' ||
          lookahead == '[') ADVANCE(29);
      if (lookahead == ')' ||
          lookahead == ']' ||
          lookahead == '{' ||
          lookahead == '}') ADVANCE(27);
      if (!aux_sym__command_argument_token1_character_set_1(lookahead)) ADVANCE(26);
      END_STATE();
    case 27:
      ACCEPT_TOKEN(aux_sym__command_argument_token1);
      if (lookahead == '(' ||
          lookahead == '[') ADVANCE(29);
      if (!aux_sym__command_argument_token1_character_set_1(lookahead)) ADVANCE(27);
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
          lookahead != ';' &&
          lookahead != '[') ADVANCE(81);
      END_STATE();
    case 31:
      ACCEPT_TOKEN(sym_freetext);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != '(' &&
          lookahead != ';' &&
          lookahead != '[') ADVANCE(31);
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
      if (lookahead == 'x') ADVANCE(25);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(22);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(53);
      END_STATE();
    case 53:
      ACCEPT_TOKEN(sym_int);
      if (lookahead == '%') ADVANCE(67);
      if (lookahead == '.') ADVANCE(61);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(22);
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
          lookahead == 'e') ADVANCE(22);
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
  [17] = {.lex_state = 1},
  [18] = {.lex_state = 1},
  [19] = {.lex_state = 14},
  [20] = {.lex_state = 14},
  [21] = {.lex_state = 14},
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
  [66] = {.lex_state = 13},
  [67] = {.lex_state = 15},
  [68] = {.lex_state = 15},
  [69] = {.lex_state = 13},
  [70] = {.lex_state = 15},
  [71] = {.lex_state = 15},
  [72] = {.lex_state = 2},
  [73] = {.lex_state = 2},
  [74] = {.lex_state = 3},
  [75] = {.lex_state = 2},
  [76] = {.lex_state = 2},
  [77] = {.lex_state = 3},
  [78] = {.lex_state = 2},
  [79] = {.lex_state = 0},
  [80] = {.lex_state = 0},
  [81] = {.lex_state = 0},
  [82] = {.lex_state = 0},
  [83] = {.lex_state = 0},
  [84] = {.lex_state = 0},
  [85] = {.lex_state = 0},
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
    [sym_source_file] = STATE(85),
    [sym__line] = STATE(82),
    [sym__text] = STATE(68),
    [sym_command] = STATE(82),
    [sym_list] = STATE(68),
    [aux_sym_source_file_repeat1] = STATE(81),
    [aux_sym__line_repeat1] = STATE(68),
    [ts_builtin_sym_end] = ACTIONS(3),
    [aux_sym__line_token1] = ACTIONS(5),
    [sym_newline] = ACTIONS(7),
    [sym_freetext] = ACTIONS(9),
    [sym_comment] = ACTIONS(11),
    [anon_sym_LPAREN] = ACTIONS(13),
    [anon_sym_LBRACK] = ACTIONS(15),
    [sym_command_identifier] = ACTIONS(17),
  },
  [2] = {
    [sym__list_item] = STATE(2),
    [sym_list] = STATE(44),
    [sym_map] = STATE(44),
    [sym_expression] = STATE(2),
    [sym_reader_macro] = STATE(44),
    [sym_m_quote] = STATE(45),
    [sym_m_quasiquote] = STATE(45),
    [sym_m_unquote_splicing] = STATE(45),
    [sym_m_unquote] = STATE(45),
    [sym_m_get] = STATE(45),
    [sym_m_top] = STATE(45),
    [sym_m_dispatch] = STATE(45),
    [sym_string] = STATE(44),
    [sym_number] = STATE(44),
    [aux_sym_list_repeat1] = STATE(2),
    [aux_sym__line_token1] = ACTIONS(19),
    [sym_newline] = ACTIONS(19),
    [sym_comment] = ACTIONS(19),
    [anon_sym_LPAREN] = ACTIONS(22),
    [anon_sym_RPAREN] = ACTIONS(25),
    [anon_sym_LBRACK] = ACTIONS(27),
    [anon_sym_RBRACK] = ACTIONS(25),
    [anon_sym_LBRACE] = ACTIONS(30),
    [anon_sym_RBRACE] = ACTIONS(25),
    [anon_sym_SQUOTE] = ACTIONS(33),
    [anon_sym_BQUOTE] = ACTIONS(36),
    [anon_sym_TILDE_AT] = ACTIONS(39),
    [anon_sym_TILDE] = ACTIONS(42),
    [anon_sym_PERCENT] = ACTIONS(45),
    [anon_sym_CARET] = ACTIONS(48),
    [anon_sym_POUND] = ACTIONS(51),
    [anon_sym_DQUOTE] = ACTIONS(54),
    [sym_int] = ACTIONS(57),
    [sym_hex] = ACTIONS(57),
    [sym_float] = ACTIONS(57),
    [sym_percent] = ACTIONS(60),
    [sym_number_word] = ACTIONS(60),
    [sym_identifier] = ACTIONS(60),
  },
  [3] = {
    [sym__list_item] = STATE(18),
    [sym_list] = STATE(44),
    [sym_map] = STATE(44),
    [sym_expression] = STATE(18),
    [sym_reader_macro] = STATE(44),
    [sym_m_quote] = STATE(45),
    [sym_m_quasiquote] = STATE(45),
    [sym_m_unquote_splicing] = STATE(45),
    [sym_m_unquote] = STATE(45),
    [sym_m_get] = STATE(45),
    [sym_m_top] = STATE(45),
    [sym_m_dispatch] = STATE(45),
    [sym_string] = STATE(44),
    [sym_number] = STATE(44),
    [aux_sym_list_repeat1] = STATE(18),
    [aux_sym__line_token1] = ACTIONS(63),
    [sym_newline] = ACTIONS(63),
    [sym_comment] = ACTIONS(63),
    [anon_sym_LPAREN] = ACTIONS(65),
    [anon_sym_RPAREN] = ACTIONS(67),
    [anon_sym_LBRACK] = ACTIONS(69),
    [anon_sym_LBRACE] = ACTIONS(71),
    [anon_sym_SQUOTE] = ACTIONS(73),
    [anon_sym_BQUOTE] = ACTIONS(75),
    [anon_sym_TILDE_AT] = ACTIONS(77),
    [anon_sym_TILDE] = ACTIONS(79),
    [anon_sym_PERCENT] = ACTIONS(81),
    [anon_sym_CARET] = ACTIONS(83),
    [anon_sym_POUND] = ACTIONS(85),
    [anon_sym_DQUOTE] = ACTIONS(87),
    [sym_int] = ACTIONS(89),
    [sym_hex] = ACTIONS(89),
    [sym_float] = ACTIONS(89),
    [sym_percent] = ACTIONS(91),
    [sym_number_word] = ACTIONS(91),
    [sym_identifier] = ACTIONS(91),
  },
  [4] = {
    [sym__list_item] = STATE(2),
    [sym_list] = STATE(44),
    [sym_map] = STATE(44),
    [sym_expression] = STATE(2),
    [sym_reader_macro] = STATE(44),
    [sym_m_quote] = STATE(45),
    [sym_m_quasiquote] = STATE(45),
    [sym_m_unquote_splicing] = STATE(45),
    [sym_m_unquote] = STATE(45),
    [sym_m_get] = STATE(45),
    [sym_m_top] = STATE(45),
    [sym_m_dispatch] = STATE(45),
    [sym_string] = STATE(44),
    [sym_number] = STATE(44),
    [aux_sym_list_repeat1] = STATE(2),
    [aux_sym__line_token1] = ACTIONS(93),
    [sym_newline] = ACTIONS(93),
    [sym_comment] = ACTIONS(93),
    [anon_sym_LPAREN] = ACTIONS(65),
    [anon_sym_LBRACK] = ACTIONS(69),
    [anon_sym_LBRACE] = ACTIONS(71),
    [anon_sym_RBRACE] = ACTIONS(95),
    [anon_sym_SQUOTE] = ACTIONS(73),
    [anon_sym_BQUOTE] = ACTIONS(75),
    [anon_sym_TILDE_AT] = ACTIONS(77),
    [anon_sym_TILDE] = ACTIONS(79),
    [anon_sym_PERCENT] = ACTIONS(81),
    [anon_sym_CARET] = ACTIONS(83),
    [anon_sym_POUND] = ACTIONS(85),
    [anon_sym_DQUOTE] = ACTIONS(87),
    [sym_int] = ACTIONS(89),
    [sym_hex] = ACTIONS(89),
    [sym_float] = ACTIONS(89),
    [sym_percent] = ACTIONS(91),
    [sym_number_word] = ACTIONS(91),
    [sym_identifier] = ACTIONS(91),
  },
  [5] = {
    [sym__list_item] = STATE(13),
    [sym_list] = STATE(44),
    [sym_map] = STATE(44),
    [sym_expression] = STATE(13),
    [sym_reader_macro] = STATE(44),
    [sym_m_quote] = STATE(45),
    [sym_m_quasiquote] = STATE(45),
    [sym_m_unquote_splicing] = STATE(45),
    [sym_m_unquote] = STATE(45),
    [sym_m_get] = STATE(45),
    [sym_m_top] = STATE(45),
    [sym_m_dispatch] = STATE(45),
    [sym_string] = STATE(44),
    [sym_number] = STATE(44),
    [aux_sym_list_repeat1] = STATE(13),
    [aux_sym__line_token1] = ACTIONS(97),
    [sym_newline] = ACTIONS(97),
    [sym_comment] = ACTIONS(97),
    [anon_sym_LPAREN] = ACTIONS(65),
    [anon_sym_LBRACK] = ACTIONS(69),
    [anon_sym_LBRACE] = ACTIONS(71),
    [anon_sym_RBRACE] = ACTIONS(99),
    [anon_sym_SQUOTE] = ACTIONS(73),
    [anon_sym_BQUOTE] = ACTIONS(75),
    [anon_sym_TILDE_AT] = ACTIONS(77),
    [anon_sym_TILDE] = ACTIONS(79),
    [anon_sym_PERCENT] = ACTIONS(81),
    [anon_sym_CARET] = ACTIONS(83),
    [anon_sym_POUND] = ACTIONS(85),
    [anon_sym_DQUOTE] = ACTIONS(87),
    [sym_int] = ACTIONS(89),
    [sym_hex] = ACTIONS(89),
    [sym_float] = ACTIONS(89),
    [sym_percent] = ACTIONS(91),
    [sym_number_word] = ACTIONS(91),
    [sym_identifier] = ACTIONS(91),
  },
  [6] = {
    [sym__list_item] = STATE(17),
    [sym_list] = STATE(44),
    [sym_map] = STATE(44),
    [sym_expression] = STATE(17),
    [sym_reader_macro] = STATE(44),
    [sym_m_quote] = STATE(45),
    [sym_m_quasiquote] = STATE(45),
    [sym_m_unquote_splicing] = STATE(45),
    [sym_m_unquote] = STATE(45),
    [sym_m_get] = STATE(45),
    [sym_m_top] = STATE(45),
    [sym_m_dispatch] = STATE(45),
    [sym_string] = STATE(44),
    [sym_number] = STATE(44),
    [aux_sym_list_repeat1] = STATE(17),
    [aux_sym__line_token1] = ACTIONS(101),
    [sym_newline] = ACTIONS(101),
    [sym_comment] = ACTIONS(101),
    [anon_sym_LPAREN] = ACTIONS(65),
    [anon_sym_RPAREN] = ACTIONS(103),
    [anon_sym_LBRACK] = ACTIONS(69),
    [anon_sym_LBRACE] = ACTIONS(71),
    [anon_sym_SQUOTE] = ACTIONS(73),
    [anon_sym_BQUOTE] = ACTIONS(75),
    [anon_sym_TILDE_AT] = ACTIONS(77),
    [anon_sym_TILDE] = ACTIONS(79),
    [anon_sym_PERCENT] = ACTIONS(81),
    [anon_sym_CARET] = ACTIONS(83),
    [anon_sym_POUND] = ACTIONS(85),
    [anon_sym_DQUOTE] = ACTIONS(87),
    [sym_int] = ACTIONS(89),
    [sym_hex] = ACTIONS(89),
    [sym_float] = ACTIONS(89),
    [sym_percent] = ACTIONS(91),
    [sym_number_word] = ACTIONS(91),
    [sym_identifier] = ACTIONS(91),
  },
  [7] = {
    [sym__list_item] = STATE(16),
    [sym_list] = STATE(44),
    [sym_map] = STATE(44),
    [sym_expression] = STATE(16),
    [sym_reader_macro] = STATE(44),
    [sym_m_quote] = STATE(45),
    [sym_m_quasiquote] = STATE(45),
    [sym_m_unquote_splicing] = STATE(45),
    [sym_m_unquote] = STATE(45),
    [sym_m_get] = STATE(45),
    [sym_m_top] = STATE(45),
    [sym_m_dispatch] = STATE(45),
    [sym_string] = STATE(44),
    [sym_number] = STATE(44),
    [aux_sym_list_repeat1] = STATE(16),
    [aux_sym__line_token1] = ACTIONS(105),
    [sym_newline] = ACTIONS(105),
    [sym_comment] = ACTIONS(105),
    [anon_sym_LPAREN] = ACTIONS(65),
    [anon_sym_LBRACK] = ACTIONS(69),
    [anon_sym_RBRACK] = ACTIONS(103),
    [anon_sym_LBRACE] = ACTIONS(71),
    [anon_sym_SQUOTE] = ACTIONS(73),
    [anon_sym_BQUOTE] = ACTIONS(75),
    [anon_sym_TILDE_AT] = ACTIONS(77),
    [anon_sym_TILDE] = ACTIONS(79),
    [anon_sym_PERCENT] = ACTIONS(81),
    [anon_sym_CARET] = ACTIONS(83),
    [anon_sym_POUND] = ACTIONS(85),
    [anon_sym_DQUOTE] = ACTIONS(87),
    [sym_int] = ACTIONS(89),
    [sym_hex] = ACTIONS(89),
    [sym_float] = ACTIONS(89),
    [sym_percent] = ACTIONS(91),
    [sym_number_word] = ACTIONS(91),
    [sym_identifier] = ACTIONS(91),
  },
  [8] = {
    [sym__list_item] = STATE(2),
    [sym_list] = STATE(44),
    [sym_map] = STATE(44),
    [sym_expression] = STATE(2),
    [sym_reader_macro] = STATE(44),
    [sym_m_quote] = STATE(45),
    [sym_m_quasiquote] = STATE(45),
    [sym_m_unquote_splicing] = STATE(45),
    [sym_m_unquote] = STATE(45),
    [sym_m_get] = STATE(45),
    [sym_m_top] = STATE(45),
    [sym_m_dispatch] = STATE(45),
    [sym_string] = STATE(44),
    [sym_number] = STATE(44),
    [aux_sym_list_repeat1] = STATE(2),
    [aux_sym__line_token1] = ACTIONS(93),
    [sym_newline] = ACTIONS(93),
    [sym_comment] = ACTIONS(93),
    [anon_sym_LPAREN] = ACTIONS(65),
    [anon_sym_LBRACK] = ACTIONS(69),
    [anon_sym_RBRACK] = ACTIONS(107),
    [anon_sym_LBRACE] = ACTIONS(71),
    [anon_sym_SQUOTE] = ACTIONS(73),
    [anon_sym_BQUOTE] = ACTIONS(75),
    [anon_sym_TILDE_AT] = ACTIONS(77),
    [anon_sym_TILDE] = ACTIONS(79),
    [anon_sym_PERCENT] = ACTIONS(81),
    [anon_sym_CARET] = ACTIONS(83),
    [anon_sym_POUND] = ACTIONS(85),
    [anon_sym_DQUOTE] = ACTIONS(87),
    [sym_int] = ACTIONS(89),
    [sym_hex] = ACTIONS(89),
    [sym_float] = ACTIONS(89),
    [sym_percent] = ACTIONS(91),
    [sym_number_word] = ACTIONS(91),
    [sym_identifier] = ACTIONS(91),
  },
  [9] = {
    [sym__list_item] = STATE(2),
    [sym_list] = STATE(44),
    [sym_map] = STATE(44),
    [sym_expression] = STATE(2),
    [sym_reader_macro] = STATE(44),
    [sym_m_quote] = STATE(45),
    [sym_m_quasiquote] = STATE(45),
    [sym_m_unquote_splicing] = STATE(45),
    [sym_m_unquote] = STATE(45),
    [sym_m_get] = STATE(45),
    [sym_m_top] = STATE(45),
    [sym_m_dispatch] = STATE(45),
    [sym_string] = STATE(44),
    [sym_number] = STATE(44),
    [aux_sym_list_repeat1] = STATE(2),
    [aux_sym__line_token1] = ACTIONS(93),
    [sym_newline] = ACTIONS(93),
    [sym_comment] = ACTIONS(93),
    [anon_sym_LPAREN] = ACTIONS(65),
    [anon_sym_RPAREN] = ACTIONS(107),
    [anon_sym_LBRACK] = ACTIONS(69),
    [anon_sym_LBRACE] = ACTIONS(71),
    [anon_sym_SQUOTE] = ACTIONS(73),
    [anon_sym_BQUOTE] = ACTIONS(75),
    [anon_sym_TILDE_AT] = ACTIONS(77),
    [anon_sym_TILDE] = ACTIONS(79),
    [anon_sym_PERCENT] = ACTIONS(81),
    [anon_sym_CARET] = ACTIONS(83),
    [anon_sym_POUND] = ACTIONS(85),
    [anon_sym_DQUOTE] = ACTIONS(87),
    [sym_int] = ACTIONS(89),
    [sym_hex] = ACTIONS(89),
    [sym_float] = ACTIONS(89),
    [sym_percent] = ACTIONS(91),
    [sym_number_word] = ACTIONS(91),
    [sym_identifier] = ACTIONS(91),
  },
  [10] = {
    [sym__list_item] = STATE(8),
    [sym_list] = STATE(44),
    [sym_map] = STATE(44),
    [sym_expression] = STATE(8),
    [sym_reader_macro] = STATE(44),
    [sym_m_quote] = STATE(45),
    [sym_m_quasiquote] = STATE(45),
    [sym_m_unquote_splicing] = STATE(45),
    [sym_m_unquote] = STATE(45),
    [sym_m_get] = STATE(45),
    [sym_m_top] = STATE(45),
    [sym_m_dispatch] = STATE(45),
    [sym_string] = STATE(44),
    [sym_number] = STATE(44),
    [aux_sym_list_repeat1] = STATE(8),
    [aux_sym__line_token1] = ACTIONS(109),
    [sym_newline] = ACTIONS(109),
    [sym_comment] = ACTIONS(109),
    [anon_sym_LPAREN] = ACTIONS(65),
    [anon_sym_LBRACK] = ACTIONS(69),
    [anon_sym_RBRACK] = ACTIONS(111),
    [anon_sym_LBRACE] = ACTIONS(71),
    [anon_sym_SQUOTE] = ACTIONS(73),
    [anon_sym_BQUOTE] = ACTIONS(75),
    [anon_sym_TILDE_AT] = ACTIONS(77),
    [anon_sym_TILDE] = ACTIONS(79),
    [anon_sym_PERCENT] = ACTIONS(81),
    [anon_sym_CARET] = ACTIONS(83),
    [anon_sym_POUND] = ACTIONS(85),
    [anon_sym_DQUOTE] = ACTIONS(87),
    [sym_int] = ACTIONS(89),
    [sym_hex] = ACTIONS(89),
    [sym_float] = ACTIONS(89),
    [sym_percent] = ACTIONS(91),
    [sym_number_word] = ACTIONS(91),
    [sym_identifier] = ACTIONS(91),
  },
  [11] = {
    [sym__list_item] = STATE(14),
    [sym_list] = STATE(44),
    [sym_map] = STATE(44),
    [sym_expression] = STATE(14),
    [sym_reader_macro] = STATE(44),
    [sym_m_quote] = STATE(45),
    [sym_m_quasiquote] = STATE(45),
    [sym_m_unquote_splicing] = STATE(45),
    [sym_m_unquote] = STATE(45),
    [sym_m_get] = STATE(45),
    [sym_m_top] = STATE(45),
    [sym_m_dispatch] = STATE(45),
    [sym_string] = STATE(44),
    [sym_number] = STATE(44),
    [aux_sym_list_repeat1] = STATE(14),
    [aux_sym__line_token1] = ACTIONS(113),
    [sym_newline] = ACTIONS(113),
    [sym_comment] = ACTIONS(113),
    [anon_sym_LPAREN] = ACTIONS(65),
    [anon_sym_LBRACK] = ACTIONS(69),
    [anon_sym_RBRACK] = ACTIONS(67),
    [anon_sym_LBRACE] = ACTIONS(71),
    [anon_sym_SQUOTE] = ACTIONS(73),
    [anon_sym_BQUOTE] = ACTIONS(75),
    [anon_sym_TILDE_AT] = ACTIONS(77),
    [anon_sym_TILDE] = ACTIONS(79),
    [anon_sym_PERCENT] = ACTIONS(81),
    [anon_sym_CARET] = ACTIONS(83),
    [anon_sym_POUND] = ACTIONS(85),
    [anon_sym_DQUOTE] = ACTIONS(87),
    [sym_int] = ACTIONS(89),
    [sym_hex] = ACTIONS(89),
    [sym_float] = ACTIONS(89),
    [sym_percent] = ACTIONS(91),
    [sym_number_word] = ACTIONS(91),
    [sym_identifier] = ACTIONS(91),
  },
  [12] = {
    [sym__list_item] = STATE(9),
    [sym_list] = STATE(44),
    [sym_map] = STATE(44),
    [sym_expression] = STATE(9),
    [sym_reader_macro] = STATE(44),
    [sym_m_quote] = STATE(45),
    [sym_m_quasiquote] = STATE(45),
    [sym_m_unquote_splicing] = STATE(45),
    [sym_m_unquote] = STATE(45),
    [sym_m_get] = STATE(45),
    [sym_m_top] = STATE(45),
    [sym_m_dispatch] = STATE(45),
    [sym_string] = STATE(44),
    [sym_number] = STATE(44),
    [aux_sym_list_repeat1] = STATE(9),
    [aux_sym__line_token1] = ACTIONS(115),
    [sym_newline] = ACTIONS(115),
    [sym_comment] = ACTIONS(115),
    [anon_sym_LPAREN] = ACTIONS(65),
    [anon_sym_RPAREN] = ACTIONS(111),
    [anon_sym_LBRACK] = ACTIONS(69),
    [anon_sym_LBRACE] = ACTIONS(71),
    [anon_sym_SQUOTE] = ACTIONS(73),
    [anon_sym_BQUOTE] = ACTIONS(75),
    [anon_sym_TILDE_AT] = ACTIONS(77),
    [anon_sym_TILDE] = ACTIONS(79),
    [anon_sym_PERCENT] = ACTIONS(81),
    [anon_sym_CARET] = ACTIONS(83),
    [anon_sym_POUND] = ACTIONS(85),
    [anon_sym_DQUOTE] = ACTIONS(87),
    [sym_int] = ACTIONS(89),
    [sym_hex] = ACTIONS(89),
    [sym_float] = ACTIONS(89),
    [sym_percent] = ACTIONS(91),
    [sym_number_word] = ACTIONS(91),
    [sym_identifier] = ACTIONS(91),
  },
  [13] = {
    [sym__list_item] = STATE(2),
    [sym_list] = STATE(44),
    [sym_map] = STATE(44),
    [sym_expression] = STATE(2),
    [sym_reader_macro] = STATE(44),
    [sym_m_quote] = STATE(45),
    [sym_m_quasiquote] = STATE(45),
    [sym_m_unquote_splicing] = STATE(45),
    [sym_m_unquote] = STATE(45),
    [sym_m_get] = STATE(45),
    [sym_m_top] = STATE(45),
    [sym_m_dispatch] = STATE(45),
    [sym_string] = STATE(44),
    [sym_number] = STATE(44),
    [aux_sym_list_repeat1] = STATE(2),
    [aux_sym__line_token1] = ACTIONS(93),
    [sym_newline] = ACTIONS(93),
    [sym_comment] = ACTIONS(93),
    [anon_sym_LPAREN] = ACTIONS(65),
    [anon_sym_LBRACK] = ACTIONS(69),
    [anon_sym_LBRACE] = ACTIONS(71),
    [anon_sym_RBRACE] = ACTIONS(117),
    [anon_sym_SQUOTE] = ACTIONS(73),
    [anon_sym_BQUOTE] = ACTIONS(75),
    [anon_sym_TILDE_AT] = ACTIONS(77),
    [anon_sym_TILDE] = ACTIONS(79),
    [anon_sym_PERCENT] = ACTIONS(81),
    [anon_sym_CARET] = ACTIONS(83),
    [anon_sym_POUND] = ACTIONS(85),
    [anon_sym_DQUOTE] = ACTIONS(87),
    [sym_int] = ACTIONS(89),
    [sym_hex] = ACTIONS(89),
    [sym_float] = ACTIONS(89),
    [sym_percent] = ACTIONS(91),
    [sym_number_word] = ACTIONS(91),
    [sym_identifier] = ACTIONS(91),
  },
  [14] = {
    [sym__list_item] = STATE(2),
    [sym_list] = STATE(44),
    [sym_map] = STATE(44),
    [sym_expression] = STATE(2),
    [sym_reader_macro] = STATE(44),
    [sym_m_quote] = STATE(45),
    [sym_m_quasiquote] = STATE(45),
    [sym_m_unquote_splicing] = STATE(45),
    [sym_m_unquote] = STATE(45),
    [sym_m_get] = STATE(45),
    [sym_m_top] = STATE(45),
    [sym_m_dispatch] = STATE(45),
    [sym_string] = STATE(44),
    [sym_number] = STATE(44),
    [aux_sym_list_repeat1] = STATE(2),
    [aux_sym__line_token1] = ACTIONS(93),
    [sym_newline] = ACTIONS(93),
    [sym_comment] = ACTIONS(93),
    [anon_sym_LPAREN] = ACTIONS(65),
    [anon_sym_LBRACK] = ACTIONS(69),
    [anon_sym_RBRACK] = ACTIONS(119),
    [anon_sym_LBRACE] = ACTIONS(71),
    [anon_sym_SQUOTE] = ACTIONS(73),
    [anon_sym_BQUOTE] = ACTIONS(75),
    [anon_sym_TILDE_AT] = ACTIONS(77),
    [anon_sym_TILDE] = ACTIONS(79),
    [anon_sym_PERCENT] = ACTIONS(81),
    [anon_sym_CARET] = ACTIONS(83),
    [anon_sym_POUND] = ACTIONS(85),
    [anon_sym_DQUOTE] = ACTIONS(87),
    [sym_int] = ACTIONS(89),
    [sym_hex] = ACTIONS(89),
    [sym_float] = ACTIONS(89),
    [sym_percent] = ACTIONS(91),
    [sym_number_word] = ACTIONS(91),
    [sym_identifier] = ACTIONS(91),
  },
  [15] = {
    [sym__list_item] = STATE(4),
    [sym_list] = STATE(44),
    [sym_map] = STATE(44),
    [sym_expression] = STATE(4),
    [sym_reader_macro] = STATE(44),
    [sym_m_quote] = STATE(45),
    [sym_m_quasiquote] = STATE(45),
    [sym_m_unquote_splicing] = STATE(45),
    [sym_m_unquote] = STATE(45),
    [sym_m_get] = STATE(45),
    [sym_m_top] = STATE(45),
    [sym_m_dispatch] = STATE(45),
    [sym_string] = STATE(44),
    [sym_number] = STATE(44),
    [aux_sym_list_repeat1] = STATE(4),
    [aux_sym__line_token1] = ACTIONS(121),
    [sym_newline] = ACTIONS(121),
    [sym_comment] = ACTIONS(121),
    [anon_sym_LPAREN] = ACTIONS(65),
    [anon_sym_LBRACK] = ACTIONS(69),
    [anon_sym_LBRACE] = ACTIONS(71),
    [anon_sym_RBRACE] = ACTIONS(123),
    [anon_sym_SQUOTE] = ACTIONS(73),
    [anon_sym_BQUOTE] = ACTIONS(75),
    [anon_sym_TILDE_AT] = ACTIONS(77),
    [anon_sym_TILDE] = ACTIONS(79),
    [anon_sym_PERCENT] = ACTIONS(81),
    [anon_sym_CARET] = ACTIONS(83),
    [anon_sym_POUND] = ACTIONS(85),
    [anon_sym_DQUOTE] = ACTIONS(87),
    [sym_int] = ACTIONS(89),
    [sym_hex] = ACTIONS(89),
    [sym_float] = ACTIONS(89),
    [sym_percent] = ACTIONS(91),
    [sym_number_word] = ACTIONS(91),
    [sym_identifier] = ACTIONS(91),
  },
  [16] = {
    [sym__list_item] = STATE(2),
    [sym_list] = STATE(44),
    [sym_map] = STATE(44),
    [sym_expression] = STATE(2),
    [sym_reader_macro] = STATE(44),
    [sym_m_quote] = STATE(45),
    [sym_m_quasiquote] = STATE(45),
    [sym_m_unquote_splicing] = STATE(45),
    [sym_m_unquote] = STATE(45),
    [sym_m_get] = STATE(45),
    [sym_m_top] = STATE(45),
    [sym_m_dispatch] = STATE(45),
    [sym_string] = STATE(44),
    [sym_number] = STATE(44),
    [aux_sym_list_repeat1] = STATE(2),
    [aux_sym__line_token1] = ACTIONS(93),
    [sym_newline] = ACTIONS(93),
    [sym_comment] = ACTIONS(93),
    [anon_sym_LPAREN] = ACTIONS(65),
    [anon_sym_LBRACK] = ACTIONS(69),
    [anon_sym_RBRACK] = ACTIONS(125),
    [anon_sym_LBRACE] = ACTIONS(71),
    [anon_sym_SQUOTE] = ACTIONS(73),
    [anon_sym_BQUOTE] = ACTIONS(75),
    [anon_sym_TILDE_AT] = ACTIONS(77),
    [anon_sym_TILDE] = ACTIONS(79),
    [anon_sym_PERCENT] = ACTIONS(81),
    [anon_sym_CARET] = ACTIONS(83),
    [anon_sym_POUND] = ACTIONS(85),
    [anon_sym_DQUOTE] = ACTIONS(87),
    [sym_int] = ACTIONS(89),
    [sym_hex] = ACTIONS(89),
    [sym_float] = ACTIONS(89),
    [sym_percent] = ACTIONS(91),
    [sym_number_word] = ACTIONS(91),
    [sym_identifier] = ACTIONS(91),
  },
  [17] = {
    [sym__list_item] = STATE(2),
    [sym_list] = STATE(44),
    [sym_map] = STATE(44),
    [sym_expression] = STATE(2),
    [sym_reader_macro] = STATE(44),
    [sym_m_quote] = STATE(45),
    [sym_m_quasiquote] = STATE(45),
    [sym_m_unquote_splicing] = STATE(45),
    [sym_m_unquote] = STATE(45),
    [sym_m_get] = STATE(45),
    [sym_m_top] = STATE(45),
    [sym_m_dispatch] = STATE(45),
    [sym_string] = STATE(44),
    [sym_number] = STATE(44),
    [aux_sym_list_repeat1] = STATE(2),
    [aux_sym__line_token1] = ACTIONS(93),
    [sym_newline] = ACTIONS(93),
    [sym_comment] = ACTIONS(93),
    [anon_sym_LPAREN] = ACTIONS(65),
    [anon_sym_RPAREN] = ACTIONS(125),
    [anon_sym_LBRACK] = ACTIONS(69),
    [anon_sym_LBRACE] = ACTIONS(71),
    [anon_sym_SQUOTE] = ACTIONS(73),
    [anon_sym_BQUOTE] = ACTIONS(75),
    [anon_sym_TILDE_AT] = ACTIONS(77),
    [anon_sym_TILDE] = ACTIONS(79),
    [anon_sym_PERCENT] = ACTIONS(81),
    [anon_sym_CARET] = ACTIONS(83),
    [anon_sym_POUND] = ACTIONS(85),
    [anon_sym_DQUOTE] = ACTIONS(87),
    [sym_int] = ACTIONS(89),
    [sym_hex] = ACTIONS(89),
    [sym_float] = ACTIONS(89),
    [sym_percent] = ACTIONS(91),
    [sym_number_word] = ACTIONS(91),
    [sym_identifier] = ACTIONS(91),
  },
  [18] = {
    [sym__list_item] = STATE(2),
    [sym_list] = STATE(44),
    [sym_map] = STATE(44),
    [sym_expression] = STATE(2),
    [sym_reader_macro] = STATE(44),
    [sym_m_quote] = STATE(45),
    [sym_m_quasiquote] = STATE(45),
    [sym_m_unquote_splicing] = STATE(45),
    [sym_m_unquote] = STATE(45),
    [sym_m_get] = STATE(45),
    [sym_m_top] = STATE(45),
    [sym_m_dispatch] = STATE(45),
    [sym_string] = STATE(44),
    [sym_number] = STATE(44),
    [aux_sym_list_repeat1] = STATE(2),
    [aux_sym__line_token1] = ACTIONS(93),
    [sym_newline] = ACTIONS(93),
    [sym_comment] = ACTIONS(93),
    [anon_sym_LPAREN] = ACTIONS(65),
    [anon_sym_RPAREN] = ACTIONS(119),
    [anon_sym_LBRACK] = ACTIONS(69),
    [anon_sym_LBRACE] = ACTIONS(71),
    [anon_sym_SQUOTE] = ACTIONS(73),
    [anon_sym_BQUOTE] = ACTIONS(75),
    [anon_sym_TILDE_AT] = ACTIONS(77),
    [anon_sym_TILDE] = ACTIONS(79),
    [anon_sym_PERCENT] = ACTIONS(81),
    [anon_sym_CARET] = ACTIONS(83),
    [anon_sym_POUND] = ACTIONS(85),
    [anon_sym_DQUOTE] = ACTIONS(87),
    [sym_int] = ACTIONS(89),
    [sym_hex] = ACTIONS(89),
    [sym_float] = ACTIONS(89),
    [sym_percent] = ACTIONS(91),
    [sym_number_word] = ACTIONS(91),
    [sym_identifier] = ACTIONS(91),
  },
  [19] = {
    [sym__command_argument] = STATE(19),
    [sym_list] = STATE(19),
    [sym_map] = STATE(19),
    [sym_reader_macro] = STATE(19),
    [sym_m_quote] = STATE(50),
    [sym_m_quasiquote] = STATE(50),
    [sym_m_unquote_splicing] = STATE(50),
    [sym_m_unquote] = STATE(50),
    [sym_m_get] = STATE(50),
    [sym_m_top] = STATE(50),
    [sym_m_dispatch] = STATE(50),
    [sym_string] = STATE(19),
    [sym_number] = STATE(19),
    [aux_sym_command_repeat1] = STATE(19),
    [ts_builtin_sym_end] = ACTIONS(127),
    [aux_sym__line_token1] = ACTIONS(129),
    [sym_newline] = ACTIONS(127),
    [aux_sym__command_argument_token1] = ACTIONS(132),
    [sym_comment] = ACTIONS(129),
    [anon_sym_LPAREN] = ACTIONS(135),
    [anon_sym_LBRACK] = ACTIONS(138),
    [anon_sym_LBRACE] = ACTIONS(141),
    [anon_sym_SQUOTE] = ACTIONS(144),
    [anon_sym_BQUOTE] = ACTIONS(147),
    [anon_sym_TILDE_AT] = ACTIONS(150),
    [anon_sym_TILDE] = ACTIONS(153),
    [anon_sym_PERCENT] = ACTIONS(156),
    [anon_sym_CARET] = ACTIONS(159),
    [anon_sym_POUND] = ACTIONS(162),
    [anon_sym_DQUOTE] = ACTIONS(165),
    [sym_int] = ACTIONS(168),
    [sym_hex] = ACTIONS(168),
    [sym_float] = ACTIONS(168),
    [sym_percent] = ACTIONS(132),
    [sym_command_number_word] = ACTIONS(132),
  },
  [20] = {
    [sym__command_argument] = STATE(19),
    [sym_list] = STATE(19),
    [sym_map] = STATE(19),
    [sym_reader_macro] = STATE(19),
    [sym_m_quote] = STATE(50),
    [sym_m_quasiquote] = STATE(50),
    [sym_m_unquote_splicing] = STATE(50),
    [sym_m_unquote] = STATE(50),
    [sym_m_get] = STATE(50),
    [sym_m_top] = STATE(50),
    [sym_m_dispatch] = STATE(50),
    [sym_string] = STATE(19),
    [sym_number] = STATE(19),
    [aux_sym_command_repeat1] = STATE(19),
    [ts_builtin_sym_end] = ACTIONS(171),
    [aux_sym__line_token1] = ACTIONS(173),
    [sym_newline] = ACTIONS(171),
    [aux_sym__command_argument_token1] = ACTIONS(175),
    [sym_comment] = ACTIONS(173),
    [anon_sym_LPAREN] = ACTIONS(177),
    [anon_sym_LBRACK] = ACTIONS(179),
    [anon_sym_LBRACE] = ACTIONS(181),
    [anon_sym_SQUOTE] = ACTIONS(183),
    [anon_sym_BQUOTE] = ACTIONS(185),
    [anon_sym_TILDE_AT] = ACTIONS(187),
    [anon_sym_TILDE] = ACTIONS(189),
    [anon_sym_PERCENT] = ACTIONS(191),
    [anon_sym_CARET] = ACTIONS(193),
    [anon_sym_POUND] = ACTIONS(195),
    [anon_sym_DQUOTE] = ACTIONS(197),
    [sym_int] = ACTIONS(199),
    [sym_hex] = ACTIONS(199),
    [sym_float] = ACTIONS(199),
    [sym_percent] = ACTIONS(175),
    [sym_command_number_word] = ACTIONS(175),
  },
  [21] = {
    [sym__command_argument] = STATE(20),
    [sym_list] = STATE(20),
    [sym_map] = STATE(20),
    [sym_reader_macro] = STATE(20),
    [sym_m_quote] = STATE(50),
    [sym_m_quasiquote] = STATE(50),
    [sym_m_unquote_splicing] = STATE(50),
    [sym_m_unquote] = STATE(50),
    [sym_m_get] = STATE(50),
    [sym_m_top] = STATE(50),
    [sym_m_dispatch] = STATE(50),
    [sym_string] = STATE(20),
    [sym_number] = STATE(20),
    [aux_sym_command_repeat1] = STATE(20),
    [ts_builtin_sym_end] = ACTIONS(201),
    [aux_sym__line_token1] = ACTIONS(203),
    [sym_newline] = ACTIONS(201),
    [aux_sym__command_argument_token1] = ACTIONS(205),
    [sym_comment] = ACTIONS(203),
    [anon_sym_LPAREN] = ACTIONS(177),
    [anon_sym_LBRACK] = ACTIONS(179),
    [anon_sym_LBRACE] = ACTIONS(181),
    [anon_sym_SQUOTE] = ACTIONS(183),
    [anon_sym_BQUOTE] = ACTIONS(185),
    [anon_sym_TILDE_AT] = ACTIONS(187),
    [anon_sym_TILDE] = ACTIONS(189),
    [anon_sym_PERCENT] = ACTIONS(191),
    [anon_sym_CARET] = ACTIONS(193),
    [anon_sym_POUND] = ACTIONS(195),
    [anon_sym_DQUOTE] = ACTIONS(197),
    [sym_int] = ACTIONS(199),
    [sym_hex] = ACTIONS(199),
    [sym_float] = ACTIONS(199),
    [sym_percent] = ACTIONS(205),
    [sym_command_number_word] = ACTIONS(205),
  },
  [22] = {
    [sym_list] = STATE(44),
    [sym_map] = STATE(44),
    [sym_expression] = STATE(39),
    [sym_reader_macro] = STATE(44),
    [sym_m_quote] = STATE(45),
    [sym_m_quasiquote] = STATE(45),
    [sym_m_unquote_splicing] = STATE(45),
    [sym_m_unquote] = STATE(45),
    [sym_m_get] = STATE(45),
    [sym_m_top] = STATE(45),
    [sym_m_dispatch] = STATE(45),
    [sym_string] = STATE(44),
    [sym_number] = STATE(44),
    [anon_sym_LPAREN] = ACTIONS(65),
    [anon_sym_LBRACK] = ACTIONS(69),
    [anon_sym_LBRACE] = ACTIONS(71),
    [anon_sym_SQUOTE] = ACTIONS(73),
    [anon_sym_BQUOTE] = ACTIONS(75),
    [anon_sym_TILDE_AT] = ACTIONS(77),
    [anon_sym_TILDE] = ACTIONS(79),
    [anon_sym_PERCENT] = ACTIONS(81),
    [anon_sym_CARET] = ACTIONS(83),
    [anon_sym_POUND] = ACTIONS(85),
    [anon_sym_DQUOTE] = ACTIONS(87),
    [sym_int] = ACTIONS(89),
    [sym_hex] = ACTIONS(89),
    [sym_float] = ACTIONS(89),
    [sym_percent] = ACTIONS(91),
    [sym_number_word] = ACTIONS(91),
    [sym_identifier] = ACTIONS(91),
  },
  [23] = {
    [sym_list] = STATE(44),
    [sym_map] = STATE(44),
    [sym_expression] = STATE(37),
    [sym_reader_macro] = STATE(44),
    [sym_m_quote] = STATE(45),
    [sym_m_quasiquote] = STATE(45),
    [sym_m_unquote_splicing] = STATE(45),
    [sym_m_unquote] = STATE(45),
    [sym_m_get] = STATE(45),
    [sym_m_top] = STATE(45),
    [sym_m_dispatch] = STATE(45),
    [sym_string] = STATE(44),
    [sym_number] = STATE(44),
    [anon_sym_LPAREN] = ACTIONS(65),
    [anon_sym_LBRACK] = ACTIONS(69),
    [anon_sym_LBRACE] = ACTIONS(71),
    [anon_sym_SQUOTE] = ACTIONS(73),
    [anon_sym_BQUOTE] = ACTIONS(75),
    [anon_sym_TILDE_AT] = ACTIONS(77),
    [anon_sym_TILDE] = ACTIONS(79),
    [anon_sym_PERCENT] = ACTIONS(81),
    [anon_sym_CARET] = ACTIONS(83),
    [anon_sym_POUND] = ACTIONS(85),
    [anon_sym_DQUOTE] = ACTIONS(87),
    [sym_int] = ACTIONS(89),
    [sym_hex] = ACTIONS(89),
    [sym_float] = ACTIONS(89),
    [sym_percent] = ACTIONS(91),
    [sym_number_word] = ACTIONS(91),
    [sym_identifier] = ACTIONS(91),
  },
  [24] = {
    [sym_list] = STATE(51),
    [sym_map] = STATE(51),
    [sym_expression] = STATE(58),
    [sym_reader_macro] = STATE(51),
    [sym_m_quote] = STATE(50),
    [sym_m_quasiquote] = STATE(50),
    [sym_m_unquote_splicing] = STATE(50),
    [sym_m_unquote] = STATE(50),
    [sym_m_get] = STATE(50),
    [sym_m_top] = STATE(50),
    [sym_m_dispatch] = STATE(50),
    [sym_string] = STATE(51),
    [sym_number] = STATE(51),
    [anon_sym_LPAREN] = ACTIONS(177),
    [anon_sym_LBRACK] = ACTIONS(179),
    [anon_sym_LBRACE] = ACTIONS(181),
    [anon_sym_SQUOTE] = ACTIONS(183),
    [anon_sym_BQUOTE] = ACTIONS(185),
    [anon_sym_TILDE_AT] = ACTIONS(187),
    [anon_sym_TILDE] = ACTIONS(189),
    [anon_sym_PERCENT] = ACTIONS(191),
    [anon_sym_CARET] = ACTIONS(193),
    [anon_sym_POUND] = ACTIONS(195),
    [anon_sym_DQUOTE] = ACTIONS(197),
    [sym_int] = ACTIONS(199),
    [sym_hex] = ACTIONS(199),
    [sym_float] = ACTIONS(199),
    [sym_percent] = ACTIONS(207),
    [sym_number_word] = ACTIONS(207),
    [sym_identifier] = ACTIONS(207),
  },
  [25] = {
    [sym_list] = STATE(44),
    [sym_map] = STATE(44),
    [sym_expression] = STATE(38),
    [sym_reader_macro] = STATE(44),
    [sym_m_quote] = STATE(45),
    [sym_m_quasiquote] = STATE(45),
    [sym_m_unquote_splicing] = STATE(45),
    [sym_m_unquote] = STATE(45),
    [sym_m_get] = STATE(45),
    [sym_m_top] = STATE(45),
    [sym_m_dispatch] = STATE(45),
    [sym_string] = STATE(44),
    [sym_number] = STATE(44),
    [anon_sym_LPAREN] = ACTIONS(65),
    [anon_sym_LBRACK] = ACTIONS(69),
    [anon_sym_LBRACE] = ACTIONS(71),
    [anon_sym_SQUOTE] = ACTIONS(73),
    [anon_sym_BQUOTE] = ACTIONS(75),
    [anon_sym_TILDE_AT] = ACTIONS(77),
    [anon_sym_TILDE] = ACTIONS(79),
    [anon_sym_PERCENT] = ACTIONS(81),
    [anon_sym_CARET] = ACTIONS(83),
    [anon_sym_POUND] = ACTIONS(85),
    [anon_sym_DQUOTE] = ACTIONS(87),
    [sym_int] = ACTIONS(89),
    [sym_hex] = ACTIONS(89),
    [sym_float] = ACTIONS(89),
    [sym_percent] = ACTIONS(91),
    [sym_number_word] = ACTIONS(91),
    [sym_identifier] = ACTIONS(91),
  },
  [26] = {
    [sym_list] = STATE(51),
    [sym_map] = STATE(51),
    [sym_expression] = STATE(54),
    [sym_reader_macro] = STATE(51),
    [sym_m_quote] = STATE(50),
    [sym_m_quasiquote] = STATE(50),
    [sym_m_unquote_splicing] = STATE(50),
    [sym_m_unquote] = STATE(50),
    [sym_m_get] = STATE(50),
    [sym_m_top] = STATE(50),
    [sym_m_dispatch] = STATE(50),
    [sym_string] = STATE(51),
    [sym_number] = STATE(51),
    [anon_sym_LPAREN] = ACTIONS(177),
    [anon_sym_LBRACK] = ACTIONS(179),
    [anon_sym_LBRACE] = ACTIONS(181),
    [anon_sym_SQUOTE] = ACTIONS(183),
    [anon_sym_BQUOTE] = ACTIONS(185),
    [anon_sym_TILDE_AT] = ACTIONS(187),
    [anon_sym_TILDE] = ACTIONS(189),
    [anon_sym_PERCENT] = ACTIONS(191),
    [anon_sym_CARET] = ACTIONS(193),
    [anon_sym_POUND] = ACTIONS(195),
    [anon_sym_DQUOTE] = ACTIONS(197),
    [sym_int] = ACTIONS(199),
    [sym_hex] = ACTIONS(199),
    [sym_float] = ACTIONS(199),
    [sym_percent] = ACTIONS(207),
    [sym_number_word] = ACTIONS(207),
    [sym_identifier] = ACTIONS(207),
  },
  [27] = {
    [sym_list] = STATE(51),
    [sym_map] = STATE(51),
    [sym_expression] = STATE(53),
    [sym_reader_macro] = STATE(51),
    [sym_m_quote] = STATE(50),
    [sym_m_quasiquote] = STATE(50),
    [sym_m_unquote_splicing] = STATE(50),
    [sym_m_unquote] = STATE(50),
    [sym_m_get] = STATE(50),
    [sym_m_top] = STATE(50),
    [sym_m_dispatch] = STATE(50),
    [sym_string] = STATE(51),
    [sym_number] = STATE(51),
    [anon_sym_LPAREN] = ACTIONS(177),
    [anon_sym_LBRACK] = ACTIONS(179),
    [anon_sym_LBRACE] = ACTIONS(181),
    [anon_sym_SQUOTE] = ACTIONS(183),
    [anon_sym_BQUOTE] = ACTIONS(185),
    [anon_sym_TILDE_AT] = ACTIONS(187),
    [anon_sym_TILDE] = ACTIONS(189),
    [anon_sym_PERCENT] = ACTIONS(191),
    [anon_sym_CARET] = ACTIONS(193),
    [anon_sym_POUND] = ACTIONS(195),
    [anon_sym_DQUOTE] = ACTIONS(197),
    [sym_int] = ACTIONS(199),
    [sym_hex] = ACTIONS(199),
    [sym_float] = ACTIONS(199),
    [sym_percent] = ACTIONS(207),
    [sym_number_word] = ACTIONS(207),
    [sym_identifier] = ACTIONS(207),
  },
  [28] = {
    [sym_list] = STATE(44),
    [sym_map] = STATE(44),
    [sym_expression] = STATE(36),
    [sym_reader_macro] = STATE(44),
    [sym_m_quote] = STATE(45),
    [sym_m_quasiquote] = STATE(45),
    [sym_m_unquote_splicing] = STATE(45),
    [sym_m_unquote] = STATE(45),
    [sym_m_get] = STATE(45),
    [sym_m_top] = STATE(45),
    [sym_m_dispatch] = STATE(45),
    [sym_string] = STATE(44),
    [sym_number] = STATE(44),
    [anon_sym_LPAREN] = ACTIONS(65),
    [anon_sym_LBRACK] = ACTIONS(69),
    [anon_sym_LBRACE] = ACTIONS(71),
    [anon_sym_SQUOTE] = ACTIONS(73),
    [anon_sym_BQUOTE] = ACTIONS(75),
    [anon_sym_TILDE_AT] = ACTIONS(77),
    [anon_sym_TILDE] = ACTIONS(79),
    [anon_sym_PERCENT] = ACTIONS(81),
    [anon_sym_CARET] = ACTIONS(83),
    [anon_sym_POUND] = ACTIONS(85),
    [anon_sym_DQUOTE] = ACTIONS(87),
    [sym_int] = ACTIONS(89),
    [sym_hex] = ACTIONS(89),
    [sym_float] = ACTIONS(89),
    [sym_percent] = ACTIONS(91),
    [sym_number_word] = ACTIONS(91),
    [sym_identifier] = ACTIONS(91),
  },
  [29] = {
    [sym_list] = STATE(44),
    [sym_map] = STATE(44),
    [sym_expression] = STATE(35),
    [sym_reader_macro] = STATE(44),
    [sym_m_quote] = STATE(45),
    [sym_m_quasiquote] = STATE(45),
    [sym_m_unquote_splicing] = STATE(45),
    [sym_m_unquote] = STATE(45),
    [sym_m_get] = STATE(45),
    [sym_m_top] = STATE(45),
    [sym_m_dispatch] = STATE(45),
    [sym_string] = STATE(44),
    [sym_number] = STATE(44),
    [anon_sym_LPAREN] = ACTIONS(65),
    [anon_sym_LBRACK] = ACTIONS(69),
    [anon_sym_LBRACE] = ACTIONS(71),
    [anon_sym_SQUOTE] = ACTIONS(73),
    [anon_sym_BQUOTE] = ACTIONS(75),
    [anon_sym_TILDE_AT] = ACTIONS(77),
    [anon_sym_TILDE] = ACTIONS(79),
    [anon_sym_PERCENT] = ACTIONS(81),
    [anon_sym_CARET] = ACTIONS(83),
    [anon_sym_POUND] = ACTIONS(85),
    [anon_sym_DQUOTE] = ACTIONS(87),
    [sym_int] = ACTIONS(89),
    [sym_hex] = ACTIONS(89),
    [sym_float] = ACTIONS(89),
    [sym_percent] = ACTIONS(91),
    [sym_number_word] = ACTIONS(91),
    [sym_identifier] = ACTIONS(91),
  },
  [30] = {
    [sym_list] = STATE(51),
    [sym_map] = STATE(51),
    [sym_expression] = STATE(57),
    [sym_reader_macro] = STATE(51),
    [sym_m_quote] = STATE(50),
    [sym_m_quasiquote] = STATE(50),
    [sym_m_unquote_splicing] = STATE(50),
    [sym_m_unquote] = STATE(50),
    [sym_m_get] = STATE(50),
    [sym_m_top] = STATE(50),
    [sym_m_dispatch] = STATE(50),
    [sym_string] = STATE(51),
    [sym_number] = STATE(51),
    [anon_sym_LPAREN] = ACTIONS(177),
    [anon_sym_LBRACK] = ACTIONS(179),
    [anon_sym_LBRACE] = ACTIONS(181),
    [anon_sym_SQUOTE] = ACTIONS(183),
    [anon_sym_BQUOTE] = ACTIONS(185),
    [anon_sym_TILDE_AT] = ACTIONS(187),
    [anon_sym_TILDE] = ACTIONS(189),
    [anon_sym_PERCENT] = ACTIONS(191),
    [anon_sym_CARET] = ACTIONS(193),
    [anon_sym_POUND] = ACTIONS(195),
    [anon_sym_DQUOTE] = ACTIONS(197),
    [sym_int] = ACTIONS(199),
    [sym_hex] = ACTIONS(199),
    [sym_float] = ACTIONS(199),
    [sym_percent] = ACTIONS(207),
    [sym_number_word] = ACTIONS(207),
    [sym_identifier] = ACTIONS(207),
  },
  [31] = {
    [sym_list] = STATE(51),
    [sym_map] = STATE(51),
    [sym_expression] = STATE(56),
    [sym_reader_macro] = STATE(51),
    [sym_m_quote] = STATE(50),
    [sym_m_quasiquote] = STATE(50),
    [sym_m_unquote_splicing] = STATE(50),
    [sym_m_unquote] = STATE(50),
    [sym_m_get] = STATE(50),
    [sym_m_top] = STATE(50),
    [sym_m_dispatch] = STATE(50),
    [sym_string] = STATE(51),
    [sym_number] = STATE(51),
    [anon_sym_LPAREN] = ACTIONS(177),
    [anon_sym_LBRACK] = ACTIONS(179),
    [anon_sym_LBRACE] = ACTIONS(181),
    [anon_sym_SQUOTE] = ACTIONS(183),
    [anon_sym_BQUOTE] = ACTIONS(185),
    [anon_sym_TILDE_AT] = ACTIONS(187),
    [anon_sym_TILDE] = ACTIONS(189),
    [anon_sym_PERCENT] = ACTIONS(191),
    [anon_sym_CARET] = ACTIONS(193),
    [anon_sym_POUND] = ACTIONS(195),
    [anon_sym_DQUOTE] = ACTIONS(197),
    [sym_int] = ACTIONS(199),
    [sym_hex] = ACTIONS(199),
    [sym_float] = ACTIONS(199),
    [sym_percent] = ACTIONS(207),
    [sym_number_word] = ACTIONS(207),
    [sym_identifier] = ACTIONS(207),
  },
  [32] = {
    [sym_list] = STATE(44),
    [sym_map] = STATE(44),
    [sym_expression] = STATE(34),
    [sym_reader_macro] = STATE(44),
    [sym_m_quote] = STATE(45),
    [sym_m_quasiquote] = STATE(45),
    [sym_m_unquote_splicing] = STATE(45),
    [sym_m_unquote] = STATE(45),
    [sym_m_get] = STATE(45),
    [sym_m_top] = STATE(45),
    [sym_m_dispatch] = STATE(45),
    [sym_string] = STATE(44),
    [sym_number] = STATE(44),
    [anon_sym_LPAREN] = ACTIONS(65),
    [anon_sym_LBRACK] = ACTIONS(69),
    [anon_sym_LBRACE] = ACTIONS(71),
    [anon_sym_SQUOTE] = ACTIONS(73),
    [anon_sym_BQUOTE] = ACTIONS(75),
    [anon_sym_TILDE_AT] = ACTIONS(77),
    [anon_sym_TILDE] = ACTIONS(79),
    [anon_sym_PERCENT] = ACTIONS(81),
    [anon_sym_CARET] = ACTIONS(83),
    [anon_sym_POUND] = ACTIONS(85),
    [anon_sym_DQUOTE] = ACTIONS(87),
    [sym_int] = ACTIONS(89),
    [sym_hex] = ACTIONS(89),
    [sym_float] = ACTIONS(89),
    [sym_percent] = ACTIONS(91),
    [sym_number_word] = ACTIONS(91),
    [sym_identifier] = ACTIONS(91),
  },
  [33] = {
    [sym_list] = STATE(51),
    [sym_map] = STATE(51),
    [sym_expression] = STATE(55),
    [sym_reader_macro] = STATE(51),
    [sym_m_quote] = STATE(50),
    [sym_m_quasiquote] = STATE(50),
    [sym_m_unquote_splicing] = STATE(50),
    [sym_m_unquote] = STATE(50),
    [sym_m_get] = STATE(50),
    [sym_m_top] = STATE(50),
    [sym_m_dispatch] = STATE(50),
    [sym_string] = STATE(51),
    [sym_number] = STATE(51),
    [anon_sym_LPAREN] = ACTIONS(177),
    [anon_sym_LBRACK] = ACTIONS(179),
    [anon_sym_LBRACE] = ACTIONS(181),
    [anon_sym_SQUOTE] = ACTIONS(183),
    [anon_sym_BQUOTE] = ACTIONS(185),
    [anon_sym_TILDE_AT] = ACTIONS(187),
    [anon_sym_TILDE] = ACTIONS(189),
    [anon_sym_PERCENT] = ACTIONS(191),
    [anon_sym_CARET] = ACTIONS(193),
    [anon_sym_POUND] = ACTIONS(195),
    [anon_sym_DQUOTE] = ACTIONS(197),
    [sym_int] = ACTIONS(199),
    [sym_hex] = ACTIONS(199),
    [sym_float] = ACTIONS(199),
    [sym_percent] = ACTIONS(207),
    [sym_number_word] = ACTIONS(207),
    [sym_identifier] = ACTIONS(207),
  },
};

static const uint16_t ts_small_parse_table[] = {
  [0] = 2,
    ACTIONS(211), 7,
      anon_sym_TILDE,
      sym_int,
      sym_hex,
      sym_float,
      sym_percent,
      sym_number_word,
      sym_identifier,
    ACTIONS(209), 16,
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
  [56] = 2,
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
  [84] = 2,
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
  [112] = 2,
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
  [140] = 2,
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
  [168] = 2,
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
  [196] = 2,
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
  [224] = 2,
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
  [252] = 2,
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
  [280] = 2,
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
  [308] = 2,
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
  [336] = 2,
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
  [364] = 2,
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
  [392] = 2,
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
  [420] = 2,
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
  [448] = 2,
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
  [474] = 2,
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
  [500] = 2,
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
  [526] = 2,
    ACTIONS(211), 7,
      aux_sym__command_argument_token1,
      anon_sym_TILDE,
      sym_int,
      sym_hex,
      sym_float,
      sym_percent,
      sym_command_number_word,
    ACTIONS(209), 14,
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
  [552] = 2,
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
  [578] = 2,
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
  [604] = 2,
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
  [630] = 2,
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
  [656] = 2,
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
  [682] = 2,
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
  [708] = 2,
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
  [734] = 2,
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
  [760] = 2,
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
  [786] = 2,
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
  [812] = 2,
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
  [838] = 2,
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
  [864] = 9,
    ACTIONS(5), 1,
      aux_sym__line_token1,
    ACTIONS(9), 1,
      sym_freetext,
    ACTIONS(11), 1,
      sym_comment,
    ACTIONS(13), 1,
      anon_sym_LPAREN,
    ACTIONS(15), 1,
      anon_sym_LBRACK,
    ACTIONS(17), 1,
      sym_command_identifier,
    ACTIONS(273), 2,
      ts_builtin_sym_end,
      sym_newline,
    STATE(83), 2,
      sym__line,
      sym_command,
    STATE(68), 3,
      sym__text,
      sym_list,
      aux_sym__line_repeat1,
  [896] = 6,
    ACTIONS(280), 1,
      sym_freetext,
    ACTIONS(283), 1,
      anon_sym_LPAREN,
    ACTIONS(286), 1,
      anon_sym_LBRACK,
    ACTIONS(275), 2,
      ts_builtin_sym_end,
      sym_newline,
    ACTIONS(277), 2,
      aux_sym__line_token1,
      sym_comment,
    STATE(67), 3,
      sym__text,
      sym_list,
      aux_sym__line_repeat1,
  [919] = 6,
    ACTIONS(13), 1,
      anon_sym_LPAREN,
    ACTIONS(15), 1,
      anon_sym_LBRACK,
    ACTIONS(293), 1,
      sym_freetext,
    ACTIONS(289), 2,
      ts_builtin_sym_end,
      sym_newline,
    ACTIONS(291), 2,
      aux_sym__line_token1,
      sym_comment,
    STATE(67), 3,
      sym__text,
      sym_list,
      aux_sym__line_repeat1,
  [942] = 4,
    ACTIONS(17), 1,
      sym_command_identifier,
    ACTIONS(297), 1,
      sym_freetext,
    STATE(84), 1,
      sym_command,
    ACTIONS(295), 6,
      ts_builtin_sym_end,
      aux_sym__line_token1,
      sym_newline,
      sym_comment,
      anon_sym_LPAREN,
      anon_sym_LBRACK,
  [960] = 2,
    ACTIONS(271), 1,
      sym_freetext,
    ACTIONS(269), 6,
      ts_builtin_sym_end,
      aux_sym__line_token1,
      sym_newline,
      sym_comment,
      anon_sym_LPAREN,
      anon_sym_LBRACK,
  [972] = 2,
    ACTIONS(267), 1,
      sym_freetext,
    ACTIONS(265), 6,
      ts_builtin_sym_end,
      aux_sym__line_token1,
      sym_newline,
      sym_comment,
      anon_sym_LPAREN,
      anon_sym_LBRACK,
  [984] = 3,
    ACTIONS(299), 1,
      anon_sym_DQUOTE,
    STATE(72), 1,
      aux_sym_string_repeat1,
    ACTIONS(301), 2,
      sym_string_text,
      sym_string_escape,
  [995] = 3,
    ACTIONS(304), 1,
      anon_sym_DQUOTE,
    STATE(72), 1,
      aux_sym_string_repeat1,
    ACTIONS(306), 2,
      sym_string_text,
      sym_string_escape,
  [1006] = 4,
    ACTIONS(177), 1,
      anon_sym_LPAREN,
    ACTIONS(179), 1,
      anon_sym_LBRACK,
    ACTIONS(308), 1,
      aux_sym_m_dispatch_token1,
    STATE(59), 1,
      sym_list,
  [1019] = 3,
    ACTIONS(310), 1,
      anon_sym_DQUOTE,
    STATE(78), 1,
      aux_sym_string_repeat1,
    ACTIONS(312), 2,
      sym_string_text,
      sym_string_escape,
  [1030] = 3,
    ACTIONS(314), 1,
      anon_sym_DQUOTE,
    STATE(73), 1,
      aux_sym_string_repeat1,
    ACTIONS(316), 2,
      sym_string_text,
      sym_string_escape,
  [1041] = 4,
    ACTIONS(65), 1,
      anon_sym_LPAREN,
    ACTIONS(69), 1,
      anon_sym_LBRACK,
    ACTIONS(318), 1,
      aux_sym_m_dispatch_token1,
    STATE(40), 1,
      sym_list,
  [1054] = 3,
    ACTIONS(320), 1,
      anon_sym_DQUOTE,
    STATE(72), 1,
      aux_sym_string_repeat1,
    ACTIONS(306), 2,
      sym_string_text,
      sym_string_escape,
  [1065] = 3,
    ACTIONS(322), 1,
      ts_builtin_sym_end,
    ACTIONS(324), 1,
      sym_newline,
    STATE(79), 1,
      aux_sym_source_file_repeat1,
  [1075] = 3,
    ACTIONS(7), 1,
      sym_newline,
    ACTIONS(327), 1,
      ts_builtin_sym_end,
    STATE(79), 1,
      aux_sym_source_file_repeat1,
  [1085] = 3,
    ACTIONS(7), 1,
      sym_newline,
    ACTIONS(329), 1,
      ts_builtin_sym_end,
    STATE(79), 1,
      aux_sym_source_file_repeat1,
  [1095] = 3,
    ACTIONS(7), 1,
      sym_newline,
    ACTIONS(329), 1,
      ts_builtin_sym_end,
    STATE(80), 1,
      aux_sym_source_file_repeat1,
  [1105] = 1,
    ACTIONS(322), 2,
      ts_builtin_sym_end,
      sym_newline,
  [1110] = 1,
    ACTIONS(331), 2,
      ts_builtin_sym_end,
      sym_newline,
  [1115] = 1,
    ACTIONS(333), 1,
      ts_builtin_sym_end,
};

static const uint32_t ts_small_parse_table_map[] = {
  [SMALL_STATE(34)] = 0,
  [SMALL_STATE(35)] = 28,
  [SMALL_STATE(36)] = 56,
  [SMALL_STATE(37)] = 84,
  [SMALL_STATE(38)] = 112,
  [SMALL_STATE(39)] = 140,
  [SMALL_STATE(40)] = 168,
  [SMALL_STATE(41)] = 196,
  [SMALL_STATE(42)] = 224,
  [SMALL_STATE(43)] = 252,
  [SMALL_STATE(44)] = 280,
  [SMALL_STATE(45)] = 308,
  [SMALL_STATE(46)] = 336,
  [SMALL_STATE(47)] = 364,
  [SMALL_STATE(48)] = 392,
  [SMALL_STATE(49)] = 420,
  [SMALL_STATE(50)] = 448,
  [SMALL_STATE(51)] = 474,
  [SMALL_STATE(52)] = 500,
  [SMALL_STATE(53)] = 526,
  [SMALL_STATE(54)] = 552,
  [SMALL_STATE(55)] = 578,
  [SMALL_STATE(56)] = 604,
  [SMALL_STATE(57)] = 630,
  [SMALL_STATE(58)] = 656,
  [SMALL_STATE(59)] = 682,
  [SMALL_STATE(60)] = 708,
  [SMALL_STATE(61)] = 734,
  [SMALL_STATE(62)] = 760,
  [SMALL_STATE(63)] = 786,
  [SMALL_STATE(64)] = 812,
  [SMALL_STATE(65)] = 838,
  [SMALL_STATE(66)] = 864,
  [SMALL_STATE(67)] = 896,
  [SMALL_STATE(68)] = 919,
  [SMALL_STATE(69)] = 942,
  [SMALL_STATE(70)] = 960,
  [SMALL_STATE(71)] = 972,
  [SMALL_STATE(72)] = 984,
  [SMALL_STATE(73)] = 995,
  [SMALL_STATE(74)] = 1006,
  [SMALL_STATE(75)] = 1019,
  [SMALL_STATE(76)] = 1030,
  [SMALL_STATE(77)] = 1041,
  [SMALL_STATE(78)] = 1054,
  [SMALL_STATE(79)] = 1065,
  [SMALL_STATE(80)] = 1075,
  [SMALL_STATE(81)] = 1085,
  [SMALL_STATE(82)] = 1095,
  [SMALL_STATE(83)] = 1105,
  [SMALL_STATE(84)] = 1110,
  [SMALL_STATE(85)] = 1115,
};

static const TSParseActionEntry ts_parse_actions[] = {
  [0] = {.entry = {.count = 0, .reusable = false}},
  [1] = {.entry = {.count = 1, .reusable = false}}, RECOVER(),
  [3] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_source_file, 0),
  [5] = {.entry = {.count = 1, .reusable = true}}, SHIFT(69),
  [7] = {.entry = {.count = 1, .reusable = true}}, SHIFT(66),
  [9] = {.entry = {.count = 1, .reusable = false}}, SHIFT(68),
  [11] = {.entry = {.count = 1, .reusable = true}}, SHIFT(68),
  [13] = {.entry = {.count = 1, .reusable = true}}, SHIFT(6),
  [15] = {.entry = {.count = 1, .reusable = true}}, SHIFT(7),
  [17] = {.entry = {.count = 1, .reusable = true}}, SHIFT(21),
  [19] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_list_repeat1, 2), SHIFT_REPEAT(2),
  [22] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_list_repeat1, 2), SHIFT_REPEAT(3),
  [25] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_list_repeat1, 2),
  [27] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_list_repeat1, 2), SHIFT_REPEAT(11),
  [30] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_list_repeat1, 2), SHIFT_REPEAT(15),
  [33] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_list_repeat1, 2), SHIFT_REPEAT(32),
  [36] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_list_repeat1, 2), SHIFT_REPEAT(29),
  [39] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_list_repeat1, 2), SHIFT_REPEAT(28),
  [42] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_list_repeat1, 2), SHIFT_REPEAT(23),
  [45] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_list_repeat1, 2), SHIFT_REPEAT(25),
  [48] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_list_repeat1, 2), SHIFT_REPEAT(22),
  [51] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_list_repeat1, 2), SHIFT_REPEAT(77),
  [54] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_list_repeat1, 2), SHIFT_REPEAT(76),
  [57] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_list_repeat1, 2), SHIFT_REPEAT(42),
  [60] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_list_repeat1, 2), SHIFT_REPEAT(44),
  [63] = {.entry = {.count = 1, .reusable = true}}, SHIFT(18),
  [65] = {.entry = {.count = 1, .reusable = true}}, SHIFT(3),
  [67] = {.entry = {.count = 1, .reusable = true}}, SHIFT(48),
  [69] = {.entry = {.count = 1, .reusable = true}}, SHIFT(11),
  [71] = {.entry = {.count = 1, .reusable = true}}, SHIFT(15),
  [73] = {.entry = {.count = 1, .reusable = true}}, SHIFT(32),
  [75] = {.entry = {.count = 1, .reusable = true}}, SHIFT(29),
  [77] = {.entry = {.count = 1, .reusable = true}}, SHIFT(28),
  [79] = {.entry = {.count = 1, .reusable = false}}, SHIFT(23),
  [81] = {.entry = {.count = 1, .reusable = true}}, SHIFT(25),
  [83] = {.entry = {.count = 1, .reusable = true}}, SHIFT(22),
  [85] = {.entry = {.count = 1, .reusable = true}}, SHIFT(77),
  [87] = {.entry = {.count = 1, .reusable = true}}, SHIFT(76),
  [89] = {.entry = {.count = 1, .reusable = false}}, SHIFT(42),
  [91] = {.entry = {.count = 1, .reusable = false}}, SHIFT(44),
  [93] = {.entry = {.count = 1, .reusable = true}}, SHIFT(2),
  [95] = {.entry = {.count = 1, .reusable = true}}, SHIFT(46),
  [97] = {.entry = {.count = 1, .reusable = true}}, SHIFT(13),
  [99] = {.entry = {.count = 1, .reusable = true}}, SHIFT(52),
  [101] = {.entry = {.count = 1, .reusable = true}}, SHIFT(17),
  [103] = {.entry = {.count = 1, .reusable = true}}, SHIFT(71),
  [105] = {.entry = {.count = 1, .reusable = true}}, SHIFT(16),
  [107] = {.entry = {.count = 1, .reusable = true}}, SHIFT(64),
  [109] = {.entry = {.count = 1, .reusable = true}}, SHIFT(8),
  [111] = {.entry = {.count = 1, .reusable = true}}, SHIFT(63),
  [113] = {.entry = {.count = 1, .reusable = true}}, SHIFT(14),
  [115] = {.entry = {.count = 1, .reusable = true}}, SHIFT(9),
  [117] = {.entry = {.count = 1, .reusable = true}}, SHIFT(61),
  [119] = {.entry = {.count = 1, .reusable = true}}, SHIFT(49),
  [121] = {.entry = {.count = 1, .reusable = true}}, SHIFT(4),
  [123] = {.entry = {.count = 1, .reusable = true}}, SHIFT(43),
  [125] = {.entry = {.count = 1, .reusable = true}}, SHIFT(70),
  [127] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_command_repeat1, 2),
  [129] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_command_repeat1, 2), SHIFT_REPEAT(19),
  [132] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_command_repeat1, 2), SHIFT_REPEAT(19),
  [135] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_command_repeat1, 2), SHIFT_REPEAT(12),
  [138] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_command_repeat1, 2), SHIFT_REPEAT(10),
  [141] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_command_repeat1, 2), SHIFT_REPEAT(5),
  [144] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_command_repeat1, 2), SHIFT_REPEAT(27),
  [147] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_command_repeat1, 2), SHIFT_REPEAT(26),
  [150] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_command_repeat1, 2), SHIFT_REPEAT(33),
  [153] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_command_repeat1, 2), SHIFT_REPEAT(31),
  [156] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_command_repeat1, 2), SHIFT_REPEAT(30),
  [159] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_command_repeat1, 2), SHIFT_REPEAT(24),
  [162] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_command_repeat1, 2), SHIFT_REPEAT(74),
  [165] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_command_repeat1, 2), SHIFT_REPEAT(75),
  [168] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_command_repeat1, 2), SHIFT_REPEAT(65),
  [171] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_command, 2),
  [173] = {.entry = {.count = 1, .reusable = true}}, SHIFT(19),
  [175] = {.entry = {.count = 1, .reusable = false}}, SHIFT(19),
  [177] = {.entry = {.count = 1, .reusable = true}}, SHIFT(12),
  [179] = {.entry = {.count = 1, .reusable = true}}, SHIFT(10),
  [181] = {.entry = {.count = 1, .reusable = true}}, SHIFT(5),
  [183] = {.entry = {.count = 1, .reusable = true}}, SHIFT(27),
  [185] = {.entry = {.count = 1, .reusable = true}}, SHIFT(26),
  [187] = {.entry = {.count = 1, .reusable = true}}, SHIFT(33),
  [189] = {.entry = {.count = 1, .reusable = false}}, SHIFT(31),
  [191] = {.entry = {.count = 1, .reusable = true}}, SHIFT(30),
  [193] = {.entry = {.count = 1, .reusable = true}}, SHIFT(24),
  [195] = {.entry = {.count = 1, .reusable = true}}, SHIFT(74),
  [197] = {.entry = {.count = 1, .reusable = true}}, SHIFT(75),
  [199] = {.entry = {.count = 1, .reusable = false}}, SHIFT(65),
  [201] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_command, 1),
  [203] = {.entry = {.count = 1, .reusable = true}}, SHIFT(20),
  [205] = {.entry = {.count = 1, .reusable = false}}, SHIFT(20),
  [207] = {.entry = {.count = 1, .reusable = false}}, SHIFT(51),
  [209] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_m_quote, 2),
  [211] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_m_quote, 2),
  [213] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_m_quasiquote, 2),
  [215] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_m_quasiquote, 2),
  [217] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_m_unquote_splicing, 2),
  [219] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_m_unquote_splicing, 2),
  [221] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_m_unquote, 2),
  [223] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_m_unquote, 2),
  [225] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_m_get, 2),
  [227] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_m_get, 2),
  [229] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_m_top, 2),
  [231] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_m_top, 2),
  [233] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_m_dispatch, 2),
  [235] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_m_dispatch, 2),
  [237] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_string, 2),
  [239] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_string, 2),
  [241] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_number, 1),
  [243] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_number, 1),
  [245] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_map, 2),
  [247] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_map, 2),
  [249] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_expression, 1),
  [251] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_expression, 1),
  [253] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_reader_macro, 1),
  [255] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_reader_macro, 1),
  [257] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_map, 3),
  [259] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_map, 3),
  [261] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_string, 3),
  [263] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_string, 3),
  [265] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_list, 2),
  [267] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_list, 2),
  [269] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_list, 3),
  [271] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_list, 3),
  [273] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 1),
  [275] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym__line_repeat1, 2),
  [277] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym__line_repeat1, 2), SHIFT_REPEAT(67),
  [280] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym__line_repeat1, 2), SHIFT_REPEAT(67),
  [283] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym__line_repeat1, 2), SHIFT_REPEAT(6),
  [286] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym__line_repeat1, 2), SHIFT_REPEAT(7),
  [289] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__line, 1),
  [291] = {.entry = {.count = 1, .reusable = true}}, SHIFT(67),
  [293] = {.entry = {.count = 1, .reusable = false}}, SHIFT(67),
  [295] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__text, 1),
  [297] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__text, 1),
  [299] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_string_repeat1, 2),
  [301] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_string_repeat1, 2), SHIFT_REPEAT(72),
  [304] = {.entry = {.count = 1, .reusable = true}}, SHIFT(47),
  [306] = {.entry = {.count = 1, .reusable = true}}, SHIFT(72),
  [308] = {.entry = {.count = 1, .reusable = true}}, SHIFT(59),
  [310] = {.entry = {.count = 1, .reusable = true}}, SHIFT(60),
  [312] = {.entry = {.count = 1, .reusable = true}}, SHIFT(78),
  [314] = {.entry = {.count = 1, .reusable = true}}, SHIFT(41),
  [316] = {.entry = {.count = 1, .reusable = true}}, SHIFT(73),
  [318] = {.entry = {.count = 1, .reusable = true}}, SHIFT(40),
  [320] = {.entry = {.count = 1, .reusable = true}}, SHIFT(62),
  [322] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2),
  [324] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2), SHIFT_REPEAT(66),
  [327] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_source_file, 2),
  [329] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_source_file, 1),
  [331] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__line, 2),
  [333] = {.entry = {.count = 1, .reusable = true}},  ACCEPT_INPUT(),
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
