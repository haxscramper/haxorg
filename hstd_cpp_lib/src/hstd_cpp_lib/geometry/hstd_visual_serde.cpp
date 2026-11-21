/* clang-format off */
/* Auto-generated file for model hstd.ext.visual */
#if HSTD_CPP_BUILD_WITH_PROTOBUF
#include <hstd_cpp_lib/proto_serde/hstd_serde.hpp>
#include <hstd_cpp_lib/geometry/hstd_geometry_serde.hpp>
#include <hstd_cpp_lib/geometry/hstd_visual_serde.hpp>
#include <google/protobuf/struct.pb.h>
#include <google/protobuf/wrappers.pb.h>
#include <hstd_cpp_lib/stdlib/serde/Json.hpp>
void hstd::serde::proto_serde<hstd::ext::visual::proto::VisColor, hstd::ext::visual::VisColor>::write(hstd::ext::visual::proto::VisColor* out, hstd::ext::visual::VisColor const& in) {
  out->set_r(in.r);
  out->set_g(in.g);
  out->set_b(in.b);
  out->set_a(in.a);
}

void hstd::serde::proto_serde<hstd::ext::visual::proto::VisColor, hstd::ext::visual::VisColor>::read_fields(hstd::ext::visual::proto::VisColor const& out, proto_write_accessor<hstd::ext::visual::VisColor> in) {
  proto_field_reader<uint8_t, uint8_t, true, false>::read(out.r(), in.for_field(&hstd::ext::visual::VisColor::r), true);
  proto_field_reader<uint8_t, uint8_t, true, false>::read(out.g(), in.for_field(&hstd::ext::visual::VisColor::g), true);
  proto_field_reader<uint8_t, uint8_t, true, false>::read(out.b(), in.for_field(&hstd::ext::visual::VisColor::b), true);
  proto_field_reader<uint8_t, uint8_t, true, false>::read(out.a(), in.for_field(&hstd::ext::visual::VisColor::a), true);
}

void hstd::serde::proto_serde<hstd::ext::visual::proto::VisColor, hstd::ext::visual::VisColor>::read(hstd::ext::visual::proto::VisColor const& out, proto_write_accessor<hstd::ext::visual::VisColor> in) {
  proto_record_reader<hstd::ext::visual::proto::VisColor, hstd::ext::visual::VisColor>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::visual::proto::VisPen, hstd::ext::visual::VisPen>::write(hstd::ext::visual::proto::VisPen* out, hstd::ext::visual::VisPen const& in) {
  proto_serde<hstd::ext::visual::proto::VisColor, hstd::ext::visual::VisColor>::write(out->mutable_color(), in.color);
  out->set_width(in.width);
  out->set_style(static_cast<hstd::ext::visual::proto::VisPen::LineStyle>(in.style));
}

void hstd::serde::proto_serde<hstd::ext::visual::proto::VisPen, hstd::ext::visual::VisPen>::read_fields(hstd::ext::visual::proto::VisPen const& out, proto_write_accessor<hstd::ext::visual::VisPen> in) {
  proto_field_reader<hstd::ext::visual::proto::VisColor, hstd::ext::visual::VisColor, false, false>::read(out.color(), in.for_field(&hstd::ext::visual::VisPen::color), true);
  proto_field_reader<double, double, true, false>::read(out.width(), in.for_field(&hstd::ext::visual::VisPen::width), true);
  proto_field_reader<hstd::ext::visual::proto::VisPen::LineStyle, hstd::ext::visual::VisPen::LineStyle, true, false>::read(out.style(), in.for_field(&hstd::ext::visual::VisPen::style), true);
}

void hstd::serde::proto_serde<hstd::ext::visual::proto::VisPen, hstd::ext::visual::VisPen>::read(hstd::ext::visual::proto::VisPen const& out, proto_write_accessor<hstd::ext::visual::VisPen> in) {
  proto_record_reader<hstd::ext::visual::proto::VisPen, hstd::ext::visual::VisPen>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::visual::proto::VisBrush, hstd::ext::visual::VisBrush>::write(hstd::ext::visual::proto::VisBrush* out, hstd::ext::visual::VisBrush const& in) {
  proto_serde<hstd::ext::visual::proto::VisColor, hstd::ext::visual::VisColor>::write(out->mutable_color(), in.color);
  out->set_style(static_cast<hstd::ext::visual::proto::VisBrush::BrushStyle>(in.style));
}

void hstd::serde::proto_serde<hstd::ext::visual::proto::VisBrush, hstd::ext::visual::VisBrush>::read_fields(hstd::ext::visual::proto::VisBrush const& out, proto_write_accessor<hstd::ext::visual::VisBrush> in) {
  proto_field_reader<hstd::ext::visual::proto::VisColor, hstd::ext::visual::VisColor, false, false>::read(out.color(), in.for_field(&hstd::ext::visual::VisBrush::color), true);
  proto_field_reader<hstd::ext::visual::proto::VisBrush::BrushStyle, hstd::ext::visual::VisBrush::BrushStyle, true, false>::read(out.style(), in.for_field(&hstd::ext::visual::VisBrush::style), true);
}

void hstd::serde::proto_serde<hstd::ext::visual::proto::VisBrush, hstd::ext::visual::VisBrush>::read(hstd::ext::visual::proto::VisBrush const& out, proto_write_accessor<hstd::ext::visual::VisBrush> in) {
  proto_record_reader<hstd::ext::visual::proto::VisBrush, hstd::ext::visual::VisBrush>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::visual::proto::VisFont, hstd::ext::visual::VisFont>::write(hstd::ext::visual::proto::VisFont* out, hstd::ext::visual::VisFont const& in) {
  proto_serde<std::string, hstd::Str>::write(out->mutable_family(), in.family);
  out->set_pixelsize(in.pixelSize);
  out->set_weight(static_cast<hstd::ext::visual::proto::VisFont::Weight>(in.weight));
  out->set_fontstyle(static_cast<hstd::ext::visual::proto::VisFont::FontStyle>(in.fontStyle));
}

void hstd::serde::proto_serde<hstd::ext::visual::proto::VisFont, hstd::ext::visual::VisFont>::read_fields(hstd::ext::visual::proto::VisFont const& out, proto_write_accessor<hstd::ext::visual::VisFont> in) {
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.family(), in.for_field(&hstd::ext::visual::VisFont::family), true);
  proto_field_reader<double, double, true, false>::read(out.pixelsize(), in.for_field(&hstd::ext::visual::VisFont::pixelSize), true);
  proto_field_reader<hstd::ext::visual::proto::VisFont::Weight, hstd::ext::visual::VisFont::Weight, true, false>::read(out.weight(), in.for_field(&hstd::ext::visual::VisFont::weight), true);
  proto_field_reader<hstd::ext::visual::proto::VisFont::FontStyle, hstd::ext::visual::VisFont::FontStyle, true, false>::read(out.fontstyle(), in.for_field(&hstd::ext::visual::VisFont::fontStyle), true);
}

void hstd::serde::proto_serde<hstd::ext::visual::proto::VisFont, hstd::ext::visual::VisFont>::read(hstd::ext::visual::proto::VisFont const& out, proto_write_accessor<hstd::ext::visual::VisFont> in) {
  proto_record_reader<hstd::ext::visual::proto::VisFont, hstd::ext::visual::VisFont>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::visual::proto::VisTextAlign, hstd::ext::visual::VisTextAlign>::write(hstd::ext::visual::proto::VisTextAlign* out, hstd::ext::visual::VisTextAlign const& in) {
  out->set_horizontal(static_cast<hstd::ext::visual::proto::VisTextAlign::HAlign>(in.horizontal));
  out->set_vertical(static_cast<hstd::ext::visual::proto::VisTextAlign::VAlign>(in.vertical));
}

void hstd::serde::proto_serde<hstd::ext::visual::proto::VisTextAlign, hstd::ext::visual::VisTextAlign>::read_fields(hstd::ext::visual::proto::VisTextAlign const& out, proto_write_accessor<hstd::ext::visual::VisTextAlign> in) {
  proto_field_reader<hstd::ext::visual::proto::VisTextAlign::HAlign, hstd::ext::visual::VisTextAlign::HAlign, true, false>::read(out.horizontal(), in.for_field(&hstd::ext::visual::VisTextAlign::horizontal), true);
  proto_field_reader<hstd::ext::visual::proto::VisTextAlign::VAlign, hstd::ext::visual::VisTextAlign::VAlign, true, false>::read(out.vertical(), in.for_field(&hstd::ext::visual::VisTextAlign::vertical), true);
}

void hstd::serde::proto_serde<hstd::ext::visual::proto::VisTextAlign, hstd::ext::visual::VisTextAlign>::read(hstd::ext::visual::proto::VisTextAlign const& out, proto_write_accessor<hstd::ext::visual::VisTextAlign> in) {
  proto_record_reader<hstd::ext::visual::proto::VisTextAlign, hstd::ext::visual::VisTextAlign>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::visual::proto::VisCustom, hstd::ext::visual::VisCustom>::write(hstd::ext::visual::proto::VisCustom* out, hstd::ext::visual::VisCustom const& in) {
  proto_serde<google::protobuf::Struct, json>::write(out->mutable_extra(), in.extra);
  proto_serde<::google::protobuf::RepeatedPtrField<std::string>, hstd::Vec<hstd::Str>>::write(out->mutable_comment(), in.comment);
  if (in.title) {
    proto_serde<std::string, hstd::Str>::write(out->mutable_title(), *in.title);
  }
  proto_serde<::google::protobuf::RepeatedPtrField<std::string>, hstd::Vec<hstd::Str>>::write(out->mutable_desc(), in.desc);
  proto_serde<::google::protobuf::Map<std::string, std::string>, hstd::UnorderedMap<hstd::Str, hstd::Str>>::write(out->mutable_attrs(), in.attrs);
  out->set_debugmode(static_cast<hstd::ext::visual::proto::VisCustom::DebugMode>(in.debugMode));
}

void hstd::serde::proto_serde<hstd::ext::visual::proto::VisCustom, hstd::ext::visual::VisCustom>::read_fields(hstd::ext::visual::proto::VisCustom const& out, proto_write_accessor<hstd::ext::visual::VisCustom> in) {
  proto_field_reader<google::protobuf::Struct, json, false, false>::read(out.extra(), in.for_field(&hstd::ext::visual::VisCustom::extra), true);
  proto_field_reader<::google::protobuf::RepeatedPtrField<std::string>, hstd::Vec<hstd::Str>, false, false>::read(out.comment(), in.for_field(&hstd::ext::visual::VisCustom::comment), true);
  proto_field_reader<hstd::Opt<std::string>, hstd::Opt<hstd::Str>, false, false>::read(out.title(), in.for_field(&hstd::ext::visual::VisCustom::title), out.has_title());
  proto_field_reader<::google::protobuf::RepeatedPtrField<std::string>, hstd::Vec<hstd::Str>, false, false>::read(out.desc(), in.for_field(&hstd::ext::visual::VisCustom::desc), true);
  proto_field_reader<::google::protobuf::Map<std::string, std::string>, hstd::UnorderedMap<hstd::Str, hstd::Str>, false, false>::read(out.attrs(), in.for_field(&hstd::ext::visual::VisCustom::attrs), true);
  proto_field_reader<hstd::ext::visual::proto::VisCustom::DebugMode, hstd::ext::visual::VisCustom::DebugMode, true, false>::read(out.debugmode(), in.for_field(&hstd::ext::visual::VisCustom::debugMode), true);
}

void hstd::serde::proto_serde<hstd::ext::visual::proto::VisCustom, hstd::ext::visual::VisCustom>::read(hstd::ext::visual::proto::VisCustom const& out, proto_write_accessor<hstd::ext::visual::VisCustom> in) {
  proto_record_reader<hstd::ext::visual::proto::VisCustom, hstd::ext::visual::VisCustom>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::visual::proto::VisElement::RectShape, hstd::ext::visual::VisElement::RectShape>::write(hstd::ext::visual::proto::VisElement::RectShape* out, hstd::ext::visual::VisElement::RectShape const& in) {
  proto_serde<hstd::ext::geometry::proto::Rect, hstd::ext::geometry::Rect>::write(out->mutable_geometry(), in.geometry);
  proto_serde<hstd::ext::visual::proto::VisPen, hstd::ext::visual::VisPen>::write(out->mutable_pen(), in.pen);
  proto_serde<hstd::ext::visual::proto::VisBrush, hstd::ext::visual::VisBrush>::write(out->mutable_brush(), in.brush);
  if (in.cornerRadius) {
    out->set_cornerradius(*in.cornerRadius);
  }
}

void hstd::serde::proto_serde<hstd::ext::visual::proto::VisElement::RectShape, hstd::ext::visual::VisElement::RectShape>::read_fields(hstd::ext::visual::proto::VisElement::RectShape const& out, proto_write_accessor<hstd::ext::visual::VisElement::RectShape> in) {
  proto_field_reader<hstd::ext::geometry::proto::Rect, hstd::ext::geometry::Rect, false, false>::read(out.geometry(), in.for_field(&hstd::ext::visual::VisElement::RectShape::geometry), true);
  proto_field_reader<hstd::ext::visual::proto::VisPen, hstd::ext::visual::VisPen, false, false>::read(out.pen(), in.for_field(&hstd::ext::visual::VisElement::RectShape::pen), true);
  proto_field_reader<hstd::ext::visual::proto::VisBrush, hstd::ext::visual::VisBrush, false, false>::read(out.brush(), in.for_field(&hstd::ext::visual::VisElement::RectShape::brush), true);
  proto_field_reader<double, hstd::Opt<double>, false, false>::read(out.cornerradius(), in.for_field(&hstd::ext::visual::VisElement::RectShape::cornerRadius), out.has_cornerradius());
}

void hstd::serde::proto_serde<hstd::ext::visual::proto::VisElement::RectShape, hstd::ext::visual::VisElement::RectShape>::read(hstd::ext::visual::proto::VisElement::RectShape const& out, proto_write_accessor<hstd::ext::visual::VisElement::RectShape> in) {
  proto_record_reader<hstd::ext::visual::proto::VisElement::RectShape, hstd::ext::visual::VisElement::RectShape>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::visual::proto::VisElement::EllipseShape, hstd::ext::visual::VisElement::EllipseShape>::write(hstd::ext::visual::proto::VisElement::EllipseShape* out, hstd::ext::visual::VisElement::EllipseShape const& in) {
  proto_serde<hstd::ext::geometry::proto::Rect, hstd::ext::geometry::Rect>::write(out->mutable_geometry(), in.geometry);
  proto_serde<hstd::ext::visual::proto::VisPen, hstd::ext::visual::VisPen>::write(out->mutable_pen(), in.pen);
  proto_serde<hstd::ext::visual::proto::VisBrush, hstd::ext::visual::VisBrush>::write(out->mutable_brush(), in.brush);
}

void hstd::serde::proto_serde<hstd::ext::visual::proto::VisElement::EllipseShape, hstd::ext::visual::VisElement::EllipseShape>::read_fields(hstd::ext::visual::proto::VisElement::EllipseShape const& out, proto_write_accessor<hstd::ext::visual::VisElement::EllipseShape> in) {
  proto_field_reader<hstd::ext::geometry::proto::Rect, hstd::ext::geometry::Rect, false, false>::read(out.geometry(), in.for_field(&hstd::ext::visual::VisElement::EllipseShape::geometry), true);
  proto_field_reader<hstd::ext::visual::proto::VisPen, hstd::ext::visual::VisPen, false, false>::read(out.pen(), in.for_field(&hstd::ext::visual::VisElement::EllipseShape::pen), true);
  proto_field_reader<hstd::ext::visual::proto::VisBrush, hstd::ext::visual::VisBrush, false, false>::read(out.brush(), in.for_field(&hstd::ext::visual::VisElement::EllipseShape::brush), true);
}

void hstd::serde::proto_serde<hstd::ext::visual::proto::VisElement::EllipseShape, hstd::ext::visual::VisElement::EllipseShape>::read(hstd::ext::visual::proto::VisElement::EllipseShape const& out, proto_write_accessor<hstd::ext::visual::VisElement::EllipseShape> in) {
  proto_record_reader<hstd::ext::visual::proto::VisElement::EllipseShape, hstd::ext::visual::VisElement::EllipseShape>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::visual::proto::VisElement::LineShape, hstd::ext::visual::VisElement::LineShape>::write(hstd::ext::visual::proto::VisElement::LineShape* out, hstd::ext::visual::VisElement::LineShape const& in) {
  proto_serde<hstd::ext::geometry::proto::Point, hstd::ext::geometry::Point>::write(out->mutable_p1(), in.p1);
  proto_serde<hstd::ext::geometry::proto::Point, hstd::ext::geometry::Point>::write(out->mutable_p2(), in.p2);
  proto_serde<hstd::ext::visual::proto::VisPen, hstd::ext::visual::VisPen>::write(out->mutable_pen(), in.pen);
}

void hstd::serde::proto_serde<hstd::ext::visual::proto::VisElement::LineShape, hstd::ext::visual::VisElement::LineShape>::read_fields(hstd::ext::visual::proto::VisElement::LineShape const& out, proto_write_accessor<hstd::ext::visual::VisElement::LineShape> in) {
  proto_field_reader<hstd::ext::geometry::proto::Point, hstd::ext::geometry::Point, false, false>::read(out.p1(), in.for_field(&hstd::ext::visual::VisElement::LineShape::p1), true);
  proto_field_reader<hstd::ext::geometry::proto::Point, hstd::ext::geometry::Point, false, false>::read(out.p2(), in.for_field(&hstd::ext::visual::VisElement::LineShape::p2), true);
  proto_field_reader<hstd::ext::visual::proto::VisPen, hstd::ext::visual::VisPen, false, false>::read(out.pen(), in.for_field(&hstd::ext::visual::VisElement::LineShape::pen), true);
}

void hstd::serde::proto_serde<hstd::ext::visual::proto::VisElement::LineShape, hstd::ext::visual::VisElement::LineShape>::read(hstd::ext::visual::proto::VisElement::LineShape const& out, proto_write_accessor<hstd::ext::visual::VisElement::LineShape> in) {
  proto_record_reader<hstd::ext::visual::proto::VisElement::LineShape, hstd::ext::visual::VisElement::LineShape>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::visual::proto::VisElement::PathShape, hstd::ext::visual::VisElement::PathShape>::write(hstd::ext::visual::proto::VisElement::PathShape* out, hstd::ext::visual::VisElement::PathShape const& in) {
  proto_serde<hstd::ext::geometry::proto::Path, hstd::ext::geometry::Path>::write(out->mutable_path(), in.path);
  proto_serde<hstd::ext::visual::proto::VisPen, hstd::ext::visual::VisPen>::write(out->mutable_pen(), in.pen);
  proto_serde<hstd::ext::visual::proto::VisBrush, hstd::ext::visual::VisBrush>::write(out->mutable_brush(), in.brush);
}

void hstd::serde::proto_serde<hstd::ext::visual::proto::VisElement::PathShape, hstd::ext::visual::VisElement::PathShape>::read_fields(hstd::ext::visual::proto::VisElement::PathShape const& out, proto_write_accessor<hstd::ext::visual::VisElement::PathShape> in) {
  proto_field_reader<hstd::ext::geometry::proto::Path, hstd::ext::geometry::Path, false, false>::read(out.path(), in.for_field(&hstd::ext::visual::VisElement::PathShape::path), true);
  proto_field_reader<hstd::ext::visual::proto::VisPen, hstd::ext::visual::VisPen, false, false>::read(out.pen(), in.for_field(&hstd::ext::visual::VisElement::PathShape::pen), true);
  proto_field_reader<hstd::ext::visual::proto::VisBrush, hstd::ext::visual::VisBrush, false, false>::read(out.brush(), in.for_field(&hstd::ext::visual::VisElement::PathShape::brush), true);
}

void hstd::serde::proto_serde<hstd::ext::visual::proto::VisElement::PathShape, hstd::ext::visual::VisElement::PathShape>::read(hstd::ext::visual::proto::VisElement::PathShape const& out, proto_write_accessor<hstd::ext::visual::VisElement::PathShape> in) {
  proto_record_reader<hstd::ext::visual::proto::VisElement::PathShape, hstd::ext::visual::VisElement::PathShape>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::visual::proto::VisElement::PolygonShape, hstd::ext::visual::VisElement::PolygonShape>::write(hstd::ext::visual::proto::VisElement::PolygonShape* out, hstd::ext::visual::VisElement::PolygonShape const& in) {
  proto_serde<hstd::ext::geometry::proto::Polygon, hstd::ext::geometry::Polygon>::write(out->mutable_points(), in.points);
  proto_serde<hstd::ext::visual::proto::VisPen, hstd::ext::visual::VisPen>::write(out->mutable_pen(), in.pen);
  proto_serde<hstd::ext::visual::proto::VisBrush, hstd::ext::visual::VisBrush>::write(out->mutable_brush(), in.brush);
}

void hstd::serde::proto_serde<hstd::ext::visual::proto::VisElement::PolygonShape, hstd::ext::visual::VisElement::PolygonShape>::read_fields(hstd::ext::visual::proto::VisElement::PolygonShape const& out, proto_write_accessor<hstd::ext::visual::VisElement::PolygonShape> in) {
  proto_field_reader<hstd::ext::geometry::proto::Polygon, hstd::ext::geometry::Polygon, false, false>::read(out.points(), in.for_field(&hstd::ext::visual::VisElement::PolygonShape::points), true);
  proto_field_reader<hstd::ext::visual::proto::VisPen, hstd::ext::visual::VisPen, false, false>::read(out.pen(), in.for_field(&hstd::ext::visual::VisElement::PolygonShape::pen), true);
  proto_field_reader<hstd::ext::visual::proto::VisBrush, hstd::ext::visual::VisBrush, false, false>::read(out.brush(), in.for_field(&hstd::ext::visual::VisElement::PolygonShape::brush), true);
}

void hstd::serde::proto_serde<hstd::ext::visual::proto::VisElement::PolygonShape, hstd::ext::visual::VisElement::PolygonShape>::read(hstd::ext::visual::proto::VisElement::PolygonShape const& out, proto_write_accessor<hstd::ext::visual::VisElement::PolygonShape> in) {
  proto_record_reader<hstd::ext::visual::proto::VisElement::PolygonShape, hstd::ext::visual::VisElement::PolygonShape>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::visual::proto::VisElement::TextShape, hstd::ext::visual::VisElement::TextShape>::write(hstd::ext::visual::proto::VisElement::TextShape* out, hstd::ext::visual::VisElement::TextShape const& in) {
  proto_serde<std::string, hstd::Str>::write(out->mutable_content(), in.content);
  proto_serde<hstd::ext::geometry::proto::Point, hstd::ext::geometry::Point>::write(out->mutable_anchor(), in.anchor);
  if (in.boundingBox) {
    proto_serde<hstd::ext::geometry::proto::Rect, hstd::ext::geometry::Rect>::write(out->mutable_boundingbox(), *in.boundingBox);
  }
  proto_serde<hstd::ext::visual::proto::VisFont, hstd::ext::visual::VisFont>::write(out->mutable_font(), in.font);
  proto_serde<hstd::ext::visual::proto::VisTextAlign, hstd::ext::visual::VisTextAlign>::write(out->mutable_alignment(), in.alignment);
  proto_serde<hstd::ext::visual::proto::VisColor, hstd::ext::visual::VisColor>::write(out->mutable_color(), in.color);
}

void hstd::serde::proto_serde<hstd::ext::visual::proto::VisElement::TextShape, hstd::ext::visual::VisElement::TextShape>::read_fields(hstd::ext::visual::proto::VisElement::TextShape const& out, proto_write_accessor<hstd::ext::visual::VisElement::TextShape> in) {
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.content(), in.for_field(&hstd::ext::visual::VisElement::TextShape::content), true);
  proto_field_reader<hstd::ext::geometry::proto::Point, hstd::ext::geometry::Point, false, false>::read(out.anchor(), in.for_field(&hstd::ext::visual::VisElement::TextShape::anchor), true);
  proto_field_reader<hstd::Opt<hstd::ext::geometry::proto::Rect>, hstd::Opt<hstd::ext::geometry::Rect>, false, false>::read(out.boundingbox(), in.for_field(&hstd::ext::visual::VisElement::TextShape::boundingBox), out.has_boundingbox());
  proto_field_reader<hstd::ext::visual::proto::VisFont, hstd::ext::visual::VisFont, false, false>::read(out.font(), in.for_field(&hstd::ext::visual::VisElement::TextShape::font), true);
  proto_field_reader<hstd::ext::visual::proto::VisTextAlign, hstd::ext::visual::VisTextAlign, false, false>::read(out.alignment(), in.for_field(&hstd::ext::visual::VisElement::TextShape::alignment), true);
  proto_field_reader<hstd::ext::visual::proto::VisColor, hstd::ext::visual::VisColor, false, false>::read(out.color(), in.for_field(&hstd::ext::visual::VisElement::TextShape::color), true);
}

void hstd::serde::proto_serde<hstd::ext::visual::proto::VisElement::TextShape, hstd::ext::visual::VisElement::TextShape>::read(hstd::ext::visual::proto::VisElement::TextShape const& out, proto_write_accessor<hstd::ext::visual::VisElement::TextShape> in) {
  proto_record_reader<hstd::ext::visual::proto::VisElement::TextShape, hstd::ext::visual::VisElement::TextShape>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::visual::proto::VisElement::PixmapShape, hstd::ext::visual::VisElement::PixmapShape>::write(hstd::ext::visual::proto::VisElement::PixmapShape* out, hstd::ext::visual::VisElement::PixmapShape const& in) {
  proto_serde<std::string, hstd::Str>::write(out->mutable_path(), in.path);
  proto_serde<hstd::ext::geometry::proto::Rect, hstd::ext::geometry::Rect>::write(out->mutable_geometry(), in.geometry);
}

void hstd::serde::proto_serde<hstd::ext::visual::proto::VisElement::PixmapShape, hstd::ext::visual::VisElement::PixmapShape>::read_fields(hstd::ext::visual::proto::VisElement::PixmapShape const& out, proto_write_accessor<hstd::ext::visual::VisElement::PixmapShape> in) {
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.path(), in.for_field(&hstd::ext::visual::VisElement::PixmapShape::path), true);
  proto_field_reader<hstd::ext::geometry::proto::Rect, hstd::ext::geometry::Rect, false, false>::read(out.geometry(), in.for_field(&hstd::ext::visual::VisElement::PixmapShape::geometry), true);
}

void hstd::serde::proto_serde<hstd::ext::visual::proto::VisElement::PixmapShape, hstd::ext::visual::VisElement::PixmapShape>::read(hstd::ext::visual::proto::VisElement::PixmapShape const& out, proto_write_accessor<hstd::ext::visual::VisElement::PixmapShape> in) {
  proto_record_reader<hstd::ext::visual::proto::VisElement::PixmapShape, hstd::ext::visual::VisElement::PixmapShape>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::visual::proto::VisElement::PointShape, hstd::ext::visual::VisElement::PointShape>::write(hstd::ext::visual::proto::VisElement::PointShape* out, hstd::ext::visual::VisElement::PointShape const& in) {
  proto_serde<hstd::ext::geometry::proto::Point, hstd::ext::geometry::Point>::write(out->mutable_position(), in.position);
  proto_serde<hstd::ext::visual::proto::VisPen, hstd::ext::visual::VisPen>::write(out->mutable_pen(), in.pen);
  proto_serde<hstd::ext::visual::proto::VisBrush, hstd::ext::visual::VisBrush>::write(out->mutable_brush(), in.brush);
  out->set_radius(in.radius);
}

void hstd::serde::proto_serde<hstd::ext::visual::proto::VisElement::PointShape, hstd::ext::visual::VisElement::PointShape>::read_fields(hstd::ext::visual::proto::VisElement::PointShape const& out, proto_write_accessor<hstd::ext::visual::VisElement::PointShape> in) {
  proto_field_reader<hstd::ext::geometry::proto::Point, hstd::ext::geometry::Point, false, false>::read(out.position(), in.for_field(&hstd::ext::visual::VisElement::PointShape::position), true);
  proto_field_reader<hstd::ext::visual::proto::VisPen, hstd::ext::visual::VisPen, false, false>::read(out.pen(), in.for_field(&hstd::ext::visual::VisElement::PointShape::pen), true);
  proto_field_reader<hstd::ext::visual::proto::VisBrush, hstd::ext::visual::VisBrush, false, false>::read(out.brush(), in.for_field(&hstd::ext::visual::VisElement::PointShape::brush), true);
  proto_field_reader<double, double, true, false>::read(out.radius(), in.for_field(&hstd::ext::visual::VisElement::PointShape::radius), true);
}

void hstd::serde::proto_serde<hstd::ext::visual::proto::VisElement::PointShape, hstd::ext::visual::VisElement::PointShape>::read(hstd::ext::visual::proto::VisElement::PointShape const& out, proto_write_accessor<hstd::ext::visual::VisElement::PointShape> in) {
  proto_record_reader<hstd::ext::visual::proto::VisElement::PointShape, hstd::ext::visual::VisElement::PointShape>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::visual::proto::VisElement, hstd::ext::visual::VisElement>::write(hstd::ext::visual::proto::VisElement* out, hstd::ext::visual::VisElement const& in) {
  switch (in.data.index()) {
    case 0:
      proto_serde<hstd::ext::visual::proto::VisElement::RectShape, hstd::ext::visual::VisElement::RectShape>::write(out->mutable_data()->mutable_rectshape(), std::get<0>(in.data));
      break;
    case 1:
      proto_serde<hstd::ext::visual::proto::VisElement::EllipseShape, hstd::ext::visual::VisElement::EllipseShape>::write(out->mutable_data()->mutable_ellipseshape(), std::get<1>(in.data));
      break;
    case 2:
      proto_serde<hstd::ext::visual::proto::VisElement::LineShape, hstd::ext::visual::VisElement::LineShape>::write(out->mutable_data()->mutable_lineshape(), std::get<2>(in.data));
      break;
    case 3:
      proto_serde<hstd::ext::visual::proto::VisElement::PathShape, hstd::ext::visual::VisElement::PathShape>::write(out->mutable_data()->mutable_pathshape(), std::get<3>(in.data));
      break;
    case 4:
      proto_serde<hstd::ext::visual::proto::VisElement::PolygonShape, hstd::ext::visual::VisElement::PolygonShape>::write(out->mutable_data()->mutable_polygonshape(), std::get<4>(in.data));
      break;
    case 5:
      proto_serde<hstd::ext::visual::proto::VisElement::TextShape, hstd::ext::visual::VisElement::TextShape>::write(out->mutable_data()->mutable_textshape(), std::get<5>(in.data));
      break;
    case 6:
      proto_serde<hstd::ext::visual::proto::VisElement::PixmapShape, hstd::ext::visual::VisElement::PixmapShape>::write(out->mutable_data()->mutable_pixmapshape(), std::get<6>(in.data));
      break;
    case 7:
      proto_serde<hstd::ext::visual::proto::VisElement::PointShape, hstd::ext::visual::VisElement::PointShape>::write(out->mutable_data()->mutable_pointshape(), std::get<7>(in.data));
      break;
  }
}

void hstd::serde::proto_serde<hstd::ext::visual::proto::VisElement, hstd::ext::visual::VisElement>::read_fields(hstd::ext::visual::proto::VisElement const& out, proto_write_accessor<hstd::ext::visual::VisElement> in) {
  switch (out.data().kind_case()) {
    case hstd::ext::visual::proto::VisElement::Data::kRectshape:
      proto_field_reader<hstd::ext::visual::proto::VisElement::RectShape, hstd::ext::visual::VisElement::RectShape, false, true>::read(out.data().rectshape(), in.for_field(&hstd::ext::visual::VisElement::data).template for_alternative<0>(), true);
      break;
    case hstd::ext::visual::proto::VisElement::Data::kEllipseshape:
      proto_field_reader<hstd::ext::visual::proto::VisElement::EllipseShape, hstd::ext::visual::VisElement::EllipseShape, false, true>::read(out.data().ellipseshape(), in.for_field(&hstd::ext::visual::VisElement::data).template for_alternative<1>(), true);
      break;
    case hstd::ext::visual::proto::VisElement::Data::kLineshape:
      proto_field_reader<hstd::ext::visual::proto::VisElement::LineShape, hstd::ext::visual::VisElement::LineShape, false, true>::read(out.data().lineshape(), in.for_field(&hstd::ext::visual::VisElement::data).template for_alternative<2>(), true);
      break;
    case hstd::ext::visual::proto::VisElement::Data::kPathshape:
      proto_field_reader<hstd::ext::visual::proto::VisElement::PathShape, hstd::ext::visual::VisElement::PathShape, false, true>::read(out.data().pathshape(), in.for_field(&hstd::ext::visual::VisElement::data).template for_alternative<3>(), true);
      break;
    case hstd::ext::visual::proto::VisElement::Data::kPolygonshape:
      proto_field_reader<hstd::ext::visual::proto::VisElement::PolygonShape, hstd::ext::visual::VisElement::PolygonShape, false, true>::read(out.data().polygonshape(), in.for_field(&hstd::ext::visual::VisElement::data).template for_alternative<4>(), true);
      break;
    case hstd::ext::visual::proto::VisElement::Data::kTextshape:
      proto_field_reader<hstd::ext::visual::proto::VisElement::TextShape, hstd::ext::visual::VisElement::TextShape, false, true>::read(out.data().textshape(), in.for_field(&hstd::ext::visual::VisElement::data).template for_alternative<5>(), true);
      break;
    case hstd::ext::visual::proto::VisElement::Data::kPixmapshape:
      proto_field_reader<hstd::ext::visual::proto::VisElement::PixmapShape, hstd::ext::visual::VisElement::PixmapShape, false, true>::read(out.data().pixmapshape(), in.for_field(&hstd::ext::visual::VisElement::data).template for_alternative<6>(), true);
      break;
    case hstd::ext::visual::proto::VisElement::Data::kPointshape:
      proto_field_reader<hstd::ext::visual::proto::VisElement::PointShape, hstd::ext::visual::VisElement::PointShape, false, true>::read(out.data().pointshape(), in.for_field(&hstd::ext::visual::VisElement::data).template for_alternative<7>(), true);
      break;
    case hstd::ext::visual::proto::VisElement::Data::KIND_NOT_SET: {
      throw ::hstd::logic_assertion_error::init("Invalid incoming data -- KIND_NOT_SET for parsing variant field");
      break;
    }
  }
}

void hstd::serde::proto_serde<hstd::ext::visual::proto::VisElement, hstd::ext::visual::VisElement>::read(hstd::ext::visual::proto::VisElement const& out, proto_write_accessor<hstd::ext::visual::VisElement> in) {
  proto_record_reader<hstd::ext::visual::proto::VisElement, hstd::ext::visual::VisElement>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::visual::proto::VisGroup, hstd::ext::visual::VisGroup>::write(hstd::ext::visual::proto::VisGroup* out, hstd::ext::visual::VisGroup const& in) {
  proto_serde<hstd::ext::geometry::proto::Point, hstd::ext::geometry::Point>::write(out->mutable_offset(), in.offset);
  proto_serde<::google::protobuf::RepeatedPtrField<hstd::ext::visual::proto::VisElement>, hstd::Vec<hstd::ext::visual::VisElement>>::write(out->mutable_elements(), in.elements);
  proto_serde<::google::protobuf::RepeatedPtrField<hstd::ext::visual::proto::VisGroup>, hstd::Vec<hstd::ext::visual::VisGroup>>::write(out->mutable_subgroups(), in.subgroups);
  proto_serde<hstd::ext::visual::proto::VisCustom, hstd::ext::visual::VisCustom>::write(out->mutable_custom(), in.custom);
  if (in.max_point) {
    proto_serde<hstd::ext::geometry::proto::Point, hstd::ext::geometry::Point>::write(out->mutable_max_point(), *in.max_point);
  }
  if (in.original_id) {
    out->set_original_id(*in.original_id);
  }
  if (in.original_type) {
    out->set_original_type(*in.original_type);
  }
}

void hstd::serde::proto_serde<hstd::ext::visual::proto::VisGroup, hstd::ext::visual::VisGroup>::read_fields(hstd::ext::visual::proto::VisGroup const& out, proto_write_accessor<hstd::ext::visual::VisGroup> in) {
  proto_field_reader<hstd::ext::geometry::proto::Point, hstd::ext::geometry::Point, false, false>::read(out.offset(), in.for_field(&hstd::ext::visual::VisGroup::offset), true);
  proto_field_reader<::google::protobuf::RepeatedPtrField<hstd::ext::visual::proto::VisElement>, hstd::Vec<hstd::ext::visual::VisElement>, false, false>::read(out.elements(), in.for_field(&hstd::ext::visual::VisGroup::elements), true);
  proto_field_reader<::google::protobuf::RepeatedPtrField<hstd::ext::visual::proto::VisGroup>, hstd::Vec<hstd::ext::visual::VisGroup>, false, false>::read(out.subgroups(), in.for_field(&hstd::ext::visual::VisGroup::subgroups), true);
  proto_field_reader<hstd::ext::visual::proto::VisCustom, hstd::ext::visual::VisCustom, false, false>::read(out.custom(), in.for_field(&hstd::ext::visual::VisGroup::custom), true);
  proto_field_reader<hstd::Opt<hstd::ext::geometry::proto::Point>, hstd::Opt<hstd::ext::geometry::Point>, false, false>::read(out.max_point(), in.for_field(&hstd::ext::visual::VisGroup::max_point), out.has_max_point());
  proto_field_reader<uint64_t, hstd::Opt<uint64_t>, false, false>::read(out.original_id(), in.for_field(&hstd::ext::visual::VisGroup::original_id), out.has_original_id());
  proto_field_reader<uint64_t, hstd::Opt<uint64_t>, false, false>::read(out.original_type(), in.for_field(&hstd::ext::visual::VisGroup::original_type), out.has_original_type());
}

void hstd::serde::proto_serde<hstd::ext::visual::proto::VisGroup, hstd::ext::visual::VisGroup>::read(hstd::ext::visual::proto::VisGroup const& out, proto_write_accessor<hstd::ext::visual::VisGroup> in) {
  proto_record_reader<hstd::ext::visual::proto::VisGroup, hstd::ext::visual::VisGroup>::read(out, in, &read_fields);
}

#endif
/* clang-format on */
