/* clang-format off */
#pragma once
#include <hstd_cpp_lib/system/basic_templates.hpp>
#include <hstd_cpp_lib/system/reflection.hpp>
#include <hstd_cpp_lib/geometry/hstd_geometry.hpp>
#include <hstd_cpp_lib/proto_serde/hstd_unidata_ops.hpp>
#include <boost/variant/recursive_wrapper.hpp>
namespace hstd::ext::geometry_test {
enum class GeometryDistanceCheck : short int { DISTANCE_BOTH, DISTANCE_X_ONLY, DISTANCE_Y_ONLY, };
BOOST_DESCRIBE_ENUM_BEGIN(hstd::ext::geometry_test::GeometryDistanceCheck)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::geometry_test::GeometryDistanceCheck, DISTANCE_BOTH)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::geometry_test::GeometryDistanceCheck, DISTANCE_X_ONLY)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::geometry_test::GeometryDistanceCheck, DISTANCE_Y_ONLY)
BOOST_DESCRIBE_ENUM_END(hstd::ext::geometry_test::GeometryDistanceCheck)
enum class GeometryPointAnchor : short int { POINT_ANCHOR_UPPER_LEFT, POINT_ANCHOR_UPPER_CENTER, POINT_ANCHOR_UPPER_RIGHT, POINT_ANCHOR_CENTER_LEFT, POINT_ANCHOR_CENTER, POINT_ANCHOR_CENTER_RIGHT, POINT_ANCHOR_LOWER_LEFT, POINT_ANCHOR_LOWER_CENTER, POINT_ANCHOR_LOWER_RIGHT, };
BOOST_DESCRIBE_ENUM_BEGIN(hstd::ext::geometry_test::GeometryPointAnchor)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::geometry_test::GeometryPointAnchor, POINT_ANCHOR_UPPER_LEFT)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::geometry_test::GeometryPointAnchor, POINT_ANCHOR_UPPER_CENTER)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::geometry_test::GeometryPointAnchor, POINT_ANCHOR_UPPER_RIGHT)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::geometry_test::GeometryPointAnchor, POINT_ANCHOR_CENTER_LEFT)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::geometry_test::GeometryPointAnchor, POINT_ANCHOR_CENTER)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::geometry_test::GeometryPointAnchor, POINT_ANCHOR_CENTER_RIGHT)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::geometry_test::GeometryPointAnchor, POINT_ANCHOR_LOWER_LEFT)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::geometry_test::GeometryPointAnchor, POINT_ANCHOR_LOWER_CENTER)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::geometry_test::GeometryPointAnchor, POINT_ANCHOR_LOWER_RIGHT)
BOOST_DESCRIBE_ENUM_END(hstd::ext::geometry_test::GeometryPointAnchor)
enum class GeometrySideAnchor : short int { SIDE_ANCHOR_UPPER, SIDE_ANCHOR_RIGHT, SIDE_ANCHOR_LOWER, SIDE_ANCHOR_LEFT, };
BOOST_DESCRIBE_ENUM_BEGIN(hstd::ext::geometry_test::GeometrySideAnchor)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::geometry_test::GeometrySideAnchor, SIDE_ANCHOR_UPPER)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::geometry_test::GeometrySideAnchor, SIDE_ANCHOR_RIGHT)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::geometry_test::GeometrySideAnchor, SIDE_ANCHOR_LOWER)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::geometry_test::GeometrySideAnchor, SIDE_ANCHOR_LEFT)
BOOST_DESCRIBE_ENUM_END(hstd::ext::geometry_test::GeometrySideAnchor)
enum class GeometryMeasureKind : short int { MEASURE_MIN_X, MEASURE_MAX_X, MEASURE_MIN_Y, MEASURE_MAX_Y, MEASURE_LENGTH, MEASURE_AREA, MEASURE_WIDTH, MEASURE_HEIGHT, };
BOOST_DESCRIBE_ENUM_BEGIN(hstd::ext::geometry_test::GeometryMeasureKind)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::geometry_test::GeometryMeasureKind, MEASURE_MIN_X)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::geometry_test::GeometryMeasureKind, MEASURE_MAX_X)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::geometry_test::GeometryMeasureKind, MEASURE_MIN_Y)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::geometry_test::GeometryMeasureKind, MEASURE_MAX_Y)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::geometry_test::GeometryMeasureKind, MEASURE_LENGTH)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::geometry_test::GeometryMeasureKind, MEASURE_AREA)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::geometry_test::GeometryMeasureKind, MEASURE_WIDTH)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::geometry_test::GeometryMeasureKind, MEASURE_HEIGHT)
BOOST_DESCRIBE_ENUM_END(hstd::ext::geometry_test::GeometryMeasureKind)
enum class GeometryMathOp : short int { MATH_ADD, MATH_SUB, MATH_MUL, MATH_DIV, };
BOOST_DESCRIBE_ENUM_BEGIN(hstd::ext::geometry_test::GeometryMathOp)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::geometry_test::GeometryMathOp, MATH_ADD)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::geometry_test::GeometryMathOp, MATH_SUB)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::geometry_test::GeometryMathOp, MATH_MUL)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::geometry_test::GeometryMathOp, MATH_DIV)
BOOST_DESCRIBE_ENUM_END(hstd::ext::geometry_test::GeometryMathOp)
enum class GeometryMathRel : short int { MATH_EQ, MATH_LESS_OR_EQUAL, MATH_LESS, MATH_GREATER_OR_EQUAL, MATH_GREATER, };
BOOST_DESCRIBE_ENUM_BEGIN(hstd::ext::geometry_test::GeometryMathRel)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::geometry_test::GeometryMathRel, MATH_EQ)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::geometry_test::GeometryMathRel, MATH_LESS_OR_EQUAL)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::geometry_test::GeometryMathRel, MATH_LESS)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::geometry_test::GeometryMathRel, MATH_GREATER_OR_EQUAL)
  BOOST_DESCRIBE_ENUM_ENTRY(hstd::ext::geometry_test::GeometryMathRel, MATH_GREATER)
BOOST_DESCRIBE_ENUM_END(hstd::ext::geometry_test::GeometryMathRel)
struct GeometryElement {
  BOOST_DESCRIBE_CLASS(GeometryElement, (), (), (), (id, shape));
  static constexpr std::string_view const unidata_id = "GeometryElement";
  hstd::Str id;
  std::variant<hstd::ext::geometry::Rect, hstd::ext::geometry::Point, hstd::ext::geometry::Path> shape;
  static hstd::ext::unidata::VerifyResult __check_id_id_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

struct GeometryElementRef {
  struct Ref {
    struct Shape {
      BOOST_DESCRIBE_CLASS(Shape, (), (), (), (id));
      static constexpr std::string_view const unidata_id = "GeometryElementRef::Ref::Shape";
      hstd::Str id;
      static hstd::ext::unidata::VerifyResult __check_id_id_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
      static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
    };

    struct Anchor {
      BOOST_DESCRIBE_CLASS(Anchor, (), (), (), (point, ref));
      static constexpr std::string_view const unidata_id = "GeometryElementRef::Ref::Anchor";
      std::variant<hstd::ext::geometry_test::GeometryPointAnchor, hstd::ext::geometry_test::GeometrySideAnchor> point;
      boost::recursive_wrapper<hstd::ext::geometry_test::GeometryElementRef::Ref> ref;
    };

    struct BBox {
      BOOST_DESCRIBE_CLASS(BBox, (), (), (), (refs));
      static constexpr std::string_view const unidata_id = "GeometryElementRef::Ref::BBox";
      hstd::Vec<hstd::ext::geometry_test::GeometryElementRef::Ref> refs;
      static hstd::ext::unidata::VerifyResult __check_refs_refs_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
      static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
    };

    struct Interpolate {
      BOOST_DESCRIBE_CLASS(Interpolate, (), (), (), (start, end, bias));
      static constexpr std::string_view const unidata_id = "GeometryElementRef::Ref::Interpolate";
      boost::recursive_wrapper<hstd::ext::geometry_test::GeometryElementRef::Ref> start;
      boost::recursive_wrapper<hstd::ext::geometry_test::GeometryElementRef::Ref> end;
      hstd::Opt<double> bias;
      static hstd::ext::unidata::VerifyResult __check_bias_bias_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
      static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
    };

    struct PathExpression {
      BOOST_DESCRIBE_CLASS(PathExpression, (), (), (), (points));
      static constexpr std::string_view const unidata_id = "GeometryElementRef::Ref::PathExpression";
      hstd::Vec<hstd::ext::geometry_test::GeometryElementRef::Ref> points;
      static hstd::ext::unidata::VerifyResult __check_points_points_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
      static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
    };

    struct Measure {
      BOOST_DESCRIBE_CLASS(Measure, (), (), (), (kind, ref));
      static constexpr std::string_view const unidata_id = "GeometryElementRef::Ref::Measure";
      hstd::ext::geometry_test::GeometryMeasureKind kind;
      boost::recursive_wrapper<hstd::ext::geometry_test::GeometryElementRef::Ref> ref;
    };

    struct Math {
      BOOST_DESCRIBE_CLASS(Math, (), (), (), (lhs, rhs, op));
      static constexpr std::string_view const unidata_id = "GeometryElementRef::Ref::Math";
      boost::recursive_wrapper<hstd::ext::geometry_test::GeometryElementRef::Ref> lhs;
      boost::recursive_wrapper<hstd::ext::geometry_test::GeometryElementRef::Ref> rhs;
      hstd::ext::geometry_test::GeometryMathOp op;
    };

    struct ScalarLiteral {
      BOOST_DESCRIBE_CLASS(ScalarLiteral, (), (), (), (value));
      static constexpr std::string_view const unidata_id = "GeometryElementRef::Ref::ScalarLiteral";
      double value;
    };

    struct PointLiteral {
      BOOST_DESCRIBE_CLASS(PointLiteral, (), (), (), (x, y));
      static constexpr std::string_view const unidata_id = "GeometryElementRef::Ref::PointLiteral";
      double x;
      double y;
    };

    enum class Kind : short int { Shape, Anchor, BBox, Interpolate, PathExpression, Measure, Math, ScalarLiteral, PointLiteral, };
    BOOST_DESCRIBE_NESTED_ENUM(Kind, Shape, Anchor, BBox, Interpolate, PathExpression, Measure, Math, ScalarLiteral, PointLiteral)
    using Data = std::variant<hstd::ext::geometry_test::GeometryElementRef::Ref::Shape, hstd::ext::geometry_test::GeometryElementRef::Ref::Anchor, hstd::ext::geometry_test::GeometryElementRef::Ref::BBox, hstd::ext::geometry_test::GeometryElementRef::Ref::Interpolate, hstd::ext::geometry_test::GeometryElementRef::Ref::PathExpression, hstd::ext::geometry_test::GeometryElementRef::Ref::Measure, hstd::ext::geometry_test::GeometryElementRef::Ref::Math, hstd::ext::geometry_test::GeometryElementRef::Ref::ScalarLiteral, hstd::ext::geometry_test::GeometryElementRef::Ref::PointLiteral>;
    using variant_enum_type = hstd::ext::geometry_test::GeometryElementRef::Ref::Kind;
    using variant_data_type = hstd::ext::geometry_test::GeometryElementRef::Ref::Data;
    BOOST_DESCRIBE_CLASS(Ref, (), (), (), (data));
    static constexpr std::string_view const unidata_id = "GeometryElementRef::Ref";
    hstd::ext::geometry_test::GeometryElementRef::Ref::Data data = Data{};
    bool isShape() const;
    hstd::ext::geometry_test::GeometryElementRef::Ref::Shape const& getShape() const;
    hstd::ext::geometry_test::GeometryElementRef::Ref::Shape& getShape();
    bool isAnchor() const;
    hstd::ext::geometry_test::GeometryElementRef::Ref::Anchor const& getAnchor() const;
    hstd::ext::geometry_test::GeometryElementRef::Ref::Anchor& getAnchor();
    bool isBBox() const;
    hstd::ext::geometry_test::GeometryElementRef::Ref::BBox const& getBBox() const;
    hstd::ext::geometry_test::GeometryElementRef::Ref::BBox& getBBox();
    bool isInterpolate() const;
    hstd::ext::geometry_test::GeometryElementRef::Ref::Interpolate const& getInterpolate() const;
    hstd::ext::geometry_test::GeometryElementRef::Ref::Interpolate& getInterpolate();
    bool isPathExpression() const;
    hstd::ext::geometry_test::GeometryElementRef::Ref::PathExpression const& getPathExpression() const;
    hstd::ext::geometry_test::GeometryElementRef::Ref::PathExpression& getPathExpression();
    bool isMeasure() const;
    hstd::ext::geometry_test::GeometryElementRef::Ref::Measure const& getMeasure() const;
    hstd::ext::geometry_test::GeometryElementRef::Ref::Measure& getMeasure();
    bool isMath() const;
    hstd::ext::geometry_test::GeometryElementRef::Ref::Math const& getMath() const;
    hstd::ext::geometry_test::GeometryElementRef::Ref::Math& getMath();
    bool isScalarLiteral() const;
    hstd::ext::geometry_test::GeometryElementRef::Ref::ScalarLiteral const& getScalarLiteral() const;
    hstd::ext::geometry_test::GeometryElementRef::Ref::ScalarLiteral& getScalarLiteral();
    bool isPointLiteral() const;
    hstd::ext::geometry_test::GeometryElementRef::Ref::PointLiteral const& getPointLiteral() const;
    hstd::ext::geometry_test::GeometryElementRef::Ref::PointLiteral& getPointLiteral();
    static hstd::ext::geometry_test::GeometryElementRef::Ref::Kind getKind(hstd::ext::geometry_test::GeometryElementRef::Ref::Data const& __input);
    hstd::ext::geometry_test::GeometryElementRef::Ref::Kind getKind() const;
    char const* sub_variant_get_name() const;
    hstd::ext::geometry_test::GeometryElementRef::Ref::Data const& sub_variant_get_data() const;
    hstd::ext::geometry_test::GeometryElementRef::Ref::Kind sub_variant_get_kind() const;
  };

  BOOST_DESCRIBE_CLASS(GeometryElementRef, (), (), (), (expr));
  static constexpr std::string_view const unidata_id = "GeometryElementRef";
  hstd::ext::geometry_test::GeometryElementRef::Ref expr;
};

struct IntersectsCheck {
  BOOST_DESCRIBE_CLASS(IntersectsCheck, (), (), (), (first, second));
  static constexpr std::string_view const unidata_id = "IntersectsCheck";
  hstd::ext::geometry_test::GeometryElementRef first;
  hstd::ext::geometry_test::GeometryElementRef second;
};

struct LeftOfCheck {
  BOOST_DESCRIBE_CLASS(LeftOfCheck, (), (), (), (stationary, relative, rtol, atol));
  static constexpr std::string_view const unidata_id = "LeftOfCheck";
  hstd::ext::geometry_test::GeometryElementRef stationary;
  hstd::ext::geometry_test::GeometryElementRef relative;
  hstd::Opt<double> rtol;
  hstd::Opt<double> atol;
  static hstd::ext::unidata::VerifyResult __check_rtol_rtol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_atol_atol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

struct RightOfCheck {
  BOOST_DESCRIBE_CLASS(RightOfCheck, (), (), (), (stationary, relative, rtol, atol));
  static constexpr std::string_view const unidata_id = "RightOfCheck";
  hstd::ext::geometry_test::GeometryElementRef stationary;
  hstd::ext::geometry_test::GeometryElementRef relative;
  hstd::Opt<double> rtol;
  hstd::Opt<double> atol;
  static hstd::ext::unidata::VerifyResult __check_rtol_rtol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_atol_atol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

struct AboveCheck {
  BOOST_DESCRIBE_CLASS(AboveCheck, (), (), (), (stationary, relative, rtol, atol));
  static constexpr std::string_view const unidata_id = "AboveCheck";
  hstd::ext::geometry_test::GeometryElementRef stationary;
  hstd::ext::geometry_test::GeometryElementRef relative;
  hstd::Opt<double> rtol;
  hstd::Opt<double> atol;
  static hstd::ext::unidata::VerifyResult __check_rtol_rtol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_atol_atol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

struct BelowCheck {
  BOOST_DESCRIBE_CLASS(BelowCheck, (), (), (), (stationary, relative, rtol, atol));
  static constexpr std::string_view const unidata_id = "BelowCheck";
  hstd::ext::geometry_test::GeometryElementRef stationary;
  hstd::ext::geometry_test::GeometryElementRef relative;
  hstd::Opt<double> rtol;
  hstd::Opt<double> atol;
  static hstd::ext::unidata::VerifyResult __check_rtol_rtol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_atol_atol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

struct PartiallyAboveCheck {
  BOOST_DESCRIBE_CLASS(PartiallyAboveCheck, (), (), (), (stationary, relative, max_under_percent, rtol, atol));
  static constexpr std::string_view const unidata_id = "PartiallyAboveCheck";
  hstd::ext::geometry_test::GeometryElementRef stationary;
  hstd::ext::geometry_test::GeometryElementRef relative;
  double max_under_percent;
  hstd::Opt<double> rtol;
  hstd::Opt<double> atol;
  static hstd::ext::unidata::VerifyResult __check_max_under_percent_max_under_percent_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_rtol_rtol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_atol_atol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

struct PartiallyBelowCheck {
  BOOST_DESCRIBE_CLASS(PartiallyBelowCheck, (), (), (), (stationary, relative, max_over_percent, rtol, atol));
  static constexpr std::string_view const unidata_id = "PartiallyBelowCheck";
  hstd::ext::geometry_test::GeometryElementRef stationary;
  hstd::ext::geometry_test::GeometryElementRef relative;
  double max_over_percent;
  hstd::Opt<double> rtol;
  hstd::Opt<double> atol;
  static hstd::ext::unidata::VerifyResult __check_max_over_percent_max_over_percent_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_rtol_rtol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_atol_atol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

struct PartiallyLeftCheck {
  BOOST_DESCRIBE_CLASS(PartiallyLeftCheck, (), (), (), (stationary, relative, max_over_percent, rtol, atol));
  static constexpr std::string_view const unidata_id = "PartiallyLeftCheck";
  hstd::ext::geometry_test::GeometryElementRef stationary;
  hstd::ext::geometry_test::GeometryElementRef relative;
  double max_over_percent;
  hstd::Opt<double> rtol;
  hstd::Opt<double> atol;
  static hstd::ext::unidata::VerifyResult __check_max_over_percent_max_over_percent_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_rtol_rtol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_atol_atol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

struct PartiallyRightCheck {
  BOOST_DESCRIBE_CLASS(PartiallyRightCheck, (), (), (), (stationary, relative, max_over_percent, rtol, atol));
  static constexpr std::string_view const unidata_id = "PartiallyRightCheck";
  hstd::ext::geometry_test::GeometryElementRef stationary;
  hstd::ext::geometry_test::GeometryElementRef relative;
  double max_over_percent;
  hstd::Opt<double> rtol;
  hstd::Opt<double> atol;
  static hstd::ext::unidata::VerifyResult __check_max_over_percent_max_over_percent_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_rtol_rtol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_atol_atol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

struct FullyCoversCheck {
  BOOST_DESCRIBE_CLASS(FullyCoversCheck, (), (), (), (main, nested, rtol, atol));
  static constexpr std::string_view const unidata_id = "FullyCoversCheck";
  hstd::ext::geometry_test::GeometryElementRef main;
  hstd::ext::geometry_test::GeometryElementRef nested;
  hstd::Opt<double> rtol;
  hstd::Opt<double> atol;
  static hstd::ext::unidata::VerifyResult __check_rtol_rtol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_atol_atol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

struct PartiallyCoversCheck {
  BOOST_DESCRIBE_CLASS(PartiallyCoversCheck, (), (), (), (main, nested, overlap_percent, rtol, atol));
  static constexpr std::string_view const unidata_id = "PartiallyCoversCheck";
  hstd::ext::geometry_test::GeometryElementRef main;
  hstd::ext::geometry_test::GeometryElementRef nested;
  double overlap_percent;
  hstd::Opt<double> rtol;
  hstd::Opt<double> atol;
  static hstd::ext::unidata::VerifyResult __check_overlap_percent_overlap_percent_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_rtol_rtol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_atol_atol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

struct AlignedHorizontallyCheck {
  BOOST_DESCRIBE_CLASS(AlignedHorizontallyCheck, (), (), (), (first, second, tolerance, rtol, atol));
  static constexpr std::string_view const unidata_id = "AlignedHorizontallyCheck";
  hstd::ext::geometry_test::GeometryElementRef first;
  hstd::ext::geometry_test::GeometryElementRef second;
  hstd::Opt<double> tolerance;
  hstd::Opt<double> rtol;
  hstd::Opt<double> atol;
  static hstd::ext::unidata::VerifyResult __check_tolerance_tolerance_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_rtol_rtol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_atol_atol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

struct AlignedVerticallyCheck {
  BOOST_DESCRIBE_CLASS(AlignedVerticallyCheck, (), (), (), (first, second, tolerance, rtol, atol));
  static constexpr std::string_view const unidata_id = "AlignedVerticallyCheck";
  hstd::ext::geometry_test::GeometryElementRef first;
  hstd::ext::geometry_test::GeometryElementRef second;
  hstd::Opt<double> tolerance;
  hstd::Opt<double> rtol;
  hstd::Opt<double> atol;
  static hstd::ext::unidata::VerifyResult __check_tolerance_tolerance_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_rtol_rtol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_atol_atol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

struct MinDistanceCheck {
  BOOST_DESCRIBE_CLASS(MinDistanceCheck, (), (), (), (first
                                                      , second
                                                      , min_distance
                                                      , distance_check
                                                      , rtol
                                                      , atol));
  static constexpr std::string_view const unidata_id = "MinDistanceCheck";
  hstd::ext::geometry_test::GeometryElementRef first;
  hstd::ext::geometry_test::GeometryElementRef second;
  double min_distance;
  hstd::ext::geometry_test::GeometryDistanceCheck distance_check;
  hstd::Opt<double> rtol;
  hstd::Opt<double> atol;
  static hstd::ext::unidata::VerifyResult __check_min_distance_min_distance_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_rtol_rtol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_atol_atol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

struct MaxDistanceCheck {
  BOOST_DESCRIBE_CLASS(MaxDistanceCheck, (), (), (), (first
                                                      , second
                                                      , max_distance
                                                      , distance_check
                                                      , rtol
                                                      , atol));
  static constexpr std::string_view const unidata_id = "MaxDistanceCheck";
  hstd::ext::geometry_test::GeometryElementRef first;
  hstd::ext::geometry_test::GeometryElementRef second;
  double max_distance;
  hstd::ext::geometry_test::GeometryDistanceCheck distance_check;
  hstd::Opt<double> rtol;
  hstd::Opt<double> atol;
  static hstd::ext::unidata::VerifyResult __check_max_distance_max_distance_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_rtol_rtol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_atol_atol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

struct DistanceCheck {
  BOOST_DESCRIBE_CLASS(DistanceCheck, (), (), (), (first
                                                   , second
                                                   , distance
                                                   , distance_check
                                                   , rtol
                                                   , atol));
  static constexpr std::string_view const unidata_id = "DistanceCheck";
  hstd::ext::geometry_test::GeometryElementRef first;
  hstd::ext::geometry_test::GeometryElementRef second;
  double distance;
  hstd::ext::geometry_test::GeometryDistanceCheck distance_check;
  hstd::Opt<double> rtol;
  hstd::Opt<double> atol;
  static hstd::ext::unidata::VerifyResult __check_distance_distance_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_rtol_rtol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_atol_atol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

struct SameSizeCheck {
  BOOST_DESCRIBE_CLASS(SameSizeCheck, (), (), (), (first, second, tolerance, rtol, atol));
  static constexpr std::string_view const unidata_id = "SameSizeCheck";
  hstd::ext::geometry_test::GeometryElementRef first;
  hstd::ext::geometry_test::GeometryElementRef second;
  hstd::Opt<double> tolerance;
  hstd::Opt<double> rtol;
  hstd::Opt<double> atol;
  static hstd::ext::unidata::VerifyResult __check_tolerance_tolerance_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_rtol_rtol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_atol_atol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

struct SameWidthCheck {
  BOOST_DESCRIBE_CLASS(SameWidthCheck, (), (), (), (first, second, tolerance, rtol, atol));
  static constexpr std::string_view const unidata_id = "SameWidthCheck";
  hstd::ext::geometry_test::GeometryElementRef first;
  hstd::ext::geometry_test::GeometryElementRef second;
  hstd::Opt<double> tolerance;
  hstd::Opt<double> rtol;
  hstd::Opt<double> atol;
  static hstd::ext::unidata::VerifyResult __check_tolerance_tolerance_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_rtol_rtol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_atol_atol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

struct SameHeightCheck {
  BOOST_DESCRIBE_CLASS(SameHeightCheck, (), (), (), (first, second, tolerance, rtol, atol));
  static constexpr std::string_view const unidata_id = "SameHeightCheck";
  hstd::ext::geometry_test::GeometryElementRef first;
  hstd::ext::geometry_test::GeometryElementRef second;
  hstd::Opt<double> tolerance;
  hstd::Opt<double> rtol;
  hstd::Opt<double> atol;
  static hstd::ext::unidata::VerifyResult __check_tolerance_tolerance_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_rtol_rtol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_atol_atol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

struct EquidistantCheck {
  BOOST_DESCRIBE_CLASS(EquidistantCheck, (), (), (), (elements, tolerance));
  static constexpr std::string_view const unidata_id = "EquidistantCheck";
  hstd::Vec<hstd::ext::geometry_test::GeometryElementRef> elements;
  hstd::Opt<double> tolerance;
  static hstd::ext::unidata::VerifyResult __check_elements_elements_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_tolerance_tolerance_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

struct RelScalar {
  BOOST_DESCRIBE_CLASS(RelScalar, (), (), (), (lhs, rhs, rel, rtol, atol));
  static constexpr std::string_view const unidata_id = "RelScalar";
  hstd::ext::geometry_test::GeometryElementRef lhs;
  hstd::ext::geometry_test::GeometryElementRef rhs;
  hstd::ext::geometry_test::GeometryMathRel rel;
  hstd::Opt<double> rtol;
  hstd::Opt<double> atol;
  static hstd::ext::unidata::VerifyResult __check_rtol_rtol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyResult __check_atol_atol_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
};

struct GeometryCheck {
  enum class Kind : short int { IntersectsCheck, LeftOfCheck, RightOfCheck, AboveCheck, BelowCheck, PartiallyAboveCheck, PartiallyBelowCheck, PartiallyLeftCheck, PartiallyRightCheck, FullyCoversCheck, PartiallyCoversCheck, AlignedHorizontallyCheck, AlignedVerticallyCheck, MinDistanceCheck, MaxDistanceCheck, DistanceCheck, SameSizeCheck, SameWidthCheck, SameHeightCheck, EquidistantCheck, RelScalar, };
  BOOST_DESCRIBE_NESTED_ENUM(Kind, IntersectsCheck, LeftOfCheck, RightOfCheck, AboveCheck, BelowCheck, PartiallyAboveCheck, PartiallyBelowCheck, PartiallyLeftCheck, PartiallyRightCheck, FullyCoversCheck, PartiallyCoversCheck, AlignedHorizontallyCheck, AlignedVerticallyCheck, MinDistanceCheck, MaxDistanceCheck, DistanceCheck, SameSizeCheck, SameWidthCheck, SameHeightCheck, EquidistantCheck, RelScalar)
  using Data = std::variant<hstd::ext::geometry_test::IntersectsCheck, hstd::ext::geometry_test::LeftOfCheck, hstd::ext::geometry_test::RightOfCheck, hstd::ext::geometry_test::AboveCheck, hstd::ext::geometry_test::BelowCheck, hstd::ext::geometry_test::PartiallyAboveCheck, hstd::ext::geometry_test::PartiallyBelowCheck, hstd::ext::geometry_test::PartiallyLeftCheck, hstd::ext::geometry_test::PartiallyRightCheck, hstd::ext::geometry_test::FullyCoversCheck, hstd::ext::geometry_test::PartiallyCoversCheck, hstd::ext::geometry_test::AlignedHorizontallyCheck, hstd::ext::geometry_test::AlignedVerticallyCheck, hstd::ext::geometry_test::MinDistanceCheck, hstd::ext::geometry_test::MaxDistanceCheck, hstd::ext::geometry_test::DistanceCheck, hstd::ext::geometry_test::SameSizeCheck, hstd::ext::geometry_test::SameWidthCheck, hstd::ext::geometry_test::SameHeightCheck, hstd::ext::geometry_test::EquidistantCheck, hstd::ext::geometry_test::RelScalar>;
  using variant_enum_type = hstd::ext::geometry_test::GeometryCheck::Kind;
  using variant_data_type = hstd::ext::geometry_test::GeometryCheck::Data;
  BOOST_DESCRIBE_CLASS(GeometryCheck, (), (), (), (id, data));
  static constexpr std::string_view const unidata_id = "GeometryCheck";
  hstd::Str id;
  hstd::ext::geometry_test::GeometryCheck::Data data = Data{};
  static hstd::ext::unidata::VerifyResult __check_id_id_check(hstd::ext::unidata::VerifyContext const* ctx, void const* value);
  static hstd::ext::unidata::VerifyCheckCollection const* get_unidata_checks();
  bool isIntersectsCheck() const;
  hstd::ext::geometry_test::IntersectsCheck const& getIntersectsCheck() const;
  hstd::ext::geometry_test::IntersectsCheck& getIntersectsCheck();
  bool isLeftOfCheck() const;
  hstd::ext::geometry_test::LeftOfCheck const& getLeftOfCheck() const;
  hstd::ext::geometry_test::LeftOfCheck& getLeftOfCheck();
  bool isRightOfCheck() const;
  hstd::ext::geometry_test::RightOfCheck const& getRightOfCheck() const;
  hstd::ext::geometry_test::RightOfCheck& getRightOfCheck();
  bool isAboveCheck() const;
  hstd::ext::geometry_test::AboveCheck const& getAboveCheck() const;
  hstd::ext::geometry_test::AboveCheck& getAboveCheck();
  bool isBelowCheck() const;
  hstd::ext::geometry_test::BelowCheck const& getBelowCheck() const;
  hstd::ext::geometry_test::BelowCheck& getBelowCheck();
  bool isPartiallyAboveCheck() const;
  hstd::ext::geometry_test::PartiallyAboveCheck const& getPartiallyAboveCheck() const;
  hstd::ext::geometry_test::PartiallyAboveCheck& getPartiallyAboveCheck();
  bool isPartiallyBelowCheck() const;
  hstd::ext::geometry_test::PartiallyBelowCheck const& getPartiallyBelowCheck() const;
  hstd::ext::geometry_test::PartiallyBelowCheck& getPartiallyBelowCheck();
  bool isPartiallyLeftCheck() const;
  hstd::ext::geometry_test::PartiallyLeftCheck const& getPartiallyLeftCheck() const;
  hstd::ext::geometry_test::PartiallyLeftCheck& getPartiallyLeftCheck();
  bool isPartiallyRightCheck() const;
  hstd::ext::geometry_test::PartiallyRightCheck const& getPartiallyRightCheck() const;
  hstd::ext::geometry_test::PartiallyRightCheck& getPartiallyRightCheck();
  bool isFullyCoversCheck() const;
  hstd::ext::geometry_test::FullyCoversCheck const& getFullyCoversCheck() const;
  hstd::ext::geometry_test::FullyCoversCheck& getFullyCoversCheck();
  bool isPartiallyCoversCheck() const;
  hstd::ext::geometry_test::PartiallyCoversCheck const& getPartiallyCoversCheck() const;
  hstd::ext::geometry_test::PartiallyCoversCheck& getPartiallyCoversCheck();
  bool isAlignedHorizontallyCheck() const;
  hstd::ext::geometry_test::AlignedHorizontallyCheck const& getAlignedHorizontallyCheck() const;
  hstd::ext::geometry_test::AlignedHorizontallyCheck& getAlignedHorizontallyCheck();
  bool isAlignedVerticallyCheck() const;
  hstd::ext::geometry_test::AlignedVerticallyCheck const& getAlignedVerticallyCheck() const;
  hstd::ext::geometry_test::AlignedVerticallyCheck& getAlignedVerticallyCheck();
  bool isMinDistanceCheck() const;
  hstd::ext::geometry_test::MinDistanceCheck const& getMinDistanceCheck() const;
  hstd::ext::geometry_test::MinDistanceCheck& getMinDistanceCheck();
  bool isMaxDistanceCheck() const;
  hstd::ext::geometry_test::MaxDistanceCheck const& getMaxDistanceCheck() const;
  hstd::ext::geometry_test::MaxDistanceCheck& getMaxDistanceCheck();
  bool isDistanceCheck() const;
  hstd::ext::geometry_test::DistanceCheck const& getDistanceCheck() const;
  hstd::ext::geometry_test::DistanceCheck& getDistanceCheck();
  bool isSameSizeCheck() const;
  hstd::ext::geometry_test::SameSizeCheck const& getSameSizeCheck() const;
  hstd::ext::geometry_test::SameSizeCheck& getSameSizeCheck();
  bool isSameWidthCheck() const;
  hstd::ext::geometry_test::SameWidthCheck const& getSameWidthCheck() const;
  hstd::ext::geometry_test::SameWidthCheck& getSameWidthCheck();
  bool isSameHeightCheck() const;
  hstd::ext::geometry_test::SameHeightCheck const& getSameHeightCheck() const;
  hstd::ext::geometry_test::SameHeightCheck& getSameHeightCheck();
  bool isEquidistantCheck() const;
  hstd::ext::geometry_test::EquidistantCheck const& getEquidistantCheck() const;
  hstd::ext::geometry_test::EquidistantCheck& getEquidistantCheck();
  bool isRelScalar() const;
  hstd::ext::geometry_test::RelScalar const& getRelScalar() const;
  hstd::ext::geometry_test::RelScalar& getRelScalar();
  static hstd::ext::geometry_test::GeometryCheck::Kind getKind(hstd::ext::geometry_test::GeometryCheck::Data const& __input);
  hstd::ext::geometry_test::GeometryCheck::Kind getKind() const;
  char const* sub_variant_get_name() const;
  hstd::ext::geometry_test::GeometryCheck::Data const& sub_variant_get_data() const;
  hstd::ext::geometry_test::GeometryCheck::Kind sub_variant_get_kind() const;
};

struct GeometryValidationSpec {
  BOOST_DESCRIBE_CLASS(GeometryValidationSpec, (), (), (), (elements, checks));
  static constexpr std::string_view const unidata_id = "GeometryValidationSpec";
  hstd::Vec<hstd::ext::geometry_test::GeometryElement> elements;
  hstd::Vec<hstd::ext::geometry_test::GeometryCheck> checks;
};

}
/* clang-format on */
