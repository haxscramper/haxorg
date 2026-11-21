/* clang-format off */
/* Auto-generated file for model hstd.ext.geometry_test */
#if HSTD_CPP_BUILD_WITH_PROTOBUF
#include <hstd_cpp_lib/proto_serde/hstd_serde.hpp>
#include <hstd_cpp_lib/geometry/hstd_geometry_serde.hpp>
#include <hstd_cpp_lib/geometry/geometry_test_serde.hpp>
#include <google/protobuf/struct.pb.h>
#include <google/protobuf/wrappers.pb.h>
#include <hstd_cpp_lib/stdlib/serde/Json.hpp>
void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::GeometryElement, hstd::ext::geometry_test::GeometryElement>::write(hstd::ext::geometry_test::proto::GeometryElement* out, hstd::ext::geometry_test::GeometryElement const& in) {
  proto_serde<std::string, hstd::Str>::write(out->mutable_id(), in.id);
  switch (in.shape.index()) {
    case 0:
      proto_serde<hstd::ext::geometry::Rect, hstd::ext::geometry::Rect>::write(out->mutable_rect(), std::get<0>(in.shape));
      break;
    case 1:
      proto_serde<hstd::ext::geometry::Point, hstd::ext::geometry::Point>::write(out->mutable_point(), std::get<1>(in.shape));
      break;
    case 2:
      proto_serde<hstd::ext::geometry::Path, hstd::ext::geometry::Path>::write(out->mutable_path(), std::get<2>(in.shape));
      break;
  }
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::GeometryElement, hstd::ext::geometry_test::GeometryElement>::read_fields(hstd::ext::geometry_test::proto::GeometryElement const& out, proto_write_accessor<hstd::ext::geometry_test::GeometryElement> in) {
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.id(), in.for_field(&hstd::ext::geometry_test::GeometryElement::id), true);
  switch (out.kind_case()) {
    case hstd::ext::geometry_test::proto::GeometryElement::kRect:
      proto_field_reader<hstd::ext::geometry::Rect, hstd::ext::geometry::Rect, false, true>::read(out.rect(), in.for_field(&hstd::ext::geometry_test::GeometryElement::shape).for_alternative<0>(), true);
      break;
    case hstd::ext::geometry_test::proto::GeometryElement::kPoint:
      proto_field_reader<hstd::ext::geometry::Point, hstd::ext::geometry::Point, false, true>::read(out.point(), in.for_field(&hstd::ext::geometry_test::GeometryElement::shape).for_alternative<1>(), true);
      break;
    case hstd::ext::geometry_test::proto::GeometryElement::kPath:
      proto_field_reader<hstd::ext::geometry::Path, hstd::ext::geometry::Path, false, true>::read(out.path(), in.for_field(&hstd::ext::geometry_test::GeometryElement::shape).for_alternative<2>(), true);
      break;
    case hstd::ext::geometry_test::proto::GeometryElement::KIND_NOT_SET: {
      throw ::hstd::logic_assertion_error::init("Invalid incoming data -- KIND_NOT_SET for parsing variant field");
      break;
    }
  }
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::GeometryElement, hstd::ext::geometry_test::GeometryElement>::read(hstd::ext::geometry_test::proto::GeometryElement const& out, proto_write_accessor<hstd::ext::geometry_test::GeometryElement> in) {
  proto_record_reader<hstd::ext::geometry_test::proto::GeometryElement, hstd::ext::geometry_test::GeometryElement>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef::Ref::Shape, hstd::ext::geometry_test::GeometryElementRef::Ref::Shape>::write(hstd::ext::geometry_test::proto::GeometryElementRef::Ref::Shape* out, hstd::ext::geometry_test::GeometryElementRef::Ref::Shape const& in) {
  proto_serde<std::string, hstd::Str>::write(out->mutable_id(), in.id);
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef::Ref::Shape, hstd::ext::geometry_test::GeometryElementRef::Ref::Shape>::read_fields(hstd::ext::geometry_test::proto::GeometryElementRef::Ref::Shape const& out, proto_write_accessor<hstd::ext::geometry_test::GeometryElementRef::Ref::Shape> in) {
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.id(), in.for_field(&hstd::ext::geometry_test::GeometryElementRef::Ref::Shape::id), true);
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef::Ref::Shape, hstd::ext::geometry_test::GeometryElementRef::Ref::Shape>::read(hstd::ext::geometry_test::proto::GeometryElementRef::Ref::Shape const& out, proto_write_accessor<hstd::ext::geometry_test::GeometryElementRef::Ref::Shape> in) {
  proto_record_reader<hstd::ext::geometry_test::proto::GeometryElementRef::Ref::Shape, hstd::ext::geometry_test::GeometryElementRef::Ref::Shape>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef::Ref::Anchor, hstd::ext::geometry_test::GeometryElementRef::Ref::Anchor>::write(hstd::ext::geometry_test::proto::GeometryElementRef::Ref::Anchor* out, hstd::ext::geometry_test::GeometryElementRef::Ref::Anchor const& in) {
  switch (in.point.index()) {
    case 0:
      out->set_geometrypointanchor(static_cast<hstd::ext::geometry_test::proto::GeometryPointAnchor>(std::get<0>(in.point)));
      break;
    case 1:
      out->set_geometrysideanchor(static_cast<hstd::ext::geometry_test::proto::GeometrySideAnchor>(std::get<1>(in.point)));
      break;
  }
  proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef::Ref, hstd::ext::geometry_test::GeometryElementRef::Ref>::write(out->mutable_ref(), in.ref);
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef::Ref::Anchor, hstd::ext::geometry_test::GeometryElementRef::Ref::Anchor>::read_fields(hstd::ext::geometry_test::proto::GeometryElementRef::Ref::Anchor const& out, proto_write_accessor<hstd::ext::geometry_test::GeometryElementRef::Ref::Anchor> in) {
  switch (out.kind_case()) {
    case hstd::ext::geometry_test::proto::GeometryElementRef::Ref::Anchor::kGeometrypointanchor:
      proto_field_reader<hstd::ext::geometry_test::proto::GeometryPointAnchor, hstd::ext::geometry_test::GeometryPointAnchor, true, true>::read(out.geometrypointanchor(), in.for_field(&hstd::ext::geometry_test::GeometryElementRef::Ref::Anchor::point).for_alternative<0>(), true);
      break;
    case hstd::ext::geometry_test::proto::GeometryElementRef::Ref::Anchor::kGeometrysideanchor:
      proto_field_reader<hstd::ext::geometry_test::proto::GeometrySideAnchor, hstd::ext::geometry_test::GeometrySideAnchor, true, true>::read(out.geometrysideanchor(), in.for_field(&hstd::ext::geometry_test::GeometryElementRef::Ref::Anchor::point).for_alternative<1>(), true);
      break;
    case hstd::ext::geometry_test::proto::GeometryElementRef::Ref::Anchor::KIND_NOT_SET: {
      throw ::hstd::logic_assertion_error::init("Invalid incoming data -- KIND_NOT_SET for parsing variant field");
      break;
    }
  }
  proto_field_reader<hstd::ext::geometry_test::proto::GeometryElementRef::Ref, hstd::ext::geometry_test::GeometryElementRef::Ref, false, false>::read(out.ref(), in.for_field(&hstd::ext::geometry_test::GeometryElementRef::Ref::Anchor::ref), true);
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef::Ref::Anchor, hstd::ext::geometry_test::GeometryElementRef::Ref::Anchor>::read(hstd::ext::geometry_test::proto::GeometryElementRef::Ref::Anchor const& out, proto_write_accessor<hstd::ext::geometry_test::GeometryElementRef::Ref::Anchor> in) {
  proto_record_reader<hstd::ext::geometry_test::proto::GeometryElementRef::Ref::Anchor, hstd::ext::geometry_test::GeometryElementRef::Ref::Anchor>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef::Ref::BBox, hstd::ext::geometry_test::GeometryElementRef::Ref::BBox>::write(hstd::ext::geometry_test::proto::GeometryElementRef::Ref::BBox* out, hstd::ext::geometry_test::GeometryElementRef::Ref::BBox const& in) {
  proto_serde<::google::protobuf::RepeatedPtrField<hstd::ext::geometry_test::proto::GeometryElementRef::Ref>, hstd::Vec<hstd::ext::geometry_test::GeometryElementRef::Ref>>::write(out->mutable_refs(), in.refs);
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef::Ref::BBox, hstd::ext::geometry_test::GeometryElementRef::Ref::BBox>::read_fields(hstd::ext::geometry_test::proto::GeometryElementRef::Ref::BBox const& out, proto_write_accessor<hstd::ext::geometry_test::GeometryElementRef::Ref::BBox> in) {
  proto_field_reader<::google::protobuf::RepeatedPtrField<hstd::ext::geometry_test::proto::GeometryElementRef::Ref>, hstd::Vec<hstd::ext::geometry_test::GeometryElementRef::Ref>, false, false>::read(out.refs(), in.for_field(&hstd::ext::geometry_test::GeometryElementRef::Ref::BBox::refs), true);
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef::Ref::BBox, hstd::ext::geometry_test::GeometryElementRef::Ref::BBox>::read(hstd::ext::geometry_test::proto::GeometryElementRef::Ref::BBox const& out, proto_write_accessor<hstd::ext::geometry_test::GeometryElementRef::Ref::BBox> in) {
  proto_record_reader<hstd::ext::geometry_test::proto::GeometryElementRef::Ref::BBox, hstd::ext::geometry_test::GeometryElementRef::Ref::BBox>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef::Ref::Interpolate, hstd::ext::geometry_test::GeometryElementRef::Ref::Interpolate>::write(hstd::ext::geometry_test::proto::GeometryElementRef::Ref::Interpolate* out, hstd::ext::geometry_test::GeometryElementRef::Ref::Interpolate const& in) {
  proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef::Ref, hstd::ext::geometry_test::GeometryElementRef::Ref>::write(out->mutable_start(), in.start);
  proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef::Ref, hstd::ext::geometry_test::GeometryElementRef::Ref>::write(out->mutable_end(), in.end);
  out->set_bias(in.bias);
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef::Ref::Interpolate, hstd::ext::geometry_test::GeometryElementRef::Ref::Interpolate>::read_fields(hstd::ext::geometry_test::proto::GeometryElementRef::Ref::Interpolate const& out, proto_write_accessor<hstd::ext::geometry_test::GeometryElementRef::Ref::Interpolate> in) {
  proto_field_reader<hstd::ext::geometry_test::proto::GeometryElementRef::Ref, hstd::ext::geometry_test::GeometryElementRef::Ref, false, false>::read(out.start(), in.for_field(&hstd::ext::geometry_test::GeometryElementRef::Ref::Interpolate::start), true);
  proto_field_reader<hstd::ext::geometry_test::proto::GeometryElementRef::Ref, hstd::ext::geometry_test::GeometryElementRef::Ref, false, false>::read(out.end(), in.for_field(&hstd::ext::geometry_test::GeometryElementRef::Ref::Interpolate::end), true);
  proto_field_reader<double, double, true, false>::read(out.bias(), in.for_field(&hstd::ext::geometry_test::GeometryElementRef::Ref::Interpolate::bias), true);
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef::Ref::Interpolate, hstd::ext::geometry_test::GeometryElementRef::Ref::Interpolate>::read(hstd::ext::geometry_test::proto::GeometryElementRef::Ref::Interpolate const& out, proto_write_accessor<hstd::ext::geometry_test::GeometryElementRef::Ref::Interpolate> in) {
  proto_record_reader<hstd::ext::geometry_test::proto::GeometryElementRef::Ref::Interpolate, hstd::ext::geometry_test::GeometryElementRef::Ref::Interpolate>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef::Ref::PathExpression, hstd::ext::geometry_test::GeometryElementRef::Ref::PathExpression>::write(hstd::ext::geometry_test::proto::GeometryElementRef::Ref::PathExpression* out, hstd::ext::geometry_test::GeometryElementRef::Ref::PathExpression const& in) {
  proto_serde<::google::protobuf::RepeatedPtrField<hstd::ext::geometry_test::proto::GeometryElementRef::Ref>, hstd::Vec<hstd::ext::geometry_test::GeometryElementRef::Ref>>::write(out->mutable_points(), in.points);
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef::Ref::PathExpression, hstd::ext::geometry_test::GeometryElementRef::Ref::PathExpression>::read_fields(hstd::ext::geometry_test::proto::GeometryElementRef::Ref::PathExpression const& out, proto_write_accessor<hstd::ext::geometry_test::GeometryElementRef::Ref::PathExpression> in) {
  proto_field_reader<::google::protobuf::RepeatedPtrField<hstd::ext::geometry_test::proto::GeometryElementRef::Ref>, hstd::Vec<hstd::ext::geometry_test::GeometryElementRef::Ref>, false, false>::read(out.points(), in.for_field(&hstd::ext::geometry_test::GeometryElementRef::Ref::PathExpression::points), true);
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef::Ref::PathExpression, hstd::ext::geometry_test::GeometryElementRef::Ref::PathExpression>::read(hstd::ext::geometry_test::proto::GeometryElementRef::Ref::PathExpression const& out, proto_write_accessor<hstd::ext::geometry_test::GeometryElementRef::Ref::PathExpression> in) {
  proto_record_reader<hstd::ext::geometry_test::proto::GeometryElementRef::Ref::PathExpression, hstd::ext::geometry_test::GeometryElementRef::Ref::PathExpression>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef::Ref::Measure, hstd::ext::geometry_test::GeometryElementRef::Ref::Measure>::write(hstd::ext::geometry_test::proto::GeometryElementRef::Ref::Measure* out, hstd::ext::geometry_test::GeometryElementRef::Ref::Measure const& in) {
  out->set_kind(static_cast<hstd::ext::geometry_test::proto::GeometryMeasureKind>(in.kind));
  proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef::Ref, hstd::ext::geometry_test::GeometryElementRef::Ref>::write(out->mutable_ref(), in.ref);
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef::Ref::Measure, hstd::ext::geometry_test::GeometryElementRef::Ref::Measure>::read_fields(hstd::ext::geometry_test::proto::GeometryElementRef::Ref::Measure const& out, proto_write_accessor<hstd::ext::geometry_test::GeometryElementRef::Ref::Measure> in) {
  proto_field_reader<hstd::ext::geometry_test::proto::GeometryMeasureKind, hstd::ext::geometry_test::GeometryMeasureKind, true, false>::read(out.kind(), in.for_field(&hstd::ext::geometry_test::GeometryElementRef::Ref::Measure::kind), true);
  proto_field_reader<hstd::ext::geometry_test::proto::GeometryElementRef::Ref, hstd::ext::geometry_test::GeometryElementRef::Ref, false, false>::read(out.ref(), in.for_field(&hstd::ext::geometry_test::GeometryElementRef::Ref::Measure::ref), true);
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef::Ref::Measure, hstd::ext::geometry_test::GeometryElementRef::Ref::Measure>::read(hstd::ext::geometry_test::proto::GeometryElementRef::Ref::Measure const& out, proto_write_accessor<hstd::ext::geometry_test::GeometryElementRef::Ref::Measure> in) {
  proto_record_reader<hstd::ext::geometry_test::proto::GeometryElementRef::Ref::Measure, hstd::ext::geometry_test::GeometryElementRef::Ref::Measure>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef::Ref::Math, hstd::ext::geometry_test::GeometryElementRef::Ref::Math>::write(hstd::ext::geometry_test::proto::GeometryElementRef::Ref::Math* out, hstd::ext::geometry_test::GeometryElementRef::Ref::Math const& in) {
  proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef::Ref, hstd::ext::geometry_test::GeometryElementRef::Ref>::write(out->mutable_lhs(), in.lhs);
  proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef::Ref, hstd::ext::geometry_test::GeometryElementRef::Ref>::write(out->mutable_rhs(), in.rhs);
  out->set_op(static_cast<hstd::ext::geometry_test::proto::GeometryMathOp>(in.op));
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef::Ref::Math, hstd::ext::geometry_test::GeometryElementRef::Ref::Math>::read_fields(hstd::ext::geometry_test::proto::GeometryElementRef::Ref::Math const& out, proto_write_accessor<hstd::ext::geometry_test::GeometryElementRef::Ref::Math> in) {
  proto_field_reader<hstd::ext::geometry_test::proto::GeometryElementRef::Ref, hstd::ext::geometry_test::GeometryElementRef::Ref, false, false>::read(out.lhs(), in.for_field(&hstd::ext::geometry_test::GeometryElementRef::Ref::Math::lhs), true);
  proto_field_reader<hstd::ext::geometry_test::proto::GeometryElementRef::Ref, hstd::ext::geometry_test::GeometryElementRef::Ref, false, false>::read(out.rhs(), in.for_field(&hstd::ext::geometry_test::GeometryElementRef::Ref::Math::rhs), true);
  proto_field_reader<hstd::ext::geometry_test::proto::GeometryMathOp, hstd::ext::geometry_test::GeometryMathOp, true, false>::read(out.op(), in.for_field(&hstd::ext::geometry_test::GeometryElementRef::Ref::Math::op), true);
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef::Ref::Math, hstd::ext::geometry_test::GeometryElementRef::Ref::Math>::read(hstd::ext::geometry_test::proto::GeometryElementRef::Ref::Math const& out, proto_write_accessor<hstd::ext::geometry_test::GeometryElementRef::Ref::Math> in) {
  proto_record_reader<hstd::ext::geometry_test::proto::GeometryElementRef::Ref::Math, hstd::ext::geometry_test::GeometryElementRef::Ref::Math>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef::Ref::ScalarLiteral, hstd::ext::geometry_test::GeometryElementRef::Ref::ScalarLiteral>::write(hstd::ext::geometry_test::proto::GeometryElementRef::Ref::ScalarLiteral* out, hstd::ext::geometry_test::GeometryElementRef::Ref::ScalarLiteral const& in) {
  out->set_value(in.value);
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef::Ref::ScalarLiteral, hstd::ext::geometry_test::GeometryElementRef::Ref::ScalarLiteral>::read_fields(hstd::ext::geometry_test::proto::GeometryElementRef::Ref::ScalarLiteral const& out, proto_write_accessor<hstd::ext::geometry_test::GeometryElementRef::Ref::ScalarLiteral> in) {
  proto_field_reader<double, double, true, false>::read(out.value(), in.for_field(&hstd::ext::geometry_test::GeometryElementRef::Ref::ScalarLiteral::value), true);
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef::Ref::ScalarLiteral, hstd::ext::geometry_test::GeometryElementRef::Ref::ScalarLiteral>::read(hstd::ext::geometry_test::proto::GeometryElementRef::Ref::ScalarLiteral const& out, proto_write_accessor<hstd::ext::geometry_test::GeometryElementRef::Ref::ScalarLiteral> in) {
  proto_record_reader<hstd::ext::geometry_test::proto::GeometryElementRef::Ref::ScalarLiteral, hstd::ext::geometry_test::GeometryElementRef::Ref::ScalarLiteral>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef::Ref::PointLiteral, hstd::ext::geometry_test::GeometryElementRef::Ref::PointLiteral>::write(hstd::ext::geometry_test::proto::GeometryElementRef::Ref::PointLiteral* out, hstd::ext::geometry_test::GeometryElementRef::Ref::PointLiteral const& in) {
  out->set_x(in.x);
  out->set_y(in.y);
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef::Ref::PointLiteral, hstd::ext::geometry_test::GeometryElementRef::Ref::PointLiteral>::read_fields(hstd::ext::geometry_test::proto::GeometryElementRef::Ref::PointLiteral const& out, proto_write_accessor<hstd::ext::geometry_test::GeometryElementRef::Ref::PointLiteral> in) {
  proto_field_reader<double, double, true, false>::read(out.x(), in.for_field(&hstd::ext::geometry_test::GeometryElementRef::Ref::PointLiteral::x), true);
  proto_field_reader<double, double, true, false>::read(out.y(), in.for_field(&hstd::ext::geometry_test::GeometryElementRef::Ref::PointLiteral::y), true);
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef::Ref::PointLiteral, hstd::ext::geometry_test::GeometryElementRef::Ref::PointLiteral>::read(hstd::ext::geometry_test::proto::GeometryElementRef::Ref::PointLiteral const& out, proto_write_accessor<hstd::ext::geometry_test::GeometryElementRef::Ref::PointLiteral> in) {
  proto_record_reader<hstd::ext::geometry_test::proto::GeometryElementRef::Ref::PointLiteral, hstd::ext::geometry_test::GeometryElementRef::Ref::PointLiteral>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef::Ref, hstd::ext::geometry_test::GeometryElementRef::Ref>::write(hstd::ext::geometry_test::proto::GeometryElementRef::Ref* out, hstd::ext::geometry_test::GeometryElementRef::Ref const& in) {
  switch (in.data.index()) {
    case 0:
      proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef::Ref::Shape, hstd::ext::geometry_test::GeometryElementRef::Ref::Shape>::write(out->mutable_data()->mutable_shape(), std::get<0>(in.data));
      break;
    case 1:
      proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef::Ref::Anchor, hstd::ext::geometry_test::GeometryElementRef::Ref::Anchor>::write(out->mutable_data()->mutable_anchor(), std::get<1>(in.data));
      break;
    case 2:
      proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef::Ref::BBox, hstd::ext::geometry_test::GeometryElementRef::Ref::BBox>::write(out->mutable_data()->mutable_bbox(), std::get<2>(in.data));
      break;
    case 3:
      proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef::Ref::Interpolate, hstd::ext::geometry_test::GeometryElementRef::Ref::Interpolate>::write(out->mutable_data()->mutable_interpolate(), std::get<3>(in.data));
      break;
    case 4:
      proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef::Ref::PathExpression, hstd::ext::geometry_test::GeometryElementRef::Ref::PathExpression>::write(out->mutable_data()->mutable_pathexpression(), std::get<4>(in.data));
      break;
    case 5:
      proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef::Ref::Measure, hstd::ext::geometry_test::GeometryElementRef::Ref::Measure>::write(out->mutable_data()->mutable_measure(), std::get<5>(in.data));
      break;
    case 6:
      proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef::Ref::Math, hstd::ext::geometry_test::GeometryElementRef::Ref::Math>::write(out->mutable_data()->mutable_math(), std::get<6>(in.data));
      break;
    case 7:
      proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef::Ref::ScalarLiteral, hstd::ext::geometry_test::GeometryElementRef::Ref::ScalarLiteral>::write(out->mutable_data()->mutable_scalarliteral(), std::get<7>(in.data));
      break;
    case 8:
      proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef::Ref::PointLiteral, hstd::ext::geometry_test::GeometryElementRef::Ref::PointLiteral>::write(out->mutable_data()->mutable_pointliteral(), std::get<8>(in.data));
      break;
  }
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef::Ref, hstd::ext::geometry_test::GeometryElementRef::Ref>::read_fields(hstd::ext::geometry_test::proto::GeometryElementRef::Ref const& out, proto_write_accessor<hstd::ext::geometry_test::GeometryElementRef::Ref> in) {
  switch (out.data().kind_case()) {
    case hstd::ext::geometry_test::proto::GeometryElementRef::Ref::Data::kShape:
      proto_field_reader<hstd::ext::geometry_test::proto::GeometryElementRef::Ref::Shape, hstd::ext::geometry_test::GeometryElementRef::Ref::Shape, false, true>::read(out.data().shape(), in.for_field(&hstd::ext::geometry_test::GeometryElementRef::Ref::data).for_alternative<0>(), true);
      break;
    case hstd::ext::geometry_test::proto::GeometryElementRef::Ref::Data::kAnchor:
      proto_field_reader<hstd::ext::geometry_test::proto::GeometryElementRef::Ref::Anchor, hstd::ext::geometry_test::GeometryElementRef::Ref::Anchor, false, true>::read(out.data().anchor(), in.for_field(&hstd::ext::geometry_test::GeometryElementRef::Ref::data).for_alternative<1>(), true);
      break;
    case hstd::ext::geometry_test::proto::GeometryElementRef::Ref::Data::kBbox:
      proto_field_reader<hstd::ext::geometry_test::proto::GeometryElementRef::Ref::BBox, hstd::ext::geometry_test::GeometryElementRef::Ref::BBox, false, true>::read(out.data().bbox(), in.for_field(&hstd::ext::geometry_test::GeometryElementRef::Ref::data).for_alternative<2>(), true);
      break;
    case hstd::ext::geometry_test::proto::GeometryElementRef::Ref::Data::kInterpolate:
      proto_field_reader<hstd::ext::geometry_test::proto::GeometryElementRef::Ref::Interpolate, hstd::ext::geometry_test::GeometryElementRef::Ref::Interpolate, false, true>::read(out.data().interpolate(), in.for_field(&hstd::ext::geometry_test::GeometryElementRef::Ref::data).for_alternative<3>(), true);
      break;
    case hstd::ext::geometry_test::proto::GeometryElementRef::Ref::Data::kPathexpression:
      proto_field_reader<hstd::ext::geometry_test::proto::GeometryElementRef::Ref::PathExpression, hstd::ext::geometry_test::GeometryElementRef::Ref::PathExpression, false, true>::read(out.data().pathexpression(), in.for_field(&hstd::ext::geometry_test::GeometryElementRef::Ref::data).for_alternative<4>(), true);
      break;
    case hstd::ext::geometry_test::proto::GeometryElementRef::Ref::Data::kMeasure:
      proto_field_reader<hstd::ext::geometry_test::proto::GeometryElementRef::Ref::Measure, hstd::ext::geometry_test::GeometryElementRef::Ref::Measure, false, true>::read(out.data().measure(), in.for_field(&hstd::ext::geometry_test::GeometryElementRef::Ref::data).for_alternative<5>(), true);
      break;
    case hstd::ext::geometry_test::proto::GeometryElementRef::Ref::Data::kMath:
      proto_field_reader<hstd::ext::geometry_test::proto::GeometryElementRef::Ref::Math, hstd::ext::geometry_test::GeometryElementRef::Ref::Math, false, true>::read(out.data().math(), in.for_field(&hstd::ext::geometry_test::GeometryElementRef::Ref::data).for_alternative<6>(), true);
      break;
    case hstd::ext::geometry_test::proto::GeometryElementRef::Ref::Data::kScalarliteral:
      proto_field_reader<hstd::ext::geometry_test::proto::GeometryElementRef::Ref::ScalarLiteral, hstd::ext::geometry_test::GeometryElementRef::Ref::ScalarLiteral, false, true>::read(out.data().scalarliteral(), in.for_field(&hstd::ext::geometry_test::GeometryElementRef::Ref::data).for_alternative<7>(), true);
      break;
    case hstd::ext::geometry_test::proto::GeometryElementRef::Ref::Data::kPointliteral:
      proto_field_reader<hstd::ext::geometry_test::proto::GeometryElementRef::Ref::PointLiteral, hstd::ext::geometry_test::GeometryElementRef::Ref::PointLiteral, false, true>::read(out.data().pointliteral(), in.for_field(&hstd::ext::geometry_test::GeometryElementRef::Ref::data).for_alternative<8>(), true);
      break;
    case hstd::ext::geometry_test::proto::GeometryElementRef::Ref::Data::KIND_NOT_SET: {
      throw ::hstd::logic_assertion_error::init("Invalid incoming data -- KIND_NOT_SET for parsing variant field");
      break;
    }
  }
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef::Ref, hstd::ext::geometry_test::GeometryElementRef::Ref>::read(hstd::ext::geometry_test::proto::GeometryElementRef::Ref const& out, proto_write_accessor<hstd::ext::geometry_test::GeometryElementRef::Ref> in) {
  proto_record_reader<hstd::ext::geometry_test::proto::GeometryElementRef::Ref, hstd::ext::geometry_test::GeometryElementRef::Ref>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef>::write(hstd::ext::geometry_test::proto::GeometryElementRef* out, hstd::ext::geometry_test::GeometryElementRef const& in) {
  proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef::Ref, hstd::ext::geometry_test::GeometryElementRef::Ref>::write(out->mutable_expr(), in.expr);
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef>::read_fields(hstd::ext::geometry_test::proto::GeometryElementRef const& out, proto_write_accessor<hstd::ext::geometry_test::GeometryElementRef> in) {
  proto_field_reader<hstd::ext::geometry_test::proto::GeometryElementRef::Ref, hstd::ext::geometry_test::GeometryElementRef::Ref, false, false>::read(out.expr(), in.for_field(&hstd::ext::geometry_test::GeometryElementRef::expr), true);
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef>::read(hstd::ext::geometry_test::proto::GeometryElementRef const& out, proto_write_accessor<hstd::ext::geometry_test::GeometryElementRef> in) {
  proto_record_reader<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::IntersectsCheck, hstd::ext::geometry_test::IntersectsCheck>::write(hstd::ext::geometry_test::proto::IntersectsCheck* out, hstd::ext::geometry_test::IntersectsCheck const& in) {
  proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef>::write(out->mutable_first(), in.first);
  proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef>::write(out->mutable_second(), in.second);
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::IntersectsCheck, hstd::ext::geometry_test::IntersectsCheck>::read_fields(hstd::ext::geometry_test::proto::IntersectsCheck const& out, proto_write_accessor<hstd::ext::geometry_test::IntersectsCheck> in) {
  proto_field_reader<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef, false, false>::read(out.first(), in.for_field(&hstd::ext::geometry_test::IntersectsCheck::first), true);
  proto_field_reader<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef, false, false>::read(out.second(), in.for_field(&hstd::ext::geometry_test::IntersectsCheck::second), true);
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::IntersectsCheck, hstd::ext::geometry_test::IntersectsCheck>::read(hstd::ext::geometry_test::proto::IntersectsCheck const& out, proto_write_accessor<hstd::ext::geometry_test::IntersectsCheck> in) {
  proto_record_reader<hstd::ext::geometry_test::proto::IntersectsCheck, hstd::ext::geometry_test::IntersectsCheck>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::LeftOfCheck, hstd::ext::geometry_test::LeftOfCheck>::write(hstd::ext::geometry_test::proto::LeftOfCheck* out, hstd::ext::geometry_test::LeftOfCheck const& in) {
  proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef>::write(out->mutable_stationary(), in.stationary);
  proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef>::write(out->mutable_relative(), in.relative);
  if (in.rtol) {
    out->set_rtol(*in.rtol);
  }
  if (in.atol) {
    out->set_atol(*in.atol);
  }
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::LeftOfCheck, hstd::ext::geometry_test::LeftOfCheck>::read_fields(hstd::ext::geometry_test::proto::LeftOfCheck const& out, proto_write_accessor<hstd::ext::geometry_test::LeftOfCheck> in) {
  proto_field_reader<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef, false, false>::read(out.stationary(), in.for_field(&hstd::ext::geometry_test::LeftOfCheck::stationary), true);
  proto_field_reader<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef, false, false>::read(out.relative(), in.for_field(&hstd::ext::geometry_test::LeftOfCheck::relative), true);
  proto_field_reader<hstd::Opt<double>, hstd::Opt<double>, false, false>::read(out.rtol(), in.for_field(&hstd::ext::geometry_test::LeftOfCheck::rtol), out.has_rtol());
  proto_field_reader<hstd::Opt<double>, hstd::Opt<double>, false, false>::read(out.atol(), in.for_field(&hstd::ext::geometry_test::LeftOfCheck::atol), out.has_atol());
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::LeftOfCheck, hstd::ext::geometry_test::LeftOfCheck>::read(hstd::ext::geometry_test::proto::LeftOfCheck const& out, proto_write_accessor<hstd::ext::geometry_test::LeftOfCheck> in) {
  proto_record_reader<hstd::ext::geometry_test::proto::LeftOfCheck, hstd::ext::geometry_test::LeftOfCheck>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::RightOfCheck, hstd::ext::geometry_test::RightOfCheck>::write(hstd::ext::geometry_test::proto::RightOfCheck* out, hstd::ext::geometry_test::RightOfCheck const& in) {
  proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef>::write(out->mutable_stationary(), in.stationary);
  proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef>::write(out->mutable_relative(), in.relative);
  if (in.rtol) {
    out->set_rtol(*in.rtol);
  }
  if (in.atol) {
    out->set_atol(*in.atol);
  }
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::RightOfCheck, hstd::ext::geometry_test::RightOfCheck>::read_fields(hstd::ext::geometry_test::proto::RightOfCheck const& out, proto_write_accessor<hstd::ext::geometry_test::RightOfCheck> in) {
  proto_field_reader<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef, false, false>::read(out.stationary(), in.for_field(&hstd::ext::geometry_test::RightOfCheck::stationary), true);
  proto_field_reader<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef, false, false>::read(out.relative(), in.for_field(&hstd::ext::geometry_test::RightOfCheck::relative), true);
  proto_field_reader<hstd::Opt<double>, hstd::Opt<double>, false, false>::read(out.rtol(), in.for_field(&hstd::ext::geometry_test::RightOfCheck::rtol), out.has_rtol());
  proto_field_reader<hstd::Opt<double>, hstd::Opt<double>, false, false>::read(out.atol(), in.for_field(&hstd::ext::geometry_test::RightOfCheck::atol), out.has_atol());
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::RightOfCheck, hstd::ext::geometry_test::RightOfCheck>::read(hstd::ext::geometry_test::proto::RightOfCheck const& out, proto_write_accessor<hstd::ext::geometry_test::RightOfCheck> in) {
  proto_record_reader<hstd::ext::geometry_test::proto::RightOfCheck, hstd::ext::geometry_test::RightOfCheck>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::AboveCheck, hstd::ext::geometry_test::AboveCheck>::write(hstd::ext::geometry_test::proto::AboveCheck* out, hstd::ext::geometry_test::AboveCheck const& in) {
  proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef>::write(out->mutable_stationary(), in.stationary);
  proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef>::write(out->mutable_relative(), in.relative);
  if (in.rtol) {
    out->set_rtol(*in.rtol);
  }
  if (in.atol) {
    out->set_atol(*in.atol);
  }
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::AboveCheck, hstd::ext::geometry_test::AboveCheck>::read_fields(hstd::ext::geometry_test::proto::AboveCheck const& out, proto_write_accessor<hstd::ext::geometry_test::AboveCheck> in) {
  proto_field_reader<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef, false, false>::read(out.stationary(), in.for_field(&hstd::ext::geometry_test::AboveCheck::stationary), true);
  proto_field_reader<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef, false, false>::read(out.relative(), in.for_field(&hstd::ext::geometry_test::AboveCheck::relative), true);
  proto_field_reader<hstd::Opt<double>, hstd::Opt<double>, false, false>::read(out.rtol(), in.for_field(&hstd::ext::geometry_test::AboveCheck::rtol), out.has_rtol());
  proto_field_reader<hstd::Opt<double>, hstd::Opt<double>, false, false>::read(out.atol(), in.for_field(&hstd::ext::geometry_test::AboveCheck::atol), out.has_atol());
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::AboveCheck, hstd::ext::geometry_test::AboveCheck>::read(hstd::ext::geometry_test::proto::AboveCheck const& out, proto_write_accessor<hstd::ext::geometry_test::AboveCheck> in) {
  proto_record_reader<hstd::ext::geometry_test::proto::AboveCheck, hstd::ext::geometry_test::AboveCheck>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::BelowCheck, hstd::ext::geometry_test::BelowCheck>::write(hstd::ext::geometry_test::proto::BelowCheck* out, hstd::ext::geometry_test::BelowCheck const& in) {
  proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef>::write(out->mutable_stationary(), in.stationary);
  proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef>::write(out->mutable_relative(), in.relative);
  if (in.rtol) {
    out->set_rtol(*in.rtol);
  }
  if (in.atol) {
    out->set_atol(*in.atol);
  }
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::BelowCheck, hstd::ext::geometry_test::BelowCheck>::read_fields(hstd::ext::geometry_test::proto::BelowCheck const& out, proto_write_accessor<hstd::ext::geometry_test::BelowCheck> in) {
  proto_field_reader<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef, false, false>::read(out.stationary(), in.for_field(&hstd::ext::geometry_test::BelowCheck::stationary), true);
  proto_field_reader<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef, false, false>::read(out.relative(), in.for_field(&hstd::ext::geometry_test::BelowCheck::relative), true);
  proto_field_reader<hstd::Opt<double>, hstd::Opt<double>, false, false>::read(out.rtol(), in.for_field(&hstd::ext::geometry_test::BelowCheck::rtol), out.has_rtol());
  proto_field_reader<hstd::Opt<double>, hstd::Opt<double>, false, false>::read(out.atol(), in.for_field(&hstd::ext::geometry_test::BelowCheck::atol), out.has_atol());
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::BelowCheck, hstd::ext::geometry_test::BelowCheck>::read(hstd::ext::geometry_test::proto::BelowCheck const& out, proto_write_accessor<hstd::ext::geometry_test::BelowCheck> in) {
  proto_record_reader<hstd::ext::geometry_test::proto::BelowCheck, hstd::ext::geometry_test::BelowCheck>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::PartiallyAboveCheck, hstd::ext::geometry_test::PartiallyAboveCheck>::write(hstd::ext::geometry_test::proto::PartiallyAboveCheck* out, hstd::ext::geometry_test::PartiallyAboveCheck const& in) {
  proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef>::write(out->mutable_stationary(), in.stationary);
  proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef>::write(out->mutable_relative(), in.relative);
  out->set_max_under_percent(in.max_under_percent);
  if (in.rtol) {
    out->set_rtol(*in.rtol);
  }
  if (in.atol) {
    out->set_atol(*in.atol);
  }
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::PartiallyAboveCheck, hstd::ext::geometry_test::PartiallyAboveCheck>::read_fields(hstd::ext::geometry_test::proto::PartiallyAboveCheck const& out, proto_write_accessor<hstd::ext::geometry_test::PartiallyAboveCheck> in) {
  proto_field_reader<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef, false, false>::read(out.stationary(), in.for_field(&hstd::ext::geometry_test::PartiallyAboveCheck::stationary), true);
  proto_field_reader<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef, false, false>::read(out.relative(), in.for_field(&hstd::ext::geometry_test::PartiallyAboveCheck::relative), true);
  proto_field_reader<double, double, true, false>::read(out.max_under_percent(), in.for_field(&hstd::ext::geometry_test::PartiallyAboveCheck::max_under_percent), true);
  proto_field_reader<hstd::Opt<double>, hstd::Opt<double>, false, false>::read(out.rtol(), in.for_field(&hstd::ext::geometry_test::PartiallyAboveCheck::rtol), out.has_rtol());
  proto_field_reader<hstd::Opt<double>, hstd::Opt<double>, false, false>::read(out.atol(), in.for_field(&hstd::ext::geometry_test::PartiallyAboveCheck::atol), out.has_atol());
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::PartiallyAboveCheck, hstd::ext::geometry_test::PartiallyAboveCheck>::read(hstd::ext::geometry_test::proto::PartiallyAboveCheck const& out, proto_write_accessor<hstd::ext::geometry_test::PartiallyAboveCheck> in) {
  proto_record_reader<hstd::ext::geometry_test::proto::PartiallyAboveCheck, hstd::ext::geometry_test::PartiallyAboveCheck>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::PartiallyBelowCheck, hstd::ext::geometry_test::PartiallyBelowCheck>::write(hstd::ext::geometry_test::proto::PartiallyBelowCheck* out, hstd::ext::geometry_test::PartiallyBelowCheck const& in) {
  proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef>::write(out->mutable_stationary(), in.stationary);
  proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef>::write(out->mutable_relative(), in.relative);
  out->set_max_over_percent(in.max_over_percent);
  if (in.rtol) {
    out->set_rtol(*in.rtol);
  }
  if (in.atol) {
    out->set_atol(*in.atol);
  }
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::PartiallyBelowCheck, hstd::ext::geometry_test::PartiallyBelowCheck>::read_fields(hstd::ext::geometry_test::proto::PartiallyBelowCheck const& out, proto_write_accessor<hstd::ext::geometry_test::PartiallyBelowCheck> in) {
  proto_field_reader<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef, false, false>::read(out.stationary(), in.for_field(&hstd::ext::geometry_test::PartiallyBelowCheck::stationary), true);
  proto_field_reader<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef, false, false>::read(out.relative(), in.for_field(&hstd::ext::geometry_test::PartiallyBelowCheck::relative), true);
  proto_field_reader<double, double, true, false>::read(out.max_over_percent(), in.for_field(&hstd::ext::geometry_test::PartiallyBelowCheck::max_over_percent), true);
  proto_field_reader<hstd::Opt<double>, hstd::Opt<double>, false, false>::read(out.rtol(), in.for_field(&hstd::ext::geometry_test::PartiallyBelowCheck::rtol), out.has_rtol());
  proto_field_reader<hstd::Opt<double>, hstd::Opt<double>, false, false>::read(out.atol(), in.for_field(&hstd::ext::geometry_test::PartiallyBelowCheck::atol), out.has_atol());
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::PartiallyBelowCheck, hstd::ext::geometry_test::PartiallyBelowCheck>::read(hstd::ext::geometry_test::proto::PartiallyBelowCheck const& out, proto_write_accessor<hstd::ext::geometry_test::PartiallyBelowCheck> in) {
  proto_record_reader<hstd::ext::geometry_test::proto::PartiallyBelowCheck, hstd::ext::geometry_test::PartiallyBelowCheck>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::PartiallyLeftCheck, hstd::ext::geometry_test::PartiallyLeftCheck>::write(hstd::ext::geometry_test::proto::PartiallyLeftCheck* out, hstd::ext::geometry_test::PartiallyLeftCheck const& in) {
  proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef>::write(out->mutable_stationary(), in.stationary);
  proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef>::write(out->mutable_relative(), in.relative);
  out->set_max_over_percent(in.max_over_percent);
  if (in.rtol) {
    out->set_rtol(*in.rtol);
  }
  if (in.atol) {
    out->set_atol(*in.atol);
  }
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::PartiallyLeftCheck, hstd::ext::geometry_test::PartiallyLeftCheck>::read_fields(hstd::ext::geometry_test::proto::PartiallyLeftCheck const& out, proto_write_accessor<hstd::ext::geometry_test::PartiallyLeftCheck> in) {
  proto_field_reader<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef, false, false>::read(out.stationary(), in.for_field(&hstd::ext::geometry_test::PartiallyLeftCheck::stationary), true);
  proto_field_reader<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef, false, false>::read(out.relative(), in.for_field(&hstd::ext::geometry_test::PartiallyLeftCheck::relative), true);
  proto_field_reader<double, double, true, false>::read(out.max_over_percent(), in.for_field(&hstd::ext::geometry_test::PartiallyLeftCheck::max_over_percent), true);
  proto_field_reader<hstd::Opt<double>, hstd::Opt<double>, false, false>::read(out.rtol(), in.for_field(&hstd::ext::geometry_test::PartiallyLeftCheck::rtol), out.has_rtol());
  proto_field_reader<hstd::Opt<double>, hstd::Opt<double>, false, false>::read(out.atol(), in.for_field(&hstd::ext::geometry_test::PartiallyLeftCheck::atol), out.has_atol());
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::PartiallyLeftCheck, hstd::ext::geometry_test::PartiallyLeftCheck>::read(hstd::ext::geometry_test::proto::PartiallyLeftCheck const& out, proto_write_accessor<hstd::ext::geometry_test::PartiallyLeftCheck> in) {
  proto_record_reader<hstd::ext::geometry_test::proto::PartiallyLeftCheck, hstd::ext::geometry_test::PartiallyLeftCheck>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::PartiallyRightCheck, hstd::ext::geometry_test::PartiallyRightCheck>::write(hstd::ext::geometry_test::proto::PartiallyRightCheck* out, hstd::ext::geometry_test::PartiallyRightCheck const& in) {
  proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef>::write(out->mutable_stationary(), in.stationary);
  proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef>::write(out->mutable_relative(), in.relative);
  out->set_max_over_percent(in.max_over_percent);
  if (in.rtol) {
    out->set_rtol(*in.rtol);
  }
  if (in.atol) {
    out->set_atol(*in.atol);
  }
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::PartiallyRightCheck, hstd::ext::geometry_test::PartiallyRightCheck>::read_fields(hstd::ext::geometry_test::proto::PartiallyRightCheck const& out, proto_write_accessor<hstd::ext::geometry_test::PartiallyRightCheck> in) {
  proto_field_reader<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef, false, false>::read(out.stationary(), in.for_field(&hstd::ext::geometry_test::PartiallyRightCheck::stationary), true);
  proto_field_reader<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef, false, false>::read(out.relative(), in.for_field(&hstd::ext::geometry_test::PartiallyRightCheck::relative), true);
  proto_field_reader<double, double, true, false>::read(out.max_over_percent(), in.for_field(&hstd::ext::geometry_test::PartiallyRightCheck::max_over_percent), true);
  proto_field_reader<hstd::Opt<double>, hstd::Opt<double>, false, false>::read(out.rtol(), in.for_field(&hstd::ext::geometry_test::PartiallyRightCheck::rtol), out.has_rtol());
  proto_field_reader<hstd::Opt<double>, hstd::Opt<double>, false, false>::read(out.atol(), in.for_field(&hstd::ext::geometry_test::PartiallyRightCheck::atol), out.has_atol());
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::PartiallyRightCheck, hstd::ext::geometry_test::PartiallyRightCheck>::read(hstd::ext::geometry_test::proto::PartiallyRightCheck const& out, proto_write_accessor<hstd::ext::geometry_test::PartiallyRightCheck> in) {
  proto_record_reader<hstd::ext::geometry_test::proto::PartiallyRightCheck, hstd::ext::geometry_test::PartiallyRightCheck>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::FullyCoversCheck, hstd::ext::geometry_test::FullyCoversCheck>::write(hstd::ext::geometry_test::proto::FullyCoversCheck* out, hstd::ext::geometry_test::FullyCoversCheck const& in) {
  proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef>::write(out->mutable_main(), in.main);
  proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef>::write(out->mutable_nested(), in.nested);
  if (in.rtol) {
    out->set_rtol(*in.rtol);
  }
  if (in.atol) {
    out->set_atol(*in.atol);
  }
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::FullyCoversCheck, hstd::ext::geometry_test::FullyCoversCheck>::read_fields(hstd::ext::geometry_test::proto::FullyCoversCheck const& out, proto_write_accessor<hstd::ext::geometry_test::FullyCoversCheck> in) {
  proto_field_reader<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef, false, false>::read(out.main(), in.for_field(&hstd::ext::geometry_test::FullyCoversCheck::main), true);
  proto_field_reader<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef, false, false>::read(out.nested(), in.for_field(&hstd::ext::geometry_test::FullyCoversCheck::nested), true);
  proto_field_reader<hstd::Opt<double>, hstd::Opt<double>, false, false>::read(out.rtol(), in.for_field(&hstd::ext::geometry_test::FullyCoversCheck::rtol), out.has_rtol());
  proto_field_reader<hstd::Opt<double>, hstd::Opt<double>, false, false>::read(out.atol(), in.for_field(&hstd::ext::geometry_test::FullyCoversCheck::atol), out.has_atol());
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::FullyCoversCheck, hstd::ext::geometry_test::FullyCoversCheck>::read(hstd::ext::geometry_test::proto::FullyCoversCheck const& out, proto_write_accessor<hstd::ext::geometry_test::FullyCoversCheck> in) {
  proto_record_reader<hstd::ext::geometry_test::proto::FullyCoversCheck, hstd::ext::geometry_test::FullyCoversCheck>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::PartiallyCoversCheck, hstd::ext::geometry_test::PartiallyCoversCheck>::write(hstd::ext::geometry_test::proto::PartiallyCoversCheck* out, hstd::ext::geometry_test::PartiallyCoversCheck const& in) {
  proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef>::write(out->mutable_main(), in.main);
  proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef>::write(out->mutable_nested(), in.nested);
  out->set_overlap_percent(in.overlap_percent);
  if (in.rtol) {
    out->set_rtol(*in.rtol);
  }
  if (in.atol) {
    out->set_atol(*in.atol);
  }
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::PartiallyCoversCheck, hstd::ext::geometry_test::PartiallyCoversCheck>::read_fields(hstd::ext::geometry_test::proto::PartiallyCoversCheck const& out, proto_write_accessor<hstd::ext::geometry_test::PartiallyCoversCheck> in) {
  proto_field_reader<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef, false, false>::read(out.main(), in.for_field(&hstd::ext::geometry_test::PartiallyCoversCheck::main), true);
  proto_field_reader<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef, false, false>::read(out.nested(), in.for_field(&hstd::ext::geometry_test::PartiallyCoversCheck::nested), true);
  proto_field_reader<double, double, true, false>::read(out.overlap_percent(), in.for_field(&hstd::ext::geometry_test::PartiallyCoversCheck::overlap_percent), true);
  proto_field_reader<hstd::Opt<double>, hstd::Opt<double>, false, false>::read(out.rtol(), in.for_field(&hstd::ext::geometry_test::PartiallyCoversCheck::rtol), out.has_rtol());
  proto_field_reader<hstd::Opt<double>, hstd::Opt<double>, false, false>::read(out.atol(), in.for_field(&hstd::ext::geometry_test::PartiallyCoversCheck::atol), out.has_atol());
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::PartiallyCoversCheck, hstd::ext::geometry_test::PartiallyCoversCheck>::read(hstd::ext::geometry_test::proto::PartiallyCoversCheck const& out, proto_write_accessor<hstd::ext::geometry_test::PartiallyCoversCheck> in) {
  proto_record_reader<hstd::ext::geometry_test::proto::PartiallyCoversCheck, hstd::ext::geometry_test::PartiallyCoversCheck>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::AlignedHorizontallyCheck, hstd::ext::geometry_test::AlignedHorizontallyCheck>::write(hstd::ext::geometry_test::proto::AlignedHorizontallyCheck* out, hstd::ext::geometry_test::AlignedHorizontallyCheck const& in) {
  proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef>::write(out->mutable_first(), in.first);
  proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef>::write(out->mutable_second(), in.second);
  if (in.tolerance) {
    out->set_tolerance(*in.tolerance);
  }
  if (in.rtol) {
    out->set_rtol(*in.rtol);
  }
  if (in.atol) {
    out->set_atol(*in.atol);
  }
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::AlignedHorizontallyCheck, hstd::ext::geometry_test::AlignedHorizontallyCheck>::read_fields(hstd::ext::geometry_test::proto::AlignedHorizontallyCheck const& out, proto_write_accessor<hstd::ext::geometry_test::AlignedHorizontallyCheck> in) {
  proto_field_reader<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef, false, false>::read(out.first(), in.for_field(&hstd::ext::geometry_test::AlignedHorizontallyCheck::first), true);
  proto_field_reader<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef, false, false>::read(out.second(), in.for_field(&hstd::ext::geometry_test::AlignedHorizontallyCheck::second), true);
  proto_field_reader<hstd::Opt<double>, hstd::Opt<double>, false, false>::read(out.tolerance(), in.for_field(&hstd::ext::geometry_test::AlignedHorizontallyCheck::tolerance), out.has_tolerance());
  proto_field_reader<hstd::Opt<double>, hstd::Opt<double>, false, false>::read(out.rtol(), in.for_field(&hstd::ext::geometry_test::AlignedHorizontallyCheck::rtol), out.has_rtol());
  proto_field_reader<hstd::Opt<double>, hstd::Opt<double>, false, false>::read(out.atol(), in.for_field(&hstd::ext::geometry_test::AlignedHorizontallyCheck::atol), out.has_atol());
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::AlignedHorizontallyCheck, hstd::ext::geometry_test::AlignedHorizontallyCheck>::read(hstd::ext::geometry_test::proto::AlignedHorizontallyCheck const& out, proto_write_accessor<hstd::ext::geometry_test::AlignedHorizontallyCheck> in) {
  proto_record_reader<hstd::ext::geometry_test::proto::AlignedHorizontallyCheck, hstd::ext::geometry_test::AlignedHorizontallyCheck>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::AlignedVerticallyCheck, hstd::ext::geometry_test::AlignedVerticallyCheck>::write(hstd::ext::geometry_test::proto::AlignedVerticallyCheck* out, hstd::ext::geometry_test::AlignedVerticallyCheck const& in) {
  proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef>::write(out->mutable_first(), in.first);
  proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef>::write(out->mutable_second(), in.second);
  if (in.tolerance) {
    out->set_tolerance(*in.tolerance);
  }
  if (in.rtol) {
    out->set_rtol(*in.rtol);
  }
  if (in.atol) {
    out->set_atol(*in.atol);
  }
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::AlignedVerticallyCheck, hstd::ext::geometry_test::AlignedVerticallyCheck>::read_fields(hstd::ext::geometry_test::proto::AlignedVerticallyCheck const& out, proto_write_accessor<hstd::ext::geometry_test::AlignedVerticallyCheck> in) {
  proto_field_reader<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef, false, false>::read(out.first(), in.for_field(&hstd::ext::geometry_test::AlignedVerticallyCheck::first), true);
  proto_field_reader<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef, false, false>::read(out.second(), in.for_field(&hstd::ext::geometry_test::AlignedVerticallyCheck::second), true);
  proto_field_reader<hstd::Opt<double>, hstd::Opt<double>, false, false>::read(out.tolerance(), in.for_field(&hstd::ext::geometry_test::AlignedVerticallyCheck::tolerance), out.has_tolerance());
  proto_field_reader<hstd::Opt<double>, hstd::Opt<double>, false, false>::read(out.rtol(), in.for_field(&hstd::ext::geometry_test::AlignedVerticallyCheck::rtol), out.has_rtol());
  proto_field_reader<hstd::Opt<double>, hstd::Opt<double>, false, false>::read(out.atol(), in.for_field(&hstd::ext::geometry_test::AlignedVerticallyCheck::atol), out.has_atol());
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::AlignedVerticallyCheck, hstd::ext::geometry_test::AlignedVerticallyCheck>::read(hstd::ext::geometry_test::proto::AlignedVerticallyCheck const& out, proto_write_accessor<hstd::ext::geometry_test::AlignedVerticallyCheck> in) {
  proto_record_reader<hstd::ext::geometry_test::proto::AlignedVerticallyCheck, hstd::ext::geometry_test::AlignedVerticallyCheck>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::MinDistanceCheck, hstd::ext::geometry_test::MinDistanceCheck>::write(hstd::ext::geometry_test::proto::MinDistanceCheck* out, hstd::ext::geometry_test::MinDistanceCheck const& in) {
  proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef>::write(out->mutable_first(), in.first);
  proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef>::write(out->mutable_second(), in.second);
  out->set_min_distance(in.min_distance);
  out->set_distance_check(static_cast<hstd::ext::geometry_test::proto::GeometryDistanceCheck>(in.distance_check));
  if (in.rtol) {
    out->set_rtol(*in.rtol);
  }
  if (in.atol) {
    out->set_atol(*in.atol);
  }
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::MinDistanceCheck, hstd::ext::geometry_test::MinDistanceCheck>::read_fields(hstd::ext::geometry_test::proto::MinDistanceCheck const& out, proto_write_accessor<hstd::ext::geometry_test::MinDistanceCheck> in) {
  proto_field_reader<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef, false, false>::read(out.first(), in.for_field(&hstd::ext::geometry_test::MinDistanceCheck::first), true);
  proto_field_reader<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef, false, false>::read(out.second(), in.for_field(&hstd::ext::geometry_test::MinDistanceCheck::second), true);
  proto_field_reader<double, double, true, false>::read(out.min_distance(), in.for_field(&hstd::ext::geometry_test::MinDistanceCheck::min_distance), true);
  proto_field_reader<hstd::ext::geometry_test::proto::GeometryDistanceCheck, hstd::ext::geometry_test::GeometryDistanceCheck, true, false>::read(out.distance_check(), in.for_field(&hstd::ext::geometry_test::MinDistanceCheck::distance_check), true);
  proto_field_reader<hstd::Opt<double>, hstd::Opt<double>, false, false>::read(out.rtol(), in.for_field(&hstd::ext::geometry_test::MinDistanceCheck::rtol), out.has_rtol());
  proto_field_reader<hstd::Opt<double>, hstd::Opt<double>, false, false>::read(out.atol(), in.for_field(&hstd::ext::geometry_test::MinDistanceCheck::atol), out.has_atol());
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::MinDistanceCheck, hstd::ext::geometry_test::MinDistanceCheck>::read(hstd::ext::geometry_test::proto::MinDistanceCheck const& out, proto_write_accessor<hstd::ext::geometry_test::MinDistanceCheck> in) {
  proto_record_reader<hstd::ext::geometry_test::proto::MinDistanceCheck, hstd::ext::geometry_test::MinDistanceCheck>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::MaxDistanceCheck, hstd::ext::geometry_test::MaxDistanceCheck>::write(hstd::ext::geometry_test::proto::MaxDistanceCheck* out, hstd::ext::geometry_test::MaxDistanceCheck const& in) {
  proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef>::write(out->mutable_first(), in.first);
  proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef>::write(out->mutable_second(), in.second);
  out->set_max_distance(in.max_distance);
  out->set_distance_check(static_cast<hstd::ext::geometry_test::proto::GeometryDistanceCheck>(in.distance_check));
  if (in.rtol) {
    out->set_rtol(*in.rtol);
  }
  if (in.atol) {
    out->set_atol(*in.atol);
  }
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::MaxDistanceCheck, hstd::ext::geometry_test::MaxDistanceCheck>::read_fields(hstd::ext::geometry_test::proto::MaxDistanceCheck const& out, proto_write_accessor<hstd::ext::geometry_test::MaxDistanceCheck> in) {
  proto_field_reader<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef, false, false>::read(out.first(), in.for_field(&hstd::ext::geometry_test::MaxDistanceCheck::first), true);
  proto_field_reader<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef, false, false>::read(out.second(), in.for_field(&hstd::ext::geometry_test::MaxDistanceCheck::second), true);
  proto_field_reader<double, double, true, false>::read(out.max_distance(), in.for_field(&hstd::ext::geometry_test::MaxDistanceCheck::max_distance), true);
  proto_field_reader<hstd::ext::geometry_test::proto::GeometryDistanceCheck, hstd::ext::geometry_test::GeometryDistanceCheck, true, false>::read(out.distance_check(), in.for_field(&hstd::ext::geometry_test::MaxDistanceCheck::distance_check), true);
  proto_field_reader<hstd::Opt<double>, hstd::Opt<double>, false, false>::read(out.rtol(), in.for_field(&hstd::ext::geometry_test::MaxDistanceCheck::rtol), out.has_rtol());
  proto_field_reader<hstd::Opt<double>, hstd::Opt<double>, false, false>::read(out.atol(), in.for_field(&hstd::ext::geometry_test::MaxDistanceCheck::atol), out.has_atol());
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::MaxDistanceCheck, hstd::ext::geometry_test::MaxDistanceCheck>::read(hstd::ext::geometry_test::proto::MaxDistanceCheck const& out, proto_write_accessor<hstd::ext::geometry_test::MaxDistanceCheck> in) {
  proto_record_reader<hstd::ext::geometry_test::proto::MaxDistanceCheck, hstd::ext::geometry_test::MaxDistanceCheck>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::DistanceCheck, hstd::ext::geometry_test::DistanceCheck>::write(hstd::ext::geometry_test::proto::DistanceCheck* out, hstd::ext::geometry_test::DistanceCheck const& in) {
  proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef>::write(out->mutable_first(), in.first);
  proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef>::write(out->mutable_second(), in.second);
  out->set_distance(in.distance);
  out->set_distance_check(static_cast<hstd::ext::geometry_test::proto::GeometryDistanceCheck>(in.distance_check));
  if (in.rtol) {
    out->set_rtol(*in.rtol);
  }
  if (in.atol) {
    out->set_atol(*in.atol);
  }
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::DistanceCheck, hstd::ext::geometry_test::DistanceCheck>::read_fields(hstd::ext::geometry_test::proto::DistanceCheck const& out, proto_write_accessor<hstd::ext::geometry_test::DistanceCheck> in) {
  proto_field_reader<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef, false, false>::read(out.first(), in.for_field(&hstd::ext::geometry_test::DistanceCheck::first), true);
  proto_field_reader<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef, false, false>::read(out.second(), in.for_field(&hstd::ext::geometry_test::DistanceCheck::second), true);
  proto_field_reader<double, double, true, false>::read(out.distance(), in.for_field(&hstd::ext::geometry_test::DistanceCheck::distance), true);
  proto_field_reader<hstd::ext::geometry_test::proto::GeometryDistanceCheck, hstd::ext::geometry_test::GeometryDistanceCheck, true, false>::read(out.distance_check(), in.for_field(&hstd::ext::geometry_test::DistanceCheck::distance_check), true);
  proto_field_reader<hstd::Opt<double>, hstd::Opt<double>, false, false>::read(out.rtol(), in.for_field(&hstd::ext::geometry_test::DistanceCheck::rtol), out.has_rtol());
  proto_field_reader<hstd::Opt<double>, hstd::Opt<double>, false, false>::read(out.atol(), in.for_field(&hstd::ext::geometry_test::DistanceCheck::atol), out.has_atol());
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::DistanceCheck, hstd::ext::geometry_test::DistanceCheck>::read(hstd::ext::geometry_test::proto::DistanceCheck const& out, proto_write_accessor<hstd::ext::geometry_test::DistanceCheck> in) {
  proto_record_reader<hstd::ext::geometry_test::proto::DistanceCheck, hstd::ext::geometry_test::DistanceCheck>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::SameSizeCheck, hstd::ext::geometry_test::SameSizeCheck>::write(hstd::ext::geometry_test::proto::SameSizeCheck* out, hstd::ext::geometry_test::SameSizeCheck const& in) {
  proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef>::write(out->mutable_first(), in.first);
  proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef>::write(out->mutable_second(), in.second);
  if (in.tolerance) {
    out->set_tolerance(*in.tolerance);
  }
  if (in.rtol) {
    out->set_rtol(*in.rtol);
  }
  if (in.atol) {
    out->set_atol(*in.atol);
  }
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::SameSizeCheck, hstd::ext::geometry_test::SameSizeCheck>::read_fields(hstd::ext::geometry_test::proto::SameSizeCheck const& out, proto_write_accessor<hstd::ext::geometry_test::SameSizeCheck> in) {
  proto_field_reader<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef, false, false>::read(out.first(), in.for_field(&hstd::ext::geometry_test::SameSizeCheck::first), true);
  proto_field_reader<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef, false, false>::read(out.second(), in.for_field(&hstd::ext::geometry_test::SameSizeCheck::second), true);
  proto_field_reader<hstd::Opt<double>, hstd::Opt<double>, false, false>::read(out.tolerance(), in.for_field(&hstd::ext::geometry_test::SameSizeCheck::tolerance), out.has_tolerance());
  proto_field_reader<hstd::Opt<double>, hstd::Opt<double>, false, false>::read(out.rtol(), in.for_field(&hstd::ext::geometry_test::SameSizeCheck::rtol), out.has_rtol());
  proto_field_reader<hstd::Opt<double>, hstd::Opt<double>, false, false>::read(out.atol(), in.for_field(&hstd::ext::geometry_test::SameSizeCheck::atol), out.has_atol());
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::SameSizeCheck, hstd::ext::geometry_test::SameSizeCheck>::read(hstd::ext::geometry_test::proto::SameSizeCheck const& out, proto_write_accessor<hstd::ext::geometry_test::SameSizeCheck> in) {
  proto_record_reader<hstd::ext::geometry_test::proto::SameSizeCheck, hstd::ext::geometry_test::SameSizeCheck>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::SameWidthCheck, hstd::ext::geometry_test::SameWidthCheck>::write(hstd::ext::geometry_test::proto::SameWidthCheck* out, hstd::ext::geometry_test::SameWidthCheck const& in) {
  proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef>::write(out->mutable_first(), in.first);
  proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef>::write(out->mutable_second(), in.second);
  if (in.tolerance) {
    out->set_tolerance(*in.tolerance);
  }
  if (in.rtol) {
    out->set_rtol(*in.rtol);
  }
  if (in.atol) {
    out->set_atol(*in.atol);
  }
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::SameWidthCheck, hstd::ext::geometry_test::SameWidthCheck>::read_fields(hstd::ext::geometry_test::proto::SameWidthCheck const& out, proto_write_accessor<hstd::ext::geometry_test::SameWidthCheck> in) {
  proto_field_reader<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef, false, false>::read(out.first(), in.for_field(&hstd::ext::geometry_test::SameWidthCheck::first), true);
  proto_field_reader<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef, false, false>::read(out.second(), in.for_field(&hstd::ext::geometry_test::SameWidthCheck::second), true);
  proto_field_reader<hstd::Opt<double>, hstd::Opt<double>, false, false>::read(out.tolerance(), in.for_field(&hstd::ext::geometry_test::SameWidthCheck::tolerance), out.has_tolerance());
  proto_field_reader<hstd::Opt<double>, hstd::Opt<double>, false, false>::read(out.rtol(), in.for_field(&hstd::ext::geometry_test::SameWidthCheck::rtol), out.has_rtol());
  proto_field_reader<hstd::Opt<double>, hstd::Opt<double>, false, false>::read(out.atol(), in.for_field(&hstd::ext::geometry_test::SameWidthCheck::atol), out.has_atol());
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::SameWidthCheck, hstd::ext::geometry_test::SameWidthCheck>::read(hstd::ext::geometry_test::proto::SameWidthCheck const& out, proto_write_accessor<hstd::ext::geometry_test::SameWidthCheck> in) {
  proto_record_reader<hstd::ext::geometry_test::proto::SameWidthCheck, hstd::ext::geometry_test::SameWidthCheck>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::SameHeightCheck, hstd::ext::geometry_test::SameHeightCheck>::write(hstd::ext::geometry_test::proto::SameHeightCheck* out, hstd::ext::geometry_test::SameHeightCheck const& in) {
  proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef>::write(out->mutable_first(), in.first);
  proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef>::write(out->mutable_second(), in.second);
  if (in.tolerance) {
    out->set_tolerance(*in.tolerance);
  }
  if (in.rtol) {
    out->set_rtol(*in.rtol);
  }
  if (in.atol) {
    out->set_atol(*in.atol);
  }
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::SameHeightCheck, hstd::ext::geometry_test::SameHeightCheck>::read_fields(hstd::ext::geometry_test::proto::SameHeightCheck const& out, proto_write_accessor<hstd::ext::geometry_test::SameHeightCheck> in) {
  proto_field_reader<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef, false, false>::read(out.first(), in.for_field(&hstd::ext::geometry_test::SameHeightCheck::first), true);
  proto_field_reader<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef, false, false>::read(out.second(), in.for_field(&hstd::ext::geometry_test::SameHeightCheck::second), true);
  proto_field_reader<hstd::Opt<double>, hstd::Opt<double>, false, false>::read(out.tolerance(), in.for_field(&hstd::ext::geometry_test::SameHeightCheck::tolerance), out.has_tolerance());
  proto_field_reader<hstd::Opt<double>, hstd::Opt<double>, false, false>::read(out.rtol(), in.for_field(&hstd::ext::geometry_test::SameHeightCheck::rtol), out.has_rtol());
  proto_field_reader<hstd::Opt<double>, hstd::Opt<double>, false, false>::read(out.atol(), in.for_field(&hstd::ext::geometry_test::SameHeightCheck::atol), out.has_atol());
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::SameHeightCheck, hstd::ext::geometry_test::SameHeightCheck>::read(hstd::ext::geometry_test::proto::SameHeightCheck const& out, proto_write_accessor<hstd::ext::geometry_test::SameHeightCheck> in) {
  proto_record_reader<hstd::ext::geometry_test::proto::SameHeightCheck, hstd::ext::geometry_test::SameHeightCheck>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::EquidistantCheck, hstd::ext::geometry_test::EquidistantCheck>::write(hstd::ext::geometry_test::proto::EquidistantCheck* out, hstd::ext::geometry_test::EquidistantCheck const& in) {
  proto_serde<::google::protobuf::RepeatedPtrField<hstd::ext::geometry_test::proto::GeometryElementRef>, hstd::Vec<hstd::ext::geometry_test::GeometryElementRef>>::write(out->mutable_elements(), in.elements);
  if (in.tolerance) {
    out->set_tolerance(*in.tolerance);
  }
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::EquidistantCheck, hstd::ext::geometry_test::EquidistantCheck>::read_fields(hstd::ext::geometry_test::proto::EquidistantCheck const& out, proto_write_accessor<hstd::ext::geometry_test::EquidistantCheck> in) {
  proto_field_reader<::google::protobuf::RepeatedPtrField<hstd::ext::geometry_test::proto::GeometryElementRef>, hstd::Vec<hstd::ext::geometry_test::GeometryElementRef>, false, false>::read(out.elements(), in.for_field(&hstd::ext::geometry_test::EquidistantCheck::elements), true);
  proto_field_reader<hstd::Opt<double>, hstd::Opt<double>, false, false>::read(out.tolerance(), in.for_field(&hstd::ext::geometry_test::EquidistantCheck::tolerance), out.has_tolerance());
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::EquidistantCheck, hstd::ext::geometry_test::EquidistantCheck>::read(hstd::ext::geometry_test::proto::EquidistantCheck const& out, proto_write_accessor<hstd::ext::geometry_test::EquidistantCheck> in) {
  proto_record_reader<hstd::ext::geometry_test::proto::EquidistantCheck, hstd::ext::geometry_test::EquidistantCheck>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::RelScalar, hstd::ext::geometry_test::RelScalar>::write(hstd::ext::geometry_test::proto::RelScalar* out, hstd::ext::geometry_test::RelScalar const& in) {
  proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef>::write(out->mutable_lhs(), in.lhs);
  proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef>::write(out->mutable_rhs(), in.rhs);
  out->set_rel(static_cast<hstd::ext::geometry_test::proto::GeometryMathRel>(in.rel));
  if (in.rtol) {
    out->set_rtol(*in.rtol);
  }
  if (in.atol) {
    out->set_atol(*in.atol);
  }
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::RelScalar, hstd::ext::geometry_test::RelScalar>::read_fields(hstd::ext::geometry_test::proto::RelScalar const& out, proto_write_accessor<hstd::ext::geometry_test::RelScalar> in) {
  proto_field_reader<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef, false, false>::read(out.lhs(), in.for_field(&hstd::ext::geometry_test::RelScalar::lhs), true);
  proto_field_reader<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef, false, false>::read(out.rhs(), in.for_field(&hstd::ext::geometry_test::RelScalar::rhs), true);
  proto_field_reader<hstd::ext::geometry_test::proto::GeometryMathRel, hstd::ext::geometry_test::GeometryMathRel, true, false>::read(out.rel(), in.for_field(&hstd::ext::geometry_test::RelScalar::rel), true);
  proto_field_reader<hstd::Opt<double>, hstd::Opt<double>, false, false>::read(out.rtol(), in.for_field(&hstd::ext::geometry_test::RelScalar::rtol), out.has_rtol());
  proto_field_reader<hstd::Opt<double>, hstd::Opt<double>, false, false>::read(out.atol(), in.for_field(&hstd::ext::geometry_test::RelScalar::atol), out.has_atol());
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::RelScalar, hstd::ext::geometry_test::RelScalar>::read(hstd::ext::geometry_test::proto::RelScalar const& out, proto_write_accessor<hstd::ext::geometry_test::RelScalar> in) {
  proto_record_reader<hstd::ext::geometry_test::proto::RelScalar, hstd::ext::geometry_test::RelScalar>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::IntersectsCheck, hstd::ext::geometry_test::IntersectsCheck>::write(hstd::ext::geometry_test::proto::IntersectsCheck* out, hstd::ext::geometry_test::IntersectsCheck const& in) {
  proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef>::write(out->mutable_first(), in.first);
  proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef>::write(out->mutable_second(), in.second);
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::IntersectsCheck, hstd::ext::geometry_test::IntersectsCheck>::read_fields(hstd::ext::geometry_test::proto::IntersectsCheck const& out, proto_write_accessor<hstd::ext::geometry_test::IntersectsCheck> in) {
  proto_field_reader<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef, false, false>::read(out.first(), in.for_field(&hstd::ext::geometry_test::IntersectsCheck::first), true);
  proto_field_reader<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef, false, false>::read(out.second(), in.for_field(&hstd::ext::geometry_test::IntersectsCheck::second), true);
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::IntersectsCheck, hstd::ext::geometry_test::IntersectsCheck>::read(hstd::ext::geometry_test::proto::IntersectsCheck const& out, proto_write_accessor<hstd::ext::geometry_test::IntersectsCheck> in) {
  proto_record_reader<hstd::ext::geometry_test::proto::IntersectsCheck, hstd::ext::geometry_test::IntersectsCheck>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::LeftOfCheck, hstd::ext::geometry_test::LeftOfCheck>::write(hstd::ext::geometry_test::proto::LeftOfCheck* out, hstd::ext::geometry_test::LeftOfCheck const& in) {
  proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef>::write(out->mutable_stationary(), in.stationary);
  proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef>::write(out->mutable_relative(), in.relative);
  if (in.rtol) {
    out->set_rtol(*in.rtol);
  }
  if (in.atol) {
    out->set_atol(*in.atol);
  }
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::LeftOfCheck, hstd::ext::geometry_test::LeftOfCheck>::read_fields(hstd::ext::geometry_test::proto::LeftOfCheck const& out, proto_write_accessor<hstd::ext::geometry_test::LeftOfCheck> in) {
  proto_field_reader<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef, false, false>::read(out.stationary(), in.for_field(&hstd::ext::geometry_test::LeftOfCheck::stationary), true);
  proto_field_reader<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef, false, false>::read(out.relative(), in.for_field(&hstd::ext::geometry_test::LeftOfCheck::relative), true);
  proto_field_reader<hstd::Opt<double>, hstd::Opt<double>, false, false>::read(out.rtol(), in.for_field(&hstd::ext::geometry_test::LeftOfCheck::rtol), out.has_rtol());
  proto_field_reader<hstd::Opt<double>, hstd::Opt<double>, false, false>::read(out.atol(), in.for_field(&hstd::ext::geometry_test::LeftOfCheck::atol), out.has_atol());
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::LeftOfCheck, hstd::ext::geometry_test::LeftOfCheck>::read(hstd::ext::geometry_test::proto::LeftOfCheck const& out, proto_write_accessor<hstd::ext::geometry_test::LeftOfCheck> in) {
  proto_record_reader<hstd::ext::geometry_test::proto::LeftOfCheck, hstd::ext::geometry_test::LeftOfCheck>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::RightOfCheck, hstd::ext::geometry_test::RightOfCheck>::write(hstd::ext::geometry_test::proto::RightOfCheck* out, hstd::ext::geometry_test::RightOfCheck const& in) {
  proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef>::write(out->mutable_stationary(), in.stationary);
  proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef>::write(out->mutable_relative(), in.relative);
  if (in.rtol) {
    out->set_rtol(*in.rtol);
  }
  if (in.atol) {
    out->set_atol(*in.atol);
  }
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::RightOfCheck, hstd::ext::geometry_test::RightOfCheck>::read_fields(hstd::ext::geometry_test::proto::RightOfCheck const& out, proto_write_accessor<hstd::ext::geometry_test::RightOfCheck> in) {
  proto_field_reader<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef, false, false>::read(out.stationary(), in.for_field(&hstd::ext::geometry_test::RightOfCheck::stationary), true);
  proto_field_reader<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef, false, false>::read(out.relative(), in.for_field(&hstd::ext::geometry_test::RightOfCheck::relative), true);
  proto_field_reader<hstd::Opt<double>, hstd::Opt<double>, false, false>::read(out.rtol(), in.for_field(&hstd::ext::geometry_test::RightOfCheck::rtol), out.has_rtol());
  proto_field_reader<hstd::Opt<double>, hstd::Opt<double>, false, false>::read(out.atol(), in.for_field(&hstd::ext::geometry_test::RightOfCheck::atol), out.has_atol());
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::RightOfCheck, hstd::ext::geometry_test::RightOfCheck>::read(hstd::ext::geometry_test::proto::RightOfCheck const& out, proto_write_accessor<hstd::ext::geometry_test::RightOfCheck> in) {
  proto_record_reader<hstd::ext::geometry_test::proto::RightOfCheck, hstd::ext::geometry_test::RightOfCheck>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::AboveCheck, hstd::ext::geometry_test::AboveCheck>::write(hstd::ext::geometry_test::proto::AboveCheck* out, hstd::ext::geometry_test::AboveCheck const& in) {
  proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef>::write(out->mutable_stationary(), in.stationary);
  proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef>::write(out->mutable_relative(), in.relative);
  if (in.rtol) {
    out->set_rtol(*in.rtol);
  }
  if (in.atol) {
    out->set_atol(*in.atol);
  }
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::AboveCheck, hstd::ext::geometry_test::AboveCheck>::read_fields(hstd::ext::geometry_test::proto::AboveCheck const& out, proto_write_accessor<hstd::ext::geometry_test::AboveCheck> in) {
  proto_field_reader<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef, false, false>::read(out.stationary(), in.for_field(&hstd::ext::geometry_test::AboveCheck::stationary), true);
  proto_field_reader<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef, false, false>::read(out.relative(), in.for_field(&hstd::ext::geometry_test::AboveCheck::relative), true);
  proto_field_reader<hstd::Opt<double>, hstd::Opt<double>, false, false>::read(out.rtol(), in.for_field(&hstd::ext::geometry_test::AboveCheck::rtol), out.has_rtol());
  proto_field_reader<hstd::Opt<double>, hstd::Opt<double>, false, false>::read(out.atol(), in.for_field(&hstd::ext::geometry_test::AboveCheck::atol), out.has_atol());
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::AboveCheck, hstd::ext::geometry_test::AboveCheck>::read(hstd::ext::geometry_test::proto::AboveCheck const& out, proto_write_accessor<hstd::ext::geometry_test::AboveCheck> in) {
  proto_record_reader<hstd::ext::geometry_test::proto::AboveCheck, hstd::ext::geometry_test::AboveCheck>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::BelowCheck, hstd::ext::geometry_test::BelowCheck>::write(hstd::ext::geometry_test::proto::BelowCheck* out, hstd::ext::geometry_test::BelowCheck const& in) {
  proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef>::write(out->mutable_stationary(), in.stationary);
  proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef>::write(out->mutable_relative(), in.relative);
  if (in.rtol) {
    out->set_rtol(*in.rtol);
  }
  if (in.atol) {
    out->set_atol(*in.atol);
  }
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::BelowCheck, hstd::ext::geometry_test::BelowCheck>::read_fields(hstd::ext::geometry_test::proto::BelowCheck const& out, proto_write_accessor<hstd::ext::geometry_test::BelowCheck> in) {
  proto_field_reader<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef, false, false>::read(out.stationary(), in.for_field(&hstd::ext::geometry_test::BelowCheck::stationary), true);
  proto_field_reader<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef, false, false>::read(out.relative(), in.for_field(&hstd::ext::geometry_test::BelowCheck::relative), true);
  proto_field_reader<hstd::Opt<double>, hstd::Opt<double>, false, false>::read(out.rtol(), in.for_field(&hstd::ext::geometry_test::BelowCheck::rtol), out.has_rtol());
  proto_field_reader<hstd::Opt<double>, hstd::Opt<double>, false, false>::read(out.atol(), in.for_field(&hstd::ext::geometry_test::BelowCheck::atol), out.has_atol());
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::BelowCheck, hstd::ext::geometry_test::BelowCheck>::read(hstd::ext::geometry_test::proto::BelowCheck const& out, proto_write_accessor<hstd::ext::geometry_test::BelowCheck> in) {
  proto_record_reader<hstd::ext::geometry_test::proto::BelowCheck, hstd::ext::geometry_test::BelowCheck>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::PartiallyAboveCheck, hstd::ext::geometry_test::PartiallyAboveCheck>::write(hstd::ext::geometry_test::proto::PartiallyAboveCheck* out, hstd::ext::geometry_test::PartiallyAboveCheck const& in) {
  proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef>::write(out->mutable_stationary(), in.stationary);
  proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef>::write(out->mutable_relative(), in.relative);
  out->set_max_under_percent(in.max_under_percent);
  if (in.rtol) {
    out->set_rtol(*in.rtol);
  }
  if (in.atol) {
    out->set_atol(*in.atol);
  }
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::PartiallyAboveCheck, hstd::ext::geometry_test::PartiallyAboveCheck>::read_fields(hstd::ext::geometry_test::proto::PartiallyAboveCheck const& out, proto_write_accessor<hstd::ext::geometry_test::PartiallyAboveCheck> in) {
  proto_field_reader<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef, false, false>::read(out.stationary(), in.for_field(&hstd::ext::geometry_test::PartiallyAboveCheck::stationary), true);
  proto_field_reader<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef, false, false>::read(out.relative(), in.for_field(&hstd::ext::geometry_test::PartiallyAboveCheck::relative), true);
  proto_field_reader<double, double, true, false>::read(out.max_under_percent(), in.for_field(&hstd::ext::geometry_test::PartiallyAboveCheck::max_under_percent), true);
  proto_field_reader<hstd::Opt<double>, hstd::Opt<double>, false, false>::read(out.rtol(), in.for_field(&hstd::ext::geometry_test::PartiallyAboveCheck::rtol), out.has_rtol());
  proto_field_reader<hstd::Opt<double>, hstd::Opt<double>, false, false>::read(out.atol(), in.for_field(&hstd::ext::geometry_test::PartiallyAboveCheck::atol), out.has_atol());
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::PartiallyAboveCheck, hstd::ext::geometry_test::PartiallyAboveCheck>::read(hstd::ext::geometry_test::proto::PartiallyAboveCheck const& out, proto_write_accessor<hstd::ext::geometry_test::PartiallyAboveCheck> in) {
  proto_record_reader<hstd::ext::geometry_test::proto::PartiallyAboveCheck, hstd::ext::geometry_test::PartiallyAboveCheck>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::PartiallyBelowCheck, hstd::ext::geometry_test::PartiallyBelowCheck>::write(hstd::ext::geometry_test::proto::PartiallyBelowCheck* out, hstd::ext::geometry_test::PartiallyBelowCheck const& in) {
  proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef>::write(out->mutable_stationary(), in.stationary);
  proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef>::write(out->mutable_relative(), in.relative);
  out->set_max_over_percent(in.max_over_percent);
  if (in.rtol) {
    out->set_rtol(*in.rtol);
  }
  if (in.atol) {
    out->set_atol(*in.atol);
  }
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::PartiallyBelowCheck, hstd::ext::geometry_test::PartiallyBelowCheck>::read_fields(hstd::ext::geometry_test::proto::PartiallyBelowCheck const& out, proto_write_accessor<hstd::ext::geometry_test::PartiallyBelowCheck> in) {
  proto_field_reader<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef, false, false>::read(out.stationary(), in.for_field(&hstd::ext::geometry_test::PartiallyBelowCheck::stationary), true);
  proto_field_reader<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef, false, false>::read(out.relative(), in.for_field(&hstd::ext::geometry_test::PartiallyBelowCheck::relative), true);
  proto_field_reader<double, double, true, false>::read(out.max_over_percent(), in.for_field(&hstd::ext::geometry_test::PartiallyBelowCheck::max_over_percent), true);
  proto_field_reader<hstd::Opt<double>, hstd::Opt<double>, false, false>::read(out.rtol(), in.for_field(&hstd::ext::geometry_test::PartiallyBelowCheck::rtol), out.has_rtol());
  proto_field_reader<hstd::Opt<double>, hstd::Opt<double>, false, false>::read(out.atol(), in.for_field(&hstd::ext::geometry_test::PartiallyBelowCheck::atol), out.has_atol());
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::PartiallyBelowCheck, hstd::ext::geometry_test::PartiallyBelowCheck>::read(hstd::ext::geometry_test::proto::PartiallyBelowCheck const& out, proto_write_accessor<hstd::ext::geometry_test::PartiallyBelowCheck> in) {
  proto_record_reader<hstd::ext::geometry_test::proto::PartiallyBelowCheck, hstd::ext::geometry_test::PartiallyBelowCheck>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::PartiallyLeftCheck, hstd::ext::geometry_test::PartiallyLeftCheck>::write(hstd::ext::geometry_test::proto::PartiallyLeftCheck* out, hstd::ext::geometry_test::PartiallyLeftCheck const& in) {
  proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef>::write(out->mutable_stationary(), in.stationary);
  proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef>::write(out->mutable_relative(), in.relative);
  out->set_max_over_percent(in.max_over_percent);
  if (in.rtol) {
    out->set_rtol(*in.rtol);
  }
  if (in.atol) {
    out->set_atol(*in.atol);
  }
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::PartiallyLeftCheck, hstd::ext::geometry_test::PartiallyLeftCheck>::read_fields(hstd::ext::geometry_test::proto::PartiallyLeftCheck const& out, proto_write_accessor<hstd::ext::geometry_test::PartiallyLeftCheck> in) {
  proto_field_reader<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef, false, false>::read(out.stationary(), in.for_field(&hstd::ext::geometry_test::PartiallyLeftCheck::stationary), true);
  proto_field_reader<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef, false, false>::read(out.relative(), in.for_field(&hstd::ext::geometry_test::PartiallyLeftCheck::relative), true);
  proto_field_reader<double, double, true, false>::read(out.max_over_percent(), in.for_field(&hstd::ext::geometry_test::PartiallyLeftCheck::max_over_percent), true);
  proto_field_reader<hstd::Opt<double>, hstd::Opt<double>, false, false>::read(out.rtol(), in.for_field(&hstd::ext::geometry_test::PartiallyLeftCheck::rtol), out.has_rtol());
  proto_field_reader<hstd::Opt<double>, hstd::Opt<double>, false, false>::read(out.atol(), in.for_field(&hstd::ext::geometry_test::PartiallyLeftCheck::atol), out.has_atol());
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::PartiallyLeftCheck, hstd::ext::geometry_test::PartiallyLeftCheck>::read(hstd::ext::geometry_test::proto::PartiallyLeftCheck const& out, proto_write_accessor<hstd::ext::geometry_test::PartiallyLeftCheck> in) {
  proto_record_reader<hstd::ext::geometry_test::proto::PartiallyLeftCheck, hstd::ext::geometry_test::PartiallyLeftCheck>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::PartiallyRightCheck, hstd::ext::geometry_test::PartiallyRightCheck>::write(hstd::ext::geometry_test::proto::PartiallyRightCheck* out, hstd::ext::geometry_test::PartiallyRightCheck const& in) {
  proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef>::write(out->mutable_stationary(), in.stationary);
  proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef>::write(out->mutable_relative(), in.relative);
  out->set_max_over_percent(in.max_over_percent);
  if (in.rtol) {
    out->set_rtol(*in.rtol);
  }
  if (in.atol) {
    out->set_atol(*in.atol);
  }
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::PartiallyRightCheck, hstd::ext::geometry_test::PartiallyRightCheck>::read_fields(hstd::ext::geometry_test::proto::PartiallyRightCheck const& out, proto_write_accessor<hstd::ext::geometry_test::PartiallyRightCheck> in) {
  proto_field_reader<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef, false, false>::read(out.stationary(), in.for_field(&hstd::ext::geometry_test::PartiallyRightCheck::stationary), true);
  proto_field_reader<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef, false, false>::read(out.relative(), in.for_field(&hstd::ext::geometry_test::PartiallyRightCheck::relative), true);
  proto_field_reader<double, double, true, false>::read(out.max_over_percent(), in.for_field(&hstd::ext::geometry_test::PartiallyRightCheck::max_over_percent), true);
  proto_field_reader<hstd::Opt<double>, hstd::Opt<double>, false, false>::read(out.rtol(), in.for_field(&hstd::ext::geometry_test::PartiallyRightCheck::rtol), out.has_rtol());
  proto_field_reader<hstd::Opt<double>, hstd::Opt<double>, false, false>::read(out.atol(), in.for_field(&hstd::ext::geometry_test::PartiallyRightCheck::atol), out.has_atol());
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::PartiallyRightCheck, hstd::ext::geometry_test::PartiallyRightCheck>::read(hstd::ext::geometry_test::proto::PartiallyRightCheck const& out, proto_write_accessor<hstd::ext::geometry_test::PartiallyRightCheck> in) {
  proto_record_reader<hstd::ext::geometry_test::proto::PartiallyRightCheck, hstd::ext::geometry_test::PartiallyRightCheck>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::FullyCoversCheck, hstd::ext::geometry_test::FullyCoversCheck>::write(hstd::ext::geometry_test::proto::FullyCoversCheck* out, hstd::ext::geometry_test::FullyCoversCheck const& in) {
  proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef>::write(out->mutable_main(), in.main);
  proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef>::write(out->mutable_nested(), in.nested);
  if (in.rtol) {
    out->set_rtol(*in.rtol);
  }
  if (in.atol) {
    out->set_atol(*in.atol);
  }
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::FullyCoversCheck, hstd::ext::geometry_test::FullyCoversCheck>::read_fields(hstd::ext::geometry_test::proto::FullyCoversCheck const& out, proto_write_accessor<hstd::ext::geometry_test::FullyCoversCheck> in) {
  proto_field_reader<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef, false, false>::read(out.main(), in.for_field(&hstd::ext::geometry_test::FullyCoversCheck::main), true);
  proto_field_reader<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef, false, false>::read(out.nested(), in.for_field(&hstd::ext::geometry_test::FullyCoversCheck::nested), true);
  proto_field_reader<hstd::Opt<double>, hstd::Opt<double>, false, false>::read(out.rtol(), in.for_field(&hstd::ext::geometry_test::FullyCoversCheck::rtol), out.has_rtol());
  proto_field_reader<hstd::Opt<double>, hstd::Opt<double>, false, false>::read(out.atol(), in.for_field(&hstd::ext::geometry_test::FullyCoversCheck::atol), out.has_atol());
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::FullyCoversCheck, hstd::ext::geometry_test::FullyCoversCheck>::read(hstd::ext::geometry_test::proto::FullyCoversCheck const& out, proto_write_accessor<hstd::ext::geometry_test::FullyCoversCheck> in) {
  proto_record_reader<hstd::ext::geometry_test::proto::FullyCoversCheck, hstd::ext::geometry_test::FullyCoversCheck>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::PartiallyCoversCheck, hstd::ext::geometry_test::PartiallyCoversCheck>::write(hstd::ext::geometry_test::proto::PartiallyCoversCheck* out, hstd::ext::geometry_test::PartiallyCoversCheck const& in) {
  proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef>::write(out->mutable_main(), in.main);
  proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef>::write(out->mutable_nested(), in.nested);
  out->set_overlap_percent(in.overlap_percent);
  if (in.rtol) {
    out->set_rtol(*in.rtol);
  }
  if (in.atol) {
    out->set_atol(*in.atol);
  }
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::PartiallyCoversCheck, hstd::ext::geometry_test::PartiallyCoversCheck>::read_fields(hstd::ext::geometry_test::proto::PartiallyCoversCheck const& out, proto_write_accessor<hstd::ext::geometry_test::PartiallyCoversCheck> in) {
  proto_field_reader<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef, false, false>::read(out.main(), in.for_field(&hstd::ext::geometry_test::PartiallyCoversCheck::main), true);
  proto_field_reader<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef, false, false>::read(out.nested(), in.for_field(&hstd::ext::geometry_test::PartiallyCoversCheck::nested), true);
  proto_field_reader<double, double, true, false>::read(out.overlap_percent(), in.for_field(&hstd::ext::geometry_test::PartiallyCoversCheck::overlap_percent), true);
  proto_field_reader<hstd::Opt<double>, hstd::Opt<double>, false, false>::read(out.rtol(), in.for_field(&hstd::ext::geometry_test::PartiallyCoversCheck::rtol), out.has_rtol());
  proto_field_reader<hstd::Opt<double>, hstd::Opt<double>, false, false>::read(out.atol(), in.for_field(&hstd::ext::geometry_test::PartiallyCoversCheck::atol), out.has_atol());
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::PartiallyCoversCheck, hstd::ext::geometry_test::PartiallyCoversCheck>::read(hstd::ext::geometry_test::proto::PartiallyCoversCheck const& out, proto_write_accessor<hstd::ext::geometry_test::PartiallyCoversCheck> in) {
  proto_record_reader<hstd::ext::geometry_test::proto::PartiallyCoversCheck, hstd::ext::geometry_test::PartiallyCoversCheck>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::AlignedHorizontallyCheck, hstd::ext::geometry_test::AlignedHorizontallyCheck>::write(hstd::ext::geometry_test::proto::AlignedHorizontallyCheck* out, hstd::ext::geometry_test::AlignedHorizontallyCheck const& in) {
  proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef>::write(out->mutable_first(), in.first);
  proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef>::write(out->mutable_second(), in.second);
  if (in.tolerance) {
    out->set_tolerance(*in.tolerance);
  }
  if (in.rtol) {
    out->set_rtol(*in.rtol);
  }
  if (in.atol) {
    out->set_atol(*in.atol);
  }
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::AlignedHorizontallyCheck, hstd::ext::geometry_test::AlignedHorizontallyCheck>::read_fields(hstd::ext::geometry_test::proto::AlignedHorizontallyCheck const& out, proto_write_accessor<hstd::ext::geometry_test::AlignedHorizontallyCheck> in) {
  proto_field_reader<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef, false, false>::read(out.first(), in.for_field(&hstd::ext::geometry_test::AlignedHorizontallyCheck::first), true);
  proto_field_reader<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef, false, false>::read(out.second(), in.for_field(&hstd::ext::geometry_test::AlignedHorizontallyCheck::second), true);
  proto_field_reader<hstd::Opt<double>, hstd::Opt<double>, false, false>::read(out.tolerance(), in.for_field(&hstd::ext::geometry_test::AlignedHorizontallyCheck::tolerance), out.has_tolerance());
  proto_field_reader<hstd::Opt<double>, hstd::Opt<double>, false, false>::read(out.rtol(), in.for_field(&hstd::ext::geometry_test::AlignedHorizontallyCheck::rtol), out.has_rtol());
  proto_field_reader<hstd::Opt<double>, hstd::Opt<double>, false, false>::read(out.atol(), in.for_field(&hstd::ext::geometry_test::AlignedHorizontallyCheck::atol), out.has_atol());
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::AlignedHorizontallyCheck, hstd::ext::geometry_test::AlignedHorizontallyCheck>::read(hstd::ext::geometry_test::proto::AlignedHorizontallyCheck const& out, proto_write_accessor<hstd::ext::geometry_test::AlignedHorizontallyCheck> in) {
  proto_record_reader<hstd::ext::geometry_test::proto::AlignedHorizontallyCheck, hstd::ext::geometry_test::AlignedHorizontallyCheck>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::AlignedVerticallyCheck, hstd::ext::geometry_test::AlignedVerticallyCheck>::write(hstd::ext::geometry_test::proto::AlignedVerticallyCheck* out, hstd::ext::geometry_test::AlignedVerticallyCheck const& in) {
  proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef>::write(out->mutable_first(), in.first);
  proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef>::write(out->mutable_second(), in.second);
  if (in.tolerance) {
    out->set_tolerance(*in.tolerance);
  }
  if (in.rtol) {
    out->set_rtol(*in.rtol);
  }
  if (in.atol) {
    out->set_atol(*in.atol);
  }
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::AlignedVerticallyCheck, hstd::ext::geometry_test::AlignedVerticallyCheck>::read_fields(hstd::ext::geometry_test::proto::AlignedVerticallyCheck const& out, proto_write_accessor<hstd::ext::geometry_test::AlignedVerticallyCheck> in) {
  proto_field_reader<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef, false, false>::read(out.first(), in.for_field(&hstd::ext::geometry_test::AlignedVerticallyCheck::first), true);
  proto_field_reader<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef, false, false>::read(out.second(), in.for_field(&hstd::ext::geometry_test::AlignedVerticallyCheck::second), true);
  proto_field_reader<hstd::Opt<double>, hstd::Opt<double>, false, false>::read(out.tolerance(), in.for_field(&hstd::ext::geometry_test::AlignedVerticallyCheck::tolerance), out.has_tolerance());
  proto_field_reader<hstd::Opt<double>, hstd::Opt<double>, false, false>::read(out.rtol(), in.for_field(&hstd::ext::geometry_test::AlignedVerticallyCheck::rtol), out.has_rtol());
  proto_field_reader<hstd::Opt<double>, hstd::Opt<double>, false, false>::read(out.atol(), in.for_field(&hstd::ext::geometry_test::AlignedVerticallyCheck::atol), out.has_atol());
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::AlignedVerticallyCheck, hstd::ext::geometry_test::AlignedVerticallyCheck>::read(hstd::ext::geometry_test::proto::AlignedVerticallyCheck const& out, proto_write_accessor<hstd::ext::geometry_test::AlignedVerticallyCheck> in) {
  proto_record_reader<hstd::ext::geometry_test::proto::AlignedVerticallyCheck, hstd::ext::geometry_test::AlignedVerticallyCheck>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::MinDistanceCheck, hstd::ext::geometry_test::MinDistanceCheck>::write(hstd::ext::geometry_test::proto::MinDistanceCheck* out, hstd::ext::geometry_test::MinDistanceCheck const& in) {
  proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef>::write(out->mutable_first(), in.first);
  proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef>::write(out->mutable_second(), in.second);
  out->set_min_distance(in.min_distance);
  out->set_distance_check(static_cast<hstd::ext::geometry_test::proto::GeometryDistanceCheck>(in.distance_check));
  if (in.rtol) {
    out->set_rtol(*in.rtol);
  }
  if (in.atol) {
    out->set_atol(*in.atol);
  }
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::MinDistanceCheck, hstd::ext::geometry_test::MinDistanceCheck>::read_fields(hstd::ext::geometry_test::proto::MinDistanceCheck const& out, proto_write_accessor<hstd::ext::geometry_test::MinDistanceCheck> in) {
  proto_field_reader<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef, false, false>::read(out.first(), in.for_field(&hstd::ext::geometry_test::MinDistanceCheck::first), true);
  proto_field_reader<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef, false, false>::read(out.second(), in.for_field(&hstd::ext::geometry_test::MinDistanceCheck::second), true);
  proto_field_reader<double, double, true, false>::read(out.min_distance(), in.for_field(&hstd::ext::geometry_test::MinDistanceCheck::min_distance), true);
  proto_field_reader<hstd::ext::geometry_test::proto::GeometryDistanceCheck, hstd::ext::geometry_test::GeometryDistanceCheck, true, false>::read(out.distance_check(), in.for_field(&hstd::ext::geometry_test::MinDistanceCheck::distance_check), true);
  proto_field_reader<hstd::Opt<double>, hstd::Opt<double>, false, false>::read(out.rtol(), in.for_field(&hstd::ext::geometry_test::MinDistanceCheck::rtol), out.has_rtol());
  proto_field_reader<hstd::Opt<double>, hstd::Opt<double>, false, false>::read(out.atol(), in.for_field(&hstd::ext::geometry_test::MinDistanceCheck::atol), out.has_atol());
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::MinDistanceCheck, hstd::ext::geometry_test::MinDistanceCheck>::read(hstd::ext::geometry_test::proto::MinDistanceCheck const& out, proto_write_accessor<hstd::ext::geometry_test::MinDistanceCheck> in) {
  proto_record_reader<hstd::ext::geometry_test::proto::MinDistanceCheck, hstd::ext::geometry_test::MinDistanceCheck>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::MaxDistanceCheck, hstd::ext::geometry_test::MaxDistanceCheck>::write(hstd::ext::geometry_test::proto::MaxDistanceCheck* out, hstd::ext::geometry_test::MaxDistanceCheck const& in) {
  proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef>::write(out->mutable_first(), in.first);
  proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef>::write(out->mutable_second(), in.second);
  out->set_max_distance(in.max_distance);
  out->set_distance_check(static_cast<hstd::ext::geometry_test::proto::GeometryDistanceCheck>(in.distance_check));
  if (in.rtol) {
    out->set_rtol(*in.rtol);
  }
  if (in.atol) {
    out->set_atol(*in.atol);
  }
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::MaxDistanceCheck, hstd::ext::geometry_test::MaxDistanceCheck>::read_fields(hstd::ext::geometry_test::proto::MaxDistanceCheck const& out, proto_write_accessor<hstd::ext::geometry_test::MaxDistanceCheck> in) {
  proto_field_reader<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef, false, false>::read(out.first(), in.for_field(&hstd::ext::geometry_test::MaxDistanceCheck::first), true);
  proto_field_reader<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef, false, false>::read(out.second(), in.for_field(&hstd::ext::geometry_test::MaxDistanceCheck::second), true);
  proto_field_reader<double, double, true, false>::read(out.max_distance(), in.for_field(&hstd::ext::geometry_test::MaxDistanceCheck::max_distance), true);
  proto_field_reader<hstd::ext::geometry_test::proto::GeometryDistanceCheck, hstd::ext::geometry_test::GeometryDistanceCheck, true, false>::read(out.distance_check(), in.for_field(&hstd::ext::geometry_test::MaxDistanceCheck::distance_check), true);
  proto_field_reader<hstd::Opt<double>, hstd::Opt<double>, false, false>::read(out.rtol(), in.for_field(&hstd::ext::geometry_test::MaxDistanceCheck::rtol), out.has_rtol());
  proto_field_reader<hstd::Opt<double>, hstd::Opt<double>, false, false>::read(out.atol(), in.for_field(&hstd::ext::geometry_test::MaxDistanceCheck::atol), out.has_atol());
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::MaxDistanceCheck, hstd::ext::geometry_test::MaxDistanceCheck>::read(hstd::ext::geometry_test::proto::MaxDistanceCheck const& out, proto_write_accessor<hstd::ext::geometry_test::MaxDistanceCheck> in) {
  proto_record_reader<hstd::ext::geometry_test::proto::MaxDistanceCheck, hstd::ext::geometry_test::MaxDistanceCheck>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::DistanceCheck, hstd::ext::geometry_test::DistanceCheck>::write(hstd::ext::geometry_test::proto::DistanceCheck* out, hstd::ext::geometry_test::DistanceCheck const& in) {
  proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef>::write(out->mutable_first(), in.first);
  proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef>::write(out->mutable_second(), in.second);
  out->set_distance(in.distance);
  out->set_distance_check(static_cast<hstd::ext::geometry_test::proto::GeometryDistanceCheck>(in.distance_check));
  if (in.rtol) {
    out->set_rtol(*in.rtol);
  }
  if (in.atol) {
    out->set_atol(*in.atol);
  }
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::DistanceCheck, hstd::ext::geometry_test::DistanceCheck>::read_fields(hstd::ext::geometry_test::proto::DistanceCheck const& out, proto_write_accessor<hstd::ext::geometry_test::DistanceCheck> in) {
  proto_field_reader<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef, false, false>::read(out.first(), in.for_field(&hstd::ext::geometry_test::DistanceCheck::first), true);
  proto_field_reader<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef, false, false>::read(out.second(), in.for_field(&hstd::ext::geometry_test::DistanceCheck::second), true);
  proto_field_reader<double, double, true, false>::read(out.distance(), in.for_field(&hstd::ext::geometry_test::DistanceCheck::distance), true);
  proto_field_reader<hstd::ext::geometry_test::proto::GeometryDistanceCheck, hstd::ext::geometry_test::GeometryDistanceCheck, true, false>::read(out.distance_check(), in.for_field(&hstd::ext::geometry_test::DistanceCheck::distance_check), true);
  proto_field_reader<hstd::Opt<double>, hstd::Opt<double>, false, false>::read(out.rtol(), in.for_field(&hstd::ext::geometry_test::DistanceCheck::rtol), out.has_rtol());
  proto_field_reader<hstd::Opt<double>, hstd::Opt<double>, false, false>::read(out.atol(), in.for_field(&hstd::ext::geometry_test::DistanceCheck::atol), out.has_atol());
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::DistanceCheck, hstd::ext::geometry_test::DistanceCheck>::read(hstd::ext::geometry_test::proto::DistanceCheck const& out, proto_write_accessor<hstd::ext::geometry_test::DistanceCheck> in) {
  proto_record_reader<hstd::ext::geometry_test::proto::DistanceCheck, hstd::ext::geometry_test::DistanceCheck>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::SameSizeCheck, hstd::ext::geometry_test::SameSizeCheck>::write(hstd::ext::geometry_test::proto::SameSizeCheck* out, hstd::ext::geometry_test::SameSizeCheck const& in) {
  proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef>::write(out->mutable_first(), in.first);
  proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef>::write(out->mutable_second(), in.second);
  if (in.tolerance) {
    out->set_tolerance(*in.tolerance);
  }
  if (in.rtol) {
    out->set_rtol(*in.rtol);
  }
  if (in.atol) {
    out->set_atol(*in.atol);
  }
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::SameSizeCheck, hstd::ext::geometry_test::SameSizeCheck>::read_fields(hstd::ext::geometry_test::proto::SameSizeCheck const& out, proto_write_accessor<hstd::ext::geometry_test::SameSizeCheck> in) {
  proto_field_reader<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef, false, false>::read(out.first(), in.for_field(&hstd::ext::geometry_test::SameSizeCheck::first), true);
  proto_field_reader<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef, false, false>::read(out.second(), in.for_field(&hstd::ext::geometry_test::SameSizeCheck::second), true);
  proto_field_reader<hstd::Opt<double>, hstd::Opt<double>, false, false>::read(out.tolerance(), in.for_field(&hstd::ext::geometry_test::SameSizeCheck::tolerance), out.has_tolerance());
  proto_field_reader<hstd::Opt<double>, hstd::Opt<double>, false, false>::read(out.rtol(), in.for_field(&hstd::ext::geometry_test::SameSizeCheck::rtol), out.has_rtol());
  proto_field_reader<hstd::Opt<double>, hstd::Opt<double>, false, false>::read(out.atol(), in.for_field(&hstd::ext::geometry_test::SameSizeCheck::atol), out.has_atol());
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::SameSizeCheck, hstd::ext::geometry_test::SameSizeCheck>::read(hstd::ext::geometry_test::proto::SameSizeCheck const& out, proto_write_accessor<hstd::ext::geometry_test::SameSizeCheck> in) {
  proto_record_reader<hstd::ext::geometry_test::proto::SameSizeCheck, hstd::ext::geometry_test::SameSizeCheck>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::SameWidthCheck, hstd::ext::geometry_test::SameWidthCheck>::write(hstd::ext::geometry_test::proto::SameWidthCheck* out, hstd::ext::geometry_test::SameWidthCheck const& in) {
  proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef>::write(out->mutable_first(), in.first);
  proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef>::write(out->mutable_second(), in.second);
  if (in.tolerance) {
    out->set_tolerance(*in.tolerance);
  }
  if (in.rtol) {
    out->set_rtol(*in.rtol);
  }
  if (in.atol) {
    out->set_atol(*in.atol);
  }
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::SameWidthCheck, hstd::ext::geometry_test::SameWidthCheck>::read_fields(hstd::ext::geometry_test::proto::SameWidthCheck const& out, proto_write_accessor<hstd::ext::geometry_test::SameWidthCheck> in) {
  proto_field_reader<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef, false, false>::read(out.first(), in.for_field(&hstd::ext::geometry_test::SameWidthCheck::first), true);
  proto_field_reader<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef, false, false>::read(out.second(), in.for_field(&hstd::ext::geometry_test::SameWidthCheck::second), true);
  proto_field_reader<hstd::Opt<double>, hstd::Opt<double>, false, false>::read(out.tolerance(), in.for_field(&hstd::ext::geometry_test::SameWidthCheck::tolerance), out.has_tolerance());
  proto_field_reader<hstd::Opt<double>, hstd::Opt<double>, false, false>::read(out.rtol(), in.for_field(&hstd::ext::geometry_test::SameWidthCheck::rtol), out.has_rtol());
  proto_field_reader<hstd::Opt<double>, hstd::Opt<double>, false, false>::read(out.atol(), in.for_field(&hstd::ext::geometry_test::SameWidthCheck::atol), out.has_atol());
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::SameWidthCheck, hstd::ext::geometry_test::SameWidthCheck>::read(hstd::ext::geometry_test::proto::SameWidthCheck const& out, proto_write_accessor<hstd::ext::geometry_test::SameWidthCheck> in) {
  proto_record_reader<hstd::ext::geometry_test::proto::SameWidthCheck, hstd::ext::geometry_test::SameWidthCheck>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::SameHeightCheck, hstd::ext::geometry_test::SameHeightCheck>::write(hstd::ext::geometry_test::proto::SameHeightCheck* out, hstd::ext::geometry_test::SameHeightCheck const& in) {
  proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef>::write(out->mutable_first(), in.first);
  proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef>::write(out->mutable_second(), in.second);
  if (in.tolerance) {
    out->set_tolerance(*in.tolerance);
  }
  if (in.rtol) {
    out->set_rtol(*in.rtol);
  }
  if (in.atol) {
    out->set_atol(*in.atol);
  }
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::SameHeightCheck, hstd::ext::geometry_test::SameHeightCheck>::read_fields(hstd::ext::geometry_test::proto::SameHeightCheck const& out, proto_write_accessor<hstd::ext::geometry_test::SameHeightCheck> in) {
  proto_field_reader<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef, false, false>::read(out.first(), in.for_field(&hstd::ext::geometry_test::SameHeightCheck::first), true);
  proto_field_reader<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef, false, false>::read(out.second(), in.for_field(&hstd::ext::geometry_test::SameHeightCheck::second), true);
  proto_field_reader<hstd::Opt<double>, hstd::Opt<double>, false, false>::read(out.tolerance(), in.for_field(&hstd::ext::geometry_test::SameHeightCheck::tolerance), out.has_tolerance());
  proto_field_reader<hstd::Opt<double>, hstd::Opt<double>, false, false>::read(out.rtol(), in.for_field(&hstd::ext::geometry_test::SameHeightCheck::rtol), out.has_rtol());
  proto_field_reader<hstd::Opt<double>, hstd::Opt<double>, false, false>::read(out.atol(), in.for_field(&hstd::ext::geometry_test::SameHeightCheck::atol), out.has_atol());
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::SameHeightCheck, hstd::ext::geometry_test::SameHeightCheck>::read(hstd::ext::geometry_test::proto::SameHeightCheck const& out, proto_write_accessor<hstd::ext::geometry_test::SameHeightCheck> in) {
  proto_record_reader<hstd::ext::geometry_test::proto::SameHeightCheck, hstd::ext::geometry_test::SameHeightCheck>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::EquidistantCheck, hstd::ext::geometry_test::EquidistantCheck>::write(hstd::ext::geometry_test::proto::EquidistantCheck* out, hstd::ext::geometry_test::EquidistantCheck const& in) {
  proto_serde<::google::protobuf::RepeatedPtrField<hstd::ext::geometry_test::proto::GeometryElementRef>, hstd::Vec<hstd::ext::geometry_test::GeometryElementRef>>::write(out->mutable_elements(), in.elements);
  if (in.tolerance) {
    out->set_tolerance(*in.tolerance);
  }
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::EquidistantCheck, hstd::ext::geometry_test::EquidistantCheck>::read_fields(hstd::ext::geometry_test::proto::EquidistantCheck const& out, proto_write_accessor<hstd::ext::geometry_test::EquidistantCheck> in) {
  proto_field_reader<::google::protobuf::RepeatedPtrField<hstd::ext::geometry_test::proto::GeometryElementRef>, hstd::Vec<hstd::ext::geometry_test::GeometryElementRef>, false, false>::read(out.elements(), in.for_field(&hstd::ext::geometry_test::EquidistantCheck::elements), true);
  proto_field_reader<hstd::Opt<double>, hstd::Opt<double>, false, false>::read(out.tolerance(), in.for_field(&hstd::ext::geometry_test::EquidistantCheck::tolerance), out.has_tolerance());
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::EquidistantCheck, hstd::ext::geometry_test::EquidistantCheck>::read(hstd::ext::geometry_test::proto::EquidistantCheck const& out, proto_write_accessor<hstd::ext::geometry_test::EquidistantCheck> in) {
  proto_record_reader<hstd::ext::geometry_test::proto::EquidistantCheck, hstd::ext::geometry_test::EquidistantCheck>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::RelScalar, hstd::ext::geometry_test::RelScalar>::write(hstd::ext::geometry_test::proto::RelScalar* out, hstd::ext::geometry_test::RelScalar const& in) {
  proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef>::write(out->mutable_lhs(), in.lhs);
  proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef>::write(out->mutable_rhs(), in.rhs);
  out->set_rel(static_cast<hstd::ext::geometry_test::proto::GeometryMathRel>(in.rel));
  if (in.rtol) {
    out->set_rtol(*in.rtol);
  }
  if (in.atol) {
    out->set_atol(*in.atol);
  }
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::RelScalar, hstd::ext::geometry_test::RelScalar>::read_fields(hstd::ext::geometry_test::proto::RelScalar const& out, proto_write_accessor<hstd::ext::geometry_test::RelScalar> in) {
  proto_field_reader<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef, false, false>::read(out.lhs(), in.for_field(&hstd::ext::geometry_test::RelScalar::lhs), true);
  proto_field_reader<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef, false, false>::read(out.rhs(), in.for_field(&hstd::ext::geometry_test::RelScalar::rhs), true);
  proto_field_reader<hstd::ext::geometry_test::proto::GeometryMathRel, hstd::ext::geometry_test::GeometryMathRel, true, false>::read(out.rel(), in.for_field(&hstd::ext::geometry_test::RelScalar::rel), true);
  proto_field_reader<hstd::Opt<double>, hstd::Opt<double>, false, false>::read(out.rtol(), in.for_field(&hstd::ext::geometry_test::RelScalar::rtol), out.has_rtol());
  proto_field_reader<hstd::Opt<double>, hstd::Opt<double>, false, false>::read(out.atol(), in.for_field(&hstd::ext::geometry_test::RelScalar::atol), out.has_atol());
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::RelScalar, hstd::ext::geometry_test::RelScalar>::read(hstd::ext::geometry_test::proto::RelScalar const& out, proto_write_accessor<hstd::ext::geometry_test::RelScalar> in) {
  proto_record_reader<hstd::ext::geometry_test::proto::RelScalar, hstd::ext::geometry_test::RelScalar>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::GeometryCheck, hstd::ext::geometry_test::GeometryCheck>::write(hstd::ext::geometry_test::proto::GeometryCheck* out, hstd::ext::geometry_test::GeometryCheck const& in) {
  proto_serde<std::string, hstd::Str>::write(out->mutable_id(), in.id);
  switch (in.data.index()) {
    case 0:
      proto_serde<hstd::ext::geometry_test::proto::IntersectsCheck, hstd::ext::geometry_test::IntersectsCheck>::write(out->mutable_data()->mutable_intersectscheck(), std::get<0>(in.data));
      break;
    case 1:
      proto_serde<hstd::ext::geometry_test::proto::LeftOfCheck, hstd::ext::geometry_test::LeftOfCheck>::write(out->mutable_data()->mutable_leftofcheck(), std::get<1>(in.data));
      break;
    case 2:
      proto_serde<hstd::ext::geometry_test::proto::RightOfCheck, hstd::ext::geometry_test::RightOfCheck>::write(out->mutable_data()->mutable_rightofcheck(), std::get<2>(in.data));
      break;
    case 3:
      proto_serde<hstd::ext::geometry_test::proto::AboveCheck, hstd::ext::geometry_test::AboveCheck>::write(out->mutable_data()->mutable_abovecheck(), std::get<3>(in.data));
      break;
    case 4:
      proto_serde<hstd::ext::geometry_test::proto::BelowCheck, hstd::ext::geometry_test::BelowCheck>::write(out->mutable_data()->mutable_belowcheck(), std::get<4>(in.data));
      break;
    case 5:
      proto_serde<hstd::ext::geometry_test::proto::PartiallyAboveCheck, hstd::ext::geometry_test::PartiallyAboveCheck>::write(out->mutable_data()->mutable_partiallyabovecheck(), std::get<5>(in.data));
      break;
    case 6:
      proto_serde<hstd::ext::geometry_test::proto::PartiallyBelowCheck, hstd::ext::geometry_test::PartiallyBelowCheck>::write(out->mutable_data()->mutable_partiallybelowcheck(), std::get<6>(in.data));
      break;
    case 7:
      proto_serde<hstd::ext::geometry_test::proto::PartiallyLeftCheck, hstd::ext::geometry_test::PartiallyLeftCheck>::write(out->mutable_data()->mutable_partiallyleftcheck(), std::get<7>(in.data));
      break;
    case 8:
      proto_serde<hstd::ext::geometry_test::proto::PartiallyRightCheck, hstd::ext::geometry_test::PartiallyRightCheck>::write(out->mutable_data()->mutable_partiallyrightcheck(), std::get<8>(in.data));
      break;
    case 9:
      proto_serde<hstd::ext::geometry_test::proto::FullyCoversCheck, hstd::ext::geometry_test::FullyCoversCheck>::write(out->mutable_data()->mutable_fullycoverscheck(), std::get<9>(in.data));
      break;
    case 10:
      proto_serde<hstd::ext::geometry_test::proto::PartiallyCoversCheck, hstd::ext::geometry_test::PartiallyCoversCheck>::write(out->mutable_data()->mutable_partiallycoverscheck(), std::get<10>(in.data));
      break;
    case 11:
      proto_serde<hstd::ext::geometry_test::proto::AlignedHorizontallyCheck, hstd::ext::geometry_test::AlignedHorizontallyCheck>::write(out->mutable_data()->mutable_alignedhorizontallycheck(), std::get<11>(in.data));
      break;
    case 12:
      proto_serde<hstd::ext::geometry_test::proto::AlignedVerticallyCheck, hstd::ext::geometry_test::AlignedVerticallyCheck>::write(out->mutable_data()->mutable_alignedverticallycheck(), std::get<12>(in.data));
      break;
    case 13:
      proto_serde<hstd::ext::geometry_test::proto::MinDistanceCheck, hstd::ext::geometry_test::MinDistanceCheck>::write(out->mutable_data()->mutable_mindistancecheck(), std::get<13>(in.data));
      break;
    case 14:
      proto_serde<hstd::ext::geometry_test::proto::MaxDistanceCheck, hstd::ext::geometry_test::MaxDistanceCheck>::write(out->mutable_data()->mutable_maxdistancecheck(), std::get<14>(in.data));
      break;
    case 15:
      proto_serde<hstd::ext::geometry_test::proto::DistanceCheck, hstd::ext::geometry_test::DistanceCheck>::write(out->mutable_data()->mutable_distancecheck(), std::get<15>(in.data));
      break;
    case 16:
      proto_serde<hstd::ext::geometry_test::proto::SameSizeCheck, hstd::ext::geometry_test::SameSizeCheck>::write(out->mutable_data()->mutable_samesizecheck(), std::get<16>(in.data));
      break;
    case 17:
      proto_serde<hstd::ext::geometry_test::proto::SameWidthCheck, hstd::ext::geometry_test::SameWidthCheck>::write(out->mutable_data()->mutable_samewidthcheck(), std::get<17>(in.data));
      break;
    case 18:
      proto_serde<hstd::ext::geometry_test::proto::SameHeightCheck, hstd::ext::geometry_test::SameHeightCheck>::write(out->mutable_data()->mutable_sameheightcheck(), std::get<18>(in.data));
      break;
    case 19:
      proto_serde<hstd::ext::geometry_test::proto::EquidistantCheck, hstd::ext::geometry_test::EquidistantCheck>::write(out->mutable_data()->mutable_equidistantcheck(), std::get<19>(in.data));
      break;
    case 20:
      proto_serde<hstd::ext::geometry_test::proto::RelScalar, hstd::ext::geometry_test::RelScalar>::write(out->mutable_data()->mutable_relscalar(), std::get<20>(in.data));
      break;
  }
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::GeometryCheck, hstd::ext::geometry_test::GeometryCheck>::read_fields(hstd::ext::geometry_test::proto::GeometryCheck const& out, proto_write_accessor<hstd::ext::geometry_test::GeometryCheck> in) {
  proto_field_reader<std::string, hstd::Str, false, false>::read(out.id(), in.for_field(&hstd::ext::geometry_test::GeometryCheck::id), true);
  switch (out.data().kind_case()) {
    case hstd::ext::geometry_test::proto::GeometryCheck::Data::kIntersectscheck:
      proto_field_reader<hstd::ext::geometry_test::proto::IntersectsCheck, hstd::ext::geometry_test::IntersectsCheck, false, true>::read(out.data().intersectscheck(), in.for_field(&hstd::ext::geometry_test::GeometryCheck::data).for_alternative<0>(), true);
      break;
    case hstd::ext::geometry_test::proto::GeometryCheck::Data::kLeftofcheck:
      proto_field_reader<hstd::ext::geometry_test::proto::LeftOfCheck, hstd::ext::geometry_test::LeftOfCheck, false, true>::read(out.data().leftofcheck(), in.for_field(&hstd::ext::geometry_test::GeometryCheck::data).for_alternative<1>(), true);
      break;
    case hstd::ext::geometry_test::proto::GeometryCheck::Data::kRightofcheck:
      proto_field_reader<hstd::ext::geometry_test::proto::RightOfCheck, hstd::ext::geometry_test::RightOfCheck, false, true>::read(out.data().rightofcheck(), in.for_field(&hstd::ext::geometry_test::GeometryCheck::data).for_alternative<2>(), true);
      break;
    case hstd::ext::geometry_test::proto::GeometryCheck::Data::kAbovecheck:
      proto_field_reader<hstd::ext::geometry_test::proto::AboveCheck, hstd::ext::geometry_test::AboveCheck, false, true>::read(out.data().abovecheck(), in.for_field(&hstd::ext::geometry_test::GeometryCheck::data).for_alternative<3>(), true);
      break;
    case hstd::ext::geometry_test::proto::GeometryCheck::Data::kBelowcheck:
      proto_field_reader<hstd::ext::geometry_test::proto::BelowCheck, hstd::ext::geometry_test::BelowCheck, false, true>::read(out.data().belowcheck(), in.for_field(&hstd::ext::geometry_test::GeometryCheck::data).for_alternative<4>(), true);
      break;
    case hstd::ext::geometry_test::proto::GeometryCheck::Data::kPartiallyabovecheck:
      proto_field_reader<hstd::ext::geometry_test::proto::PartiallyAboveCheck, hstd::ext::geometry_test::PartiallyAboveCheck, false, true>::read(out.data().partiallyabovecheck(), in.for_field(&hstd::ext::geometry_test::GeometryCheck::data).for_alternative<5>(), true);
      break;
    case hstd::ext::geometry_test::proto::GeometryCheck::Data::kPartiallybelowcheck:
      proto_field_reader<hstd::ext::geometry_test::proto::PartiallyBelowCheck, hstd::ext::geometry_test::PartiallyBelowCheck, false, true>::read(out.data().partiallybelowcheck(), in.for_field(&hstd::ext::geometry_test::GeometryCheck::data).for_alternative<6>(), true);
      break;
    case hstd::ext::geometry_test::proto::GeometryCheck::Data::kPartiallyleftcheck:
      proto_field_reader<hstd::ext::geometry_test::proto::PartiallyLeftCheck, hstd::ext::geometry_test::PartiallyLeftCheck, false, true>::read(out.data().partiallyleftcheck(), in.for_field(&hstd::ext::geometry_test::GeometryCheck::data).for_alternative<7>(), true);
      break;
    case hstd::ext::geometry_test::proto::GeometryCheck::Data::kPartiallyrightcheck:
      proto_field_reader<hstd::ext::geometry_test::proto::PartiallyRightCheck, hstd::ext::geometry_test::PartiallyRightCheck, false, true>::read(out.data().partiallyrightcheck(), in.for_field(&hstd::ext::geometry_test::GeometryCheck::data).for_alternative<8>(), true);
      break;
    case hstd::ext::geometry_test::proto::GeometryCheck::Data::kFullycoverscheck:
      proto_field_reader<hstd::ext::geometry_test::proto::FullyCoversCheck, hstd::ext::geometry_test::FullyCoversCheck, false, true>::read(out.data().fullycoverscheck(), in.for_field(&hstd::ext::geometry_test::GeometryCheck::data).for_alternative<9>(), true);
      break;
    case hstd::ext::geometry_test::proto::GeometryCheck::Data::kPartiallycoverscheck:
      proto_field_reader<hstd::ext::geometry_test::proto::PartiallyCoversCheck, hstd::ext::geometry_test::PartiallyCoversCheck, false, true>::read(out.data().partiallycoverscheck(), in.for_field(&hstd::ext::geometry_test::GeometryCheck::data).for_alternative<10>(), true);
      break;
    case hstd::ext::geometry_test::proto::GeometryCheck::Data::kAlignedhorizontallycheck:
      proto_field_reader<hstd::ext::geometry_test::proto::AlignedHorizontallyCheck, hstd::ext::geometry_test::AlignedHorizontallyCheck, false, true>::read(out.data().alignedhorizontallycheck(), in.for_field(&hstd::ext::geometry_test::GeometryCheck::data).for_alternative<11>(), true);
      break;
    case hstd::ext::geometry_test::proto::GeometryCheck::Data::kAlignedverticallycheck:
      proto_field_reader<hstd::ext::geometry_test::proto::AlignedVerticallyCheck, hstd::ext::geometry_test::AlignedVerticallyCheck, false, true>::read(out.data().alignedverticallycheck(), in.for_field(&hstd::ext::geometry_test::GeometryCheck::data).for_alternative<12>(), true);
      break;
    case hstd::ext::geometry_test::proto::GeometryCheck::Data::kMindistancecheck:
      proto_field_reader<hstd::ext::geometry_test::proto::MinDistanceCheck, hstd::ext::geometry_test::MinDistanceCheck, false, true>::read(out.data().mindistancecheck(), in.for_field(&hstd::ext::geometry_test::GeometryCheck::data).for_alternative<13>(), true);
      break;
    case hstd::ext::geometry_test::proto::GeometryCheck::Data::kMaxdistancecheck:
      proto_field_reader<hstd::ext::geometry_test::proto::MaxDistanceCheck, hstd::ext::geometry_test::MaxDistanceCheck, false, true>::read(out.data().maxdistancecheck(), in.for_field(&hstd::ext::geometry_test::GeometryCheck::data).for_alternative<14>(), true);
      break;
    case hstd::ext::geometry_test::proto::GeometryCheck::Data::kDistancecheck:
      proto_field_reader<hstd::ext::geometry_test::proto::DistanceCheck, hstd::ext::geometry_test::DistanceCheck, false, true>::read(out.data().distancecheck(), in.for_field(&hstd::ext::geometry_test::GeometryCheck::data).for_alternative<15>(), true);
      break;
    case hstd::ext::geometry_test::proto::GeometryCheck::Data::kSamesizecheck:
      proto_field_reader<hstd::ext::geometry_test::proto::SameSizeCheck, hstd::ext::geometry_test::SameSizeCheck, false, true>::read(out.data().samesizecheck(), in.for_field(&hstd::ext::geometry_test::GeometryCheck::data).for_alternative<16>(), true);
      break;
    case hstd::ext::geometry_test::proto::GeometryCheck::Data::kSamewidthcheck:
      proto_field_reader<hstd::ext::geometry_test::proto::SameWidthCheck, hstd::ext::geometry_test::SameWidthCheck, false, true>::read(out.data().samewidthcheck(), in.for_field(&hstd::ext::geometry_test::GeometryCheck::data).for_alternative<17>(), true);
      break;
    case hstd::ext::geometry_test::proto::GeometryCheck::Data::kSameheightcheck:
      proto_field_reader<hstd::ext::geometry_test::proto::SameHeightCheck, hstd::ext::geometry_test::SameHeightCheck, false, true>::read(out.data().sameheightcheck(), in.for_field(&hstd::ext::geometry_test::GeometryCheck::data).for_alternative<18>(), true);
      break;
    case hstd::ext::geometry_test::proto::GeometryCheck::Data::kEquidistantcheck:
      proto_field_reader<hstd::ext::geometry_test::proto::EquidistantCheck, hstd::ext::geometry_test::EquidistantCheck, false, true>::read(out.data().equidistantcheck(), in.for_field(&hstd::ext::geometry_test::GeometryCheck::data).for_alternative<19>(), true);
      break;
    case hstd::ext::geometry_test::proto::GeometryCheck::Data::kRelscalar:
      proto_field_reader<hstd::ext::geometry_test::proto::RelScalar, hstd::ext::geometry_test::RelScalar, false, true>::read(out.data().relscalar(), in.for_field(&hstd::ext::geometry_test::GeometryCheck::data).for_alternative<20>(), true);
      break;
    case hstd::ext::geometry_test::proto::GeometryCheck::Data::KIND_NOT_SET: {
      throw ::hstd::logic_assertion_error::init("Invalid incoming data -- KIND_NOT_SET for parsing variant field");
      break;
    }
  }
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::GeometryCheck, hstd::ext::geometry_test::GeometryCheck>::read(hstd::ext::geometry_test::proto::GeometryCheck const& out, proto_write_accessor<hstd::ext::geometry_test::GeometryCheck> in) {
  proto_record_reader<hstd::ext::geometry_test::proto::GeometryCheck, hstd::ext::geometry_test::GeometryCheck>::read(out, in, &read_fields);
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::GeometryValidationSpec, hstd::ext::geometry_test::GeometryValidationSpec>::write(hstd::ext::geometry_test::proto::GeometryValidationSpec* out, hstd::ext::geometry_test::GeometryValidationSpec const& in) {
  proto_serde<::google::protobuf::RepeatedPtrField<hstd::ext::geometry_test::proto::GeometryCheck>, hstd::Vec<hstd::ext::geometry_test::GeometryCheck>>::write(out->mutable_elements(), in.elements);
  proto_serde<::google::protobuf::RepeatedPtrField<hstd::ext::geometry_test::proto::GeometryCheck>, hstd::Vec<hstd::ext::geometry_test::GeometryCheck>>::write(out->mutable_checks(), in.checks);
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::GeometryValidationSpec, hstd::ext::geometry_test::GeometryValidationSpec>::read_fields(hstd::ext::geometry_test::proto::GeometryValidationSpec const& out, proto_write_accessor<hstd::ext::geometry_test::GeometryValidationSpec> in) {
  proto_field_reader<::google::protobuf::RepeatedPtrField<hstd::ext::geometry_test::proto::GeometryCheck>, hstd::Vec<hstd::ext::geometry_test::GeometryCheck>, false, false>::read(out.elements(), in.for_field(&hstd::ext::geometry_test::GeometryValidationSpec::elements), true);
  proto_field_reader<::google::protobuf::RepeatedPtrField<hstd::ext::geometry_test::proto::GeometryCheck>, hstd::Vec<hstd::ext::geometry_test::GeometryCheck>, false, false>::read(out.checks(), in.for_field(&hstd::ext::geometry_test::GeometryValidationSpec::checks), true);
}

void hstd::serde::proto_serde<hstd::ext::geometry_test::proto::GeometryValidationSpec, hstd::ext::geometry_test::GeometryValidationSpec>::read(hstd::ext::geometry_test::proto::GeometryValidationSpec const& out, proto_write_accessor<hstd::ext::geometry_test::GeometryValidationSpec> in) {
  proto_record_reader<hstd::ext::geometry_test::proto::GeometryValidationSpec, hstd::ext::geometry_test::GeometryValidationSpec>::read(out, in, &read_fields);
}

#endif
/* clang-format on */
