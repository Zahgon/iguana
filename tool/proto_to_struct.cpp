#include <google/protobuf/compiler/code_generator.h>
#include <google/protobuf/compiler/plugin.h>
#include <google/protobuf/descriptor.h>
#include <google/protobuf/io/zero_copy_stream.h>
#include <google/protobuf/io/zero_copy_stream_impl.h>

#include <cinttypes>
#include <fstream>
#include <iostream>
#include <memory>

#include "struct_code_generator.hpp"
#include "struct_token.hpp"

bool write_to_output(google::protobuf::io::ZeroCopyOutputStream* output,
                     const void* data, int size) { __builtin_trap() /* STUB: not implemented */; }

class struct_code_generator : public google::protobuf::compiler::CodeGenerator {
 public:
  virtual ~struct_code_generator() { __builtin_trap() /* STUB: not implemented */; }

  virtual bool Generate(const google::protobuf::FileDescriptor* file,
                        const std::string& parameter,
                        google::protobuf::compiler::GeneratorContext* context,
                        std::string* error) const override { __builtin_trap() /* STUB: not implemented */; }
};

int main(int argc, char* argv[]) { __builtin_trap() /* STUB: not implemented */; }