["(" ")" "[" "]"] @punctuation.bracket

(number) @number
(string) @string
(identifier) @string
(command_identifier) @function

(string_escape) @string.escape

[(comment) (freetext)] @comment

(list
  .
  (identifier) @function)

(reader_macro) @operator
(m_get [(identifier) (number)] @variable)
(m_dispatch) @keyword

(list
  .
  (identifier) @keyword
  (#match? @keyword
   "^(if|let|do|fn|macro|quote|quasiquote|unquote|unquote-splicing)$"
   ))

(list
  .
  (identifier) @keyword
  (#match? @keyword "^(fn|macro|defn|defm|set!)$")
  .
  (identifier) @function.definition)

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
  (#match? @keyword "^(defn|defm)$")
  .
  (identifier) @function.definition
  .
  (list
    (identifier) @variable.parameter))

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
  (#match? @keyword "^(defn|defm)$")
  .
  (identifier) @function.definition
  .
  (list
    (identifier) @operator
    (#eq? @operator "&")))

(m_quote
  (list
    (identifier) @string))
