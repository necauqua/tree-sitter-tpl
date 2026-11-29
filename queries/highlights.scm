; When several patterns capture the same node, Zed uses the last one, thus
; the general patterns are first and the special cases after them.
;
; Queries cannot match at any depth, so the patterns for nested lists
; (destructuring, quoted lists) go only to a fixed depth.

["(" ")" "[" "]"] @punctuation.bracket

(number) @number
(string) @string
; bare words are symbols, which are data like strings
(identifier) @string
(command_identifier) @function

(string_escape) @string.escape

[(comment) (freetext)] @comment

; the docs (meta): the comments immediately before the first body
; expression of `fn`/`macro`/`defn`/`defm` and before the value of `def`:
; one comment per line, no blank line after them. Of two comments on one
; line, only the last one is doc. The variants are separate patterns: a
; `(newline)?` or a quantifier that matches no node does not keep the
; anchors next to it.
(list
  .
  (identifier) @keyword
  (#match? @keyword "^(fn|macro)$")
  .
  (list)
  .
  (comment) @comment.doc
  .
  [(list) (command) (identifier) (number) (string) (reader_macro)])

(list
  .
  (identifier) @keyword
  (#match? @keyword "^(fn|macro)$")
  .
  (list)
  .
  (comment) @comment.doc
  .
  (newline)
  .
  [(list) (command) (identifier) (number) (string) (reader_macro)])

(list
  .
  (identifier) @keyword
  (#match? @keyword "^(fn|macro)$")
  .
  (list)
  .
  (comment) @comment.doc
  .
  ((newline) . (comment) @comment.doc)+
  .
  [(list) (command) (identifier) (number) (string) (reader_macro)])

(list
  .
  (identifier) @keyword
  (#match? @keyword "^(fn|macro)$")
  .
  (list)
  .
  (comment) @comment.doc
  .
  ((newline) . (comment) @comment.doc)+
  .
  (newline)
  .
  [(list) (command) (identifier) (number) (string) (reader_macro)])

(list
  .
  (identifier) @keyword
  (#match? @keyword "^(fn|macro)$")
  .
  (list)
  .
  (newline)
  .
  (comment) @comment.doc
  .
  [(list) (command) (identifier) (number) (string) (reader_macro)])

(list
  .
  (identifier) @keyword
  (#match? @keyword "^(fn|macro)$")
  .
  (list)
  .
  (newline)
  .
  (comment) @comment.doc
  .
  (newline)
  .
  [(list) (command) (identifier) (number) (string) (reader_macro)])

(list
  .
  (identifier) @keyword
  (#match? @keyword "^(fn|macro)$")
  .
  (list)
  .
  (newline)
  .
  (comment) @comment.doc
  .
  ((newline) . (comment) @comment.doc)+
  .
  [(list) (command) (identifier) (number) (string) (reader_macro)])

(list
  .
  (identifier) @keyword
  (#match? @keyword "^(fn|macro)$")
  .
  (list)
  .
  (newline)
  .
  (comment) @comment.doc
  .
  ((newline) . (comment) @comment.doc)+
  .
  (newline)
  .
  [(list) (command) (identifier) (number) (string) (reader_macro)])

(list
  .
  (identifier) @keyword
  (#match? @keyword "^(fn|macro)$")
  .
  (list)
  .
  (newline)
  .
  (newline)
  .
  (comment) @comment.doc
  .
  [(list) (command) (identifier) (number) (string) (reader_macro)])

(list
  .
  (identifier) @keyword
  (#match? @keyword "^(fn|macro)$")
  .
  (list)
  .
  (newline)
  .
  (newline)
  .
  (comment) @comment.doc
  .
  (newline)
  .
  [(list) (command) (identifier) (number) (string) (reader_macro)])

(list
  .
  (identifier) @keyword
  (#match? @keyword "^(fn|macro)$")
  .
  (list)
  .
  (newline)
  .
  (newline)
  .
  (comment) @comment.doc
  .
  ((newline) . (comment) @comment.doc)+
  .
  [(list) (command) (identifier) (number) (string) (reader_macro)])

(list
  .
  (identifier) @keyword
  (#match? @keyword "^(fn|macro)$")
  .
  (list)
  .
  (newline)
  .
  (newline)
  .
  (comment) @comment.doc
  .
  ((newline) . (comment) @comment.doc)+
  .
  (newline)
  .
  [(list) (command) (identifier) (number) (string) (reader_macro)])

(list
  .
  (identifier) @keyword
  (#match? @keyword "^(defn|defm)$")
  .
  (identifier)
  .
  (list)
  .
  (comment) @comment.doc
  .
  [(list) (command) (identifier) (number) (string) (reader_macro)])

(list
  .
  (identifier) @keyword
  (#match? @keyword "^(defn|defm)$")
  .
  (identifier)
  .
  (list)
  .
  (comment) @comment.doc
  .
  (newline)
  .
  [(list) (command) (identifier) (number) (string) (reader_macro)])

(list
  .
  (identifier) @keyword
  (#match? @keyword "^(defn|defm)$")
  .
  (identifier)
  .
  (list)
  .
  (comment) @comment.doc
  .
  ((newline) . (comment) @comment.doc)+
  .
  [(list) (command) (identifier) (number) (string) (reader_macro)])

(list
  .
  (identifier) @keyword
  (#match? @keyword "^(defn|defm)$")
  .
  (identifier)
  .
  (list)
  .
  (comment) @comment.doc
  .
  ((newline) . (comment) @comment.doc)+
  .
  (newline)
  .
  [(list) (command) (identifier) (number) (string) (reader_macro)])

(list
  .
  (identifier) @keyword
  (#match? @keyword "^(defn|defm)$")
  .
  (identifier)
  .
  (list)
  .
  (newline)
  .
  (comment) @comment.doc
  .
  [(list) (command) (identifier) (number) (string) (reader_macro)])

(list
  .
  (identifier) @keyword
  (#match? @keyword "^(defn|defm)$")
  .
  (identifier)
  .
  (list)
  .
  (newline)
  .
  (comment) @comment.doc
  .
  (newline)
  .
  [(list) (command) (identifier) (number) (string) (reader_macro)])

(list
  .
  (identifier) @keyword
  (#match? @keyword "^(defn|defm)$")
  .
  (identifier)
  .
  (list)
  .
  (newline)
  .
  (comment) @comment.doc
  .
  ((newline) . (comment) @comment.doc)+
  .
  [(list) (command) (identifier) (number) (string) (reader_macro)])

(list
  .
  (identifier) @keyword
  (#match? @keyword "^(defn|defm)$")
  .
  (identifier)
  .
  (list)
  .
  (newline)
  .
  (comment) @comment.doc
  .
  ((newline) . (comment) @comment.doc)+
  .
  (newline)
  .
  [(list) (command) (identifier) (number) (string) (reader_macro)])

(list
  .
  (identifier) @keyword
  (#match? @keyword "^(defn|defm)$")
  .
  (identifier)
  .
  (list)
  .
  (newline)
  .
  (newline)
  .
  (comment) @comment.doc
  .
  [(list) (command) (identifier) (number) (string) (reader_macro)])

(list
  .
  (identifier) @keyword
  (#match? @keyword "^(defn|defm)$")
  .
  (identifier)
  .
  (list)
  .
  (newline)
  .
  (newline)
  .
  (comment) @comment.doc
  .
  (newline)
  .
  [(list) (command) (identifier) (number) (string) (reader_macro)])

(list
  .
  (identifier) @keyword
  (#match? @keyword "^(defn|defm)$")
  .
  (identifier)
  .
  (list)
  .
  (newline)
  .
  (newline)
  .
  (comment) @comment.doc
  .
  ((newline) . (comment) @comment.doc)+
  .
  [(list) (command) (identifier) (number) (string) (reader_macro)])

(list
  .
  (identifier) @keyword
  (#match? @keyword "^(defn|defm)$")
  .
  (identifier)
  .
  (list)
  .
  (newline)
  .
  (newline)
  .
  (comment) @comment.doc
  .
  ((newline) . (comment) @comment.doc)+
  .
  (newline)
  .
  [(list) (command) (identifier) (number) (string) (reader_macro)])

(list
  .
  (identifier) @keyword
  (#eq? @keyword "def")
  .
  (identifier)
  .
  (comment) @comment.doc
  .
  [(list) (command) (identifier) (number) (string) (reader_macro)])

(list
  .
  (identifier) @keyword
  (#eq? @keyword "def")
  .
  (identifier)
  .
  (comment) @comment.doc
  .
  (newline)
  .
  [(list) (command) (identifier) (number) (string) (reader_macro)])

(list
  .
  (identifier) @keyword
  (#eq? @keyword "def")
  .
  (identifier)
  .
  (comment) @comment.doc
  .
  ((newline) . (comment) @comment.doc)+
  .
  [(list) (command) (identifier) (number) (string) (reader_macro)])

(list
  .
  (identifier) @keyword
  (#eq? @keyword "def")
  .
  (identifier)
  .
  (comment) @comment.doc
  .
  ((newline) . (comment) @comment.doc)+
  .
  (newline)
  .
  [(list) (command) (identifier) (number) (string) (reader_macro)])

(list
  .
  (identifier) @keyword
  (#eq? @keyword "def")
  .
  (identifier)
  .
  (newline)
  .
  (comment) @comment.doc
  .
  [(list) (command) (identifier) (number) (string) (reader_macro)])

(list
  .
  (identifier) @keyword
  (#eq? @keyword "def")
  .
  (identifier)
  .
  (newline)
  .
  (comment) @comment.doc
  .
  (newline)
  .
  [(list) (command) (identifier) (number) (string) (reader_macro)])

(list
  .
  (identifier) @keyword
  (#eq? @keyword "def")
  .
  (identifier)
  .
  (newline)
  .
  (comment) @comment.doc
  .
  ((newline) . (comment) @comment.doc)+
  .
  [(list) (command) (identifier) (number) (string) (reader_macro)])

(list
  .
  (identifier) @keyword
  (#eq? @keyword "def")
  .
  (identifier)
  .
  (newline)
  .
  (comment) @comment.doc
  .
  ((newline) . (comment) @comment.doc)+
  .
  (newline)
  .
  [(list) (command) (identifier) (number) (string) (reader_macro)])

(list
  .
  (identifier) @keyword
  (#eq? @keyword "def")
  .
  (identifier)
  .
  (newline)
  .
  (newline)
  .
  (comment) @comment.doc
  .
  [(list) (command) (identifier) (number) (string) (reader_macro)])

(list
  .
  (identifier) @keyword
  (#eq? @keyword "def")
  .
  (identifier)
  .
  (newline)
  .
  (newline)
  .
  (comment) @comment.doc
  .
  (newline)
  .
  [(list) (command) (identifier) (number) (string) (reader_macro)])

(list
  .
  (identifier) @keyword
  (#eq? @keyword "def")
  .
  (identifier)
  .
  (newline)
  .
  (newline)
  .
  (comment) @comment.doc
  .
  ((newline) . (comment) @comment.doc)+
  .
  [(list) (command) (identifier) (number) (string) (reader_macro)])

(list
  .
  (identifier) @keyword
  (#eq? @keyword "def")
  .
  (identifier)
  .
  (newline)
  .
  (newline)
  .
  (comment) @comment.doc
  .
  ((newline) . (comment) @comment.doc)+
  .
  (newline)
  .
  [(list) (command) (identifier) (number) (string) (reader_macro)])

; the first item of a list is called; the reader skips the newlines and
; comments before it
(list
  .
  (identifier) @function)

(list
  .
  [(newline) (comment)]
  .
  (identifier) @function)

(list
  .
  [(newline) (comment)]
  .
  [(newline) (comment)]
  .
  (identifier) @function)

(list
  .
  [(newline) (comment)]
  .
  [(newline) (comment)]
  .
  [(newline) (comment)]
  .
  (identifier) @function)

["'" "`" "~" "~@" "%" "^"] @operator
(m_get [(identifier) (number)] @variable)
(m_top (identifier) @variable)

(m_dispatch
  "#" @punctuation.special
  (list))

((m_dispatch) @boolean
  (#match? @boolean "^#[tf]$"))

((m_dispatch) @number
  (#match? @number "^#(-?inf|nan)$"))

(list
  .
  (identifier) @keyword
  (#match? @keyword
   "^(if|let|do|fn|macro|quote|quasiquote|unquote|unquote-splicing|def|set!|defn|defm|try|catch|finally|recur|when|unless|for|while|and|or)$"
   ))

; definitions

(list
  .
  (identifier) @keyword
  (#match? @keyword "^(def|set!)$")
  .
  (identifier) @variable)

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

(list
  .
  (identifier) @keyword
  (#eq? @keyword "catch")
  .
  (identifier) @variable)

; parameters of `fn`, `macro`, `defn` and `defm`, with two levels of
; destructuring

(list
  .
  (identifier) @keyword
  (#match? @keyword "^(fn|macro)$")
  .
  (list
    (identifier) @variable.parameter))

(list
  .
  (identifier) @keyword
  (#match? @keyword "^(fn|macro)$")
  .
  (list
    (list
      (identifier) @variable.parameter)))

(list
  .
  (identifier) @keyword
  (#match? @keyword "^(fn|macro)$")
  .
  (list
    (list
      (list
        (identifier) @variable.parameter))))

(list
  .
  (identifier) @keyword
  (#match? @keyword "^(defn|defm)$")
  .
  (identifier)
  .
  (list
    (identifier) @variable.parameter))

(list
  .
  (identifier) @keyword
  (#match? @keyword "^(defn|defm)$")
  .
  (identifier)
  .
  (list
    (list
      (identifier) @variable.parameter)))

(list
  .
  (identifier) @keyword
  (#match? @keyword "^(defn|defm)$")
  .
  (identifier)
  .
  (list
    (list
      (list
        (identifier) @variable.parameter))))

(list
  .
  (identifier) @keyword
  (#match? @keyword "^(fn|macro)$")
  .
  (list
    (identifier) @operator
    (#eq? @operator "&")))

(list
  .
  (identifier) @keyword
  (#match? @keyword "^(fn|macro)$")
  .
  (list
    (list
      (identifier) @operator
      (#eq? @operator "&"))))

(list
  .
  (identifier) @keyword
  (#match? @keyword "^(fn|macro)$")
  .
  (list
    (list
      (list
        (identifier) @operator
        (#eq? @operator "&")))))

(list
  .
  (identifier) @keyword
  (#match? @keyword "^(defn|defm)$")
  .
  (identifier)
  .
  (list
    (identifier) @operator
    (#eq? @operator "&")))

(list
  .
  (identifier) @keyword
  (#match? @keyword "^(defn|defm)$")
  .
  (identifier)
  .
  (list
    (list
      (identifier) @operator
      (#eq? @operator "&"))))

(list
  .
  (identifier) @keyword
  (#match? @keyword "^(defn|defm)$")
  .
  (identifier)
  .
  (list
    (list
      (list
        (identifier) @operator
        (#eq? @operator "&")))))

; `let` bindings (a guess: the pairs are not known): a name is the first
; item, or an identifier after a value; a `[ ]` list is a destructuring
; pattern (with two levels), a `( )` list is a value

(list
  .
  (identifier) @keyword
  (#eq? @keyword "let")
  .
  (list
    .
    (identifier) @variable))

(list
  .
  (identifier) @keyword
  (#eq? @keyword "let")
  .
  (list
    .
    (newline)
    .
    (identifier) @variable))

(list
  .
  (identifier) @keyword
  (#eq? @keyword "let")
  .
  (list
    [(list "(") (number) (string) (reader_macro)]
    .
    (identifier) @variable))

(list
  .
  (identifier) @keyword
  (#eq? @keyword "let")
  .
  (list
    [(list "(") (number) (string) (reader_macro)]
    .
    [(newline) (comment)]
    .
    (identifier) @variable))

(list
  .
  (identifier) @keyword
  (#eq? @keyword "let")
  .
  (list
    [(list "(") (number) (string) (reader_macro)]
    .
    (comment)
    .
    (newline)
    .
    (identifier) @variable))

(list
  .
  (identifier) @keyword
  (#eq? @keyword "let")
  .
  (list
    (list
      "["
      (identifier) @variable)))

(list
  .
  (identifier) @keyword
  (#eq? @keyword "let")
  .
  (list
    (list
      "["
      (list
        (identifier) @variable))))

(list
  .
  (identifier) @keyword
  (#eq? @keyword "let")
  .
  (list
    (list
      "["
      (list
        (list
          (identifier) @variable)))))

(list
  .
  (identifier) @keyword
  (#eq? @keyword "let")
  .
  (list
    (list
      "["
      (identifier) @operator
      (#eq? @operator "&"))))

(list
  .
  (identifier) @keyword
  (#eq? @keyword "let")
  .
  (list
    (list
      "["
      (list
        (identifier) @operator
        (#eq? @operator "&")))))

(list
  .
  (identifier) @keyword
  (#eq? @keyword "let")
  .
  (list
    (list
      "["
      (list
        (list
          (identifier) @operator
          (#eq? @operator "&"))))))

; quoted lists are data, up to four levels

(m_quote
  (list
    (identifier) @string))

(m_quote
  (list
    (list
      (identifier) @string)))

(m_quote
  (list
    (list
      (list
        (identifier) @string))))

(m_quote
  (list
    (list
      (list
        (list
          (identifier) @string)))))
