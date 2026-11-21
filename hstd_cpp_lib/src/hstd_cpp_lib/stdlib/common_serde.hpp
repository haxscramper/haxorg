/* clang-format off */
/* Auto-generated file for model hstd.common */
#if HSTD_CPP_BUILD_WITH_PROTOBUF
#pragma once
#include <hstd_cpp_lib/stdlib/formatting/ColText.hpp>
#include <hstd_cpp_lib/proto_serde/hstd_serde.hpp>
#include <hstd_cpp_lib/hstd_common.pb.h>
template <>
struct hstd::serde::proto_serde<hstd::common::proto::ColStyle, hstd::ColStyle> {
  static void write(hstd::common::proto::ColStyle* out, hstd::ColStyle const& in);
  static void read_fields(hstd::common::proto::ColStyle const& out, proto_write_accessor<hstd::ColStyle> in);
  static void read(hstd::common::proto::ColStyle const& out, proto_write_accessor<hstd::ColStyle> in);
};


template <>
struct hstd::serde::proto_serde<hstd::common::proto::ColRune, hstd::ColRune> {
  static void write(hstd::common::proto::ColRune* out, hstd::ColRune const& in);
  static void read_fields(hstd::common::proto::ColRune const& out, proto_write_accessor<hstd::ColRune> in);
  static void read(hstd::common::proto::ColRune const& out, proto_write_accessor<hstd::ColRune> in);
};


template <>
struct hstd::serde::proto_serde<hstd::common::proto::ColText, hstd::ColText> {
  static void write(hstd::common::proto::ColText* out, hstd::ColText const& in);
  static void read_fields(hstd::common::proto::ColText const& out, proto_write_accessor<hstd::ColText> in);
  static void read(hstd::common::proto::ColText const& out, proto_write_accessor<hstd::ColText> in);
};


#endif
/* clang-format on */
