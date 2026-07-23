#pragma once
#include <google/protobuf/descriptor.h>

#include <string>
#include <vector>

enum class struct_token_type {
  pod,
  proto_string,
  message,
  enum_type,
  null_type
};

enum class lable_type {
  lable_optional,
  lable_required,
  lable_repeated,
  lable_null
};

struct struct_token {
  struct_token() { __builtin_trap() /* STUB: not implemented */; }

  void clear();
  std::string var_name;
  std::string type_name;
  struct_token_type type;
  lable_type lable;
};

class struct_tokenizer {
 public:
  struct_tokenizer() { __builtin_trap() /* STUB: not implemented */; }

  void tokenizer(const google::protobuf::Descriptor* descriptor) { __builtin_trap() /* STUB: not implemented */; }

  void clear() { __builtin_trap() /* STUB: not implemented */; }

  std::vector<struct_token>& get_tokens() { __builtin_trap() /* STUB: not implemented */; }
  std::string& get_struct_name() { __builtin_trap() /* STUB: not implemented */; }

 private:
  std::vector<struct_token> token_lists_;
  std::string struct_name_;  // struct name
};

struct struct_enum {
  struct_enum() { __builtin_trap() /* STUB: not implemented */; }

  void clear() { __builtin_trap() /* STUB: not implemented */; }

  void get_enum_fields(const google::protobuf::Descriptor* descriptor) { __builtin_trap() /* STUB: not implemented */; }
  std::string enum_name_;
  std::vector<std::pair<std::string, int>> fields_;
};