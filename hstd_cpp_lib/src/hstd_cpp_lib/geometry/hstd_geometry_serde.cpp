// AUTOGEN FILE DO NOT EDIT MANUALLY
/* clang-format off */
/* Auto-generated file for model hstd.ext.geometry */
#if HSTD_CPP_BUILD_WITH_PROTOBUF
#include <hstd_cpp_lib/geometry/hstd_geometry_serde.hpp>
void hstd::serde::proto_serde<hstd::ext::geometry::proto::Padding, hstd::ext::geometry::Padding>::write(hstd::ext::geometry::proto::Padding* out, hstd::ext::geometry::Padding const& in) {
  out->set_top(in.getTop());
  out->set_bottom(in.getBottom());
  out->set_left(in.getLeft());
  out->set_right(in.getRight());
}

void hstd::serde::proto_serde<hstd::ext::geometry::proto::Padding, hstd::ext::geometry::Padding>::read_fields(hstd::ext::geometry::proto::Padding const& out, proto_write_accessor<hstd::ext::geometry::Padding> in) {
  proto_field_reader<double, double, true, false>::read(out.top(), in.for_property(&hstd::ext::geometry::Padding::getTop, &hstd::ext::geometry::Padding::setTop), true);
  proto_field_reader<double, double, true, false>::read(out.bottom(), in.for_property(&hstd::ext::geometry::Padding::getBottom, &hstd::ext::geometry::Padding::setBottom), true);
  proto_field_reader<double, double, true, false>::read(out.left(), in.for_property(&hstd::ext::geometry::Padding::getLeft, &hstd::ext::geometry::Padding::setLeft), true);
  proto_field_reader<double, double, true, false>::read(out.right(), in.for_property(&hstd::ext::geometry::Padding::getRight, &hstd::ext::geometry::Padding::setRight), true);
}

void hstd::serde::proto_serde<hstd::ext::geometry::proto::Padding, hstd::ext::geometry::Padding>::read(hstd::ext::geometry::proto::Padding const& out, proto_write_accessor<hstd::ext::geometry::Padding> in) {
  proto_record_reader<hstd::ext::geometry::proto::Padding, hstd::ext::geometry::Padding>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::geometry::proto::Rect, hstd::ext::geometry::Rect>::write(hstd::ext::geometry::proto::Rect* out, hstd::ext::geometry::Rect const& in) {
  out->set_min_x(in.getMinX());
  out->set_max_x(in.getMaxX());
  out->set_min_y(in.getMinY());
  out->set_max_y(in.getMaxY());
}

void hstd::serde::proto_serde<hstd::ext::geometry::proto::Rect, hstd::ext::geometry::Rect>::read_fields(hstd::ext::geometry::proto::Rect const& out, proto_write_accessor<hstd::ext::geometry::Rect> in) {
  proto_field_reader<double, double, true, false>::read(out.min_x(), in.for_property(&hstd::ext::geometry::Rect::getMinX, &hstd::ext::geometry::Rect::setMinX), true);
  proto_field_reader<double, double, true, false>::read(out.max_x(), in.for_property(&hstd::ext::geometry::Rect::getMaxX, &hstd::ext::geometry::Rect::setMaxX), true);
  proto_field_reader<double, double, true, false>::read(out.min_y(), in.for_property(&hstd::ext::geometry::Rect::getMinY, &hstd::ext::geometry::Rect::setMinY), true);
  proto_field_reader<double, double, true, false>::read(out.max_y(), in.for_property(&hstd::ext::geometry::Rect::getMaxY, &hstd::ext::geometry::Rect::setMaxY), true);
}

void hstd::serde::proto_serde<hstd::ext::geometry::proto::Rect, hstd::ext::geometry::Rect>::read(hstd::ext::geometry::proto::Rect const& out, proto_write_accessor<hstd::ext::geometry::Rect> in) {
  proto_record_reader<hstd::ext::geometry::proto::Rect, hstd::ext::geometry::Rect>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::geometry::proto::Point, hstd::ext::geometry::Point>::write(hstd::ext::geometry::proto::Point* out, hstd::ext::geometry::Point const& in) {
  out->set_x(in.getX());
  out->set_y(in.getY());
}

void hstd::serde::proto_serde<hstd::ext::geometry::proto::Point, hstd::ext::geometry::Point>::read_fields(hstd::ext::geometry::proto::Point const& out, proto_write_accessor<hstd::ext::geometry::Point> in) {
  proto_field_reader<double, double, true, false>::read(out.x(), in.for_property(&hstd::ext::geometry::Point::getX, &hstd::ext::geometry::Point::setX), true);
  proto_field_reader<double, double, true, false>::read(out.y(), in.for_property(&hstd::ext::geometry::Point::getY, &hstd::ext::geometry::Point::setY), true);
}

void hstd::serde::proto_serde<hstd::ext::geometry::proto::Point, hstd::ext::geometry::Point>::read(hstd::ext::geometry::proto::Point const& out, proto_write_accessor<hstd::ext::geometry::Point> in) {
  proto_record_reader<hstd::ext::geometry::proto::Point, hstd::ext::geometry::Point>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::geometry::proto::Path::Command, hstd::ext::geometry::Path::Command>::write(hstd::ext::geometry::proto::Path::Command* out, hstd::ext::geometry::Path::Command const& in) {
  out->set_type(static_cast<hstd::ext::geometry::proto::Path::CommandType>(in.type));
  proto_serde<hstd::ext::geometry::proto::Point, hstd::ext::geometry::Point>::write(out->mutable_p1(), in.p1);
  proto_serde<hstd::ext::geometry::proto::Point, hstd::ext::geometry::Point>::write(out->mutable_p2(), in.p2);
  proto_serde<hstd::ext::geometry::proto::Point, hstd::ext::geometry::Point>::write(out->mutable_p3(), in.p3);
}

void hstd::serde::proto_serde<hstd::ext::geometry::proto::Path::Command, hstd::ext::geometry::Path::Command>::read_fields(hstd::ext::geometry::proto::Path::Command const& out, proto_write_accessor<hstd::ext::geometry::Path::Command> in) {
  proto_field_reader<hstd::ext::geometry::proto::Path::CommandType, hstd::ext::geometry::Path::CommandType, true, false>::read(out.type(), in.for_field(&hstd::ext::geometry::Path::Command::type), true);
  proto_field_reader<hstd::ext::geometry::proto::Point, hstd::ext::geometry::Point, false, false>::read(out.p1(), in.for_field(&hstd::ext::geometry::Path::Command::p1), true);
  proto_field_reader<hstd::ext::geometry::proto::Point, hstd::ext::geometry::Point, false, false>::read(out.p2(), in.for_field(&hstd::ext::geometry::Path::Command::p2), true);
  proto_field_reader<hstd::ext::geometry::proto::Point, hstd::ext::geometry::Point, false, false>::read(out.p3(), in.for_field(&hstd::ext::geometry::Path::Command::p3), true);
}

void hstd::serde::proto_serde<hstd::ext::geometry::proto::Path::Command, hstd::ext::geometry::Path::Command>::read(hstd::ext::geometry::proto::Path::Command const& out, proto_write_accessor<hstd::ext::geometry::Path::Command> in) {
  proto_record_reader<hstd::ext::geometry::proto::Path::Command, hstd::ext::geometry::Path::Command>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::geometry::proto::Path, hstd::ext::geometry::Path>::write(hstd::ext::geometry::proto::Path* out, hstd::ext::geometry::Path const& in) {
  proto_serde<::google::protobuf::RepeatedPtrField<hstd::ext::geometry::proto::Path::Command>, hstd::Vec<hstd::ext::geometry::Path::Command>>::write(out->mutable_commands(), in.commands);
}

void hstd::serde::proto_serde<hstd::ext::geometry::proto::Path, hstd::ext::geometry::Path>::read_fields(hstd::ext::geometry::proto::Path const& out, proto_write_accessor<hstd::ext::geometry::Path> in) {
  proto_field_reader<::google::protobuf::RepeatedPtrField<hstd::ext::geometry::proto::Path::Command>, hstd::Vec<hstd::ext::geometry::Path::Command>, false, false>::read(out.commands(), in.for_field(&hstd::ext::geometry::Path::commands), true);
}

void hstd::serde::proto_serde<hstd::ext::geometry::proto::Path, hstd::ext::geometry::Path>::read(hstd::ext::geometry::proto::Path const& out, proto_write_accessor<hstd::ext::geometry::Path> in) {
  proto_record_reader<hstd::ext::geometry::proto::Path, hstd::ext::geometry::Path>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::geometry::proto::Polygon, hstd::ext::geometry::Polygon>::write(hstd::ext::geometry::proto::Polygon* out, hstd::ext::geometry::Polygon const& in) {
  proto_serde<::google::protobuf::RepeatedPtrField<hstd::ext::geometry::proto::Point>, hstd::Vec<hstd::ext::geometry::Point>>::write(out->mutable_points(), in.getPoints());
}

void hstd::serde::proto_serde<hstd::ext::geometry::proto::Polygon, hstd::ext::geometry::Polygon>::read_fields(hstd::ext::geometry::proto::Polygon const& out, proto_write_accessor<hstd::ext::geometry::Polygon> in) {
  proto_field_reader<::google::protobuf::RepeatedPtrField<hstd::ext::geometry::proto::Point>, hstd::Vec<hstd::ext::geometry::Point>, false, false>::read(out.points(), in.for_property(&hstd::ext::geometry::Polygon::getPoints, &hstd::ext::geometry::Polygon::setPoints), true);
}

void hstd::serde::proto_serde<hstd::ext::geometry::proto::Polygon, hstd::ext::geometry::Polygon>::read(hstd::ext::geometry::proto::Polygon const& out, proto_write_accessor<hstd::ext::geometry::Polygon> in) {
  proto_record_reader<hstd::ext::geometry::proto::Polygon, hstd::ext::geometry::Polygon>::read(out, in, &read_fields);
}

#endif
/* clang-format on */
