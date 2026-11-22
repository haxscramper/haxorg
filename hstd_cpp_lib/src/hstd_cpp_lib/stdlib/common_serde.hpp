/* clang-format off */
/* Auto-generated file for model hstd.common */
#if HSTD_CPP_BUILD_WITH_PROTOBUF
#pragma once
#include <hstd_cpp_lib/stdlib/formatting/ColText.hpp>
#include <hstd_cpp_lib/proto_serde/hstd_serde.hpp>
#include <hstd_cpp_lib/hstd_common.pb.h>
template <>
struct hstd::serde::proto_serde<hstd::ColStyle, hstd::ColStyle> {
  static void write(hstd::ColStyle* out, hstd::ColStyle const& in);
  static void read_fields(hstd::ColStyle const& out, proto_write_accessor<hstd::ColStyle> in);
  static void read(hstd::ColStyle const& out, proto_write_accessor<hstd::ColStyle> in);
};


template <>
struct hstd::serde::proto_serde<hstd::ColRune, hstd::ColRune> {
  static void write(hstd::ColRune* out, hstd::ColRune const& in);
  static void read_fields(hstd::ColRune const& out, proto_write_accessor<hstd::ColRune> in);
  static void read(hstd::ColRune const& out, proto_write_accessor<hstd::ColRune> in);
};


template <>
struct hstd::serde::proto_serde<hstd::ColText, hstd::ColText> {
  static void write(hstd::ColText* out, hstd::ColText const& in);
  static void read_fields(hstd::ColText const& out, proto_write_accessor<hstd::ColText> in);
  static void read(hstd::ColText const& out, proto_write_accessor<hstd::ColText> in);
};


#endif
/* clang-format on */
