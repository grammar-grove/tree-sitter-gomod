[
  "require"
  "replace"
  "go"
  "toolchain"
  "exclude"
  "retract"
  "module"
  "godebug"
  "tool"
  "ignore"
] @keyword

[
  "=>"
  "="
] @operator

[
  "("
  ")"
  "["
  "]"
] @punctuation.bracket

"," @punctuation.delimiter

(comment) @comment

[
  (module_path)
  (file_path)
  (tool)
] @string

[
  (version)
  (go_version)
  (toolchain_name)
] @constant

(godebug_spec
  key: (godebug_str) @property)

(godebug_spec
  value: (godebug_str) @constant)

(escape_sequence) @string.escape
