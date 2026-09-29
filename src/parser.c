#include <tree_sitter/parser.h>

#if defined(__GNUC__) || defined(__clang__)
#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Wmissing-field-initializers"
#endif

#define LANGUAGE_VERSION 14
#define STATE_COUNT 77
#define LARGE_STATE_COUNT 28
#define SYMBOL_COUNT 45
#define ALIAS_COUNT 0
#define TOKEN_COUNT 24
#define EXTERNAL_TOKEN_COUNT 0
#define FIELD_COUNT 0
#define MAX_ALIAS_SEQUENCE_LENGTH 3
#define PRODUCTION_ID_COUNT 1

enum {
  aux_sym__line_token1 = 1,
  sym_newline = 2,
  sym_freetext = 3,
  sym_comment = 4,
  anon_sym_LPAREN = 5,
  anon_sym_RPAREN = 6,
  anon_sym_LBRACK = 7,
  anon_sym_RBRACK = 8,
  anon_sym_SQUOTE = 9,
  anon_sym_BQUOTE = 10,
  anon_sym_TILDE_AT = 11,
  anon_sym_TILDE = 12,
  anon_sym_PERCENT = 13,
  anon_sym_POUND = 14,
  aux_sym_m_dispatch_token1 = 15,
  anon_sym_DQUOTE = 16,
  sym_string_text = 17,
  sym_string_escape = 18,
  sym_int = 19,
  sym_hex = 20,
  sym_float = 21,
  sym_identifier = 22,
  sym_command_identifier = 23,
  sym_source_file = 24,
  sym__line = 25,
  sym__text = 26,
  sym_command = 27,
  sym__list_item = 28,
  sym_list = 29,
  sym_expression = 30,
  sym_reader_macro = 31,
  sym_m_quote = 32,
  sym_m_quasiquote = 33,
  sym_m_unquote_splicing = 34,
  sym_m_unquote = 35,
  sym_m_get = 36,
  sym_m_dispatch = 37,
  sym_string = 38,
  sym_number = 39,
  aux_sym_source_file_repeat1 = 40,
  aux_sym__line_repeat1 = 41,
  aux_sym_command_repeat1 = 42,
  aux_sym_list_repeat1 = 43,
  aux_sym_string_repeat1 = 44,
};

static const char * const ts_symbol_names[] = {
  [ts_builtin_sym_end] = "end",
  [aux_sym__line_token1] = "_line_token1",
  [sym_newline] = "newline",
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
  [5] = 5,
  [6] = 6,
  [7] = 3,
  [8] = 4,
  [9] = 5,
  [10] = 6,
  [11] = 11,
  [12] = 5,
  [13] = 6,
  [14] = 3,
  [15] = 15,
  [16] = 16,
  [17] = 4,
  [18] = 18,
  [19] = 19,
  [20] = 20,
  [21] = 21,
  [22] = 22,
  [23] = 20,
  [24] = 22,
  [25] = 21,
  [26] = 18,
  [27] = 19,
  [28] = 28,
  [29] = 29,
  [30] = 30,
  [31] = 31,
  [32] = 32,
  [33] = 33,
  [34] = 34,
  [35] = 35,
  [36] = 36,
  [37] = 29,
  [38] = 38,
  [39] = 39,
  [40] = 31,
  [41] = 39,
  [42] = 28,
  [43] = 43,
  [44] = 33,
  [45] = 38,
  [46] = 32,
  [47] = 47,
  [48] = 30,
  [49] = 43,
  [50] = 34,
  [51] = 35,
  [52] = 36,
  [53] = 47,
  [54] = 54,
  [55] = 55,
  [56] = 56,
  [57] = 57,
  [58] = 58,
  [59] = 59,
  [60] = 60,
  [61] = 61,
  [62] = 31,
  [63] = 32,
  [64] = 64,
  [65] = 65,
  [66] = 65,
  [67] = 64,
  [68] = 68,
  [69] = 69,
  [70] = 69,
  [71] = 71,
  [72] = 72,
  [73] = 73,
  [74] = 74,
  [75] = 75,
  [76] = 76,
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
      if (lookahead == '"') ADVANCE(35);
      if (lookahead == '#') ADVANCE(33);
      if (lookahead == '%') ADVANCE(32);
      if (lookahead == '\'') ADVANCE(28);
      if (lookahead == '(') ADVANCE(24);
      if (lookahead == ')') ADVANCE(25);
      if (lookahead == '-') ADVANCE(44);
      if (lookahead == '.') ADVANCE(47);
      if (lookahead == '0') ADVANCE(38);
      if (lookahead == ';') ADVANCE(23);
      if (lookahead == '[') ADVANCE(26);
      if (lookahead == ']') ADVANCE(27);
      if (lookahead == '`') ADVANCE(29);
      if (lookahead == '~') ADVANCE(31);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(39);
      if (aux_sym__line_token1_character_set_1(lookahead)) ADVANCE(17);
      if (lookahead != 0) ADVANCE(49);
      END_STATE();
    case 1:
      if (lookahead == '\n') ADVANCE(18);
      if (lookahead == '\r') ADVANCE(19);
      if (lookahead == '"') ADVANCE(35);
      if (lookahead == '#') ADVANCE(33);
      if (lookahead == '%') ADVANCE(32);
      if (lookahead == '\'') ADVANCE(28);
      if (lookahead == '(') ADVANCE(24);
      if (lookahead == ')') ADVANCE(25);
      if (lookahead == '-') ADVANCE(44);
      if (lookahead == '.') ADVANCE(47);
      if (lookahead == '0') ADVANCE(38);
      if (lookahead == ';') ADVANCE(23);
      if (lookahead == '[') ADVANCE(26);
      if (lookahead == ']') ADVANCE(27);
      if (lookahead == '`') ADVANCE(29);
      if (lookahead == '~') ADVANCE(31);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(39);
      if (aux_sym__line_token1_character_set_1(lookahead)) ADVANCE(17);
      if (lookahead != 0) ADVANCE(49);
      END_STATE();
    case 2:
      if (lookahead == '"') ADVANCE(35);
      if (lookahead == '\\') ADVANCE(11);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(36);
      END_STATE();
    case 3:
      if (lookahead == '(') ADVANCE(24);
      if (lookahead == '[') ADVANCE(26);
      if (!aux_sym_m_dispatch_token1_character_set_1(lookahead)) ADVANCE(34);
      END_STATE();
    case 4:
      if (lookahead == '{') ADVANCE(12);
      END_STATE();
    case 5:
      if (lookahead == '}') ADVANCE(37);
      END_STATE();
    case 6:
      if (lookahead == '}') ADVANCE(37);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(5);
      END_STATE();
    case 7:
      if (lookahead == '}') ADVANCE(37);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(6);
      END_STATE();
    case 8:
      if (lookahead == '}') ADVANCE(37);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(7);
      END_STATE();
    case 9:
      if (lookahead == '}') ADVANCE(37);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(8);
      END_STATE();
    case 10:
      if (lookahead == '}') ADVANCE(37);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(9);
      END_STATE();
    case 11:
      if (lookahead == '"' ||
          lookahead == '\\' ||
          lookahead == 'n' ||
          lookahead == 'r' ||
          lookahead == 't') ADVANCE(37);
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
      if (lookahead == '!') ADVANCE(20);
      if (lookahead == '(') ADVANCE(24);
      if (lookahead == ';') ADVANCE(23);
      if (lookahead == '[') ADVANCE(26);
      if (aux_sym__line_token1_character_set_1(lookahead)) ADVANCE(17);
      if (lookahead != 0) ADVANCE(21);
      END_STATE();
    case 14:
      if (eof) ADVANCE(16);
      if (lookahead == '\n') ADVANCE(18);
      if (lookahead == '\r') ADVANCE(19);
      if (lookahead == '"') ADVANCE(35);
      if (lookahead == '#') ADVANCE(33);
      if (lookahead == '%') ADVANCE(32);
      if (lookahead == '\'') ADVANCE(28);
      if (lookahead == '(') ADVANCE(24);
      if (lookahead == '-') ADVANCE(44);
      if (lookahead == '.') ADVANCE(47);
      if (lookahead == '0') ADVANCE(38);
      if (lookahead == ';') ADVANCE(23);
      if (lookahead == '[') ADVANCE(26);
      if (lookahead == '`') ADVANCE(29);
      if (lookahead == '~') ADVANCE(31);
      if (lookahead == ')' ||
          lookahead == ']') ADVANCE(21);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(39);
      if (aux_sym__line_token1_character_set_1(lookahead)) ADVANCE(17);
      if (lookahead != 0) ADVANCE(49);
      END_STATE();
    case 15:
      if (eof) ADVANCE(16);
      if (lookahead == '\n') ADVANCE(18);
      if (lookahead == '\r') ADVANCE(19);
      if (lookahead == '(') ADVANCE(24);
      if (lookahead == ';') ADVANCE(23);
      if (lookahead == '[') ADVANCE(26);
      if (aux_sym__line_token1_character_set_1(lookahead)) ADVANCE(17);
      if (lookahead != 0) ADVANCE(21);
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
      ACCEPT_TOKEN(sym_freetext);
      if (sym_freetext_character_set_1(lookahead)) ADVANCE(21);
      if (lookahead != 0 &&
          (lookahead < '\n' || '\r' < lookahead) &&
          lookahead != '(' &&
          lookahead != ';' &&
          lookahead != '[') ADVANCE(50);
      END_STATE();
    case 21:
      ACCEPT_TOKEN(sym_freetext);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != '(' &&
          lookahead != ';' &&
          lookahead != '[') ADVANCE(21);
      END_STATE();
    case 22:
      ACCEPT_TOKEN(sym_comment);
      END_STATE();
    case 23:
      ACCEPT_TOKEN(sym_comment);
      if (lookahead == ';') ADVANCE(22);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(23);
      END_STATE();
    case 24:
      ACCEPT_TOKEN(anon_sym_LPAREN);
      END_STATE();
    case 25:
      ACCEPT_TOKEN(anon_sym_RPAREN);
      END_STATE();
    case 26:
      ACCEPT_TOKEN(anon_sym_LBRACK);
      END_STATE();
    case 27:
      ACCEPT_TOKEN(anon_sym_RBRACK);
      END_STATE();
    case 28:
      ACCEPT_TOKEN(anon_sym_SQUOTE);
      END_STATE();
    case 29:
      ACCEPT_TOKEN(anon_sym_BQUOTE);
      END_STATE();
    case 30:
      ACCEPT_TOKEN(anon_sym_TILDE_AT);
      END_STATE();
    case 31:
      ACCEPT_TOKEN(anon_sym_TILDE);
      if (lookahead == '@') ADVANCE(30);
      END_STATE();
    case 32:
      ACCEPT_TOKEN(anon_sym_PERCENT);
      END_STATE();
    case 33:
      ACCEPT_TOKEN(anon_sym_POUND);
      END_STATE();
    case 34:
      ACCEPT_TOKEN(aux_sym_m_dispatch_token1);
      if (!aux_sym_m_dispatch_token1_character_set_2(lookahead)) ADVANCE(34);
      END_STATE();
    case 35:
      ACCEPT_TOKEN(anon_sym_DQUOTE);
      END_STATE();
    case 36:
      ACCEPT_TOKEN(sym_string_text);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != '"' &&
          lookahead != '\\') ADVANCE(36);
      END_STATE();
    case 37:
      ACCEPT_TOKEN(sym_string_escape);
      END_STATE();
    case 38:
      ACCEPT_TOKEN(sym_int);
      if (lookahead == '.') ADVANCE(42);
      if (lookahead == 'x') ADVANCE(48);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(45);
      END_STATE();
    case 39:
      ACCEPT_TOKEN(sym_int);
      if (lookahead == '.') ADVANCE(42);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(45);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(39);
      END_STATE();
    case 40:
      ACCEPT_TOKEN(sym_hex);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(40);
      END_STATE();
    case 41:
      ACCEPT_TOKEN(sym_float);
      END_STATE();
    case 42:
      ACCEPT_TOKEN(sym_float);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(45);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(42);
      END_STATE();
    case 43:
      ACCEPT_TOKEN(sym_float);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(43);
      END_STATE();
    case 44:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == '.') ADVANCE(47);
      if (lookahead == '0') ADVANCE(38);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(39);
      if (!aux_sym_m_dispatch_token1_character_set_2(lookahead)) ADVANCE(49);
      END_STATE();
    case 45:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == '0') ADVANCE(41);
      if (lookahead == '+' ||
          lookahead == '-') ADVANCE(46);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(43);
      if (!aux_sym_m_dispatch_token1_character_set_2(lookahead)) ADVANCE(49);
      END_STATE();
    case 46:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == '0') ADVANCE(41);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(43);
      if (!aux_sym_m_dispatch_token1_character_set_2(lookahead)) ADVANCE(49);
      END_STATE();
    case 47:
      ACCEPT_TOKEN(sym_identifier);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(42);
      if (!aux_sym_m_dispatch_token1_character_set_2(lookahead)) ADVANCE(49);
      END_STATE();
    case 48:
      ACCEPT_TOKEN(sym_identifier);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(40);
      if (!aux_sym_m_dispatch_token1_character_set_2(lookahead)) ADVANCE(49);
      END_STATE();
    case 49:
      ACCEPT_TOKEN(sym_identifier);
      if (!aux_sym_m_dispatch_token1_character_set_2(lookahead)) ADVANCE(49);
      END_STATE();
    case 50:
      ACCEPT_TOKEN(sym_command_identifier);
      if (!aux_sym_m_dispatch_token1_character_set_2(lookahead)) ADVANCE(50);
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
  [11] = {.lex_state = 14},
  [12] = {.lex_state = 1},
  [13] = {.lex_state = 1},
  [14] = {.lex_state = 1},
  [15] = {.lex_state = 14},
  [16] = {.lex_state = 14},
  [17] = {.lex_state = 1},
  [18] = {.lex_state = 0},
  [19] = {.lex_state = 0},
  [20] = {.lex_state = 0},
  [21] = {.lex_state = 0},
  [22] = {.lex_state = 0},
  [23] = {.lex_state = 0},
  [24] = {.lex_state = 0},
  [25] = {.lex_state = 0},
  [26] = {.lex_state = 0},
  [27] = {.lex_state = 0},
  [28] = {.lex_state = 1},
  [29] = {.lex_state = 14},
  [30] = {.lex_state = 1},
  [31] = {.lex_state = 14},
  [32] = {.lex_state = 14},
  [33] = {.lex_state = 14},
  [34] = {.lex_state = 1},
  [35] = {.lex_state = 1},
  [36] = {.lex_state = 1},
  [37] = {.lex_state = 1},
  [38] = {.lex_state = 1},
  [39] = {.lex_state = 1},
  [40] = {.lex_state = 1},
  [41] = {.lex_state = 14},
  [42] = {.lex_state = 14},
  [43] = {.lex_state = 1},
  [44] = {.lex_state = 1},
  [45] = {.lex_state = 14},
  [46] = {.lex_state = 1},
  [47] = {.lex_state = 14},
  [48] = {.lex_state = 14},
  [49] = {.lex_state = 14},
  [50] = {.lex_state = 14},
  [51] = {.lex_state = 14},
  [52] = {.lex_state = 14},
  [53] = {.lex_state = 1},
  [54] = {.lex_state = 13},
  [55] = {.lex_state = 15},
  [56] = {.lex_state = 15},
  [57] = {.lex_state = 15},
  [58] = {.lex_state = 15},
  [59] = {.lex_state = 15},
  [60] = {.lex_state = 15},
  [61] = {.lex_state = 13},
  [62] = {.lex_state = 15},
  [63] = {.lex_state = 15},
  [64] = {.lex_state = 2},
  [65] = {.lex_state = 3},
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
};

static const uint16_t ts_parse_table[LARGE_STATE_COUNT][SYMBOL_COUNT] = {
  [0] = {
    [ts_builtin_sym_end] = ACTIONS(1),
    [aux_sym__line_token1] = ACTIONS(1),
    [sym_newline] = ACTIONS(1),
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
    [sym_source_file] = STATE(76),
    [sym__line] = STATE(74),
    [sym__text] = STATE(56),
    [sym_command] = STATE(57),
    [sym_list] = STATE(56),
    [aux_sym_source_file_repeat1] = STATE(72),
    [aux_sym__line_repeat1] = STATE(56),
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
    [sym_m_quote] = STATE(43),
    [sym_m_quasiquote] = STATE(43),
    [sym_m_unquote_splicing] = STATE(43),
    [sym_m_unquote] = STATE(43),
    [sym_m_get] = STATE(43),
    [sym_m_dispatch] = STATE(43),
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
    [sym_m_quote] = STATE(43),
    [sym_m_quasiquote] = STATE(43),
    [sym_m_unquote_splicing] = STATE(43),
    [sym_m_unquote] = STATE(43),
    [sym_m_get] = STATE(43),
    [sym_m_dispatch] = STATE(43),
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
    [sym_m_quote] = STATE(43),
    [sym_m_quasiquote] = STATE(43),
    [sym_m_unquote_splicing] = STATE(43),
    [sym_m_unquote] = STATE(43),
    [sym_m_get] = STATE(43),
    [sym_m_dispatch] = STATE(43),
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
    [sym__list_item] = STATE(2),
    [sym_list] = STATE(30),
    [sym_expression] = STATE(2),
    [sym_reader_macro] = STATE(30),
    [sym_m_quote] = STATE(43),
    [sym_m_quasiquote] = STATE(43),
    [sym_m_unquote_splicing] = STATE(43),
    [sym_m_unquote] = STATE(43),
    [sym_m_get] = STATE(43),
    [sym_m_dispatch] = STATE(43),
    [sym_string] = STATE(30),
    [sym_number] = STATE(30),
    [aux_sym_list_repeat1] = STATE(2),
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
    [sym_m_quote] = STATE(43),
    [sym_m_quasiquote] = STATE(43),
    [sym_m_unquote_splicing] = STATE(43),
    [sym_m_unquote] = STATE(43),
    [sym_m_get] = STATE(43),
    [sym_m_dispatch] = STATE(43),
    [sym_string] = STATE(30),
    [sym_number] = STATE(30),
    [aux_sym_list_repeat1] = STATE(2),
    [aux_sym__line_token1] = ACTIONS(90),
    [sym_newline] = ACTIONS(90),
    [sym_comment] = ACTIONS(90),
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
  [7] = {
    [sym__list_item] = STATE(5),
    [sym_list] = STATE(30),
    [sym_expression] = STATE(5),
    [sym_reader_macro] = STATE(30),
    [sym_m_quote] = STATE(43),
    [sym_m_quasiquote] = STATE(43),
    [sym_m_unquote_splicing] = STATE(43),
    [sym_m_unquote] = STATE(43),
    [sym_m_get] = STATE(43),
    [sym_m_dispatch] = STATE(43),
    [sym_string] = STATE(30),
    [sym_number] = STATE(30),
    [aux_sym_list_repeat1] = STATE(5),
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
  [8] = {
    [sym__list_item] = STATE(6),
    [sym_list] = STATE(30),
    [sym_expression] = STATE(6),
    [sym_reader_macro] = STATE(30),
    [sym_m_quote] = STATE(43),
    [sym_m_quasiquote] = STATE(43),
    [sym_m_unquote_splicing] = STATE(43),
    [sym_m_unquote] = STATE(43),
    [sym_m_get] = STATE(43),
    [sym_m_dispatch] = STATE(43),
    [sym_string] = STATE(30),
    [sym_number] = STATE(30),
    [aux_sym_list_repeat1] = STATE(6),
    [aux_sym__line_token1] = ACTIONS(98),
    [sym_newline] = ACTIONS(98),
    [sym_comment] = ACTIONS(98),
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
  [9] = {
    [sym__list_item] = STATE(2),
    [sym_list] = STATE(30),
    [sym_expression] = STATE(2),
    [sym_reader_macro] = STATE(30),
    [sym_m_quote] = STATE(43),
    [sym_m_quasiquote] = STATE(43),
    [sym_m_unquote_splicing] = STATE(43),
    [sym_m_unquote] = STATE(43),
    [sym_m_get] = STATE(43),
    [sym_m_dispatch] = STATE(43),
    [sym_string] = STATE(30),
    [sym_number] = STATE(30),
    [aux_sym_list_repeat1] = STATE(2),
    [aux_sym__line_token1] = ACTIONS(90),
    [sym_newline] = ACTIONS(90),
    [sym_comment] = ACTIONS(90),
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
  [10] = {
    [sym__list_item] = STATE(2),
    [sym_list] = STATE(30),
    [sym_expression] = STATE(2),
    [sym_reader_macro] = STATE(30),
    [sym_m_quote] = STATE(43),
    [sym_m_quasiquote] = STATE(43),
    [sym_m_unquote_splicing] = STATE(43),
    [sym_m_unquote] = STATE(43),
    [sym_m_get] = STATE(43),
    [sym_m_dispatch] = STATE(43),
    [sym_string] = STATE(30),
    [sym_number] = STATE(30),
    [aux_sym_list_repeat1] = STATE(2),
    [aux_sym__line_token1] = ACTIONS(90),
    [sym_newline] = ACTIONS(90),
    [sym_comment] = ACTIONS(90),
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
  [11] = {
    [sym_list] = STATE(48),
    [sym_expression] = STATE(15),
    [sym_reader_macro] = STATE(48),
    [sym_m_quote] = STATE(49),
    [sym_m_quasiquote] = STATE(49),
    [sym_m_unquote_splicing] = STATE(49),
    [sym_m_unquote] = STATE(49),
    [sym_m_get] = STATE(49),
    [sym_m_dispatch] = STATE(49),
    [sym_string] = STATE(48),
    [sym_number] = STATE(48),
    [aux_sym_command_repeat1] = STATE(15),
    [ts_builtin_sym_end] = ACTIONS(102),
    [aux_sym__line_token1] = ACTIONS(104),
    [sym_newline] = ACTIONS(102),
    [sym_freetext] = ACTIONS(106),
    [sym_comment] = ACTIONS(104),
    [anon_sym_LPAREN] = ACTIONS(108),
    [anon_sym_LBRACK] = ACTIONS(110),
    [anon_sym_SQUOTE] = ACTIONS(112),
    [anon_sym_BQUOTE] = ACTIONS(114),
    [anon_sym_TILDE_AT] = ACTIONS(116),
    [anon_sym_TILDE] = ACTIONS(118),
    [anon_sym_PERCENT] = ACTIONS(120),
    [anon_sym_POUND] = ACTIONS(122),
    [anon_sym_DQUOTE] = ACTIONS(124),
    [sym_int] = ACTIONS(126),
    [sym_hex] = ACTIONS(128),
    [sym_float] = ACTIONS(128),
    [sym_identifier] = ACTIONS(130),
  },
  [12] = {
    [sym__list_item] = STATE(2),
    [sym_list] = STATE(30),
    [sym_expression] = STATE(2),
    [sym_reader_macro] = STATE(30),
    [sym_m_quote] = STATE(43),
    [sym_m_quasiquote] = STATE(43),
    [sym_m_unquote_splicing] = STATE(43),
    [sym_m_unquote] = STATE(43),
    [sym_m_get] = STATE(43),
    [sym_m_dispatch] = STATE(43),
    [sym_string] = STATE(30),
    [sym_number] = STATE(30),
    [aux_sym_list_repeat1] = STATE(2),
    [aux_sym__line_token1] = ACTIONS(90),
    [sym_newline] = ACTIONS(90),
    [sym_comment] = ACTIONS(90),
    [anon_sym_LPAREN] = ACTIONS(62),
    [anon_sym_LBRACK] = ACTIONS(64),
    [anon_sym_RBRACK] = ACTIONS(132),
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
    [sym__list_item] = STATE(2),
    [sym_list] = STATE(30),
    [sym_expression] = STATE(2),
    [sym_reader_macro] = STATE(30),
    [sym_m_quote] = STATE(43),
    [sym_m_quasiquote] = STATE(43),
    [sym_m_unquote_splicing] = STATE(43),
    [sym_m_unquote] = STATE(43),
    [sym_m_get] = STATE(43),
    [sym_m_dispatch] = STATE(43),
    [sym_string] = STATE(30),
    [sym_number] = STATE(30),
    [aux_sym_list_repeat1] = STATE(2),
    [aux_sym__line_token1] = ACTIONS(90),
    [sym_newline] = ACTIONS(90),
    [sym_comment] = ACTIONS(90),
    [anon_sym_LPAREN] = ACTIONS(62),
    [anon_sym_RPAREN] = ACTIONS(132),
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
    [sym__list_item] = STATE(12),
    [sym_list] = STATE(30),
    [sym_expression] = STATE(12),
    [sym_reader_macro] = STATE(30),
    [sym_m_quote] = STATE(43),
    [sym_m_quasiquote] = STATE(43),
    [sym_m_unquote_splicing] = STATE(43),
    [sym_m_unquote] = STATE(43),
    [sym_m_get] = STATE(43),
    [sym_m_dispatch] = STATE(43),
    [sym_string] = STATE(30),
    [sym_number] = STATE(30),
    [aux_sym_list_repeat1] = STATE(12),
    [aux_sym__line_token1] = ACTIONS(134),
    [sym_newline] = ACTIONS(134),
    [sym_comment] = ACTIONS(134),
    [anon_sym_LPAREN] = ACTIONS(62),
    [anon_sym_LBRACK] = ACTIONS(64),
    [anon_sym_RBRACK] = ACTIONS(136),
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
    [sym_list] = STATE(48),
    [sym_expression] = STATE(15),
    [sym_reader_macro] = STATE(48),
    [sym_m_quote] = STATE(49),
    [sym_m_quasiquote] = STATE(49),
    [sym_m_unquote_splicing] = STATE(49),
    [sym_m_unquote] = STATE(49),
    [sym_m_get] = STATE(49),
    [sym_m_dispatch] = STATE(49),
    [sym_string] = STATE(48),
    [sym_number] = STATE(48),
    [aux_sym_command_repeat1] = STATE(15),
    [ts_builtin_sym_end] = ACTIONS(138),
    [aux_sym__line_token1] = ACTIONS(140),
    [sym_newline] = ACTIONS(138),
    [sym_freetext] = ACTIONS(143),
    [sym_comment] = ACTIONS(140),
    [anon_sym_LPAREN] = ACTIONS(145),
    [anon_sym_LBRACK] = ACTIONS(148),
    [anon_sym_SQUOTE] = ACTIONS(151),
    [anon_sym_BQUOTE] = ACTIONS(154),
    [anon_sym_TILDE_AT] = ACTIONS(157),
    [anon_sym_TILDE] = ACTIONS(160),
    [anon_sym_PERCENT] = ACTIONS(163),
    [anon_sym_POUND] = ACTIONS(166),
    [anon_sym_DQUOTE] = ACTIONS(169),
    [sym_int] = ACTIONS(172),
    [sym_hex] = ACTIONS(175),
    [sym_float] = ACTIONS(175),
    [sym_identifier] = ACTIONS(178),
  },
  [16] = {
    [sym_list] = STATE(48),
    [sym_expression] = STATE(11),
    [sym_reader_macro] = STATE(48),
    [sym_m_quote] = STATE(49),
    [sym_m_quasiquote] = STATE(49),
    [sym_m_unquote_splicing] = STATE(49),
    [sym_m_unquote] = STATE(49),
    [sym_m_get] = STATE(49),
    [sym_m_dispatch] = STATE(49),
    [sym_string] = STATE(48),
    [sym_number] = STATE(48),
    [aux_sym_command_repeat1] = STATE(11),
    [ts_builtin_sym_end] = ACTIONS(181),
    [aux_sym__line_token1] = ACTIONS(183),
    [sym_newline] = ACTIONS(181),
    [sym_freetext] = ACTIONS(185),
    [sym_comment] = ACTIONS(183),
    [anon_sym_LPAREN] = ACTIONS(108),
    [anon_sym_LBRACK] = ACTIONS(110),
    [anon_sym_SQUOTE] = ACTIONS(112),
    [anon_sym_BQUOTE] = ACTIONS(114),
    [anon_sym_TILDE_AT] = ACTIONS(116),
    [anon_sym_TILDE] = ACTIONS(118),
    [anon_sym_PERCENT] = ACTIONS(120),
    [anon_sym_POUND] = ACTIONS(122),
    [anon_sym_DQUOTE] = ACTIONS(124),
    [sym_int] = ACTIONS(126),
    [sym_hex] = ACTIONS(128),
    [sym_float] = ACTIONS(128),
    [sym_identifier] = ACTIONS(130),
  },
  [17] = {
    [sym__list_item] = STATE(13),
    [sym_list] = STATE(30),
    [sym_expression] = STATE(13),
    [sym_reader_macro] = STATE(30),
    [sym_m_quote] = STATE(43),
    [sym_m_quasiquote] = STATE(43),
    [sym_m_unquote_splicing] = STATE(43),
    [sym_m_unquote] = STATE(43),
    [sym_m_get] = STATE(43),
    [sym_m_dispatch] = STATE(43),
    [sym_string] = STATE(30),
    [sym_number] = STATE(30),
    [aux_sym_list_repeat1] = STATE(13),
    [aux_sym__line_token1] = ACTIONS(187),
    [sym_newline] = ACTIONS(187),
    [sym_comment] = ACTIONS(187),
    [anon_sym_LPAREN] = ACTIONS(62),
    [anon_sym_RPAREN] = ACTIONS(136),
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
  [18] = {
    [sym_list] = STATE(30),
    [sym_expression] = STATE(37),
    [sym_reader_macro] = STATE(30),
    [sym_m_quote] = STATE(43),
    [sym_m_quasiquote] = STATE(43),
    [sym_m_unquote_splicing] = STATE(43),
    [sym_m_unquote] = STATE(43),
    [sym_m_get] = STATE(43),
    [sym_m_dispatch] = STATE(43),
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
    [sym_expression] = STATE(38),
    [sym_reader_macro] = STATE(30),
    [sym_m_quote] = STATE(43),
    [sym_m_quasiquote] = STATE(43),
    [sym_m_unquote_splicing] = STATE(43),
    [sym_m_unquote] = STATE(43),
    [sym_m_get] = STATE(43),
    [sym_m_dispatch] = STATE(43),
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
    [sym_list] = STATE(48),
    [sym_expression] = STATE(50),
    [sym_reader_macro] = STATE(48),
    [sym_m_quote] = STATE(49),
    [sym_m_quasiquote] = STATE(49),
    [sym_m_unquote_splicing] = STATE(49),
    [sym_m_unquote] = STATE(49),
    [sym_m_get] = STATE(49),
    [sym_m_dispatch] = STATE(49),
    [sym_string] = STATE(48),
    [sym_number] = STATE(48),
    [anon_sym_LPAREN] = ACTIONS(108),
    [anon_sym_LBRACK] = ACTIONS(110),
    [anon_sym_SQUOTE] = ACTIONS(112),
    [anon_sym_BQUOTE] = ACTIONS(114),
    [anon_sym_TILDE_AT] = ACTIONS(116),
    [anon_sym_TILDE] = ACTIONS(118),
    [anon_sym_PERCENT] = ACTIONS(120),
    [anon_sym_POUND] = ACTIONS(122),
    [anon_sym_DQUOTE] = ACTIONS(124),
    [sym_int] = ACTIONS(126),
    [sym_hex] = ACTIONS(128),
    [sym_float] = ACTIONS(128),
    [sym_identifier] = ACTIONS(130),
  },
  [21] = {
    [sym_list] = STATE(30),
    [sym_expression] = STATE(36),
    [sym_reader_macro] = STATE(30),
    [sym_m_quote] = STATE(43),
    [sym_m_quasiquote] = STATE(43),
    [sym_m_unquote_splicing] = STATE(43),
    [sym_m_unquote] = STATE(43),
    [sym_m_get] = STATE(43),
    [sym_m_dispatch] = STATE(43),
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
    [sym_list] = STATE(30),
    [sym_expression] = STATE(35),
    [sym_reader_macro] = STATE(30),
    [sym_m_quote] = STATE(43),
    [sym_m_quasiquote] = STATE(43),
    [sym_m_unquote_splicing] = STATE(43),
    [sym_m_unquote] = STATE(43),
    [sym_m_get] = STATE(43),
    [sym_m_dispatch] = STATE(43),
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
  [23] = {
    [sym_list] = STATE(30),
    [sym_expression] = STATE(34),
    [sym_reader_macro] = STATE(30),
    [sym_m_quote] = STATE(43),
    [sym_m_quasiquote] = STATE(43),
    [sym_m_unquote_splicing] = STATE(43),
    [sym_m_unquote] = STATE(43),
    [sym_m_get] = STATE(43),
    [sym_m_dispatch] = STATE(43),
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
  [24] = {
    [sym_list] = STATE(48),
    [sym_expression] = STATE(51),
    [sym_reader_macro] = STATE(48),
    [sym_m_quote] = STATE(49),
    [sym_m_quasiquote] = STATE(49),
    [sym_m_unquote_splicing] = STATE(49),
    [sym_m_unquote] = STATE(49),
    [sym_m_get] = STATE(49),
    [sym_m_dispatch] = STATE(49),
    [sym_string] = STATE(48),
    [sym_number] = STATE(48),
    [anon_sym_LPAREN] = ACTIONS(108),
    [anon_sym_LBRACK] = ACTIONS(110),
    [anon_sym_SQUOTE] = ACTIONS(112),
    [anon_sym_BQUOTE] = ACTIONS(114),
    [anon_sym_TILDE_AT] = ACTIONS(116),
    [anon_sym_TILDE] = ACTIONS(118),
    [anon_sym_PERCENT] = ACTIONS(120),
    [anon_sym_POUND] = ACTIONS(122),
    [anon_sym_DQUOTE] = ACTIONS(124),
    [sym_int] = ACTIONS(126),
    [sym_hex] = ACTIONS(128),
    [sym_float] = ACTIONS(128),
    [sym_identifier] = ACTIONS(130),
  },
  [25] = {
    [sym_list] = STATE(48),
    [sym_expression] = STATE(52),
    [sym_reader_macro] = STATE(48),
    [sym_m_quote] = STATE(49),
    [sym_m_quasiquote] = STATE(49),
    [sym_m_unquote_splicing] = STATE(49),
    [sym_m_unquote] = STATE(49),
    [sym_m_get] = STATE(49),
    [sym_m_dispatch] = STATE(49),
    [sym_string] = STATE(48),
    [sym_number] = STATE(48),
    [anon_sym_LPAREN] = ACTIONS(108),
    [anon_sym_LBRACK] = ACTIONS(110),
    [anon_sym_SQUOTE] = ACTIONS(112),
    [anon_sym_BQUOTE] = ACTIONS(114),
    [anon_sym_TILDE_AT] = ACTIONS(116),
    [anon_sym_TILDE] = ACTIONS(118),
    [anon_sym_PERCENT] = ACTIONS(120),
    [anon_sym_POUND] = ACTIONS(122),
    [anon_sym_DQUOTE] = ACTIONS(124),
    [sym_int] = ACTIONS(126),
    [sym_hex] = ACTIONS(128),
    [sym_float] = ACTIONS(128),
    [sym_identifier] = ACTIONS(130),
  },
  [26] = {
    [sym_list] = STATE(48),
    [sym_expression] = STATE(29),
    [sym_reader_macro] = STATE(48),
    [sym_m_quote] = STATE(49),
    [sym_m_quasiquote] = STATE(49),
    [sym_m_unquote_splicing] = STATE(49),
    [sym_m_unquote] = STATE(49),
    [sym_m_get] = STATE(49),
    [sym_m_dispatch] = STATE(49),
    [sym_string] = STATE(48),
    [sym_number] = STATE(48),
    [anon_sym_LPAREN] = ACTIONS(108),
    [anon_sym_LBRACK] = ACTIONS(110),
    [anon_sym_SQUOTE] = ACTIONS(112),
    [anon_sym_BQUOTE] = ACTIONS(114),
    [anon_sym_TILDE_AT] = ACTIONS(116),
    [anon_sym_TILDE] = ACTIONS(118),
    [anon_sym_PERCENT] = ACTIONS(120),
    [anon_sym_POUND] = ACTIONS(122),
    [anon_sym_DQUOTE] = ACTIONS(124),
    [sym_int] = ACTIONS(126),
    [sym_hex] = ACTIONS(128),
    [sym_float] = ACTIONS(128),
    [sym_identifier] = ACTIONS(130),
  },
  [27] = {
    [sym_list] = STATE(48),
    [sym_expression] = STATE(45),
    [sym_reader_macro] = STATE(48),
    [sym_m_quote] = STATE(49),
    [sym_m_quasiquote] = STATE(49),
    [sym_m_unquote_splicing] = STATE(49),
    [sym_m_unquote] = STATE(49),
    [sym_m_get] = STATE(49),
    [sym_m_dispatch] = STATE(49),
    [sym_string] = STATE(48),
    [sym_number] = STATE(48),
    [anon_sym_LPAREN] = ACTIONS(108),
    [anon_sym_LBRACK] = ACTIONS(110),
    [anon_sym_SQUOTE] = ACTIONS(112),
    [anon_sym_BQUOTE] = ACTIONS(114),
    [anon_sym_TILDE_AT] = ACTIONS(116),
    [anon_sym_TILDE] = ACTIONS(118),
    [anon_sym_PERCENT] = ACTIONS(120),
    [anon_sym_POUND] = ACTIONS(122),
    [anon_sym_DQUOTE] = ACTIONS(124),
    [sym_int] = ACTIONS(126),
    [sym_hex] = ACTIONS(128),
    [sym_float] = ACTIONS(128),
    [sym_identifier] = ACTIONS(130),
  },
};

static const uint16_t ts_small_parse_table[] = {
  [0] = 2,
    ACTIONS(191), 3,
      anon_sym_TILDE,
      sym_int,
      sym_identifier,
    ACTIONS(189), 15,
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
    ACTIONS(195), 4,
      sym_freetext,
      anon_sym_TILDE,
      sym_int,
      sym_identifier,
    ACTIONS(193), 14,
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
  [46] = 2,
    ACTIONS(199), 3,
      anon_sym_TILDE,
      sym_int,
      sym_identifier,
    ACTIONS(197), 15,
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
    ACTIONS(203), 4,
      sym_freetext,
      anon_sym_TILDE,
      sym_int,
      sym_identifier,
    ACTIONS(201), 14,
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
  [92] = 2,
    ACTIONS(207), 4,
      sym_freetext,
      anon_sym_TILDE,
      sym_int,
      sym_identifier,
    ACTIONS(205), 14,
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
  [115] = 2,
    ACTIONS(211), 4,
      sym_freetext,
      anon_sym_TILDE,
      sym_int,
      sym_identifier,
    ACTIONS(209), 14,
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
  [138] = 2,
    ACTIONS(215), 3,
      anon_sym_TILDE,
      sym_int,
      sym_identifier,
    ACTIONS(213), 15,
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
    ACTIONS(219), 3,
      anon_sym_TILDE,
      sym_int,
      sym_identifier,
    ACTIONS(217), 15,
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
    ACTIONS(223), 3,
      anon_sym_TILDE,
      sym_int,
      sym_identifier,
    ACTIONS(221), 15,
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
    ACTIONS(195), 3,
      anon_sym_TILDE,
      sym_int,
      sym_identifier,
    ACTIONS(193), 15,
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
    ACTIONS(227), 3,
      anon_sym_TILDE,
      sym_int,
      sym_identifier,
    ACTIONS(225), 15,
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
    ACTIONS(231), 3,
      anon_sym_TILDE,
      sym_int,
      sym_identifier,
    ACTIONS(229), 15,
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
    ACTIONS(203), 3,
      anon_sym_TILDE,
      sym_int,
      sym_identifier,
    ACTIONS(201), 15,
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
    ACTIONS(231), 4,
      sym_freetext,
      anon_sym_TILDE,
      sym_int,
      sym_identifier,
    ACTIONS(229), 14,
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
  [322] = 2,
    ACTIONS(191), 4,
      sym_freetext,
      anon_sym_TILDE,
      sym_int,
      sym_identifier,
    ACTIONS(189), 14,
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
  [345] = 2,
    ACTIONS(235), 3,
      anon_sym_TILDE,
      sym_int,
      sym_identifier,
    ACTIONS(233), 15,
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
  [368] = 2,
    ACTIONS(211), 3,
      anon_sym_TILDE,
      sym_int,
      sym_identifier,
    ACTIONS(209), 15,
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
  [391] = 2,
    ACTIONS(227), 4,
      sym_freetext,
      anon_sym_TILDE,
      sym_int,
      sym_identifier,
    ACTIONS(225), 14,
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
  [414] = 2,
    ACTIONS(207), 3,
      anon_sym_TILDE,
      sym_int,
      sym_identifier,
    ACTIONS(205), 15,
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
  [437] = 2,
    ACTIONS(239), 4,
      sym_freetext,
      anon_sym_TILDE,
      sym_int,
      sym_identifier,
    ACTIONS(237), 14,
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
  [460] = 2,
    ACTIONS(199), 4,
      sym_freetext,
      anon_sym_TILDE,
      sym_int,
      sym_identifier,
    ACTIONS(197), 14,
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
  [483] = 2,
    ACTIONS(235), 4,
      sym_freetext,
      anon_sym_TILDE,
      sym_int,
      sym_identifier,
    ACTIONS(233), 14,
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
  [506] = 2,
    ACTIONS(215), 4,
      sym_freetext,
      anon_sym_TILDE,
      sym_int,
      sym_identifier,
    ACTIONS(213), 14,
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
  [529] = 2,
    ACTIONS(219), 4,
      sym_freetext,
      anon_sym_TILDE,
      sym_int,
      sym_identifier,
    ACTIONS(217), 14,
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
  [552] = 2,
    ACTIONS(223), 4,
      sym_freetext,
      anon_sym_TILDE,
      sym_int,
      sym_identifier,
    ACTIONS(221), 14,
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
  [575] = 2,
    ACTIONS(239), 3,
      anon_sym_TILDE,
      sym_int,
      sym_identifier,
    ACTIONS(237), 15,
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
  [598] = 10,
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
    STATE(57), 1,
      sym_command,
    STATE(75), 1,
      sym__line,
    ACTIONS(241), 2,
      ts_builtin_sym_end,
      sym_newline,
    STATE(56), 3,
      sym__text,
      sym_list,
      aux_sym__line_repeat1,
  [632] = 6,
    ACTIONS(13), 1,
      anon_sym_LPAREN,
    ACTIONS(15), 1,
      anon_sym_LBRACK,
    ACTIONS(247), 1,
      sym_freetext,
    ACTIONS(243), 2,
      ts_builtin_sym_end,
      sym_newline,
    ACTIONS(245), 2,
      aux_sym__line_token1,
      sym_comment,
    STATE(58), 3,
      sym__text,
      sym_list,
      aux_sym__line_repeat1,
  [655] = 6,
    ACTIONS(13), 1,
      anon_sym_LPAREN,
    ACTIONS(15), 1,
      anon_sym_LBRACK,
    ACTIONS(253), 1,
      sym_freetext,
    ACTIONS(249), 2,
      ts_builtin_sym_end,
      sym_newline,
    ACTIONS(251), 2,
      aux_sym__line_token1,
      sym_comment,
    STATE(59), 3,
      sym__text,
      sym_list,
      aux_sym__line_repeat1,
  [678] = 6,
    ACTIONS(13), 1,
      anon_sym_LPAREN,
    ACTIONS(15), 1,
      anon_sym_LBRACK,
    ACTIONS(257), 1,
      sym_freetext,
    ACTIONS(249), 2,
      ts_builtin_sym_end,
      sym_newline,
    ACTIONS(255), 2,
      aux_sym__line_token1,
      sym_comment,
    STATE(60), 3,
      sym__text,
      sym_list,
      aux_sym__line_repeat1,
  [701] = 6,
    ACTIONS(13), 1,
      anon_sym_LPAREN,
    ACTIONS(15), 1,
      anon_sym_LBRACK,
    ACTIONS(253), 1,
      sym_freetext,
    ACTIONS(251), 2,
      aux_sym__line_token1,
      sym_comment,
    ACTIONS(259), 2,
      ts_builtin_sym_end,
      sym_newline,
    STATE(59), 3,
      sym__text,
      sym_list,
      aux_sym__line_repeat1,
  [724] = 6,
    ACTIONS(266), 1,
      sym_freetext,
    ACTIONS(269), 1,
      anon_sym_LPAREN,
    ACTIONS(272), 1,
      anon_sym_LBRACK,
    ACTIONS(261), 2,
      ts_builtin_sym_end,
      sym_newline,
    ACTIONS(263), 2,
      aux_sym__line_token1,
      sym_comment,
    STATE(59), 3,
      sym__text,
      sym_list,
      aux_sym__line_repeat1,
  [747] = 6,
    ACTIONS(13), 1,
      anon_sym_LPAREN,
    ACTIONS(15), 1,
      anon_sym_LBRACK,
    ACTIONS(253), 1,
      sym_freetext,
    ACTIONS(243), 2,
      ts_builtin_sym_end,
      sym_newline,
    ACTIONS(251), 2,
      aux_sym__line_token1,
      sym_comment,
    STATE(59), 3,
      sym__text,
      sym_list,
      aux_sym__line_repeat1,
  [770] = 4,
    ACTIONS(17), 1,
      sym_command_identifier,
    ACTIONS(277), 1,
      sym_freetext,
    STATE(55), 1,
      sym_command,
    ACTIONS(275), 6,
      ts_builtin_sym_end,
      aux_sym__line_token1,
      sym_newline,
      sym_comment,
      anon_sym_LPAREN,
      anon_sym_LBRACK,
  [788] = 2,
    ACTIONS(203), 1,
      sym_freetext,
    ACTIONS(201), 6,
      ts_builtin_sym_end,
      aux_sym__line_token1,
      sym_newline,
      sym_comment,
      anon_sym_LPAREN,
      anon_sym_LBRACK,
  [800] = 2,
    ACTIONS(207), 1,
      sym_freetext,
    ACTIONS(205), 6,
      ts_builtin_sym_end,
      aux_sym__line_token1,
      sym_newline,
      sym_comment,
      anon_sym_LPAREN,
      anon_sym_LBRACK,
  [812] = 3,
    ACTIONS(279), 1,
      anon_sym_DQUOTE,
    STATE(70), 1,
      aux_sym_string_repeat1,
    ACTIONS(281), 2,
      sym_string_text,
      sym_string_escape,
  [823] = 4,
    ACTIONS(62), 1,
      anon_sym_LPAREN,
    ACTIONS(64), 1,
      anon_sym_LBRACK,
    ACTIONS(283), 1,
      aux_sym_m_dispatch_token1,
    STATE(28), 1,
      sym_list,
  [836] = 4,
    ACTIONS(108), 1,
      anon_sym_LPAREN,
    ACTIONS(110), 1,
      anon_sym_LBRACK,
    ACTIONS(285), 1,
      aux_sym_m_dispatch_token1,
    STATE(42), 1,
      sym_list,
  [849] = 3,
    ACTIONS(287), 1,
      anon_sym_DQUOTE,
    STATE(69), 1,
      aux_sym_string_repeat1,
    ACTIONS(289), 2,
      sym_string_text,
      sym_string_escape,
  [860] = 3,
    ACTIONS(291), 1,
      anon_sym_DQUOTE,
    STATE(68), 1,
      aux_sym_string_repeat1,
    ACTIONS(293), 2,
      sym_string_text,
      sym_string_escape,
  [871] = 3,
    ACTIONS(296), 1,
      anon_sym_DQUOTE,
    STATE(68), 1,
      aux_sym_string_repeat1,
    ACTIONS(298), 2,
      sym_string_text,
      sym_string_escape,
  [882] = 3,
    ACTIONS(300), 1,
      anon_sym_DQUOTE,
    STATE(68), 1,
      aux_sym_string_repeat1,
    ACTIONS(298), 2,
      sym_string_text,
      sym_string_escape,
  [893] = 3,
    ACTIONS(302), 1,
      ts_builtin_sym_end,
    ACTIONS(304), 1,
      sym_newline,
    STATE(71), 1,
      aux_sym_source_file_repeat1,
  [903] = 3,
    ACTIONS(7), 1,
      sym_newline,
    ACTIONS(307), 1,
      ts_builtin_sym_end,
    STATE(71), 1,
      aux_sym_source_file_repeat1,
  [913] = 3,
    ACTIONS(7), 1,
      sym_newline,
    ACTIONS(309), 1,
      ts_builtin_sym_end,
    STATE(71), 1,
      aux_sym_source_file_repeat1,
  [923] = 3,
    ACTIONS(7), 1,
      sym_newline,
    ACTIONS(307), 1,
      ts_builtin_sym_end,
    STATE(73), 1,
      aux_sym_source_file_repeat1,
  [933] = 1,
    ACTIONS(302), 2,
      ts_builtin_sym_end,
      sym_newline,
  [938] = 1,
    ACTIONS(311), 1,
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
  [SMALL_STATE(42)] = 322,
  [SMALL_STATE(43)] = 345,
  [SMALL_STATE(44)] = 368,
  [SMALL_STATE(45)] = 391,
  [SMALL_STATE(46)] = 414,
  [SMALL_STATE(47)] = 437,
  [SMALL_STATE(48)] = 460,
  [SMALL_STATE(49)] = 483,
  [SMALL_STATE(50)] = 506,
  [SMALL_STATE(51)] = 529,
  [SMALL_STATE(52)] = 552,
  [SMALL_STATE(53)] = 575,
  [SMALL_STATE(54)] = 598,
  [SMALL_STATE(55)] = 632,
  [SMALL_STATE(56)] = 655,
  [SMALL_STATE(57)] = 678,
  [SMALL_STATE(58)] = 701,
  [SMALL_STATE(59)] = 724,
  [SMALL_STATE(60)] = 747,
  [SMALL_STATE(61)] = 770,
  [SMALL_STATE(62)] = 788,
  [SMALL_STATE(63)] = 800,
  [SMALL_STATE(64)] = 812,
  [SMALL_STATE(65)] = 823,
  [SMALL_STATE(66)] = 836,
  [SMALL_STATE(67)] = 849,
  [SMALL_STATE(68)] = 860,
  [SMALL_STATE(69)] = 871,
  [SMALL_STATE(70)] = 882,
  [SMALL_STATE(71)] = 893,
  [SMALL_STATE(72)] = 903,
  [SMALL_STATE(73)] = 913,
  [SMALL_STATE(74)] = 923,
  [SMALL_STATE(75)] = 933,
  [SMALL_STATE(76)] = 938,
};

static const TSParseActionEntry ts_parse_actions[] = {
  [0] = {.entry = {.count = 0, .reusable = false}},
  [1] = {.entry = {.count = 1, .reusable = false}}, RECOVER(),
  [3] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_source_file, 0),
  [5] = {.entry = {.count = 1, .reusable = true}}, SHIFT(61),
  [7] = {.entry = {.count = 1, .reusable = true}}, SHIFT(54),
  [9] = {.entry = {.count = 1, .reusable = false}}, SHIFT(56),
  [11] = {.entry = {.count = 1, .reusable = true}}, SHIFT(56),
  [13] = {.entry = {.count = 1, .reusable = true}}, SHIFT(17),
  [15] = {.entry = {.count = 1, .reusable = true}}, SHIFT(14),
  [17] = {.entry = {.count = 1, .reusable = true}}, SHIFT(16),
  [19] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_list_repeat1, 2), SHIFT_REPEAT(2),
  [22] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_list_repeat1, 2), SHIFT_REPEAT(4),
  [25] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_list_repeat1, 2),
  [27] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_list_repeat1, 2), SHIFT_REPEAT(3),
  [30] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_list_repeat1, 2), SHIFT_REPEAT(23),
  [33] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_list_repeat1, 2), SHIFT_REPEAT(22),
  [36] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_list_repeat1, 2), SHIFT_REPEAT(21),
  [39] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_list_repeat1, 2), SHIFT_REPEAT(18),
  [42] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_list_repeat1, 2), SHIFT_REPEAT(19),
  [45] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_list_repeat1, 2), SHIFT_REPEAT(65),
  [48] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_list_repeat1, 2), SHIFT_REPEAT(64),
  [51] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_list_repeat1, 2), SHIFT_REPEAT(53),
  [54] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_list_repeat1, 2), SHIFT_REPEAT(53),
  [57] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_list_repeat1, 2), SHIFT_REPEAT(30),
  [60] = {.entry = {.count = 1, .reusable = true}}, SHIFT(9),
  [62] = {.entry = {.count = 1, .reusable = true}}, SHIFT(4),
  [64] = {.entry = {.count = 1, .reusable = true}}, SHIFT(3),
  [66] = {.entry = {.count = 1, .reusable = true}}, SHIFT(46),
  [68] = {.entry = {.count = 1, .reusable = true}}, SHIFT(23),
  [70] = {.entry = {.count = 1, .reusable = true}}, SHIFT(22),
  [72] = {.entry = {.count = 1, .reusable = true}}, SHIFT(21),
  [74] = {.entry = {.count = 1, .reusable = false}}, SHIFT(18),
  [76] = {.entry = {.count = 1, .reusable = true}}, SHIFT(19),
  [78] = {.entry = {.count = 1, .reusable = true}}, SHIFT(65),
  [80] = {.entry = {.count = 1, .reusable = true}}, SHIFT(64),
  [82] = {.entry = {.count = 1, .reusable = false}}, SHIFT(53),
  [84] = {.entry = {.count = 1, .reusable = true}}, SHIFT(53),
  [86] = {.entry = {.count = 1, .reusable = false}}, SHIFT(30),
  [88] = {.entry = {.count = 1, .reusable = true}}, SHIFT(10),
  [90] = {.entry = {.count = 1, .reusable = true}}, SHIFT(2),
  [92] = {.entry = {.count = 1, .reusable = true}}, SHIFT(31),
  [94] = {.entry = {.count = 1, .reusable = true}}, SHIFT(5),
  [96] = {.entry = {.count = 1, .reusable = true}}, SHIFT(32),
  [98] = {.entry = {.count = 1, .reusable = true}}, SHIFT(6),
  [100] = {.entry = {.count = 1, .reusable = true}}, SHIFT(40),
  [102] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_command, 2),
  [104] = {.entry = {.count = 1, .reusable = true}}, SHIFT(15),
  [106] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_command, 2),
  [108] = {.entry = {.count = 1, .reusable = true}}, SHIFT(8),
  [110] = {.entry = {.count = 1, .reusable = true}}, SHIFT(7),
  [112] = {.entry = {.count = 1, .reusable = true}}, SHIFT(20),
  [114] = {.entry = {.count = 1, .reusable = true}}, SHIFT(24),
  [116] = {.entry = {.count = 1, .reusable = true}}, SHIFT(25),
  [118] = {.entry = {.count = 1, .reusable = false}}, SHIFT(26),
  [120] = {.entry = {.count = 1, .reusable = true}}, SHIFT(27),
  [122] = {.entry = {.count = 1, .reusable = true}}, SHIFT(66),
  [124] = {.entry = {.count = 1, .reusable = true}}, SHIFT(67),
  [126] = {.entry = {.count = 1, .reusable = false}}, SHIFT(47),
  [128] = {.entry = {.count = 1, .reusable = true}}, SHIFT(47),
  [130] = {.entry = {.count = 1, .reusable = false}}, SHIFT(48),
  [132] = {.entry = {.count = 1, .reusable = true}}, SHIFT(62),
  [134] = {.entry = {.count = 1, .reusable = true}}, SHIFT(12),
  [136] = {.entry = {.count = 1, .reusable = true}}, SHIFT(63),
  [138] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_command_repeat1, 2),
  [140] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_command_repeat1, 2), SHIFT_REPEAT(15),
  [143] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_command_repeat1, 2),
  [145] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_command_repeat1, 2), SHIFT_REPEAT(8),
  [148] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_command_repeat1, 2), SHIFT_REPEAT(7),
  [151] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_command_repeat1, 2), SHIFT_REPEAT(20),
  [154] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_command_repeat1, 2), SHIFT_REPEAT(24),
  [157] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_command_repeat1, 2), SHIFT_REPEAT(25),
  [160] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_command_repeat1, 2), SHIFT_REPEAT(26),
  [163] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_command_repeat1, 2), SHIFT_REPEAT(27),
  [166] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_command_repeat1, 2), SHIFT_REPEAT(66),
  [169] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_command_repeat1, 2), SHIFT_REPEAT(67),
  [172] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_command_repeat1, 2), SHIFT_REPEAT(47),
  [175] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_command_repeat1, 2), SHIFT_REPEAT(47),
  [178] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_command_repeat1, 2), SHIFT_REPEAT(48),
  [181] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_command, 1),
  [183] = {.entry = {.count = 1, .reusable = true}}, SHIFT(11),
  [185] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_command, 1),
  [187] = {.entry = {.count = 1, .reusable = true}}, SHIFT(13),
  [189] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_m_dispatch, 2),
  [191] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_m_dispatch, 2),
  [193] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_m_unquote, 2),
  [195] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_m_unquote, 2),
  [197] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_expression, 1),
  [199] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_expression, 1),
  [201] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_list, 3),
  [203] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_list, 3),
  [205] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_list, 2),
  [207] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_list, 2),
  [209] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_string, 3),
  [211] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_string, 3),
  [213] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_m_quote, 2),
  [215] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_m_quote, 2),
  [217] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_m_quasiquote, 2),
  [219] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_m_quasiquote, 2),
  [221] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_m_unquote_splicing, 2),
  [223] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_m_unquote_splicing, 2),
  [225] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_m_get, 2),
  [227] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_m_get, 2),
  [229] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_string, 2),
  [231] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_string, 2),
  [233] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_reader_macro, 1),
  [235] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_reader_macro, 1),
  [237] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_number, 1),
  [239] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_number, 1),
  [241] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 1),
  [243] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__line, 2),
  [245] = {.entry = {.count = 1, .reusable = true}}, SHIFT(58),
  [247] = {.entry = {.count = 1, .reusable = false}}, SHIFT(58),
  [249] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__line, 1),
  [251] = {.entry = {.count = 1, .reusable = true}}, SHIFT(59),
  [253] = {.entry = {.count = 1, .reusable = false}}, SHIFT(59),
  [255] = {.entry = {.count = 1, .reusable = true}}, SHIFT(60),
  [257] = {.entry = {.count = 1, .reusable = false}}, SHIFT(60),
  [259] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__line, 3),
  [261] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym__line_repeat1, 2),
  [263] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym__line_repeat1, 2), SHIFT_REPEAT(59),
  [266] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym__line_repeat1, 2), SHIFT_REPEAT(59),
  [269] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym__line_repeat1, 2), SHIFT_REPEAT(17),
  [272] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym__line_repeat1, 2), SHIFT_REPEAT(14),
  [275] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__text, 1),
  [277] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__text, 1),
  [279] = {.entry = {.count = 1, .reusable = true}}, SHIFT(39),
  [281] = {.entry = {.count = 1, .reusable = true}}, SHIFT(70),
  [283] = {.entry = {.count = 1, .reusable = true}}, SHIFT(28),
  [285] = {.entry = {.count = 1, .reusable = true}}, SHIFT(42),
  [287] = {.entry = {.count = 1, .reusable = true}}, SHIFT(41),
  [289] = {.entry = {.count = 1, .reusable = true}}, SHIFT(69),
  [291] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_string_repeat1, 2),
  [293] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_string_repeat1, 2), SHIFT_REPEAT(68),
  [296] = {.entry = {.count = 1, .reusable = true}}, SHIFT(33),
  [298] = {.entry = {.count = 1, .reusable = true}}, SHIFT(68),
  [300] = {.entry = {.count = 1, .reusable = true}}, SHIFT(44),
  [302] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2),
  [304] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2), SHIFT_REPEAT(54),
  [307] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_source_file, 1),
  [309] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_source_file, 2),
  [311] = {.entry = {.count = 1, .reusable = true}},  ACCEPT_INPUT(),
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
