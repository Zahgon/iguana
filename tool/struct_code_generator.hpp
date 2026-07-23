#pragma once
#include <string>

#include "struct_token.hpp"

char parameter_value[27] = "abcdefghijklmnopqrstuvwxyz";

std::string code_generate_header(const std::string &package_name) { __builtin_trap() /* STUB: not implemented */; }

std::string code_generate_struct_default(const std::string &struct_name,
                                         bool enable_inherit) { __builtin_trap() /* STUB: not implemented */; }

std::string code_generate_struct_constructor(
    const std::string &struct_name, const std::vector<struct_token> lists,
    bool add_optional) { __builtin_trap() /* STUB: not implemented */; }

std::string code_generate_body(const std::vector<struct_token> &lists,
                               bool add_optional) { __builtin_trap() /* STUB: not implemented */; }

std::string code_generate_ylt_macro(const std::string &struct_name,
                                    const std::vector<struct_token> &lists) { __builtin_trap() /* STUB: not implemented */; }

std::string code_generate_enum(const struct_enum &enum_inst) { __builtin_trap() /* STUB: not implemented */; }

std::string code_generate_last_part() { __builtin_trap() /* STUB: not implemented */; }