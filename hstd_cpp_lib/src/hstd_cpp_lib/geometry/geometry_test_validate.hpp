// AUTOGEN FILE DO NOT EDIT MANUALLY
/* clang-format off */
#pragma once
#include <hstd_cpp_lib/proto_serde/hstd_unidata_register.hpp>
#include <hstd_cpp_lib/proto_serde/hstd_unidata_validate.hpp>
#include <hstd_cpp_lib/geometry/geometry_test_types.hpp>
#include <hstd_cpp_lib/system/basic_templates.hpp>
#include <hstd_cpp_lib/stdlib/Str.hpp>
#include <hstd_cpp_lib/stdlib/containers/Variant.hpp>
#include <hstd_cpp_lib/geometry/hstd_geometry.hpp>
#include <hstd_cpp_lib/stdlib/containers/Vec.hpp>
#include <hstd_cpp_lib/stdlib/containers/Opt.hpp>
template <>
struct hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::GeometryElement> {
  static hstd::ext::unidata::VerifyResult __check_id_id_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

template <>
struct hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::GeometryElementRef::Ref::Shape> {
  static hstd::ext::unidata::VerifyResult __check_id_id_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

template <>
struct hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::GeometryElementRef::Ref::Anchor> {
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

template <>
struct hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::GeometryElementRef::Ref::BBox> {
  static hstd::ext::unidata::VerifyResult __check_refs_refs_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

template <>
struct hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::GeometryElementRef::Ref::Interpolate> {
  static hstd::ext::unidata::VerifyResult __check_bias_bias_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

template <>
struct hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::GeometryElementRef::Ref::PathExpression> {
  static hstd::ext::unidata::VerifyResult __check_points_points_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

template <>
struct hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::GeometryElementRef::Ref::Measure> {
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

template <>
struct hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::GeometryElementRef::Ref::Math> {
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

template <>
struct hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::GeometryElementRef::Ref::ScalarLiteral> {
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

template <>
struct hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::GeometryElementRef::Ref::PointLiteral> {
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

template <>
struct hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::GeometryElementRef::Ref> {
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

template <>
struct hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::GeometryElementRef> {
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

template <>
struct hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::IntersectsCheck> {
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

template <>
struct hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::LeftOfCheck> {
  static hstd::ext::unidata::VerifyResult __check_rtol_rtol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_atol_atol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

template <>
struct hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::RightOfCheck> {
  static hstd::ext::unidata::VerifyResult __check_rtol_rtol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_atol_atol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

template <>
struct hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::AboveCheck> {
  static hstd::ext::unidata::VerifyResult __check_rtol_rtol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_atol_atol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

template <>
struct hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::BelowCheck> {
  static hstd::ext::unidata::VerifyResult __check_rtol_rtol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_atol_atol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

template <>
struct hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::PartiallyAboveCheck> {
  static hstd::ext::unidata::VerifyResult __check_max_under_percent_max_under_percent_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_rtol_rtol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_atol_atol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

template <>
struct hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::PartiallyBelowCheck> {
  static hstd::ext::unidata::VerifyResult __check_max_over_percent_max_over_percent_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_rtol_rtol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_atol_atol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

template <>
struct hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::PartiallyLeftCheck> {
  static hstd::ext::unidata::VerifyResult __check_max_over_percent_max_over_percent_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_rtol_rtol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_atol_atol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

template <>
struct hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::PartiallyRightCheck> {
  static hstd::ext::unidata::VerifyResult __check_max_over_percent_max_over_percent_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_rtol_rtol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_atol_atol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

template <>
struct hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::FullyCoversCheck> {
  static hstd::ext::unidata::VerifyResult __check_rtol_rtol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_atol_atol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

template <>
struct hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::PartiallyCoversCheck> {
  static hstd::ext::unidata::VerifyResult __check_overlap_percent_overlap_percent_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_rtol_rtol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_atol_atol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

template <>
struct hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::AlignedHorizontallyCheck> {
  static hstd::ext::unidata::VerifyResult __check_tolerance_tolerance_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_rtol_rtol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_atol_atol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

template <>
struct hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::AlignedVerticallyCheck> {
  static hstd::ext::unidata::VerifyResult __check_tolerance_tolerance_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_rtol_rtol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_atol_atol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

template <>
struct hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::MinDistanceCheck> {
  static hstd::ext::unidata::VerifyResult __check_min_distance_min_distance_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_rtol_rtol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_atol_atol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

template <>
struct hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::MaxDistanceCheck> {
  static hstd::ext::unidata::VerifyResult __check_max_distance_max_distance_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_rtol_rtol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_atol_atol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

template <>
struct hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::DistanceCheck> {
  static hstd::ext::unidata::VerifyResult __check_distance_distance_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_rtol_rtol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_atol_atol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

template <>
struct hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::SameSizeCheck> {
  static hstd::ext::unidata::VerifyResult __check_tolerance_tolerance_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_rtol_rtol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_atol_atol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

template <>
struct hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::SameWidthCheck> {
  static hstd::ext::unidata::VerifyResult __check_tolerance_tolerance_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_rtol_rtol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_atol_atol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

template <>
struct hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::SameHeightCheck> {
  static hstd::ext::unidata::VerifyResult __check_tolerance_tolerance_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_rtol_rtol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_atol_atol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

template <>
struct hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::EquidistantCheck> {
  static hstd::ext::unidata::VerifyResult __check_elements_elements_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_tolerance_tolerance_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

template <>
struct hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::RelScalar> {
  static hstd::ext::unidata::VerifyResult __check_rtol_rtol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_atol_atol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

template <>
struct hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::GeometryCheck> {
  static hstd::ext::unidata::VerifyResult __check_id_id_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

template <>
struct hstd::ext::unidata::unidata_check<hstd::ext::geometry_test::GeometryValidationSpec> {
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

/* clang-format on */
