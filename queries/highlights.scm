; When several patterns capture the same node, Zed uses the last one, thus
; the general patterns are first and the special cases after them.
;
; Zed stops a query at 64 matches in progress and drops the oldest ones,
; with their captures. Each pattern whose root is a `list` starts a match
; on each list, as tree-sitter checks the `#match?` predicates only after
; a match ends. A match that has a capture is in progress until its last
; step, and all matches that end after its capture wait for it. Thus a
; pattern must not capture the head of a list and then wait for an item
; after a large one (e.g. the parameters of `fn` after the head, which
; would wait in each `(if (cond ...) ...)`): the parameters of `fn`,
; `macro`, `defn` and `defm`, the names of `let` and `&` in their
; patterns come from the semantic tokens of `tpl-lsp` (`lsp/src/tokens.rs`).
; The docs too: each line of a doc would fork a match.
;
; Queries cannot match at any depth, so the patterns for nested lists
; (destructuring, quoted lists) go only to a fixed depth.

["(" ")" "[" "]" "{" "}"] @punctuation.bracket

(number) @number
(percent) @number
(string) @string
; bare words are symbols, which are data like strings
(identifier) @string
(command_identifier) @function

(string_escape) @string.escape

[(comment) (freetext)] @comment

; the first item of a `( )` list is called; the reader skips the newlines
; and comments before it. A `[ ]` list (`bracket_list`) is a call of
; `list` (its head is the `[`), thus its first item is not a head
(list
  .
  [(newline) (comment)]*
  .
  (identifier) @function)

["'" "`" "~" "~@" "%" "^"] @operator
; variables are `property`, the same style as the `variable`
; tokens of tpl-lsp (`lsp-zed/languages/tpl/semantic_token_rules.json`)
(m_get [(identifier) (number)] @property)
(m_top (identifier) @property)

; `(^name ...)` is a call, as `(name ...)`
(list
  .
  (reader_macro
    (m_top
      (identifier) @function)))

(m_dispatch
  "#" @punctuation.special
  (list))

((m_dispatch) @boolean
  (#match? @boolean "^#[tf]$"))

((m_dispatch) @number
  (#match? @number "^#(-?inf|nan)$"))

; the special forms (and their clauses `catch`/`finally`, the forms in a
; quasiquote) and the stdlib macros of common constructs (`when`, `for`, …;
; `KEYWORD_MACROS` in `lsp/src/analysis.rs`), as a head and as
; `%name`/`^name` anywhere
(list
  .
  (identifier) @keyword
  (#match? @keyword
   "^(def|set!|undef|fn|macro|quote|quasiquote|unquote|unquote-splicing|get|top|if|let|do|try|catch|finally|recur|and|or|par|defn|defm|when|unless|for|while|cond|if-let|when-let|cond-let)$"
   ))

([(m_get (identifier) @keyword) (m_top (identifier) @keyword)]
  (#match? @keyword
   "^(def|set!|undef|fn|macro|quote|quasiquote|unquote|unquote-splicing|get|top|if|let|do|try|catch|finally|recur|and|or|par|defn|defm|when|unless|for|while|cond|if-let|when-let|cond-let)$"
   ))

; definitions

(list
  .
  (identifier) @keyword
  (#match? @keyword "^(def|set!|catch)$")
  .
  (identifier) @property)

(list
  .
  (identifier) @keyword
  (#match? @keyword "^(def|set!|fn|macro)$")
  .
  (identifier) @function.definition
  .
  (list
    .
    (identifier) @keyword))

(list
  .
  (identifier) @keyword
  (#match? @keyword "^(defn|defm)$")
  .
  (identifier) @function.definition)

; quoted code is data, up to four levels (of any nodes: `( )`, `[ ]` and
; `{ }` lists, reader macros)

(m_quote
  (_
    [
      (identifier) @string
      (_
        [
          (identifier) @string
          (_
            [
              (identifier) @string
              (_
                (identifier) @string)
            ])
        ])
    ]))
