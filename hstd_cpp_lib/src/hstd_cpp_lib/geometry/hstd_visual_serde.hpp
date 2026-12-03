// AUTOGEN FILE DO NOT EDIT MANUALLY
/* clang-format off */
/* Auto-generated file for model hstd.ext.visual */
#if HSTD_CPP_BUILD_WITH_PROTOBUF
#pragma once
#include <hstd_cpp_lib/proto_serde/hstd_serde.hpp>
#include <hstd_cpp_lib/system/basic_templates.hpp>
#include <hstd_cpp_lib/stdlib/Str.hpp>
#include <hstd_cpp_lib/geometry/hstd_visual.hpp>
#include <hstd_cpp_lib/stdlib/containers/Vec.hpp>
#include <hstd_cpp_lib/stdlib/containers/Opt.hpp>
#include <hstd_cpp_lib/stdlib/containers/Map.hpp>
#include <hstd_cpp_lib/geometry/hstd_geometry.hpp>
#include <hstd_cpp_lib/stdlib/containers/Variant.hpp>
#include <hstd_cpp_lib/hstd_visual.pb.h>
DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::visual::proto::VisColor, hstd::ext::visual::VisColor)
template <>
struct hstd::serde::proto_serde<hstd::ext::visual::proto::VisColor, hstd::ext::visual::VisColor> {
  static void write(hstd::ext::visual::proto::VisColor* out, hstd::ext::visual::VisColor const& in);
  static void read_fields(hstd::ext::visual::proto::VisColor const& out, proto_write_accessor<hstd::ext::visual::VisColor> in);
  static void read(hstd::ext::visual::proto::VisColor const& out, proto_write_accessor<hstd::ext::visual::VisColor> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::visual::proto::VisPen, hstd::ext::visual::VisPen)
template <>
struct hstd::serde::proto_serde<hstd::ext::visual::proto::VisPen, hstd::ext::visual::VisPen> {
  static void write(hstd::ext::visual::proto::VisPen* out, hstd::ext::visual::VisPen const& in);
  static void read_fields(hstd::ext::visual::proto::VisPen const& out, proto_write_accessor<hstd::ext::visual::VisPen> in);
  static void read(hstd::ext::visual::proto::VisPen const& out, proto_write_accessor<hstd::ext::visual::VisPen> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::visual::proto::VisBrush, hstd::ext::visual::VisBrush)
template <>
struct hstd::serde::proto_serde<hstd::ext::visual::proto::VisBrush, hstd::ext::visual::VisBrush> {
  static void write(hstd::ext::visual::proto::VisBrush* out, hstd::ext::visual::VisBrush const& in);
  static void read_fields(hstd::ext::visual::proto::VisBrush const& out, proto_write_accessor<hstd::ext::visual::VisBrush> in);
  static void read(hstd::ext::visual::proto::VisBrush const& out, proto_write_accessor<hstd::ext::visual::VisBrush> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::visual::proto::VisFont, hstd::ext::visual::VisFont)
template <>
struct hstd::serde::proto_serde<hstd::ext::visual::proto::VisFont, hstd::ext::visual::VisFont> {
  static void write(hstd::ext::visual::proto::VisFont* out, hstd::ext::visual::VisFont const& in);
  static void read_fields(hstd::ext::visual::proto::VisFont const& out, proto_write_accessor<hstd::ext::visual::VisFont> in);
  static void read(hstd::ext::visual::proto::VisFont const& out, proto_write_accessor<hstd::ext::visual::VisFont> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::visual::proto::VisTextAlign, hstd::ext::visual::VisTextAlign)
template <>
struct hstd::serde::proto_serde<hstd::ext::visual::proto::VisTextAlign, hstd::ext::visual::VisTextAlign> {
  static void write(hstd::ext::visual::proto::VisTextAlign* out, hstd::ext::visual::VisTextAlign const& in);
  static void read_fields(hstd::ext::visual::proto::VisTextAlign const& out, proto_write_accessor<hstd::ext::visual::VisTextAlign> in);
  static void read(hstd::ext::visual::proto::VisTextAlign const& out, proto_write_accessor<hstd::ext::visual::VisTextAlign> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::visual::proto::VisCustom, hstd::ext::visual::VisCustom)
template <>
struct hstd::serde::proto_serde<hstd::ext::visual::proto::VisCustom, hstd::ext::visual::VisCustom> {
  static void write(hstd::ext::visual::proto::VisCustom* out, hstd::ext::visual::VisCustom const& in);
  static void read_fields(hstd::ext::visual::proto::VisCustom const& out, proto_write_accessor<hstd::ext::visual::VisCustom> in);
  static void read(hstd::ext::visual::proto::VisCustom const& out, proto_write_accessor<hstd::ext::visual::VisCustom> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::visual::proto::VisElement::RectShape, hstd::ext::visual::VisElement::RectShape)
template <>
struct hstd::serde::proto_serde<hstd::ext::visual::proto::VisElement::RectShape, hstd::ext::visual::VisElement::RectShape> {
  static void write(hstd::ext::visual::proto::VisElement::RectShape* out, hstd::ext::visual::VisElement::RectShape const& in);
  static void read_fields(hstd::ext::visual::proto::VisElement::RectShape const& out, proto_write_accessor<hstd::ext::visual::VisElement::RectShape> in);
  static void read(hstd::ext::visual::proto::VisElement::RectShape const& out, proto_write_accessor<hstd::ext::visual::VisElement::RectShape> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::visual::proto::VisElement::EllipseShape, hstd::ext::visual::VisElement::EllipseShape)
template <>
struct hstd::serde::proto_serde<hstd::ext::visual::proto::VisElement::EllipseShape, hstd::ext::visual::VisElement::EllipseShape> {
  static void write(hstd::ext::visual::proto::VisElement::EllipseShape* out, hstd::ext::visual::VisElement::EllipseShape const& in);
  static void read_fields(hstd::ext::visual::proto::VisElement::EllipseShape const& out, proto_write_accessor<hstd::ext::visual::VisElement::EllipseShape> in);
  static void read(hstd::ext::visual::proto::VisElement::EllipseShape const& out, proto_write_accessor<hstd::ext::visual::VisElement::EllipseShape> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::visual::proto::VisElement::LineShape, hstd::ext::visual::VisElement::LineShape)
template <>
struct hstd::serde::proto_serde<hstd::ext::visual::proto::VisElement::LineShape, hstd::ext::visual::VisElement::LineShape> {
  static void write(hstd::ext::visual::proto::VisElement::LineShape* out, hstd::ext::visual::VisElement::LineShape const& in);
  static void read_fields(hstd::ext::visual::proto::VisElement::LineShape const& out, proto_write_accessor<hstd::ext::visual::VisElement::LineShape> in);
  static void read(hstd::ext::visual::proto::VisElement::LineShape const& out, proto_write_accessor<hstd::ext::visual::VisElement::LineShape> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::visual::proto::VisElement::PathShape, hstd::ext::visual::VisElement::PathShape)
template <>
struct hstd::serde::proto_serde<hstd::ext::visual::proto::VisElement::PathShape, hstd::ext::visual::VisElement::PathShape> {
  static void write(hstd::ext::visual::proto::VisElement::PathShape* out, hstd::ext::visual::VisElement::PathShape const& in);
  static void read_fields(hstd::ext::visual::proto::VisElement::PathShape const& out, proto_write_accessor<hstd::ext::visual::VisElement::PathShape> in);
  static void read(hstd::ext::visual::proto::VisElement::PathShape const& out, proto_write_accessor<hstd::ext::visual::VisElement::PathShape> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::visual::proto::VisElement::PolygonShape, hstd::ext::visual::VisElement::PolygonShape)
template <>
struct hstd::serde::proto_serde<hstd::ext::visual::proto::VisElement::PolygonShape, hstd::ext::visual::VisElement::PolygonShape> {
  static void write(hstd::ext::visual::proto::VisElement::PolygonShape* out, hstd::ext::visual::VisElement::PolygonShape const& in);
  static void read_fields(hstd::ext::visual::proto::VisElement::PolygonShape const& out, proto_write_accessor<hstd::ext::visual::VisElement::PolygonShape> in);
  static void read(hstd::ext::visual::proto::VisElement::PolygonShape const& out, proto_write_accessor<hstd::ext::visual::VisElement::PolygonShape> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::visual::proto::VisElement::TextShape, hstd::ext::visual::VisElement::TextShape)
template <>
struct hstd::serde::proto_serde<hstd::ext::visual::proto::VisElement::TextShape, hstd::ext::visual::VisElement::TextShape> {
  static void write(hstd::ext::visual::proto::VisElement::TextShape* out, hstd::ext::visual::VisElement::TextShape const& in);
  static void read_fields(hstd::ext::visual::proto::VisElement::TextShape const& out, proto_write_accessor<hstd::ext::visual::VisElement::TextShape> in);
  static void read(hstd::ext::visual::proto::VisElement::TextShape const& out, proto_write_accessor<hstd::ext::visual::VisElement::TextShape> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::visual::proto::VisElement::PixmapShape, hstd::ext::visual::VisElement::PixmapShape)
template <>
struct hstd::serde::proto_serde<hstd::ext::visual::proto::VisElement::PixmapShape, hstd::ext::visual::VisElement::PixmapShape> {
  static void write(hstd::ext::visual::proto::VisElement::PixmapShape* out, hstd::ext::visual::VisElement::PixmapShape const& in);
  static void read_fields(hstd::ext::visual::proto::VisElement::PixmapShape const& out, proto_write_accessor<hstd::ext::visual::VisElement::PixmapShape> in);
  static void read(hstd::ext::visual::proto::VisElement::PixmapShape const& out, proto_write_accessor<hstd::ext::visual::VisElement::PixmapShape> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::visual::proto::VisElement::PointShape, hstd::ext::visual::VisElement::PointShape)
template <>
struct hstd::serde::proto_serde<hstd::ext::visual::proto::VisElement::PointShape, hstd::ext::visual::VisElement::PointShape> {
  static void write(hstd::ext::visual::proto::VisElement::PointShape* out, hstd::ext::visual::VisElement::PointShape const& in);
  static void read_fields(hstd::ext::visual::proto::VisElement::PointShape const& out, proto_write_accessor<hstd::ext::visual::VisElement::PointShape> in);
  static void read(hstd::ext::visual::proto::VisElement::PointShape const& out, proto_write_accessor<hstd::ext::visual::VisElement::PointShape> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::visual::proto::VisElement, hstd::ext::visual::VisElement)
template <>
struct hstd::serde::proto_serde<hstd::ext::visual::proto::VisElement, hstd::ext::visual::VisElement> {
  static void write(hstd::ext::visual::proto::VisElement* out, hstd::ext::visual::VisElement const& in);
  static void read_fields(hstd::ext::visual::proto::VisElement const& out, proto_write_accessor<hstd::ext::visual::VisElement> in);
  static void read(hstd::ext::visual::proto::VisElement const& out, proto_write_accessor<hstd::ext::visual::VisElement> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::visual::proto::VisGroup, hstd::ext::visual::VisGroup)
template <>
struct hstd::serde::proto_serde<hstd::ext::visual::proto::VisGroup, hstd::ext::visual::VisGroup> {
  static void write(hstd::ext::visual::proto::VisGroup* out, hstd::ext::visual::VisGroup const& in);
  static void read_fields(hstd::ext::visual::proto::VisGroup const& out, proto_write_accessor<hstd::ext::visual::VisGroup> in);
  static void read(hstd::ext::visual::proto::VisGroup const& out, proto_write_accessor<hstd::ext::visual::VisGroup> in);
};


#endif
/* clang-format on */
