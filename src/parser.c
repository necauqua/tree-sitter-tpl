#include <tree_sitter/parser.h>

#if defined(__GNUC__) || defined(__clang__)
#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Wmissing-field-initializers"
#endif

#define LANGUAGE_VERSION 14
#define STATE_COUNT 84
#define LARGE_STATE_COUNT 30
#define SYMBOL_COUNT 54
#define ALIAS_COUNT 0
#define TOKEN_COUNT 30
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
  anon_sym_POUND = 17,
  aux_sym_m_dispatch_token1 = 18,
  anon_sym_DQUOTE = 19,
  sym_string_text = 20,
  sym_string_escape = 21,
  sym_int = 22,
  sym_hex = 23,
  sym_float = 24,
  sym_percent = 25,
  sym_number_word = 26,
  sym_command_number_word = 27,
  sym_identifier = 28,
  sym_command_identifier = 29,
  sym_source_file = 30,
  sym__line = 31,
  sym__text = 32,
  sym_command = 33,
  sym__command_argument = 34,
  sym__list_item = 35,
  sym_list = 36,
  sym_bracket_list = 37,
  sym_map = 38,
  sym_expression = 39,
  sym_reader_macro = 40,
  sym_m_quote = 41,
  sym_m_quasiquote = 42,
  sym_m_unquote_splicing = 43,
  sym_m_unquote = 44,
  sym_m_get = 45,
  sym_m_dispatch = 46,
  sym_string = 47,
  sym_number = 48,
  aux_sym_source_file_repeat1 = 49,
  aux_sym__line_repeat1 = 50,
  aux_sym_command_repeat1 = 51,
  aux_sym_list_repeat1 = 52,
  aux_sym_string_repeat1 = 53,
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
  [5] = 4,
  [6] = 6,
  [7] = 7,
  [8] = 4,
  [9] = 9,
  [10] = 10,
  [11] = 7,
  [12] = 7,
  [13] = 6,
  [14] = 9,
  [15] = 10,
  [16] = 3,
  [17] = 17,
  [18] = 18,
  [19] = 19,
  [20] = 20,
  [21] = 21,
  [22] = 22,
  [23] = 21,
  [24] = 20,
  [25] = 25,
  [26] = 26,
  [27] = 22,
  [28] = 25,
  [29] = 26,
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
  [44] = 44,
  [45] = 45,
  [46] = 46,
  [47] = 43,
  [48] = 42,
  [49] = 41,
  [50] = 33,
  [51] = 34,
  [52] = 30,
  [53] = 35,
  [54] = 36,
  [55] = 37,
  [56] = 38,
  [57] = 39,
  [58] = 40,
  [59] = 45,
  [60] = 46,
  [61] = 31,
  [62] = 44,
  [63] = 32,
  [64] = 64,
  [65] = 65,
  [66] = 66,
  [67] = 67,
  [68] = 32,
  [69] = 44,
  [70] = 70,
  [71] = 71,
  [72] = 72,
  [73] = 72,
  [74] = 71,
  [75] = 75,
  [76] = 76,
  [77] = 77,
  [78] = 77,
  [79] = 79,
  [80] = 80,
  [81] = 81,
  [82] = 82,
  [83] = 83,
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
      if (lookahead == '"') ADVANCE(48);
      if (lookahead == '#') ADVANCE(46);
      if (lookahead == '%') ADVANCE(45);
      if (lookahead == '\'') ADVANCE(41);
      if (lookahead == '(') ADVANCE(35);
      if (lookahead == ')') ADVANCE(36);
      if (lookahead == '-') ADVANCE(20);
      if (lookahead == '.') ADVANCE(22);
      if (lookahead == '0') ADVANCE(51);
      if (lookahead == ';') ADVANCE(33);
      if (lookahead == '[') ADVANCE(37);
      if (lookahead == ']') ADVANCE(38);
      if (lookahead == '`') ADVANCE(42);
      if (lookahead == '{') ADVANCE(39);
      if (lookahead == '}') ADVANCE(40);
      if (lookahead == '~') ADVANCE(44);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(52);
      if (aux_sym__line_token1_character_set_1(lookahead)) ADVANCE(17);
      if (lookahead != 0) ADVANCE(25);
      END_STATE();
    case 1:
      if (lookahead == '\n') ADVANCE(18);
      if (lookahead == '\r') ADVANCE(19);
      if (lookahead == '"') ADVANCE(48);
      if (lookahead == '#') ADVANCE(46);
      if (lookahead == '%') ADVANCE(45);
      if (lookahead == '\'') ADVANCE(41);
      if (lookahead == '(') ADVANCE(35);
      if (lookahead == ')') ADVANCE(36);
      if (lookahead == '-') ADVANCE(77);
      if (lookahead == '.') ADVANCE(78);
      if (lookahead == '0') ADVANCE(53);
      if (lookahead == ';') ADVANCE(33);
      if (lookahead == '[') ADVANCE(37);
      if (lookahead == ']') ADVANCE(38);
      if (lookahead == '`') ADVANCE(42);
      if (lookahead == '{') ADVANCE(39);
      if (lookahead == '}') ADVANCE(40);
      if (lookahead == '~') ADVANCE(44);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(54);
      if (aux_sym__line_token1_character_set_1(lookahead)) ADVANCE(17);
      if (lookahead != 0) ADVANCE(79);
      END_STATE();
    case 2:
      if (lookahead == '"') ADVANCE(48);
      if (lookahead == '\\') ADVANCE(11);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(49);
      END_STATE();
    case 3:
      if (lookahead == '(') ADVANCE(35);
      if (!aux_sym_m_dispatch_token1_character_set_1(lookahead)) ADVANCE(47);
      END_STATE();
    case 4:
      if (lookahead == '{') ADVANCE(12);
      END_STATE();
    case 5:
      if (lookahead == '}') ADVANCE(50);
      END_STATE();
    case 6:
      if (lookahead == '}') ADVANCE(50);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(5);
      END_STATE();
    case 7:
      if (lookahead == '}') ADVANCE(50);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(6);
      END_STATE();
    case 8:
      if (lookahead == '}') ADVANCE(50);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(7);
      END_STATE();
    case 9:
      if (lookahead == '}') ADVANCE(50);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(8);
      END_STATE();
    case 10:
      if (lookahead == '}') ADVANCE(50);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(9);
      END_STATE();
    case 11:
      if (lookahead == '"' ||
          lookahead == '\\' ||
          lookahead == 'n' ||
          lookahead == 'r' ||
          lookahead == 't') ADVANCE(50);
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
      if (lookahead == '"') ADVANCE(48);
      if (lookahead == '#') ADVANCE(46);
      if (lookahead == '%') ADVANCE(45);
      if (lookahead == '\'') ADVANCE(41);
      if (lookahead == '(') ADVANCE(35);
      if (lookahead == '-') ADVANCE(27);
      if (lookahead == '.') ADVANCE(28);
      if (lookahead == '0') ADVANCE(55);
      if (lookahead == ';') ADVANCE(33);
      if (lookahead == '[') ADVANCE(37);
      if (lookahead == '`') ADVANCE(42);
      if (lookahead == '{') ADVANCE(39);
      if (lookahead == '~') ADVANCE(44);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(56);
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
      if (lookahead == '0') ADVANCE(51);
      if (lookahead == ')' ||
          lookahead == '[' ||
          lookahead == ']' ||
          lookahead == '{' ||
          lookahead == '}') ADVANCE(26);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(52);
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
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(61);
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
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(60);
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
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(61);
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
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(57);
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
      if (lookahead == '0') ADVANCE(55);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(56);
      if (!aux_sym__command_argument_token1_character_set_1(lookahead)) ADVANCE(29);
      END_STATE();
    case 28:
      ACCEPT_TOKEN(aux_sym__command_argument_token1);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(64);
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
          lookahead != ';') ADVANCE(80);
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
      ACCEPT_TOKEN(anon_sym_POUND);
      END_STATE();
    case 47:
      ACCEPT_TOKEN(aux_sym_m_dispatch_token1);
      if (!aux_sym_m_dispatch_token1_character_set_2(lookahead)) ADVANCE(47);
      END_STATE();
    case 48:
      ACCEPT_TOKEN(anon_sym_DQUOTE);
      END_STATE();
    case 49:
      ACCEPT_TOKEN(sym_string_text);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != '"' &&
          lookahead != '\\') ADVANCE(49);
      END_STATE();
    case 50:
      ACCEPT_TOKEN(sym_string_escape);
      END_STATE();
    case 51:
      ACCEPT_TOKEN(sym_int);
      if (lookahead == '%') ADVANCE(66);
      if (lookahead == '.') ADVANCE(60);
      if (lookahead == 'x') ADVANCE(24);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(21);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(52);
      END_STATE();
    case 52:
      ACCEPT_TOKEN(sym_int);
      if (lookahead == '%') ADVANCE(66);
      if (lookahead == '.') ADVANCE(60);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(21);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(52);
      END_STATE();
    case 53:
      ACCEPT_TOKEN(sym_int);
      if (lookahead == '%') ADVANCE(67);
      if (lookahead == '.') ADVANCE(62);
      if (lookahead == 'x') ADVANCE(71);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(69);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(54);
      if (!aux_sym_m_dispatch_token1_character_set_2(lookahead)) ADVANCE(72);
      END_STATE();
    case 54:
      ACCEPT_TOKEN(sym_int);
      if (lookahead == '%') ADVANCE(67);
      if (lookahead == '.') ADVANCE(62);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(69);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(54);
      if (!aux_sym_m_dispatch_token1_character_set_2(lookahead)) ADVANCE(72);
      END_STATE();
    case 55:
      ACCEPT_TOKEN(sym_int);
      if (lookahead == '%') ADVANCE(68);
      if (lookahead == '.') ADVANCE(64);
      if (lookahead == 'x') ADVANCE(75);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(73);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(56);
      if (!aux_sym__command_argument_token1_character_set_1(lookahead)) ADVANCE(76);
      END_STATE();
    case 56:
      ACCEPT_TOKEN(sym_int);
      if (lookahead == '%') ADVANCE(68);
      if (lookahead == '.') ADVANCE(64);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(73);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(56);
      if (!aux_sym__command_argument_token1_character_set_1(lookahead)) ADVANCE(76);
      END_STATE();
    case 57:
      ACCEPT_TOKEN(sym_hex);
      if (lookahead == '%') ADVANCE(66);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(57);
      END_STATE();
    case 58:
      ACCEPT_TOKEN(sym_hex);
      if (lookahead == '%') ADVANCE(67);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(58);
      if (!aux_sym_m_dispatch_token1_character_set_2(lookahead)) ADVANCE(72);
      END_STATE();
    case 59:
      ACCEPT_TOKEN(sym_hex);
      if (lookahead == '%') ADVANCE(68);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(59);
      if (!aux_sym__command_argument_token1_character_set_1(lookahead)) ADVANCE(76);
      END_STATE();
    case 60:
      ACCEPT_TOKEN(sym_float);
      if (lookahead == '%') ADVANCE(66);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(21);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(60);
      END_STATE();
    case 61:
      ACCEPT_TOKEN(sym_float);
      if (lookahead == '%') ADVANCE(66);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(61);
      END_STATE();
    case 62:
      ACCEPT_TOKEN(sym_float);
      if (lookahead == '%') ADVANCE(67);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(69);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(62);
      if (!aux_sym_m_dispatch_token1_character_set_2(lookahead)) ADVANCE(72);
      END_STATE();
    case 63:
      ACCEPT_TOKEN(sym_float);
      if (lookahead == '%') ADVANCE(67);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(63);
      if (!aux_sym_m_dispatch_token1_character_set_2(lookahead)) ADVANCE(72);
      END_STATE();
    case 64:
      ACCEPT_TOKEN(sym_float);
      if (lookahead == '%') ADVANCE(68);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(73);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(64);
      if (!aux_sym__command_argument_token1_character_set_1(lookahead)) ADVANCE(76);
      END_STATE();
    case 65:
      ACCEPT_TOKEN(sym_float);
      if (lookahead == '%') ADVANCE(68);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(65);
      if (!aux_sym__command_argument_token1_character_set_1(lookahead)) ADVANCE(76);
      END_STATE();
    case 66:
      ACCEPT_TOKEN(sym_percent);
      END_STATE();
    case 67:
      ACCEPT_TOKEN(sym_percent);
      if (!aux_sym_m_dispatch_token1_character_set_2(lookahead)) ADVANCE(72);
      END_STATE();
    case 68:
      ACCEPT_TOKEN(sym_percent);
      if (!aux_sym__command_argument_token1_character_set_1(lookahead)) ADVANCE(76);
      END_STATE();
    case 69:
      ACCEPT_TOKEN(sym_number_word);
      if (lookahead == '+' ||
          lookahead == '-') ADVANCE(70);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(63);
      if (!aux_sym_m_dispatch_token1_character_set_2(lookahead)) ADVANCE(72);
      END_STATE();
    case 70:
      ACCEPT_TOKEN(sym_number_word);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(63);
      if (!aux_sym_m_dispatch_token1_character_set_2(lookahead)) ADVANCE(72);
      END_STATE();
    case 71:
      ACCEPT_TOKEN(sym_number_word);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(58);
      if (!aux_sym_m_dispatch_token1_character_set_2(lookahead)) ADVANCE(72);
      END_STATE();
    case 72:
      ACCEPT_TOKEN(sym_number_word);
      if (!aux_sym_m_dispatch_token1_character_set_2(lookahead)) ADVANCE(72);
      END_STATE();
    case 73:
      ACCEPT_TOKEN(sym_command_number_word);
      if (lookahead == '+' ||
          lookahead == '-') ADVANCE(74);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(65);
      if (!aux_sym__command_argument_token1_character_set_1(lookahead)) ADVANCE(76);
      END_STATE();
    case 74:
      ACCEPT_TOKEN(sym_command_number_word);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(65);
      if (!aux_sym__command_argument_token1_character_set_1(lookahead)) ADVANCE(76);
      END_STATE();
    case 75:
      ACCEPT_TOKEN(sym_command_number_word);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(59);
      if (!aux_sym__command_argument_token1_character_set_1(lookahead)) ADVANCE(76);
      END_STATE();
    case 76:
      ACCEPT_TOKEN(sym_command_number_word);
      if (!aux_sym__command_argument_token1_character_set_1(lookahead)) ADVANCE(76);
      END_STATE();
    case 77:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == '.') ADVANCE(78);
      if (lookahead == '0') ADVANCE(53);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(54);
      if (!aux_sym_m_dispatch_token1_character_set_2(lookahead)) ADVANCE(79);
      END_STATE();
    case 78:
      ACCEPT_TOKEN(sym_identifier);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(62);
      if (!aux_sym_m_dispatch_token1_character_set_2(lookahead)) ADVANCE(79);
      END_STATE();
    case 79:
      ACCEPT_TOKEN(sym_identifier);
      if (!aux_sym_m_dispatch_token1_character_set_2(lookahead)) ADVANCE(79);
      END_STATE();
    case 80:
      ACCEPT_TOKEN(sym_command_identifier);
      if (!aux_sym_m_dispatch_token1_character_set_2(lookahead)) ADVANCE(80);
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
  [58] = {.lex_state = 14},
  [59] = {.lex_state = 14},
  [60] = {.lex_state = 14},
  [61] = {.lex_state = 14},
  [62] = {.lex_state = 14},
  [63] = {.lex_state = 14},
  [64] = {.lex_state = 13},
  [65] = {.lex_state = 15},
  [66] = {.lex_state = 15},
  [67] = {.lex_state = 13},
  [68] = {.lex_state = 15},
  [69] = {.lex_state = 15},
  [70] = {.lex_state = 2},
  [71] = {.lex_state = 2},
  [72] = {.lex_state = 2},
  [73] = {.lex_state = 2},
  [74] = {.lex_state = 2},
  [75] = {.lex_state = 0},
  [76] = {.lex_state = 0},
  [77] = {.lex_state = 3},
  [78] = {.lex_state = 3},
  [79] = {.lex_state = 0},
  [80] = {.lex_state = 0},
  [81] = {.lex_state = 0},
  [82] = {.lex_state = 0},
  [83] = {.lex_state = 0},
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
    [anon_sym_POUND] = ACTIONS(1),
    [anon_sym_DQUOTE] = ACTIONS(1),
    [sym_int] = ACTIONS(1),
    [sym_hex] = ACTIONS(1),
    [sym_float] = ACTIONS(1),
    [sym_percent] = ACTIONS(1),
    [sym_identifier] = ACTIONS(1),
  },
  [1] = {
    [sym_source_file] = STATE(83),
    [sym__line] = STATE(80),
    [sym__text] = STATE(66),
    [sym_command] = STATE(80),
    [sym_list] = STATE(66),
    [aux_sym_source_file_repeat1] = STATE(79),
    [aux_sym__line_repeat1] = STATE(66),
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
    [sym_list] = STATE(42),
    [sym_bracket_list] = STATE(42),
    [sym_map] = STATE(42),
    [sym_expression] = STATE(2),
    [sym_reader_macro] = STATE(42),
    [sym_m_quote] = STATE(41),
    [sym_m_quasiquote] = STATE(41),
    [sym_m_unquote_splicing] = STATE(41),
    [sym_m_unquote] = STATE(41),
    [sym_m_get] = STATE(41),
    [sym_m_dispatch] = STATE(41),
    [sym_string] = STATE(42),
    [sym_number] = STATE(42),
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
    [anon_sym_POUND] = ACTIONS(46),
    [anon_sym_DQUOTE] = ACTIONS(49),
    [sym_int] = ACTIONS(52),
    [sym_hex] = ACTIONS(52),
    [sym_float] = ACTIONS(52),
    [sym_percent] = ACTIONS(55),
    [sym_number_word] = ACTIONS(55),
    [sym_identifier] = ACTIONS(55),
  },
  [3] = {
    [sym__list_item] = STATE(14),
    [sym_list] = STATE(42),
    [sym_bracket_list] = STATE(42),
    [sym_map] = STATE(42),
    [sym_expression] = STATE(14),
    [sym_reader_macro] = STATE(42),
    [sym_m_quote] = STATE(41),
    [sym_m_quasiquote] = STATE(41),
    [sym_m_unquote_splicing] = STATE(41),
    [sym_m_unquote] = STATE(41),
    [sym_m_get] = STATE(41),
    [sym_m_dispatch] = STATE(41),
    [sym_string] = STATE(42),
    [sym_number] = STATE(42),
    [aux_sym_list_repeat1] = STATE(14),
    [aux_sym__line_token1] = ACTIONS(58),
    [sym_newline] = ACTIONS(58),
    [sym_comment] = ACTIONS(58),
    [anon_sym_LPAREN] = ACTIONS(60),
    [anon_sym_LBRACK] = ACTIONS(62),
    [anon_sym_LBRACE] = ACTIONS(64),
    [anon_sym_RBRACE] = ACTIONS(66),
    [anon_sym_SQUOTE] = ACTIONS(68),
    [anon_sym_BQUOTE] = ACTIONS(70),
    [anon_sym_TILDE_AT] = ACTIONS(72),
    [anon_sym_TILDE] = ACTIONS(74),
    [anon_sym_PERCENT] = ACTIONS(76),
    [anon_sym_POUND] = ACTIONS(78),
    [anon_sym_DQUOTE] = ACTIONS(80),
    [sym_int] = ACTIONS(82),
    [sym_hex] = ACTIONS(82),
    [sym_float] = ACTIONS(82),
    [sym_percent] = ACTIONS(84),
    [sym_number_word] = ACTIONS(84),
    [sym_identifier] = ACTIONS(84),
  },
  [4] = {
    [sym__list_item] = STATE(11),
    [sym_list] = STATE(42),
    [sym_bracket_list] = STATE(42),
    [sym_map] = STATE(42),
    [sym_expression] = STATE(11),
    [sym_reader_macro] = STATE(42),
    [sym_m_quote] = STATE(41),
    [sym_m_quasiquote] = STATE(41),
    [sym_m_unquote_splicing] = STATE(41),
    [sym_m_unquote] = STATE(41),
    [sym_m_get] = STATE(41),
    [sym_m_dispatch] = STATE(41),
    [sym_string] = STATE(42),
    [sym_number] = STATE(42),
    [aux_sym_list_repeat1] = STATE(11),
    [aux_sym__line_token1] = ACTIONS(86),
    [sym_newline] = ACTIONS(86),
    [sym_comment] = ACTIONS(86),
    [anon_sym_LPAREN] = ACTIONS(60),
    [anon_sym_RPAREN] = ACTIONS(88),
    [anon_sym_LBRACK] = ACTIONS(62),
    [anon_sym_LBRACE] = ACTIONS(64),
    [anon_sym_SQUOTE] = ACTIONS(68),
    [anon_sym_BQUOTE] = ACTIONS(70),
    [anon_sym_TILDE_AT] = ACTIONS(72),
    [anon_sym_TILDE] = ACTIONS(74),
    [anon_sym_PERCENT] = ACTIONS(76),
    [anon_sym_POUND] = ACTIONS(78),
    [anon_sym_DQUOTE] = ACTIONS(80),
    [sym_int] = ACTIONS(82),
    [sym_hex] = ACTIONS(82),
    [sym_float] = ACTIONS(82),
    [sym_percent] = ACTIONS(84),
    [sym_number_word] = ACTIONS(84),
    [sym_identifier] = ACTIONS(84),
  },
  [5] = {
    [sym__list_item] = STATE(12),
    [sym_list] = STATE(42),
    [sym_bracket_list] = STATE(42),
    [sym_map] = STATE(42),
    [sym_expression] = STATE(12),
    [sym_reader_macro] = STATE(42),
    [sym_m_quote] = STATE(41),
    [sym_m_quasiquote] = STATE(41),
    [sym_m_unquote_splicing] = STATE(41),
    [sym_m_unquote] = STATE(41),
    [sym_m_get] = STATE(41),
    [sym_m_dispatch] = STATE(41),
    [sym_string] = STATE(42),
    [sym_number] = STATE(42),
    [aux_sym_list_repeat1] = STATE(12),
    [aux_sym__line_token1] = ACTIONS(90),
    [sym_newline] = ACTIONS(90),
    [sym_comment] = ACTIONS(90),
    [anon_sym_LPAREN] = ACTIONS(60),
    [anon_sym_RPAREN] = ACTIONS(92),
    [anon_sym_LBRACK] = ACTIONS(62),
    [anon_sym_LBRACE] = ACTIONS(64),
    [anon_sym_SQUOTE] = ACTIONS(68),
    [anon_sym_BQUOTE] = ACTIONS(70),
    [anon_sym_TILDE_AT] = ACTIONS(72),
    [anon_sym_TILDE] = ACTIONS(74),
    [anon_sym_PERCENT] = ACTIONS(76),
    [anon_sym_POUND] = ACTIONS(78),
    [anon_sym_DQUOTE] = ACTIONS(80),
    [sym_int] = ACTIONS(82),
    [sym_hex] = ACTIONS(82),
    [sym_float] = ACTIONS(82),
    [sym_percent] = ACTIONS(84),
    [sym_number_word] = ACTIONS(84),
    [sym_identifier] = ACTIONS(84),
  },
  [6] = {
    [sym__list_item] = STATE(10),
    [sym_list] = STATE(42),
    [sym_bracket_list] = STATE(42),
    [sym_map] = STATE(42),
    [sym_expression] = STATE(10),
    [sym_reader_macro] = STATE(42),
    [sym_m_quote] = STATE(41),
    [sym_m_quasiquote] = STATE(41),
    [sym_m_unquote_splicing] = STATE(41),
    [sym_m_unquote] = STATE(41),
    [sym_m_get] = STATE(41),
    [sym_m_dispatch] = STATE(41),
    [sym_string] = STATE(42),
    [sym_number] = STATE(42),
    [aux_sym_list_repeat1] = STATE(10),
    [aux_sym__line_token1] = ACTIONS(94),
    [sym_newline] = ACTIONS(94),
    [sym_comment] = ACTIONS(94),
    [anon_sym_LPAREN] = ACTIONS(60),
    [anon_sym_LBRACK] = ACTIONS(62),
    [anon_sym_RBRACK] = ACTIONS(96),
    [anon_sym_LBRACE] = ACTIONS(64),
    [anon_sym_SQUOTE] = ACTIONS(68),
    [anon_sym_BQUOTE] = ACTIONS(70),
    [anon_sym_TILDE_AT] = ACTIONS(72),
    [anon_sym_TILDE] = ACTIONS(74),
    [anon_sym_PERCENT] = ACTIONS(76),
    [anon_sym_POUND] = ACTIONS(78),
    [anon_sym_DQUOTE] = ACTIONS(80),
    [sym_int] = ACTIONS(82),
    [sym_hex] = ACTIONS(82),
    [sym_float] = ACTIONS(82),
    [sym_percent] = ACTIONS(84),
    [sym_number_word] = ACTIONS(84),
    [sym_identifier] = ACTIONS(84),
  },
  [7] = {
    [sym__list_item] = STATE(2),
    [sym_list] = STATE(42),
    [sym_bracket_list] = STATE(42),
    [sym_map] = STATE(42),
    [sym_expression] = STATE(2),
    [sym_reader_macro] = STATE(42),
    [sym_m_quote] = STATE(41),
    [sym_m_quasiquote] = STATE(41),
    [sym_m_unquote_splicing] = STATE(41),
    [sym_m_unquote] = STATE(41),
    [sym_m_get] = STATE(41),
    [sym_m_dispatch] = STATE(41),
    [sym_string] = STATE(42),
    [sym_number] = STATE(42),
    [aux_sym_list_repeat1] = STATE(2),
    [aux_sym__line_token1] = ACTIONS(98),
    [sym_newline] = ACTIONS(98),
    [sym_comment] = ACTIONS(98),
    [anon_sym_LPAREN] = ACTIONS(60),
    [anon_sym_RPAREN] = ACTIONS(100),
    [anon_sym_LBRACK] = ACTIONS(62),
    [anon_sym_LBRACE] = ACTIONS(64),
    [anon_sym_SQUOTE] = ACTIONS(68),
    [anon_sym_BQUOTE] = ACTIONS(70),
    [anon_sym_TILDE_AT] = ACTIONS(72),
    [anon_sym_TILDE] = ACTIONS(74),
    [anon_sym_PERCENT] = ACTIONS(76),
    [anon_sym_POUND] = ACTIONS(78),
    [anon_sym_DQUOTE] = ACTIONS(80),
    [sym_int] = ACTIONS(82),
    [sym_hex] = ACTIONS(82),
    [sym_float] = ACTIONS(82),
    [sym_percent] = ACTIONS(84),
    [sym_number_word] = ACTIONS(84),
    [sym_identifier] = ACTIONS(84),
  },
  [8] = {
    [sym__list_item] = STATE(7),
    [sym_list] = STATE(42),
    [sym_bracket_list] = STATE(42),
    [sym_map] = STATE(42),
    [sym_expression] = STATE(7),
    [sym_reader_macro] = STATE(42),
    [sym_m_quote] = STATE(41),
    [sym_m_quasiquote] = STATE(41),
    [sym_m_unquote_splicing] = STATE(41),
    [sym_m_unquote] = STATE(41),
    [sym_m_get] = STATE(41),
    [sym_m_dispatch] = STATE(41),
    [sym_string] = STATE(42),
    [sym_number] = STATE(42),
    [aux_sym_list_repeat1] = STATE(7),
    [aux_sym__line_token1] = ACTIONS(102),
    [sym_newline] = ACTIONS(102),
    [sym_comment] = ACTIONS(102),
    [anon_sym_LPAREN] = ACTIONS(60),
    [anon_sym_RPAREN] = ACTIONS(104),
    [anon_sym_LBRACK] = ACTIONS(62),
    [anon_sym_LBRACE] = ACTIONS(64),
    [anon_sym_SQUOTE] = ACTIONS(68),
    [anon_sym_BQUOTE] = ACTIONS(70),
    [anon_sym_TILDE_AT] = ACTIONS(72),
    [anon_sym_TILDE] = ACTIONS(74),
    [anon_sym_PERCENT] = ACTIONS(76),
    [anon_sym_POUND] = ACTIONS(78),
    [anon_sym_DQUOTE] = ACTIONS(80),
    [sym_int] = ACTIONS(82),
    [sym_hex] = ACTIONS(82),
    [sym_float] = ACTIONS(82),
    [sym_percent] = ACTIONS(84),
    [sym_number_word] = ACTIONS(84),
    [sym_identifier] = ACTIONS(84),
  },
  [9] = {
    [sym__list_item] = STATE(2),
    [sym_list] = STATE(42),
    [sym_bracket_list] = STATE(42),
    [sym_map] = STATE(42),
    [sym_expression] = STATE(2),
    [sym_reader_macro] = STATE(42),
    [sym_m_quote] = STATE(41),
    [sym_m_quasiquote] = STATE(41),
    [sym_m_unquote_splicing] = STATE(41),
    [sym_m_unquote] = STATE(41),
    [sym_m_get] = STATE(41),
    [sym_m_dispatch] = STATE(41),
    [sym_string] = STATE(42),
    [sym_number] = STATE(42),
    [aux_sym_list_repeat1] = STATE(2),
    [aux_sym__line_token1] = ACTIONS(98),
    [sym_newline] = ACTIONS(98),
    [sym_comment] = ACTIONS(98),
    [anon_sym_LPAREN] = ACTIONS(60),
    [anon_sym_LBRACK] = ACTIONS(62),
    [anon_sym_LBRACE] = ACTIONS(64),
    [anon_sym_RBRACE] = ACTIONS(106),
    [anon_sym_SQUOTE] = ACTIONS(68),
    [anon_sym_BQUOTE] = ACTIONS(70),
    [anon_sym_TILDE_AT] = ACTIONS(72),
    [anon_sym_TILDE] = ACTIONS(74),
    [anon_sym_PERCENT] = ACTIONS(76),
    [anon_sym_POUND] = ACTIONS(78),
    [anon_sym_DQUOTE] = ACTIONS(80),
    [sym_int] = ACTIONS(82),
    [sym_hex] = ACTIONS(82),
    [sym_float] = ACTIONS(82),
    [sym_percent] = ACTIONS(84),
    [sym_number_word] = ACTIONS(84),
    [sym_identifier] = ACTIONS(84),
  },
  [10] = {
    [sym__list_item] = STATE(2),
    [sym_list] = STATE(42),
    [sym_bracket_list] = STATE(42),
    [sym_map] = STATE(42),
    [sym_expression] = STATE(2),
    [sym_reader_macro] = STATE(42),
    [sym_m_quote] = STATE(41),
    [sym_m_quasiquote] = STATE(41),
    [sym_m_unquote_splicing] = STATE(41),
    [sym_m_unquote] = STATE(41),
    [sym_m_get] = STATE(41),
    [sym_m_dispatch] = STATE(41),
    [sym_string] = STATE(42),
    [sym_number] = STATE(42),
    [aux_sym_list_repeat1] = STATE(2),
    [aux_sym__line_token1] = ACTIONS(98),
    [sym_newline] = ACTIONS(98),
    [sym_comment] = ACTIONS(98),
    [anon_sym_LPAREN] = ACTIONS(60),
    [anon_sym_LBRACK] = ACTIONS(62),
    [anon_sym_RBRACK] = ACTIONS(108),
    [anon_sym_LBRACE] = ACTIONS(64),
    [anon_sym_SQUOTE] = ACTIONS(68),
    [anon_sym_BQUOTE] = ACTIONS(70),
    [anon_sym_TILDE_AT] = ACTIONS(72),
    [anon_sym_TILDE] = ACTIONS(74),
    [anon_sym_PERCENT] = ACTIONS(76),
    [anon_sym_POUND] = ACTIONS(78),
    [anon_sym_DQUOTE] = ACTIONS(80),
    [sym_int] = ACTIONS(82),
    [sym_hex] = ACTIONS(82),
    [sym_float] = ACTIONS(82),
    [sym_percent] = ACTIONS(84),
    [sym_number_word] = ACTIONS(84),
    [sym_identifier] = ACTIONS(84),
  },
  [11] = {
    [sym__list_item] = STATE(2),
    [sym_list] = STATE(42),
    [sym_bracket_list] = STATE(42),
    [sym_map] = STATE(42),
    [sym_expression] = STATE(2),
    [sym_reader_macro] = STATE(42),
    [sym_m_quote] = STATE(41),
    [sym_m_quasiquote] = STATE(41),
    [sym_m_unquote_splicing] = STATE(41),
    [sym_m_unquote] = STATE(41),
    [sym_m_get] = STATE(41),
    [sym_m_dispatch] = STATE(41),
    [sym_string] = STATE(42),
    [sym_number] = STATE(42),
    [aux_sym_list_repeat1] = STATE(2),
    [aux_sym__line_token1] = ACTIONS(98),
    [sym_newline] = ACTIONS(98),
    [sym_comment] = ACTIONS(98),
    [anon_sym_LPAREN] = ACTIONS(60),
    [anon_sym_RPAREN] = ACTIONS(110),
    [anon_sym_LBRACK] = ACTIONS(62),
    [anon_sym_LBRACE] = ACTIONS(64),
    [anon_sym_SQUOTE] = ACTIONS(68),
    [anon_sym_BQUOTE] = ACTIONS(70),
    [anon_sym_TILDE_AT] = ACTIONS(72),
    [anon_sym_TILDE] = ACTIONS(74),
    [anon_sym_PERCENT] = ACTIONS(76),
    [anon_sym_POUND] = ACTIONS(78),
    [anon_sym_DQUOTE] = ACTIONS(80),
    [sym_int] = ACTIONS(82),
    [sym_hex] = ACTIONS(82),
    [sym_float] = ACTIONS(82),
    [sym_percent] = ACTIONS(84),
    [sym_number_word] = ACTIONS(84),
    [sym_identifier] = ACTIONS(84),
  },
  [12] = {
    [sym__list_item] = STATE(2),
    [sym_list] = STATE(42),
    [sym_bracket_list] = STATE(42),
    [sym_map] = STATE(42),
    [sym_expression] = STATE(2),
    [sym_reader_macro] = STATE(42),
    [sym_m_quote] = STATE(41),
    [sym_m_quasiquote] = STATE(41),
    [sym_m_unquote_splicing] = STATE(41),
    [sym_m_unquote] = STATE(41),
    [sym_m_get] = STATE(41),
    [sym_m_dispatch] = STATE(41),
    [sym_string] = STATE(42),
    [sym_number] = STATE(42),
    [aux_sym_list_repeat1] = STATE(2),
    [aux_sym__line_token1] = ACTIONS(98),
    [sym_newline] = ACTIONS(98),
    [sym_comment] = ACTIONS(98),
    [anon_sym_LPAREN] = ACTIONS(60),
    [anon_sym_RPAREN] = ACTIONS(112),
    [anon_sym_LBRACK] = ACTIONS(62),
    [anon_sym_LBRACE] = ACTIONS(64),
    [anon_sym_SQUOTE] = ACTIONS(68),
    [anon_sym_BQUOTE] = ACTIONS(70),
    [anon_sym_TILDE_AT] = ACTIONS(72),
    [anon_sym_TILDE] = ACTIONS(74),
    [anon_sym_PERCENT] = ACTIONS(76),
    [anon_sym_POUND] = ACTIONS(78),
    [anon_sym_DQUOTE] = ACTIONS(80),
    [sym_int] = ACTIONS(82),
    [sym_hex] = ACTIONS(82),
    [sym_float] = ACTIONS(82),
    [sym_percent] = ACTIONS(84),
    [sym_number_word] = ACTIONS(84),
    [sym_identifier] = ACTIONS(84),
  },
  [13] = {
    [sym__list_item] = STATE(15),
    [sym_list] = STATE(42),
    [sym_bracket_list] = STATE(42),
    [sym_map] = STATE(42),
    [sym_expression] = STATE(15),
    [sym_reader_macro] = STATE(42),
    [sym_m_quote] = STATE(41),
    [sym_m_quasiquote] = STATE(41),
    [sym_m_unquote_splicing] = STATE(41),
    [sym_m_unquote] = STATE(41),
    [sym_m_get] = STATE(41),
    [sym_m_dispatch] = STATE(41),
    [sym_string] = STATE(42),
    [sym_number] = STATE(42),
    [aux_sym_list_repeat1] = STATE(15),
    [aux_sym__line_token1] = ACTIONS(114),
    [sym_newline] = ACTIONS(114),
    [sym_comment] = ACTIONS(114),
    [anon_sym_LPAREN] = ACTIONS(60),
    [anon_sym_LBRACK] = ACTIONS(62),
    [anon_sym_RBRACK] = ACTIONS(116),
    [anon_sym_LBRACE] = ACTIONS(64),
    [anon_sym_SQUOTE] = ACTIONS(68),
    [anon_sym_BQUOTE] = ACTIONS(70),
    [anon_sym_TILDE_AT] = ACTIONS(72),
    [anon_sym_TILDE] = ACTIONS(74),
    [anon_sym_PERCENT] = ACTIONS(76),
    [anon_sym_POUND] = ACTIONS(78),
    [anon_sym_DQUOTE] = ACTIONS(80),
    [sym_int] = ACTIONS(82),
    [sym_hex] = ACTIONS(82),
    [sym_float] = ACTIONS(82),
    [sym_percent] = ACTIONS(84),
    [sym_number_word] = ACTIONS(84),
    [sym_identifier] = ACTIONS(84),
  },
  [14] = {
    [sym__list_item] = STATE(2),
    [sym_list] = STATE(42),
    [sym_bracket_list] = STATE(42),
    [sym_map] = STATE(42),
    [sym_expression] = STATE(2),
    [sym_reader_macro] = STATE(42),
    [sym_m_quote] = STATE(41),
    [sym_m_quasiquote] = STATE(41),
    [sym_m_unquote_splicing] = STATE(41),
    [sym_m_unquote] = STATE(41),
    [sym_m_get] = STATE(41),
    [sym_m_dispatch] = STATE(41),
    [sym_string] = STATE(42),
    [sym_number] = STATE(42),
    [aux_sym_list_repeat1] = STATE(2),
    [aux_sym__line_token1] = ACTIONS(98),
    [sym_newline] = ACTIONS(98),
    [sym_comment] = ACTIONS(98),
    [anon_sym_LPAREN] = ACTIONS(60),
    [anon_sym_LBRACK] = ACTIONS(62),
    [anon_sym_LBRACE] = ACTIONS(64),
    [anon_sym_RBRACE] = ACTIONS(118),
    [anon_sym_SQUOTE] = ACTIONS(68),
    [anon_sym_BQUOTE] = ACTIONS(70),
    [anon_sym_TILDE_AT] = ACTIONS(72),
    [anon_sym_TILDE] = ACTIONS(74),
    [anon_sym_PERCENT] = ACTIONS(76),
    [anon_sym_POUND] = ACTIONS(78),
    [anon_sym_DQUOTE] = ACTIONS(80),
    [sym_int] = ACTIONS(82),
    [sym_hex] = ACTIONS(82),
    [sym_float] = ACTIONS(82),
    [sym_percent] = ACTIONS(84),
    [sym_number_word] = ACTIONS(84),
    [sym_identifier] = ACTIONS(84),
  },
  [15] = {
    [sym__list_item] = STATE(2),
    [sym_list] = STATE(42),
    [sym_bracket_list] = STATE(42),
    [sym_map] = STATE(42),
    [sym_expression] = STATE(2),
    [sym_reader_macro] = STATE(42),
    [sym_m_quote] = STATE(41),
    [sym_m_quasiquote] = STATE(41),
    [sym_m_unquote_splicing] = STATE(41),
    [sym_m_unquote] = STATE(41),
    [sym_m_get] = STATE(41),
    [sym_m_dispatch] = STATE(41),
    [sym_string] = STATE(42),
    [sym_number] = STATE(42),
    [aux_sym_list_repeat1] = STATE(2),
    [aux_sym__line_token1] = ACTIONS(98),
    [sym_newline] = ACTIONS(98),
    [sym_comment] = ACTIONS(98),
    [anon_sym_LPAREN] = ACTIONS(60),
    [anon_sym_LBRACK] = ACTIONS(62),
    [anon_sym_RBRACK] = ACTIONS(120),
    [anon_sym_LBRACE] = ACTIONS(64),
    [anon_sym_SQUOTE] = ACTIONS(68),
    [anon_sym_BQUOTE] = ACTIONS(70),
    [anon_sym_TILDE_AT] = ACTIONS(72),
    [anon_sym_TILDE] = ACTIONS(74),
    [anon_sym_PERCENT] = ACTIONS(76),
    [anon_sym_POUND] = ACTIONS(78),
    [anon_sym_DQUOTE] = ACTIONS(80),
    [sym_int] = ACTIONS(82),
    [sym_hex] = ACTIONS(82),
    [sym_float] = ACTIONS(82),
    [sym_percent] = ACTIONS(84),
    [sym_number_word] = ACTIONS(84),
    [sym_identifier] = ACTIONS(84),
  },
  [16] = {
    [sym__list_item] = STATE(9),
    [sym_list] = STATE(42),
    [sym_bracket_list] = STATE(42),
    [sym_map] = STATE(42),
    [sym_expression] = STATE(9),
    [sym_reader_macro] = STATE(42),
    [sym_m_quote] = STATE(41),
    [sym_m_quasiquote] = STATE(41),
    [sym_m_unquote_splicing] = STATE(41),
    [sym_m_unquote] = STATE(41),
    [sym_m_get] = STATE(41),
    [sym_m_dispatch] = STATE(41),
    [sym_string] = STATE(42),
    [sym_number] = STATE(42),
    [aux_sym_list_repeat1] = STATE(9),
    [aux_sym__line_token1] = ACTIONS(122),
    [sym_newline] = ACTIONS(122),
    [sym_comment] = ACTIONS(122),
    [anon_sym_LPAREN] = ACTIONS(60),
    [anon_sym_LBRACK] = ACTIONS(62),
    [anon_sym_LBRACE] = ACTIONS(64),
    [anon_sym_RBRACE] = ACTIONS(124),
    [anon_sym_SQUOTE] = ACTIONS(68),
    [anon_sym_BQUOTE] = ACTIONS(70),
    [anon_sym_TILDE_AT] = ACTIONS(72),
    [anon_sym_TILDE] = ACTIONS(74),
    [anon_sym_PERCENT] = ACTIONS(76),
    [anon_sym_POUND] = ACTIONS(78),
    [anon_sym_DQUOTE] = ACTIONS(80),
    [sym_int] = ACTIONS(82),
    [sym_hex] = ACTIONS(82),
    [sym_float] = ACTIONS(82),
    [sym_percent] = ACTIONS(84),
    [sym_number_word] = ACTIONS(84),
    [sym_identifier] = ACTIONS(84),
  },
  [17] = {
    [sym__command_argument] = STATE(17),
    [sym_list] = STATE(17),
    [sym_bracket_list] = STATE(17),
    [sym_map] = STATE(17),
    [sym_reader_macro] = STATE(17),
    [sym_m_quote] = STATE(49),
    [sym_m_quasiquote] = STATE(49),
    [sym_m_unquote_splicing] = STATE(49),
    [sym_m_unquote] = STATE(49),
    [sym_m_get] = STATE(49),
    [sym_m_dispatch] = STATE(49),
    [sym_string] = STATE(17),
    [sym_number] = STATE(17),
    [aux_sym_command_repeat1] = STATE(17),
    [ts_builtin_sym_end] = ACTIONS(126),
    [aux_sym__line_token1] = ACTIONS(128),
    [sym_newline] = ACTIONS(126),
    [aux_sym__command_argument_token1] = ACTIONS(131),
    [sym_comment] = ACTIONS(128),
    [anon_sym_LPAREN] = ACTIONS(134),
    [anon_sym_LBRACK] = ACTIONS(137),
    [anon_sym_LBRACE] = ACTIONS(140),
    [anon_sym_SQUOTE] = ACTIONS(143),
    [anon_sym_BQUOTE] = ACTIONS(146),
    [anon_sym_TILDE_AT] = ACTIONS(149),
    [anon_sym_TILDE] = ACTIONS(152),
    [anon_sym_PERCENT] = ACTIONS(155),
    [anon_sym_POUND] = ACTIONS(158),
    [anon_sym_DQUOTE] = ACTIONS(161),
    [sym_int] = ACTIONS(164),
    [sym_hex] = ACTIONS(164),
    [sym_float] = ACTIONS(164),
    [sym_percent] = ACTIONS(131),
    [sym_command_number_word] = ACTIONS(131),
  },
  [18] = {
    [sym__command_argument] = STATE(17),
    [sym_list] = STATE(17),
    [sym_bracket_list] = STATE(17),
    [sym_map] = STATE(17),
    [sym_reader_macro] = STATE(17),
    [sym_m_quote] = STATE(49),
    [sym_m_quasiquote] = STATE(49),
    [sym_m_unquote_splicing] = STATE(49),
    [sym_m_unquote] = STATE(49),
    [sym_m_get] = STATE(49),
    [sym_m_dispatch] = STATE(49),
    [sym_string] = STATE(17),
    [sym_number] = STATE(17),
    [aux_sym_command_repeat1] = STATE(17),
    [ts_builtin_sym_end] = ACTIONS(167),
    [aux_sym__line_token1] = ACTIONS(169),
    [sym_newline] = ACTIONS(167),
    [aux_sym__command_argument_token1] = ACTIONS(171),
    [sym_comment] = ACTIONS(169),
    [anon_sym_LPAREN] = ACTIONS(173),
    [anon_sym_LBRACK] = ACTIONS(175),
    [anon_sym_LBRACE] = ACTIONS(177),
    [anon_sym_SQUOTE] = ACTIONS(179),
    [anon_sym_BQUOTE] = ACTIONS(181),
    [anon_sym_TILDE_AT] = ACTIONS(183),
    [anon_sym_TILDE] = ACTIONS(185),
    [anon_sym_PERCENT] = ACTIONS(187),
    [anon_sym_POUND] = ACTIONS(189),
    [anon_sym_DQUOTE] = ACTIONS(191),
    [sym_int] = ACTIONS(193),
    [sym_hex] = ACTIONS(193),
    [sym_float] = ACTIONS(193),
    [sym_percent] = ACTIONS(171),
    [sym_command_number_word] = ACTIONS(171),
  },
  [19] = {
    [sym__command_argument] = STATE(18),
    [sym_list] = STATE(18),
    [sym_bracket_list] = STATE(18),
    [sym_map] = STATE(18),
    [sym_reader_macro] = STATE(18),
    [sym_m_quote] = STATE(49),
    [sym_m_quasiquote] = STATE(49),
    [sym_m_unquote_splicing] = STATE(49),
    [sym_m_unquote] = STATE(49),
    [sym_m_get] = STATE(49),
    [sym_m_dispatch] = STATE(49),
    [sym_string] = STATE(18),
    [sym_number] = STATE(18),
    [aux_sym_command_repeat1] = STATE(18),
    [ts_builtin_sym_end] = ACTIONS(195),
    [aux_sym__line_token1] = ACTIONS(197),
    [sym_newline] = ACTIONS(195),
    [aux_sym__command_argument_token1] = ACTIONS(199),
    [sym_comment] = ACTIONS(197),
    [anon_sym_LPAREN] = ACTIONS(173),
    [anon_sym_LBRACK] = ACTIONS(175),
    [anon_sym_LBRACE] = ACTIONS(177),
    [anon_sym_SQUOTE] = ACTIONS(179),
    [anon_sym_BQUOTE] = ACTIONS(181),
    [anon_sym_TILDE_AT] = ACTIONS(183),
    [anon_sym_TILDE] = ACTIONS(185),
    [anon_sym_PERCENT] = ACTIONS(187),
    [anon_sym_POUND] = ACTIONS(189),
    [anon_sym_DQUOTE] = ACTIONS(191),
    [sym_int] = ACTIONS(193),
    [sym_hex] = ACTIONS(193),
    [sym_float] = ACTIONS(193),
    [sym_percent] = ACTIONS(199),
    [sym_command_number_word] = ACTIONS(199),
  },
  [20] = {
    [sym_list] = STATE(42),
    [sym_bracket_list] = STATE(42),
    [sym_map] = STATE(42),
    [sym_expression] = STATE(36),
    [sym_reader_macro] = STATE(42),
    [sym_m_quote] = STATE(41),
    [sym_m_quasiquote] = STATE(41),
    [sym_m_unquote_splicing] = STATE(41),
    [sym_m_unquote] = STATE(41),
    [sym_m_get] = STATE(41),
    [sym_m_dispatch] = STATE(41),
    [sym_string] = STATE(42),
    [sym_number] = STATE(42),
    [anon_sym_LPAREN] = ACTIONS(60),
    [anon_sym_LBRACK] = ACTIONS(62),
    [anon_sym_LBRACE] = ACTIONS(64),
    [anon_sym_SQUOTE] = ACTIONS(68),
    [anon_sym_BQUOTE] = ACTIONS(70),
    [anon_sym_TILDE_AT] = ACTIONS(72),
    [anon_sym_TILDE] = ACTIONS(74),
    [anon_sym_PERCENT] = ACTIONS(76),
    [anon_sym_POUND] = ACTIONS(78),
    [anon_sym_DQUOTE] = ACTIONS(80),
    [sym_int] = ACTIONS(82),
    [sym_hex] = ACTIONS(82),
    [sym_float] = ACTIONS(82),
    [sym_percent] = ACTIONS(84),
    [sym_number_word] = ACTIONS(84),
    [sym_identifier] = ACTIONS(84),
  },
  [21] = {
    [sym_list] = STATE(42),
    [sym_bracket_list] = STATE(42),
    [sym_map] = STATE(42),
    [sym_expression] = STATE(37),
    [sym_reader_macro] = STATE(42),
    [sym_m_quote] = STATE(41),
    [sym_m_quasiquote] = STATE(41),
    [sym_m_unquote_splicing] = STATE(41),
    [sym_m_unquote] = STATE(41),
    [sym_m_get] = STATE(41),
    [sym_m_dispatch] = STATE(41),
    [sym_string] = STATE(42),
    [sym_number] = STATE(42),
    [anon_sym_LPAREN] = ACTIONS(60),
    [anon_sym_LBRACK] = ACTIONS(62),
    [anon_sym_LBRACE] = ACTIONS(64),
    [anon_sym_SQUOTE] = ACTIONS(68),
    [anon_sym_BQUOTE] = ACTIONS(70),
    [anon_sym_TILDE_AT] = ACTIONS(72),
    [anon_sym_TILDE] = ACTIONS(74),
    [anon_sym_PERCENT] = ACTIONS(76),
    [anon_sym_POUND] = ACTIONS(78),
    [anon_sym_DQUOTE] = ACTIONS(80),
    [sym_int] = ACTIONS(82),
    [sym_hex] = ACTIONS(82),
    [sym_float] = ACTIONS(82),
    [sym_percent] = ACTIONS(84),
    [sym_number_word] = ACTIONS(84),
    [sym_identifier] = ACTIONS(84),
  },
  [22] = {
    [sym_list] = STATE(42),
    [sym_bracket_list] = STATE(42),
    [sym_map] = STATE(42),
    [sym_expression] = STATE(38),
    [sym_reader_macro] = STATE(42),
    [sym_m_quote] = STATE(41),
    [sym_m_quasiquote] = STATE(41),
    [sym_m_unquote_splicing] = STATE(41),
    [sym_m_unquote] = STATE(41),
    [sym_m_get] = STATE(41),
    [sym_m_dispatch] = STATE(41),
    [sym_string] = STATE(42),
    [sym_number] = STATE(42),
    [anon_sym_LPAREN] = ACTIONS(60),
    [anon_sym_LBRACK] = ACTIONS(62),
    [anon_sym_LBRACE] = ACTIONS(64),
    [anon_sym_SQUOTE] = ACTIONS(68),
    [anon_sym_BQUOTE] = ACTIONS(70),
    [anon_sym_TILDE_AT] = ACTIONS(72),
    [anon_sym_TILDE] = ACTIONS(74),
    [anon_sym_PERCENT] = ACTIONS(76),
    [anon_sym_POUND] = ACTIONS(78),
    [anon_sym_DQUOTE] = ACTIONS(80),
    [sym_int] = ACTIONS(82),
    [sym_hex] = ACTIONS(82),
    [sym_float] = ACTIONS(82),
    [sym_percent] = ACTIONS(84),
    [sym_number_word] = ACTIONS(84),
    [sym_identifier] = ACTIONS(84),
  },
  [23] = {
    [sym_list] = STATE(48),
    [sym_bracket_list] = STATE(48),
    [sym_map] = STATE(48),
    [sym_expression] = STATE(55),
    [sym_reader_macro] = STATE(48),
    [sym_m_quote] = STATE(49),
    [sym_m_quasiquote] = STATE(49),
    [sym_m_unquote_splicing] = STATE(49),
    [sym_m_unquote] = STATE(49),
    [sym_m_get] = STATE(49),
    [sym_m_dispatch] = STATE(49),
    [sym_string] = STATE(48),
    [sym_number] = STATE(48),
    [anon_sym_LPAREN] = ACTIONS(173),
    [anon_sym_LBRACK] = ACTIONS(175),
    [anon_sym_LBRACE] = ACTIONS(177),
    [anon_sym_SQUOTE] = ACTIONS(179),
    [anon_sym_BQUOTE] = ACTIONS(181),
    [anon_sym_TILDE_AT] = ACTIONS(183),
    [anon_sym_TILDE] = ACTIONS(185),
    [anon_sym_PERCENT] = ACTIONS(187),
    [anon_sym_POUND] = ACTIONS(189),
    [anon_sym_DQUOTE] = ACTIONS(191),
    [sym_int] = ACTIONS(193),
    [sym_hex] = ACTIONS(193),
    [sym_float] = ACTIONS(193),
    [sym_percent] = ACTIONS(201),
    [sym_number_word] = ACTIONS(201),
    [sym_identifier] = ACTIONS(201),
  },
  [24] = {
    [sym_list] = STATE(48),
    [sym_bracket_list] = STATE(48),
    [sym_map] = STATE(48),
    [sym_expression] = STATE(54),
    [sym_reader_macro] = STATE(48),
    [sym_m_quote] = STATE(49),
    [sym_m_quasiquote] = STATE(49),
    [sym_m_unquote_splicing] = STATE(49),
    [sym_m_unquote] = STATE(49),
    [sym_m_get] = STATE(49),
    [sym_m_dispatch] = STATE(49),
    [sym_string] = STATE(48),
    [sym_number] = STATE(48),
    [anon_sym_LPAREN] = ACTIONS(173),
    [anon_sym_LBRACK] = ACTIONS(175),
    [anon_sym_LBRACE] = ACTIONS(177),
    [anon_sym_SQUOTE] = ACTIONS(179),
    [anon_sym_BQUOTE] = ACTIONS(181),
    [anon_sym_TILDE_AT] = ACTIONS(183),
    [anon_sym_TILDE] = ACTIONS(185),
    [anon_sym_PERCENT] = ACTIONS(187),
    [anon_sym_POUND] = ACTIONS(189),
    [anon_sym_DQUOTE] = ACTIONS(191),
    [sym_int] = ACTIONS(193),
    [sym_hex] = ACTIONS(193),
    [sym_float] = ACTIONS(193),
    [sym_percent] = ACTIONS(201),
    [sym_number_word] = ACTIONS(201),
    [sym_identifier] = ACTIONS(201),
  },
  [25] = {
    [sym_list] = STATE(42),
    [sym_bracket_list] = STATE(42),
    [sym_map] = STATE(42),
    [sym_expression] = STATE(35),
    [sym_reader_macro] = STATE(42),
    [sym_m_quote] = STATE(41),
    [sym_m_quasiquote] = STATE(41),
    [sym_m_unquote_splicing] = STATE(41),
    [sym_m_unquote] = STATE(41),
    [sym_m_get] = STATE(41),
    [sym_m_dispatch] = STATE(41),
    [sym_string] = STATE(42),
    [sym_number] = STATE(42),
    [anon_sym_LPAREN] = ACTIONS(60),
    [anon_sym_LBRACK] = ACTIONS(62),
    [anon_sym_LBRACE] = ACTIONS(64),
    [anon_sym_SQUOTE] = ACTIONS(68),
    [anon_sym_BQUOTE] = ACTIONS(70),
    [anon_sym_TILDE_AT] = ACTIONS(72),
    [anon_sym_TILDE] = ACTIONS(74),
    [anon_sym_PERCENT] = ACTIONS(76),
    [anon_sym_POUND] = ACTIONS(78),
    [anon_sym_DQUOTE] = ACTIONS(80),
    [sym_int] = ACTIONS(82),
    [sym_hex] = ACTIONS(82),
    [sym_float] = ACTIONS(82),
    [sym_percent] = ACTIONS(84),
    [sym_number_word] = ACTIONS(84),
    [sym_identifier] = ACTIONS(84),
  },
  [26] = {
    [sym_list] = STATE(42),
    [sym_bracket_list] = STATE(42),
    [sym_map] = STATE(42),
    [sym_expression] = STATE(30),
    [sym_reader_macro] = STATE(42),
    [sym_m_quote] = STATE(41),
    [sym_m_quasiquote] = STATE(41),
    [sym_m_unquote_splicing] = STATE(41),
    [sym_m_unquote] = STATE(41),
    [sym_m_get] = STATE(41),
    [sym_m_dispatch] = STATE(41),
    [sym_string] = STATE(42),
    [sym_number] = STATE(42),
    [anon_sym_LPAREN] = ACTIONS(60),
    [anon_sym_LBRACK] = ACTIONS(62),
    [anon_sym_LBRACE] = ACTIONS(64),
    [anon_sym_SQUOTE] = ACTIONS(68),
    [anon_sym_BQUOTE] = ACTIONS(70),
    [anon_sym_TILDE_AT] = ACTIONS(72),
    [anon_sym_TILDE] = ACTIONS(74),
    [anon_sym_PERCENT] = ACTIONS(76),
    [anon_sym_POUND] = ACTIONS(78),
    [anon_sym_DQUOTE] = ACTIONS(80),
    [sym_int] = ACTIONS(82),
    [sym_hex] = ACTIONS(82),
    [sym_float] = ACTIONS(82),
    [sym_percent] = ACTIONS(84),
    [sym_number_word] = ACTIONS(84),
    [sym_identifier] = ACTIONS(84),
  },
  [27] = {
    [sym_list] = STATE(48),
    [sym_bracket_list] = STATE(48),
    [sym_map] = STATE(48),
    [sym_expression] = STATE(56),
    [sym_reader_macro] = STATE(48),
    [sym_m_quote] = STATE(49),
    [sym_m_quasiquote] = STATE(49),
    [sym_m_unquote_splicing] = STATE(49),
    [sym_m_unquote] = STATE(49),
    [sym_m_get] = STATE(49),
    [sym_m_dispatch] = STATE(49),
    [sym_string] = STATE(48),
    [sym_number] = STATE(48),
    [anon_sym_LPAREN] = ACTIONS(173),
    [anon_sym_LBRACK] = ACTIONS(175),
    [anon_sym_LBRACE] = ACTIONS(177),
    [anon_sym_SQUOTE] = ACTIONS(179),
    [anon_sym_BQUOTE] = ACTIONS(181),
    [anon_sym_TILDE_AT] = ACTIONS(183),
    [anon_sym_TILDE] = ACTIONS(185),
    [anon_sym_PERCENT] = ACTIONS(187),
    [anon_sym_POUND] = ACTIONS(189),
    [anon_sym_DQUOTE] = ACTIONS(191),
    [sym_int] = ACTIONS(193),
    [sym_hex] = ACTIONS(193),
    [sym_float] = ACTIONS(193),
    [sym_percent] = ACTIONS(201),
    [sym_number_word] = ACTIONS(201),
    [sym_identifier] = ACTIONS(201),
  },
  [28] = {
    [sym_list] = STATE(48),
    [sym_bracket_list] = STATE(48),
    [sym_map] = STATE(48),
    [sym_expression] = STATE(53),
    [sym_reader_macro] = STATE(48),
    [sym_m_quote] = STATE(49),
    [sym_m_quasiquote] = STATE(49),
    [sym_m_unquote_splicing] = STATE(49),
    [sym_m_unquote] = STATE(49),
    [sym_m_get] = STATE(49),
    [sym_m_dispatch] = STATE(49),
    [sym_string] = STATE(48),
    [sym_number] = STATE(48),
    [anon_sym_LPAREN] = ACTIONS(173),
    [anon_sym_LBRACK] = ACTIONS(175),
    [anon_sym_LBRACE] = ACTIONS(177),
    [anon_sym_SQUOTE] = ACTIONS(179),
    [anon_sym_BQUOTE] = ACTIONS(181),
    [anon_sym_TILDE_AT] = ACTIONS(183),
    [anon_sym_TILDE] = ACTIONS(185),
    [anon_sym_PERCENT] = ACTIONS(187),
    [anon_sym_POUND] = ACTIONS(189),
    [anon_sym_DQUOTE] = ACTIONS(191),
    [sym_int] = ACTIONS(193),
    [sym_hex] = ACTIONS(193),
    [sym_float] = ACTIONS(193),
    [sym_percent] = ACTIONS(201),
    [sym_number_word] = ACTIONS(201),
    [sym_identifier] = ACTIONS(201),
  },
  [29] = {
    [sym_list] = STATE(48),
    [sym_bracket_list] = STATE(48),
    [sym_map] = STATE(48),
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
    [anon_sym_LPAREN] = ACTIONS(173),
    [anon_sym_LBRACK] = ACTIONS(175),
    [anon_sym_LBRACE] = ACTIONS(177),
    [anon_sym_SQUOTE] = ACTIONS(179),
    [anon_sym_BQUOTE] = ACTIONS(181),
    [anon_sym_TILDE_AT] = ACTIONS(183),
    [anon_sym_TILDE] = ACTIONS(185),
    [anon_sym_PERCENT] = ACTIONS(187),
    [anon_sym_POUND] = ACTIONS(189),
    [anon_sym_DQUOTE] = ACTIONS(191),
    [sym_int] = ACTIONS(193),
    [sym_hex] = ACTIONS(193),
    [sym_float] = ACTIONS(193),
    [sym_percent] = ACTIONS(201),
    [sym_number_word] = ACTIONS(201),
    [sym_identifier] = ACTIONS(201),
  },
};

static const uint16_t ts_small_parse_table[] = {
  [0] = 2,
    ACTIONS(205), 7,
      anon_sym_TILDE,
      sym_int,
      sym_hex,
      sym_float,
      sym_percent,
      sym_number_word,
      sym_identifier,
    ACTIONS(203), 15,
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
      anon_sym_POUND,
      anon_sym_DQUOTE,
  [27] = 2,
    ACTIONS(209), 7,
      anon_sym_TILDE,
      sym_int,
      sym_hex,
      sym_float,
      sym_percent,
      sym_number_word,
      sym_identifier,
    ACTIONS(207), 15,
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
      anon_sym_POUND,
      anon_sym_DQUOTE,
  [54] = 2,
    ACTIONS(213), 7,
      anon_sym_TILDE,
      sym_int,
      sym_hex,
      sym_float,
      sym_percent,
      sym_number_word,
      sym_identifier,
    ACTIONS(211), 15,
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
      anon_sym_POUND,
      anon_sym_DQUOTE,
  [81] = 2,
    ACTIONS(217), 7,
      anon_sym_TILDE,
      sym_int,
      sym_hex,
      sym_float,
      sym_percent,
      sym_number_word,
      sym_identifier,
    ACTIONS(215), 15,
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
      anon_sym_POUND,
      anon_sym_DQUOTE,
  [108] = 2,
    ACTIONS(221), 7,
      anon_sym_TILDE,
      sym_int,
      sym_hex,
      sym_float,
      sym_percent,
      sym_number_word,
      sym_identifier,
    ACTIONS(219), 15,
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
      anon_sym_POUND,
      anon_sym_DQUOTE,
  [135] = 2,
    ACTIONS(225), 7,
      anon_sym_TILDE,
      sym_int,
      sym_hex,
      sym_float,
      sym_percent,
      sym_number_word,
      sym_identifier,
    ACTIONS(223), 15,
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
      anon_sym_POUND,
      anon_sym_DQUOTE,
  [162] = 2,
    ACTIONS(229), 7,
      anon_sym_TILDE,
      sym_int,
      sym_hex,
      sym_float,
      sym_percent,
      sym_number_word,
      sym_identifier,
    ACTIONS(227), 15,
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
      anon_sym_POUND,
      anon_sym_DQUOTE,
  [189] = 2,
    ACTIONS(233), 7,
      anon_sym_TILDE,
      sym_int,
      sym_hex,
      sym_float,
      sym_percent,
      sym_number_word,
      sym_identifier,
    ACTIONS(231), 15,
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
      anon_sym_POUND,
      anon_sym_DQUOTE,
  [216] = 2,
    ACTIONS(237), 7,
      anon_sym_TILDE,
      sym_int,
      sym_hex,
      sym_float,
      sym_percent,
      sym_number_word,
      sym_identifier,
    ACTIONS(235), 15,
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
      anon_sym_POUND,
      anon_sym_DQUOTE,
  [243] = 2,
    ACTIONS(241), 7,
      anon_sym_TILDE,
      sym_int,
      sym_hex,
      sym_float,
      sym_percent,
      sym_number_word,
      sym_identifier,
    ACTIONS(239), 15,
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
      anon_sym_POUND,
      anon_sym_DQUOTE,
  [270] = 2,
    ACTIONS(245), 7,
      anon_sym_TILDE,
      sym_int,
      sym_hex,
      sym_float,
      sym_percent,
      sym_number_word,
      sym_identifier,
    ACTIONS(243), 15,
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
      anon_sym_POUND,
      anon_sym_DQUOTE,
  [297] = 2,
    ACTIONS(249), 7,
      anon_sym_TILDE,
      sym_int,
      sym_hex,
      sym_float,
      sym_percent,
      sym_number_word,
      sym_identifier,
    ACTIONS(247), 15,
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
      anon_sym_POUND,
      anon_sym_DQUOTE,
  [324] = 2,
    ACTIONS(253), 7,
      anon_sym_TILDE,
      sym_int,
      sym_hex,
      sym_float,
      sym_percent,
      sym_number_word,
      sym_identifier,
    ACTIONS(251), 15,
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
      anon_sym_POUND,
      anon_sym_DQUOTE,
  [351] = 2,
    ACTIONS(257), 7,
      anon_sym_TILDE,
      sym_int,
      sym_hex,
      sym_float,
      sym_percent,
      sym_number_word,
      sym_identifier,
    ACTIONS(255), 15,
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
      anon_sym_POUND,
      anon_sym_DQUOTE,
  [378] = 2,
    ACTIONS(261), 7,
      anon_sym_TILDE,
      sym_int,
      sym_hex,
      sym_float,
      sym_percent,
      sym_number_word,
      sym_identifier,
    ACTIONS(259), 15,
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
      anon_sym_POUND,
      anon_sym_DQUOTE,
  [405] = 2,
    ACTIONS(265), 7,
      anon_sym_TILDE,
      sym_int,
      sym_hex,
      sym_float,
      sym_percent,
      sym_number_word,
      sym_identifier,
    ACTIONS(263), 15,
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
      anon_sym_POUND,
      anon_sym_DQUOTE,
  [432] = 2,
    ACTIONS(269), 7,
      anon_sym_TILDE,
      sym_int,
      sym_hex,
      sym_float,
      sym_percent,
      sym_number_word,
      sym_identifier,
    ACTIONS(267), 15,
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
      anon_sym_POUND,
      anon_sym_DQUOTE,
  [459] = 2,
    ACTIONS(257), 7,
      aux_sym__command_argument_token1,
      anon_sym_TILDE,
      sym_int,
      sym_hex,
      sym_float,
      sym_percent,
      sym_command_number_word,
    ACTIONS(255), 13,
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
      anon_sym_POUND,
      anon_sym_DQUOTE,
  [484] = 2,
    ACTIONS(253), 7,
      aux_sym__command_argument_token1,
      anon_sym_TILDE,
      sym_int,
      sym_hex,
      sym_float,
      sym_percent,
      sym_command_number_word,
    ACTIONS(251), 13,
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
      anon_sym_POUND,
      anon_sym_DQUOTE,
  [509] = 2,
    ACTIONS(249), 7,
      aux_sym__command_argument_token1,
      anon_sym_TILDE,
      sym_int,
      sym_hex,
      sym_float,
      sym_percent,
      sym_command_number_word,
    ACTIONS(247), 13,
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
      anon_sym_POUND,
      anon_sym_DQUOTE,
  [534] = 2,
    ACTIONS(217), 7,
      aux_sym__command_argument_token1,
      anon_sym_TILDE,
      sym_int,
      sym_hex,
      sym_float,
      sym_percent,
      sym_command_number_word,
    ACTIONS(215), 13,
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
      anon_sym_POUND,
      anon_sym_DQUOTE,
  [559] = 2,
    ACTIONS(221), 7,
      aux_sym__command_argument_token1,
      anon_sym_TILDE,
      sym_int,
      sym_hex,
      sym_float,
      sym_percent,
      sym_command_number_word,
    ACTIONS(219), 13,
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
      anon_sym_POUND,
      anon_sym_DQUOTE,
  [584] = 2,
    ACTIONS(205), 7,
      aux_sym__command_argument_token1,
      anon_sym_TILDE,
      sym_int,
      sym_hex,
      sym_float,
      sym_percent,
      sym_command_number_word,
    ACTIONS(203), 13,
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
      anon_sym_POUND,
      anon_sym_DQUOTE,
  [609] = 2,
    ACTIONS(225), 7,
      aux_sym__command_argument_token1,
      anon_sym_TILDE,
      sym_int,
      sym_hex,
      sym_float,
      sym_percent,
      sym_command_number_word,
    ACTIONS(223), 13,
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
      anon_sym_POUND,
      anon_sym_DQUOTE,
  [634] = 2,
    ACTIONS(229), 7,
      aux_sym__command_argument_token1,
      anon_sym_TILDE,
      sym_int,
      sym_hex,
      sym_float,
      sym_percent,
      sym_command_number_word,
    ACTIONS(227), 13,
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
      anon_sym_POUND,
      anon_sym_DQUOTE,
  [659] = 2,
    ACTIONS(233), 7,
      aux_sym__command_argument_token1,
      anon_sym_TILDE,
      sym_int,
      sym_hex,
      sym_float,
      sym_percent,
      sym_command_number_word,
    ACTIONS(231), 13,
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
      anon_sym_POUND,
      anon_sym_DQUOTE,
  [684] = 2,
    ACTIONS(237), 7,
      aux_sym__command_argument_token1,
      anon_sym_TILDE,
      sym_int,
      sym_hex,
      sym_float,
      sym_percent,
      sym_command_number_word,
    ACTIONS(235), 13,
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
      anon_sym_POUND,
      anon_sym_DQUOTE,
  [709] = 2,
    ACTIONS(241), 7,
      aux_sym__command_argument_token1,
      anon_sym_TILDE,
      sym_int,
      sym_hex,
      sym_float,
      sym_percent,
      sym_command_number_word,
    ACTIONS(239), 13,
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
      anon_sym_POUND,
      anon_sym_DQUOTE,
  [734] = 2,
    ACTIONS(245), 7,
      aux_sym__command_argument_token1,
      anon_sym_TILDE,
      sym_int,
      sym_hex,
      sym_float,
      sym_percent,
      sym_command_number_word,
    ACTIONS(243), 13,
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
      anon_sym_POUND,
      anon_sym_DQUOTE,
  [759] = 2,
    ACTIONS(265), 7,
      aux_sym__command_argument_token1,
      anon_sym_TILDE,
      sym_int,
      sym_hex,
      sym_float,
      sym_percent,
      sym_command_number_word,
    ACTIONS(263), 13,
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
      anon_sym_POUND,
      anon_sym_DQUOTE,
  [784] = 2,
    ACTIONS(269), 7,
      aux_sym__command_argument_token1,
      anon_sym_TILDE,
      sym_int,
      sym_hex,
      sym_float,
      sym_percent,
      sym_command_number_word,
    ACTIONS(267), 13,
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
      anon_sym_POUND,
      anon_sym_DQUOTE,
  [809] = 2,
    ACTIONS(209), 7,
      aux_sym__command_argument_token1,
      anon_sym_TILDE,
      sym_int,
      sym_hex,
      sym_float,
      sym_percent,
      sym_command_number_word,
    ACTIONS(207), 13,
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
      anon_sym_POUND,
      anon_sym_DQUOTE,
  [834] = 2,
    ACTIONS(261), 7,
      aux_sym__command_argument_token1,
      anon_sym_TILDE,
      sym_int,
      sym_hex,
      sym_float,
      sym_percent,
      sym_command_number_word,
    ACTIONS(259), 13,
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
      anon_sym_POUND,
      anon_sym_DQUOTE,
  [859] = 2,
    ACTIONS(213), 7,
      aux_sym__command_argument_token1,
      anon_sym_TILDE,
      sym_int,
      sym_hex,
      sym_float,
      sym_percent,
      sym_command_number_word,
    ACTIONS(211), 13,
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
      anon_sym_POUND,
      anon_sym_DQUOTE,
  [884] = 8,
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
    ACTIONS(271), 2,
      ts_builtin_sym_end,
      sym_newline,
    STATE(81), 2,
      sym__line,
      sym_command,
    STATE(66), 3,
      sym__text,
      sym_list,
      aux_sym__line_repeat1,
  [913] = 5,
    ACTIONS(278), 1,
      sym_freetext,
    ACTIONS(281), 1,
      anon_sym_LPAREN,
    ACTIONS(273), 2,
      ts_builtin_sym_end,
      sym_newline,
    ACTIONS(275), 2,
      aux_sym__line_token1,
      sym_comment,
    STATE(65), 3,
      sym__text,
      sym_list,
      aux_sym__line_repeat1,
  [933] = 5,
    ACTIONS(13), 1,
      anon_sym_LPAREN,
    ACTIONS(288), 1,
      sym_freetext,
    ACTIONS(284), 2,
      ts_builtin_sym_end,
      sym_newline,
    ACTIONS(286), 2,
      aux_sym__line_token1,
      sym_comment,
    STATE(65), 3,
      sym__text,
      sym_list,
      aux_sym__line_repeat1,
  [953] = 4,
    ACTIONS(15), 1,
      sym_command_identifier,
    ACTIONS(292), 1,
      sym_freetext,
    STATE(82), 1,
      sym_command,
    ACTIONS(290), 5,
      ts_builtin_sym_end,
      aux_sym__line_token1,
      sym_newline,
      sym_comment,
      anon_sym_LPAREN,
  [970] = 2,
    ACTIONS(213), 1,
      sym_freetext,
    ACTIONS(211), 5,
      ts_builtin_sym_end,
      aux_sym__line_token1,
      sym_newline,
      sym_comment,
      anon_sym_LPAREN,
  [981] = 2,
    ACTIONS(261), 1,
      sym_freetext,
    ACTIONS(259), 5,
      ts_builtin_sym_end,
      aux_sym__line_token1,
      sym_newline,
      sym_comment,
      anon_sym_LPAREN,
  [992] = 3,
    ACTIONS(294), 1,
      anon_sym_DQUOTE,
    STATE(70), 1,
      aux_sym_string_repeat1,
    ACTIONS(296), 2,
      sym_string_text,
      sym_string_escape,
  [1003] = 3,
    ACTIONS(299), 1,
      anon_sym_DQUOTE,
    STATE(70), 1,
      aux_sym_string_repeat1,
    ACTIONS(301), 2,
      sym_string_text,
      sym_string_escape,
  [1014] = 3,
    ACTIONS(303), 1,
      anon_sym_DQUOTE,
    STATE(71), 1,
      aux_sym_string_repeat1,
    ACTIONS(305), 2,
      sym_string_text,
      sym_string_escape,
  [1025] = 3,
    ACTIONS(307), 1,
      anon_sym_DQUOTE,
    STATE(74), 1,
      aux_sym_string_repeat1,
    ACTIONS(309), 2,
      sym_string_text,
      sym_string_escape,
  [1036] = 3,
    ACTIONS(311), 1,
      anon_sym_DQUOTE,
    STATE(70), 1,
      aux_sym_string_repeat1,
    ACTIONS(301), 2,
      sym_string_text,
      sym_string_escape,
  [1047] = 3,
    ACTIONS(313), 1,
      ts_builtin_sym_end,
    ACTIONS(315), 1,
      sym_newline,
    STATE(75), 1,
      aux_sym_source_file_repeat1,
  [1057] = 3,
    ACTIONS(7), 1,
      sym_newline,
    ACTIONS(318), 1,
      ts_builtin_sym_end,
    STATE(75), 1,
      aux_sym_source_file_repeat1,
  [1067] = 3,
    ACTIONS(60), 1,
      anon_sym_LPAREN,
    ACTIONS(320), 1,
      aux_sym_m_dispatch_token1,
    STATE(39), 1,
      sym_list,
  [1077] = 3,
    ACTIONS(173), 1,
      anon_sym_LPAREN,
    ACTIONS(322), 1,
      aux_sym_m_dispatch_token1,
    STATE(57), 1,
      sym_list,
  [1087] = 3,
    ACTIONS(7), 1,
      sym_newline,
    ACTIONS(324), 1,
      ts_builtin_sym_end,
    STATE(75), 1,
      aux_sym_source_file_repeat1,
  [1097] = 3,
    ACTIONS(7), 1,
      sym_newline,
    ACTIONS(324), 1,
      ts_builtin_sym_end,
    STATE(76), 1,
      aux_sym_source_file_repeat1,
  [1107] = 1,
    ACTIONS(313), 2,
      ts_builtin_sym_end,
      sym_newline,
  [1112] = 1,
    ACTIONS(326), 2,
      ts_builtin_sym_end,
      sym_newline,
  [1117] = 1,
    ACTIONS(328), 1,
      ts_builtin_sym_end,
};

static const uint32_t ts_small_parse_table_map[] = {
  [SMALL_STATE(30)] = 0,
  [SMALL_STATE(31)] = 27,
  [SMALL_STATE(32)] = 54,
  [SMALL_STATE(33)] = 81,
  [SMALL_STATE(34)] = 108,
  [SMALL_STATE(35)] = 135,
  [SMALL_STATE(36)] = 162,
  [SMALL_STATE(37)] = 189,
  [SMALL_STATE(38)] = 216,
  [SMALL_STATE(39)] = 243,
  [SMALL_STATE(40)] = 270,
  [SMALL_STATE(41)] = 297,
  [SMALL_STATE(42)] = 324,
  [SMALL_STATE(43)] = 351,
  [SMALL_STATE(44)] = 378,
  [SMALL_STATE(45)] = 405,
  [SMALL_STATE(46)] = 432,
  [SMALL_STATE(47)] = 459,
  [SMALL_STATE(48)] = 484,
  [SMALL_STATE(49)] = 509,
  [SMALL_STATE(50)] = 534,
  [SMALL_STATE(51)] = 559,
  [SMALL_STATE(52)] = 584,
  [SMALL_STATE(53)] = 609,
  [SMALL_STATE(54)] = 634,
  [SMALL_STATE(55)] = 659,
  [SMALL_STATE(56)] = 684,
  [SMALL_STATE(57)] = 709,
  [SMALL_STATE(58)] = 734,
  [SMALL_STATE(59)] = 759,
  [SMALL_STATE(60)] = 784,
  [SMALL_STATE(61)] = 809,
  [SMALL_STATE(62)] = 834,
  [SMALL_STATE(63)] = 859,
  [SMALL_STATE(64)] = 884,
  [SMALL_STATE(65)] = 913,
  [SMALL_STATE(66)] = 933,
  [SMALL_STATE(67)] = 953,
  [SMALL_STATE(68)] = 970,
  [SMALL_STATE(69)] = 981,
  [SMALL_STATE(70)] = 992,
  [SMALL_STATE(71)] = 1003,
  [SMALL_STATE(72)] = 1014,
  [SMALL_STATE(73)] = 1025,
  [SMALL_STATE(74)] = 1036,
  [SMALL_STATE(75)] = 1047,
  [SMALL_STATE(76)] = 1057,
  [SMALL_STATE(77)] = 1067,
  [SMALL_STATE(78)] = 1077,
  [SMALL_STATE(79)] = 1087,
  [SMALL_STATE(80)] = 1097,
  [SMALL_STATE(81)] = 1107,
  [SMALL_STATE(82)] = 1112,
  [SMALL_STATE(83)] = 1117,
};

static const TSParseActionEntry ts_parse_actions[] = {
  [0] = {.entry = {.count = 0, .reusable = false}},
  [1] = {.entry = {.count = 1, .reusable = false}}, RECOVER(),
  [3] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_source_file, 0),
  [5] = {.entry = {.count = 1, .reusable = true}}, SHIFT(67),
  [7] = {.entry = {.count = 1, .reusable = true}}, SHIFT(64),
  [9] = {.entry = {.count = 1, .reusable = false}}, SHIFT(66),
  [11] = {.entry = {.count = 1, .reusable = true}}, SHIFT(66),
  [13] = {.entry = {.count = 1, .reusable = true}}, SHIFT(5),
  [15] = {.entry = {.count = 1, .reusable = true}}, SHIFT(19),
  [17] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_list_repeat1, 2), SHIFT_REPEAT(2),
  [20] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_list_repeat1, 2), SHIFT_REPEAT(4),
  [23] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_list_repeat1, 2),
  [25] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_list_repeat1, 2), SHIFT_REPEAT(13),
  [28] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_list_repeat1, 2), SHIFT_REPEAT(3),
  [31] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_list_repeat1, 2), SHIFT_REPEAT(26),
  [34] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_list_repeat1, 2), SHIFT_REPEAT(25),
  [37] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_list_repeat1, 2), SHIFT_REPEAT(20),
  [40] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_list_repeat1, 2), SHIFT_REPEAT(21),
  [43] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_list_repeat1, 2), SHIFT_REPEAT(22),
  [46] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_list_repeat1, 2), SHIFT_REPEAT(77),
  [49] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_list_repeat1, 2), SHIFT_REPEAT(72),
  [52] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_list_repeat1, 2), SHIFT_REPEAT(43),
  [55] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_list_repeat1, 2), SHIFT_REPEAT(42),
  [58] = {.entry = {.count = 1, .reusable = true}}, SHIFT(14),
  [60] = {.entry = {.count = 1, .reusable = true}}, SHIFT(4),
  [62] = {.entry = {.count = 1, .reusable = true}}, SHIFT(13),
  [64] = {.entry = {.count = 1, .reusable = true}}, SHIFT(3),
  [66] = {.entry = {.count = 1, .reusable = true}}, SHIFT(34),
  [68] = {.entry = {.count = 1, .reusable = true}}, SHIFT(26),
  [70] = {.entry = {.count = 1, .reusable = true}}, SHIFT(25),
  [72] = {.entry = {.count = 1, .reusable = true}}, SHIFT(20),
  [74] = {.entry = {.count = 1, .reusable = false}}, SHIFT(21),
  [76] = {.entry = {.count = 1, .reusable = true}}, SHIFT(22),
  [78] = {.entry = {.count = 1, .reusable = true}}, SHIFT(77),
  [80] = {.entry = {.count = 1, .reusable = true}}, SHIFT(72),
  [82] = {.entry = {.count = 1, .reusable = false}}, SHIFT(43),
  [84] = {.entry = {.count = 1, .reusable = false}}, SHIFT(42),
  [86] = {.entry = {.count = 1, .reusable = true}}, SHIFT(11),
  [88] = {.entry = {.count = 1, .reusable = true}}, SHIFT(44),
  [90] = {.entry = {.count = 1, .reusable = true}}, SHIFT(12),
  [92] = {.entry = {.count = 1, .reusable = true}}, SHIFT(69),
  [94] = {.entry = {.count = 1, .reusable = true}}, SHIFT(10),
  [96] = {.entry = {.count = 1, .reusable = true}}, SHIFT(50),
  [98] = {.entry = {.count = 1, .reusable = true}}, SHIFT(2),
  [100] = {.entry = {.count = 1, .reusable = true}}, SHIFT(63),
  [102] = {.entry = {.count = 1, .reusable = true}}, SHIFT(7),
  [104] = {.entry = {.count = 1, .reusable = true}}, SHIFT(62),
  [106] = {.entry = {.count = 1, .reusable = true}}, SHIFT(60),
  [108] = {.entry = {.count = 1, .reusable = true}}, SHIFT(59),
  [110] = {.entry = {.count = 1, .reusable = true}}, SHIFT(32),
  [112] = {.entry = {.count = 1, .reusable = true}}, SHIFT(68),
  [114] = {.entry = {.count = 1, .reusable = true}}, SHIFT(15),
  [116] = {.entry = {.count = 1, .reusable = true}}, SHIFT(33),
  [118] = {.entry = {.count = 1, .reusable = true}}, SHIFT(46),
  [120] = {.entry = {.count = 1, .reusable = true}}, SHIFT(45),
  [122] = {.entry = {.count = 1, .reusable = true}}, SHIFT(9),
  [124] = {.entry = {.count = 1, .reusable = true}}, SHIFT(51),
  [126] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_command_repeat1, 2),
  [128] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_command_repeat1, 2), SHIFT_REPEAT(17),
  [131] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_command_repeat1, 2), SHIFT_REPEAT(17),
  [134] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_command_repeat1, 2), SHIFT_REPEAT(8),
  [137] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_command_repeat1, 2), SHIFT_REPEAT(6),
  [140] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_command_repeat1, 2), SHIFT_REPEAT(16),
  [143] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_command_repeat1, 2), SHIFT_REPEAT(29),
  [146] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_command_repeat1, 2), SHIFT_REPEAT(28),
  [149] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_command_repeat1, 2), SHIFT_REPEAT(24),
  [152] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_command_repeat1, 2), SHIFT_REPEAT(23),
  [155] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_command_repeat1, 2), SHIFT_REPEAT(27),
  [158] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_command_repeat1, 2), SHIFT_REPEAT(78),
  [161] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_command_repeat1, 2), SHIFT_REPEAT(73),
  [164] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_command_repeat1, 2), SHIFT_REPEAT(47),
  [167] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_command, 2),
  [169] = {.entry = {.count = 1, .reusable = true}}, SHIFT(17),
  [171] = {.entry = {.count = 1, .reusable = false}}, SHIFT(17),
  [173] = {.entry = {.count = 1, .reusable = true}}, SHIFT(8),
  [175] = {.entry = {.count = 1, .reusable = true}}, SHIFT(6),
  [177] = {.entry = {.count = 1, .reusable = true}}, SHIFT(16),
  [179] = {.entry = {.count = 1, .reusable = true}}, SHIFT(29),
  [181] = {.entry = {.count = 1, .reusable = true}}, SHIFT(28),
  [183] = {.entry = {.count = 1, .reusable = true}}, SHIFT(24),
  [185] = {.entry = {.count = 1, .reusable = false}}, SHIFT(23),
  [187] = {.entry = {.count = 1, .reusable = true}}, SHIFT(27),
  [189] = {.entry = {.count = 1, .reusable = true}}, SHIFT(78),
  [191] = {.entry = {.count = 1, .reusable = true}}, SHIFT(73),
  [193] = {.entry = {.count = 1, .reusable = false}}, SHIFT(47),
  [195] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_command, 1),
  [197] = {.entry = {.count = 1, .reusable = true}}, SHIFT(18),
  [199] = {.entry = {.count = 1, .reusable = false}}, SHIFT(18),
  [201] = {.entry = {.count = 1, .reusable = false}}, SHIFT(48),
  [203] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_m_quote, 2),
  [205] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_m_quote, 2),
  [207] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_string, 3),
  [209] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_string, 3),
  [211] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_list, 3),
  [213] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_list, 3),
  [215] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_bracket_list, 2),
  [217] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_bracket_list, 2),
  [219] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_map, 2),
  [221] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_map, 2),
  [223] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_m_quasiquote, 2),
  [225] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_m_quasiquote, 2),
  [227] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_m_unquote_splicing, 2),
  [229] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_m_unquote_splicing, 2),
  [231] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_m_unquote, 2),
  [233] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_m_unquote, 2),
  [235] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_m_get, 2),
  [237] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_m_get, 2),
  [239] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_m_dispatch, 2),
  [241] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_m_dispatch, 2),
  [243] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_string, 2),
  [245] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_string, 2),
  [247] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_reader_macro, 1),
  [249] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_reader_macro, 1),
  [251] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_expression, 1),
  [253] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_expression, 1),
  [255] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_number, 1),
  [257] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_number, 1),
  [259] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_list, 2),
  [261] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_list, 2),
  [263] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_bracket_list, 3),
  [265] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_bracket_list, 3),
  [267] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_map, 3),
  [269] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_map, 3),
  [271] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 1),
  [273] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym__line_repeat1, 2),
  [275] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym__line_repeat1, 2), SHIFT_REPEAT(65),
  [278] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym__line_repeat1, 2), SHIFT_REPEAT(65),
  [281] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym__line_repeat1, 2), SHIFT_REPEAT(5),
  [284] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__line, 1),
  [286] = {.entry = {.count = 1, .reusable = true}}, SHIFT(65),
  [288] = {.entry = {.count = 1, .reusable = false}}, SHIFT(65),
  [290] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__text, 1),
  [292] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__text, 1),
  [294] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_string_repeat1, 2),
  [296] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_string_repeat1, 2), SHIFT_REPEAT(70),
  [299] = {.entry = {.count = 1, .reusable = true}}, SHIFT(31),
  [301] = {.entry = {.count = 1, .reusable = true}}, SHIFT(70),
  [303] = {.entry = {.count = 1, .reusable = true}}, SHIFT(40),
  [305] = {.entry = {.count = 1, .reusable = true}}, SHIFT(71),
  [307] = {.entry = {.count = 1, .reusable = true}}, SHIFT(58),
  [309] = {.entry = {.count = 1, .reusable = true}}, SHIFT(74),
  [311] = {.entry = {.count = 1, .reusable = true}}, SHIFT(61),
  [313] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2),
  [315] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2), SHIFT_REPEAT(64),
  [318] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_source_file, 2),
  [320] = {.entry = {.count = 1, .reusable = true}}, SHIFT(39),
  [322] = {.entry = {.count = 1, .reusable = true}}, SHIFT(57),
  [324] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_source_file, 1),
  [326] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__line, 2),
  [328] = {.entry = {.count = 1, .reusable = true}},  ACCEPT_INPUT(),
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
