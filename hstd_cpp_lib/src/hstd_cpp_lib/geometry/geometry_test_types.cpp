// AUTOGEN FILE DO NOT EDIT MANUALLY
/* clang-format off */
#include <hstd_cpp_lib/stdlib/containers/Variant.hpp>
#include <hstd_cpp_lib/geometry/geometry_test_types.hpp>







bool hstd::ext::geometry_test::GeometryElementRef::Ref::isShape() const {
  return getKind() == Kind::Shape;
}
hstd::ext::geometry_test::GeometryElementRef::Ref::Shape const& hstd::ext::geometry_test::GeometryElementRef::Ref::getShape() const {
  return hstd::variant_get<0>(data);
}
hstd::ext::geometry_test::GeometryElementRef::Ref::Shape& hstd::ext::geometry_test::GeometryElementRef::Ref::getShape() {
  return hstd::variant_get<0>(data);
}
bool hstd::ext::geometry_test::GeometryElementRef::Ref::isAnchor() const {
  return getKind() == Kind::Anchor;
}
hstd::ext::geometry_test::GeometryElementRef::Ref::Anchor const& hstd::ext::geometry_test::GeometryElementRef::Ref::getAnchor() const {
  return hstd::variant_get<1>(data);
}
hstd::ext::geometry_test::GeometryElementRef::Ref::Anchor& hstd::ext::geometry_test::GeometryElementRef::Ref::getAnchor() {
  return hstd::variant_get<1>(data);
}
bool hstd::ext::geometry_test::GeometryElementRef::Ref::isBBox() const {
  return getKind() == Kind::BBox;
}
hstd::ext::geometry_test::GeometryElementRef::Ref::BBox const& hstd::ext::geometry_test::GeometryElementRef::Ref::getBBox() const {
  return hstd::variant_get<2>(data);
}
hstd::ext::geometry_test::GeometryElementRef::Ref::BBox& hstd::ext::geometry_test::GeometryElementRef::Ref::getBBox() {
  return hstd::variant_get<2>(data);
}
bool hstd::ext::geometry_test::GeometryElementRef::Ref::isInterpolate() const {
  return getKind() == Kind::Interpolate;
}
hstd::ext::geometry_test::GeometryElementRef::Ref::Interpolate const& hstd::ext::geometry_test::GeometryElementRef::Ref::getInterpolate() const {
  return hstd::variant_get<3>(data);
}
hstd::ext::geometry_test::GeometryElementRef::Ref::Interpolate& hstd::ext::geometry_test::GeometryElementRef::Ref::getInterpolate() {
  return hstd::variant_get<3>(data);
}
bool hstd::ext::geometry_test::GeometryElementRef::Ref::isPathExpression() const {
  return getKind() == Kind::PathExpression;
}
hstd::ext::geometry_test::GeometryElementRef::Ref::PathExpression const& hstd::ext::geometry_test::GeometryElementRef::Ref::getPathExpression() const {
  return hstd::variant_get<4>(data);
}
hstd::ext::geometry_test::GeometryElementRef::Ref::PathExpression& hstd::ext::geometry_test::GeometryElementRef::Ref::getPathExpression() {
  return hstd::variant_get<4>(data);
}
bool hstd::ext::geometry_test::GeometryElementRef::Ref::isMeasure() const {
  return getKind() == Kind::Measure;
}
hstd::ext::geometry_test::GeometryElementRef::Ref::Measure const& hstd::ext::geometry_test::GeometryElementRef::Ref::getMeasure() const {
  return hstd::variant_get<5>(data);
}
hstd::ext::geometry_test::GeometryElementRef::Ref::Measure& hstd::ext::geometry_test::GeometryElementRef::Ref::getMeasure() {
  return hstd::variant_get<5>(data);
}
bool hstd::ext::geometry_test::GeometryElementRef::Ref::isMath() const {
  return getKind() == Kind::Math;
}
hstd::ext::geometry_test::GeometryElementRef::Ref::Math const& hstd::ext::geometry_test::GeometryElementRef::Ref::getMath() const {
  return hstd::variant_get<6>(data);
}
hstd::ext::geometry_test::GeometryElementRef::Ref::Math& hstd::ext::geometry_test::GeometryElementRef::Ref::getMath() {
  return hstd::variant_get<6>(data);
}
bool hstd::ext::geometry_test::GeometryElementRef::Ref::isScalarLiteral() const {
  return getKind() == Kind::ScalarLiteral;
}
hstd::ext::geometry_test::GeometryElementRef::Ref::ScalarLiteral const& hstd::ext::geometry_test::GeometryElementRef::Ref::getScalarLiteral() const {
  return hstd::variant_get<7>(data);
}
hstd::ext::geometry_test::GeometryElementRef::Ref::ScalarLiteral& hstd::ext::geometry_test::GeometryElementRef::Ref::getScalarLiteral() {
  return hstd::variant_get<7>(data);
}
bool hstd::ext::geometry_test::GeometryElementRef::Ref::isPointLiteral() const {
  return getKind() == Kind::PointLiteral;
}
hstd::ext::geometry_test::GeometryElementRef::Ref::PointLiteral const& hstd::ext::geometry_test::GeometryElementRef::Ref::getPointLiteral() const {
  return hstd::variant_get<8>(data);
}
hstd::ext::geometry_test::GeometryElementRef::Ref::PointLiteral& hstd::ext::geometry_test::GeometryElementRef::Ref::getPointLiteral() {
  return hstd::variant_get<8>(data);
}
hstd::ext::geometry_test::GeometryElementRef::Ref::Kind hstd::ext::geometry_test::GeometryElementRef::Ref::getKind(hstd::ext::geometry_test::GeometryElementRef::Ref::Data const& __input) {
  return static_cast<hstd::ext::geometry_test::GeometryElementRef::Ref::Kind>(__input.index());
}
hstd::ext::geometry_test::GeometryElementRef::Ref::Kind hstd::ext::geometry_test::GeometryElementRef::Ref::getKind() const {
  return getKind(data);
}
char const* hstd::ext::geometry_test::GeometryElementRef::Ref::sub_variant_get_name() const {
  return "data";
}
hstd::ext::geometry_test::GeometryElementRef::Ref::Data const& hstd::ext::geometry_test::GeometryElementRef::Ref::sub_variant_get_data() const {
  return data;
}
hstd::ext::geometry_test::GeometryElementRef::Ref::Kind hstd::ext::geometry_test::GeometryElementRef::Ref::sub_variant_get_kind() const {
  return getKind();
}






























bool hstd::ext::geometry_test::GeometryCheck::isIntersectsCheck() const {
  return getKind() == Kind::IntersectsCheck;
}
hstd::ext::geometry_test::IntersectsCheck const& hstd::ext::geometry_test::GeometryCheck::getIntersectsCheck() const {
  return hstd::variant_get<0>(data);
}
hstd::ext::geometry_test::IntersectsCheck& hstd::ext::geometry_test::GeometryCheck::getIntersectsCheck() {
  return hstd::variant_get<0>(data);
}
bool hstd::ext::geometry_test::GeometryCheck::isLeftOfCheck() const {
  return getKind() == Kind::LeftOfCheck;
}
hstd::ext::geometry_test::LeftOfCheck const& hstd::ext::geometry_test::GeometryCheck::getLeftOfCheck() const {
  return hstd::variant_get<1>(data);
}
hstd::ext::geometry_test::LeftOfCheck& hstd::ext::geometry_test::GeometryCheck::getLeftOfCheck() {
  return hstd::variant_get<1>(data);
}
bool hstd::ext::geometry_test::GeometryCheck::isRightOfCheck() const {
  return getKind() == Kind::RightOfCheck;
}
hstd::ext::geometry_test::RightOfCheck const& hstd::ext::geometry_test::GeometryCheck::getRightOfCheck() const {
  return hstd::variant_get<2>(data);
}
hstd::ext::geometry_test::RightOfCheck& hstd::ext::geometry_test::GeometryCheck::getRightOfCheck() {
  return hstd::variant_get<2>(data);
}
bool hstd::ext::geometry_test::GeometryCheck::isAboveCheck() const {
  return getKind() == Kind::AboveCheck;
}
hstd::ext::geometry_test::AboveCheck const& hstd::ext::geometry_test::GeometryCheck::getAboveCheck() const {
  return hstd::variant_get<3>(data);
}
hstd::ext::geometry_test::AboveCheck& hstd::ext::geometry_test::GeometryCheck::getAboveCheck() {
  return hstd::variant_get<3>(data);
}
bool hstd::ext::geometry_test::GeometryCheck::isBelowCheck() const {
  return getKind() == Kind::BelowCheck;
}
hstd::ext::geometry_test::BelowCheck const& hstd::ext::geometry_test::GeometryCheck::getBelowCheck() const {
  return hstd::variant_get<4>(data);
}
hstd::ext::geometry_test::BelowCheck& hstd::ext::geometry_test::GeometryCheck::getBelowCheck() {
  return hstd::variant_get<4>(data);
}
bool hstd::ext::geometry_test::GeometryCheck::isPartiallyAboveCheck() const {
  return getKind() == Kind::PartiallyAboveCheck;
}
hstd::ext::geometry_test::PartiallyAboveCheck const& hstd::ext::geometry_test::GeometryCheck::getPartiallyAboveCheck() const {
  return hstd::variant_get<5>(data);
}
hstd::ext::geometry_test::PartiallyAboveCheck& hstd::ext::geometry_test::GeometryCheck::getPartiallyAboveCheck() {
  return hstd::variant_get<5>(data);
}
bool hstd::ext::geometry_test::GeometryCheck::isPartiallyBelowCheck() const {
  return getKind() == Kind::PartiallyBelowCheck;
}
hstd::ext::geometry_test::PartiallyBelowCheck const& hstd::ext::geometry_test::GeometryCheck::getPartiallyBelowCheck() const {
  return hstd::variant_get<6>(data);
}
hstd::ext::geometry_test::PartiallyBelowCheck& hstd::ext::geometry_test::GeometryCheck::getPartiallyBelowCheck() {
  return hstd::variant_get<6>(data);
}
bool hstd::ext::geometry_test::GeometryCheck::isPartiallyLeftCheck() const {
  return getKind() == Kind::PartiallyLeftCheck;
}
hstd::ext::geometry_test::PartiallyLeftCheck const& hstd::ext::geometry_test::GeometryCheck::getPartiallyLeftCheck() const {
  return hstd::variant_get<7>(data);
}
hstd::ext::geometry_test::PartiallyLeftCheck& hstd::ext::geometry_test::GeometryCheck::getPartiallyLeftCheck() {
  return hstd::variant_get<7>(data);
}
bool hstd::ext::geometry_test::GeometryCheck::isPartiallyRightCheck() const {
  return getKind() == Kind::PartiallyRightCheck;
}
hstd::ext::geometry_test::PartiallyRightCheck const& hstd::ext::geometry_test::GeometryCheck::getPartiallyRightCheck() const {
  return hstd::variant_get<8>(data);
}
hstd::ext::geometry_test::PartiallyRightCheck& hstd::ext::geometry_test::GeometryCheck::getPartiallyRightCheck() {
  return hstd::variant_get<8>(data);
}
bool hstd::ext::geometry_test::GeometryCheck::isFullyCoversCheck() const {
  return getKind() == Kind::FullyCoversCheck;
}
hstd::ext::geometry_test::FullyCoversCheck const& hstd::ext::geometry_test::GeometryCheck::getFullyCoversCheck() const {
  return hstd::variant_get<9>(data);
}
hstd::ext::geometry_test::FullyCoversCheck& hstd::ext::geometry_test::GeometryCheck::getFullyCoversCheck() {
  return hstd::variant_get<9>(data);
}
bool hstd::ext::geometry_test::GeometryCheck::isPartiallyCoversCheck() const {
  return getKind() == Kind::PartiallyCoversCheck;
}
hstd::ext::geometry_test::PartiallyCoversCheck const& hstd::ext::geometry_test::GeometryCheck::getPartiallyCoversCheck() const {
  return hstd::variant_get<10>(data);
}
hstd::ext::geometry_test::PartiallyCoversCheck& hstd::ext::geometry_test::GeometryCheck::getPartiallyCoversCheck() {
  return hstd::variant_get<10>(data);
}
bool hstd::ext::geometry_test::GeometryCheck::isAlignedHorizontallyCheck() const {
  return getKind() == Kind::AlignedHorizontallyCheck;
}
hstd::ext::geometry_test::AlignedHorizontallyCheck const& hstd::ext::geometry_test::GeometryCheck::getAlignedHorizontallyCheck() const {
  return hstd::variant_get<11>(data);
}
hstd::ext::geometry_test::AlignedHorizontallyCheck& hstd::ext::geometry_test::GeometryCheck::getAlignedHorizontallyCheck() {
  return hstd::variant_get<11>(data);
}
bool hstd::ext::geometry_test::GeometryCheck::isAlignedVerticallyCheck() const {
  return getKind() == Kind::AlignedVerticallyCheck;
}
hstd::ext::geometry_test::AlignedVerticallyCheck const& hstd::ext::geometry_test::GeometryCheck::getAlignedVerticallyCheck() const {
  return hstd::variant_get<12>(data);
}
hstd::ext::geometry_test::AlignedVerticallyCheck& hstd::ext::geometry_test::GeometryCheck::getAlignedVerticallyCheck() {
  return hstd::variant_get<12>(data);
}
bool hstd::ext::geometry_test::GeometryCheck::isMinDistanceCheck() const {
  return getKind() == Kind::MinDistanceCheck;
}
hstd::ext::geometry_test::MinDistanceCheck const& hstd::ext::geometry_test::GeometryCheck::getMinDistanceCheck() const {
  return hstd::variant_get<13>(data);
}
hstd::ext::geometry_test::MinDistanceCheck& hstd::ext::geometry_test::GeometryCheck::getMinDistanceCheck() {
  return hstd::variant_get<13>(data);
}
bool hstd::ext::geometry_test::GeometryCheck::isMaxDistanceCheck() const {
  return getKind() == Kind::MaxDistanceCheck;
}
hstd::ext::geometry_test::MaxDistanceCheck const& hstd::ext::geometry_test::GeometryCheck::getMaxDistanceCheck() const {
  return hstd::variant_get<14>(data);
}
hstd::ext::geometry_test::MaxDistanceCheck& hstd::ext::geometry_test::GeometryCheck::getMaxDistanceCheck() {
  return hstd::variant_get<14>(data);
}
bool hstd::ext::geometry_test::GeometryCheck::isDistanceCheck() const {
  return getKind() == Kind::DistanceCheck;
}
hstd::ext::geometry_test::DistanceCheck const& hstd::ext::geometry_test::GeometryCheck::getDistanceCheck() const {
  return hstd::variant_get<15>(data);
}
hstd::ext::geometry_test::DistanceCheck& hstd::ext::geometry_test::GeometryCheck::getDistanceCheck() {
  return hstd::variant_get<15>(data);
}
bool hstd::ext::geometry_test::GeometryCheck::isSameSizeCheck() const {
  return getKind() == Kind::SameSizeCheck;
}
hstd::ext::geometry_test::SameSizeCheck const& hstd::ext::geometry_test::GeometryCheck::getSameSizeCheck() const {
  return hstd::variant_get<16>(data);
}
hstd::ext::geometry_test::SameSizeCheck& hstd::ext::geometry_test::GeometryCheck::getSameSizeCheck() {
  return hstd::variant_get<16>(data);
}
bool hstd::ext::geometry_test::GeometryCheck::isSameWidthCheck() const {
  return getKind() == Kind::SameWidthCheck;
}
hstd::ext::geometry_test::SameWidthCheck const& hstd::ext::geometry_test::GeometryCheck::getSameWidthCheck() const {
  return hstd::variant_get<17>(data);
}
hstd::ext::geometry_test::SameWidthCheck& hstd::ext::geometry_test::GeometryCheck::getSameWidthCheck() {
  return hstd::variant_get<17>(data);
}
bool hstd::ext::geometry_test::GeometryCheck::isSameHeightCheck() const {
  return getKind() == Kind::SameHeightCheck;
}
hstd::ext::geometry_test::SameHeightCheck const& hstd::ext::geometry_test::GeometryCheck::getSameHeightCheck() const {
  return hstd::variant_get<18>(data);
}
hstd::ext::geometry_test::SameHeightCheck& hstd::ext::geometry_test::GeometryCheck::getSameHeightCheck() {
  return hstd::variant_get<18>(data);
}
bool hstd::ext::geometry_test::GeometryCheck::isEquidistantCheck() const {
  return getKind() == Kind::EquidistantCheck;
}
hstd::ext::geometry_test::EquidistantCheck const& hstd::ext::geometry_test::GeometryCheck::getEquidistantCheck() const {
  return hstd::variant_get<19>(data);
}
hstd::ext::geometry_test::EquidistantCheck& hstd::ext::geometry_test::GeometryCheck::getEquidistantCheck() {
  return hstd::variant_get<19>(data);
}
bool hstd::ext::geometry_test::GeometryCheck::isRelScalar() const {
  return getKind() == Kind::RelScalar;
}
hstd::ext::geometry_test::RelScalar const& hstd::ext::geometry_test::GeometryCheck::getRelScalar() const {
  return hstd::variant_get<20>(data);
}
hstd::ext::geometry_test::RelScalar& hstd::ext::geometry_test::GeometryCheck::getRelScalar() {
  return hstd::variant_get<20>(data);
}
hstd::ext::geometry_test::GeometryCheck::Kind hstd::ext::geometry_test::GeometryCheck::getKind(hstd::ext::geometry_test::GeometryCheck::Data const& __input) {
  return static_cast<hstd::ext::geometry_test::GeometryCheck::Kind>(__input.index());
}
hstd::ext::geometry_test::GeometryCheck::Kind hstd::ext::geometry_test::GeometryCheck::getKind() const {
  return getKind(data);
}
char const* hstd::ext::geometry_test::GeometryCheck::sub_variant_get_name() const {
  return "data";
}
hstd::ext::geometry_test::GeometryCheck::Data const& hstd::ext::geometry_test::GeometryCheck::sub_variant_get_data() const {
  return data;
}
hstd::ext::geometry_test::GeometryCheck::Kind hstd::ext::geometry_test::GeometryCheck::sub_variant_get_kind() const {
  return getKind();
}

void hstd::ext::geometry_test::__unidata_register_hstd_ext_geometry_test(hstd::ext::unidata::UnidataRegistrationGuard& guard) {
  hstd::ext::unidata::describe_named_type<hstd::ext::geometry_test::GeometryElement>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::geometry_test::GeometryElementRef::Ref::Shape>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::geometry_test::GeometryElementRef::Ref::Anchor>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::geometry_test::GeometryElementRef::Ref::BBox>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::geometry_test::GeometryElementRef::Ref::Interpolate>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::geometry_test::GeometryElementRef::Ref::PathExpression>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::geometry_test::GeometryElementRef::Ref::Measure>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::geometry_test::GeometryElementRef::Ref::Math>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::geometry_test::GeometryElementRef::Ref::ScalarLiteral>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::geometry_test::GeometryElementRef::Ref::PointLiteral>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::geometry_test::GeometryElementRef::Ref>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::geometry_test::GeometryElementRef>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::geometry_test::IntersectsCheck>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::geometry_test::LeftOfCheck>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::geometry_test::RightOfCheck>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::geometry_test::AboveCheck>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::geometry_test::BelowCheck>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::geometry_test::PartiallyAboveCheck>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::geometry_test::PartiallyBelowCheck>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::geometry_test::PartiallyLeftCheck>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::geometry_test::PartiallyRightCheck>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::geometry_test::FullyCoversCheck>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::geometry_test::PartiallyCoversCheck>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::geometry_test::AlignedHorizontallyCheck>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::geometry_test::AlignedVerticallyCheck>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::geometry_test::MinDistanceCheck>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::geometry_test::MaxDistanceCheck>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::geometry_test::DistanceCheck>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::geometry_test::SameSizeCheck>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::geometry_test::SameWidthCheck>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::geometry_test::SameHeightCheck>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::geometry_test::EquidistantCheck>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::geometry_test::RelScalar>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::geometry_test::GeometryCheck>(guard);
  hstd::ext::unidata::describe_named_type<hstd::ext::geometry_test::GeometryValidationSpec>(guard);
  hstd::ext::unidata::describe_enum<hstd::ext::geometry_test::GeometryDistanceCheck>(guard, "GeometryDistanceCheck");
  hstd::ext::unidata::describe_enum<hstd::ext::geometry_test::GeometryPointAnchor>(guard, "GeometryPointAnchor");
  hstd::ext::unidata::describe_enum<hstd::ext::geometry_test::GeometrySideAnchor>(guard, "GeometrySideAnchor");
  hstd::ext::unidata::describe_enum<hstd::ext::geometry_test::GeometryMeasureKind>(guard, "GeometryMeasureKind");
  hstd::ext::unidata::describe_enum<hstd::ext::geometry_test::GeometryMathOp>(guard, "GeometryMathOp");
  hstd::ext::unidata::describe_enum<hstd::ext::geometry_test::GeometryMathRel>(guard, "GeometryMathRel");
  hstd::ext::unidata::describe_enum<hstd::ext::geometry_test::GeometryElementRef::Ref::Kind>(guard, "Kind");
  hstd::ext::unidata::describe_enum<hstd::ext::geometry_test::GeometryCheck::Kind>(guard, "Kind");
  hstd::ext::unidata::describe_vec<hstd::ext::geometry_test::GeometryElement>(guard);
  hstd::ext::unidata::describe_variant<hstd::ext::geometry::Rect, hstd::ext::geometry::Point, hstd::ext::geometry::Path>(guard);
  hstd::ext::unidata::describe_variant<hstd::ext::geometry_test::GeometryPointAnchor, hstd::ext::geometry_test::GeometrySideAnchor>(guard);
  hstd::ext::unidata::describe_vec<hstd::ext::geometry_test::GeometryElementRef::Ref>(guard);
  hstd::ext::unidata::describe_wrapper_type<hstd::Opt<double>>(guard);
  hstd::ext::unidata::describe_variant<hstd::ext::geometry_test::GeometryElementRef::Ref::Shape, hstd::ext::geometry_test::GeometryElementRef::Ref::Anchor, hstd::ext::geometry_test::GeometryElementRef::Ref::BBox, hstd::ext::geometry_test::GeometryElementRef::Ref::Interpolate, hstd::ext::geometry_test::GeometryElementRef::Ref::PathExpression, hstd::ext::geometry_test::GeometryElementRef::Ref::Measure, hstd::ext::geometry_test::GeometryElementRef::Ref::Math, hstd::ext::geometry_test::GeometryElementRef::Ref::ScalarLiteral, hstd::ext::geometry_test::GeometryElementRef::Ref::PointLiteral>(guard);
  hstd::ext::unidata::describe_vec<hstd::ext::geometry_test::GeometryElementRef>(guard);
  hstd::ext::unidata::describe_variant<hstd::ext::geometry_test::IntersectsCheck, hstd::ext::geometry_test::LeftOfCheck, hstd::ext::geometry_test::RightOfCheck, hstd::ext::geometry_test::AboveCheck, hstd::ext::geometry_test::BelowCheck, hstd::ext::geometry_test::PartiallyAboveCheck, hstd::ext::geometry_test::PartiallyBelowCheck, hstd::ext::geometry_test::PartiallyLeftCheck, hstd::ext::geometry_test::PartiallyRightCheck, hstd::ext::geometry_test::FullyCoversCheck, hstd::ext::geometry_test::PartiallyCoversCheck, hstd::ext::geometry_test::AlignedHorizontallyCheck, hstd::ext::geometry_test::AlignedVerticallyCheck, hstd::ext::geometry_test::MinDistanceCheck, hstd::ext::geometry_test::MaxDistanceCheck, hstd::ext::geometry_test::DistanceCheck, hstd::ext::geometry_test::SameSizeCheck, hstd::ext::geometry_test::SameWidthCheck, hstd::ext::geometry_test::SameHeightCheck, hstd::ext::geometry_test::EquidistantCheck, hstd::ext::geometry_test::RelScalar>(guard);
  hstd::ext::unidata::describe_vec<hstd::ext::geometry_test::GeometryCheck>(guard);
  {
    using T = hstd::ext::geometry_test::GeometryElement;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::id>(factory, "id", 0);
    hstd::ext::unidata::describe_field<T, &T::shape>(factory, "shape", 1);
  }
  {
    using T = hstd::ext::geometry_test::GeometryElementRef::Ref::Shape;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::id>(factory, "id", 0);
  }
  {
    using T = hstd::ext::geometry_test::GeometryElementRef::Ref::Anchor;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::point>(factory, "point", 0);
    hstd::ext::unidata::describe_field<T, &T::ref>(factory, "ref", 1);
  }
  {
    using T = hstd::ext::geometry_test::GeometryElementRef::Ref::BBox;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::refs>(factory, "refs", 0);
  }
  {
    using T = hstd::ext::geometry_test::GeometryElementRef::Ref::Interpolate;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::start>(factory, "start", 0);
    hstd::ext::unidata::describe_field<T, &T::end>(factory, "end", 1);
    hstd::ext::unidata::describe_field<T, &T::bias>(factory, "bias", 2);
  }
  {
    using T = hstd::ext::geometry_test::GeometryElementRef::Ref::PathExpression;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::points>(factory, "points", 0);
  }
  {
    using T = hstd::ext::geometry_test::GeometryElementRef::Ref::Measure;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::kind>(factory, "kind", 0);
    hstd::ext::unidata::describe_field<T, &T::ref>(factory, "ref", 1);
  }
  {
    using T = hstd::ext::geometry_test::GeometryElementRef::Ref::Math;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::lhs>(factory, "lhs", 0);
    hstd::ext::unidata::describe_field<T, &T::rhs>(factory, "rhs", 1);
    hstd::ext::unidata::describe_field<T, &T::op>(factory, "op", 2);
  }
  {
    using T = hstd::ext::geometry_test::GeometryElementRef::Ref::ScalarLiteral;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::value>(factory, "value", 0);
  }
  {
    using T = hstd::ext::geometry_test::GeometryElementRef::Ref::PointLiteral;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::x>(factory, "x", 0);
    hstd::ext::unidata::describe_field<T, &T::y>(factory, "y", 1);
  }
  {
    using T = hstd::ext::geometry_test::GeometryElementRef::Ref;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::data>(factory, "data", 0);
  }
  {
    using T = hstd::ext::geometry_test::GeometryElementRef;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::expr>(factory, "expr", 0);
  }
  {
    using T = hstd::ext::geometry_test::IntersectsCheck;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::first>(factory, "first", 0);
    hstd::ext::unidata::describe_field<T, &T::second>(factory, "second", 1);
  }
  {
    using T = hstd::ext::geometry_test::LeftOfCheck;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::stationary>(factory, "stationary", 0);
    hstd::ext::unidata::describe_field<T, &T::relative>(factory, "relative", 1);
    hstd::ext::unidata::describe_field<T, &T::rtol>(factory, "rtol", 2);
    hstd::ext::unidata::describe_field<T, &T::atol>(factory, "atol", 3);
  }
  {
    using T = hstd::ext::geometry_test::RightOfCheck;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::stationary>(factory, "stationary", 0);
    hstd::ext::unidata::describe_field<T, &T::relative>(factory, "relative", 1);
    hstd::ext::unidata::describe_field<T, &T::rtol>(factory, "rtol", 2);
    hstd::ext::unidata::describe_field<T, &T::atol>(factory, "atol", 3);
  }
  {
    using T = hstd::ext::geometry_test::AboveCheck;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::stationary>(factory, "stationary", 0);
    hstd::ext::unidata::describe_field<T, &T::relative>(factory, "relative", 1);
    hstd::ext::unidata::describe_field<T, &T::rtol>(factory, "rtol", 2);
    hstd::ext::unidata::describe_field<T, &T::atol>(factory, "atol", 3);
  }
  {
    using T = hstd::ext::geometry_test::BelowCheck;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::stationary>(factory, "stationary", 0);
    hstd::ext::unidata::describe_field<T, &T::relative>(factory, "relative", 1);
    hstd::ext::unidata::describe_field<T, &T::rtol>(factory, "rtol", 2);
    hstd::ext::unidata::describe_field<T, &T::atol>(factory, "atol", 3);
  }
  {
    using T = hstd::ext::geometry_test::PartiallyAboveCheck;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::stationary>(factory, "stationary", 0);
    hstd::ext::unidata::describe_field<T, &T::relative>(factory, "relative", 1);
    hstd::ext::unidata::describe_field<T, &T::max_under_percent>(factory, "max_under_percent", 2);
    hstd::ext::unidata::describe_field<T, &T::rtol>(factory, "rtol", 3);
    hstd::ext::unidata::describe_field<T, &T::atol>(factory, "atol", 4);
  }
  {
    using T = hstd::ext::geometry_test::PartiallyBelowCheck;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::stationary>(factory, "stationary", 0);
    hstd::ext::unidata::describe_field<T, &T::relative>(factory, "relative", 1);
    hstd::ext::unidata::describe_field<T, &T::max_over_percent>(factory, "max_over_percent", 2);
    hstd::ext::unidata::describe_field<T, &T::rtol>(factory, "rtol", 3);
    hstd::ext::unidata::describe_field<T, &T::atol>(factory, "atol", 4);
  }
  {
    using T = hstd::ext::geometry_test::PartiallyLeftCheck;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::stationary>(factory, "stationary", 0);
    hstd::ext::unidata::describe_field<T, &T::relative>(factory, "relative", 1);
    hstd::ext::unidata::describe_field<T, &T::max_over_percent>(factory, "max_over_percent", 2);
    hstd::ext::unidata::describe_field<T, &T::rtol>(factory, "rtol", 3);
    hstd::ext::unidata::describe_field<T, &T::atol>(factory, "atol", 4);
  }
  {
    using T = hstd::ext::geometry_test::PartiallyRightCheck;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::stationary>(factory, "stationary", 0);
    hstd::ext::unidata::describe_field<T, &T::relative>(factory, "relative", 1);
    hstd::ext::unidata::describe_field<T, &T::max_over_percent>(factory, "max_over_percent", 2);
    hstd::ext::unidata::describe_field<T, &T::rtol>(factory, "rtol", 3);
    hstd::ext::unidata::describe_field<T, &T::atol>(factory, "atol", 4);
  }
  {
    using T = hstd::ext::geometry_test::FullyCoversCheck;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::main>(factory, "main", 0);
    hstd::ext::unidata::describe_field<T, &T::nested>(factory, "nested", 1);
    hstd::ext::unidata::describe_field<T, &T::rtol>(factory, "rtol", 2);
    hstd::ext::unidata::describe_field<T, &T::atol>(factory, "atol", 3);
  }
  {
    using T = hstd::ext::geometry_test::PartiallyCoversCheck;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::main>(factory, "main", 0);
    hstd::ext::unidata::describe_field<T, &T::nested>(factory, "nested", 1);
    hstd::ext::unidata::describe_field<T, &T::overlap_percent>(factory, "overlap_percent", 2);
    hstd::ext::unidata::describe_field<T, &T::rtol>(factory, "rtol", 3);
    hstd::ext::unidata::describe_field<T, &T::atol>(factory, "atol", 4);
  }
  {
    using T = hstd::ext::geometry_test::AlignedHorizontallyCheck;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::first>(factory, "first", 0);
    hstd::ext::unidata::describe_field<T, &T::second>(factory, "second", 1);
    hstd::ext::unidata::describe_field<T, &T::tolerance>(factory, "tolerance", 2);
    hstd::ext::unidata::describe_field<T, &T::rtol>(factory, "rtol", 3);
    hstd::ext::unidata::describe_field<T, &T::atol>(factory, "atol", 4);
  }
  {
    using T = hstd::ext::geometry_test::AlignedVerticallyCheck;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::first>(factory, "first", 0);
    hstd::ext::unidata::describe_field<T, &T::second>(factory, "second", 1);
    hstd::ext::unidata::describe_field<T, &T::tolerance>(factory, "tolerance", 2);
    hstd::ext::unidata::describe_field<T, &T::rtol>(factory, "rtol", 3);
    hstd::ext::unidata::describe_field<T, &T::atol>(factory, "atol", 4);
  }
  {
    using T = hstd::ext::geometry_test::MinDistanceCheck;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::first>(factory, "first", 0);
    hstd::ext::unidata::describe_field<T, &T::second>(factory, "second", 1);
    hstd::ext::unidata::describe_field<T, &T::min_distance>(factory, "min_distance", 2);
    hstd::ext::unidata::describe_field<T, &T::distance_check>(factory, "distance_check", 3);
    hstd::ext::unidata::describe_field<T, &T::rtol>(factory, "rtol", 4);
    hstd::ext::unidata::describe_field<T, &T::atol>(factory, "atol", 5);
  }
  {
    using T = hstd::ext::geometry_test::MaxDistanceCheck;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::first>(factory, "first", 0);
    hstd::ext::unidata::describe_field<T, &T::second>(factory, "second", 1);
    hstd::ext::unidata::describe_field<T, &T::max_distance>(factory, "max_distance", 2);
    hstd::ext::unidata::describe_field<T, &T::distance_check>(factory, "distance_check", 3);
    hstd::ext::unidata::describe_field<T, &T::rtol>(factory, "rtol", 4);
    hstd::ext::unidata::describe_field<T, &T::atol>(factory, "atol", 5);
  }
  {
    using T = hstd::ext::geometry_test::DistanceCheck;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::first>(factory, "first", 0);
    hstd::ext::unidata::describe_field<T, &T::second>(factory, "second", 1);
    hstd::ext::unidata::describe_field<T, &T::distance>(factory, "distance", 2);
    hstd::ext::unidata::describe_field<T, &T::distance_check>(factory, "distance_check", 3);
    hstd::ext::unidata::describe_field<T, &T::rtol>(factory, "rtol", 4);
    hstd::ext::unidata::describe_field<T, &T::atol>(factory, "atol", 5);
  }
  {
    using T = hstd::ext::geometry_test::SameSizeCheck;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::first>(factory, "first", 0);
    hstd::ext::unidata::describe_field<T, &T::second>(factory, "second", 1);
    hstd::ext::unidata::describe_field<T, &T::tolerance>(factory, "tolerance", 2);
    hstd::ext::unidata::describe_field<T, &T::rtol>(factory, "rtol", 3);
    hstd::ext::unidata::describe_field<T, &T::atol>(factory, "atol", 4);
  }
  {
    using T = hstd::ext::geometry_test::SameWidthCheck;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::first>(factory, "first", 0);
    hstd::ext::unidata::describe_field<T, &T::second>(factory, "second", 1);
    hstd::ext::unidata::describe_field<T, &T::tolerance>(factory, "tolerance", 2);
    hstd::ext::unidata::describe_field<T, &T::rtol>(factory, "rtol", 3);
    hstd::ext::unidata::describe_field<T, &T::atol>(factory, "atol", 4);
  }
  {
    using T = hstd::ext::geometry_test::SameHeightCheck;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::first>(factory, "first", 0);
    hstd::ext::unidata::describe_field<T, &T::second>(factory, "second", 1);
    hstd::ext::unidata::describe_field<T, &T::tolerance>(factory, "tolerance", 2);
    hstd::ext::unidata::describe_field<T, &T::rtol>(factory, "rtol", 3);
    hstd::ext::unidata::describe_field<T, &T::atol>(factory, "atol", 4);
  }
  {
    using T = hstd::ext::geometry_test::EquidistantCheck;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::elements>(factory, "elements", 0);
    hstd::ext::unidata::describe_field<T, &T::tolerance>(factory, "tolerance", 1);
  }
  {
    using T = hstd::ext::geometry_test::RelScalar;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::lhs>(factory, "lhs", 0);
    hstd::ext::unidata::describe_field<T, &T::rhs>(factory, "rhs", 1);
    hstd::ext::unidata::describe_field<T, &T::rel>(factory, "rel", 2);
    hstd::ext::unidata::describe_field<T, &T::rtol>(factory, "rtol", 3);
    hstd::ext::unidata::describe_field<T, &T::atol>(factory, "atol", 4);
  }
  {
    using T = hstd::ext::geometry_test::GeometryCheck;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::id>(factory, "id", 0);
    hstd::ext::unidata::describe_field<T, &T::data>(factory, "data", 1);
  }
  {
    using T = hstd::ext::geometry_test::GeometryValidationSpec;
    auto factory = hstd::ext::unidata::describe_named_type<T>(guard);
    hstd::ext::unidata::describe_field<T, &T::elements>(factory, "elements", 0);
    hstd::ext::unidata::describe_field<T, &T::checks>(factory, "checks", 1);
  }
}

/* clang-format on */
