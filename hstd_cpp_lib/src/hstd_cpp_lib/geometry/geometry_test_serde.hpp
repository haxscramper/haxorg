// AUTOGEN FILE DO NOT EDIT MANUALLY
/* clang-format off */
/* Auto-generated file for model hstd.ext.geometry_test */
#if HSTD_CPP_BUILD_WITH_PROTOBUF
#pragma once
#include <hstd_cpp_lib/geometry/hstd_visual.hpp>
#include <hstd_cpp_lib/proto_serde/hstd_serde.hpp>
#include <hstd_cpp_lib/system/basic_templates.hpp>
#include <hstd_cpp_lib/stdlib/Str.hpp>
#include <hstd_cpp_lib/stdlib/containers/Variant.hpp>
#include <hstd_cpp_lib/geometry/hstd_geometry.hpp>
#include <hstd_cpp_lib/geometry/geometry_test_types.hpp>
#include <hstd_cpp_lib/stdlib/containers/Vec.hpp>
#include <hstd_cpp_lib/stdlib/containers/Opt.hpp>
#include <hstd_cpp_lib/geometry_test.pb.h>
DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::geometry_test::proto::GeometryElement, hstd::ext::geometry_test::GeometryElement)
template <>
struct hstd::serde::proto_serde<hstd::ext::geometry_test::proto::GeometryElement, hstd::ext::geometry_test::GeometryElement> {
  static void write(hstd::ext::geometry_test::proto::GeometryElement* out, hstd::ext::geometry_test::GeometryElement const& in);
  static void read_fields(hstd::ext::geometry_test::proto::GeometryElement const& out, proto_write_accessor<hstd::ext::geometry_test::GeometryElement> in);
  static void read(hstd::ext::geometry_test::proto::GeometryElement const& out, proto_write_accessor<hstd::ext::geometry_test::GeometryElement> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::geometry_test::proto::GeometryElementRef::Ref::Shape, hstd::ext::geometry_test::GeometryElementRef::Ref::Shape)
template <>
struct hstd::serde::proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef::Ref::Shape, hstd::ext::geometry_test::GeometryElementRef::Ref::Shape> {
  static void write(hstd::ext::geometry_test::proto::GeometryElementRef::Ref::Shape* out, hstd::ext::geometry_test::GeometryElementRef::Ref::Shape const& in);
  static void read_fields(hstd::ext::geometry_test::proto::GeometryElementRef::Ref::Shape const& out, proto_write_accessor<hstd::ext::geometry_test::GeometryElementRef::Ref::Shape> in);
  static void read(hstd::ext::geometry_test::proto::GeometryElementRef::Ref::Shape const& out, proto_write_accessor<hstd::ext::geometry_test::GeometryElementRef::Ref::Shape> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::geometry_test::proto::GeometryElementRef::Ref::Anchor, hstd::ext::geometry_test::GeometryElementRef::Ref::Anchor)
template <>
struct hstd::serde::proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef::Ref::Anchor, hstd::ext::geometry_test::GeometryElementRef::Ref::Anchor> {
  static void write(hstd::ext::geometry_test::proto::GeometryElementRef::Ref::Anchor* out, hstd::ext::geometry_test::GeometryElementRef::Ref::Anchor const& in);
  static void read_fields(hstd::ext::geometry_test::proto::GeometryElementRef::Ref::Anchor const& out, proto_write_accessor<hstd::ext::geometry_test::GeometryElementRef::Ref::Anchor> in);
  static void read(hstd::ext::geometry_test::proto::GeometryElementRef::Ref::Anchor const& out, proto_write_accessor<hstd::ext::geometry_test::GeometryElementRef::Ref::Anchor> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::geometry_test::proto::GeometryElementRef::Ref::BBox, hstd::ext::geometry_test::GeometryElementRef::Ref::BBox)
template <>
struct hstd::serde::proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef::Ref::BBox, hstd::ext::geometry_test::GeometryElementRef::Ref::BBox> {
  static void write(hstd::ext::geometry_test::proto::GeometryElementRef::Ref::BBox* out, hstd::ext::geometry_test::GeometryElementRef::Ref::BBox const& in);
  static void read_fields(hstd::ext::geometry_test::proto::GeometryElementRef::Ref::BBox const& out, proto_write_accessor<hstd::ext::geometry_test::GeometryElementRef::Ref::BBox> in);
  static void read(hstd::ext::geometry_test::proto::GeometryElementRef::Ref::BBox const& out, proto_write_accessor<hstd::ext::geometry_test::GeometryElementRef::Ref::BBox> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::geometry_test::proto::GeometryElementRef::Ref::Interpolate, hstd::ext::geometry_test::GeometryElementRef::Ref::Interpolate)
template <>
struct hstd::serde::proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef::Ref::Interpolate, hstd::ext::geometry_test::GeometryElementRef::Ref::Interpolate> {
  static void write(hstd::ext::geometry_test::proto::GeometryElementRef::Ref::Interpolate* out, hstd::ext::geometry_test::GeometryElementRef::Ref::Interpolate const& in);
  static void read_fields(hstd::ext::geometry_test::proto::GeometryElementRef::Ref::Interpolate const& out, proto_write_accessor<hstd::ext::geometry_test::GeometryElementRef::Ref::Interpolate> in);
  static void read(hstd::ext::geometry_test::proto::GeometryElementRef::Ref::Interpolate const& out, proto_write_accessor<hstd::ext::geometry_test::GeometryElementRef::Ref::Interpolate> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::geometry_test::proto::GeometryElementRef::Ref::PathExpression, hstd::ext::geometry_test::GeometryElementRef::Ref::PathExpression)
template <>
struct hstd::serde::proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef::Ref::PathExpression, hstd::ext::geometry_test::GeometryElementRef::Ref::PathExpression> {
  static void write(hstd::ext::geometry_test::proto::GeometryElementRef::Ref::PathExpression* out, hstd::ext::geometry_test::GeometryElementRef::Ref::PathExpression const& in);
  static void read_fields(hstd::ext::geometry_test::proto::GeometryElementRef::Ref::PathExpression const& out, proto_write_accessor<hstd::ext::geometry_test::GeometryElementRef::Ref::PathExpression> in);
  static void read(hstd::ext::geometry_test::proto::GeometryElementRef::Ref::PathExpression const& out, proto_write_accessor<hstd::ext::geometry_test::GeometryElementRef::Ref::PathExpression> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::geometry_test::proto::GeometryElementRef::Ref::Measure, hstd::ext::geometry_test::GeometryElementRef::Ref::Measure)
template <>
struct hstd::serde::proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef::Ref::Measure, hstd::ext::geometry_test::GeometryElementRef::Ref::Measure> {
  static void write(hstd::ext::geometry_test::proto::GeometryElementRef::Ref::Measure* out, hstd::ext::geometry_test::GeometryElementRef::Ref::Measure const& in);
  static void read_fields(hstd::ext::geometry_test::proto::GeometryElementRef::Ref::Measure const& out, proto_write_accessor<hstd::ext::geometry_test::GeometryElementRef::Ref::Measure> in);
  static void read(hstd::ext::geometry_test::proto::GeometryElementRef::Ref::Measure const& out, proto_write_accessor<hstd::ext::geometry_test::GeometryElementRef::Ref::Measure> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::geometry_test::proto::GeometryElementRef::Ref::Math, hstd::ext::geometry_test::GeometryElementRef::Ref::Math)
template <>
struct hstd::serde::proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef::Ref::Math, hstd::ext::geometry_test::GeometryElementRef::Ref::Math> {
  static void write(hstd::ext::geometry_test::proto::GeometryElementRef::Ref::Math* out, hstd::ext::geometry_test::GeometryElementRef::Ref::Math const& in);
  static void read_fields(hstd::ext::geometry_test::proto::GeometryElementRef::Ref::Math const& out, proto_write_accessor<hstd::ext::geometry_test::GeometryElementRef::Ref::Math> in);
  static void read(hstd::ext::geometry_test::proto::GeometryElementRef::Ref::Math const& out, proto_write_accessor<hstd::ext::geometry_test::GeometryElementRef::Ref::Math> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::geometry_test::proto::GeometryElementRef::Ref::ScalarLiteral, hstd::ext::geometry_test::GeometryElementRef::Ref::ScalarLiteral)
template <>
struct hstd::serde::proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef::Ref::ScalarLiteral, hstd::ext::geometry_test::GeometryElementRef::Ref::ScalarLiteral> {
  static void write(hstd::ext::geometry_test::proto::GeometryElementRef::Ref::ScalarLiteral* out, hstd::ext::geometry_test::GeometryElementRef::Ref::ScalarLiteral const& in);
  static void read_fields(hstd::ext::geometry_test::proto::GeometryElementRef::Ref::ScalarLiteral const& out, proto_write_accessor<hstd::ext::geometry_test::GeometryElementRef::Ref::ScalarLiteral> in);
  static void read(hstd::ext::geometry_test::proto::GeometryElementRef::Ref::ScalarLiteral const& out, proto_write_accessor<hstd::ext::geometry_test::GeometryElementRef::Ref::ScalarLiteral> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::geometry_test::proto::GeometryElementRef::Ref::PointLiteral, hstd::ext::geometry_test::GeometryElementRef::Ref::PointLiteral)
template <>
struct hstd::serde::proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef::Ref::PointLiteral, hstd::ext::geometry_test::GeometryElementRef::Ref::PointLiteral> {
  static void write(hstd::ext::geometry_test::proto::GeometryElementRef::Ref::PointLiteral* out, hstd::ext::geometry_test::GeometryElementRef::Ref::PointLiteral const& in);
  static void read_fields(hstd::ext::geometry_test::proto::GeometryElementRef::Ref::PointLiteral const& out, proto_write_accessor<hstd::ext::geometry_test::GeometryElementRef::Ref::PointLiteral> in);
  static void read(hstd::ext::geometry_test::proto::GeometryElementRef::Ref::PointLiteral const& out, proto_write_accessor<hstd::ext::geometry_test::GeometryElementRef::Ref::PointLiteral> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::geometry_test::proto::GeometryElementRef::Ref, hstd::ext::geometry_test::GeometryElementRef::Ref)
template <>
struct hstd::serde::proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef::Ref, hstd::ext::geometry_test::GeometryElementRef::Ref> {
  static void write(hstd::ext::geometry_test::proto::GeometryElementRef::Ref* out, hstd::ext::geometry_test::GeometryElementRef::Ref const& in);
  static void read_fields(hstd::ext::geometry_test::proto::GeometryElementRef::Ref const& out, proto_write_accessor<hstd::ext::geometry_test::GeometryElementRef::Ref> in);
  static void read(hstd::ext::geometry_test::proto::GeometryElementRef::Ref const& out, proto_write_accessor<hstd::ext::geometry_test::GeometryElementRef::Ref> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef)
template <>
struct hstd::serde::proto_serde<hstd::ext::geometry_test::proto::GeometryElementRef, hstd::ext::geometry_test::GeometryElementRef> {
  static void write(hstd::ext::geometry_test::proto::GeometryElementRef* out, hstd::ext::geometry_test::GeometryElementRef const& in);
  static void read_fields(hstd::ext::geometry_test::proto::GeometryElementRef const& out, proto_write_accessor<hstd::ext::geometry_test::GeometryElementRef> in);
  static void read(hstd::ext::geometry_test::proto::GeometryElementRef const& out, proto_write_accessor<hstd::ext::geometry_test::GeometryElementRef> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::geometry_test::proto::IntersectsCheck, hstd::ext::geometry_test::IntersectsCheck)
template <>
struct hstd::serde::proto_serde<hstd::ext::geometry_test::proto::IntersectsCheck, hstd::ext::geometry_test::IntersectsCheck> {
  static void write(hstd::ext::geometry_test::proto::IntersectsCheck* out, hstd::ext::geometry_test::IntersectsCheck const& in);
  static void read_fields(hstd::ext::geometry_test::proto::IntersectsCheck const& out, proto_write_accessor<hstd::ext::geometry_test::IntersectsCheck> in);
  static void read(hstd::ext::geometry_test::proto::IntersectsCheck const& out, proto_write_accessor<hstd::ext::geometry_test::IntersectsCheck> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::geometry_test::proto::LeftOfCheck, hstd::ext::geometry_test::LeftOfCheck)
template <>
struct hstd::serde::proto_serde<hstd::ext::geometry_test::proto::LeftOfCheck, hstd::ext::geometry_test::LeftOfCheck> {
  static void write(hstd::ext::geometry_test::proto::LeftOfCheck* out, hstd::ext::geometry_test::LeftOfCheck const& in);
  static void read_fields(hstd::ext::geometry_test::proto::LeftOfCheck const& out, proto_write_accessor<hstd::ext::geometry_test::LeftOfCheck> in);
  static void read(hstd::ext::geometry_test::proto::LeftOfCheck const& out, proto_write_accessor<hstd::ext::geometry_test::LeftOfCheck> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::geometry_test::proto::RightOfCheck, hstd::ext::geometry_test::RightOfCheck)
template <>
struct hstd::serde::proto_serde<hstd::ext::geometry_test::proto::RightOfCheck, hstd::ext::geometry_test::RightOfCheck> {
  static void write(hstd::ext::geometry_test::proto::RightOfCheck* out, hstd::ext::geometry_test::RightOfCheck const& in);
  static void read_fields(hstd::ext::geometry_test::proto::RightOfCheck const& out, proto_write_accessor<hstd::ext::geometry_test::RightOfCheck> in);
  static void read(hstd::ext::geometry_test::proto::RightOfCheck const& out, proto_write_accessor<hstd::ext::geometry_test::RightOfCheck> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::geometry_test::proto::AboveCheck, hstd::ext::geometry_test::AboveCheck)
template <>
struct hstd::serde::proto_serde<hstd::ext::geometry_test::proto::AboveCheck, hstd::ext::geometry_test::AboveCheck> {
  static void write(hstd::ext::geometry_test::proto::AboveCheck* out, hstd::ext::geometry_test::AboveCheck const& in);
  static void read_fields(hstd::ext::geometry_test::proto::AboveCheck const& out, proto_write_accessor<hstd::ext::geometry_test::AboveCheck> in);
  static void read(hstd::ext::geometry_test::proto::AboveCheck const& out, proto_write_accessor<hstd::ext::geometry_test::AboveCheck> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::geometry_test::proto::BelowCheck, hstd::ext::geometry_test::BelowCheck)
template <>
struct hstd::serde::proto_serde<hstd::ext::geometry_test::proto::BelowCheck, hstd::ext::geometry_test::BelowCheck> {
  static void write(hstd::ext::geometry_test::proto::BelowCheck* out, hstd::ext::geometry_test::BelowCheck const& in);
  static void read_fields(hstd::ext::geometry_test::proto::BelowCheck const& out, proto_write_accessor<hstd::ext::geometry_test::BelowCheck> in);
  static void read(hstd::ext::geometry_test::proto::BelowCheck const& out, proto_write_accessor<hstd::ext::geometry_test::BelowCheck> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::geometry_test::proto::PartiallyAboveCheck, hstd::ext::geometry_test::PartiallyAboveCheck)
template <>
struct hstd::serde::proto_serde<hstd::ext::geometry_test::proto::PartiallyAboveCheck, hstd::ext::geometry_test::PartiallyAboveCheck> {
  static void write(hstd::ext::geometry_test::proto::PartiallyAboveCheck* out, hstd::ext::geometry_test::PartiallyAboveCheck const& in);
  static void read_fields(hstd::ext::geometry_test::proto::PartiallyAboveCheck const& out, proto_write_accessor<hstd::ext::geometry_test::PartiallyAboveCheck> in);
  static void read(hstd::ext::geometry_test::proto::PartiallyAboveCheck const& out, proto_write_accessor<hstd::ext::geometry_test::PartiallyAboveCheck> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::geometry_test::proto::PartiallyBelowCheck, hstd::ext::geometry_test::PartiallyBelowCheck)
template <>
struct hstd::serde::proto_serde<hstd::ext::geometry_test::proto::PartiallyBelowCheck, hstd::ext::geometry_test::PartiallyBelowCheck> {
  static void write(hstd::ext::geometry_test::proto::PartiallyBelowCheck* out, hstd::ext::geometry_test::PartiallyBelowCheck const& in);
  static void read_fields(hstd::ext::geometry_test::proto::PartiallyBelowCheck const& out, proto_write_accessor<hstd::ext::geometry_test::PartiallyBelowCheck> in);
  static void read(hstd::ext::geometry_test::proto::PartiallyBelowCheck const& out, proto_write_accessor<hstd::ext::geometry_test::PartiallyBelowCheck> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::geometry_test::proto::PartiallyLeftCheck, hstd::ext::geometry_test::PartiallyLeftCheck)
template <>
struct hstd::serde::proto_serde<hstd::ext::geometry_test::proto::PartiallyLeftCheck, hstd::ext::geometry_test::PartiallyLeftCheck> {
  static void write(hstd::ext::geometry_test::proto::PartiallyLeftCheck* out, hstd::ext::geometry_test::PartiallyLeftCheck const& in);
  static void read_fields(hstd::ext::geometry_test::proto::PartiallyLeftCheck const& out, proto_write_accessor<hstd::ext::geometry_test::PartiallyLeftCheck> in);
  static void read(hstd::ext::geometry_test::proto::PartiallyLeftCheck const& out, proto_write_accessor<hstd::ext::geometry_test::PartiallyLeftCheck> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::geometry_test::proto::PartiallyRightCheck, hstd::ext::geometry_test::PartiallyRightCheck)
template <>
struct hstd::serde::proto_serde<hstd::ext::geometry_test::proto::PartiallyRightCheck, hstd::ext::geometry_test::PartiallyRightCheck> {
  static void write(hstd::ext::geometry_test::proto::PartiallyRightCheck* out, hstd::ext::geometry_test::PartiallyRightCheck const& in);
  static void read_fields(hstd::ext::geometry_test::proto::PartiallyRightCheck const& out, proto_write_accessor<hstd::ext::geometry_test::PartiallyRightCheck> in);
  static void read(hstd::ext::geometry_test::proto::PartiallyRightCheck const& out, proto_write_accessor<hstd::ext::geometry_test::PartiallyRightCheck> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::geometry_test::proto::FullyCoversCheck, hstd::ext::geometry_test::FullyCoversCheck)
template <>
struct hstd::serde::proto_serde<hstd::ext::geometry_test::proto::FullyCoversCheck, hstd::ext::geometry_test::FullyCoversCheck> {
  static void write(hstd::ext::geometry_test::proto::FullyCoversCheck* out, hstd::ext::geometry_test::FullyCoversCheck const& in);
  static void read_fields(hstd::ext::geometry_test::proto::FullyCoversCheck const& out, proto_write_accessor<hstd::ext::geometry_test::FullyCoversCheck> in);
  static void read(hstd::ext::geometry_test::proto::FullyCoversCheck const& out, proto_write_accessor<hstd::ext::geometry_test::FullyCoversCheck> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::geometry_test::proto::PartiallyCoversCheck, hstd::ext::geometry_test::PartiallyCoversCheck)
template <>
struct hstd::serde::proto_serde<hstd::ext::geometry_test::proto::PartiallyCoversCheck, hstd::ext::geometry_test::PartiallyCoversCheck> {
  static void write(hstd::ext::geometry_test::proto::PartiallyCoversCheck* out, hstd::ext::geometry_test::PartiallyCoversCheck const& in);
  static void read_fields(hstd::ext::geometry_test::proto::PartiallyCoversCheck const& out, proto_write_accessor<hstd::ext::geometry_test::PartiallyCoversCheck> in);
  static void read(hstd::ext::geometry_test::proto::PartiallyCoversCheck const& out, proto_write_accessor<hstd::ext::geometry_test::PartiallyCoversCheck> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::geometry_test::proto::AlignedHorizontallyCheck, hstd::ext::geometry_test::AlignedHorizontallyCheck)
template <>
struct hstd::serde::proto_serde<hstd::ext::geometry_test::proto::AlignedHorizontallyCheck, hstd::ext::geometry_test::AlignedHorizontallyCheck> {
  static void write(hstd::ext::geometry_test::proto::AlignedHorizontallyCheck* out, hstd::ext::geometry_test::AlignedHorizontallyCheck const& in);
  static void read_fields(hstd::ext::geometry_test::proto::AlignedHorizontallyCheck const& out, proto_write_accessor<hstd::ext::geometry_test::AlignedHorizontallyCheck> in);
  static void read(hstd::ext::geometry_test::proto::AlignedHorizontallyCheck const& out, proto_write_accessor<hstd::ext::geometry_test::AlignedHorizontallyCheck> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::geometry_test::proto::AlignedVerticallyCheck, hstd::ext::geometry_test::AlignedVerticallyCheck)
template <>
struct hstd::serde::proto_serde<hstd::ext::geometry_test::proto::AlignedVerticallyCheck, hstd::ext::geometry_test::AlignedVerticallyCheck> {
  static void write(hstd::ext::geometry_test::proto::AlignedVerticallyCheck* out, hstd::ext::geometry_test::AlignedVerticallyCheck const& in);
  static void read_fields(hstd::ext::geometry_test::proto::AlignedVerticallyCheck const& out, proto_write_accessor<hstd::ext::geometry_test::AlignedVerticallyCheck> in);
  static void read(hstd::ext::geometry_test::proto::AlignedVerticallyCheck const& out, proto_write_accessor<hstd::ext::geometry_test::AlignedVerticallyCheck> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::geometry_test::proto::MinDistanceCheck, hstd::ext::geometry_test::MinDistanceCheck)
template <>
struct hstd::serde::proto_serde<hstd::ext::geometry_test::proto::MinDistanceCheck, hstd::ext::geometry_test::MinDistanceCheck> {
  static void write(hstd::ext::geometry_test::proto::MinDistanceCheck* out, hstd::ext::geometry_test::MinDistanceCheck const& in);
  static void read_fields(hstd::ext::geometry_test::proto::MinDistanceCheck const& out, proto_write_accessor<hstd::ext::geometry_test::MinDistanceCheck> in);
  static void read(hstd::ext::geometry_test::proto::MinDistanceCheck const& out, proto_write_accessor<hstd::ext::geometry_test::MinDistanceCheck> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::geometry_test::proto::MaxDistanceCheck, hstd::ext::geometry_test::MaxDistanceCheck)
template <>
struct hstd::serde::proto_serde<hstd::ext::geometry_test::proto::MaxDistanceCheck, hstd::ext::geometry_test::MaxDistanceCheck> {
  static void write(hstd::ext::geometry_test::proto::MaxDistanceCheck* out, hstd::ext::geometry_test::MaxDistanceCheck const& in);
  static void read_fields(hstd::ext::geometry_test::proto::MaxDistanceCheck const& out, proto_write_accessor<hstd::ext::geometry_test::MaxDistanceCheck> in);
  static void read(hstd::ext::geometry_test::proto::MaxDistanceCheck const& out, proto_write_accessor<hstd::ext::geometry_test::MaxDistanceCheck> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::geometry_test::proto::DistanceCheck, hstd::ext::geometry_test::DistanceCheck)
template <>
struct hstd::serde::proto_serde<hstd::ext::geometry_test::proto::DistanceCheck, hstd::ext::geometry_test::DistanceCheck> {
  static void write(hstd::ext::geometry_test::proto::DistanceCheck* out, hstd::ext::geometry_test::DistanceCheck const& in);
  static void read_fields(hstd::ext::geometry_test::proto::DistanceCheck const& out, proto_write_accessor<hstd::ext::geometry_test::DistanceCheck> in);
  static void read(hstd::ext::geometry_test::proto::DistanceCheck const& out, proto_write_accessor<hstd::ext::geometry_test::DistanceCheck> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::geometry_test::proto::SameSizeCheck, hstd::ext::geometry_test::SameSizeCheck)
template <>
struct hstd::serde::proto_serde<hstd::ext::geometry_test::proto::SameSizeCheck, hstd::ext::geometry_test::SameSizeCheck> {
  static void write(hstd::ext::geometry_test::proto::SameSizeCheck* out, hstd::ext::geometry_test::SameSizeCheck const& in);
  static void read_fields(hstd::ext::geometry_test::proto::SameSizeCheck const& out, proto_write_accessor<hstd::ext::geometry_test::SameSizeCheck> in);
  static void read(hstd::ext::geometry_test::proto::SameSizeCheck const& out, proto_write_accessor<hstd::ext::geometry_test::SameSizeCheck> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::geometry_test::proto::SameWidthCheck, hstd::ext::geometry_test::SameWidthCheck)
template <>
struct hstd::serde::proto_serde<hstd::ext::geometry_test::proto::SameWidthCheck, hstd::ext::geometry_test::SameWidthCheck> {
  static void write(hstd::ext::geometry_test::proto::SameWidthCheck* out, hstd::ext::geometry_test::SameWidthCheck const& in);
  static void read_fields(hstd::ext::geometry_test::proto::SameWidthCheck const& out, proto_write_accessor<hstd::ext::geometry_test::SameWidthCheck> in);
  static void read(hstd::ext::geometry_test::proto::SameWidthCheck const& out, proto_write_accessor<hstd::ext::geometry_test::SameWidthCheck> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::geometry_test::proto::SameHeightCheck, hstd::ext::geometry_test::SameHeightCheck)
template <>
struct hstd::serde::proto_serde<hstd::ext::geometry_test::proto::SameHeightCheck, hstd::ext::geometry_test::SameHeightCheck> {
  static void write(hstd::ext::geometry_test::proto::SameHeightCheck* out, hstd::ext::geometry_test::SameHeightCheck const& in);
  static void read_fields(hstd::ext::geometry_test::proto::SameHeightCheck const& out, proto_write_accessor<hstd::ext::geometry_test::SameHeightCheck> in);
  static void read(hstd::ext::geometry_test::proto::SameHeightCheck const& out, proto_write_accessor<hstd::ext::geometry_test::SameHeightCheck> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::geometry_test::proto::EquidistantCheck, hstd::ext::geometry_test::EquidistantCheck)
template <>
struct hstd::serde::proto_serde<hstd::ext::geometry_test::proto::EquidistantCheck, hstd::ext::geometry_test::EquidistantCheck> {
  static void write(hstd::ext::geometry_test::proto::EquidistantCheck* out, hstd::ext::geometry_test::EquidistantCheck const& in);
  static void read_fields(hstd::ext::geometry_test::proto::EquidistantCheck const& out, proto_write_accessor<hstd::ext::geometry_test::EquidistantCheck> in);
  static void read(hstd::ext::geometry_test::proto::EquidistantCheck const& out, proto_write_accessor<hstd::ext::geometry_test::EquidistantCheck> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::geometry_test::proto::RelScalar, hstd::ext::geometry_test::RelScalar)
template <>
struct hstd::serde::proto_serde<hstd::ext::geometry_test::proto::RelScalar, hstd::ext::geometry_test::RelScalar> {
  static void write(hstd::ext::geometry_test::proto::RelScalar* out, hstd::ext::geometry_test::RelScalar const& in);
  static void read_fields(hstd::ext::geometry_test::proto::RelScalar const& out, proto_write_accessor<hstd::ext::geometry_test::RelScalar> in);
  static void read(hstd::ext::geometry_test::proto::RelScalar const& out, proto_write_accessor<hstd::ext::geometry_test::RelScalar> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::geometry_test::proto::GeometryCheck, hstd::ext::geometry_test::GeometryCheck)
template <>
struct hstd::serde::proto_serde<hstd::ext::geometry_test::proto::GeometryCheck, hstd::ext::geometry_test::GeometryCheck> {
  static void write(hstd::ext::geometry_test::proto::GeometryCheck* out, hstd::ext::geometry_test::GeometryCheck const& in);
  static void read_fields(hstd::ext::geometry_test::proto::GeometryCheck const& out, proto_write_accessor<hstd::ext::geometry_test::GeometryCheck> in);
  static void read(hstd::ext::geometry_test::proto::GeometryCheck const& out, proto_write_accessor<hstd::ext::geometry_test::GeometryCheck> in);
};


DECL_PROTO_TYPE_CONVERSION_PAIR(hstd::ext::geometry_test::proto::GeometryValidationSpec, hstd::ext::geometry_test::GeometryValidationSpec)
template <>
struct hstd::serde::proto_serde<hstd::ext::geometry_test::proto::GeometryValidationSpec, hstd::ext::geometry_test::GeometryValidationSpec> {
  static void write(hstd::ext::geometry_test::proto::GeometryValidationSpec* out, hstd::ext::geometry_test::GeometryValidationSpec const& in);
  static void read_fields(hstd::ext::geometry_test::proto::GeometryValidationSpec const& out, proto_write_accessor<hstd::ext::geometry_test::GeometryValidationSpec> in);
  static void read(hstd::ext::geometry_test::proto::GeometryValidationSpec const& out, proto_write_accessor<hstd::ext::geometry_test::GeometryValidationSpec> in);
};


#endif
/* clang-format on */
