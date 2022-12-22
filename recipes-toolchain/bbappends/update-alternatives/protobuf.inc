# use update-alternatives mechanism
inherit update-alternatives-ubuntu

# set update-alternatives priority for protobuf-dev package
ALTERNATIVE_PRIORITY_protobuf-dev = "100"

# set update-alternatives register name for protobuf-dev package
ALTERNATIVE_protobuf-dev = "any.h any.pb.h any.proto api.pb.h api.proto arena.h arenastring.h code_generator.h command_line_interface.h cpp_generator.h csharp_generator.h csharp_names.h importer.h java_generator.h java_names.h js_generator.h objectivec_generator.h objectivec_helpers.h parser.h plugin.h plugin.pb.h plugin.proto python_generator.h ruby_generator.h descriptor.h descriptor.pb.h descriptor.proto descriptor_database.h duration.pb.h duration.proto dynamic_message.h empty.pb.h empty.proto extension_set.h field_mask.pb.h field_mask.proto generated_enum_reflection.h generated_enum_util.h generated_message_reflection.h generated_message_util.h coded_stream.h gzip_stream.h printer.h strtod.h tokenizer.h zero_copy_stream.h zero_copy_stream_impl.h zero_copy_stream_impl_lite.h map.h map_entry.h map_entry_lite.h map_field.h map_field_inl.h map_field_lite.h map_type_handler.h message.h message_lite.h metadata.h reflection.h reflection_ops.h repeated_field.h service.h source_context.pb.h source_context.proto struct.pb.h struct.proto bytestream.h callback.h casts.h common.h fastmem.h hash.h logging.h macros.h mutex.h once.h platform_macros.h port.h status.h stl_util.h stringpiece.h template_util.h text_format.h timestamp.pb.h timestamp.proto type.pb.h type.proto unknown_field_set.h field_comparator.h field_mask_util.h json_util.h message_differencer.h time_util.h type_resolver.h type_resolver_util.h wire_format.h wire_format_lite.h wrappers.pb.h wrappers.proto libprotobuf-lite.so libprotobuf.so libprotoc.so protobuf-lite.pc protobuf.pc"

# set update-alternatives symbolic link path and real target path for protobuf-dev package
ALTERNATIVE_LINK_NAME[any.h] = "/usr/include/google/protobuf/any.h"

ALTERNATIVE_LINK_NAME[any.pb.h] = "/usr/include/google/protobuf/any.pb.h"

ALTERNATIVE_LINK_NAME[any.proto] = "/usr/include/google/protobuf/any.proto"

ALTERNATIVE_LINK_NAME[api.pb.h] = "/usr/include/google/protobuf/api.pb.h"

ALTERNATIVE_LINK_NAME[api.proto] = "/usr/include/google/protobuf/api.proto"

ALTERNATIVE_LINK_NAME[arena.h] = "/usr/include/google/protobuf/arena.h"

ALTERNATIVE_LINK_NAME[arenastring.h] = "/usr/include/google/protobuf/arenastring.h"

ALTERNATIVE_LINK_NAME[code_generator.h] = "/usr/include/google/protobuf/compiler/code_generator.h"

ALTERNATIVE_LINK_NAME[command_line_interface.h] = "/usr/include/google/protobuf/compiler/command_line_interface.h"

ALTERNATIVE_LINK_NAME[cpp_generator.h] = "/usr/include/google/protobuf/compiler/cpp/cpp_generator.h"

ALTERNATIVE_LINK_NAME[csharp_generator.h] = "/usr/include/google/protobuf/compiler/csharp/csharp_generator.h"

ALTERNATIVE_LINK_NAME[csharp_names.h] = "/usr/include/google/protobuf/compiler/csharp/csharp_names.h"

ALTERNATIVE_LINK_NAME[importer.h] = "/usr/include/google/protobuf/compiler/importer.h"

ALTERNATIVE_LINK_NAME[java_generator.h] = "/usr/include/google/protobuf/compiler/java/java_generator.h"

ALTERNATIVE_LINK_NAME[java_names.h] = "/usr/include/google/protobuf/compiler/java/java_names.h"

ALTERNATIVE_LINK_NAME[js_generator.h] = "/usr/include/google/protobuf/compiler/js/js_generator.h"

ALTERNATIVE_LINK_NAME[objectivec_generator.h] = "/usr/include/google/protobuf/compiler/objectivec/objectivec_generator.h"

ALTERNATIVE_LINK_NAME[objectivec_helpers.h] = "/usr/include/google/protobuf/compiler/objectivec/objectivec_helpers.h"

ALTERNATIVE_LINK_NAME[parser.h] = "/usr/include/google/protobuf/compiler/parser.h"

ALTERNATIVE_LINK_NAME[plugin.h] = "/usr/include/google/protobuf/compiler/plugin.h"

ALTERNATIVE_LINK_NAME[plugin.pb.h] = "/usr/include/google/protobuf/compiler/plugin.pb.h"

ALTERNATIVE_LINK_NAME[plugin.proto] = "/usr/include/google/protobuf/compiler/plugin.proto"

ALTERNATIVE_LINK_NAME[python_generator.h] = "/usr/include/google/protobuf/compiler/python/python_generator.h"

ALTERNATIVE_LINK_NAME[ruby_generator.h] = "/usr/include/google/protobuf/compiler/ruby/ruby_generator.h"

ALTERNATIVE_LINK_NAME[descriptor.h] = "/usr/include/google/protobuf/descriptor.h"

ALTERNATIVE_LINK_NAME[descriptor.pb.h] = "/usr/include/google/protobuf/descriptor.pb.h"

ALTERNATIVE_LINK_NAME[descriptor.proto] = "/usr/include/google/protobuf/descriptor.proto"

ALTERNATIVE_LINK_NAME[descriptor_database.h] = "/usr/include/google/protobuf/descriptor_database.h"

ALTERNATIVE_LINK_NAME[duration.pb.h] = "/usr/include/google/protobuf/duration.pb.h"

ALTERNATIVE_LINK_NAME[duration.proto] = "/usr/include/google/protobuf/duration.proto"

ALTERNATIVE_LINK_NAME[dynamic_message.h] = "/usr/include/google/protobuf/dynamic_message.h"

ALTERNATIVE_LINK_NAME[empty.pb.h] = "/usr/include/google/protobuf/empty.pb.h"

ALTERNATIVE_LINK_NAME[empty.proto] = "/usr/include/google/protobuf/empty.proto"

ALTERNATIVE_LINK_NAME[extension_set.h] = "/usr/include/google/protobuf/extension_set.h"

ALTERNATIVE_LINK_NAME[field_mask.pb.h] = "/usr/include/google/protobuf/field_mask.pb.h"

ALTERNATIVE_LINK_NAME[field_mask.proto] = "/usr/include/google/protobuf/field_mask.proto"

ALTERNATIVE_LINK_NAME[generated_enum_reflection.h] = "/usr/include/google/protobuf/generated_enum_reflection.h"

ALTERNATIVE_LINK_NAME[generated_enum_util.h] = "/usr/include/google/protobuf/generated_enum_util.h"

ALTERNATIVE_LINK_NAME[generated_message_reflection.h] = "/usr/include/google/protobuf/generated_message_reflection.h"

ALTERNATIVE_LINK_NAME[generated_message_util.h] = "/usr/include/google/protobuf/generated_message_util.h"

ALTERNATIVE_LINK_NAME[coded_stream.h] = "/usr/include/google/protobuf/io/coded_stream.h"

ALTERNATIVE_LINK_NAME[gzip_stream.h] = "/usr/include/google/protobuf/io/gzip_stream.h"

ALTERNATIVE_LINK_NAME[printer.h] = "/usr/include/google/protobuf/io/printer.h"

ALTERNATIVE_LINK_NAME[strtod.h] = "/usr/include/google/protobuf/io/strtod.h"

ALTERNATIVE_LINK_NAME[tokenizer.h] = "/usr/include/google/protobuf/io/tokenizer.h"

ALTERNATIVE_LINK_NAME[zero_copy_stream.h] = "/usr/include/google/protobuf/io/zero_copy_stream.h"

ALTERNATIVE_LINK_NAME[zero_copy_stream_impl.h] = "/usr/include/google/protobuf/io/zero_copy_stream_impl.h"

ALTERNATIVE_LINK_NAME[zero_copy_stream_impl_lite.h] = "/usr/include/google/protobuf/io/zero_copy_stream_impl_lite.h"

ALTERNATIVE_LINK_NAME[map.h] = "/usr/include/google/protobuf/map.h"

ALTERNATIVE_LINK_NAME[map_entry.h] = "/usr/include/google/protobuf/map_entry.h"

ALTERNATIVE_LINK_NAME[map_entry_lite.h] = "/usr/include/google/protobuf/map_entry_lite.h"

ALTERNATIVE_LINK_NAME[map_field.h] = "/usr/include/google/protobuf/map_field.h"

ALTERNATIVE_LINK_NAME[map_field_inl.h] = "/usr/include/google/protobuf/map_field_inl.h"

ALTERNATIVE_LINK_NAME[map_field_lite.h] = "/usr/include/google/protobuf/map_field_lite.h"

ALTERNATIVE_LINK_NAME[map_type_handler.h] = "/usr/include/google/protobuf/map_type_handler.h"

ALTERNATIVE_LINK_NAME[message.h] = "/usr/include/google/protobuf/message.h"

ALTERNATIVE_LINK_NAME[message_lite.h] = "/usr/include/google/protobuf/message_lite.h"

ALTERNATIVE_LINK_NAME[metadata.h] = "/usr/include/google/protobuf/metadata.h"

ALTERNATIVE_LINK_NAME[reflection.h] = "/usr/include/google/protobuf/reflection.h"

ALTERNATIVE_LINK_NAME[reflection_ops.h] = "/usr/include/google/protobuf/reflection_ops.h"

ALTERNATIVE_LINK_NAME[repeated_field.h] = "/usr/include/google/protobuf/repeated_field.h"

ALTERNATIVE_LINK_NAME[service.h] = "/usr/include/google/protobuf/service.h"

ALTERNATIVE_LINK_NAME[source_context.pb.h] = "/usr/include/google/protobuf/source_context.pb.h"

ALTERNATIVE_LINK_NAME[source_context.proto] = "/usr/include/google/protobuf/source_context.proto"

ALTERNATIVE_LINK_NAME[struct.pb.h] = "/usr/include/google/protobuf/struct.pb.h"

ALTERNATIVE_LINK_NAME[struct.proto] = "/usr/include/google/protobuf/struct.proto"

ALTERNATIVE_LINK_NAME[bytestream.h] = "/usr/include/google/protobuf/stubs/bytestream.h"

ALTERNATIVE_LINK_NAME[callback.h] = "/usr/include/google/protobuf/stubs/callback.h"

ALTERNATIVE_LINK_NAME[casts.h] = "/usr/include/google/protobuf/stubs/casts.h"

ALTERNATIVE_LINK_NAME[common.h] = "/usr/include/google/protobuf/stubs/common.h"

ALTERNATIVE_LINK_NAME[fastmem.h] = "/usr/include/google/protobuf/stubs/fastmem.h"

ALTERNATIVE_LINK_NAME[hash.h] = "/usr/include/google/protobuf/stubs/hash.h"

ALTERNATIVE_LINK_NAME[logging.h] = "/usr/include/google/protobuf/stubs/logging.h"

ALTERNATIVE_LINK_NAME[macros.h] = "/usr/include/google/protobuf/stubs/macros.h"

ALTERNATIVE_LINK_NAME[mutex.h] = "/usr/include/google/protobuf/stubs/mutex.h"

ALTERNATIVE_LINK_NAME[once.h] = "/usr/include/google/protobuf/stubs/once.h"

ALTERNATIVE_LINK_NAME[platform_macros.h] = "/usr/include/google/protobuf/stubs/platform_macros.h"

ALTERNATIVE_LINK_NAME[port.h] = "/usr/include/google/protobuf/stubs/port.h"

ALTERNATIVE_LINK_NAME[status.h] = "/usr/include/google/protobuf/stubs/status.h"

ALTERNATIVE_LINK_NAME[stl_util.h] = "/usr/include/google/protobuf/stubs/stl_util.h"

ALTERNATIVE_LINK_NAME[stringpiece.h] = "/usr/include/google/protobuf/stubs/stringpiece.h"

ALTERNATIVE_LINK_NAME[template_util.h] = "/usr/include/google/protobuf/stubs/template_util.h"

ALTERNATIVE_LINK_NAME[text_format.h] = "/usr/include/google/protobuf/text_format.h"

ALTERNATIVE_LINK_NAME[timestamp.pb.h] = "/usr/include/google/protobuf/timestamp.pb.h"

ALTERNATIVE_LINK_NAME[timestamp.proto] = "/usr/include/google/protobuf/timestamp.proto"

ALTERNATIVE_LINK_NAME[type.pb.h] = "/usr/include/google/protobuf/type.pb.h"

ALTERNATIVE_LINK_NAME[type.proto] = "/usr/include/google/protobuf/type.proto"

ALTERNATIVE_LINK_NAME[unknown_field_set.h] = "/usr/include/google/protobuf/unknown_field_set.h"

ALTERNATIVE_LINK_NAME[field_comparator.h] = "/usr/include/google/protobuf/util/field_comparator.h"

ALTERNATIVE_LINK_NAME[field_mask_util.h] = "/usr/include/google/protobuf/util/field_mask_util.h"

ALTERNATIVE_LINK_NAME[json_util.h] = "/usr/include/google/protobuf/util/json_util.h"

ALTERNATIVE_LINK_NAME[message_differencer.h] = "/usr/include/google/protobuf/util/message_differencer.h"

ALTERNATIVE_LINK_NAME[time_util.h] = "/usr/include/google/protobuf/util/time_util.h"

ALTERNATIVE_LINK_NAME[type_resolver.h] = "/usr/include/google/protobuf/util/type_resolver.h"

ALTERNATIVE_LINK_NAME[type_resolver_util.h] = "/usr/include/google/protobuf/util/type_resolver_util.h"

ALTERNATIVE_LINK_NAME[wire_format.h] = "/usr/include/google/protobuf/wire_format.h"

ALTERNATIVE_LINK_NAME[wire_format_lite.h] = "/usr/include/google/protobuf/wire_format_lite.h"

ALTERNATIVE_LINK_NAME[wrappers.pb.h] = "/usr/include/google/protobuf/wrappers.pb.h"

ALTERNATIVE_LINK_NAME[wrappers.proto] = "/usr/include/google/protobuf/wrappers.proto"

ALTERNATIVE_LINK_NAME[libprotobuf-lite.so] = "/usr/lib/aarch64-linux-gnu/libprotobuf-lite.so"
ALTERNATIVE_TARGET_protobuf-dev[libprotobuf-lite.so] = "/usr/lib/libprotobuf-lite.so"

ALTERNATIVE_LINK_NAME[libprotobuf.so] = "/usr/lib/aarch64-linux-gnu/libprotobuf.so"
ALTERNATIVE_TARGET_protobuf-dev[libprotobuf.so] = "/usr/lib/libprotobuf.so"

ALTERNATIVE_LINK_NAME[libprotoc.so] = "/usr/lib/aarch64-linux-gnu/libprotoc.so"
ALTERNATIVE_TARGET_protobuf-dev[libprotoc.so] = "/usr/lib/libprotoc.so"

ALTERNATIVE_LINK_NAME[protobuf-lite.pc] = "/usr/lib/aarch64-linux-gnu/pkgconfig/protobuf-lite.pc"
ALTERNATIVE_TARGET_protobuf-dev[protobuf-lite.pc] = "/usr/lib/pkgconfig/protobuf-lite.pc"

ALTERNATIVE_LINK_NAME[protobuf.pc] = "/usr/lib/aarch64-linux-gnu/pkgconfig/protobuf.pc"
ALTERNATIVE_TARGET_protobuf-dev[protobuf.pc] = "/usr/lib/pkgconfig/protobuf.pc"

# set update-alternatives priority for protobuf-compiler package
ALTERNATIVE_PRIORITY_protobuf-compiler = "100"

# set update-alternatives register name for protobuf-compiler package
ALTERNATIVE_protobuf-compiler = "protoc"

# set update-alternatives symbolic link path and real target path for protobuf-compiler package
ALTERNATIVE_LINK_NAME[protoc] = "/usr/bin/protoc"

