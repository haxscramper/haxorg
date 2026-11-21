/* clang-format off */
/* Auto-generated file for model hstd.ext.geometry_test */
#if HSTD_CPP_BUILD_WITH_PROTOBUF
#pragma once
#include <hstd_cpp_lib/geometry/hstd_visual.hpp>
#include <hstd_cpp_lib/hstd_visual.pb.h>
template <>
struct hstd::serde::proto_serde<hstd::ext::geometry_test::proto::GeometryElement, hstd::ext::geometry_test::GeometryElement> {
  static void write(hstd::ext::geometry_test::proto::GeometryElement* out, hstd::ext::geometry_test::GeometryElement const& in);
  static void read_fields(hstd::ext::geometry_test::proto::GeometryElement const& out, proto_write_accessor<hstd::ext::geometry_test::GeometryElement> in);
  static void read(hstd::ext::geometry_test::proto::GeometryElement const& out, proto_write_accessor<hstd::ext::geometry_test::GeometryElement> in);
};


#endif
/* clang-format on */
