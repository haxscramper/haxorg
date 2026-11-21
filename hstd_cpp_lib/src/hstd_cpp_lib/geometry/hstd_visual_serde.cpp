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

#endif
/* clang-format on */
