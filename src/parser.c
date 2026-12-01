#include <tree_sitter/parser.h>

#if defined(__GNUC__) || defined(__clang__)
#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Wmissing-field-initializers"
#endif

#define LANGUAGE_VERSION 14
#define STATE_COUNT 86
#define LARGE_STATE_COUNT 34
#define SYMBOL_COUNT 52
#define ALIAS_COUNT 0
#define TOKEN_COUNT 28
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
  sym_identifier = 26,
  sym_command_identifier = 27,
  sym_source_file = 28,
  sym__line = 29,
  sym__text = 30,
  sym_command = 31,
  sym__command_argument = 32,
  sym__list_item = 33,
  sym_list = 34,
  sym_map = 35,
  sym_expression = 36,
  sym_reader_macro = 37,
  sym_m_quote = 38,
  sym_m_quasiquote = 39,
  sym_m_unquote_splicing = 40,
  sym_m_unquote = 41,
  sym_m_get = 42,
  sym_m_top = 43,
  sym_m_dispatch = 44,
  sym_string = 45,
  sym_number = 46,
  aux_sym_source_file_repeat1 = 47,
  aux_sym__line_repeat1 = 48,
  aux_sym_command_repeat1 = 49,
  aux_sym_list_repeat1 = 50,
  aux_sym_string_repeat1 = 51,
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
      if (lookahead == '"') ADVANCE(52);
      if (lookahead == '#') ADVANCE(50);
      if (lookahead == '%') ADVANCE(48);
      if (lookahead == '\'') ADVANCE(44);
      if (lookahead == '(') ADVANCE(38);
      if (lookahead == ')') ADVANCE(39);
      if (lookahead == '-') ADVANCE(20);
      if (lookahead == '.') ADVANCE(26);
      if (lookahead == '0') ADVANCE(55);
      if (lookahead == ';') ADVANCE(36);
      if (lookahead == '[') ADVANCE(40);
      if (lookahead == ']') ADVANCE(41);
      if (lookahead == '^') ADVANCE(49);
      if (lookahead == '`') ADVANCE(45);
      if (lookahead == '{') ADVANCE(42);
      if (lookahead == '}') ADVANCE(43);
      if (lookahead == '~') ADVANCE(47);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(56);
      if (aux_sym__line_token1_character_set_1(lookahead)) ADVANCE(17);
      if (lookahead != 0) ADVANCE(28);
      END_STATE();
    case 1:
      if (lookahead == '\n') ADVANCE(18);
      if (lookahead == '\r') ADVANCE(19);
      if (lookahead == '"') ADVANCE(52);
      if (lookahead == '#') ADVANCE(50);
      if (lookahead == '%') ADVANCE(48);
      if (lookahead == '\'') ADVANCE(44);
      if (lookahead == '(') ADVANCE(38);
      if (lookahead == ')') ADVANCE(39);
      if (lookahead == '-') ADVANCE(67);
      if (lookahead == '.') ADVANCE(70);
      if (lookahead == '0') ADVANCE(57);
      if (lookahead == ';') ADVANCE(36);
      if (lookahead == '[') ADVANCE(40);
      if (lookahead == ']') ADVANCE(41);
      if (lookahead == '^') ADVANCE(49);
      if (lookahead == '`') ADVANCE(45);
      if (lookahead == '{') ADVANCE(42);
      if (lookahead == '}') ADVANCE(43);
      if (lookahead == '~') ADVANCE(47);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(58);
      if (aux_sym__line_token1_character_set_1(lookahead)) ADVANCE(17);
      if (lookahead != 0) ADVANCE(72);
      END_STATE();
    case 2:
      if (lookahead == '"') ADVANCE(52);
      if (lookahead == '\\') ADVANCE(11);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(53);
      END_STATE();
    case 3:
      if (lookahead == '(') ADVANCE(38);
      if (lookahead == '[') ADVANCE(40);
      if (!aux_sym_m_dispatch_token1_character_set_1(lookahead)) ADVANCE(51);
      END_STATE();
    case 4:
      if (lookahead == '{') ADVANCE(12);
      END_STATE();
    case 5:
      if (lookahead == '}') ADVANCE(54);
      END_STATE();
    case 6:
      if (lookahead == '}') ADVANCE(54);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(5);
      END_STATE();
    case 7:
      if (lookahead == '}') ADVANCE(54);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(6);
      END_STATE();
    case 8:
      if (lookahead == '}') ADVANCE(54);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(7);
      END_STATE();
    case 9:
      if (lookahead == '}') ADVANCE(54);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(8);
      END_STATE();
    case 10:
      if (lookahead == '}') ADVANCE(54);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(9);
      END_STATE();
    case 11:
      if (lookahead == '"' ||
          lookahead == '\\' ||
          lookahead == 'n' ||
          lookahead == 'r' ||
          lookahead == 't') ADVANCE(54);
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
      if (lookahead == '"') ADVANCE(52);
      if (lookahead == '#') ADVANCE(50);
      if (lookahead == '%') ADVANCE(48);
      if (lookahead == '\'') ADVANCE(44);
      if (lookahead == '(') ADVANCE(38);
      if (lookahead == '-') ADVANCE(21);
      if (lookahead == '.') ADVANCE(30);
      if (lookahead == '0') ADVANCE(59);
      if (lookahead == ';') ADVANCE(36);
      if (lookahead == '[') ADVANCE(40);
      if (lookahead == '^') ADVANCE(49);
      if (lookahead == '`') ADVANCE(45);
      if (lookahead == '{') ADVANCE(42);
      if (lookahead == '~') ADVANCE(47);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(60);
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
      if (lookahead == '0') ADVANCE(55);
      if (lookahead == '(' ||
          lookahead == '[') ADVANCE(32);
      if (lookahead == ')' ||
          lookahead == ']' ||
          lookahead == '{' ||
          lookahead == '}') ADVANCE(29);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(56);
      if (!aux_sym__command_argument_token1_character_set_1(lookahead)) ADVANCE(28);
      END_STATE();
    case 21:
      ACCEPT_TOKEN(aux_sym__command_argument_token1);
      if (lookahead == '.') ADVANCE(30);
      if (lookahead == '0') ADVANCE(59);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(60);
      if (!aux_sym__command_argument_token1_character_set_1(lookahead)) ADVANCE(32);
      END_STATE();
    case 22:
      ACCEPT_TOKEN(aux_sym__command_argument_token1);
      if (lookahead == '0') ADVANCE(62);
      if (lookahead == '(' ||
          lookahead == '[') ADVANCE(32);
      if (lookahead == '+' ||
          lookahead == '-') ADVANCE(23);
      if (lookahead == ')' ||
          lookahead == ']' ||
          lookahead == '{' ||
          lookahead == '}') ADVANCE(29);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(66);
      if (!aux_sym__command_argument_token1_character_set_1(lookahead)) ADVANCE(28);
      END_STATE();
    case 23:
      ACCEPT_TOKEN(aux_sym__command_argument_token1);
      if (lookahead == '0') ADVANCE(62);
      if (lookahead == '(' ||
          lookahead == '[') ADVANCE(32);
      if (lookahead == ')' ||
          lookahead == ']' ||
          lookahead == '{' ||
          lookahead == '}') ADVANCE(29);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(66);
      if (!aux_sym__command_argument_token1_character_set_1(lookahead)) ADVANCE(28);
      END_STATE();
    case 24:
      ACCEPT_TOKEN(aux_sym__command_argument_token1);
      if (lookahead == '0') ADVANCE(62);
      if (lookahead == '+' ||
          lookahead == '-') ADVANCE(25);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(66);
      if (!aux_sym__command_argument_token1_character_set_1(lookahead)) ADVANCE(32);
      END_STATE();
    case 25:
      ACCEPT_TOKEN(aux_sym__command_argument_token1);
      if (lookahead == '0') ADVANCE(62);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(66);
      if (!aux_sym__command_argument_token1_character_set_1(lookahead)) ADVANCE(32);
      END_STATE();
    case 26:
      ACCEPT_TOKEN(aux_sym__command_argument_token1);
      if (lookahead == '(' ||
          lookahead == '[') ADVANCE(32);
      if (lookahead == ')' ||
          lookahead == ']' ||
          lookahead == '{' ||
          lookahead == '}') ADVANCE(29);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(63);
      if (!aux_sym__command_argument_token1_character_set_1(lookahead)) ADVANCE(28);
      END_STATE();
    case 27:
      ACCEPT_TOKEN(aux_sym__command_argument_token1);
      if (lookahead == '(' ||
          lookahead == '[') ADVANCE(32);
      if (lookahead == ')' ||
          lookahead == ']' ||
          lookahead == '{' ||
          lookahead == '}') ADVANCE(29);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(61);
      if (!aux_sym__command_argument_token1_character_set_1(lookahead)) ADVANCE(28);
      END_STATE();
    case 28:
      ACCEPT_TOKEN(aux_sym__command_argument_token1);
      if (lookahead == '(' ||
          lookahead == '[') ADVANCE(32);
      if (lookahead == ')' ||
          lookahead == ']' ||
          lookahead == '{' ||
          lookahead == '}') ADVANCE(29);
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
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(65);
      if (!aux_sym__command_argument_token1_character_set_1(lookahead)) ADVANCE(32);
      END_STATE();
    case 31:
      ACCEPT_TOKEN(aux_sym__command_argument_token1);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(61);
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
          lookahead != '[') ADVANCE(73);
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
      ACCEPT_TOKEN(anon_sym_LBRACE);
      END_STATE();
    case 43:
      ACCEPT_TOKEN(anon_sym_RBRACE);
      END_STATE();
    case 44:
      ACCEPT_TOKEN(anon_sym_SQUOTE);
      END_STATE();
    case 45:
      ACCEPT_TOKEN(anon_sym_BQUOTE);
      END_STATE();
    case 46:
      ACCEPT_TOKEN(anon_sym_TILDE_AT);
      END_STATE();
    case 47:
      ACCEPT_TOKEN(anon_sym_TILDE);
      if (lookahead == '@') ADVANCE(46);
      END_STATE();
    case 48:
      ACCEPT_TOKEN(anon_sym_PERCENT);
      END_STATE();
    case 49:
      ACCEPT_TOKEN(anon_sym_CARET);
      END_STATE();
    case 50:
      ACCEPT_TOKEN(anon_sym_POUND);
      END_STATE();
    case 51:
      ACCEPT_TOKEN(aux_sym_m_dispatch_token1);
      if (!aux_sym_m_dispatch_token1_character_set_2(lookahead)) ADVANCE(51);
      END_STATE();
    case 52:
      ACCEPT_TOKEN(anon_sym_DQUOTE);
      END_STATE();
    case 53:
      ACCEPT_TOKEN(sym_string_text);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != '"' &&
          lookahead != '\\') ADVANCE(53);
      END_STATE();
    case 54:
      ACCEPT_TOKEN(sym_string_escape);
      END_STATE();
    case 55:
      ACCEPT_TOKEN(sym_int);
      if (lookahead == '.') ADVANCE(63);
      if (lookahead == 'x') ADVANCE(27);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(22);
      END_STATE();
    case 56:
      ACCEPT_TOKEN(sym_int);
      if (lookahead == '.') ADVANCE(63);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(22);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(56);
      END_STATE();
    case 57:
      ACCEPT_TOKEN(sym_int);
      if (lookahead == '.') ADVANCE(64);
      if (lookahead == 'x') ADVANCE(71);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(68);
      END_STATE();
    case 58:
      ACCEPT_TOKEN(sym_int);
      if (lookahead == '.') ADVANCE(64);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(68);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(58);
      END_STATE();
    case 59:
      ACCEPT_TOKEN(sym_int);
      if (lookahead == '.') ADVANCE(65);
      if (lookahead == 'x') ADVANCE(31);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(24);
      END_STATE();
    case 60:
      ACCEPT_TOKEN(sym_int);
      if (lookahead == '.') ADVANCE(65);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(24);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(60);
      END_STATE();
    case 61:
      ACCEPT_TOKEN(sym_hex);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(61);
      END_STATE();
    case 62:
      ACCEPT_TOKEN(sym_float);
      END_STATE();
    case 63:
      ACCEPT_TOKEN(sym_float);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(22);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(63);
      END_STATE();
    case 64:
      ACCEPT_TOKEN(sym_float);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(68);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(64);
      END_STATE();
    case 65:
      ACCEPT_TOKEN(sym_float);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(24);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(65);
      END_STATE();
    case 66:
      ACCEPT_TOKEN(sym_float);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(66);
      END_STATE();
    case 67:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == '.') ADVANCE(70);
      if (lookahead == '0') ADVANCE(57);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(58);
      if (!aux_sym_m_dispatch_token1_character_set_2(lookahead)) ADVANCE(72);
      END_STATE();
    case 68:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == '0') ADVANCE(62);
      if (lookahead == '+' ||
          lookahead == '-') ADVANCE(69);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(66);
      if (!aux_sym_m_dispatch_token1_character_set_2(lookahead)) ADVANCE(72);
      END_STATE();
    case 69:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == '0') ADVANCE(62);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(66);
      if (!aux_sym_m_dispatch_token1_character_set_2(lookahead)) ADVANCE(72);
      END_STATE();
    case 70:
      ACCEPT_TOKEN(sym_identifier);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(64);
      if (!aux_sym_m_dispatch_token1_character_set_2(lookahead)) ADVANCE(72);
      END_STATE();
    case 71:
      ACCEPT_TOKEN(sym_identifier);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(61);
      if (!aux_sym_m_dispatch_token1_character_set_2(lookahead)) ADVANCE(72);
      END_STATE();
    case 72:
      ACCEPT_TOKEN(sym_identifier);
      if (!aux_sym_m_dispatch_token1_character_set_2(lookahead)) ADVANCE(72);
      END_STATE();
    case 73:
      ACCEPT_TOKEN(sym_command_identifier);
      if (!aux_sym_m_dispatch_token1_character_set_2(lookahead)) ADVANCE(73);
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
    [sym_hex] = ACTIONS(60),
    [sym_float] = ACTIONS(60),
    [sym_identifier] = ACTIONS(63),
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
    [aux_sym__line_token1] = ACTIONS(66),
    [sym_newline] = ACTIONS(66),
    [sym_comment] = ACTIONS(66),
    [anon_sym_LPAREN] = ACTIONS(68),
    [anon_sym_RPAREN] = ACTIONS(70),
    [anon_sym_LBRACK] = ACTIONS(72),
    [anon_sym_LBRACE] = ACTIONS(74),
    [anon_sym_SQUOTE] = ACTIONS(76),
    [anon_sym_BQUOTE] = ACTIONS(78),
    [anon_sym_TILDE_AT] = ACTIONS(80),
    [anon_sym_TILDE] = ACTIONS(82),
    [anon_sym_PERCENT] = ACTIONS(84),
    [anon_sym_CARET] = ACTIONS(86),
    [anon_sym_POUND] = ACTIONS(88),
    [anon_sym_DQUOTE] = ACTIONS(90),
    [sym_int] = ACTIONS(92),
    [sym_hex] = ACTIONS(94),
    [sym_float] = ACTIONS(94),
    [sym_identifier] = ACTIONS(96),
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
    [aux_sym__line_token1] = ACTIONS(98),
    [sym_newline] = ACTIONS(98),
    [sym_comment] = ACTIONS(98),
    [anon_sym_LPAREN] = ACTIONS(68),
    [anon_sym_LBRACK] = ACTIONS(72),
    [anon_sym_LBRACE] = ACTIONS(74),
    [anon_sym_RBRACE] = ACTIONS(100),
    [anon_sym_SQUOTE] = ACTIONS(76),
    [anon_sym_BQUOTE] = ACTIONS(78),
    [anon_sym_TILDE_AT] = ACTIONS(80),
    [anon_sym_TILDE] = ACTIONS(82),
    [anon_sym_PERCENT] = ACTIONS(84),
    [anon_sym_CARET] = ACTIONS(86),
    [anon_sym_POUND] = ACTIONS(88),
    [anon_sym_DQUOTE] = ACTIONS(90),
    [sym_int] = ACTIONS(92),
    [sym_hex] = ACTIONS(94),
    [sym_float] = ACTIONS(94),
    [sym_identifier] = ACTIONS(96),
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
    [aux_sym__line_token1] = ACTIONS(102),
    [sym_newline] = ACTIONS(102),
    [sym_comment] = ACTIONS(102),
    [anon_sym_LPAREN] = ACTIONS(68),
    [anon_sym_LBRACK] = ACTIONS(72),
    [anon_sym_LBRACE] = ACTIONS(74),
    [anon_sym_RBRACE] = ACTIONS(104),
    [anon_sym_SQUOTE] = ACTIONS(76),
    [anon_sym_BQUOTE] = ACTIONS(78),
    [anon_sym_TILDE_AT] = ACTIONS(80),
    [anon_sym_TILDE] = ACTIONS(82),
    [anon_sym_PERCENT] = ACTIONS(84),
    [anon_sym_CARET] = ACTIONS(86),
    [anon_sym_POUND] = ACTIONS(88),
    [anon_sym_DQUOTE] = ACTIONS(90),
    [sym_int] = ACTIONS(92),
    [sym_hex] = ACTIONS(94),
    [sym_float] = ACTIONS(94),
    [sym_identifier] = ACTIONS(96),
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
    [aux_sym__line_token1] = ACTIONS(106),
    [sym_newline] = ACTIONS(106),
    [sym_comment] = ACTIONS(106),
    [anon_sym_LPAREN] = ACTIONS(68),
    [anon_sym_RPAREN] = ACTIONS(108),
    [anon_sym_LBRACK] = ACTIONS(72),
    [anon_sym_LBRACE] = ACTIONS(74),
    [anon_sym_SQUOTE] = ACTIONS(76),
    [anon_sym_BQUOTE] = ACTIONS(78),
    [anon_sym_TILDE_AT] = ACTIONS(80),
    [anon_sym_TILDE] = ACTIONS(82),
    [anon_sym_PERCENT] = ACTIONS(84),
    [anon_sym_CARET] = ACTIONS(86),
    [anon_sym_POUND] = ACTIONS(88),
    [anon_sym_DQUOTE] = ACTIONS(90),
    [sym_int] = ACTIONS(92),
    [sym_hex] = ACTIONS(94),
    [sym_float] = ACTIONS(94),
    [sym_identifier] = ACTIONS(96),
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
    [aux_sym__line_token1] = ACTIONS(110),
    [sym_newline] = ACTIONS(110),
    [sym_comment] = ACTIONS(110),
    [anon_sym_LPAREN] = ACTIONS(68),
    [anon_sym_LBRACK] = ACTIONS(72),
    [anon_sym_RBRACK] = ACTIONS(108),
    [anon_sym_LBRACE] = ACTIONS(74),
    [anon_sym_SQUOTE] = ACTIONS(76),
    [anon_sym_BQUOTE] = ACTIONS(78),
    [anon_sym_TILDE_AT] = ACTIONS(80),
    [anon_sym_TILDE] = ACTIONS(82),
    [anon_sym_PERCENT] = ACTIONS(84),
    [anon_sym_CARET] = ACTIONS(86),
    [anon_sym_POUND] = ACTIONS(88),
    [anon_sym_DQUOTE] = ACTIONS(90),
    [sym_int] = ACTIONS(92),
    [sym_hex] = ACTIONS(94),
    [sym_float] = ACTIONS(94),
    [sym_identifier] = ACTIONS(96),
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
    [aux_sym__line_token1] = ACTIONS(98),
    [sym_newline] = ACTIONS(98),
    [sym_comment] = ACTIONS(98),
    [anon_sym_LPAREN] = ACTIONS(68),
    [anon_sym_LBRACK] = ACTIONS(72),
    [anon_sym_RBRACK] = ACTIONS(112),
    [anon_sym_LBRACE] = ACTIONS(74),
    [anon_sym_SQUOTE] = ACTIONS(76),
    [anon_sym_BQUOTE] = ACTIONS(78),
    [anon_sym_TILDE_AT] = ACTIONS(80),
    [anon_sym_TILDE] = ACTIONS(82),
    [anon_sym_PERCENT] = ACTIONS(84),
    [anon_sym_CARET] = ACTIONS(86),
    [anon_sym_POUND] = ACTIONS(88),
    [anon_sym_DQUOTE] = ACTIONS(90),
    [sym_int] = ACTIONS(92),
    [sym_hex] = ACTIONS(94),
    [sym_float] = ACTIONS(94),
    [sym_identifier] = ACTIONS(96),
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
    [aux_sym__line_token1] = ACTIONS(98),
    [sym_newline] = ACTIONS(98),
    [sym_comment] = ACTIONS(98),
    [anon_sym_LPAREN] = ACTIONS(68),
    [anon_sym_RPAREN] = ACTIONS(112),
    [anon_sym_LBRACK] = ACTIONS(72),
    [anon_sym_LBRACE] = ACTIONS(74),
    [anon_sym_SQUOTE] = ACTIONS(76),
    [anon_sym_BQUOTE] = ACTIONS(78),
    [anon_sym_TILDE_AT] = ACTIONS(80),
    [anon_sym_TILDE] = ACTIONS(82),
    [anon_sym_PERCENT] = ACTIONS(84),
    [anon_sym_CARET] = ACTIONS(86),
    [anon_sym_POUND] = ACTIONS(88),
    [anon_sym_DQUOTE] = ACTIONS(90),
    [sym_int] = ACTIONS(92),
    [sym_hex] = ACTIONS(94),
    [sym_float] = ACTIONS(94),
    [sym_identifier] = ACTIONS(96),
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
    [aux_sym__line_token1] = ACTIONS(114),
    [sym_newline] = ACTIONS(114),
    [sym_comment] = ACTIONS(114),
    [anon_sym_LPAREN] = ACTIONS(68),
    [anon_sym_LBRACK] = ACTIONS(72),
    [anon_sym_RBRACK] = ACTIONS(116),
    [anon_sym_LBRACE] = ACTIONS(74),
    [anon_sym_SQUOTE] = ACTIONS(76),
    [anon_sym_BQUOTE] = ACTIONS(78),
    [anon_sym_TILDE_AT] = ACTIONS(80),
    [anon_sym_TILDE] = ACTIONS(82),
    [anon_sym_PERCENT] = ACTIONS(84),
    [anon_sym_CARET] = ACTIONS(86),
    [anon_sym_POUND] = ACTIONS(88),
    [anon_sym_DQUOTE] = ACTIONS(90),
    [sym_int] = ACTIONS(92),
    [sym_hex] = ACTIONS(94),
    [sym_float] = ACTIONS(94),
    [sym_identifier] = ACTIONS(96),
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
    [aux_sym__line_token1] = ACTIONS(118),
    [sym_newline] = ACTIONS(118),
    [sym_comment] = ACTIONS(118),
    [anon_sym_LPAREN] = ACTIONS(68),
    [anon_sym_LBRACK] = ACTIONS(72),
    [anon_sym_RBRACK] = ACTIONS(70),
    [anon_sym_LBRACE] = ACTIONS(74),
    [anon_sym_SQUOTE] = ACTIONS(76),
    [anon_sym_BQUOTE] = ACTIONS(78),
    [anon_sym_TILDE_AT] = ACTIONS(80),
    [anon_sym_TILDE] = ACTIONS(82),
    [anon_sym_PERCENT] = ACTIONS(84),
    [anon_sym_CARET] = ACTIONS(86),
    [anon_sym_POUND] = ACTIONS(88),
    [anon_sym_DQUOTE] = ACTIONS(90),
    [sym_int] = ACTIONS(92),
    [sym_hex] = ACTIONS(94),
    [sym_float] = ACTIONS(94),
    [sym_identifier] = ACTIONS(96),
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
    [aux_sym__line_token1] = ACTIONS(120),
    [sym_newline] = ACTIONS(120),
    [sym_comment] = ACTIONS(120),
    [anon_sym_LPAREN] = ACTIONS(68),
    [anon_sym_RPAREN] = ACTIONS(116),
    [anon_sym_LBRACK] = ACTIONS(72),
    [anon_sym_LBRACE] = ACTIONS(74),
    [anon_sym_SQUOTE] = ACTIONS(76),
    [anon_sym_BQUOTE] = ACTIONS(78),
    [anon_sym_TILDE_AT] = ACTIONS(80),
    [anon_sym_TILDE] = ACTIONS(82),
    [anon_sym_PERCENT] = ACTIONS(84),
    [anon_sym_CARET] = ACTIONS(86),
    [anon_sym_POUND] = ACTIONS(88),
    [anon_sym_DQUOTE] = ACTIONS(90),
    [sym_int] = ACTIONS(92),
    [sym_hex] = ACTIONS(94),
    [sym_float] = ACTIONS(94),
    [sym_identifier] = ACTIONS(96),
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
    [aux_sym__line_token1] = ACTIONS(98),
    [sym_newline] = ACTIONS(98),
    [sym_comment] = ACTIONS(98),
    [anon_sym_LPAREN] = ACTIONS(68),
    [anon_sym_LBRACK] = ACTIONS(72),
    [anon_sym_LBRACE] = ACTIONS(74),
    [anon_sym_RBRACE] = ACTIONS(122),
    [anon_sym_SQUOTE] = ACTIONS(76),
    [anon_sym_BQUOTE] = ACTIONS(78),
    [anon_sym_TILDE_AT] = ACTIONS(80),
    [anon_sym_TILDE] = ACTIONS(82),
    [anon_sym_PERCENT] = ACTIONS(84),
    [anon_sym_CARET] = ACTIONS(86),
    [anon_sym_POUND] = ACTIONS(88),
    [anon_sym_DQUOTE] = ACTIONS(90),
    [sym_int] = ACTIONS(92),
    [sym_hex] = ACTIONS(94),
    [sym_float] = ACTIONS(94),
    [sym_identifier] = ACTIONS(96),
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
    [aux_sym__line_token1] = ACTIONS(98),
    [sym_newline] = ACTIONS(98),
    [sym_comment] = ACTIONS(98),
    [anon_sym_LPAREN] = ACTIONS(68),
    [anon_sym_LBRACK] = ACTIONS(72),
    [anon_sym_RBRACK] = ACTIONS(124),
    [anon_sym_LBRACE] = ACTIONS(74),
    [anon_sym_SQUOTE] = ACTIONS(76),
    [anon_sym_BQUOTE] = ACTIONS(78),
    [anon_sym_TILDE_AT] = ACTIONS(80),
    [anon_sym_TILDE] = ACTIONS(82),
    [anon_sym_PERCENT] = ACTIONS(84),
    [anon_sym_CARET] = ACTIONS(86),
    [anon_sym_POUND] = ACTIONS(88),
    [anon_sym_DQUOTE] = ACTIONS(90),
    [sym_int] = ACTIONS(92),
    [sym_hex] = ACTIONS(94),
    [sym_float] = ACTIONS(94),
    [sym_identifier] = ACTIONS(96),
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
    [aux_sym__line_token1] = ACTIONS(126),
    [sym_newline] = ACTIONS(126),
    [sym_comment] = ACTIONS(126),
    [anon_sym_LPAREN] = ACTIONS(68),
    [anon_sym_LBRACK] = ACTIONS(72),
    [anon_sym_LBRACE] = ACTIONS(74),
    [anon_sym_RBRACE] = ACTIONS(128),
    [anon_sym_SQUOTE] = ACTIONS(76),
    [anon_sym_BQUOTE] = ACTIONS(78),
    [anon_sym_TILDE_AT] = ACTIONS(80),
    [anon_sym_TILDE] = ACTIONS(82),
    [anon_sym_PERCENT] = ACTIONS(84),
    [anon_sym_CARET] = ACTIONS(86),
    [anon_sym_POUND] = ACTIONS(88),
    [anon_sym_DQUOTE] = ACTIONS(90),
    [sym_int] = ACTIONS(92),
    [sym_hex] = ACTIONS(94),
    [sym_float] = ACTIONS(94),
    [sym_identifier] = ACTIONS(96),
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
    [aux_sym__line_token1] = ACTIONS(98),
    [sym_newline] = ACTIONS(98),
    [sym_comment] = ACTIONS(98),
    [anon_sym_LPAREN] = ACTIONS(68),
    [anon_sym_LBRACK] = ACTIONS(72),
    [anon_sym_RBRACK] = ACTIONS(130),
    [anon_sym_LBRACE] = ACTIONS(74),
    [anon_sym_SQUOTE] = ACTIONS(76),
    [anon_sym_BQUOTE] = ACTIONS(78),
    [anon_sym_TILDE_AT] = ACTIONS(80),
    [anon_sym_TILDE] = ACTIONS(82),
    [anon_sym_PERCENT] = ACTIONS(84),
    [anon_sym_CARET] = ACTIONS(86),
    [anon_sym_POUND] = ACTIONS(88),
    [anon_sym_DQUOTE] = ACTIONS(90),
    [sym_int] = ACTIONS(92),
    [sym_hex] = ACTIONS(94),
    [sym_float] = ACTIONS(94),
    [sym_identifier] = ACTIONS(96),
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
    [aux_sym__line_token1] = ACTIONS(98),
    [sym_newline] = ACTIONS(98),
    [sym_comment] = ACTIONS(98),
    [anon_sym_LPAREN] = ACTIONS(68),
    [anon_sym_RPAREN] = ACTIONS(130),
    [anon_sym_LBRACK] = ACTIONS(72),
    [anon_sym_LBRACE] = ACTIONS(74),
    [anon_sym_SQUOTE] = ACTIONS(76),
    [anon_sym_BQUOTE] = ACTIONS(78),
    [anon_sym_TILDE_AT] = ACTIONS(80),
    [anon_sym_TILDE] = ACTIONS(82),
    [anon_sym_PERCENT] = ACTIONS(84),
    [anon_sym_CARET] = ACTIONS(86),
    [anon_sym_POUND] = ACTIONS(88),
    [anon_sym_DQUOTE] = ACTIONS(90),
    [sym_int] = ACTIONS(92),
    [sym_hex] = ACTIONS(94),
    [sym_float] = ACTIONS(94),
    [sym_identifier] = ACTIONS(96),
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
    [aux_sym__line_token1] = ACTIONS(98),
    [sym_newline] = ACTIONS(98),
    [sym_comment] = ACTIONS(98),
    [anon_sym_LPAREN] = ACTIONS(68),
    [anon_sym_RPAREN] = ACTIONS(124),
    [anon_sym_LBRACK] = ACTIONS(72),
    [anon_sym_LBRACE] = ACTIONS(74),
    [anon_sym_SQUOTE] = ACTIONS(76),
    [anon_sym_BQUOTE] = ACTIONS(78),
    [anon_sym_TILDE_AT] = ACTIONS(80),
    [anon_sym_TILDE] = ACTIONS(82),
    [anon_sym_PERCENT] = ACTIONS(84),
    [anon_sym_CARET] = ACTIONS(86),
    [anon_sym_POUND] = ACTIONS(88),
    [anon_sym_DQUOTE] = ACTIONS(90),
    [sym_int] = ACTIONS(92),
    [sym_hex] = ACTIONS(94),
    [sym_float] = ACTIONS(94),
    [sym_identifier] = ACTIONS(96),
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
    [ts_builtin_sym_end] = ACTIONS(132),
    [aux_sym__line_token1] = ACTIONS(134),
    [sym_newline] = ACTIONS(132),
    [aux_sym__command_argument_token1] = ACTIONS(137),
    [sym_comment] = ACTIONS(134),
    [anon_sym_LPAREN] = ACTIONS(140),
    [anon_sym_LBRACK] = ACTIONS(143),
    [anon_sym_LBRACE] = ACTIONS(146),
    [anon_sym_SQUOTE] = ACTIONS(149),
    [anon_sym_BQUOTE] = ACTIONS(152),
    [anon_sym_TILDE_AT] = ACTIONS(155),
    [anon_sym_TILDE] = ACTIONS(158),
    [anon_sym_PERCENT] = ACTIONS(161),
    [anon_sym_CARET] = ACTIONS(164),
    [anon_sym_POUND] = ACTIONS(167),
    [anon_sym_DQUOTE] = ACTIONS(170),
    [sym_int] = ACTIONS(173),
    [sym_hex] = ACTIONS(176),
    [sym_float] = ACTIONS(176),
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
    [ts_builtin_sym_end] = ACTIONS(179),
    [aux_sym__line_token1] = ACTIONS(181),
    [sym_newline] = ACTIONS(179),
    [aux_sym__command_argument_token1] = ACTIONS(183),
    [sym_comment] = ACTIONS(181),
    [anon_sym_LPAREN] = ACTIONS(185),
    [anon_sym_LBRACK] = ACTIONS(187),
    [anon_sym_LBRACE] = ACTIONS(189),
    [anon_sym_SQUOTE] = ACTIONS(191),
    [anon_sym_BQUOTE] = ACTIONS(193),
    [anon_sym_TILDE_AT] = ACTIONS(195),
    [anon_sym_TILDE] = ACTIONS(197),
    [anon_sym_PERCENT] = ACTIONS(199),
    [anon_sym_CARET] = ACTIONS(201),
    [anon_sym_POUND] = ACTIONS(203),
    [anon_sym_DQUOTE] = ACTIONS(205),
    [sym_int] = ACTIONS(207),
    [sym_hex] = ACTIONS(209),
    [sym_float] = ACTIONS(209),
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
    [ts_builtin_sym_end] = ACTIONS(211),
    [aux_sym__line_token1] = ACTIONS(213),
    [sym_newline] = ACTIONS(211),
    [aux_sym__command_argument_token1] = ACTIONS(215),
    [sym_comment] = ACTIONS(213),
    [anon_sym_LPAREN] = ACTIONS(185),
    [anon_sym_LBRACK] = ACTIONS(187),
    [anon_sym_LBRACE] = ACTIONS(189),
    [anon_sym_SQUOTE] = ACTIONS(191),
    [anon_sym_BQUOTE] = ACTIONS(193),
    [anon_sym_TILDE_AT] = ACTIONS(195),
    [anon_sym_TILDE] = ACTIONS(197),
    [anon_sym_PERCENT] = ACTIONS(199),
    [anon_sym_CARET] = ACTIONS(201),
    [anon_sym_POUND] = ACTIONS(203),
    [anon_sym_DQUOTE] = ACTIONS(205),
    [sym_int] = ACTIONS(207),
    [sym_hex] = ACTIONS(209),
    [sym_float] = ACTIONS(209),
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
    [anon_sym_LPAREN] = ACTIONS(68),
    [anon_sym_LBRACK] = ACTIONS(72),
    [anon_sym_LBRACE] = ACTIONS(74),
    [anon_sym_SQUOTE] = ACTIONS(76),
    [anon_sym_BQUOTE] = ACTIONS(78),
    [anon_sym_TILDE_AT] = ACTIONS(80),
    [anon_sym_TILDE] = ACTIONS(82),
    [anon_sym_PERCENT] = ACTIONS(84),
    [anon_sym_CARET] = ACTIONS(86),
    [anon_sym_POUND] = ACTIONS(88),
    [anon_sym_DQUOTE] = ACTIONS(90),
    [sym_int] = ACTIONS(92),
    [sym_hex] = ACTIONS(94),
    [sym_float] = ACTIONS(94),
    [sym_identifier] = ACTIONS(96),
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
    [anon_sym_LPAREN] = ACTIONS(68),
    [anon_sym_LBRACK] = ACTIONS(72),
    [anon_sym_LBRACE] = ACTIONS(74),
    [anon_sym_SQUOTE] = ACTIONS(76),
    [anon_sym_BQUOTE] = ACTIONS(78),
    [anon_sym_TILDE_AT] = ACTIONS(80),
    [anon_sym_TILDE] = ACTIONS(82),
    [anon_sym_PERCENT] = ACTIONS(84),
    [anon_sym_CARET] = ACTIONS(86),
    [anon_sym_POUND] = ACTIONS(88),
    [anon_sym_DQUOTE] = ACTIONS(90),
    [sym_int] = ACTIONS(92),
    [sym_hex] = ACTIONS(94),
    [sym_float] = ACTIONS(94),
    [sym_identifier] = ACTIONS(96),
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
    [anon_sym_LPAREN] = ACTIONS(185),
    [anon_sym_LBRACK] = ACTIONS(187),
    [anon_sym_LBRACE] = ACTIONS(189),
    [anon_sym_SQUOTE] = ACTIONS(191),
    [anon_sym_BQUOTE] = ACTIONS(193),
    [anon_sym_TILDE_AT] = ACTIONS(195),
    [anon_sym_TILDE] = ACTIONS(197),
    [anon_sym_PERCENT] = ACTIONS(199),
    [anon_sym_CARET] = ACTIONS(201),
    [anon_sym_POUND] = ACTIONS(203),
    [anon_sym_DQUOTE] = ACTIONS(205),
    [sym_int] = ACTIONS(207),
    [sym_hex] = ACTIONS(209),
    [sym_float] = ACTIONS(209),
    [sym_identifier] = ACTIONS(217),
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
    [anon_sym_LPAREN] = ACTIONS(68),
    [anon_sym_LBRACK] = ACTIONS(72),
    [anon_sym_LBRACE] = ACTIONS(74),
    [anon_sym_SQUOTE] = ACTIONS(76),
    [anon_sym_BQUOTE] = ACTIONS(78),
    [anon_sym_TILDE_AT] = ACTIONS(80),
    [anon_sym_TILDE] = ACTIONS(82),
    [anon_sym_PERCENT] = ACTIONS(84),
    [anon_sym_CARET] = ACTIONS(86),
    [anon_sym_POUND] = ACTIONS(88),
    [anon_sym_DQUOTE] = ACTIONS(90),
    [sym_int] = ACTIONS(92),
    [sym_hex] = ACTIONS(94),
    [sym_float] = ACTIONS(94),
    [sym_identifier] = ACTIONS(96),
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
    [anon_sym_LPAREN] = ACTIONS(185),
    [anon_sym_LBRACK] = ACTIONS(187),
    [anon_sym_LBRACE] = ACTIONS(189),
    [anon_sym_SQUOTE] = ACTIONS(191),
    [anon_sym_BQUOTE] = ACTIONS(193),
    [anon_sym_TILDE_AT] = ACTIONS(195),
    [anon_sym_TILDE] = ACTIONS(197),
    [anon_sym_PERCENT] = ACTIONS(199),
    [anon_sym_CARET] = ACTIONS(201),
    [anon_sym_POUND] = ACTIONS(203),
    [anon_sym_DQUOTE] = ACTIONS(205),
    [sym_int] = ACTIONS(207),
    [sym_hex] = ACTIONS(209),
    [sym_float] = ACTIONS(209),
    [sym_identifier] = ACTIONS(217),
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
    [anon_sym_LPAREN] = ACTIONS(185),
    [anon_sym_LBRACK] = ACTIONS(187),
    [anon_sym_LBRACE] = ACTIONS(189),
    [anon_sym_SQUOTE] = ACTIONS(191),
    [anon_sym_BQUOTE] = ACTIONS(193),
    [anon_sym_TILDE_AT] = ACTIONS(195),
    [anon_sym_TILDE] = ACTIONS(197),
    [anon_sym_PERCENT] = ACTIONS(199),
    [anon_sym_CARET] = ACTIONS(201),
    [anon_sym_POUND] = ACTIONS(203),
    [anon_sym_DQUOTE] = ACTIONS(205),
    [sym_int] = ACTIONS(207),
    [sym_hex] = ACTIONS(209),
    [sym_float] = ACTIONS(209),
    [sym_identifier] = ACTIONS(217),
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
    [anon_sym_LPAREN] = ACTIONS(68),
    [anon_sym_LBRACK] = ACTIONS(72),
    [anon_sym_LBRACE] = ACTIONS(74),
    [anon_sym_SQUOTE] = ACTIONS(76),
    [anon_sym_BQUOTE] = ACTIONS(78),
    [anon_sym_TILDE_AT] = ACTIONS(80),
    [anon_sym_TILDE] = ACTIONS(82),
    [anon_sym_PERCENT] = ACTIONS(84),
    [anon_sym_CARET] = ACTIONS(86),
    [anon_sym_POUND] = ACTIONS(88),
    [anon_sym_DQUOTE] = ACTIONS(90),
    [sym_int] = ACTIONS(92),
    [sym_hex] = ACTIONS(94),
    [sym_float] = ACTIONS(94),
    [sym_identifier] = ACTIONS(96),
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
    [anon_sym_LPAREN] = ACTIONS(68),
    [anon_sym_LBRACK] = ACTIONS(72),
    [anon_sym_LBRACE] = ACTIONS(74),
    [anon_sym_SQUOTE] = ACTIONS(76),
    [anon_sym_BQUOTE] = ACTIONS(78),
    [anon_sym_TILDE_AT] = ACTIONS(80),
    [anon_sym_TILDE] = ACTIONS(82),
    [anon_sym_PERCENT] = ACTIONS(84),
    [anon_sym_CARET] = ACTIONS(86),
    [anon_sym_POUND] = ACTIONS(88),
    [anon_sym_DQUOTE] = ACTIONS(90),
    [sym_int] = ACTIONS(92),
    [sym_hex] = ACTIONS(94),
    [sym_float] = ACTIONS(94),
    [sym_identifier] = ACTIONS(96),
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
    [anon_sym_LPAREN] = ACTIONS(185),
    [anon_sym_LBRACK] = ACTIONS(187),
    [anon_sym_LBRACE] = ACTIONS(189),
    [anon_sym_SQUOTE] = ACTIONS(191),
    [anon_sym_BQUOTE] = ACTIONS(193),
    [anon_sym_TILDE_AT] = ACTIONS(195),
    [anon_sym_TILDE] = ACTIONS(197),
    [anon_sym_PERCENT] = ACTIONS(199),
    [anon_sym_CARET] = ACTIONS(201),
    [anon_sym_POUND] = ACTIONS(203),
    [anon_sym_DQUOTE] = ACTIONS(205),
    [sym_int] = ACTIONS(207),
    [sym_hex] = ACTIONS(209),
    [sym_float] = ACTIONS(209),
    [sym_identifier] = ACTIONS(217),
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
    [anon_sym_LPAREN] = ACTIONS(185),
    [anon_sym_LBRACK] = ACTIONS(187),
    [anon_sym_LBRACE] = ACTIONS(189),
    [anon_sym_SQUOTE] = ACTIONS(191),
    [anon_sym_BQUOTE] = ACTIONS(193),
    [anon_sym_TILDE_AT] = ACTIONS(195),
    [anon_sym_TILDE] = ACTIONS(197),
    [anon_sym_PERCENT] = ACTIONS(199),
    [anon_sym_CARET] = ACTIONS(201),
    [anon_sym_POUND] = ACTIONS(203),
    [anon_sym_DQUOTE] = ACTIONS(205),
    [sym_int] = ACTIONS(207),
    [sym_hex] = ACTIONS(209),
    [sym_float] = ACTIONS(209),
    [sym_identifier] = ACTIONS(217),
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
    [anon_sym_LPAREN] = ACTIONS(68),
    [anon_sym_LBRACK] = ACTIONS(72),
    [anon_sym_LBRACE] = ACTIONS(74),
    [anon_sym_SQUOTE] = ACTIONS(76),
    [anon_sym_BQUOTE] = ACTIONS(78),
    [anon_sym_TILDE_AT] = ACTIONS(80),
    [anon_sym_TILDE] = ACTIONS(82),
    [anon_sym_PERCENT] = ACTIONS(84),
    [anon_sym_CARET] = ACTIONS(86),
    [anon_sym_POUND] = ACTIONS(88),
    [anon_sym_DQUOTE] = ACTIONS(90),
    [sym_int] = ACTIONS(92),
    [sym_hex] = ACTIONS(94),
    [sym_float] = ACTIONS(94),
    [sym_identifier] = ACTIONS(96),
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
    [anon_sym_LPAREN] = ACTIONS(185),
    [anon_sym_LBRACK] = ACTIONS(187),
    [anon_sym_LBRACE] = ACTIONS(189),
    [anon_sym_SQUOTE] = ACTIONS(191),
    [anon_sym_BQUOTE] = ACTIONS(193),
    [anon_sym_TILDE_AT] = ACTIONS(195),
    [anon_sym_TILDE] = ACTIONS(197),
    [anon_sym_PERCENT] = ACTIONS(199),
    [anon_sym_CARET] = ACTIONS(201),
    [anon_sym_POUND] = ACTIONS(203),
    [anon_sym_DQUOTE] = ACTIONS(205),
    [sym_int] = ACTIONS(207),
    [sym_hex] = ACTIONS(209),
    [sym_float] = ACTIONS(209),
    [sym_identifier] = ACTIONS(217),
  },
};

static const uint16_t ts_small_parse_table[] = {
  [0] = 2,
    ACTIONS(221), 3,
      anon_sym_TILDE,
      sym_int,
      sym_identifier,
    ACTIONS(219), 18,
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
      sym_hex,
      sym_float,
  [26] = 2,
    ACTIONS(225), 3,
      anon_sym_TILDE,
      sym_int,
      sym_identifier,
    ACTIONS(223), 18,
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
      sym_hex,
      sym_float,
  [52] = 2,
    ACTIONS(229), 3,
      anon_sym_TILDE,
      sym_int,
      sym_identifier,
    ACTIONS(227), 18,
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
      sym_hex,
      sym_float,
  [78] = 2,
    ACTIONS(233), 3,
      anon_sym_TILDE,
      sym_int,
      sym_identifier,
    ACTIONS(231), 18,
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
      sym_hex,
      sym_float,
  [104] = 2,
    ACTIONS(237), 3,
      anon_sym_TILDE,
      sym_int,
      sym_identifier,
    ACTIONS(235), 18,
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
      sym_hex,
      sym_float,
  [130] = 2,
    ACTIONS(241), 3,
      anon_sym_TILDE,
      sym_int,
      sym_identifier,
    ACTIONS(239), 18,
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
      sym_hex,
      sym_float,
  [156] = 2,
    ACTIONS(245), 3,
      anon_sym_TILDE,
      sym_int,
      sym_identifier,
    ACTIONS(243), 18,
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
      sym_hex,
      sym_float,
  [182] = 2,
    ACTIONS(249), 3,
      anon_sym_TILDE,
      sym_int,
      sym_identifier,
    ACTIONS(247), 18,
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
      sym_hex,
      sym_float,
  [208] = 2,
    ACTIONS(253), 3,
      anon_sym_TILDE,
      sym_int,
      sym_identifier,
    ACTIONS(251), 18,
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
      sym_hex,
      sym_float,
  [234] = 2,
    ACTIONS(257), 3,
      anon_sym_TILDE,
      sym_int,
      sym_identifier,
    ACTIONS(255), 18,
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
      sym_hex,
      sym_float,
  [260] = 2,
    ACTIONS(261), 3,
      anon_sym_TILDE,
      sym_int,
      sym_identifier,
    ACTIONS(259), 18,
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
      sym_hex,
      sym_float,
  [286] = 2,
    ACTIONS(265), 3,
      anon_sym_TILDE,
      sym_int,
      sym_identifier,
    ACTIONS(263), 18,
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
      sym_hex,
      sym_float,
  [312] = 2,
    ACTIONS(269), 3,
      anon_sym_TILDE,
      sym_int,
      sym_identifier,
    ACTIONS(267), 18,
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
      sym_hex,
      sym_float,
  [338] = 2,
    ACTIONS(273), 3,
      anon_sym_TILDE,
      sym_int,
      sym_identifier,
    ACTIONS(271), 18,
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
      sym_hex,
      sym_float,
  [364] = 2,
    ACTIONS(277), 3,
      anon_sym_TILDE,
      sym_int,
      sym_identifier,
    ACTIONS(275), 18,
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
      sym_hex,
      sym_float,
  [390] = 2,
    ACTIONS(281), 3,
      anon_sym_TILDE,
      sym_int,
      sym_identifier,
    ACTIONS(279), 18,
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
      sym_hex,
      sym_float,
  [416] = 2,
    ACTIONS(265), 3,
      aux_sym__command_argument_token1,
      anon_sym_TILDE,
      sym_int,
    ACTIONS(263), 16,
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
      sym_hex,
      sym_float,
  [440] = 2,
    ACTIONS(261), 3,
      aux_sym__command_argument_token1,
      anon_sym_TILDE,
      sym_int,
    ACTIONS(259), 16,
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
      sym_hex,
      sym_float,
  [464] = 2,
    ACTIONS(257), 3,
      aux_sym__command_argument_token1,
      anon_sym_TILDE,
      sym_int,
    ACTIONS(255), 16,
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
      sym_hex,
      sym_float,
  [488] = 2,
    ACTIONS(221), 3,
      aux_sym__command_argument_token1,
      anon_sym_TILDE,
      sym_int,
    ACTIONS(219), 16,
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
      sym_hex,
      sym_float,
  [512] = 2,
    ACTIONS(225), 3,
      aux_sym__command_argument_token1,
      anon_sym_TILDE,
      sym_int,
    ACTIONS(223), 16,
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
      sym_hex,
      sym_float,
  [536] = 2,
    ACTIONS(229), 3,
      aux_sym__command_argument_token1,
      anon_sym_TILDE,
      sym_int,
    ACTIONS(227), 16,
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
      sym_hex,
      sym_float,
  [560] = 2,
    ACTIONS(233), 3,
      aux_sym__command_argument_token1,
      anon_sym_TILDE,
      sym_int,
    ACTIONS(231), 16,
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
      sym_hex,
      sym_float,
  [584] = 2,
    ACTIONS(237), 3,
      aux_sym__command_argument_token1,
      anon_sym_TILDE,
      sym_int,
    ACTIONS(235), 16,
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
      sym_hex,
      sym_float,
  [608] = 2,
    ACTIONS(241), 3,
      aux_sym__command_argument_token1,
      anon_sym_TILDE,
      sym_int,
    ACTIONS(239), 16,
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
      sym_hex,
      sym_float,
  [632] = 2,
    ACTIONS(245), 3,
      aux_sym__command_argument_token1,
      anon_sym_TILDE,
      sym_int,
    ACTIONS(243), 16,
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
      sym_hex,
      sym_float,
  [656] = 2,
    ACTIONS(249), 3,
      aux_sym__command_argument_token1,
      anon_sym_TILDE,
      sym_int,
    ACTIONS(247), 16,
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
      sym_hex,
      sym_float,
  [680] = 2,
    ACTIONS(269), 3,
      aux_sym__command_argument_token1,
      anon_sym_TILDE,
      sym_int,
    ACTIONS(267), 16,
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
      sym_hex,
      sym_float,
  [704] = 2,
    ACTIONS(273), 3,
      aux_sym__command_argument_token1,
      anon_sym_TILDE,
      sym_int,
    ACTIONS(271), 16,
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
      sym_hex,
      sym_float,
  [728] = 2,
    ACTIONS(277), 3,
      aux_sym__command_argument_token1,
      anon_sym_TILDE,
      sym_int,
    ACTIONS(275), 16,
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
      sym_hex,
      sym_float,
  [752] = 2,
    ACTIONS(281), 3,
      aux_sym__command_argument_token1,
      anon_sym_TILDE,
      sym_int,
    ACTIONS(279), 16,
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
      sym_hex,
      sym_float,
  [776] = 2,
    ACTIONS(253), 3,
      aux_sym__command_argument_token1,
      anon_sym_TILDE,
      sym_int,
    ACTIONS(251), 16,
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
      sym_hex,
      sym_float,
  [800] = 9,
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
    ACTIONS(283), 2,
      ts_builtin_sym_end,
      sym_newline,
    STATE(83), 2,
      sym__line,
      sym_command,
    STATE(68), 3,
      sym__text,
      sym_list,
      aux_sym__line_repeat1,
  [832] = 6,
    ACTIONS(290), 1,
      sym_freetext,
    ACTIONS(293), 1,
      anon_sym_LPAREN,
    ACTIONS(296), 1,
      anon_sym_LBRACK,
    ACTIONS(285), 2,
      ts_builtin_sym_end,
      sym_newline,
    ACTIONS(287), 2,
      aux_sym__line_token1,
      sym_comment,
    STATE(67), 3,
      sym__text,
      sym_list,
      aux_sym__line_repeat1,
  [855] = 6,
    ACTIONS(13), 1,
      anon_sym_LPAREN,
    ACTIONS(15), 1,
      anon_sym_LBRACK,
    ACTIONS(303), 1,
      sym_freetext,
    ACTIONS(299), 2,
      ts_builtin_sym_end,
      sym_newline,
    ACTIONS(301), 2,
      aux_sym__line_token1,
      sym_comment,
    STATE(67), 3,
      sym__text,
      sym_list,
      aux_sym__line_repeat1,
  [878] = 4,
    ACTIONS(17), 1,
      sym_command_identifier,
    ACTIONS(307), 1,
      sym_freetext,
    STATE(84), 1,
      sym_command,
    ACTIONS(305), 6,
      ts_builtin_sym_end,
      aux_sym__line_token1,
      sym_newline,
      sym_comment,
      anon_sym_LPAREN,
      anon_sym_LBRACK,
  [896] = 2,
    ACTIONS(281), 1,
      sym_freetext,
    ACTIONS(279), 6,
      ts_builtin_sym_end,
      aux_sym__line_token1,
      sym_newline,
      sym_comment,
      anon_sym_LPAREN,
      anon_sym_LBRACK,
  [908] = 2,
    ACTIONS(277), 1,
      sym_freetext,
    ACTIONS(275), 6,
      ts_builtin_sym_end,
      aux_sym__line_token1,
      sym_newline,
      sym_comment,
      anon_sym_LPAREN,
      anon_sym_LBRACK,
  [920] = 3,
    ACTIONS(309), 1,
      anon_sym_DQUOTE,
    STATE(72), 1,
      aux_sym_string_repeat1,
    ACTIONS(311), 2,
      sym_string_text,
      sym_string_escape,
  [931] = 3,
    ACTIONS(314), 1,
      anon_sym_DQUOTE,
    STATE(72), 1,
      aux_sym_string_repeat1,
    ACTIONS(316), 2,
      sym_string_text,
      sym_string_escape,
  [942] = 4,
    ACTIONS(185), 1,
      anon_sym_LPAREN,
    ACTIONS(187), 1,
      anon_sym_LBRACK,
    ACTIONS(318), 1,
      aux_sym_m_dispatch_token1,
    STATE(59), 1,
      sym_list,
  [955] = 3,
    ACTIONS(320), 1,
      anon_sym_DQUOTE,
    STATE(78), 1,
      aux_sym_string_repeat1,
    ACTIONS(322), 2,
      sym_string_text,
      sym_string_escape,
  [966] = 3,
    ACTIONS(324), 1,
      anon_sym_DQUOTE,
    STATE(73), 1,
      aux_sym_string_repeat1,
    ACTIONS(326), 2,
      sym_string_text,
      sym_string_escape,
  [977] = 4,
    ACTIONS(68), 1,
      anon_sym_LPAREN,
    ACTIONS(72), 1,
      anon_sym_LBRACK,
    ACTIONS(328), 1,
      aux_sym_m_dispatch_token1,
    STATE(40), 1,
      sym_list,
  [990] = 3,
    ACTIONS(330), 1,
      anon_sym_DQUOTE,
    STATE(72), 1,
      aux_sym_string_repeat1,
    ACTIONS(316), 2,
      sym_string_text,
      sym_string_escape,
  [1001] = 3,
    ACTIONS(332), 1,
      ts_builtin_sym_end,
    ACTIONS(334), 1,
      sym_newline,
    STATE(79), 1,
      aux_sym_source_file_repeat1,
  [1011] = 3,
    ACTIONS(7), 1,
      sym_newline,
    ACTIONS(337), 1,
      ts_builtin_sym_end,
    STATE(79), 1,
      aux_sym_source_file_repeat1,
  [1021] = 3,
    ACTIONS(7), 1,
      sym_newline,
    ACTIONS(339), 1,
      ts_builtin_sym_end,
    STATE(79), 1,
      aux_sym_source_file_repeat1,
  [1031] = 3,
    ACTIONS(7), 1,
      sym_newline,
    ACTIONS(339), 1,
      ts_builtin_sym_end,
    STATE(80), 1,
      aux_sym_source_file_repeat1,
  [1041] = 1,
    ACTIONS(332), 2,
      ts_builtin_sym_end,
      sym_newline,
  [1046] = 1,
    ACTIONS(341), 2,
      ts_builtin_sym_end,
      sym_newline,
  [1051] = 1,
    ACTIONS(343), 1,
      ts_builtin_sym_end,
};

static const uint32_t ts_small_parse_table_map[] = {
  [SMALL_STATE(34)] = 0,
  [SMALL_STATE(35)] = 26,
  [SMALL_STATE(36)] = 52,
  [SMALL_STATE(37)] = 78,
  [SMALL_STATE(38)] = 104,
  [SMALL_STATE(39)] = 130,
  [SMALL_STATE(40)] = 156,
  [SMALL_STATE(41)] = 182,
  [SMALL_STATE(42)] = 208,
  [SMALL_STATE(43)] = 234,
  [SMALL_STATE(44)] = 260,
  [SMALL_STATE(45)] = 286,
  [SMALL_STATE(46)] = 312,
  [SMALL_STATE(47)] = 338,
  [SMALL_STATE(48)] = 364,
  [SMALL_STATE(49)] = 390,
  [SMALL_STATE(50)] = 416,
  [SMALL_STATE(51)] = 440,
  [SMALL_STATE(52)] = 464,
  [SMALL_STATE(53)] = 488,
  [SMALL_STATE(54)] = 512,
  [SMALL_STATE(55)] = 536,
  [SMALL_STATE(56)] = 560,
  [SMALL_STATE(57)] = 584,
  [SMALL_STATE(58)] = 608,
  [SMALL_STATE(59)] = 632,
  [SMALL_STATE(60)] = 656,
  [SMALL_STATE(61)] = 680,
  [SMALL_STATE(62)] = 704,
  [SMALL_STATE(63)] = 728,
  [SMALL_STATE(64)] = 752,
  [SMALL_STATE(65)] = 776,
  [SMALL_STATE(66)] = 800,
  [SMALL_STATE(67)] = 832,
  [SMALL_STATE(68)] = 855,
  [SMALL_STATE(69)] = 878,
  [SMALL_STATE(70)] = 896,
  [SMALL_STATE(71)] = 908,
  [SMALL_STATE(72)] = 920,
  [SMALL_STATE(73)] = 931,
  [SMALL_STATE(74)] = 942,
  [SMALL_STATE(75)] = 955,
  [SMALL_STATE(76)] = 966,
  [SMALL_STATE(77)] = 977,
  [SMALL_STATE(78)] = 990,
  [SMALL_STATE(79)] = 1001,
  [SMALL_STATE(80)] = 1011,
  [SMALL_STATE(81)] = 1021,
  [SMALL_STATE(82)] = 1031,
  [SMALL_STATE(83)] = 1041,
  [SMALL_STATE(84)] = 1046,
  [SMALL_STATE(85)] = 1051,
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
  [60] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_list_repeat1, 2), SHIFT_REPEAT(42),
  [63] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_list_repeat1, 2), SHIFT_REPEAT(44),
  [66] = {.entry = {.count = 1, .reusable = true}}, SHIFT(18),
  [68] = {.entry = {.count = 1, .reusable = true}}, SHIFT(3),
  [70] = {.entry = {.count = 1, .reusable = true}}, SHIFT(48),
  [72] = {.entry = {.count = 1, .reusable = true}}, SHIFT(11),
  [74] = {.entry = {.count = 1, .reusable = true}}, SHIFT(15),
  [76] = {.entry = {.count = 1, .reusable = true}}, SHIFT(32),
  [78] = {.entry = {.count = 1, .reusable = true}}, SHIFT(29),
  [80] = {.entry = {.count = 1, .reusable = true}}, SHIFT(28),
  [82] = {.entry = {.count = 1, .reusable = false}}, SHIFT(23),
  [84] = {.entry = {.count = 1, .reusable = true}}, SHIFT(25),
  [86] = {.entry = {.count = 1, .reusable = true}}, SHIFT(22),
  [88] = {.entry = {.count = 1, .reusable = true}}, SHIFT(77),
  [90] = {.entry = {.count = 1, .reusable = true}}, SHIFT(76),
  [92] = {.entry = {.count = 1, .reusable = false}}, SHIFT(42),
  [94] = {.entry = {.count = 1, .reusable = true}}, SHIFT(42),
  [96] = {.entry = {.count = 1, .reusable = false}}, SHIFT(44),
  [98] = {.entry = {.count = 1, .reusable = true}}, SHIFT(2),
  [100] = {.entry = {.count = 1, .reusable = true}}, SHIFT(46),
  [102] = {.entry = {.count = 1, .reusable = true}}, SHIFT(13),
  [104] = {.entry = {.count = 1, .reusable = true}}, SHIFT(52),
  [106] = {.entry = {.count = 1, .reusable = true}}, SHIFT(17),
  [108] = {.entry = {.count = 1, .reusable = true}}, SHIFT(71),
  [110] = {.entry = {.count = 1, .reusable = true}}, SHIFT(16),
  [112] = {.entry = {.count = 1, .reusable = true}}, SHIFT(64),
  [114] = {.entry = {.count = 1, .reusable = true}}, SHIFT(8),
  [116] = {.entry = {.count = 1, .reusable = true}}, SHIFT(63),
  [118] = {.entry = {.count = 1, .reusable = true}}, SHIFT(14),
  [120] = {.entry = {.count = 1, .reusable = true}}, SHIFT(9),
  [122] = {.entry = {.count = 1, .reusable = true}}, SHIFT(61),
  [124] = {.entry = {.count = 1, .reusable = true}}, SHIFT(49),
  [126] = {.entry = {.count = 1, .reusable = true}}, SHIFT(4),
  [128] = {.entry = {.count = 1, .reusable = true}}, SHIFT(43),
  [130] = {.entry = {.count = 1, .reusable = true}}, SHIFT(70),
  [132] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_command_repeat1, 2),
  [134] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_command_repeat1, 2), SHIFT_REPEAT(19),
  [137] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_command_repeat1, 2), SHIFT_REPEAT(19),
  [140] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_command_repeat1, 2), SHIFT_REPEAT(12),
  [143] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_command_repeat1, 2), SHIFT_REPEAT(10),
  [146] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_command_repeat1, 2), SHIFT_REPEAT(5),
  [149] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_command_repeat1, 2), SHIFT_REPEAT(27),
  [152] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_command_repeat1, 2), SHIFT_REPEAT(26),
  [155] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_command_repeat1, 2), SHIFT_REPEAT(33),
  [158] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_command_repeat1, 2), SHIFT_REPEAT(31),
  [161] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_command_repeat1, 2), SHIFT_REPEAT(30),
  [164] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_command_repeat1, 2), SHIFT_REPEAT(24),
  [167] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_command_repeat1, 2), SHIFT_REPEAT(74),
  [170] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_command_repeat1, 2), SHIFT_REPEAT(75),
  [173] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_command_repeat1, 2), SHIFT_REPEAT(65),
  [176] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_command_repeat1, 2), SHIFT_REPEAT(65),
  [179] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_command, 2),
  [181] = {.entry = {.count = 1, .reusable = true}}, SHIFT(19),
  [183] = {.entry = {.count = 1, .reusable = false}}, SHIFT(19),
  [185] = {.entry = {.count = 1, .reusable = true}}, SHIFT(12),
  [187] = {.entry = {.count = 1, .reusable = true}}, SHIFT(10),
  [189] = {.entry = {.count = 1, .reusable = true}}, SHIFT(5),
  [191] = {.entry = {.count = 1, .reusable = true}}, SHIFT(27),
  [193] = {.entry = {.count = 1, .reusable = true}}, SHIFT(26),
  [195] = {.entry = {.count = 1, .reusable = true}}, SHIFT(33),
  [197] = {.entry = {.count = 1, .reusable = false}}, SHIFT(31),
  [199] = {.entry = {.count = 1, .reusable = true}}, SHIFT(30),
  [201] = {.entry = {.count = 1, .reusable = true}}, SHIFT(24),
  [203] = {.entry = {.count = 1, .reusable = true}}, SHIFT(74),
  [205] = {.entry = {.count = 1, .reusable = true}}, SHIFT(75),
  [207] = {.entry = {.count = 1, .reusable = false}}, SHIFT(65),
  [209] = {.entry = {.count = 1, .reusable = true}}, SHIFT(65),
  [211] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_command, 1),
  [213] = {.entry = {.count = 1, .reusable = true}}, SHIFT(20),
  [215] = {.entry = {.count = 1, .reusable = false}}, SHIFT(20),
  [217] = {.entry = {.count = 1, .reusable = false}}, SHIFT(51),
  [219] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_m_quote, 2),
  [221] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_m_quote, 2),
  [223] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_m_quasiquote, 2),
  [225] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_m_quasiquote, 2),
  [227] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_m_unquote_splicing, 2),
  [229] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_m_unquote_splicing, 2),
  [231] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_m_unquote, 2),
  [233] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_m_unquote, 2),
  [235] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_m_get, 2),
  [237] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_m_get, 2),
  [239] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_m_top, 2),
  [241] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_m_top, 2),
  [243] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_m_dispatch, 2),
  [245] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_m_dispatch, 2),
  [247] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_string, 2),
  [249] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_string, 2),
  [251] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_number, 1),
  [253] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_number, 1),
  [255] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_map, 2),
  [257] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_map, 2),
  [259] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_expression, 1),
  [261] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_expression, 1),
  [263] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_reader_macro, 1),
  [265] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_reader_macro, 1),
  [267] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_map, 3),
  [269] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_map, 3),
  [271] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_string, 3),
  [273] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_string, 3),
  [275] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_list, 2),
  [277] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_list, 2),
  [279] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_list, 3),
  [281] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_list, 3),
  [283] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 1),
  [285] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym__line_repeat1, 2),
  [287] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym__line_repeat1, 2), SHIFT_REPEAT(67),
  [290] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym__line_repeat1, 2), SHIFT_REPEAT(67),
  [293] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym__line_repeat1, 2), SHIFT_REPEAT(6),
  [296] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym__line_repeat1, 2), SHIFT_REPEAT(7),
  [299] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__line, 1),
  [301] = {.entry = {.count = 1, .reusable = true}}, SHIFT(67),
  [303] = {.entry = {.count = 1, .reusable = false}}, SHIFT(67),
  [305] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__text, 1),
  [307] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__text, 1),
  [309] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_string_repeat1, 2),
  [311] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_string_repeat1, 2), SHIFT_REPEAT(72),
  [314] = {.entry = {.count = 1, .reusable = true}}, SHIFT(47),
  [316] = {.entry = {.count = 1, .reusable = true}}, SHIFT(72),
  [318] = {.entry = {.count = 1, .reusable = true}}, SHIFT(59),
  [320] = {.entry = {.count = 1, .reusable = true}}, SHIFT(60),
  [322] = {.entry = {.count = 1, .reusable = true}}, SHIFT(78),
  [324] = {.entry = {.count = 1, .reusable = true}}, SHIFT(41),
  [326] = {.entry = {.count = 1, .reusable = true}}, SHIFT(73),
  [328] = {.entry = {.count = 1, .reusable = true}}, SHIFT(40),
  [330] = {.entry = {.count = 1, .reusable = true}}, SHIFT(62),
  [332] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2),
  [334] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2), SHIFT_REPEAT(66),
  [337] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_source_file, 2),
  [339] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_source_file, 1),
  [341] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__line, 2),
  [343] = {.entry = {.count = 1, .reusable = true}},  ACCEPT_INPUT(),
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
