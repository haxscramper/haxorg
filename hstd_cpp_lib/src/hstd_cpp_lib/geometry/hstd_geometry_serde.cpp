/* clang-format off */
#if HSTD_CPP_BUILD_WITH_PROTOBUF
#include <hstd_cpp_lib/geometry/hstd_geometry_serde.hpp>
void hstd::serde::proto_serde<::orgproto::hstd::ext::geometry::Padding, hstd::ext::geometry::Padding>::write(::orgproto::hstd::ext::geometry::Padding* out, hstd::ext::geometry::Padding const& in) {
  proto_serde<double, double>::write(out->mutable_top(), in.top);
  proto_serde<double, double>::write(out->mutable_bottom(), in.bottom);
  proto_serde<double, double>::write(out->mutable_left(), in.left);
  proto_serde<double, double>::write(out->mutable_right(), in.right);
}

void hstd::serde::proto_serde<::orgproto::hstd::ext::geometry::Padding, hstd::ext::geometry::Padding>::read_fields(::orgproto::hstd::ext::geometry::Padding const& out, proto_write_accessor<hstd::ext::geometry::Padding> in) {
  proto_field_reader<double, double, false, false>::read(out.top(), in.for_field(&hstd::ext::geometry::Padding::top), true);
  proto_field_reader<double, double, false, false>::read(out.bottom(), in.for_field(&hstd::ext::geometry::Padding::bottom), true);
  proto_field_reader<double, double, false, false>::read(out.left(), in.for_field(&hstd::ext::geometry::Padding::left), true);
  proto_field_reader<double, double, false, false>::read(out.right(), in.for_field(&hstd::ext::geometry::Padding::right), true);
}

void hstd::serde::proto_serde<::orgproto::hstd::ext::geometry::Padding, hstd::ext::geometry::Padding>::read(::orgproto::hstd::ext::geometry::Padding const& out, proto_write_accessor<hstd::ext::geometry::Padding> in) {
  proto_record_reader<::orgproto::hstd::ext::geometry::Padding, hstd::ext::geometry::Padding>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::hstd::ext::geometry::Rect, hstd::ext::geometry::Rect>::write(::orgproto::hstd::ext::geometry::Rect* out, hstd::ext::geometry::Rect const& in) {
  proto_serde<double, double>::write(out->mutable_x(), in.x);
  proto_serde<double, double>::write(out->mutable_y(), in.y);
  proto_serde<double, double>::write(out->mutable_width(), in.width);
  proto_serde<double, double>::write(out->mutable_height(), in.height);
}

void hstd::serde::proto_serde<::orgproto::hstd::ext::geometry::Rect, hstd::ext::geometry::Rect>::read_fields(::orgproto::hstd::ext::geometry::Rect const& out, proto_write_accessor<hstd::ext::geometry::Rect> in) {
  proto_field_reader<double, double, false, false>::read(out.x(), in.for_field(&hstd::ext::geometry::Rect::x), true);
  proto_field_reader<double, double, false, false>::read(out.y(), in.for_field(&hstd::ext::geometry::Rect::y), true);
  proto_field_reader<double, double, false, false>::read(out.width(), in.for_field(&hstd::ext::geometry::Rect::width), true);
  proto_field_reader<double, double, false, false>::read(out.height(), in.for_field(&hstd::ext::geometry::Rect::height), true);
}

void hstd::serde::proto_serde<::orgproto::hstd::ext::geometry::Rect, hstd::ext::geometry::Rect>::read(::orgproto::hstd::ext::geometry::Rect const& out, proto_write_accessor<hstd::ext::geometry::Rect> in) {
  proto_record_reader<::orgproto::hstd::ext::geometry::Rect, hstd::ext::geometry::Rect>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::hstd::ext::geometry::Point, hstd::ext::geometry::Point>::write(::orgproto::hstd::ext::geometry::Point* out, hstd::ext::geometry::Point const& in) {
  proto_serde<double, double>::write(out->mutable_x(), in.x);
  proto_serde<double, double>::write(out->mutable_y(), in.y);
}

void hstd::serde::proto_serde<::orgproto::hstd::ext::geometry::Point, hstd::ext::geometry::Point>::read_fields(::orgproto::hstd::ext::geometry::Point const& out, proto_write_accessor<hstd::ext::geometry::Point> in) {
  proto_field_reader<double, double, false, false>::read(out.x(), in.for_field(&hstd::ext::geometry::Point::x), true);
  proto_field_reader<double, double, false, false>::read(out.y(), in.for_field(&hstd::ext::geometry::Point::y), true);
}

void hstd::serde::proto_serde<::orgproto::hstd::ext::geometry::Point, hstd::ext::geometry::Point>::read(::orgproto::hstd::ext::geometry::Point const& out, proto_write_accessor<hstd::ext::geometry::Point> in) {
  proto_record_reader<::orgproto::hstd::ext::geometry::Point, hstd::ext::geometry::Point>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::hstd::ext::geometry::Path::Command, hstd::ext::geometry::Path::Command>::write(::orgproto::hstd::ext::geometry::Path::Command* out, hstd::ext::geometry::Path::Command const& in) {
  out->set_type(static_cast<orgproto::hstd_ext_geometry_Path_CommandType>(in.type));
  proto_serde<hstd::ext::geometry::Point, hstd::ext::geometry::Point>::write(out->mutable_p1(), in.p1);
  proto_serde<hstd::ext::geometry::Point, hstd::ext::geometry::Point>::write(out->mutable_p2(), in.p2);
  proto_serde<hstd::ext::geometry::Point, hstd::ext::geometry::Point>::write(out->mutable_p3(), in.p3);
}

void hstd::serde::proto_serde<::orgproto::hstd::ext::geometry::Path::Command, hstd::ext::geometry::Path::Command>::read_fields(::orgproto::hstd::ext::geometry::Path::Command const& out, proto_write_accessor<hstd::ext::geometry::Path::Command> in) {
  proto_field_reader<orgproto::hstd_ext_geometry_Path_CommandType, hstd::ext::geometry::Path::CommandType, true, false>::read(out.type(), in.for_field(&hstd::ext::geometry::Path::Command::type), true);
  proto_field_reader<hstd::ext::geometry::Point, hstd::ext::geometry::Point, false, false>::read(out.p1(), in.for_field(&hstd::ext::geometry::Path::Command::p1), true);
  proto_field_reader<hstd::ext::geometry::Point, hstd::ext::geometry::Point, false, false>::read(out.p2(), in.for_field(&hstd::ext::geometry::Path::Command::p2), true);
  proto_field_reader<hstd::ext::geometry::Point, hstd::ext::geometry::Point, false, false>::read(out.p3(), in.for_field(&hstd::ext::geometry::Path::Command::p3), true);
}

void hstd::serde::proto_serde<::orgproto::hstd::ext::geometry::Path::Command, hstd::ext::geometry::Path::Command>::read(::orgproto::hstd::ext::geometry::Path::Command const& out, proto_write_accessor<hstd::ext::geometry::Path::Command> in) {
  proto_record_reader<::orgproto::hstd::ext::geometry::Path::Command, hstd::ext::geometry::Path::Command>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::hstd::ext::geometry::Path, hstd::ext::geometry::Path>::write(::orgproto::hstd::ext::geometry::Path* out, hstd::ext::geometry::Path const& in) {
  proto_serde<::google::protobuf::RepeatedPtrField<hstd::ext::geometry::Path::Command>, hstd::Vec<hstd::ext::geometry::Path::Command>>::write(out->mutable_commands(), in.commands);
}

void hstd::serde::proto_serde<::orgproto::hstd::ext::geometry::Path, hstd::ext::geometry::Path>::read_fields(::orgproto::hstd::ext::geometry::Path const& out, proto_write_accessor<hstd::ext::geometry::Path> in) {
  proto_field_reader<::google::protobuf::RepeatedPtrField<hstd::ext::geometry::Path::Command>, hstd::Vec<hstd::ext::geometry::Path::Command>, false, false>::read(out.commands(), in.for_field(&hstd::ext::geometry::Path::commands), true);
}

void hstd::serde::proto_serde<::orgproto::hstd::ext::geometry::Path, hstd::ext::geometry::Path>::read(::orgproto::hstd::ext::geometry::Path const& out, proto_write_accessor<hstd::ext::geometry::Path> in) {
  proto_record_reader<::orgproto::hstd::ext::geometry::Path, hstd::ext::geometry::Path>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<::orgproto::hstd::ext::geometry::Polygon, hstd::ext::geometry::Polygon>::write(::orgproto::hstd::ext::geometry::Polygon* out, hstd::ext::geometry::Polygon const& in) {
  proto_serde<::google::protobuf::RepeatedPtrField<hstd::ext::geometry::Point>, hstd::Vec<hstd::ext::geometry::Point>>::write(out->mutable_points(), in.points);
}

void hstd::serde::proto_serde<::orgproto::hstd::ext::geometry::Polygon, hstd::ext::geometry::Polygon>::read_fields(::orgproto::hstd::ext::geometry::Polygon const& out, proto_write_accessor<hstd::ext::geometry::Polygon> in) {
  proto_field_reader<::google::protobuf::RepeatedPtrField<hstd::ext::geometry::Point>, hstd::Vec<hstd::ext::geometry::Point>, false, false>::read(out.points(), in.for_field(&hstd::ext::geometry::Polygon::points), true);
}

void hstd::serde::proto_serde<::orgproto::hstd::ext::geometry::Polygon, hstd::ext::geometry::Polygon>::read(::orgproto::hstd::ext::geometry::Polygon const& out, proto_write_accessor<hstd::ext::geometry::Polygon> in) {
  proto_record_reader<::orgproto::hstd::ext::geometry::Polygon, hstd::ext::geometry::Polygon>::read(out, in, &read_fields);
}

#endif
/* clang-format on */
