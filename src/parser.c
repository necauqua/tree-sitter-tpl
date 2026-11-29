#include <tree_sitter/parser.h>

#if defined(__GNUC__) || defined(__clang__)
#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Wmissing-field-initializers"
#endif

#define LANGUAGE_VERSION 14
#define STATE_COUNT 78
#define LARGE_STATE_COUNT 30
#define SYMBOL_COUNT 49
#define ALIAS_COUNT 0
#define TOKEN_COUNT 26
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
  anon_sym_SQUOTE = 10,
  anon_sym_BQUOTE = 11,
  anon_sym_TILDE_AT = 12,
  anon_sym_TILDE = 13,
  anon_sym_PERCENT = 14,
  anon_sym_CARET = 15,
  anon_sym_POUND = 16,
  aux_sym_m_dispatch_token1 = 17,
  anon_sym_DQUOTE = 18,
  sym_string_text = 19,
  sym_string_escape = 20,
  sym_int = 21,
  sym_hex = 22,
  sym_float = 23,
  sym_identifier = 24,
  sym_command_identifier = 25,
  sym_source_file = 26,
  sym__line = 27,
  sym__text = 28,
  sym_command = 29,
  sym__command_argument = 30,
  sym__list_item = 31,
  sym_list = 32,
  sym_expression = 33,
  sym_reader_macro = 34,
  sym_m_quote = 35,
  sym_m_quasiquote = 36,
  sym_m_unquote_splicing = 37,
  sym_m_unquote = 38,
  sym_m_get = 39,
  sym_m_top = 40,
  sym_m_dispatch = 41,
  sym_string = 42,
  sym_number = 43,
  aux_sym_source_file_repeat1 = 44,
  aux_sym__line_repeat1 = 45,
  aux_sym_command_repeat1 = 46,
  aux_sym_list_repeat1 = 47,
  aux_sym_string_repeat1 = 48,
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
  [sym_identifier] = "identifier",
  [sym_command_identifier] = "command_identifier",
  [sym_source_file] = "source_file",
  [sym__line] = "_line",
  [sym__text] = "_text",
  [sym_command] = "command",
  [sym__command_argument] = "_command_argument",
  [sym__list_item] = "_list_item",
  [sym_list] = "list",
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
  [sym_identifier] = sym_identifier,
  [sym_command_identifier] = sym_command_identifier,
  [sym_source_file] = sym_source_file,
  [sym__line] = sym__line,
  [sym__text] = sym__text,
  [sym_command] = sym_command,
  [sym__command_argument] = sym__command_argument,
  [sym__list_item] = sym__list_item,
  [sym_list] = sym_list,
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
  [7] = 3,
  [8] = 3,
  [9] = 6,
  [10] = 4,
  [11] = 5,
  [12] = 4,
  [13] = 5,
  [14] = 6,
  [15] = 15,
  [16] = 16,
  [17] = 17,
  [18] = 18,
  [19] = 19,
  [20] = 20,
  [21] = 21,
  [22] = 18,
  [23] = 19,
  [24] = 24,
  [25] = 25,
  [26] = 20,
  [27] = 21,
  [28] = 25,
  [29] = 24,
  [30] = 30,
  [31] = 31,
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
  [44] = 36,
  [45] = 39,
  [46] = 40,
  [47] = 41,
  [48] = 32,
  [49] = 33,
  [50] = 34,
  [51] = 35,
  [52] = 37,
  [53] = 38,
  [54] = 30,
  [55] = 43,
  [56] = 31,
  [57] = 42,
  [58] = 58,
  [59] = 59,
  [60] = 60,
  [61] = 61,
  [62] = 42,
  [63] = 31,
  [64] = 64,
  [65] = 65,
  [66] = 64,
  [67] = 67,
  [68] = 68,
  [69] = 65,
  [70] = 67,
  [71] = 71,
  [72] = 72,
  [73] = 73,
  [74] = 74,
  [75] = 75,
  [76] = 76,
  [77] = 77,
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
  return (c < 847
    ? (c < ')'
      ? (c < ' '
        ? (c < 11
          ? c == '\t'
          : c <= '\f')
        : (c <= ' ' || c == '"'))
      : (c <= ')' || (c < 133
        ? c == ']'
        : (c <= 133 || c == 160))))
    : (c <= 847 || (c < 8239
      ? (c < 8192
        ? c == 5760
        : (c <= 8202 || (c >= 8232 && c <= 8233)))
      : (c <= 8239 || (c < 12288
        ? c == 8287
        : (c <= 12288 || c == 917504))))));
}

static inline bool aux_sym_m_dispatch_token1_character_set_1(int32_t c) {
  return (c < 160
    ? (c < ')'
      ? (c < ' '
        ? (c < '\t'
          ? c == 0
          : c <= '\r')
        : (c <= ' ' || c == '"'))
      : (c <= ')' || (c < ']'
        ? c == ';'
        : (c <= ']' || c == 133))))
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

static inline bool aux_sym_m_dispatch_token1_character_set_2(int32_t c) {
  return (c < 160
    ? (c < '('
      ? (c < ' '
        ? (c < '\t'
          ? c == 0
          : c <= '\r')
        : (c <= ' ' || c == '"'))
      : (c <= ')' || (c < ']'
        ? (c < '['
          ? c == ';'
          : c <= '[')
        : (c <= ']' || c == 133))))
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

static bool ts_lex(TSLexer *lexer, TSStateId state) {
  START_LEXER();
  eof = lexer->eof(lexer);
  switch (state) {
    case 0:
      if (eof) ADVANCE(16);
      if (lookahead == '\n') ADVANCE(18);
      if (lookahead == '\r') ADVANCE(19);
      if (lookahead == '"') ADVANCE(50);
      if (lookahead == '#') ADVANCE(48);
      if (lookahead == '%') ADVANCE(46);
      if (lookahead == '\'') ADVANCE(42);
      if (lookahead == '(') ADVANCE(38);
      if (lookahead == ')') ADVANCE(39);
      if (lookahead == '-') ADVANCE(20);
      if (lookahead == '.') ADVANCE(26);
      if (lookahead == '0') ADVANCE(53);
      if (lookahead == ';') ADVANCE(36);
      if (lookahead == '[') ADVANCE(40);
      if (lookahead == ']') ADVANCE(41);
      if (lookahead == '^') ADVANCE(47);
      if (lookahead == '`') ADVANCE(43);
      if (lookahead == '~') ADVANCE(45);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(54);
      if (aux_sym__line_token1_character_set_1(lookahead)) ADVANCE(17);
      if (lookahead != 0) ADVANCE(28);
      END_STATE();
    case 1:
      if (lookahead == '\n') ADVANCE(18);
      if (lookahead == '\r') ADVANCE(19);
      if (lookahead == '"') ADVANCE(50);
      if (lookahead == '#') ADVANCE(48);
      if (lookahead == '%') ADVANCE(46);
      if (lookahead == '\'') ADVANCE(42);
      if (lookahead == '(') ADVANCE(38);
      if (lookahead == ')') ADVANCE(39);
      if (lookahead == '-') ADVANCE(65);
      if (lookahead == '.') ADVANCE(68);
      if (lookahead == '0') ADVANCE(55);
      if (lookahead == ';') ADVANCE(36);
      if (lookahead == '[') ADVANCE(40);
      if (lookahead == ']') ADVANCE(41);
      if (lookahead == '^') ADVANCE(47);
      if (lookahead == '`') ADVANCE(43);
      if (lookahead == '~') ADVANCE(45);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(56);
      if (aux_sym__line_token1_character_set_1(lookahead)) ADVANCE(17);
      if (lookahead != 0) ADVANCE(70);
      END_STATE();
    case 2:
      if (lookahead == '"') ADVANCE(50);
      if (lookahead == '\\') ADVANCE(11);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(51);
      END_STATE();
    case 3:
      if (lookahead == '(') ADVANCE(38);
      if (lookahead == '[') ADVANCE(40);
      if (!aux_sym_m_dispatch_token1_character_set_1(lookahead)) ADVANCE(49);
      END_STATE();
    case 4:
      if (lookahead == '{') ADVANCE(12);
      END_STATE();
    case 5:
      if (lookahead == '}') ADVANCE(52);
      END_STATE();
    case 6:
      if (lookahead == '}') ADVANCE(52);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(5);
      END_STATE();
    case 7:
      if (lookahead == '}') ADVANCE(52);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(6);
      END_STATE();
    case 8:
      if (lookahead == '}') ADVANCE(52);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(7);
      END_STATE();
    case 9:
      if (lookahead == '}') ADVANCE(52);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(8);
      END_STATE();
    case 10:
      if (lookahead == '}') ADVANCE(52);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(9);
      END_STATE();
    case 11:
      if (lookahead == '"' ||
          lookahead == '\\' ||
          lookahead == 'n' ||
          lookahead == 'r' ||
          lookahead == 't') ADVANCE(52);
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
      if (lookahead == '!') ADVANCE(33);
      if (lookahead == '(') ADVANCE(38);
      if (lookahead == ';') ADVANCE(36);
      if (lookahead == '[') ADVANCE(40);
      if (aux_sym__line_token1_character_set_1(lookahead)) ADVANCE(17);
      if (lookahead != 0) ADVANCE(34);
      END_STATE();
    case 14:
      if (eof) ADVANCE(16);
      if (lookahead == '\n') ADVANCE(18);
      if (lookahead == '\r') ADVANCE(19);
      if (lookahead == '"') ADVANCE(50);
      if (lookahead == '#') ADVANCE(48);
      if (lookahead == '%') ADVANCE(46);
      if (lookahead == '\'') ADVANCE(42);
      if (lookahead == '(') ADVANCE(38);
      if (lookahead == '-') ADVANCE(21);
      if (lookahead == '.') ADVANCE(30);
      if (lookahead == '0') ADVANCE(57);
      if (lookahead == ';') ADVANCE(36);
      if (lookahead == '[') ADVANCE(40);
      if (lookahead == '^') ADVANCE(47);
      if (lookahead == '`') ADVANCE(43);
      if (lookahead == '~') ADVANCE(45);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(58);
      if (aux_sym__line_token1_character_set_1(lookahead)) ADVANCE(17);
      if (lookahead != 0) ADVANCE(32);
      END_STATE();
    case 15:
      if (eof) ADVANCE(16);
      if (lookahead == '\n') ADVANCE(18);
      if (lookahead == '\r') ADVANCE(19);
      if (lookahead == '(') ADVANCE(38);
      if (lookahead == ';') ADVANCE(36);
      if (lookahead == '[') ADVANCE(40);
      if (aux_sym__line_token1_character_set_1(lookahead)) ADVANCE(17);
      if (lookahead != 0) ADVANCE(34);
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
      if (lookahead == '.') ADVANCE(26);
      if (lookahead == '0') ADVANCE(53);
      if (lookahead == '(' ||
          lookahead == '[') ADVANCE(32);
      if (lookahead == ')' ||
          lookahead == ']') ADVANCE(29);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(54);
      if (!aux_sym__command_argument_token1_character_set_1(lookahead)) ADVANCE(28);
      END_STATE();
    case 21:
      ACCEPT_TOKEN(aux_sym__command_argument_token1);
      if (lookahead == '.') ADVANCE(30);
      if (lookahead == '0') ADVANCE(57);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(58);
      if (!aux_sym__command_argument_token1_character_set_1(lookahead)) ADVANCE(32);
      END_STATE();
    case 22:
      ACCEPT_TOKEN(aux_sym__command_argument_token1);
      if (lookahead == '0') ADVANCE(60);
      if (lookahead == '(' ||
          lookahead == '[') ADVANCE(32);
      if (lookahead == ')' ||
          lookahead == ']') ADVANCE(29);
      if (lookahead == '+' ||
          lookahead == '-') ADVANCE(23);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(64);
      if (!aux_sym__command_argument_token1_character_set_1(lookahead)) ADVANCE(28);
      END_STATE();
    case 23:
      ACCEPT_TOKEN(aux_sym__command_argument_token1);
      if (lookahead == '0') ADVANCE(60);
      if (lookahead == '(' ||
          lookahead == '[') ADVANCE(32);
      if (lookahead == ')' ||
          lookahead == ']') ADVANCE(29);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(64);
      if (!aux_sym__command_argument_token1_character_set_1(lookahead)) ADVANCE(28);
      END_STATE();
    case 24:
      ACCEPT_TOKEN(aux_sym__command_argument_token1);
      if (lookahead == '0') ADVANCE(60);
      if (lookahead == '+' ||
          lookahead == '-') ADVANCE(25);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(64);
      if (!aux_sym__command_argument_token1_character_set_1(lookahead)) ADVANCE(32);
      END_STATE();
    case 25:
      ACCEPT_TOKEN(aux_sym__command_argument_token1);
      if (lookahead == '0') ADVANCE(60);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(64);
      if (!aux_sym__command_argument_token1_character_set_1(lookahead)) ADVANCE(32);
      END_STATE();
    case 26:
      ACCEPT_TOKEN(aux_sym__command_argument_token1);
      if (lookahead == '(' ||
          lookahead == '[') ADVANCE(32);
      if (lookahead == ')' ||
          lookahead == ']') ADVANCE(29);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(61);
      if (!aux_sym__command_argument_token1_character_set_1(lookahead)) ADVANCE(28);
      END_STATE();
    case 27:
      ACCEPT_TOKEN(aux_sym__command_argument_token1);
      if (lookahead == '(' ||
          lookahead == '[') ADVANCE(32);
      if (lookahead == ')' ||
          lookahead == ']') ADVANCE(29);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(59);
      if (!aux_sym__command_argument_token1_character_set_1(lookahead)) ADVANCE(28);
      END_STATE();
    case 28:
      ACCEPT_TOKEN(aux_sym__command_argument_token1);
      if (lookahead == '(' ||
          lookahead == '[') ADVANCE(32);
      if (lookahead == ')' ||
          lookahead == ']') ADVANCE(29);
      if (!aux_sym__command_argument_token1_character_set_1(lookahead)) ADVANCE(28);
      END_STATE();
    case 29:
      ACCEPT_TOKEN(aux_sym__command_argument_token1);
      if (lookahead == '(' ||
          lookahead == '[') ADVANCE(32);
      if (!aux_sym__command_argument_token1_character_set_1(lookahead)) ADVANCE(29);
      END_STATE();
    case 30:
      ACCEPT_TOKEN(aux_sym__command_argument_token1);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(63);
      if (!aux_sym__command_argument_token1_character_set_1(lookahead)) ADVANCE(32);
      END_STATE();
    case 31:
      ACCEPT_TOKEN(aux_sym__command_argument_token1);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(59);
      if (!aux_sym__command_argument_token1_character_set_1(lookahead)) ADVANCE(32);
      END_STATE();
    case 32:
      ACCEPT_TOKEN(aux_sym__command_argument_token1);
      if (!aux_sym__command_argument_token1_character_set_1(lookahead)) ADVANCE(32);
      END_STATE();
    case 33:
      ACCEPT_TOKEN(sym_freetext);
      if (sym_freetext_character_set_1(lookahead)) ADVANCE(34);
      if (lookahead != 0 &&
          (lookahead < '\n' || '\r' < lookahead) &&
          lookahead != '(' &&
          lookahead != ';' &&
          lookahead != '[') ADVANCE(71);
      END_STATE();
    case 34:
      ACCEPT_TOKEN(sym_freetext);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != '(' &&
          lookahead != ';' &&
          lookahead != '[') ADVANCE(34);
      END_STATE();
    case 35:
      ACCEPT_TOKEN(sym_comment);
      END_STATE();
    case 36:
      ACCEPT_TOKEN(sym_comment);
      if (lookahead == '.') ADVANCE(36);
      if (lookahead == ';') ADVANCE(37);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(36);
      END_STATE();
    case 37:
      ACCEPT_TOKEN(sym_comment);
      if (lookahead == '.') ADVANCE(35);
      if (lookahead == ';') ADVANCE(37);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(36);
      END_STATE();
    case 38:
      ACCEPT_TOKEN(anon_sym_LPAREN);
      END_STATE();
    case 39:
      ACCEPT_TOKEN(anon_sym_RPAREN);
      END_STATE();
    case 40:
      ACCEPT_TOKEN(anon_sym_LBRACK);
      END_STATE();
    case 41:
      ACCEPT_TOKEN(anon_sym_RBRACK);
      END_STATE();
    case 42:
      ACCEPT_TOKEN(anon_sym_SQUOTE);
      END_STATE();
    case 43:
      ACCEPT_TOKEN(anon_sym_BQUOTE);
      END_STATE();
    case 44:
      ACCEPT_TOKEN(anon_sym_TILDE_AT);
      END_STATE();
    case 45:
      ACCEPT_TOKEN(anon_sym_TILDE);
      if (lookahead == '@') ADVANCE(44);
      END_STATE();
    case 46:
      ACCEPT_TOKEN(anon_sym_PERCENT);
      END_STATE();
    case 47:
      ACCEPT_TOKEN(anon_sym_CARET);
      END_STATE();
    case 48:
      ACCEPT_TOKEN(anon_sym_POUND);
      END_STATE();
    case 49:
      ACCEPT_TOKEN(aux_sym_m_dispatch_token1);
      if (!aux_sym_m_dispatch_token1_character_set_2(lookahead)) ADVANCE(49);
      END_STATE();
    case 50:
      ACCEPT_TOKEN(anon_sym_DQUOTE);
      END_STATE();
    case 51:
      ACCEPT_TOKEN(sym_string_text);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != '"' &&
          lookahead != '\\') ADVANCE(51);
      END_STATE();
    case 52:
      ACCEPT_TOKEN(sym_string_escape);
      END_STATE();
    case 53:
      ACCEPT_TOKEN(sym_int);
      if (lookahead == '.') ADVANCE(61);
      if (lookahead == 'x') ADVANCE(27);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(22);
      END_STATE();
    case 54:
      ACCEPT_TOKEN(sym_int);
      if (lookahead == '.') ADVANCE(61);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(22);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(54);
      END_STATE();
    case 55:
      ACCEPT_TOKEN(sym_int);
      if (lookahead == '.') ADVANCE(62);
      if (lookahead == 'x') ADVANCE(69);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(66);
      END_STATE();
    case 56:
      ACCEPT_TOKEN(sym_int);
      if (lookahead == '.') ADVANCE(62);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(66);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(56);
      END_STATE();
    case 57:
      ACCEPT_TOKEN(sym_int);
      if (lookahead == '.') ADVANCE(63);
      if (lookahead == 'x') ADVANCE(31);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(24);
      END_STATE();
    case 58:
      ACCEPT_TOKEN(sym_int);
      if (lookahead == '.') ADVANCE(63);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(24);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(58);
      END_STATE();
    case 59:
      ACCEPT_TOKEN(sym_hex);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(59);
      END_STATE();
    case 60:
      ACCEPT_TOKEN(sym_float);
      END_STATE();
    case 61:
      ACCEPT_TOKEN(sym_float);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(22);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(61);
      END_STATE();
    case 62:
      ACCEPT_TOKEN(sym_float);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(66);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(62);
      END_STATE();
    case 63:
      ACCEPT_TOKEN(sym_float);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(24);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(63);
      END_STATE();
    case 64:
      ACCEPT_TOKEN(sym_float);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(64);
      END_STATE();
    case 65:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == '.') ADVANCE(68);
      if (lookahead == '0') ADVANCE(55);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(56);
      if (!aux_sym_m_dispatch_token1_character_set_2(lookahead)) ADVANCE(70);
      END_STATE();
    case 66:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == '0') ADVANCE(60);
      if (lookahead == '+' ||
          lookahead == '-') ADVANCE(67);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(64);
      if (!aux_sym_m_dispatch_token1_character_set_2(lookahead)) ADVANCE(70);
      END_STATE();
    case 67:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == '0') ADVANCE(60);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(64);
      if (!aux_sym_m_dispatch_token1_character_set_2(lookahead)) ADVANCE(70);
      END_STATE();
    case 68:
      ACCEPT_TOKEN(sym_identifier);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(62);
      if (!aux_sym_m_dispatch_token1_character_set_2(lookahead)) ADVANCE(70);
      END_STATE();
    case 69:
      ACCEPT_TOKEN(sym_identifier);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(59);
      if (!aux_sym_m_dispatch_token1_character_set_2(lookahead)) ADVANCE(70);
      END_STATE();
    case 70:
      ACCEPT_TOKEN(sym_identifier);
      if (!aux_sym_m_dispatch_token1_character_set_2(lookahead)) ADVANCE(70);
      END_STATE();
    case 71:
      ACCEPT_TOKEN(sym_command_identifier);
      if (!aux_sym_m_dispatch_token1_character_set_2(lookahead)) ADVANCE(71);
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
  [15] = {.lex_state = 14},
  [16] = {.lex_state = 14},
  [17] = {.lex_state = 14},
  [18] = {.lex_state = 1},
  [19] = {.lex_state = 1},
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
  [44] = {.lex_state = 14},
  [45] = {.lex_state = 14},
  [46] = {.lex_state = 14},
  [47] = {.lex_state = 14},
  [48] = {.lex_state = 14},
  [49] = {.lex_state = 14},
  [50] = {.lex_state = 14},
  [51] = {.lex_state = 14},
  [52] = {.lex_state = 14},
  [53] = {.lex_state = 14},
  [54] = {.lex_state = 14},
  [55] = {.lex_state = 14},
  [56] = {.lex_state = 14},
  [57] = {.lex_state = 14},
  [58] = {.lex_state = 13},
  [59] = {.lex_state = 15},
  [60] = {.lex_state = 15},
  [61] = {.lex_state = 13},
  [62] = {.lex_state = 15},
  [63] = {.lex_state = 15},
  [64] = {.lex_state = 3},
  [65] = {.lex_state = 2},
  [66] = {.lex_state = 3},
  [67] = {.lex_state = 2},
  [68] = {.lex_state = 2},
  [69] = {.lex_state = 2},
  [70] = {.lex_state = 2},
  [71] = {.lex_state = 0},
  [72] = {.lex_state = 0},
  [73] = {.lex_state = 0},
  [74] = {.lex_state = 0},
  [75] = {.lex_state = 0},
  [76] = {.lex_state = 0},
  [77] = {.lex_state = 0},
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
    [sym_identifier] = ACTIONS(1),
  },
  [1] = {
    [sym_source_file] = STATE(77),
    [sym__line] = STATE(73),
    [sym__text] = STATE(60),
    [sym_command] = STATE(73),
    [sym_list] = STATE(60),
    [aux_sym_source_file_repeat1] = STATE(72),
    [aux_sym__line_repeat1] = STATE(60),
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
    [sym_list] = STATE(40),
    [sym_expression] = STATE(2),
    [sym_reader_macro] = STATE(40),
    [sym_m_quote] = STATE(41),
    [sym_m_quasiquote] = STATE(41),
    [sym_m_unquote_splicing] = STATE(41),
    [sym_m_unquote] = STATE(41),
    [sym_m_get] = STATE(41),
    [sym_m_top] = STATE(41),
    [sym_m_dispatch] = STATE(41),
    [sym_string] = STATE(40),
    [sym_number] = STATE(40),
    [aux_sym_list_repeat1] = STATE(2),
    [aux_sym__line_token1] = ACTIONS(19),
    [sym_newline] = ACTIONS(19),
    [sym_comment] = ACTIONS(19),
    [anon_sym_LPAREN] = ACTIONS(22),
    [anon_sym_RPAREN] = ACTIONS(25),
    [anon_sym_LBRACK] = ACTIONS(27),
    [anon_sym_RBRACK] = ACTIONS(25),
    [anon_sym_SQUOTE] = ACTIONS(30),
    [anon_sym_BQUOTE] = ACTIONS(33),
    [anon_sym_TILDE_AT] = ACTIONS(36),
    [anon_sym_TILDE] = ACTIONS(39),
    [anon_sym_PERCENT] = ACTIONS(42),
    [anon_sym_CARET] = ACTIONS(45),
    [anon_sym_POUND] = ACTIONS(48),
    [anon_sym_DQUOTE] = ACTIONS(51),
    [sym_int] = ACTIONS(54),
    [sym_hex] = ACTIONS(57),
    [sym_float] = ACTIONS(57),
    [sym_identifier] = ACTIONS(60),
  },
  [3] = {
    [sym__list_item] = STATE(10),
    [sym_list] = STATE(40),
    [sym_expression] = STATE(10),
    [sym_reader_macro] = STATE(40),
    [sym_m_quote] = STATE(41),
    [sym_m_quasiquote] = STATE(41),
    [sym_m_unquote_splicing] = STATE(41),
    [sym_m_unquote] = STATE(41),
    [sym_m_get] = STATE(41),
    [sym_m_top] = STATE(41),
    [sym_m_dispatch] = STATE(41),
    [sym_string] = STATE(40),
    [sym_number] = STATE(40),
    [aux_sym_list_repeat1] = STATE(10),
    [aux_sym__line_token1] = ACTIONS(63),
    [sym_newline] = ACTIONS(63),
    [sym_comment] = ACTIONS(63),
    [anon_sym_LPAREN] = ACTIONS(65),
    [anon_sym_LBRACK] = ACTIONS(67),
    [anon_sym_RBRACK] = ACTIONS(69),
    [anon_sym_SQUOTE] = ACTIONS(71),
    [anon_sym_BQUOTE] = ACTIONS(73),
    [anon_sym_TILDE_AT] = ACTIONS(75),
    [anon_sym_TILDE] = ACTIONS(77),
    [anon_sym_PERCENT] = ACTIONS(79),
    [anon_sym_CARET] = ACTIONS(81),
    [anon_sym_POUND] = ACTIONS(83),
    [anon_sym_DQUOTE] = ACTIONS(85),
    [sym_int] = ACTIONS(87),
    [sym_hex] = ACTIONS(89),
    [sym_float] = ACTIONS(89),
    [sym_identifier] = ACTIONS(91),
  },
  [4] = {
    [sym__list_item] = STATE(2),
    [sym_list] = STATE(40),
    [sym_expression] = STATE(2),
    [sym_reader_macro] = STATE(40),
    [sym_m_quote] = STATE(41),
    [sym_m_quasiquote] = STATE(41),
    [sym_m_unquote_splicing] = STATE(41),
    [sym_m_unquote] = STATE(41),
    [sym_m_get] = STATE(41),
    [sym_m_top] = STATE(41),
    [sym_m_dispatch] = STATE(41),
    [sym_string] = STATE(40),
    [sym_number] = STATE(40),
    [aux_sym_list_repeat1] = STATE(2),
    [aux_sym__line_token1] = ACTIONS(93),
    [sym_newline] = ACTIONS(93),
    [sym_comment] = ACTIONS(93),
    [anon_sym_LPAREN] = ACTIONS(65),
    [anon_sym_LBRACK] = ACTIONS(67),
    [anon_sym_RBRACK] = ACTIONS(95),
    [anon_sym_SQUOTE] = ACTIONS(71),
    [anon_sym_BQUOTE] = ACTIONS(73),
    [anon_sym_TILDE_AT] = ACTIONS(75),
    [anon_sym_TILDE] = ACTIONS(77),
    [anon_sym_PERCENT] = ACTIONS(79),
    [anon_sym_CARET] = ACTIONS(81),
    [anon_sym_POUND] = ACTIONS(83),
    [anon_sym_DQUOTE] = ACTIONS(85),
    [sym_int] = ACTIONS(87),
    [sym_hex] = ACTIONS(89),
    [sym_float] = ACTIONS(89),
    [sym_identifier] = ACTIONS(91),
  },
  [5] = {
    [sym__list_item] = STATE(2),
    [sym_list] = STATE(40),
    [sym_expression] = STATE(2),
    [sym_reader_macro] = STATE(40),
    [sym_m_quote] = STATE(41),
    [sym_m_quasiquote] = STATE(41),
    [sym_m_unquote_splicing] = STATE(41),
    [sym_m_unquote] = STATE(41),
    [sym_m_get] = STATE(41),
    [sym_m_top] = STATE(41),
    [sym_m_dispatch] = STATE(41),
    [sym_string] = STATE(40),
    [sym_number] = STATE(40),
    [aux_sym_list_repeat1] = STATE(2),
    [aux_sym__line_token1] = ACTIONS(93),
    [sym_newline] = ACTIONS(93),
    [sym_comment] = ACTIONS(93),
    [anon_sym_LPAREN] = ACTIONS(65),
    [anon_sym_RPAREN] = ACTIONS(95),
    [anon_sym_LBRACK] = ACTIONS(67),
    [anon_sym_SQUOTE] = ACTIONS(71),
    [anon_sym_BQUOTE] = ACTIONS(73),
    [anon_sym_TILDE_AT] = ACTIONS(75),
    [anon_sym_TILDE] = ACTIONS(77),
    [anon_sym_PERCENT] = ACTIONS(79),
    [anon_sym_CARET] = ACTIONS(81),
    [anon_sym_POUND] = ACTIONS(83),
    [anon_sym_DQUOTE] = ACTIONS(85),
    [sym_int] = ACTIONS(87),
    [sym_hex] = ACTIONS(89),
    [sym_float] = ACTIONS(89),
    [sym_identifier] = ACTIONS(91),
  },
  [6] = {
    [sym__list_item] = STATE(13),
    [sym_list] = STATE(40),
    [sym_expression] = STATE(13),
    [sym_reader_macro] = STATE(40),
    [sym_m_quote] = STATE(41),
    [sym_m_quasiquote] = STATE(41),
    [sym_m_unquote_splicing] = STATE(41),
    [sym_m_unquote] = STATE(41),
    [sym_m_get] = STATE(41),
    [sym_m_top] = STATE(41),
    [sym_m_dispatch] = STATE(41),
    [sym_string] = STATE(40),
    [sym_number] = STATE(40),
    [aux_sym_list_repeat1] = STATE(13),
    [aux_sym__line_token1] = ACTIONS(97),
    [sym_newline] = ACTIONS(97),
    [sym_comment] = ACTIONS(97),
    [anon_sym_LPAREN] = ACTIONS(65),
    [anon_sym_RPAREN] = ACTIONS(99),
    [anon_sym_LBRACK] = ACTIONS(67),
    [anon_sym_SQUOTE] = ACTIONS(71),
    [anon_sym_BQUOTE] = ACTIONS(73),
    [anon_sym_TILDE_AT] = ACTIONS(75),
    [anon_sym_TILDE] = ACTIONS(77),
    [anon_sym_PERCENT] = ACTIONS(79),
    [anon_sym_CARET] = ACTIONS(81),
    [anon_sym_POUND] = ACTIONS(83),
    [anon_sym_DQUOTE] = ACTIONS(85),
    [sym_int] = ACTIONS(87),
    [sym_hex] = ACTIONS(89),
    [sym_float] = ACTIONS(89),
    [sym_identifier] = ACTIONS(91),
  },
  [7] = {
    [sym__list_item] = STATE(12),
    [sym_list] = STATE(40),
    [sym_expression] = STATE(12),
    [sym_reader_macro] = STATE(40),
    [sym_m_quote] = STATE(41),
    [sym_m_quasiquote] = STATE(41),
    [sym_m_unquote_splicing] = STATE(41),
    [sym_m_unquote] = STATE(41),
    [sym_m_get] = STATE(41),
    [sym_m_top] = STATE(41),
    [sym_m_dispatch] = STATE(41),
    [sym_string] = STATE(40),
    [sym_number] = STATE(40),
    [aux_sym_list_repeat1] = STATE(12),
    [aux_sym__line_token1] = ACTIONS(101),
    [sym_newline] = ACTIONS(101),
    [sym_comment] = ACTIONS(101),
    [anon_sym_LPAREN] = ACTIONS(65),
    [anon_sym_LBRACK] = ACTIONS(67),
    [anon_sym_RBRACK] = ACTIONS(99),
    [anon_sym_SQUOTE] = ACTIONS(71),
    [anon_sym_BQUOTE] = ACTIONS(73),
    [anon_sym_TILDE_AT] = ACTIONS(75),
    [anon_sym_TILDE] = ACTIONS(77),
    [anon_sym_PERCENT] = ACTIONS(79),
    [anon_sym_CARET] = ACTIONS(81),
    [anon_sym_POUND] = ACTIONS(83),
    [anon_sym_DQUOTE] = ACTIONS(85),
    [sym_int] = ACTIONS(87),
    [sym_hex] = ACTIONS(89),
    [sym_float] = ACTIONS(89),
    [sym_identifier] = ACTIONS(91),
  },
  [8] = {
    [sym__list_item] = STATE(4),
    [sym_list] = STATE(40),
    [sym_expression] = STATE(4),
    [sym_reader_macro] = STATE(40),
    [sym_m_quote] = STATE(41),
    [sym_m_quasiquote] = STATE(41),
    [sym_m_unquote_splicing] = STATE(41),
    [sym_m_unquote] = STATE(41),
    [sym_m_get] = STATE(41),
    [sym_m_top] = STATE(41),
    [sym_m_dispatch] = STATE(41),
    [sym_string] = STATE(40),
    [sym_number] = STATE(40),
    [aux_sym_list_repeat1] = STATE(4),
    [aux_sym__line_token1] = ACTIONS(103),
    [sym_newline] = ACTIONS(103),
    [sym_comment] = ACTIONS(103),
    [anon_sym_LPAREN] = ACTIONS(65),
    [anon_sym_LBRACK] = ACTIONS(67),
    [anon_sym_RBRACK] = ACTIONS(105),
    [anon_sym_SQUOTE] = ACTIONS(71),
    [anon_sym_BQUOTE] = ACTIONS(73),
    [anon_sym_TILDE_AT] = ACTIONS(75),
    [anon_sym_TILDE] = ACTIONS(77),
    [anon_sym_PERCENT] = ACTIONS(79),
    [anon_sym_CARET] = ACTIONS(81),
    [anon_sym_POUND] = ACTIONS(83),
    [anon_sym_DQUOTE] = ACTIONS(85),
    [sym_int] = ACTIONS(87),
    [sym_hex] = ACTIONS(89),
    [sym_float] = ACTIONS(89),
    [sym_identifier] = ACTIONS(91),
  },
  [9] = {
    [sym__list_item] = STATE(5),
    [sym_list] = STATE(40),
    [sym_expression] = STATE(5),
    [sym_reader_macro] = STATE(40),
    [sym_m_quote] = STATE(41),
    [sym_m_quasiquote] = STATE(41),
    [sym_m_unquote_splicing] = STATE(41),
    [sym_m_unquote] = STATE(41),
    [sym_m_get] = STATE(41),
    [sym_m_top] = STATE(41),
    [sym_m_dispatch] = STATE(41),
    [sym_string] = STATE(40),
    [sym_number] = STATE(40),
    [aux_sym_list_repeat1] = STATE(5),
    [aux_sym__line_token1] = ACTIONS(107),
    [sym_newline] = ACTIONS(107),
    [sym_comment] = ACTIONS(107),
    [anon_sym_LPAREN] = ACTIONS(65),
    [anon_sym_RPAREN] = ACTIONS(105),
    [anon_sym_LBRACK] = ACTIONS(67),
    [anon_sym_SQUOTE] = ACTIONS(71),
    [anon_sym_BQUOTE] = ACTIONS(73),
    [anon_sym_TILDE_AT] = ACTIONS(75),
    [anon_sym_TILDE] = ACTIONS(77),
    [anon_sym_PERCENT] = ACTIONS(79),
    [anon_sym_CARET] = ACTIONS(81),
    [anon_sym_POUND] = ACTIONS(83),
    [anon_sym_DQUOTE] = ACTIONS(85),
    [sym_int] = ACTIONS(87),
    [sym_hex] = ACTIONS(89),
    [sym_float] = ACTIONS(89),
    [sym_identifier] = ACTIONS(91),
  },
  [10] = {
    [sym__list_item] = STATE(2),
    [sym_list] = STATE(40),
    [sym_expression] = STATE(2),
    [sym_reader_macro] = STATE(40),
    [sym_m_quote] = STATE(41),
    [sym_m_quasiquote] = STATE(41),
    [sym_m_unquote_splicing] = STATE(41),
    [sym_m_unquote] = STATE(41),
    [sym_m_get] = STATE(41),
    [sym_m_top] = STATE(41),
    [sym_m_dispatch] = STATE(41),
    [sym_string] = STATE(40),
    [sym_number] = STATE(40),
    [aux_sym_list_repeat1] = STATE(2),
    [aux_sym__line_token1] = ACTIONS(93),
    [sym_newline] = ACTIONS(93),
    [sym_comment] = ACTIONS(93),
    [anon_sym_LPAREN] = ACTIONS(65),
    [anon_sym_LBRACK] = ACTIONS(67),
    [anon_sym_RBRACK] = ACTIONS(109),
    [anon_sym_SQUOTE] = ACTIONS(71),
    [anon_sym_BQUOTE] = ACTIONS(73),
    [anon_sym_TILDE_AT] = ACTIONS(75),
    [anon_sym_TILDE] = ACTIONS(77),
    [anon_sym_PERCENT] = ACTIONS(79),
    [anon_sym_CARET] = ACTIONS(81),
    [anon_sym_POUND] = ACTIONS(83),
    [anon_sym_DQUOTE] = ACTIONS(85),
    [sym_int] = ACTIONS(87),
    [sym_hex] = ACTIONS(89),
    [sym_float] = ACTIONS(89),
    [sym_identifier] = ACTIONS(91),
  },
  [11] = {
    [sym__list_item] = STATE(2),
    [sym_list] = STATE(40),
    [sym_expression] = STATE(2),
    [sym_reader_macro] = STATE(40),
    [sym_m_quote] = STATE(41),
    [sym_m_quasiquote] = STATE(41),
    [sym_m_unquote_splicing] = STATE(41),
    [sym_m_unquote] = STATE(41),
    [sym_m_get] = STATE(41),
    [sym_m_top] = STATE(41),
    [sym_m_dispatch] = STATE(41),
    [sym_string] = STATE(40),
    [sym_number] = STATE(40),
    [aux_sym_list_repeat1] = STATE(2),
    [aux_sym__line_token1] = ACTIONS(93),
    [sym_newline] = ACTIONS(93),
    [sym_comment] = ACTIONS(93),
    [anon_sym_LPAREN] = ACTIONS(65),
    [anon_sym_RPAREN] = ACTIONS(109),
    [anon_sym_LBRACK] = ACTIONS(67),
    [anon_sym_SQUOTE] = ACTIONS(71),
    [anon_sym_BQUOTE] = ACTIONS(73),
    [anon_sym_TILDE_AT] = ACTIONS(75),
    [anon_sym_TILDE] = ACTIONS(77),
    [anon_sym_PERCENT] = ACTIONS(79),
    [anon_sym_CARET] = ACTIONS(81),
    [anon_sym_POUND] = ACTIONS(83),
    [anon_sym_DQUOTE] = ACTIONS(85),
    [sym_int] = ACTIONS(87),
    [sym_hex] = ACTIONS(89),
    [sym_float] = ACTIONS(89),
    [sym_identifier] = ACTIONS(91),
  },
  [12] = {
    [sym__list_item] = STATE(2),
    [sym_list] = STATE(40),
    [sym_expression] = STATE(2),
    [sym_reader_macro] = STATE(40),
    [sym_m_quote] = STATE(41),
    [sym_m_quasiquote] = STATE(41),
    [sym_m_unquote_splicing] = STATE(41),
    [sym_m_unquote] = STATE(41),
    [sym_m_get] = STATE(41),
    [sym_m_top] = STATE(41),
    [sym_m_dispatch] = STATE(41),
    [sym_string] = STATE(40),
    [sym_number] = STATE(40),
    [aux_sym_list_repeat1] = STATE(2),
    [aux_sym__line_token1] = ACTIONS(93),
    [sym_newline] = ACTIONS(93),
    [sym_comment] = ACTIONS(93),
    [anon_sym_LPAREN] = ACTIONS(65),
    [anon_sym_LBRACK] = ACTIONS(67),
    [anon_sym_RBRACK] = ACTIONS(111),
    [anon_sym_SQUOTE] = ACTIONS(71),
    [anon_sym_BQUOTE] = ACTIONS(73),
    [anon_sym_TILDE_AT] = ACTIONS(75),
    [anon_sym_TILDE] = ACTIONS(77),
    [anon_sym_PERCENT] = ACTIONS(79),
    [anon_sym_CARET] = ACTIONS(81),
    [anon_sym_POUND] = ACTIONS(83),
    [anon_sym_DQUOTE] = ACTIONS(85),
    [sym_int] = ACTIONS(87),
    [sym_hex] = ACTIONS(89),
    [sym_float] = ACTIONS(89),
    [sym_identifier] = ACTIONS(91),
  },
  [13] = {
    [sym__list_item] = STATE(2),
    [sym_list] = STATE(40),
    [sym_expression] = STATE(2),
    [sym_reader_macro] = STATE(40),
    [sym_m_quote] = STATE(41),
    [sym_m_quasiquote] = STATE(41),
    [sym_m_unquote_splicing] = STATE(41),
    [sym_m_unquote] = STATE(41),
    [sym_m_get] = STATE(41),
    [sym_m_top] = STATE(41),
    [sym_m_dispatch] = STATE(41),
    [sym_string] = STATE(40),
    [sym_number] = STATE(40),
    [aux_sym_list_repeat1] = STATE(2),
    [aux_sym__line_token1] = ACTIONS(93),
    [sym_newline] = ACTIONS(93),
    [sym_comment] = ACTIONS(93),
    [anon_sym_LPAREN] = ACTIONS(65),
    [anon_sym_RPAREN] = ACTIONS(111),
    [anon_sym_LBRACK] = ACTIONS(67),
    [anon_sym_SQUOTE] = ACTIONS(71),
    [anon_sym_BQUOTE] = ACTIONS(73),
    [anon_sym_TILDE_AT] = ACTIONS(75),
    [anon_sym_TILDE] = ACTIONS(77),
    [anon_sym_PERCENT] = ACTIONS(79),
    [anon_sym_CARET] = ACTIONS(81),
    [anon_sym_POUND] = ACTIONS(83),
    [anon_sym_DQUOTE] = ACTIONS(85),
    [sym_int] = ACTIONS(87),
    [sym_hex] = ACTIONS(89),
    [sym_float] = ACTIONS(89),
    [sym_identifier] = ACTIONS(91),
  },
  [14] = {
    [sym__list_item] = STATE(11),
    [sym_list] = STATE(40),
    [sym_expression] = STATE(11),
    [sym_reader_macro] = STATE(40),
    [sym_m_quote] = STATE(41),
    [sym_m_quasiquote] = STATE(41),
    [sym_m_unquote_splicing] = STATE(41),
    [sym_m_unquote] = STATE(41),
    [sym_m_get] = STATE(41),
    [sym_m_top] = STATE(41),
    [sym_m_dispatch] = STATE(41),
    [sym_string] = STATE(40),
    [sym_number] = STATE(40),
    [aux_sym_list_repeat1] = STATE(11),
    [aux_sym__line_token1] = ACTIONS(113),
    [sym_newline] = ACTIONS(113),
    [sym_comment] = ACTIONS(113),
    [anon_sym_LPAREN] = ACTIONS(65),
    [anon_sym_RPAREN] = ACTIONS(69),
    [anon_sym_LBRACK] = ACTIONS(67),
    [anon_sym_SQUOTE] = ACTIONS(71),
    [anon_sym_BQUOTE] = ACTIONS(73),
    [anon_sym_TILDE_AT] = ACTIONS(75),
    [anon_sym_TILDE] = ACTIONS(77),
    [anon_sym_PERCENT] = ACTIONS(79),
    [anon_sym_CARET] = ACTIONS(81),
    [anon_sym_POUND] = ACTIONS(83),
    [anon_sym_DQUOTE] = ACTIONS(85),
    [sym_int] = ACTIONS(87),
    [sym_hex] = ACTIONS(89),
    [sym_float] = ACTIONS(89),
    [sym_identifier] = ACTIONS(91),
  },
  [15] = {
    [sym__command_argument] = STATE(17),
    [sym_list] = STATE(17),
    [sym_reader_macro] = STATE(17),
    [sym_m_quote] = STATE(47),
    [sym_m_quasiquote] = STATE(47),
    [sym_m_unquote_splicing] = STATE(47),
    [sym_m_unquote] = STATE(47),
    [sym_m_get] = STATE(47),
    [sym_m_top] = STATE(47),
    [sym_m_dispatch] = STATE(47),
    [sym_string] = STATE(17),
    [sym_number] = STATE(17),
    [aux_sym_command_repeat1] = STATE(17),
    [ts_builtin_sym_end] = ACTIONS(115),
    [aux_sym__line_token1] = ACTIONS(117),
    [sym_newline] = ACTIONS(115),
    [aux_sym__command_argument_token1] = ACTIONS(119),
    [sym_comment] = ACTIONS(117),
    [anon_sym_LPAREN] = ACTIONS(121),
    [anon_sym_LBRACK] = ACTIONS(123),
    [anon_sym_SQUOTE] = ACTIONS(125),
    [anon_sym_BQUOTE] = ACTIONS(127),
    [anon_sym_TILDE_AT] = ACTIONS(129),
    [anon_sym_TILDE] = ACTIONS(131),
    [anon_sym_PERCENT] = ACTIONS(133),
    [anon_sym_CARET] = ACTIONS(135),
    [anon_sym_POUND] = ACTIONS(137),
    [anon_sym_DQUOTE] = ACTIONS(139),
    [sym_int] = ACTIONS(141),
    [sym_hex] = ACTIONS(143),
    [sym_float] = ACTIONS(143),
  },
  [16] = {
    [sym__command_argument] = STATE(16),
    [sym_list] = STATE(16),
    [sym_reader_macro] = STATE(16),
    [sym_m_quote] = STATE(47),
    [sym_m_quasiquote] = STATE(47),
    [sym_m_unquote_splicing] = STATE(47),
    [sym_m_unquote] = STATE(47),
    [sym_m_get] = STATE(47),
    [sym_m_top] = STATE(47),
    [sym_m_dispatch] = STATE(47),
    [sym_string] = STATE(16),
    [sym_number] = STATE(16),
    [aux_sym_command_repeat1] = STATE(16),
    [ts_builtin_sym_end] = ACTIONS(145),
    [aux_sym__line_token1] = ACTIONS(147),
    [sym_newline] = ACTIONS(145),
    [aux_sym__command_argument_token1] = ACTIONS(150),
    [sym_comment] = ACTIONS(147),
    [anon_sym_LPAREN] = ACTIONS(153),
    [anon_sym_LBRACK] = ACTIONS(156),
    [anon_sym_SQUOTE] = ACTIONS(159),
    [anon_sym_BQUOTE] = ACTIONS(162),
    [anon_sym_TILDE_AT] = ACTIONS(165),
    [anon_sym_TILDE] = ACTIONS(168),
    [anon_sym_PERCENT] = ACTIONS(171),
    [anon_sym_CARET] = ACTIONS(174),
    [anon_sym_POUND] = ACTIONS(177),
    [anon_sym_DQUOTE] = ACTIONS(180),
    [sym_int] = ACTIONS(183),
    [sym_hex] = ACTIONS(186),
    [sym_float] = ACTIONS(186),
  },
  [17] = {
    [sym__command_argument] = STATE(16),
    [sym_list] = STATE(16),
    [sym_reader_macro] = STATE(16),
    [sym_m_quote] = STATE(47),
    [sym_m_quasiquote] = STATE(47),
    [sym_m_unquote_splicing] = STATE(47),
    [sym_m_unquote] = STATE(47),
    [sym_m_get] = STATE(47),
    [sym_m_top] = STATE(47),
    [sym_m_dispatch] = STATE(47),
    [sym_string] = STATE(16),
    [sym_number] = STATE(16),
    [aux_sym_command_repeat1] = STATE(16),
    [ts_builtin_sym_end] = ACTIONS(189),
    [aux_sym__line_token1] = ACTIONS(191),
    [sym_newline] = ACTIONS(189),
    [aux_sym__command_argument_token1] = ACTIONS(193),
    [sym_comment] = ACTIONS(191),
    [anon_sym_LPAREN] = ACTIONS(121),
    [anon_sym_LBRACK] = ACTIONS(123),
    [anon_sym_SQUOTE] = ACTIONS(125),
    [anon_sym_BQUOTE] = ACTIONS(127),
    [anon_sym_TILDE_AT] = ACTIONS(129),
    [anon_sym_TILDE] = ACTIONS(131),
    [anon_sym_PERCENT] = ACTIONS(133),
    [anon_sym_CARET] = ACTIONS(135),
    [anon_sym_POUND] = ACTIONS(137),
    [anon_sym_DQUOTE] = ACTIONS(139),
    [sym_int] = ACTIONS(141),
    [sym_hex] = ACTIONS(143),
    [sym_float] = ACTIONS(143),
  },
  [18] = {
    [sym_list] = STATE(40),
    [sym_expression] = STATE(32),
    [sym_reader_macro] = STATE(40),
    [sym_m_quote] = STATE(41),
    [sym_m_quasiquote] = STATE(41),
    [sym_m_unquote_splicing] = STATE(41),
    [sym_m_unquote] = STATE(41),
    [sym_m_get] = STATE(41),
    [sym_m_top] = STATE(41),
    [sym_m_dispatch] = STATE(41),
    [sym_string] = STATE(40),
    [sym_number] = STATE(40),
    [anon_sym_LPAREN] = ACTIONS(65),
    [anon_sym_LBRACK] = ACTIONS(67),
    [anon_sym_SQUOTE] = ACTIONS(71),
    [anon_sym_BQUOTE] = ACTIONS(73),
    [anon_sym_TILDE_AT] = ACTIONS(75),
    [anon_sym_TILDE] = ACTIONS(77),
    [anon_sym_PERCENT] = ACTIONS(79),
    [anon_sym_CARET] = ACTIONS(81),
    [anon_sym_POUND] = ACTIONS(83),
    [anon_sym_DQUOTE] = ACTIONS(85),
    [sym_int] = ACTIONS(87),
    [sym_hex] = ACTIONS(89),
    [sym_float] = ACTIONS(89),
    [sym_identifier] = ACTIONS(91),
  },
  [19] = {
    [sym_list] = STATE(40),
    [sym_expression] = STATE(37),
    [sym_reader_macro] = STATE(40),
    [sym_m_quote] = STATE(41),
    [sym_m_quasiquote] = STATE(41),
    [sym_m_unquote_splicing] = STATE(41),
    [sym_m_unquote] = STATE(41),
    [sym_m_get] = STATE(41),
    [sym_m_top] = STATE(41),
    [sym_m_dispatch] = STATE(41),
    [sym_string] = STATE(40),
    [sym_number] = STATE(40),
    [anon_sym_LPAREN] = ACTIONS(65),
    [anon_sym_LBRACK] = ACTIONS(67),
    [anon_sym_SQUOTE] = ACTIONS(71),
    [anon_sym_BQUOTE] = ACTIONS(73),
    [anon_sym_TILDE_AT] = ACTIONS(75),
    [anon_sym_TILDE] = ACTIONS(77),
    [anon_sym_PERCENT] = ACTIONS(79),
    [anon_sym_CARET] = ACTIONS(81),
    [anon_sym_POUND] = ACTIONS(83),
    [anon_sym_DQUOTE] = ACTIONS(85),
    [sym_int] = ACTIONS(87),
    [sym_hex] = ACTIONS(89),
    [sym_float] = ACTIONS(89),
    [sym_identifier] = ACTIONS(91),
  },
  [20] = {
    [sym_list] = STATE(46),
    [sym_expression] = STATE(50),
    [sym_reader_macro] = STATE(46),
    [sym_m_quote] = STATE(47),
    [sym_m_quasiquote] = STATE(47),
    [sym_m_unquote_splicing] = STATE(47),
    [sym_m_unquote] = STATE(47),
    [sym_m_get] = STATE(47),
    [sym_m_top] = STATE(47),
    [sym_m_dispatch] = STATE(47),
    [sym_string] = STATE(46),
    [sym_number] = STATE(46),
    [anon_sym_LPAREN] = ACTIONS(121),
    [anon_sym_LBRACK] = ACTIONS(123),
    [anon_sym_SQUOTE] = ACTIONS(125),
    [anon_sym_BQUOTE] = ACTIONS(127),
    [anon_sym_TILDE_AT] = ACTIONS(129),
    [anon_sym_TILDE] = ACTIONS(131),
    [anon_sym_PERCENT] = ACTIONS(133),
    [anon_sym_CARET] = ACTIONS(135),
    [anon_sym_POUND] = ACTIONS(137),
    [anon_sym_DQUOTE] = ACTIONS(139),
    [sym_int] = ACTIONS(141),
    [sym_hex] = ACTIONS(143),
    [sym_float] = ACTIONS(143),
    [sym_identifier] = ACTIONS(195),
  },
  [21] = {
    [sym_list] = STATE(46),
    [sym_expression] = STATE(49),
    [sym_reader_macro] = STATE(46),
    [sym_m_quote] = STATE(47),
    [sym_m_quasiquote] = STATE(47),
    [sym_m_unquote_splicing] = STATE(47),
    [sym_m_unquote] = STATE(47),
    [sym_m_get] = STATE(47),
    [sym_m_top] = STATE(47),
    [sym_m_dispatch] = STATE(47),
    [sym_string] = STATE(46),
    [sym_number] = STATE(46),
    [anon_sym_LPAREN] = ACTIONS(121),
    [anon_sym_LBRACK] = ACTIONS(123),
    [anon_sym_SQUOTE] = ACTIONS(125),
    [anon_sym_BQUOTE] = ACTIONS(127),
    [anon_sym_TILDE_AT] = ACTIONS(129),
    [anon_sym_TILDE] = ACTIONS(131),
    [anon_sym_PERCENT] = ACTIONS(133),
    [anon_sym_CARET] = ACTIONS(135),
    [anon_sym_POUND] = ACTIONS(137),
    [anon_sym_DQUOTE] = ACTIONS(139),
    [sym_int] = ACTIONS(141),
    [sym_hex] = ACTIONS(143),
    [sym_float] = ACTIONS(143),
    [sym_identifier] = ACTIONS(195),
  },
  [22] = {
    [sym_list] = STATE(46),
    [sym_expression] = STATE(48),
    [sym_reader_macro] = STATE(46),
    [sym_m_quote] = STATE(47),
    [sym_m_quasiquote] = STATE(47),
    [sym_m_unquote_splicing] = STATE(47),
    [sym_m_unquote] = STATE(47),
    [sym_m_get] = STATE(47),
    [sym_m_top] = STATE(47),
    [sym_m_dispatch] = STATE(47),
    [sym_string] = STATE(46),
    [sym_number] = STATE(46),
    [anon_sym_LPAREN] = ACTIONS(121),
    [anon_sym_LBRACK] = ACTIONS(123),
    [anon_sym_SQUOTE] = ACTIONS(125),
    [anon_sym_BQUOTE] = ACTIONS(127),
    [anon_sym_TILDE_AT] = ACTIONS(129),
    [anon_sym_TILDE] = ACTIONS(131),
    [anon_sym_PERCENT] = ACTIONS(133),
    [anon_sym_CARET] = ACTIONS(135),
    [anon_sym_POUND] = ACTIONS(137),
    [anon_sym_DQUOTE] = ACTIONS(139),
    [sym_int] = ACTIONS(141),
    [sym_hex] = ACTIONS(143),
    [sym_float] = ACTIONS(143),
    [sym_identifier] = ACTIONS(195),
  },
  [23] = {
    [sym_list] = STATE(46),
    [sym_expression] = STATE(52),
    [sym_reader_macro] = STATE(46),
    [sym_m_quote] = STATE(47),
    [sym_m_quasiquote] = STATE(47),
    [sym_m_unquote_splicing] = STATE(47),
    [sym_m_unquote] = STATE(47),
    [sym_m_get] = STATE(47),
    [sym_m_top] = STATE(47),
    [sym_m_dispatch] = STATE(47),
    [sym_string] = STATE(46),
    [sym_number] = STATE(46),
    [anon_sym_LPAREN] = ACTIONS(121),
    [anon_sym_LBRACK] = ACTIONS(123),
    [anon_sym_SQUOTE] = ACTIONS(125),
    [anon_sym_BQUOTE] = ACTIONS(127),
    [anon_sym_TILDE_AT] = ACTIONS(129),
    [anon_sym_TILDE] = ACTIONS(131),
    [anon_sym_PERCENT] = ACTIONS(133),
    [anon_sym_CARET] = ACTIONS(135),
    [anon_sym_POUND] = ACTIONS(137),
    [anon_sym_DQUOTE] = ACTIONS(139),
    [sym_int] = ACTIONS(141),
    [sym_hex] = ACTIONS(143),
    [sym_float] = ACTIONS(143),
    [sym_identifier] = ACTIONS(195),
  },
  [24] = {
    [sym_list] = STATE(40),
    [sym_expression] = STATE(36),
    [sym_reader_macro] = STATE(40),
    [sym_m_quote] = STATE(41),
    [sym_m_quasiquote] = STATE(41),
    [sym_m_unquote_splicing] = STATE(41),
    [sym_m_unquote] = STATE(41),
    [sym_m_get] = STATE(41),
    [sym_m_top] = STATE(41),
    [sym_m_dispatch] = STATE(41),
    [sym_string] = STATE(40),
    [sym_number] = STATE(40),
    [anon_sym_LPAREN] = ACTIONS(65),
    [anon_sym_LBRACK] = ACTIONS(67),
    [anon_sym_SQUOTE] = ACTIONS(71),
    [anon_sym_BQUOTE] = ACTIONS(73),
    [anon_sym_TILDE_AT] = ACTIONS(75),
    [anon_sym_TILDE] = ACTIONS(77),
    [anon_sym_PERCENT] = ACTIONS(79),
    [anon_sym_CARET] = ACTIONS(81),
    [anon_sym_POUND] = ACTIONS(83),
    [anon_sym_DQUOTE] = ACTIONS(85),
    [sym_int] = ACTIONS(87),
    [sym_hex] = ACTIONS(89),
    [sym_float] = ACTIONS(89),
    [sym_identifier] = ACTIONS(91),
  },
  [25] = {
    [sym_list] = STATE(40),
    [sym_expression] = STATE(35),
    [sym_reader_macro] = STATE(40),
    [sym_m_quote] = STATE(41),
    [sym_m_quasiquote] = STATE(41),
    [sym_m_unquote_splicing] = STATE(41),
    [sym_m_unquote] = STATE(41),
    [sym_m_get] = STATE(41),
    [sym_m_top] = STATE(41),
    [sym_m_dispatch] = STATE(41),
    [sym_string] = STATE(40),
    [sym_number] = STATE(40),
    [anon_sym_LPAREN] = ACTIONS(65),
    [anon_sym_LBRACK] = ACTIONS(67),
    [anon_sym_SQUOTE] = ACTIONS(71),
    [anon_sym_BQUOTE] = ACTIONS(73),
    [anon_sym_TILDE_AT] = ACTIONS(75),
    [anon_sym_TILDE] = ACTIONS(77),
    [anon_sym_PERCENT] = ACTIONS(79),
    [anon_sym_CARET] = ACTIONS(81),
    [anon_sym_POUND] = ACTIONS(83),
    [anon_sym_DQUOTE] = ACTIONS(85),
    [sym_int] = ACTIONS(87),
    [sym_hex] = ACTIONS(89),
    [sym_float] = ACTIONS(89),
    [sym_identifier] = ACTIONS(91),
  },
  [26] = {
    [sym_list] = STATE(40),
    [sym_expression] = STATE(34),
    [sym_reader_macro] = STATE(40),
    [sym_m_quote] = STATE(41),
    [sym_m_quasiquote] = STATE(41),
    [sym_m_unquote_splicing] = STATE(41),
    [sym_m_unquote] = STATE(41),
    [sym_m_get] = STATE(41),
    [sym_m_top] = STATE(41),
    [sym_m_dispatch] = STATE(41),
    [sym_string] = STATE(40),
    [sym_number] = STATE(40),
    [anon_sym_LPAREN] = ACTIONS(65),
    [anon_sym_LBRACK] = ACTIONS(67),
    [anon_sym_SQUOTE] = ACTIONS(71),
    [anon_sym_BQUOTE] = ACTIONS(73),
    [anon_sym_TILDE_AT] = ACTIONS(75),
    [anon_sym_TILDE] = ACTIONS(77),
    [anon_sym_PERCENT] = ACTIONS(79),
    [anon_sym_CARET] = ACTIONS(81),
    [anon_sym_POUND] = ACTIONS(83),
    [anon_sym_DQUOTE] = ACTIONS(85),
    [sym_int] = ACTIONS(87),
    [sym_hex] = ACTIONS(89),
    [sym_float] = ACTIONS(89),
    [sym_identifier] = ACTIONS(91),
  },
  [27] = {
    [sym_list] = STATE(40),
    [sym_expression] = STATE(33),
    [sym_reader_macro] = STATE(40),
    [sym_m_quote] = STATE(41),
    [sym_m_quasiquote] = STATE(41),
    [sym_m_unquote_splicing] = STATE(41),
    [sym_m_unquote] = STATE(41),
    [sym_m_get] = STATE(41),
    [sym_m_top] = STATE(41),
    [sym_m_dispatch] = STATE(41),
    [sym_string] = STATE(40),
    [sym_number] = STATE(40),
    [anon_sym_LPAREN] = ACTIONS(65),
    [anon_sym_LBRACK] = ACTIONS(67),
    [anon_sym_SQUOTE] = ACTIONS(71),
    [anon_sym_BQUOTE] = ACTIONS(73),
    [anon_sym_TILDE_AT] = ACTIONS(75),
    [anon_sym_TILDE] = ACTIONS(77),
    [anon_sym_PERCENT] = ACTIONS(79),
    [anon_sym_CARET] = ACTIONS(81),
    [anon_sym_POUND] = ACTIONS(83),
    [anon_sym_DQUOTE] = ACTIONS(85),
    [sym_int] = ACTIONS(87),
    [sym_hex] = ACTIONS(89),
    [sym_float] = ACTIONS(89),
    [sym_identifier] = ACTIONS(91),
  },
  [28] = {
    [sym_list] = STATE(46),
    [sym_expression] = STATE(51),
    [sym_reader_macro] = STATE(46),
    [sym_m_quote] = STATE(47),
    [sym_m_quasiquote] = STATE(47),
    [sym_m_unquote_splicing] = STATE(47),
    [sym_m_unquote] = STATE(47),
    [sym_m_get] = STATE(47),
    [sym_m_top] = STATE(47),
    [sym_m_dispatch] = STATE(47),
    [sym_string] = STATE(46),
    [sym_number] = STATE(46),
    [anon_sym_LPAREN] = ACTIONS(121),
    [anon_sym_LBRACK] = ACTIONS(123),
    [anon_sym_SQUOTE] = ACTIONS(125),
    [anon_sym_BQUOTE] = ACTIONS(127),
    [anon_sym_TILDE_AT] = ACTIONS(129),
    [anon_sym_TILDE] = ACTIONS(131),
    [anon_sym_PERCENT] = ACTIONS(133),
    [anon_sym_CARET] = ACTIONS(135),
    [anon_sym_POUND] = ACTIONS(137),
    [anon_sym_DQUOTE] = ACTIONS(139),
    [sym_int] = ACTIONS(141),
    [sym_hex] = ACTIONS(143),
    [sym_float] = ACTIONS(143),
    [sym_identifier] = ACTIONS(195),
  },
  [29] = {
    [sym_list] = STATE(46),
    [sym_expression] = STATE(44),
    [sym_reader_macro] = STATE(46),
    [sym_m_quote] = STATE(47),
    [sym_m_quasiquote] = STATE(47),
    [sym_m_unquote_splicing] = STATE(47),
    [sym_m_unquote] = STATE(47),
    [sym_m_get] = STATE(47),
    [sym_m_top] = STATE(47),
    [sym_m_dispatch] = STATE(47),
    [sym_string] = STATE(46),
    [sym_number] = STATE(46),
    [anon_sym_LPAREN] = ACTIONS(121),
    [anon_sym_LBRACK] = ACTIONS(123),
    [anon_sym_SQUOTE] = ACTIONS(125),
    [anon_sym_BQUOTE] = ACTIONS(127),
    [anon_sym_TILDE_AT] = ACTIONS(129),
    [anon_sym_TILDE] = ACTIONS(131),
    [anon_sym_PERCENT] = ACTIONS(133),
    [anon_sym_CARET] = ACTIONS(135),
    [anon_sym_POUND] = ACTIONS(137),
    [anon_sym_DQUOTE] = ACTIONS(139),
    [sym_int] = ACTIONS(141),
    [sym_hex] = ACTIONS(143),
    [sym_float] = ACTIONS(143),
    [sym_identifier] = ACTIONS(195),
  },
};

static const uint16_t ts_small_parse_table[] = {
  [0] = 2,
    ACTIONS(199), 3,
      anon_sym_TILDE,
      sym_int,
      sym_identifier,
    ACTIONS(197), 16,
      aux_sym__line_token1,
      sym_newline,
      sym_comment,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      anon_sym_LBRACK,
      anon_sym_RBRACK,
      anon_sym_SQUOTE,
      anon_sym_BQUOTE,
      anon_sym_TILDE_AT,
      anon_sym_PERCENT,
      anon_sym_CARET,
      anon_sym_POUND,
      anon_sym_DQUOTE,
      sym_hex,
      sym_float,
  [24] = 2,
    ACTIONS(203), 3,
      anon_sym_TILDE,
      sym_int,
      sym_identifier,
    ACTIONS(201), 16,
      aux_sym__line_token1,
      sym_newline,
      sym_comment,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      anon_sym_LBRACK,
      anon_sym_RBRACK,
      anon_sym_SQUOTE,
      anon_sym_BQUOTE,
      anon_sym_TILDE_AT,
      anon_sym_PERCENT,
      anon_sym_CARET,
      anon_sym_POUND,
      anon_sym_DQUOTE,
      sym_hex,
      sym_float,
  [48] = 2,
    ACTIONS(207), 3,
      anon_sym_TILDE,
      sym_int,
      sym_identifier,
    ACTIONS(205), 16,
      aux_sym__line_token1,
      sym_newline,
      sym_comment,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      anon_sym_LBRACK,
      anon_sym_RBRACK,
      anon_sym_SQUOTE,
      anon_sym_BQUOTE,
      anon_sym_TILDE_AT,
      anon_sym_PERCENT,
      anon_sym_CARET,
      anon_sym_POUND,
      anon_sym_DQUOTE,
      sym_hex,
      sym_float,
  [72] = 2,
    ACTIONS(211), 3,
      anon_sym_TILDE,
      sym_int,
      sym_identifier,
    ACTIONS(209), 16,
      aux_sym__line_token1,
      sym_newline,
      sym_comment,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      anon_sym_LBRACK,
      anon_sym_RBRACK,
      anon_sym_SQUOTE,
      anon_sym_BQUOTE,
      anon_sym_TILDE_AT,
      anon_sym_PERCENT,
      anon_sym_CARET,
      anon_sym_POUND,
      anon_sym_DQUOTE,
      sym_hex,
      sym_float,
  [96] = 2,
    ACTIONS(215), 3,
      anon_sym_TILDE,
      sym_int,
      sym_identifier,
    ACTIONS(213), 16,
      aux_sym__line_token1,
      sym_newline,
      sym_comment,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      anon_sym_LBRACK,
      anon_sym_RBRACK,
      anon_sym_SQUOTE,
      anon_sym_BQUOTE,
      anon_sym_TILDE_AT,
      anon_sym_PERCENT,
      anon_sym_CARET,
      anon_sym_POUND,
      anon_sym_DQUOTE,
      sym_hex,
      sym_float,
  [120] = 2,
    ACTIONS(219), 3,
      anon_sym_TILDE,
      sym_int,
      sym_identifier,
    ACTIONS(217), 16,
      aux_sym__line_token1,
      sym_newline,
      sym_comment,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      anon_sym_LBRACK,
      anon_sym_RBRACK,
      anon_sym_SQUOTE,
      anon_sym_BQUOTE,
      anon_sym_TILDE_AT,
      anon_sym_PERCENT,
      anon_sym_CARET,
      anon_sym_POUND,
      anon_sym_DQUOTE,
      sym_hex,
      sym_float,
  [144] = 2,
    ACTIONS(223), 3,
      anon_sym_TILDE,
      sym_int,
      sym_identifier,
    ACTIONS(221), 16,
      aux_sym__line_token1,
      sym_newline,
      sym_comment,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      anon_sym_LBRACK,
      anon_sym_RBRACK,
      anon_sym_SQUOTE,
      anon_sym_BQUOTE,
      anon_sym_TILDE_AT,
      anon_sym_PERCENT,
      anon_sym_CARET,
      anon_sym_POUND,
      anon_sym_DQUOTE,
      sym_hex,
      sym_float,
  [168] = 2,
    ACTIONS(227), 3,
      anon_sym_TILDE,
      sym_int,
      sym_identifier,
    ACTIONS(225), 16,
      aux_sym__line_token1,
      sym_newline,
      sym_comment,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      anon_sym_LBRACK,
      anon_sym_RBRACK,
      anon_sym_SQUOTE,
      anon_sym_BQUOTE,
      anon_sym_TILDE_AT,
      anon_sym_PERCENT,
      anon_sym_CARET,
      anon_sym_POUND,
      anon_sym_DQUOTE,
      sym_hex,
      sym_float,
  [192] = 2,
    ACTIONS(231), 3,
      anon_sym_TILDE,
      sym_int,
      sym_identifier,
    ACTIONS(229), 16,
      aux_sym__line_token1,
      sym_newline,
      sym_comment,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      anon_sym_LBRACK,
      anon_sym_RBRACK,
      anon_sym_SQUOTE,
      anon_sym_BQUOTE,
      anon_sym_TILDE_AT,
      anon_sym_PERCENT,
      anon_sym_CARET,
      anon_sym_POUND,
      anon_sym_DQUOTE,
      sym_hex,
      sym_float,
  [216] = 2,
    ACTIONS(235), 3,
      anon_sym_TILDE,
      sym_int,
      sym_identifier,
    ACTIONS(233), 16,
      aux_sym__line_token1,
      sym_newline,
      sym_comment,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      anon_sym_LBRACK,
      anon_sym_RBRACK,
      anon_sym_SQUOTE,
      anon_sym_BQUOTE,
      anon_sym_TILDE_AT,
      anon_sym_PERCENT,
      anon_sym_CARET,
      anon_sym_POUND,
      anon_sym_DQUOTE,
      sym_hex,
      sym_float,
  [240] = 2,
    ACTIONS(239), 3,
      anon_sym_TILDE,
      sym_int,
      sym_identifier,
    ACTIONS(237), 16,
      aux_sym__line_token1,
      sym_newline,
      sym_comment,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      anon_sym_LBRACK,
      anon_sym_RBRACK,
      anon_sym_SQUOTE,
      anon_sym_BQUOTE,
      anon_sym_TILDE_AT,
      anon_sym_PERCENT,
      anon_sym_CARET,
      anon_sym_POUND,
      anon_sym_DQUOTE,
      sym_hex,
      sym_float,
  [264] = 2,
    ACTIONS(243), 3,
      anon_sym_TILDE,
      sym_int,
      sym_identifier,
    ACTIONS(241), 16,
      aux_sym__line_token1,
      sym_newline,
      sym_comment,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      anon_sym_LBRACK,
      anon_sym_RBRACK,
      anon_sym_SQUOTE,
      anon_sym_BQUOTE,
      anon_sym_TILDE_AT,
      anon_sym_PERCENT,
      anon_sym_CARET,
      anon_sym_POUND,
      anon_sym_DQUOTE,
      sym_hex,
      sym_float,
  [288] = 2,
    ACTIONS(247), 3,
      anon_sym_TILDE,
      sym_int,
      sym_identifier,
    ACTIONS(245), 16,
      aux_sym__line_token1,
      sym_newline,
      sym_comment,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      anon_sym_LBRACK,
      anon_sym_RBRACK,
      anon_sym_SQUOTE,
      anon_sym_BQUOTE,
      anon_sym_TILDE_AT,
      anon_sym_PERCENT,
      anon_sym_CARET,
      anon_sym_POUND,
      anon_sym_DQUOTE,
      sym_hex,
      sym_float,
  [312] = 2,
    ACTIONS(251), 3,
      anon_sym_TILDE,
      sym_int,
      sym_identifier,
    ACTIONS(249), 16,
      aux_sym__line_token1,
      sym_newline,
      sym_comment,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      anon_sym_LBRACK,
      anon_sym_RBRACK,
      anon_sym_SQUOTE,
      anon_sym_BQUOTE,
      anon_sym_TILDE_AT,
      anon_sym_PERCENT,
      anon_sym_CARET,
      anon_sym_POUND,
      anon_sym_DQUOTE,
      sym_hex,
      sym_float,
  [336] = 2,
    ACTIONS(223), 3,
      aux_sym__command_argument_token1,
      anon_sym_TILDE,
      sym_int,
    ACTIONS(221), 15,
      ts_builtin_sym_end,
      aux_sym__line_token1,
      sym_newline,
      sym_comment,
      anon_sym_LPAREN,
      anon_sym_LBRACK,
      anon_sym_SQUOTE,
      anon_sym_BQUOTE,
      anon_sym_TILDE_AT,
      anon_sym_PERCENT,
      anon_sym_CARET,
      anon_sym_POUND,
      anon_sym_DQUOTE,
      sym_hex,
      sym_float,
  [359] = 2,
    ACTIONS(235), 3,
      aux_sym__command_argument_token1,
      anon_sym_TILDE,
      sym_int,
    ACTIONS(233), 15,
      ts_builtin_sym_end,
      aux_sym__line_token1,
      sym_newline,
      sym_comment,
      anon_sym_LPAREN,
      anon_sym_LBRACK,
      anon_sym_SQUOTE,
      anon_sym_BQUOTE,
      anon_sym_TILDE_AT,
      anon_sym_PERCENT,
      anon_sym_CARET,
      anon_sym_POUND,
      anon_sym_DQUOTE,
      sym_hex,
      sym_float,
  [382] = 2,
    ACTIONS(239), 3,
      aux_sym__command_argument_token1,
      anon_sym_TILDE,
      sym_int,
    ACTIONS(237), 15,
      ts_builtin_sym_end,
      aux_sym__line_token1,
      sym_newline,
      sym_comment,
      anon_sym_LPAREN,
      anon_sym_LBRACK,
      anon_sym_SQUOTE,
      anon_sym_BQUOTE,
      anon_sym_TILDE_AT,
      anon_sym_PERCENT,
      anon_sym_CARET,
      anon_sym_POUND,
      anon_sym_DQUOTE,
      sym_hex,
      sym_float,
  [405] = 2,
    ACTIONS(243), 3,
      aux_sym__command_argument_token1,
      anon_sym_TILDE,
      sym_int,
    ACTIONS(241), 15,
      ts_builtin_sym_end,
      aux_sym__line_token1,
      sym_newline,
      sym_comment,
      anon_sym_LPAREN,
      anon_sym_LBRACK,
      anon_sym_SQUOTE,
      anon_sym_BQUOTE,
      anon_sym_TILDE_AT,
      anon_sym_PERCENT,
      anon_sym_CARET,
      anon_sym_POUND,
      anon_sym_DQUOTE,
      sym_hex,
      sym_float,
  [428] = 2,
    ACTIONS(207), 3,
      aux_sym__command_argument_token1,
      anon_sym_TILDE,
      sym_int,
    ACTIONS(205), 15,
      ts_builtin_sym_end,
      aux_sym__line_token1,
      sym_newline,
      sym_comment,
      anon_sym_LPAREN,
      anon_sym_LBRACK,
      anon_sym_SQUOTE,
      anon_sym_BQUOTE,
      anon_sym_TILDE_AT,
      anon_sym_PERCENT,
      anon_sym_CARET,
      anon_sym_POUND,
      anon_sym_DQUOTE,
      sym_hex,
      sym_float,
  [451] = 2,
    ACTIONS(211), 3,
      aux_sym__command_argument_token1,
      anon_sym_TILDE,
      sym_int,
    ACTIONS(209), 15,
      ts_builtin_sym_end,
      aux_sym__line_token1,
      sym_newline,
      sym_comment,
      anon_sym_LPAREN,
      anon_sym_LBRACK,
      anon_sym_SQUOTE,
      anon_sym_BQUOTE,
      anon_sym_TILDE_AT,
      anon_sym_PERCENT,
      anon_sym_CARET,
      anon_sym_POUND,
      anon_sym_DQUOTE,
      sym_hex,
      sym_float,
  [474] = 2,
    ACTIONS(215), 3,
      aux_sym__command_argument_token1,
      anon_sym_TILDE,
      sym_int,
    ACTIONS(213), 15,
      ts_builtin_sym_end,
      aux_sym__line_token1,
      sym_newline,
      sym_comment,
      anon_sym_LPAREN,
      anon_sym_LBRACK,
      anon_sym_SQUOTE,
      anon_sym_BQUOTE,
      anon_sym_TILDE_AT,
      anon_sym_PERCENT,
      anon_sym_CARET,
      anon_sym_POUND,
      anon_sym_DQUOTE,
      sym_hex,
      sym_float,
  [497] = 2,
    ACTIONS(219), 3,
      aux_sym__command_argument_token1,
      anon_sym_TILDE,
      sym_int,
    ACTIONS(217), 15,
      ts_builtin_sym_end,
      aux_sym__line_token1,
      sym_newline,
      sym_comment,
      anon_sym_LPAREN,
      anon_sym_LBRACK,
      anon_sym_SQUOTE,
      anon_sym_BQUOTE,
      anon_sym_TILDE_AT,
      anon_sym_PERCENT,
      anon_sym_CARET,
      anon_sym_POUND,
      anon_sym_DQUOTE,
      sym_hex,
      sym_float,
  [520] = 2,
    ACTIONS(227), 3,
      aux_sym__command_argument_token1,
      anon_sym_TILDE,
      sym_int,
    ACTIONS(225), 15,
      ts_builtin_sym_end,
      aux_sym__line_token1,
      sym_newline,
      sym_comment,
      anon_sym_LPAREN,
      anon_sym_LBRACK,
      anon_sym_SQUOTE,
      anon_sym_BQUOTE,
      anon_sym_TILDE_AT,
      anon_sym_PERCENT,
      anon_sym_CARET,
      anon_sym_POUND,
      anon_sym_DQUOTE,
      sym_hex,
      sym_float,
  [543] = 2,
    ACTIONS(231), 3,
      aux_sym__command_argument_token1,
      anon_sym_TILDE,
      sym_int,
    ACTIONS(229), 15,
      ts_builtin_sym_end,
      aux_sym__line_token1,
      sym_newline,
      sym_comment,
      anon_sym_LPAREN,
      anon_sym_LBRACK,
      anon_sym_SQUOTE,
      anon_sym_BQUOTE,
      anon_sym_TILDE_AT,
      anon_sym_PERCENT,
      anon_sym_CARET,
      anon_sym_POUND,
      anon_sym_DQUOTE,
      sym_hex,
      sym_float,
  [566] = 2,
    ACTIONS(199), 3,
      aux_sym__command_argument_token1,
      anon_sym_TILDE,
      sym_int,
    ACTIONS(197), 15,
      ts_builtin_sym_end,
      aux_sym__line_token1,
      sym_newline,
      sym_comment,
      anon_sym_LPAREN,
      anon_sym_LBRACK,
      anon_sym_SQUOTE,
      anon_sym_BQUOTE,
      anon_sym_TILDE_AT,
      anon_sym_PERCENT,
      anon_sym_CARET,
      anon_sym_POUND,
      anon_sym_DQUOTE,
      sym_hex,
      sym_float,
  [589] = 2,
    ACTIONS(251), 3,
      aux_sym__command_argument_token1,
      anon_sym_TILDE,
      sym_int,
    ACTIONS(249), 15,
      ts_builtin_sym_end,
      aux_sym__line_token1,
      sym_newline,
      sym_comment,
      anon_sym_LPAREN,
      anon_sym_LBRACK,
      anon_sym_SQUOTE,
      anon_sym_BQUOTE,
      anon_sym_TILDE_AT,
      anon_sym_PERCENT,
      anon_sym_CARET,
      anon_sym_POUND,
      anon_sym_DQUOTE,
      sym_hex,
      sym_float,
  [612] = 2,
    ACTIONS(203), 3,
      aux_sym__command_argument_token1,
      anon_sym_TILDE,
      sym_int,
    ACTIONS(201), 15,
      ts_builtin_sym_end,
      aux_sym__line_token1,
      sym_newline,
      sym_comment,
      anon_sym_LPAREN,
      anon_sym_LBRACK,
      anon_sym_SQUOTE,
      anon_sym_BQUOTE,
      anon_sym_TILDE_AT,
      anon_sym_PERCENT,
      anon_sym_CARET,
      anon_sym_POUND,
      anon_sym_DQUOTE,
      sym_hex,
      sym_float,
  [635] = 2,
    ACTIONS(247), 3,
      aux_sym__command_argument_token1,
      anon_sym_TILDE,
      sym_int,
    ACTIONS(245), 15,
      ts_builtin_sym_end,
      aux_sym__line_token1,
      sym_newline,
      sym_comment,
      anon_sym_LPAREN,
      anon_sym_LBRACK,
      anon_sym_SQUOTE,
      anon_sym_BQUOTE,
      anon_sym_TILDE_AT,
      anon_sym_PERCENT,
      anon_sym_CARET,
      anon_sym_POUND,
      anon_sym_DQUOTE,
      sym_hex,
      sym_float,
  [658] = 9,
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
    ACTIONS(253), 2,
      ts_builtin_sym_end,
      sym_newline,
    STATE(75), 2,
      sym__line,
      sym_command,
    STATE(60), 3,
      sym__text,
      sym_list,
      aux_sym__line_repeat1,
  [690] = 6,
    ACTIONS(260), 1,
      sym_freetext,
    ACTIONS(263), 1,
      anon_sym_LPAREN,
    ACTIONS(266), 1,
      anon_sym_LBRACK,
    ACTIONS(255), 2,
      ts_builtin_sym_end,
      sym_newline,
    ACTIONS(257), 2,
      aux_sym__line_token1,
      sym_comment,
    STATE(59), 3,
      sym__text,
      sym_list,
      aux_sym__line_repeat1,
  [713] = 6,
    ACTIONS(13), 1,
      anon_sym_LPAREN,
    ACTIONS(15), 1,
      anon_sym_LBRACK,
    ACTIONS(273), 1,
      sym_freetext,
    ACTIONS(269), 2,
      ts_builtin_sym_end,
      sym_newline,
    ACTIONS(271), 2,
      aux_sym__line_token1,
      sym_comment,
    STATE(59), 3,
      sym__text,
      sym_list,
      aux_sym__line_repeat1,
  [736] = 4,
    ACTIONS(17), 1,
      sym_command_identifier,
    ACTIONS(277), 1,
      sym_freetext,
    STATE(76), 1,
      sym_command,
    ACTIONS(275), 6,
      ts_builtin_sym_end,
      aux_sym__line_token1,
      sym_newline,
      sym_comment,
      anon_sym_LPAREN,
      anon_sym_LBRACK,
  [754] = 2,
    ACTIONS(247), 1,
      sym_freetext,
    ACTIONS(245), 6,
      ts_builtin_sym_end,
      aux_sym__line_token1,
      sym_newline,
      sym_comment,
      anon_sym_LPAREN,
      anon_sym_LBRACK,
  [766] = 2,
    ACTIONS(203), 1,
      sym_freetext,
    ACTIONS(201), 6,
      ts_builtin_sym_end,
      aux_sym__line_token1,
      sym_newline,
      sym_comment,
      anon_sym_LPAREN,
      anon_sym_LBRACK,
  [778] = 4,
    ACTIONS(121), 1,
      anon_sym_LPAREN,
    ACTIONS(123), 1,
      anon_sym_LBRACK,
    ACTIONS(279), 1,
      aux_sym_m_dispatch_token1,
    STATE(53), 1,
      sym_list,
  [791] = 3,
    ACTIONS(281), 1,
      anon_sym_DQUOTE,
    STATE(67), 1,
      aux_sym_string_repeat1,
    ACTIONS(283), 2,
      sym_string_text,
      sym_string_escape,
  [802] = 4,
    ACTIONS(65), 1,
      anon_sym_LPAREN,
    ACTIONS(67), 1,
      anon_sym_LBRACK,
    ACTIONS(285), 1,
      aux_sym_m_dispatch_token1,
    STATE(38), 1,
      sym_list,
  [815] = 3,
    ACTIONS(287), 1,
      anon_sym_DQUOTE,
    STATE(68), 1,
      aux_sym_string_repeat1,
    ACTIONS(289), 2,
      sym_string_text,
      sym_string_escape,
  [826] = 3,
    ACTIONS(291), 1,
      anon_sym_DQUOTE,
    STATE(68), 1,
      aux_sym_string_repeat1,
    ACTIONS(293), 2,
      sym_string_text,
      sym_string_escape,
  [837] = 3,
    ACTIONS(296), 1,
      anon_sym_DQUOTE,
    STATE(70), 1,
      aux_sym_string_repeat1,
    ACTIONS(298), 2,
      sym_string_text,
      sym_string_escape,
  [848] = 3,
    ACTIONS(300), 1,
      anon_sym_DQUOTE,
    STATE(68), 1,
      aux_sym_string_repeat1,
    ACTIONS(289), 2,
      sym_string_text,
      sym_string_escape,
  [859] = 3,
    ACTIONS(302), 1,
      ts_builtin_sym_end,
    ACTIONS(304), 1,
      sym_newline,
    STATE(71), 1,
      aux_sym_source_file_repeat1,
  [869] = 3,
    ACTIONS(7), 1,
      sym_newline,
    ACTIONS(307), 1,
      ts_builtin_sym_end,
    STATE(71), 1,
      aux_sym_source_file_repeat1,
  [879] = 3,
    ACTIONS(7), 1,
      sym_newline,
    ACTIONS(307), 1,
      ts_builtin_sym_end,
    STATE(74), 1,
      aux_sym_source_file_repeat1,
  [889] = 3,
    ACTIONS(7), 1,
      sym_newline,
    ACTIONS(309), 1,
      ts_builtin_sym_end,
    STATE(71), 1,
      aux_sym_source_file_repeat1,
  [899] = 1,
    ACTIONS(302), 2,
      ts_builtin_sym_end,
      sym_newline,
  [904] = 1,
    ACTIONS(311), 2,
      ts_builtin_sym_end,
      sym_newline,
  [909] = 1,
    ACTIONS(313), 1,
      ts_builtin_sym_end,
};

static const uint32_t ts_small_parse_table_map[] = {
  [SMALL_STATE(30)] = 0,
  [SMALL_STATE(31)] = 24,
  [SMALL_STATE(32)] = 48,
  [SMALL_STATE(33)] = 72,
  [SMALL_STATE(34)] = 96,
  [SMALL_STATE(35)] = 120,
  [SMALL_STATE(36)] = 144,
  [SMALL_STATE(37)] = 168,
  [SMALL_STATE(38)] = 192,
  [SMALL_STATE(39)] = 216,
  [SMALL_STATE(40)] = 240,
  [SMALL_STATE(41)] = 264,
  [SMALL_STATE(42)] = 288,
  [SMALL_STATE(43)] = 312,
  [SMALL_STATE(44)] = 336,
  [SMALL_STATE(45)] = 359,
  [SMALL_STATE(46)] = 382,
  [SMALL_STATE(47)] = 405,
  [SMALL_STATE(48)] = 428,
  [SMALL_STATE(49)] = 451,
  [SMALL_STATE(50)] = 474,
  [SMALL_STATE(51)] = 497,
  [SMALL_STATE(52)] = 520,
  [SMALL_STATE(53)] = 543,
  [SMALL_STATE(54)] = 566,
  [SMALL_STATE(55)] = 589,
  [SMALL_STATE(56)] = 612,
  [SMALL_STATE(57)] = 635,
  [SMALL_STATE(58)] = 658,
  [SMALL_STATE(59)] = 690,
  [SMALL_STATE(60)] = 713,
  [SMALL_STATE(61)] = 736,
  [SMALL_STATE(62)] = 754,
  [SMALL_STATE(63)] = 766,
  [SMALL_STATE(64)] = 778,
  [SMALL_STATE(65)] = 791,
  [SMALL_STATE(66)] = 802,
  [SMALL_STATE(67)] = 815,
  [SMALL_STATE(68)] = 826,
  [SMALL_STATE(69)] = 837,
  [SMALL_STATE(70)] = 848,
  [SMALL_STATE(71)] = 859,
  [SMALL_STATE(72)] = 869,
  [SMALL_STATE(73)] = 879,
  [SMALL_STATE(74)] = 889,
  [SMALL_STATE(75)] = 899,
  [SMALL_STATE(76)] = 904,
  [SMALL_STATE(77)] = 909,
};

static const TSParseActionEntry ts_parse_actions[] = {
  [0] = {.entry = {.count = 0, .reusable = false}},
  [1] = {.entry = {.count = 1, .reusable = false}}, RECOVER(),
  [3] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_source_file, 0),
  [5] = {.entry = {.count = 1, .reusable = true}}, SHIFT(61),
  [7] = {.entry = {.count = 1, .reusable = true}}, SHIFT(58),
  [9] = {.entry = {.count = 1, .reusable = false}}, SHIFT(60),
  [11] = {.entry = {.count = 1, .reusable = true}}, SHIFT(60),
  [13] = {.entry = {.count = 1, .reusable = true}}, SHIFT(6),
  [15] = {.entry = {.count = 1, .reusable = true}}, SHIFT(7),
  [17] = {.entry = {.count = 1, .reusable = true}}, SHIFT(15),
  [19] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_list_repeat1, 2), SHIFT_REPEAT(2),
  [22] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_list_repeat1, 2), SHIFT_REPEAT(14),
  [25] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_list_repeat1, 2),
  [27] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_list_repeat1, 2), SHIFT_REPEAT(3),
  [30] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_list_repeat1, 2), SHIFT_REPEAT(18),
  [33] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_list_repeat1, 2), SHIFT_REPEAT(27),
  [36] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_list_repeat1, 2), SHIFT_REPEAT(26),
  [39] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_list_repeat1, 2), SHIFT_REPEAT(25),
  [42] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_list_repeat1, 2), SHIFT_REPEAT(24),
  [45] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_list_repeat1, 2), SHIFT_REPEAT(19),
  [48] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_list_repeat1, 2), SHIFT_REPEAT(66),
  [51] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_list_repeat1, 2), SHIFT_REPEAT(65),
  [54] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_list_repeat1, 2), SHIFT_REPEAT(39),
  [57] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_list_repeat1, 2), SHIFT_REPEAT(39),
  [60] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_list_repeat1, 2), SHIFT_REPEAT(40),
  [63] = {.entry = {.count = 1, .reusable = true}}, SHIFT(10),
  [65] = {.entry = {.count = 1, .reusable = true}}, SHIFT(14),
  [67] = {.entry = {.count = 1, .reusable = true}}, SHIFT(3),
  [69] = {.entry = {.count = 1, .reusable = true}}, SHIFT(31),
  [71] = {.entry = {.count = 1, .reusable = true}}, SHIFT(18),
  [73] = {.entry = {.count = 1, .reusable = true}}, SHIFT(27),
  [75] = {.entry = {.count = 1, .reusable = true}}, SHIFT(26),
  [77] = {.entry = {.count = 1, .reusable = false}}, SHIFT(25),
  [79] = {.entry = {.count = 1, .reusable = true}}, SHIFT(24),
  [81] = {.entry = {.count = 1, .reusable = true}}, SHIFT(19),
  [83] = {.entry = {.count = 1, .reusable = true}}, SHIFT(66),
  [85] = {.entry = {.count = 1, .reusable = true}}, SHIFT(65),
  [87] = {.entry = {.count = 1, .reusable = false}}, SHIFT(39),
  [89] = {.entry = {.count = 1, .reusable = true}}, SHIFT(39),
  [91] = {.entry = {.count = 1, .reusable = false}}, SHIFT(40),
  [93] = {.entry = {.count = 1, .reusable = true}}, SHIFT(2),
  [95] = {.entry = {.count = 1, .reusable = true}}, SHIFT(57),
  [97] = {.entry = {.count = 1, .reusable = true}}, SHIFT(13),
  [99] = {.entry = {.count = 1, .reusable = true}}, SHIFT(63),
  [101] = {.entry = {.count = 1, .reusable = true}}, SHIFT(12),
  [103] = {.entry = {.count = 1, .reusable = true}}, SHIFT(4),
  [105] = {.entry = {.count = 1, .reusable = true}}, SHIFT(56),
  [107] = {.entry = {.count = 1, .reusable = true}}, SHIFT(5),
  [109] = {.entry = {.count = 1, .reusable = true}}, SHIFT(42),
  [111] = {.entry = {.count = 1, .reusable = true}}, SHIFT(62),
  [113] = {.entry = {.count = 1, .reusable = true}}, SHIFT(11),
  [115] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_command, 1),
  [117] = {.entry = {.count = 1, .reusable = true}}, SHIFT(17),
  [119] = {.entry = {.count = 1, .reusable = false}}, SHIFT(17),
  [121] = {.entry = {.count = 1, .reusable = true}}, SHIFT(9),
  [123] = {.entry = {.count = 1, .reusable = true}}, SHIFT(8),
  [125] = {.entry = {.count = 1, .reusable = true}}, SHIFT(22),
  [127] = {.entry = {.count = 1, .reusable = true}}, SHIFT(21),
  [129] = {.entry = {.count = 1, .reusable = true}}, SHIFT(20),
  [131] = {.entry = {.count = 1, .reusable = false}}, SHIFT(28),
  [133] = {.entry = {.count = 1, .reusable = true}}, SHIFT(29),
  [135] = {.entry = {.count = 1, .reusable = true}}, SHIFT(23),
  [137] = {.entry = {.count = 1, .reusable = true}}, SHIFT(64),
  [139] = {.entry = {.count = 1, .reusable = true}}, SHIFT(69),
  [141] = {.entry = {.count = 1, .reusable = false}}, SHIFT(45),
  [143] = {.entry = {.count = 1, .reusable = true}}, SHIFT(45),
  [145] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_command_repeat1, 2),
  [147] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_command_repeat1, 2), SHIFT_REPEAT(16),
  [150] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_command_repeat1, 2), SHIFT_REPEAT(16),
  [153] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_command_repeat1, 2), SHIFT_REPEAT(9),
  [156] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_command_repeat1, 2), SHIFT_REPEAT(8),
  [159] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_command_repeat1, 2), SHIFT_REPEAT(22),
  [162] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_command_repeat1, 2), SHIFT_REPEAT(21),
  [165] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_command_repeat1, 2), SHIFT_REPEAT(20),
  [168] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_command_repeat1, 2), SHIFT_REPEAT(28),
  [171] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_command_repeat1, 2), SHIFT_REPEAT(29),
  [174] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_command_repeat1, 2), SHIFT_REPEAT(23),
  [177] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_command_repeat1, 2), SHIFT_REPEAT(64),
  [180] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_command_repeat1, 2), SHIFT_REPEAT(69),
  [183] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_command_repeat1, 2), SHIFT_REPEAT(45),
  [186] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_command_repeat1, 2), SHIFT_REPEAT(45),
  [189] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_command, 2),
  [191] = {.entry = {.count = 1, .reusable = true}}, SHIFT(16),
  [193] = {.entry = {.count = 1, .reusable = false}}, SHIFT(16),
  [195] = {.entry = {.count = 1, .reusable = false}}, SHIFT(46),
  [197] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_string, 2),
  [199] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_string, 2),
  [201] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_list, 2),
  [203] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_list, 2),
  [205] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_m_quote, 2),
  [207] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_m_quote, 2),
  [209] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_m_quasiquote, 2),
  [211] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_m_quasiquote, 2),
  [213] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_m_unquote_splicing, 2),
  [215] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_m_unquote_splicing, 2),
  [217] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_m_unquote, 2),
  [219] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_m_unquote, 2),
  [221] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_m_get, 2),
  [223] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_m_get, 2),
  [225] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_m_top, 2),
  [227] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_m_top, 2),
  [229] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_m_dispatch, 2),
  [231] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_m_dispatch, 2),
  [233] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_number, 1),
  [235] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_number, 1),
  [237] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_expression, 1),
  [239] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_expression, 1),
  [241] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_reader_macro, 1),
  [243] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_reader_macro, 1),
  [245] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_list, 3),
  [247] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_list, 3),
  [249] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_string, 3),
  [251] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_string, 3),
  [253] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 1),
  [255] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym__line_repeat1, 2),
  [257] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym__line_repeat1, 2), SHIFT_REPEAT(59),
  [260] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym__line_repeat1, 2), SHIFT_REPEAT(59),
  [263] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym__line_repeat1, 2), SHIFT_REPEAT(6),
  [266] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym__line_repeat1, 2), SHIFT_REPEAT(7),
  [269] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__line, 1),
  [271] = {.entry = {.count = 1, .reusable = true}}, SHIFT(59),
  [273] = {.entry = {.count = 1, .reusable = false}}, SHIFT(59),
  [275] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__text, 1),
  [277] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__text, 1),
  [279] = {.entry = {.count = 1, .reusable = true}}, SHIFT(53),
  [281] = {.entry = {.count = 1, .reusable = true}}, SHIFT(30),
  [283] = {.entry = {.count = 1, .reusable = true}}, SHIFT(67),
  [285] = {.entry = {.count = 1, .reusable = true}}, SHIFT(38),
  [287] = {.entry = {.count = 1, .reusable = true}}, SHIFT(43),
  [289] = {.entry = {.count = 1, .reusable = true}}, SHIFT(68),
  [291] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_string_repeat1, 2),
  [293] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_string_repeat1, 2), SHIFT_REPEAT(68),
  [296] = {.entry = {.count = 1, .reusable = true}}, SHIFT(54),
  [298] = {.entry = {.count = 1, .reusable = true}}, SHIFT(70),
  [300] = {.entry = {.count = 1, .reusable = true}}, SHIFT(55),
  [302] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2),
  [304] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2), SHIFT_REPEAT(58),
  [307] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_source_file, 1),
  [309] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_source_file, 2),
  [311] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__line, 2),
  [313] = {.entry = {.count = 1, .reusable = true}},  ACCEPT_INPUT(),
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
