#include <tree_sitter/parser.h>

#if defined(__GNUC__) || defined(__clang__)
#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Wmissing-field-initializers"
#endif

#define LANGUAGE_VERSION 14
#define STATE_COUNT 74
#define LARGE_STATE_COUNT 28
#define SYMBOL_COUNT 47
#define ALIAS_COUNT 0
#define TOKEN_COUNT 25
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
  anon_sym_POUND = 15,
  aux_sym_m_dispatch_token1 = 16,
  anon_sym_DQUOTE = 17,
  sym_string_text = 18,
  sym_string_escape = 19,
  sym_int = 20,
  sym_hex = 21,
  sym_float = 22,
  sym_identifier = 23,
  sym_command_identifier = 24,
  sym_source_file = 25,
  sym__line = 26,
  sym__text = 27,
  sym_command = 28,
  sym__command_argument = 29,
  sym__list_item = 30,
  sym_list = 31,
  sym_expression = 32,
  sym_reader_macro = 33,
  sym_m_quote = 34,
  sym_m_quasiquote = 35,
  sym_m_unquote_splicing = 36,
  sym_m_unquote = 37,
  sym_m_get = 38,
  sym_m_dispatch = 39,
  sym_string = 40,
  sym_number = 41,
  aux_sym_source_file_repeat1 = 42,
  aux_sym__line_repeat1 = 43,
  aux_sym_command_repeat1 = 44,
  aux_sym_list_repeat1 = 45,
  aux_sym_string_repeat1 = 46,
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
  [5] = 3,
  [6] = 6,
  [7] = 3,
  [8] = 4,
  [9] = 9,
  [10] = 6,
  [11] = 9,
  [12] = 6,
  [13] = 4,
  [14] = 9,
  [15] = 15,
  [16] = 16,
  [17] = 17,
  [18] = 18,
  [19] = 19,
  [20] = 20,
  [21] = 21,
  [22] = 18,
  [23] = 23,
  [24] = 23,
  [25] = 19,
  [26] = 20,
  [27] = 21,
  [28] = 28,
  [29] = 29,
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
  [41] = 39,
  [42] = 30,
  [43] = 37,
  [44] = 31,
  [45] = 32,
  [46] = 33,
  [47] = 34,
  [48] = 35,
  [49] = 36,
  [50] = 28,
  [51] = 40,
  [52] = 29,
  [53] = 38,
  [54] = 54,
  [55] = 55,
  [56] = 56,
  [57] = 57,
  [58] = 29,
  [59] = 38,
  [60] = 60,
  [61] = 61,
  [62] = 62,
  [63] = 60,
  [64] = 61,
  [65] = 65,
  [66] = 62,
  [67] = 67,
  [68] = 68,
  [69] = 69,
  [70] = 70,
  [71] = 71,
  [72] = 72,
  [73] = 73,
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
      if (lookahead == '"') ADVANCE(49);
      if (lookahead == '#') ADVANCE(47);
      if (lookahead == '%') ADVANCE(46);
      if (lookahead == '\'') ADVANCE(42);
      if (lookahead == '(') ADVANCE(38);
      if (lookahead == ')') ADVANCE(39);
      if (lookahead == '-') ADVANCE(20);
      if (lookahead == '.') ADVANCE(26);
      if (lookahead == '0') ADVANCE(52);
      if (lookahead == ';') ADVANCE(36);
      if (lookahead == '[') ADVANCE(40);
      if (lookahead == ']') ADVANCE(41);
      if (lookahead == '`') ADVANCE(43);
      if (lookahead == '~') ADVANCE(45);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(53);
      if (aux_sym__line_token1_character_set_1(lookahead)) ADVANCE(17);
      if (lookahead != 0) ADVANCE(28);
      END_STATE();
    case 1:
      if (lookahead == '\n') ADVANCE(18);
      if (lookahead == '\r') ADVANCE(19);
      if (lookahead == '"') ADVANCE(49);
      if (lookahead == '#') ADVANCE(47);
      if (lookahead == '%') ADVANCE(46);
      if (lookahead == '\'') ADVANCE(42);
      if (lookahead == '(') ADVANCE(38);
      if (lookahead == ')') ADVANCE(39);
      if (lookahead == '-') ADVANCE(64);
      if (lookahead == '.') ADVANCE(67);
      if (lookahead == '0') ADVANCE(54);
      if (lookahead == ';') ADVANCE(36);
      if (lookahead == '[') ADVANCE(40);
      if (lookahead == ']') ADVANCE(41);
      if (lookahead == '`') ADVANCE(43);
      if (lookahead == '~') ADVANCE(45);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(55);
      if (aux_sym__line_token1_character_set_1(lookahead)) ADVANCE(17);
      if (lookahead != 0) ADVANCE(69);
      END_STATE();
    case 2:
      if (lookahead == '"') ADVANCE(49);
      if (lookahead == '\\') ADVANCE(11);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(50);
      END_STATE();
    case 3:
      if (lookahead == '(') ADVANCE(38);
      if (lookahead == '[') ADVANCE(40);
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
      if (lookahead == '"') ADVANCE(49);
      if (lookahead == '#') ADVANCE(47);
      if (lookahead == '%') ADVANCE(46);
      if (lookahead == '\'') ADVANCE(42);
      if (lookahead == '(') ADVANCE(38);
      if (lookahead == '-') ADVANCE(21);
      if (lookahead == '.') ADVANCE(30);
      if (lookahead == '0') ADVANCE(56);
      if (lookahead == ';') ADVANCE(36);
      if (lookahead == '[') ADVANCE(40);
      if (lookahead == '`') ADVANCE(43);
      if (lookahead == '~') ADVANCE(45);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(57);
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
      if (lookahead == '0') ADVANCE(52);
      if (lookahead == '(' ||
          lookahead == '[') ADVANCE(32);
      if (lookahead == ')' ||
          lookahead == ']') ADVANCE(29);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(53);
      if (!aux_sym__command_argument_token1_character_set_1(lookahead)) ADVANCE(28);
      END_STATE();
    case 21:
      ACCEPT_TOKEN(aux_sym__command_argument_token1);
      if (lookahead == '.') ADVANCE(30);
      if (lookahead == '0') ADVANCE(56);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(57);
      if (!aux_sym__command_argument_token1_character_set_1(lookahead)) ADVANCE(32);
      END_STATE();
    case 22:
      ACCEPT_TOKEN(aux_sym__command_argument_token1);
      if (lookahead == '0') ADVANCE(59);
      if (lookahead == '(' ||
          lookahead == '[') ADVANCE(32);
      if (lookahead == ')' ||
          lookahead == ']') ADVANCE(29);
      if (lookahead == '+' ||
          lookahead == '-') ADVANCE(23);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(63);
      if (!aux_sym__command_argument_token1_character_set_1(lookahead)) ADVANCE(28);
      END_STATE();
    case 23:
      ACCEPT_TOKEN(aux_sym__command_argument_token1);
      if (lookahead == '0') ADVANCE(59);
      if (lookahead == '(' ||
          lookahead == '[') ADVANCE(32);
      if (lookahead == ')' ||
          lookahead == ']') ADVANCE(29);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(63);
      if (!aux_sym__command_argument_token1_character_set_1(lookahead)) ADVANCE(28);
      END_STATE();
    case 24:
      ACCEPT_TOKEN(aux_sym__command_argument_token1);
      if (lookahead == '0') ADVANCE(59);
      if (lookahead == '+' ||
          lookahead == '-') ADVANCE(25);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(63);
      if (!aux_sym__command_argument_token1_character_set_1(lookahead)) ADVANCE(32);
      END_STATE();
    case 25:
      ACCEPT_TOKEN(aux_sym__command_argument_token1);
      if (lookahead == '0') ADVANCE(59);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(63);
      if (!aux_sym__command_argument_token1_character_set_1(lookahead)) ADVANCE(32);
      END_STATE();
    case 26:
      ACCEPT_TOKEN(aux_sym__command_argument_token1);
      if (lookahead == '(' ||
          lookahead == '[') ADVANCE(32);
      if (lookahead == ')' ||
          lookahead == ']') ADVANCE(29);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(60);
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
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(58);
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
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(62);
      if (!aux_sym__command_argument_token1_character_set_1(lookahead)) ADVANCE(32);
      END_STATE();
    case 31:
      ACCEPT_TOKEN(aux_sym__command_argument_token1);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(58);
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
          lookahead != '[') ADVANCE(70);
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
      if (lookahead == '.') ADVANCE(60);
      if (lookahead == 'x') ADVANCE(27);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(22);
      END_STATE();
    case 53:
      ACCEPT_TOKEN(sym_int);
      if (lookahead == '.') ADVANCE(60);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(22);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(53);
      END_STATE();
    case 54:
      ACCEPT_TOKEN(sym_int);
      if (lookahead == '.') ADVANCE(61);
      if (lookahead == 'x') ADVANCE(68);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(65);
      END_STATE();
    case 55:
      ACCEPT_TOKEN(sym_int);
      if (lookahead == '.') ADVANCE(61);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(65);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(55);
      END_STATE();
    case 56:
      ACCEPT_TOKEN(sym_int);
      if (lookahead == '.') ADVANCE(62);
      if (lookahead == 'x') ADVANCE(31);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(24);
      END_STATE();
    case 57:
      ACCEPT_TOKEN(sym_int);
      if (lookahead == '.') ADVANCE(62);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(24);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(57);
      END_STATE();
    case 58:
      ACCEPT_TOKEN(sym_hex);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(58);
      END_STATE();
    case 59:
      ACCEPT_TOKEN(sym_float);
      END_STATE();
    case 60:
      ACCEPT_TOKEN(sym_float);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(22);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(60);
      END_STATE();
    case 61:
      ACCEPT_TOKEN(sym_float);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(65);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(61);
      END_STATE();
    case 62:
      ACCEPT_TOKEN(sym_float);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(24);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(62);
      END_STATE();
    case 63:
      ACCEPT_TOKEN(sym_float);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(63);
      END_STATE();
    case 64:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == '.') ADVANCE(67);
      if (lookahead == '0') ADVANCE(54);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(55);
      if (!aux_sym_m_dispatch_token1_character_set_2(lookahead)) ADVANCE(69);
      END_STATE();
    case 65:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == '0') ADVANCE(59);
      if (lookahead == '+' ||
          lookahead == '-') ADVANCE(66);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(63);
      if (!aux_sym_m_dispatch_token1_character_set_2(lookahead)) ADVANCE(69);
      END_STATE();
    case 66:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == '0') ADVANCE(59);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(63);
      if (!aux_sym_m_dispatch_token1_character_set_2(lookahead)) ADVANCE(69);
      END_STATE();
    case 67:
      ACCEPT_TOKEN(sym_identifier);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(61);
      if (!aux_sym_m_dispatch_token1_character_set_2(lookahead)) ADVANCE(69);
      END_STATE();
    case 68:
      ACCEPT_TOKEN(sym_identifier);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(58);
      if (!aux_sym_m_dispatch_token1_character_set_2(lookahead)) ADVANCE(69);
      END_STATE();
    case 69:
      ACCEPT_TOKEN(sym_identifier);
      if (!aux_sym_m_dispatch_token1_character_set_2(lookahead)) ADVANCE(69);
      END_STATE();
    case 70:
      ACCEPT_TOKEN(sym_command_identifier);
      if (!aux_sym_m_dispatch_token1_character_set_2(lookahead)) ADVANCE(70);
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
  [41] = {.lex_state = 14},
  [42] = {.lex_state = 14},
  [43] = {.lex_state = 14},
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
  [54] = {.lex_state = 13},
  [55] = {.lex_state = 15},
  [56] = {.lex_state = 15},
  [57] = {.lex_state = 13},
  [58] = {.lex_state = 15},
  [59] = {.lex_state = 15},
  [60] = {.lex_state = 3},
  [61] = {.lex_state = 2},
  [62] = {.lex_state = 2},
  [63] = {.lex_state = 3},
  [64] = {.lex_state = 2},
  [65] = {.lex_state = 2},
  [66] = {.lex_state = 2},
  [67] = {.lex_state = 0},
  [68] = {.lex_state = 0},
  [69] = {.lex_state = 0},
  [70] = {.lex_state = 0},
  [71] = {.lex_state = 0},
  [72] = {.lex_state = 0},
  [73] = {.lex_state = 0},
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
    [anon_sym_POUND] = ACTIONS(1),
    [anon_sym_DQUOTE] = ACTIONS(1),
    [sym_int] = ACTIONS(1),
    [sym_hex] = ACTIONS(1),
    [sym_float] = ACTIONS(1),
    [sym_identifier] = ACTIONS(1),
  },
  [1] = {
    [sym_source_file] = STATE(73),
    [sym__line] = STATE(69),
    [sym__text] = STATE(55),
    [sym_command] = STATE(69),
    [sym_list] = STATE(55),
    [aux_sym_source_file_repeat1] = STATE(68),
    [aux_sym__line_repeat1] = STATE(55),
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
    [sym_list] = STATE(30),
    [sym_expression] = STATE(2),
    [sym_reader_macro] = STATE(30),
    [sym_m_quote] = STATE(37),
    [sym_m_quasiquote] = STATE(37),
    [sym_m_unquote_splicing] = STATE(37),
    [sym_m_unquote] = STATE(37),
    [sym_m_get] = STATE(37),
    [sym_m_dispatch] = STATE(37),
    [sym_string] = STATE(30),
    [sym_number] = STATE(30),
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
    [anon_sym_POUND] = ACTIONS(45),
    [anon_sym_DQUOTE] = ACTIONS(48),
    [sym_int] = ACTIONS(51),
    [sym_hex] = ACTIONS(54),
    [sym_float] = ACTIONS(54),
    [sym_identifier] = ACTIONS(57),
  },
  [3] = {
    [sym__list_item] = STATE(9),
    [sym_list] = STATE(30),
    [sym_expression] = STATE(9),
    [sym_reader_macro] = STATE(30),
    [sym_m_quote] = STATE(37),
    [sym_m_quasiquote] = STATE(37),
    [sym_m_unquote_splicing] = STATE(37),
    [sym_m_unquote] = STATE(37),
    [sym_m_get] = STATE(37),
    [sym_m_dispatch] = STATE(37),
    [sym_string] = STATE(30),
    [sym_number] = STATE(30),
    [aux_sym_list_repeat1] = STATE(9),
    [aux_sym__line_token1] = ACTIONS(60),
    [sym_newline] = ACTIONS(60),
    [sym_comment] = ACTIONS(60),
    [anon_sym_LPAREN] = ACTIONS(62),
    [anon_sym_LBRACK] = ACTIONS(64),
    [anon_sym_RBRACK] = ACTIONS(66),
    [anon_sym_SQUOTE] = ACTIONS(68),
    [anon_sym_BQUOTE] = ACTIONS(70),
    [anon_sym_TILDE_AT] = ACTIONS(72),
    [anon_sym_TILDE] = ACTIONS(74),
    [anon_sym_PERCENT] = ACTIONS(76),
    [anon_sym_POUND] = ACTIONS(78),
    [anon_sym_DQUOTE] = ACTIONS(80),
    [sym_int] = ACTIONS(82),
    [sym_hex] = ACTIONS(84),
    [sym_float] = ACTIONS(84),
    [sym_identifier] = ACTIONS(86),
  },
  [4] = {
    [sym__list_item] = STATE(10),
    [sym_list] = STATE(30),
    [sym_expression] = STATE(10),
    [sym_reader_macro] = STATE(30),
    [sym_m_quote] = STATE(37),
    [sym_m_quasiquote] = STATE(37),
    [sym_m_unquote_splicing] = STATE(37),
    [sym_m_unquote] = STATE(37),
    [sym_m_get] = STATE(37),
    [sym_m_dispatch] = STATE(37),
    [sym_string] = STATE(30),
    [sym_number] = STATE(30),
    [aux_sym_list_repeat1] = STATE(10),
    [aux_sym__line_token1] = ACTIONS(88),
    [sym_newline] = ACTIONS(88),
    [sym_comment] = ACTIONS(88),
    [anon_sym_LPAREN] = ACTIONS(62),
    [anon_sym_RPAREN] = ACTIONS(66),
    [anon_sym_LBRACK] = ACTIONS(64),
    [anon_sym_SQUOTE] = ACTIONS(68),
    [anon_sym_BQUOTE] = ACTIONS(70),
    [anon_sym_TILDE_AT] = ACTIONS(72),
    [anon_sym_TILDE] = ACTIONS(74),
    [anon_sym_PERCENT] = ACTIONS(76),
    [anon_sym_POUND] = ACTIONS(78),
    [anon_sym_DQUOTE] = ACTIONS(80),
    [sym_int] = ACTIONS(82),
    [sym_hex] = ACTIONS(84),
    [sym_float] = ACTIONS(84),
    [sym_identifier] = ACTIONS(86),
  },
  [5] = {
    [sym__list_item] = STATE(11),
    [sym_list] = STATE(30),
    [sym_expression] = STATE(11),
    [sym_reader_macro] = STATE(30),
    [sym_m_quote] = STATE(37),
    [sym_m_quasiquote] = STATE(37),
    [sym_m_unquote_splicing] = STATE(37),
    [sym_m_unquote] = STATE(37),
    [sym_m_get] = STATE(37),
    [sym_m_dispatch] = STATE(37),
    [sym_string] = STATE(30),
    [sym_number] = STATE(30),
    [aux_sym_list_repeat1] = STATE(11),
    [aux_sym__line_token1] = ACTIONS(90),
    [sym_newline] = ACTIONS(90),
    [sym_comment] = ACTIONS(90),
    [anon_sym_LPAREN] = ACTIONS(62),
    [anon_sym_LBRACK] = ACTIONS(64),
    [anon_sym_RBRACK] = ACTIONS(92),
    [anon_sym_SQUOTE] = ACTIONS(68),
    [anon_sym_BQUOTE] = ACTIONS(70),
    [anon_sym_TILDE_AT] = ACTIONS(72),
    [anon_sym_TILDE] = ACTIONS(74),
    [anon_sym_PERCENT] = ACTIONS(76),
    [anon_sym_POUND] = ACTIONS(78),
    [anon_sym_DQUOTE] = ACTIONS(80),
    [sym_int] = ACTIONS(82),
    [sym_hex] = ACTIONS(84),
    [sym_float] = ACTIONS(84),
    [sym_identifier] = ACTIONS(86),
  },
  [6] = {
    [sym__list_item] = STATE(2),
    [sym_list] = STATE(30),
    [sym_expression] = STATE(2),
    [sym_reader_macro] = STATE(30),
    [sym_m_quote] = STATE(37),
    [sym_m_quasiquote] = STATE(37),
    [sym_m_unquote_splicing] = STATE(37),
    [sym_m_unquote] = STATE(37),
    [sym_m_get] = STATE(37),
    [sym_m_dispatch] = STATE(37),
    [sym_string] = STATE(30),
    [sym_number] = STATE(30),
    [aux_sym_list_repeat1] = STATE(2),
    [aux_sym__line_token1] = ACTIONS(94),
    [sym_newline] = ACTIONS(94),
    [sym_comment] = ACTIONS(94),
    [anon_sym_LPAREN] = ACTIONS(62),
    [anon_sym_RPAREN] = ACTIONS(96),
    [anon_sym_LBRACK] = ACTIONS(64),
    [anon_sym_SQUOTE] = ACTIONS(68),
    [anon_sym_BQUOTE] = ACTIONS(70),
    [anon_sym_TILDE_AT] = ACTIONS(72),
    [anon_sym_TILDE] = ACTIONS(74),
    [anon_sym_PERCENT] = ACTIONS(76),
    [anon_sym_POUND] = ACTIONS(78),
    [anon_sym_DQUOTE] = ACTIONS(80),
    [sym_int] = ACTIONS(82),
    [sym_hex] = ACTIONS(84),
    [sym_float] = ACTIONS(84),
    [sym_identifier] = ACTIONS(86),
  },
  [7] = {
    [sym__list_item] = STATE(14),
    [sym_list] = STATE(30),
    [sym_expression] = STATE(14),
    [sym_reader_macro] = STATE(30),
    [sym_m_quote] = STATE(37),
    [sym_m_quasiquote] = STATE(37),
    [sym_m_unquote_splicing] = STATE(37),
    [sym_m_unquote] = STATE(37),
    [sym_m_get] = STATE(37),
    [sym_m_dispatch] = STATE(37),
    [sym_string] = STATE(30),
    [sym_number] = STATE(30),
    [aux_sym_list_repeat1] = STATE(14),
    [aux_sym__line_token1] = ACTIONS(98),
    [sym_newline] = ACTIONS(98),
    [sym_comment] = ACTIONS(98),
    [anon_sym_LPAREN] = ACTIONS(62),
    [anon_sym_LBRACK] = ACTIONS(64),
    [anon_sym_RBRACK] = ACTIONS(100),
    [anon_sym_SQUOTE] = ACTIONS(68),
    [anon_sym_BQUOTE] = ACTIONS(70),
    [anon_sym_TILDE_AT] = ACTIONS(72),
    [anon_sym_TILDE] = ACTIONS(74),
    [anon_sym_PERCENT] = ACTIONS(76),
    [anon_sym_POUND] = ACTIONS(78),
    [anon_sym_DQUOTE] = ACTIONS(80),
    [sym_int] = ACTIONS(82),
    [sym_hex] = ACTIONS(84),
    [sym_float] = ACTIONS(84),
    [sym_identifier] = ACTIONS(86),
  },
  [8] = {
    [sym__list_item] = STATE(6),
    [sym_list] = STATE(30),
    [sym_expression] = STATE(6),
    [sym_reader_macro] = STATE(30),
    [sym_m_quote] = STATE(37),
    [sym_m_quasiquote] = STATE(37),
    [sym_m_unquote_splicing] = STATE(37),
    [sym_m_unquote] = STATE(37),
    [sym_m_get] = STATE(37),
    [sym_m_dispatch] = STATE(37),
    [sym_string] = STATE(30),
    [sym_number] = STATE(30),
    [aux_sym_list_repeat1] = STATE(6),
    [aux_sym__line_token1] = ACTIONS(102),
    [sym_newline] = ACTIONS(102),
    [sym_comment] = ACTIONS(102),
    [anon_sym_LPAREN] = ACTIONS(62),
    [anon_sym_RPAREN] = ACTIONS(100),
    [anon_sym_LBRACK] = ACTIONS(64),
    [anon_sym_SQUOTE] = ACTIONS(68),
    [anon_sym_BQUOTE] = ACTIONS(70),
    [anon_sym_TILDE_AT] = ACTIONS(72),
    [anon_sym_TILDE] = ACTIONS(74),
    [anon_sym_PERCENT] = ACTIONS(76),
    [anon_sym_POUND] = ACTIONS(78),
    [anon_sym_DQUOTE] = ACTIONS(80),
    [sym_int] = ACTIONS(82),
    [sym_hex] = ACTIONS(84),
    [sym_float] = ACTIONS(84),
    [sym_identifier] = ACTIONS(86),
  },
  [9] = {
    [sym__list_item] = STATE(2),
    [sym_list] = STATE(30),
    [sym_expression] = STATE(2),
    [sym_reader_macro] = STATE(30),
    [sym_m_quote] = STATE(37),
    [sym_m_quasiquote] = STATE(37),
    [sym_m_unquote_splicing] = STATE(37),
    [sym_m_unquote] = STATE(37),
    [sym_m_get] = STATE(37),
    [sym_m_dispatch] = STATE(37),
    [sym_string] = STATE(30),
    [sym_number] = STATE(30),
    [aux_sym_list_repeat1] = STATE(2),
    [aux_sym__line_token1] = ACTIONS(94),
    [sym_newline] = ACTIONS(94),
    [sym_comment] = ACTIONS(94),
    [anon_sym_LPAREN] = ACTIONS(62),
    [anon_sym_LBRACK] = ACTIONS(64),
    [anon_sym_RBRACK] = ACTIONS(104),
    [anon_sym_SQUOTE] = ACTIONS(68),
    [anon_sym_BQUOTE] = ACTIONS(70),
    [anon_sym_TILDE_AT] = ACTIONS(72),
    [anon_sym_TILDE] = ACTIONS(74),
    [anon_sym_PERCENT] = ACTIONS(76),
    [anon_sym_POUND] = ACTIONS(78),
    [anon_sym_DQUOTE] = ACTIONS(80),
    [sym_int] = ACTIONS(82),
    [sym_hex] = ACTIONS(84),
    [sym_float] = ACTIONS(84),
    [sym_identifier] = ACTIONS(86),
  },
  [10] = {
    [sym__list_item] = STATE(2),
    [sym_list] = STATE(30),
    [sym_expression] = STATE(2),
    [sym_reader_macro] = STATE(30),
    [sym_m_quote] = STATE(37),
    [sym_m_quasiquote] = STATE(37),
    [sym_m_unquote_splicing] = STATE(37),
    [sym_m_unquote] = STATE(37),
    [sym_m_get] = STATE(37),
    [sym_m_dispatch] = STATE(37),
    [sym_string] = STATE(30),
    [sym_number] = STATE(30),
    [aux_sym_list_repeat1] = STATE(2),
    [aux_sym__line_token1] = ACTIONS(94),
    [sym_newline] = ACTIONS(94),
    [sym_comment] = ACTIONS(94),
    [anon_sym_LPAREN] = ACTIONS(62),
    [anon_sym_RPAREN] = ACTIONS(104),
    [anon_sym_LBRACK] = ACTIONS(64),
    [anon_sym_SQUOTE] = ACTIONS(68),
    [anon_sym_BQUOTE] = ACTIONS(70),
    [anon_sym_TILDE_AT] = ACTIONS(72),
    [anon_sym_TILDE] = ACTIONS(74),
    [anon_sym_PERCENT] = ACTIONS(76),
    [anon_sym_POUND] = ACTIONS(78),
    [anon_sym_DQUOTE] = ACTIONS(80),
    [sym_int] = ACTIONS(82),
    [sym_hex] = ACTIONS(84),
    [sym_float] = ACTIONS(84),
    [sym_identifier] = ACTIONS(86),
  },
  [11] = {
    [sym__list_item] = STATE(2),
    [sym_list] = STATE(30),
    [sym_expression] = STATE(2),
    [sym_reader_macro] = STATE(30),
    [sym_m_quote] = STATE(37),
    [sym_m_quasiquote] = STATE(37),
    [sym_m_unquote_splicing] = STATE(37),
    [sym_m_unquote] = STATE(37),
    [sym_m_get] = STATE(37),
    [sym_m_dispatch] = STATE(37),
    [sym_string] = STATE(30),
    [sym_number] = STATE(30),
    [aux_sym_list_repeat1] = STATE(2),
    [aux_sym__line_token1] = ACTIONS(94),
    [sym_newline] = ACTIONS(94),
    [sym_comment] = ACTIONS(94),
    [anon_sym_LPAREN] = ACTIONS(62),
    [anon_sym_LBRACK] = ACTIONS(64),
    [anon_sym_RBRACK] = ACTIONS(106),
    [anon_sym_SQUOTE] = ACTIONS(68),
    [anon_sym_BQUOTE] = ACTIONS(70),
    [anon_sym_TILDE_AT] = ACTIONS(72),
    [anon_sym_TILDE] = ACTIONS(74),
    [anon_sym_PERCENT] = ACTIONS(76),
    [anon_sym_POUND] = ACTIONS(78),
    [anon_sym_DQUOTE] = ACTIONS(80),
    [sym_int] = ACTIONS(82),
    [sym_hex] = ACTIONS(84),
    [sym_float] = ACTIONS(84),
    [sym_identifier] = ACTIONS(86),
  },
  [12] = {
    [sym__list_item] = STATE(2),
    [sym_list] = STATE(30),
    [sym_expression] = STATE(2),
    [sym_reader_macro] = STATE(30),
    [sym_m_quote] = STATE(37),
    [sym_m_quasiquote] = STATE(37),
    [sym_m_unquote_splicing] = STATE(37),
    [sym_m_unquote] = STATE(37),
    [sym_m_get] = STATE(37),
    [sym_m_dispatch] = STATE(37),
    [sym_string] = STATE(30),
    [sym_number] = STATE(30),
    [aux_sym_list_repeat1] = STATE(2),
    [aux_sym__line_token1] = ACTIONS(94),
    [sym_newline] = ACTIONS(94),
    [sym_comment] = ACTIONS(94),
    [anon_sym_LPAREN] = ACTIONS(62),
    [anon_sym_RPAREN] = ACTIONS(106),
    [anon_sym_LBRACK] = ACTIONS(64),
    [anon_sym_SQUOTE] = ACTIONS(68),
    [anon_sym_BQUOTE] = ACTIONS(70),
    [anon_sym_TILDE_AT] = ACTIONS(72),
    [anon_sym_TILDE] = ACTIONS(74),
    [anon_sym_PERCENT] = ACTIONS(76),
    [anon_sym_POUND] = ACTIONS(78),
    [anon_sym_DQUOTE] = ACTIONS(80),
    [sym_int] = ACTIONS(82),
    [sym_hex] = ACTIONS(84),
    [sym_float] = ACTIONS(84),
    [sym_identifier] = ACTIONS(86),
  },
  [13] = {
    [sym__list_item] = STATE(12),
    [sym_list] = STATE(30),
    [sym_expression] = STATE(12),
    [sym_reader_macro] = STATE(30),
    [sym_m_quote] = STATE(37),
    [sym_m_quasiquote] = STATE(37),
    [sym_m_unquote_splicing] = STATE(37),
    [sym_m_unquote] = STATE(37),
    [sym_m_get] = STATE(37),
    [sym_m_dispatch] = STATE(37),
    [sym_string] = STATE(30),
    [sym_number] = STATE(30),
    [aux_sym_list_repeat1] = STATE(12),
    [aux_sym__line_token1] = ACTIONS(108),
    [sym_newline] = ACTIONS(108),
    [sym_comment] = ACTIONS(108),
    [anon_sym_LPAREN] = ACTIONS(62),
    [anon_sym_RPAREN] = ACTIONS(92),
    [anon_sym_LBRACK] = ACTIONS(64),
    [anon_sym_SQUOTE] = ACTIONS(68),
    [anon_sym_BQUOTE] = ACTIONS(70),
    [anon_sym_TILDE_AT] = ACTIONS(72),
    [anon_sym_TILDE] = ACTIONS(74),
    [anon_sym_PERCENT] = ACTIONS(76),
    [anon_sym_POUND] = ACTIONS(78),
    [anon_sym_DQUOTE] = ACTIONS(80),
    [sym_int] = ACTIONS(82),
    [sym_hex] = ACTIONS(84),
    [sym_float] = ACTIONS(84),
    [sym_identifier] = ACTIONS(86),
  },
  [14] = {
    [sym__list_item] = STATE(2),
    [sym_list] = STATE(30),
    [sym_expression] = STATE(2),
    [sym_reader_macro] = STATE(30),
    [sym_m_quote] = STATE(37),
    [sym_m_quasiquote] = STATE(37),
    [sym_m_unquote_splicing] = STATE(37),
    [sym_m_unquote] = STATE(37),
    [sym_m_get] = STATE(37),
    [sym_m_dispatch] = STATE(37),
    [sym_string] = STATE(30),
    [sym_number] = STATE(30),
    [aux_sym_list_repeat1] = STATE(2),
    [aux_sym__line_token1] = ACTIONS(94),
    [sym_newline] = ACTIONS(94),
    [sym_comment] = ACTIONS(94),
    [anon_sym_LPAREN] = ACTIONS(62),
    [anon_sym_LBRACK] = ACTIONS(64),
    [anon_sym_RBRACK] = ACTIONS(96),
    [anon_sym_SQUOTE] = ACTIONS(68),
    [anon_sym_BQUOTE] = ACTIONS(70),
    [anon_sym_TILDE_AT] = ACTIONS(72),
    [anon_sym_TILDE] = ACTIONS(74),
    [anon_sym_PERCENT] = ACTIONS(76),
    [anon_sym_POUND] = ACTIONS(78),
    [anon_sym_DQUOTE] = ACTIONS(80),
    [sym_int] = ACTIONS(82),
    [sym_hex] = ACTIONS(84),
    [sym_float] = ACTIONS(84),
    [sym_identifier] = ACTIONS(86),
  },
  [15] = {
    [sym__command_argument] = STATE(15),
    [sym_list] = STATE(15),
    [sym_reader_macro] = STATE(15),
    [sym_m_quote] = STATE(43),
    [sym_m_quasiquote] = STATE(43),
    [sym_m_unquote_splicing] = STATE(43),
    [sym_m_unquote] = STATE(43),
    [sym_m_get] = STATE(43),
    [sym_m_dispatch] = STATE(43),
    [sym_string] = STATE(15),
    [sym_number] = STATE(15),
    [aux_sym_command_repeat1] = STATE(15),
    [ts_builtin_sym_end] = ACTIONS(110),
    [aux_sym__line_token1] = ACTIONS(112),
    [sym_newline] = ACTIONS(110),
    [aux_sym__command_argument_token1] = ACTIONS(115),
    [sym_comment] = ACTIONS(112),
    [anon_sym_LPAREN] = ACTIONS(118),
    [anon_sym_LBRACK] = ACTIONS(121),
    [anon_sym_SQUOTE] = ACTIONS(124),
    [anon_sym_BQUOTE] = ACTIONS(127),
    [anon_sym_TILDE_AT] = ACTIONS(130),
    [anon_sym_TILDE] = ACTIONS(133),
    [anon_sym_PERCENT] = ACTIONS(136),
    [anon_sym_POUND] = ACTIONS(139),
    [anon_sym_DQUOTE] = ACTIONS(142),
    [sym_int] = ACTIONS(145),
    [sym_hex] = ACTIONS(148),
    [sym_float] = ACTIONS(148),
  },
  [16] = {
    [sym__command_argument] = STATE(15),
    [sym_list] = STATE(15),
    [sym_reader_macro] = STATE(15),
    [sym_m_quote] = STATE(43),
    [sym_m_quasiquote] = STATE(43),
    [sym_m_unquote_splicing] = STATE(43),
    [sym_m_unquote] = STATE(43),
    [sym_m_get] = STATE(43),
    [sym_m_dispatch] = STATE(43),
    [sym_string] = STATE(15),
    [sym_number] = STATE(15),
    [aux_sym_command_repeat1] = STATE(15),
    [ts_builtin_sym_end] = ACTIONS(151),
    [aux_sym__line_token1] = ACTIONS(153),
    [sym_newline] = ACTIONS(151),
    [aux_sym__command_argument_token1] = ACTIONS(155),
    [sym_comment] = ACTIONS(153),
    [anon_sym_LPAREN] = ACTIONS(157),
    [anon_sym_LBRACK] = ACTIONS(159),
    [anon_sym_SQUOTE] = ACTIONS(161),
    [anon_sym_BQUOTE] = ACTIONS(163),
    [anon_sym_TILDE_AT] = ACTIONS(165),
    [anon_sym_TILDE] = ACTIONS(167),
    [anon_sym_PERCENT] = ACTIONS(169),
    [anon_sym_POUND] = ACTIONS(171),
    [anon_sym_DQUOTE] = ACTIONS(173),
    [sym_int] = ACTIONS(175),
    [sym_hex] = ACTIONS(177),
    [sym_float] = ACTIONS(177),
  },
  [17] = {
    [sym__command_argument] = STATE(16),
    [sym_list] = STATE(16),
    [sym_reader_macro] = STATE(16),
    [sym_m_quote] = STATE(43),
    [sym_m_quasiquote] = STATE(43),
    [sym_m_unquote_splicing] = STATE(43),
    [sym_m_unquote] = STATE(43),
    [sym_m_get] = STATE(43),
    [sym_m_dispatch] = STATE(43),
    [sym_string] = STATE(16),
    [sym_number] = STATE(16),
    [aux_sym_command_repeat1] = STATE(16),
    [ts_builtin_sym_end] = ACTIONS(179),
    [aux_sym__line_token1] = ACTIONS(181),
    [sym_newline] = ACTIONS(179),
    [aux_sym__command_argument_token1] = ACTIONS(183),
    [sym_comment] = ACTIONS(181),
    [anon_sym_LPAREN] = ACTIONS(157),
    [anon_sym_LBRACK] = ACTIONS(159),
    [anon_sym_SQUOTE] = ACTIONS(161),
    [anon_sym_BQUOTE] = ACTIONS(163),
    [anon_sym_TILDE_AT] = ACTIONS(165),
    [anon_sym_TILDE] = ACTIONS(167),
    [anon_sym_PERCENT] = ACTIONS(169),
    [anon_sym_POUND] = ACTIONS(171),
    [anon_sym_DQUOTE] = ACTIONS(173),
    [sym_int] = ACTIONS(175),
    [sym_hex] = ACTIONS(177),
    [sym_float] = ACTIONS(177),
  },
  [18] = {
    [sym_list] = STATE(30),
    [sym_expression] = STATE(32),
    [sym_reader_macro] = STATE(30),
    [sym_m_quote] = STATE(37),
    [sym_m_quasiquote] = STATE(37),
    [sym_m_unquote_splicing] = STATE(37),
    [sym_m_unquote] = STATE(37),
    [sym_m_get] = STATE(37),
    [sym_m_dispatch] = STATE(37),
    [sym_string] = STATE(30),
    [sym_number] = STATE(30),
    [anon_sym_LPAREN] = ACTIONS(62),
    [anon_sym_LBRACK] = ACTIONS(64),
    [anon_sym_SQUOTE] = ACTIONS(68),
    [anon_sym_BQUOTE] = ACTIONS(70),
    [anon_sym_TILDE_AT] = ACTIONS(72),
    [anon_sym_TILDE] = ACTIONS(74),
    [anon_sym_PERCENT] = ACTIONS(76),
    [anon_sym_POUND] = ACTIONS(78),
    [anon_sym_DQUOTE] = ACTIONS(80),
    [sym_int] = ACTIONS(82),
    [sym_hex] = ACTIONS(84),
    [sym_float] = ACTIONS(84),
    [sym_identifier] = ACTIONS(86),
  },
  [19] = {
    [sym_list] = STATE(30),
    [sym_expression] = STATE(33),
    [sym_reader_macro] = STATE(30),
    [sym_m_quote] = STATE(37),
    [sym_m_quasiquote] = STATE(37),
    [sym_m_unquote_splicing] = STATE(37),
    [sym_m_unquote] = STATE(37),
    [sym_m_get] = STATE(37),
    [sym_m_dispatch] = STATE(37),
    [sym_string] = STATE(30),
    [sym_number] = STATE(30),
    [anon_sym_LPAREN] = ACTIONS(62),
    [anon_sym_LBRACK] = ACTIONS(64),
    [anon_sym_SQUOTE] = ACTIONS(68),
    [anon_sym_BQUOTE] = ACTIONS(70),
    [anon_sym_TILDE_AT] = ACTIONS(72),
    [anon_sym_TILDE] = ACTIONS(74),
    [anon_sym_PERCENT] = ACTIONS(76),
    [anon_sym_POUND] = ACTIONS(78),
    [anon_sym_DQUOTE] = ACTIONS(80),
    [sym_int] = ACTIONS(82),
    [sym_hex] = ACTIONS(84),
    [sym_float] = ACTIONS(84),
    [sym_identifier] = ACTIONS(86),
  },
  [20] = {
    [sym_list] = STATE(30),
    [sym_expression] = STATE(34),
    [sym_reader_macro] = STATE(30),
    [sym_m_quote] = STATE(37),
    [sym_m_quasiquote] = STATE(37),
    [sym_m_unquote_splicing] = STATE(37),
    [sym_m_unquote] = STATE(37),
    [sym_m_get] = STATE(37),
    [sym_m_dispatch] = STATE(37),
    [sym_string] = STATE(30),
    [sym_number] = STATE(30),
    [anon_sym_LPAREN] = ACTIONS(62),
    [anon_sym_LBRACK] = ACTIONS(64),
    [anon_sym_SQUOTE] = ACTIONS(68),
    [anon_sym_BQUOTE] = ACTIONS(70),
    [anon_sym_TILDE_AT] = ACTIONS(72),
    [anon_sym_TILDE] = ACTIONS(74),
    [anon_sym_PERCENT] = ACTIONS(76),
    [anon_sym_POUND] = ACTIONS(78),
    [anon_sym_DQUOTE] = ACTIONS(80),
    [sym_int] = ACTIONS(82),
    [sym_hex] = ACTIONS(84),
    [sym_float] = ACTIONS(84),
    [sym_identifier] = ACTIONS(86),
  },
  [21] = {
    [sym_list] = STATE(30),
    [sym_expression] = STATE(35),
    [sym_reader_macro] = STATE(30),
    [sym_m_quote] = STATE(37),
    [sym_m_quasiquote] = STATE(37),
    [sym_m_unquote_splicing] = STATE(37),
    [sym_m_unquote] = STATE(37),
    [sym_m_get] = STATE(37),
    [sym_m_dispatch] = STATE(37),
    [sym_string] = STATE(30),
    [sym_number] = STATE(30),
    [anon_sym_LPAREN] = ACTIONS(62),
    [anon_sym_LBRACK] = ACTIONS(64),
    [anon_sym_SQUOTE] = ACTIONS(68),
    [anon_sym_BQUOTE] = ACTIONS(70),
    [anon_sym_TILDE_AT] = ACTIONS(72),
    [anon_sym_TILDE] = ACTIONS(74),
    [anon_sym_PERCENT] = ACTIONS(76),
    [anon_sym_POUND] = ACTIONS(78),
    [anon_sym_DQUOTE] = ACTIONS(80),
    [sym_int] = ACTIONS(82),
    [sym_hex] = ACTIONS(84),
    [sym_float] = ACTIONS(84),
    [sym_identifier] = ACTIONS(86),
  },
  [22] = {
    [sym_list] = STATE(42),
    [sym_expression] = STATE(45),
    [sym_reader_macro] = STATE(42),
    [sym_m_quote] = STATE(43),
    [sym_m_quasiquote] = STATE(43),
    [sym_m_unquote_splicing] = STATE(43),
    [sym_m_unquote] = STATE(43),
    [sym_m_get] = STATE(43),
    [sym_m_dispatch] = STATE(43),
    [sym_string] = STATE(42),
    [sym_number] = STATE(42),
    [anon_sym_LPAREN] = ACTIONS(157),
    [anon_sym_LBRACK] = ACTIONS(159),
    [anon_sym_SQUOTE] = ACTIONS(161),
    [anon_sym_BQUOTE] = ACTIONS(163),
    [anon_sym_TILDE_AT] = ACTIONS(165),
    [anon_sym_TILDE] = ACTIONS(167),
    [anon_sym_PERCENT] = ACTIONS(169),
    [anon_sym_POUND] = ACTIONS(171),
    [anon_sym_DQUOTE] = ACTIONS(173),
    [sym_int] = ACTIONS(175),
    [sym_hex] = ACTIONS(177),
    [sym_float] = ACTIONS(177),
    [sym_identifier] = ACTIONS(185),
  },
  [23] = {
    [sym_list] = STATE(42),
    [sym_expression] = STATE(44),
    [sym_reader_macro] = STATE(42),
    [sym_m_quote] = STATE(43),
    [sym_m_quasiquote] = STATE(43),
    [sym_m_unquote_splicing] = STATE(43),
    [sym_m_unquote] = STATE(43),
    [sym_m_get] = STATE(43),
    [sym_m_dispatch] = STATE(43),
    [sym_string] = STATE(42),
    [sym_number] = STATE(42),
    [anon_sym_LPAREN] = ACTIONS(157),
    [anon_sym_LBRACK] = ACTIONS(159),
    [anon_sym_SQUOTE] = ACTIONS(161),
    [anon_sym_BQUOTE] = ACTIONS(163),
    [anon_sym_TILDE_AT] = ACTIONS(165),
    [anon_sym_TILDE] = ACTIONS(167),
    [anon_sym_PERCENT] = ACTIONS(169),
    [anon_sym_POUND] = ACTIONS(171),
    [anon_sym_DQUOTE] = ACTIONS(173),
    [sym_int] = ACTIONS(175),
    [sym_hex] = ACTIONS(177),
    [sym_float] = ACTIONS(177),
    [sym_identifier] = ACTIONS(185),
  },
  [24] = {
    [sym_list] = STATE(30),
    [sym_expression] = STATE(31),
    [sym_reader_macro] = STATE(30),
    [sym_m_quote] = STATE(37),
    [sym_m_quasiquote] = STATE(37),
    [sym_m_unquote_splicing] = STATE(37),
    [sym_m_unquote] = STATE(37),
    [sym_m_get] = STATE(37),
    [sym_m_dispatch] = STATE(37),
    [sym_string] = STATE(30),
    [sym_number] = STATE(30),
    [anon_sym_LPAREN] = ACTIONS(62),
    [anon_sym_LBRACK] = ACTIONS(64),
    [anon_sym_SQUOTE] = ACTIONS(68),
    [anon_sym_BQUOTE] = ACTIONS(70),
    [anon_sym_TILDE_AT] = ACTIONS(72),
    [anon_sym_TILDE] = ACTIONS(74),
    [anon_sym_PERCENT] = ACTIONS(76),
    [anon_sym_POUND] = ACTIONS(78),
    [anon_sym_DQUOTE] = ACTIONS(80),
    [sym_int] = ACTIONS(82),
    [sym_hex] = ACTIONS(84),
    [sym_float] = ACTIONS(84),
    [sym_identifier] = ACTIONS(86),
  },
  [25] = {
    [sym_list] = STATE(42),
    [sym_expression] = STATE(46),
    [sym_reader_macro] = STATE(42),
    [sym_m_quote] = STATE(43),
    [sym_m_quasiquote] = STATE(43),
    [sym_m_unquote_splicing] = STATE(43),
    [sym_m_unquote] = STATE(43),
    [sym_m_get] = STATE(43),
    [sym_m_dispatch] = STATE(43),
    [sym_string] = STATE(42),
    [sym_number] = STATE(42),
    [anon_sym_LPAREN] = ACTIONS(157),
    [anon_sym_LBRACK] = ACTIONS(159),
    [anon_sym_SQUOTE] = ACTIONS(161),
    [anon_sym_BQUOTE] = ACTIONS(163),
    [anon_sym_TILDE_AT] = ACTIONS(165),
    [anon_sym_TILDE] = ACTIONS(167),
    [anon_sym_PERCENT] = ACTIONS(169),
    [anon_sym_POUND] = ACTIONS(171),
    [anon_sym_DQUOTE] = ACTIONS(173),
    [sym_int] = ACTIONS(175),
    [sym_hex] = ACTIONS(177),
    [sym_float] = ACTIONS(177),
    [sym_identifier] = ACTIONS(185),
  },
  [26] = {
    [sym_list] = STATE(42),
    [sym_expression] = STATE(47),
    [sym_reader_macro] = STATE(42),
    [sym_m_quote] = STATE(43),
    [sym_m_quasiquote] = STATE(43),
    [sym_m_unquote_splicing] = STATE(43),
    [sym_m_unquote] = STATE(43),
    [sym_m_get] = STATE(43),
    [sym_m_dispatch] = STATE(43),
    [sym_string] = STATE(42),
    [sym_number] = STATE(42),
    [anon_sym_LPAREN] = ACTIONS(157),
    [anon_sym_LBRACK] = ACTIONS(159),
    [anon_sym_SQUOTE] = ACTIONS(161),
    [anon_sym_BQUOTE] = ACTIONS(163),
    [anon_sym_TILDE_AT] = ACTIONS(165),
    [anon_sym_TILDE] = ACTIONS(167),
    [anon_sym_PERCENT] = ACTIONS(169),
    [anon_sym_POUND] = ACTIONS(171),
    [anon_sym_DQUOTE] = ACTIONS(173),
    [sym_int] = ACTIONS(175),
    [sym_hex] = ACTIONS(177),
    [sym_float] = ACTIONS(177),
    [sym_identifier] = ACTIONS(185),
  },
  [27] = {
    [sym_list] = STATE(42),
    [sym_expression] = STATE(48),
    [sym_reader_macro] = STATE(42),
    [sym_m_quote] = STATE(43),
    [sym_m_quasiquote] = STATE(43),
    [sym_m_unquote_splicing] = STATE(43),
    [sym_m_unquote] = STATE(43),
    [sym_m_get] = STATE(43),
    [sym_m_dispatch] = STATE(43),
    [sym_string] = STATE(42),
    [sym_number] = STATE(42),
    [anon_sym_LPAREN] = ACTIONS(157),
    [anon_sym_LBRACK] = ACTIONS(159),
    [anon_sym_SQUOTE] = ACTIONS(161),
    [anon_sym_BQUOTE] = ACTIONS(163),
    [anon_sym_TILDE_AT] = ACTIONS(165),
    [anon_sym_TILDE] = ACTIONS(167),
    [anon_sym_PERCENT] = ACTIONS(169),
    [anon_sym_POUND] = ACTIONS(171),
    [anon_sym_DQUOTE] = ACTIONS(173),
    [sym_int] = ACTIONS(175),
    [sym_hex] = ACTIONS(177),
    [sym_float] = ACTIONS(177),
    [sym_identifier] = ACTIONS(185),
  },
};

static const uint16_t ts_small_parse_table[] = {
  [0] = 2,
    ACTIONS(189), 3,
      anon_sym_TILDE,
      sym_int,
      sym_identifier,
    ACTIONS(187), 15,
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
      anon_sym_POUND,
      anon_sym_DQUOTE,
      sym_hex,
      sym_float,
  [23] = 2,
    ACTIONS(193), 3,
      anon_sym_TILDE,
      sym_int,
      sym_identifier,
    ACTIONS(191), 15,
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
      anon_sym_POUND,
      anon_sym_DQUOTE,
      sym_hex,
      sym_float,
  [46] = 2,
    ACTIONS(197), 3,
      anon_sym_TILDE,
      sym_int,
      sym_identifier,
    ACTIONS(195), 15,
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
      anon_sym_POUND,
      anon_sym_DQUOTE,
      sym_hex,
      sym_float,
  [69] = 2,
    ACTIONS(201), 3,
      anon_sym_TILDE,
      sym_int,
      sym_identifier,
    ACTIONS(199), 15,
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
      anon_sym_POUND,
      anon_sym_DQUOTE,
      sym_hex,
      sym_float,
  [92] = 2,
    ACTIONS(205), 3,
      anon_sym_TILDE,
      sym_int,
      sym_identifier,
    ACTIONS(203), 15,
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
      anon_sym_POUND,
      anon_sym_DQUOTE,
      sym_hex,
      sym_float,
  [115] = 2,
    ACTIONS(209), 3,
      anon_sym_TILDE,
      sym_int,
      sym_identifier,
    ACTIONS(207), 15,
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
      anon_sym_POUND,
      anon_sym_DQUOTE,
      sym_hex,
      sym_float,
  [138] = 2,
    ACTIONS(213), 3,
      anon_sym_TILDE,
      sym_int,
      sym_identifier,
    ACTIONS(211), 15,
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
      anon_sym_POUND,
      anon_sym_DQUOTE,
      sym_hex,
      sym_float,
  [161] = 2,
    ACTIONS(217), 3,
      anon_sym_TILDE,
      sym_int,
      sym_identifier,
    ACTIONS(215), 15,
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
      anon_sym_POUND,
      anon_sym_DQUOTE,
      sym_hex,
      sym_float,
  [184] = 2,
    ACTIONS(221), 3,
      anon_sym_TILDE,
      sym_int,
      sym_identifier,
    ACTIONS(219), 15,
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
      anon_sym_POUND,
      anon_sym_DQUOTE,
      sym_hex,
      sym_float,
  [207] = 2,
    ACTIONS(225), 3,
      anon_sym_TILDE,
      sym_int,
      sym_identifier,
    ACTIONS(223), 15,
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
      anon_sym_POUND,
      anon_sym_DQUOTE,
      sym_hex,
      sym_float,
  [230] = 2,
    ACTIONS(229), 3,
      anon_sym_TILDE,
      sym_int,
      sym_identifier,
    ACTIONS(227), 15,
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
      anon_sym_POUND,
      anon_sym_DQUOTE,
      sym_hex,
      sym_float,
  [253] = 2,
    ACTIONS(233), 3,
      anon_sym_TILDE,
      sym_int,
      sym_identifier,
    ACTIONS(231), 15,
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
      anon_sym_POUND,
      anon_sym_DQUOTE,
      sym_hex,
      sym_float,
  [276] = 2,
    ACTIONS(237), 3,
      anon_sym_TILDE,
      sym_int,
      sym_identifier,
    ACTIONS(235), 15,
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
      anon_sym_POUND,
      anon_sym_DQUOTE,
      sym_hex,
      sym_float,
  [299] = 2,
    ACTIONS(233), 3,
      aux_sym__command_argument_token1,
      anon_sym_TILDE,
      sym_int,
    ACTIONS(231), 14,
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
      anon_sym_POUND,
      anon_sym_DQUOTE,
      sym_hex,
      sym_float,
  [321] = 2,
    ACTIONS(197), 3,
      aux_sym__command_argument_token1,
      anon_sym_TILDE,
      sym_int,
    ACTIONS(195), 14,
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
      anon_sym_POUND,
      anon_sym_DQUOTE,
      sym_hex,
      sym_float,
  [343] = 2,
    ACTIONS(225), 3,
      aux_sym__command_argument_token1,
      anon_sym_TILDE,
      sym_int,
    ACTIONS(223), 14,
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
      anon_sym_POUND,
      anon_sym_DQUOTE,
      sym_hex,
      sym_float,
  [365] = 2,
    ACTIONS(201), 3,
      aux_sym__command_argument_token1,
      anon_sym_TILDE,
      sym_int,
    ACTIONS(199), 14,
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
      anon_sym_POUND,
      anon_sym_DQUOTE,
      sym_hex,
      sym_float,
  [387] = 2,
    ACTIONS(205), 3,
      aux_sym__command_argument_token1,
      anon_sym_TILDE,
      sym_int,
    ACTIONS(203), 14,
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
      anon_sym_POUND,
      anon_sym_DQUOTE,
      sym_hex,
      sym_float,
  [409] = 2,
    ACTIONS(209), 3,
      aux_sym__command_argument_token1,
      anon_sym_TILDE,
      sym_int,
    ACTIONS(207), 14,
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
      anon_sym_POUND,
      anon_sym_DQUOTE,
      sym_hex,
      sym_float,
  [431] = 2,
    ACTIONS(213), 3,
      aux_sym__command_argument_token1,
      anon_sym_TILDE,
      sym_int,
    ACTIONS(211), 14,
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
      anon_sym_POUND,
      anon_sym_DQUOTE,
      sym_hex,
      sym_float,
  [453] = 2,
    ACTIONS(217), 3,
      aux_sym__command_argument_token1,
      anon_sym_TILDE,
      sym_int,
    ACTIONS(215), 14,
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
      anon_sym_POUND,
      anon_sym_DQUOTE,
      sym_hex,
      sym_float,
  [475] = 2,
    ACTIONS(221), 3,
      aux_sym__command_argument_token1,
      anon_sym_TILDE,
      sym_int,
    ACTIONS(219), 14,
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
      anon_sym_POUND,
      anon_sym_DQUOTE,
      sym_hex,
      sym_float,
  [497] = 2,
    ACTIONS(189), 3,
      aux_sym__command_argument_token1,
      anon_sym_TILDE,
      sym_int,
    ACTIONS(187), 14,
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
      anon_sym_POUND,
      anon_sym_DQUOTE,
      sym_hex,
      sym_float,
  [519] = 2,
    ACTIONS(237), 3,
      aux_sym__command_argument_token1,
      anon_sym_TILDE,
      sym_int,
    ACTIONS(235), 14,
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
      anon_sym_POUND,
      anon_sym_DQUOTE,
      sym_hex,
      sym_float,
  [541] = 2,
    ACTIONS(193), 3,
      aux_sym__command_argument_token1,
      anon_sym_TILDE,
      sym_int,
    ACTIONS(191), 14,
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
      anon_sym_POUND,
      anon_sym_DQUOTE,
      sym_hex,
      sym_float,
  [563] = 2,
    ACTIONS(229), 3,
      aux_sym__command_argument_token1,
      anon_sym_TILDE,
      sym_int,
    ACTIONS(227), 14,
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
      anon_sym_POUND,
      anon_sym_DQUOTE,
      sym_hex,
      sym_float,
  [585] = 9,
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
    ACTIONS(239), 2,
      ts_builtin_sym_end,
      sym_newline,
    STATE(71), 2,
      sym__line,
      sym_command,
    STATE(55), 3,
      sym__text,
      sym_list,
      aux_sym__line_repeat1,
  [617] = 6,
    ACTIONS(13), 1,
      anon_sym_LPAREN,
    ACTIONS(15), 1,
      anon_sym_LBRACK,
    ACTIONS(245), 1,
      sym_freetext,
    ACTIONS(241), 2,
      ts_builtin_sym_end,
      sym_newline,
    ACTIONS(243), 2,
      aux_sym__line_token1,
      sym_comment,
    STATE(56), 3,
      sym__text,
      sym_list,
      aux_sym__line_repeat1,
  [640] = 6,
    ACTIONS(252), 1,
      sym_freetext,
    ACTIONS(255), 1,
      anon_sym_LPAREN,
    ACTIONS(258), 1,
      anon_sym_LBRACK,
    ACTIONS(247), 2,
      ts_builtin_sym_end,
      sym_newline,
    ACTIONS(249), 2,
      aux_sym__line_token1,
      sym_comment,
    STATE(56), 3,
      sym__text,
      sym_list,
      aux_sym__line_repeat1,
  [663] = 4,
    ACTIONS(17), 1,
      sym_command_identifier,
    ACTIONS(263), 1,
      sym_freetext,
    STATE(72), 1,
      sym_command,
    ACTIONS(261), 6,
      ts_builtin_sym_end,
      aux_sym__line_token1,
      sym_newline,
      sym_comment,
      anon_sym_LPAREN,
      anon_sym_LBRACK,
  [681] = 2,
    ACTIONS(193), 1,
      sym_freetext,
    ACTIONS(191), 6,
      ts_builtin_sym_end,
      aux_sym__line_token1,
      sym_newline,
      sym_comment,
      anon_sym_LPAREN,
      anon_sym_LBRACK,
  [693] = 2,
    ACTIONS(229), 1,
      sym_freetext,
    ACTIONS(227), 6,
      ts_builtin_sym_end,
      aux_sym__line_token1,
      sym_newline,
      sym_comment,
      anon_sym_LPAREN,
      anon_sym_LBRACK,
  [705] = 4,
    ACTIONS(62), 1,
      anon_sym_LPAREN,
    ACTIONS(64), 1,
      anon_sym_LBRACK,
    ACTIONS(265), 1,
      aux_sym_m_dispatch_token1,
    STATE(36), 1,
      sym_list,
  [718] = 3,
    ACTIONS(267), 1,
      anon_sym_DQUOTE,
    STATE(62), 1,
      aux_sym_string_repeat1,
    ACTIONS(269), 2,
      sym_string_text,
      sym_string_escape,
  [729] = 3,
    ACTIONS(271), 1,
      anon_sym_DQUOTE,
    STATE(65), 1,
      aux_sym_string_repeat1,
    ACTIONS(273), 2,
      sym_string_text,
      sym_string_escape,
  [740] = 4,
    ACTIONS(157), 1,
      anon_sym_LPAREN,
    ACTIONS(159), 1,
      anon_sym_LBRACK,
    ACTIONS(275), 1,
      aux_sym_m_dispatch_token1,
    STATE(49), 1,
      sym_list,
  [753] = 3,
    ACTIONS(277), 1,
      anon_sym_DQUOTE,
    STATE(66), 1,
      aux_sym_string_repeat1,
    ACTIONS(279), 2,
      sym_string_text,
      sym_string_escape,
  [764] = 3,
    ACTIONS(281), 1,
      anon_sym_DQUOTE,
    STATE(65), 1,
      aux_sym_string_repeat1,
    ACTIONS(283), 2,
      sym_string_text,
      sym_string_escape,
  [775] = 3,
    ACTIONS(286), 1,
      anon_sym_DQUOTE,
    STATE(65), 1,
      aux_sym_string_repeat1,
    ACTIONS(273), 2,
      sym_string_text,
      sym_string_escape,
  [786] = 3,
    ACTIONS(288), 1,
      ts_builtin_sym_end,
    ACTIONS(290), 1,
      sym_newline,
    STATE(67), 1,
      aux_sym_source_file_repeat1,
  [796] = 3,
    ACTIONS(7), 1,
      sym_newline,
    ACTIONS(293), 1,
      ts_builtin_sym_end,
    STATE(67), 1,
      aux_sym_source_file_repeat1,
  [806] = 3,
    ACTIONS(7), 1,
      sym_newline,
    ACTIONS(293), 1,
      ts_builtin_sym_end,
    STATE(70), 1,
      aux_sym_source_file_repeat1,
  [816] = 3,
    ACTIONS(7), 1,
      sym_newline,
    ACTIONS(295), 1,
      ts_builtin_sym_end,
    STATE(67), 1,
      aux_sym_source_file_repeat1,
  [826] = 1,
    ACTIONS(288), 2,
      ts_builtin_sym_end,
      sym_newline,
  [831] = 1,
    ACTIONS(297), 2,
      ts_builtin_sym_end,
      sym_newline,
  [836] = 1,
    ACTIONS(299), 1,
      ts_builtin_sym_end,
};

static const uint32_t ts_small_parse_table_map[] = {
  [SMALL_STATE(28)] = 0,
  [SMALL_STATE(29)] = 23,
  [SMALL_STATE(30)] = 46,
  [SMALL_STATE(31)] = 69,
  [SMALL_STATE(32)] = 92,
  [SMALL_STATE(33)] = 115,
  [SMALL_STATE(34)] = 138,
  [SMALL_STATE(35)] = 161,
  [SMALL_STATE(36)] = 184,
  [SMALL_STATE(37)] = 207,
  [SMALL_STATE(38)] = 230,
  [SMALL_STATE(39)] = 253,
  [SMALL_STATE(40)] = 276,
  [SMALL_STATE(41)] = 299,
  [SMALL_STATE(42)] = 321,
  [SMALL_STATE(43)] = 343,
  [SMALL_STATE(44)] = 365,
  [SMALL_STATE(45)] = 387,
  [SMALL_STATE(46)] = 409,
  [SMALL_STATE(47)] = 431,
  [SMALL_STATE(48)] = 453,
  [SMALL_STATE(49)] = 475,
  [SMALL_STATE(50)] = 497,
  [SMALL_STATE(51)] = 519,
  [SMALL_STATE(52)] = 541,
  [SMALL_STATE(53)] = 563,
  [SMALL_STATE(54)] = 585,
  [SMALL_STATE(55)] = 617,
  [SMALL_STATE(56)] = 640,
  [SMALL_STATE(57)] = 663,
  [SMALL_STATE(58)] = 681,
  [SMALL_STATE(59)] = 693,
  [SMALL_STATE(60)] = 705,
  [SMALL_STATE(61)] = 718,
  [SMALL_STATE(62)] = 729,
  [SMALL_STATE(63)] = 740,
  [SMALL_STATE(64)] = 753,
  [SMALL_STATE(65)] = 764,
  [SMALL_STATE(66)] = 775,
  [SMALL_STATE(67)] = 786,
  [SMALL_STATE(68)] = 796,
  [SMALL_STATE(69)] = 806,
  [SMALL_STATE(70)] = 816,
  [SMALL_STATE(71)] = 826,
  [SMALL_STATE(72)] = 831,
  [SMALL_STATE(73)] = 836,
};

static const TSParseActionEntry ts_parse_actions[] = {
  [0] = {.entry = {.count = 0, .reusable = false}},
  [1] = {.entry = {.count = 1, .reusable = false}}, RECOVER(),
  [3] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_source_file, 0),
  [5] = {.entry = {.count = 1, .reusable = true}}, SHIFT(57),
  [7] = {.entry = {.count = 1, .reusable = true}}, SHIFT(54),
  [9] = {.entry = {.count = 1, .reusable = false}}, SHIFT(55),
  [11] = {.entry = {.count = 1, .reusable = true}}, SHIFT(55),
  [13] = {.entry = {.count = 1, .reusable = true}}, SHIFT(13),
  [15] = {.entry = {.count = 1, .reusable = true}}, SHIFT(5),
  [17] = {.entry = {.count = 1, .reusable = true}}, SHIFT(17),
  [19] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_list_repeat1, 2), SHIFT_REPEAT(2),
  [22] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_list_repeat1, 2), SHIFT_REPEAT(4),
  [25] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_list_repeat1, 2),
  [27] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_list_repeat1, 2), SHIFT_REPEAT(3),
  [30] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_list_repeat1, 2), SHIFT_REPEAT(24),
  [33] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_list_repeat1, 2), SHIFT_REPEAT(18),
  [36] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_list_repeat1, 2), SHIFT_REPEAT(19),
  [39] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_list_repeat1, 2), SHIFT_REPEAT(20),
  [42] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_list_repeat1, 2), SHIFT_REPEAT(21),
  [45] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_list_repeat1, 2), SHIFT_REPEAT(60),
  [48] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_list_repeat1, 2), SHIFT_REPEAT(61),
  [51] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_list_repeat1, 2), SHIFT_REPEAT(39),
  [54] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_list_repeat1, 2), SHIFT_REPEAT(39),
  [57] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_list_repeat1, 2), SHIFT_REPEAT(30),
  [60] = {.entry = {.count = 1, .reusable = true}}, SHIFT(9),
  [62] = {.entry = {.count = 1, .reusable = true}}, SHIFT(4),
  [64] = {.entry = {.count = 1, .reusable = true}}, SHIFT(3),
  [66] = {.entry = {.count = 1, .reusable = true}}, SHIFT(29),
  [68] = {.entry = {.count = 1, .reusable = true}}, SHIFT(24),
  [70] = {.entry = {.count = 1, .reusable = true}}, SHIFT(18),
  [72] = {.entry = {.count = 1, .reusable = true}}, SHIFT(19),
  [74] = {.entry = {.count = 1, .reusable = false}}, SHIFT(20),
  [76] = {.entry = {.count = 1, .reusable = true}}, SHIFT(21),
  [78] = {.entry = {.count = 1, .reusable = true}}, SHIFT(60),
  [80] = {.entry = {.count = 1, .reusable = true}}, SHIFT(61),
  [82] = {.entry = {.count = 1, .reusable = false}}, SHIFT(39),
  [84] = {.entry = {.count = 1, .reusable = true}}, SHIFT(39),
  [86] = {.entry = {.count = 1, .reusable = false}}, SHIFT(30),
  [88] = {.entry = {.count = 1, .reusable = true}}, SHIFT(10),
  [90] = {.entry = {.count = 1, .reusable = true}}, SHIFT(11),
  [92] = {.entry = {.count = 1, .reusable = true}}, SHIFT(58),
  [94] = {.entry = {.count = 1, .reusable = true}}, SHIFT(2),
  [96] = {.entry = {.count = 1, .reusable = true}}, SHIFT(53),
  [98] = {.entry = {.count = 1, .reusable = true}}, SHIFT(14),
  [100] = {.entry = {.count = 1, .reusable = true}}, SHIFT(52),
  [102] = {.entry = {.count = 1, .reusable = true}}, SHIFT(6),
  [104] = {.entry = {.count = 1, .reusable = true}}, SHIFT(38),
  [106] = {.entry = {.count = 1, .reusable = true}}, SHIFT(59),
  [108] = {.entry = {.count = 1, .reusable = true}}, SHIFT(12),
  [110] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_command_repeat1, 2),
  [112] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_command_repeat1, 2), SHIFT_REPEAT(15),
  [115] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_command_repeat1, 2), SHIFT_REPEAT(15),
  [118] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_command_repeat1, 2), SHIFT_REPEAT(8),
  [121] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_command_repeat1, 2), SHIFT_REPEAT(7),
  [124] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_command_repeat1, 2), SHIFT_REPEAT(23),
  [127] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_command_repeat1, 2), SHIFT_REPEAT(22),
  [130] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_command_repeat1, 2), SHIFT_REPEAT(25),
  [133] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_command_repeat1, 2), SHIFT_REPEAT(26),
  [136] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_command_repeat1, 2), SHIFT_REPEAT(27),
  [139] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_command_repeat1, 2), SHIFT_REPEAT(63),
  [142] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_command_repeat1, 2), SHIFT_REPEAT(64),
  [145] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_command_repeat1, 2), SHIFT_REPEAT(41),
  [148] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_command_repeat1, 2), SHIFT_REPEAT(41),
  [151] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_command, 2),
  [153] = {.entry = {.count = 1, .reusable = true}}, SHIFT(15),
  [155] = {.entry = {.count = 1, .reusable = false}}, SHIFT(15),
  [157] = {.entry = {.count = 1, .reusable = true}}, SHIFT(8),
  [159] = {.entry = {.count = 1, .reusable = true}}, SHIFT(7),
  [161] = {.entry = {.count = 1, .reusable = true}}, SHIFT(23),
  [163] = {.entry = {.count = 1, .reusable = true}}, SHIFT(22),
  [165] = {.entry = {.count = 1, .reusable = true}}, SHIFT(25),
  [167] = {.entry = {.count = 1, .reusable = false}}, SHIFT(26),
  [169] = {.entry = {.count = 1, .reusable = true}}, SHIFT(27),
  [171] = {.entry = {.count = 1, .reusable = true}}, SHIFT(63),
  [173] = {.entry = {.count = 1, .reusable = true}}, SHIFT(64),
  [175] = {.entry = {.count = 1, .reusable = false}}, SHIFT(41),
  [177] = {.entry = {.count = 1, .reusable = true}}, SHIFT(41),
  [179] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_command, 1),
  [181] = {.entry = {.count = 1, .reusable = true}}, SHIFT(16),
  [183] = {.entry = {.count = 1, .reusable = false}}, SHIFT(16),
  [185] = {.entry = {.count = 1, .reusable = false}}, SHIFT(42),
  [187] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_string, 2),
  [189] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_string, 2),
  [191] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_list, 2),
  [193] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_list, 2),
  [195] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_expression, 1),
  [197] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_expression, 1),
  [199] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_m_quote, 2),
  [201] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_m_quote, 2),
  [203] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_m_quasiquote, 2),
  [205] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_m_quasiquote, 2),
  [207] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_m_unquote_splicing, 2),
  [209] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_m_unquote_splicing, 2),
  [211] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_m_unquote, 2),
  [213] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_m_unquote, 2),
  [215] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_m_get, 2),
  [217] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_m_get, 2),
  [219] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_m_dispatch, 2),
  [221] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_m_dispatch, 2),
  [223] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_reader_macro, 1),
  [225] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_reader_macro, 1),
  [227] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_list, 3),
  [229] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_list, 3),
  [231] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_number, 1),
  [233] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_number, 1),
  [235] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_string, 3),
  [237] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_string, 3),
  [239] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 1),
  [241] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__line, 1),
  [243] = {.entry = {.count = 1, .reusable = true}}, SHIFT(56),
  [245] = {.entry = {.count = 1, .reusable = false}}, SHIFT(56),
  [247] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym__line_repeat1, 2),
  [249] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym__line_repeat1, 2), SHIFT_REPEAT(56),
  [252] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym__line_repeat1, 2), SHIFT_REPEAT(56),
  [255] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym__line_repeat1, 2), SHIFT_REPEAT(13),
  [258] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym__line_repeat1, 2), SHIFT_REPEAT(5),
  [261] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__text, 1),
  [263] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__text, 1),
  [265] = {.entry = {.count = 1, .reusable = true}}, SHIFT(36),
  [267] = {.entry = {.count = 1, .reusable = true}}, SHIFT(28),
  [269] = {.entry = {.count = 1, .reusable = true}}, SHIFT(62),
  [271] = {.entry = {.count = 1, .reusable = true}}, SHIFT(40),
  [273] = {.entry = {.count = 1, .reusable = true}}, SHIFT(65),
  [275] = {.entry = {.count = 1, .reusable = true}}, SHIFT(49),
  [277] = {.entry = {.count = 1, .reusable = true}}, SHIFT(50),
  [279] = {.entry = {.count = 1, .reusable = true}}, SHIFT(66),
  [281] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_string_repeat1, 2),
  [283] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_string_repeat1, 2), SHIFT_REPEAT(65),
  [286] = {.entry = {.count = 1, .reusable = true}}, SHIFT(51),
  [288] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2),
  [290] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2), SHIFT_REPEAT(54),
  [293] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_source_file, 1),
  [295] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_source_file, 2),
  [297] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__line, 2),
  [299] = {.entry = {.count = 1, .reusable = true}},  ACCEPT_INPUT(),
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
