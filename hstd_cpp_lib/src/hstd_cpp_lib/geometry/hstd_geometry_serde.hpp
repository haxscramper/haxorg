/* clang-format off */
#if HSTD_CPP_BUILD_WITH_PROTOBUF
#pragma once
#include <hstd_cpp_lib/geometry/hstd_geometry.hpp>
#include <hstd_cpp_lib/hstd_geometry.pb.h>
#include <hstd_cpp_lib/proto_serde/hstd_serde.hpp>
template <>
struct hstd::serde::proto_serde<::orgproto::hstd::ext::geometry::Padding, hstd::ext::geometry::Padding> {
  static void write(::orgproto::hstd::ext::geometry::Padding* out, hstd::ext::geometry::Padding const& in);
  static void read_fields(::orgproto::hstd::ext::geometry::Padding const& out, proto_write_accessor<hstd::ext::geometry::Padding> in);
  static void read(::orgproto::hstd::ext::geometry::Padding const& out, proto_write_accessor<hstd::ext::geometry::Padding> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::hstd::ext::geometry::Rect, hstd::ext::geometry::Rect> {
  static void write(::orgproto::hstd::ext::geometry::Rect* out, hstd::ext::geometry::Rect const& in);
  static void read_fields(::orgproto::hstd::ext::geometry::Rect const& out, proto_write_accessor<hstd::ext::geometry::Rect> in);
  static void read(::orgproto::hstd::ext::geometry::Rect const& out, proto_write_accessor<hstd::ext::geometry::Rect> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::hstd::ext::geometry::Point, hstd::ext::geometry::Point> {
  static void write(::orgproto::hstd::ext::geometry::Point* out, hstd::ext::geometry::Point const& in);
  static void read_fields(::orgproto::hstd::ext::geometry::Point const& out, proto_write_accessor<hstd::ext::geometry::Point> in);
  static void read(::orgproto::hstd::ext::geometry::Point const& out, proto_write_accessor<hstd::ext::geometry::Point> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::hstd::ext::geometry::Path::Command, hstd::ext::geometry::Path::Command> {
  static void write(::orgproto::hstd::ext::geometry::Path::Command* out, hstd::ext::geometry::Path::Command const& in);
  static void read_fields(::orgproto::hstd::ext::geometry::Path::Command const& out, proto_write_accessor<hstd::ext::geometry::Path::Command> in);
  static void read(::orgproto::hstd::ext::geometry::Path::Command const& out, proto_write_accessor<hstd::ext::geometry::Path::Command> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::hstd::ext::geometry::Path, hstd::ext::geometry::Path> {
  static void write(::orgproto::hstd::ext::geometry::Path* out, hstd::ext::geometry::Path const& in);
  static void read_fields(::orgproto::hstd::ext::geometry::Path const& out, proto_write_accessor<hstd::ext::geometry::Path> in);
  static void read(::orgproto::hstd::ext::geometry::Path const& out, proto_write_accessor<hstd::ext::geometry::Path> in);
};


template <>
struct hstd::serde::proto_serde<::orgproto::hstd::ext::geometry::Polygon, hstd::ext::geometry::Polygon> {
  static void write(::orgproto::hstd::ext::geometry::Polygon* out, hstd::ext::geometry::Polygon const& in);
  static void read_fields(::orgproto::hstd::ext::geometry::Polygon const& out, proto_write_accessor<hstd::ext::geometry::Polygon> in);
  static void read(::orgproto::hstd::ext::geometry::Polygon const& out, proto_write_accessor<hstd::ext::geometry::Polygon> in);
};


#endif
/* clang-format on */
