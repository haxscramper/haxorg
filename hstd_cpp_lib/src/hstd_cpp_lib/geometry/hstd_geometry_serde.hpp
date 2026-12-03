// AUTOGEN FILE DO NOT EDIT MANUALLY
/* clang-format off */
/* Auto-generated file for model hstd.ext.geometry */
#if HSTD_CPP_BUILD_WITH_PROTOBUF
#pragma once
#include <hstd_cpp_lib/proto_serde/hstd_serde.hpp>
#include <hstd_cpp_lib/system/basic_templates.hpp>
#include <hstd_cpp_lib/stdlib/Str.hpp>
#include <hstd_cpp_lib/geometry/hstd_geometry.hpp>
#include <hstd_cpp_lib/stdlib/containers/Vec.hpp>
#include <hstd_cpp_lib/hstd_geometry.pb.h>
DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::geometry::proto::Padding, hstd::ext::geometry::Padding)
template <>
struct hstd::serde::proto_serde<hstd::ext::geometry::proto::Padding, hstd::ext::geometry::Padding> {
  static void write(hstd::ext::geometry::proto::Padding* out, hstd::ext::geometry::Padding const& in);
  static void read_fields(hstd::ext::geometry::proto::Padding const& out, proto_write_accessor<hstd::ext::geometry::Padding> in);
  static void read(hstd::ext::geometry::proto::Padding const& out, proto_write_accessor<hstd::ext::geometry::Padding> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::geometry::proto::Rect, hstd::ext::geometry::Rect)
template <>
struct hstd::serde::proto_serde<hstd::ext::geometry::proto::Rect, hstd::ext::geometry::Rect> {
  static void write(hstd::ext::geometry::proto::Rect* out, hstd::ext::geometry::Rect const& in);
  static void read_fields(hstd::ext::geometry::proto::Rect const& out, proto_write_accessor<hstd::ext::geometry::Rect> in);
  static void read(hstd::ext::geometry::proto::Rect const& out, proto_write_accessor<hstd::ext::geometry::Rect> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::geometry::proto::Point, hstd::ext::geometry::Point)
template <>
struct hstd::serde::proto_serde<hstd::ext::geometry::proto::Point, hstd::ext::geometry::Point> {
  static void write(hstd::ext::geometry::proto::Point* out, hstd::ext::geometry::Point const& in);
  static void read_fields(hstd::ext::geometry::proto::Point const& out, proto_write_accessor<hstd::ext::geometry::Point> in);
  static void read(hstd::ext::geometry::proto::Point const& out, proto_write_accessor<hstd::ext::geometry::Point> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::geometry::proto::Path::Command, hstd::ext::geometry::Path::Command)
template <>
struct hstd::serde::proto_serde<hstd::ext::geometry::proto::Path::Command, hstd::ext::geometry::Path::Command> {
  static void write(hstd::ext::geometry::proto::Path::Command* out, hstd::ext::geometry::Path::Command const& in);
  static void read_fields(hstd::ext::geometry::proto::Path::Command const& out, proto_write_accessor<hstd::ext::geometry::Path::Command> in);
  static void read(hstd::ext::geometry::proto::Path::Command const& out, proto_write_accessor<hstd::ext::geometry::Path::Command> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::geometry::proto::Path, hstd::ext::geometry::Path)
template <>
struct hstd::serde::proto_serde<hstd::ext::geometry::proto::Path, hstd::ext::geometry::Path> {
  static void write(hstd::ext::geometry::proto::Path* out, hstd::ext::geometry::Path const& in);
  static void read_fields(hstd::ext::geometry::proto::Path const& out, proto_write_accessor<hstd::ext::geometry::Path> in);
  static void read(hstd::ext::geometry::proto::Path const& out, proto_write_accessor<hstd::ext::geometry::Path> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::geometry::proto::Polygon, hstd::ext::geometry::Polygon)
template <>
struct hstd::serde::proto_serde<hstd::ext::geometry::proto::Polygon, hstd::ext::geometry::Polygon> {
  static void write(hstd::ext::geometry::proto::Polygon* out, hstd::ext::geometry::Polygon const& in);
  static void read_fields(hstd::ext::geometry::proto::Polygon const& out, proto_write_accessor<hstd::ext::geometry::Polygon> in);
  static void read(hstd::ext::geometry::proto::Polygon const& out, proto_write_accessor<hstd::ext::geometry::Polygon> in);
};


#endif
/* clang-format on */
