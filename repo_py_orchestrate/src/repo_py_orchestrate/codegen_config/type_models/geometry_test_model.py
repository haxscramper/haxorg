from __future__ import annotations

from typing import Annotated

from beartype.typing import Any, Optional
from hstd_py_unidata.model_dsl import (
    __config__,
    get_dsl_model,
)
from hstd_py_unidata.model_frontend import Float64, Variant
from hstd_py_unidata.model_ir import (
    CppTypeConfig,
    EnumConfig,
    ProtoEnumConfig,
    ProtoTypeConfig,
    TypeAnnotation,
    TypeConfig,
)
from repo_py_orchestrate.codegen_config.type_models.common_model import non_empty_string
from repo_py_orchestrate.codegen_config.type_models.hstd_geometry_model import (
    M as GeometryModel,
)

M = get_dsl_model("hstd.ext.geometry_test")

_EC = EnumConfig(proto=ProtoEnumConfig(passthrough_field_names=True))


def _oo_field(name: str) -> TypeAnnotation:
    return TypeAnnotation(config=TypeConfig(proto=ProtoTypeConfig(oneof_field_name=name)))


_range_0_1: Any = dict(
    check=(0 <= M.This) & (M.This <= 1),
    message="Expected in range 0..1 inclusive",
)
_range_0_1_opt: Any = dict(
    check=(~M.This._Opt.has_value())
    | ((0 <= M.This._Opt.value()) & (M.This._Opt.value() <= 1)),
    message="Expected in range 0..1 inclusive",
)
_range_0_100: Any = dict(
    check=(0 <= M.This) & (M.This <= 100),
    message="Expected in range 0..100 inclusive",
)
_gte_0: Any = dict(check=0 <= M.This, message="Expected 0<=value")

_gte_0_opt: Any = dict(
    check=M.This._Opt.has_value() & (0 <= M.This._Opt.value()),
    message="Expected 0<=value",
)


class GeometryElement(M.Class):
    id: str = M.Field(**non_empty_string(M))

    shape: Variant[
        Annotated[object, GeometryModel._T["Rect"]],
        Annotated[object, GeometryModel._T["Point"]],
        Annotated[object, GeometryModel._T["Path"]],
    ]


class GeometryDistanceCheck(M.Enum):
    __config__(config=_EC)

    DISTANCE_BOTH = 0
    DISTANCE_X_ONLY = 1
    DISTANCE_Y_ONLY = 2


class GeometryPointAnchor(M.Enum):
    __config__(config=_EC)

    POINT_ANCHOR_UPPER_LEFT = 0
    POINT_ANCHOR_UPPER_CENTER = 1
    POINT_ANCHOR_UPPER_RIGHT = 2
    POINT_ANCHOR_CENTER_LEFT = 3
    POINT_ANCHOR_CENTER = 4
    POINT_ANCHOR_CENTER_RIGHT = 5
    POINT_ANCHOR_LOWER_LEFT = 6
    POINT_ANCHOR_LOWER_CENTER = 7
    POINT_ANCHOR_LOWER_RIGHT = 8


class GeometrySideAnchor(M.Enum):
    __config__(config=_EC)

    SIDE_ANCHOR_UPPER = 0
    SIDE_ANCHOR_RIGHT = 1
    SIDE_ANCHOR_LOWER = 2
    SIDE_ANCHOR_LEFT = 3


class GeometryMeasureKind(M.Enum):
    __config__(config=_EC)

    MEASURE_MIN_X = 0
    MEASURE_MAX_X = 1
    MEASURE_MIN_Y = 2
    MEASURE_MAX_Y = 3
    MEASURE_LENGTH = 4
    MEASURE_AREA = 5
    MEASURE_WIDTH = 6
    MEASURE_HEIGHT = 7


class GeometryMathOp(M.Enum):
    __config__(config=_EC)

    MATH_ADD = 0
    MATH_SUB = 1
    MATH_MUL = 2
    MATH_DIV = 3


class GeometryMathRel(M.Enum):
    __config__(config=_EC)

    MATH_EQ = 0
    MATH_LESS_OR_EQUAL = 1
    MATH_LESS = 2
    MATH_GREATER_OR_EQUAL = 3
    MATH_GREATER = 4


_EL_REF = TypeAnnotation(
    config=TypeConfig(
        # Overrides are necessary so `Ref` could be used in the nested
        # subtypes: the protobuf allows for that, but the C++ fails
        # with incomplete type.
        cpp=CppTypeConfig(
            gen_type="boost::recursive_wrapper[hstd::ext::geometry_test::GeometryElementRef::Ref]"
        ),
        proto=ProtoTypeConfig(
            proto_grammar_type="Ref",
            proto_cpp_type="hstd::ext::geometry_test::proto::GeometryElementRef::Ref",
        ),
    )
)


class GeometryElementRef(M.Class):
    class Ref(M.Class):
        class Shape(M.Class):
            id: str = M.Field(
                check=0 < M.This._Str.size(),
                message="Geometry element ID must not be empty",
            )

        class Anchor(M.Class):
            point: Variant[
                Annotated[object, GeometryPointAnchor, _oo_field("point")],
                Annotated[object, GeometrySideAnchor, _oo_field("anchor")],
            ]
            ref: Annotated[GeometryElementRef.Ref, _EL_REF]

        class BBox(M.Class):
            refs: list[GeometryElementRef.Ref] = M.Field(
                check=0 < M.This._List.size(),
                message="Bounding box must have at least one element",
            )

        class Interpolate(M.Class):
            start: Annotated[GeometryElementRef.Ref, _EL_REF]
            end: Annotated[GeometryElementRef.Ref, _EL_REF]
            bias: Optional[Float64] = M.Field(**_range_0_1_opt)

        class PathExpression(M.Class):
            points: list[GeometryElementRef.Ref] = M.Field(
                check=1 < M.This._List.size(),
                message="Bounding box must have at least two elements to form shape",
            )

        class Measure(M.Class):
            kind: GeometryMeasureKind
            ref: Annotated[GeometryElementRef.Ref, _EL_REF]

        class Math(M.Class):
            lhs: Annotated[GeometryElementRef.Ref, _EL_REF]
            rhs: Annotated[GeometryElementRef.Ref, _EL_REF]
            op: GeometryMathOp

        class ScalarLiteral(M.Class):
            value: Float64

        class PointLiteral(M.Class):
            x: Float64
            y: Float64

        class Kind(M.Enum): ...

        data: Variant[
            Annotated[object, Shape, _oo_field("shape")],
            Annotated[object, Anchor, _oo_field("anchor")],
            Annotated[object, BBox, _oo_field("bbox")],
            Annotated[object, Interpolate, _oo_field("interpolate")],
            Annotated[object, PathExpression, _oo_field("path")],
            Annotated[object, Measure, _oo_field("measure")],
            Annotated[object, Math, _oo_field("math")],
            Annotated[object, ScalarLiteral, _oo_field("scalar")],
            Annotated[object, PointLiteral, _oo_field("point")],
        ] = M.Field(
            isVariant=True,
            kind=Kind,
        )

    expr: Ref


class IntersectsCheck(M.Class):
    first: GeometryElementRef
    second: GeometryElementRef


class LeftOfCheck(M.Class):
    stationary: GeometryElementRef
    relative: GeometryElementRef
    rtol: Optional[Float64] = M.Field(**_gte_0_opt)
    atol: Optional[Float64] = M.Field(**_gte_0_opt)


class RightOfCheck(M.Class):
    stationary: GeometryElementRef
    relative: GeometryElementRef
    rtol: Optional[Float64] = M.Field(**_gte_0_opt)
    atol: Optional[Float64] = M.Field(**_gte_0_opt)


class AboveCheck(M.Class):
    stationary: GeometryElementRef
    relative: GeometryElementRef
    rtol: Optional[Float64] = M.Field(**_gte_0_opt)
    atol: Optional[Float64] = M.Field(**_gte_0_opt)


class BelowCheck(M.Class):
    stationary: GeometryElementRef
    relative: GeometryElementRef
    rtol: Optional[Float64] = M.Field(**_gte_0_opt)
    atol: Optional[Float64] = M.Field(**_gte_0_opt)


class PartiallyAboveCheck(M.Class):
    stationary: GeometryElementRef
    relative: GeometryElementRef

    max_under_percent: Float64 = M.Field(**_range_0_100)

    rtol: Optional[Float64] = M.Field(**_gte_0_opt)
    atol: Optional[Float64] = M.Field(**_gte_0_opt)


class PartiallyBelowCheck(M.Class):
    stationary: GeometryElementRef
    relative: GeometryElementRef

    max_over_percent: Float64 = M.Field(**_range_0_100)

    rtol: Optional[Float64] = M.Field(**_gte_0_opt)
    atol: Optional[Float64] = M.Field(**_gte_0_opt)


class PartiallyLeftCheck(M.Class):
    stationary: GeometryElementRef
    relative: GeometryElementRef

    max_over_percent: Float64 = M.Field(**_range_0_100)

    rtol: Optional[Float64] = M.Field(**_gte_0_opt)
    atol: Optional[Float64] = M.Field(**_gte_0_opt)


class PartiallyRightCheck(M.Class):
    stationary: GeometryElementRef
    relative: GeometryElementRef

    max_over_percent: Float64 = M.Field(**_range_0_100)

    rtol: Optional[Float64] = M.Field(**_gte_0_opt)
    atol: Optional[Float64] = M.Field(**_gte_0_opt)


class FullyCoversCheck(M.Class):
    main: GeometryElementRef
    nested: GeometryElementRef
    rtol: Optional[Float64] = M.Field(**_gte_0_opt)
    atol: Optional[Float64] = M.Field(**_gte_0_opt)


class PartiallyCoversCheck(M.Class):
    main: GeometryElementRef
    nested: GeometryElementRef

    overlap_percent: Float64 = M.Field(**_range_0_100)

    rtol: Optional[Float64] = M.Field(**_gte_0_opt)
    atol: Optional[Float64] = M.Field(**_gte_0_opt)


class AlignedHorizontallyCheck(M.Class):
    first: GeometryElementRef
    second: GeometryElementRef
    tolerance: Optional[Float64] = M.Field(**_gte_0_opt)
    rtol: Optional[Float64] = M.Field(**_gte_0_opt)
    atol: Optional[Float64] = M.Field(**_gte_0_opt)


class AlignedVerticallyCheck(M.Class):
    first: GeometryElementRef
    second: GeometryElementRef
    tolerance: Optional[Float64] = M.Field(**_gte_0_opt)
    rtol: Optional[Float64] = M.Field(**_gte_0_opt)
    atol: Optional[Float64] = M.Field(**_gte_0_opt)


class MinDistanceCheck(M.Class):
    first: GeometryElementRef
    second: GeometryElementRef

    min_distance: Float64 = M.Field(**_gte_0)
    distance_check: GeometryDistanceCheck

    rtol: Optional[Float64] = M.Field(**_gte_0_opt)
    atol: Optional[Float64] = M.Field(**_gte_0_opt)


class MaxDistanceCheck(M.Class):
    first: GeometryElementRef
    second: GeometryElementRef

    max_distance: Float64 = M.Field(**_gte_0)
    distance_check: GeometryDistanceCheck

    rtol: Optional[Float64] = M.Field(**_gte_0_opt)
    atol: Optional[Float64] = M.Field(**_gte_0_opt)


class DistanceCheck(M.Class):
    first: GeometryElementRef
    second: GeometryElementRef

    distance: Float64 = M.Field(**_gte_0)
    distance_check: GeometryDistanceCheck

    rtol: Optional[Float64] = M.Field(**_gte_0_opt)
    atol: Optional[Float64] = M.Field(**_gte_0_opt)


class SameSizeCheck(M.Class):
    first: GeometryElementRef
    second: GeometryElementRef
    tolerance: Optional[Float64] = M.Field(**_gte_0_opt)
    rtol: Optional[Float64] = M.Field(**_gte_0_opt)
    atol: Optional[Float64] = M.Field(**_gte_0_opt)


class SameWidthCheck(M.Class):
    first: GeometryElementRef
    second: GeometryElementRef
    tolerance: Optional[Float64] = M.Field(**_gte_0_opt)
    rtol: Optional[Float64] = M.Field(**_gte_0_opt)
    atol: Optional[Float64] = M.Field(**_gte_0_opt)


class SameHeightCheck(M.Class):
    first: GeometryElementRef
    second: GeometryElementRef
    tolerance: Optional[Float64] = M.Field(**_gte_0_opt)
    rtol: Optional[Float64] = M.Field(**_gte_0_opt)
    atol: Optional[Float64] = M.Field(**_gte_0_opt)


class EquidistantCheck(M.Class):
    elements: list[GeometryElementRef] = M.Field(
        check=3 < M.This._List.size(), message="Geometry element ID must not be empty"
    )
    tolerance: Optional[Float64] = M.Field(**_gte_0_opt)


class RelScalar(M.Class):
    lhs: GeometryElementRef
    rhs: GeometryElementRef
    rel: GeometryMathRel
    rtol: Optional[Float64] = M.Field(**_gte_0_opt)
    atol: Optional[Float64] = M.Field(**_gte_0_opt)


class GeometryCheck(M.Class):
    id: str = M.Field(
        check=0 < M.This._Str.size(), message="Geometry element ID must not be empty"
    )

    class Kind(M.Enum): ...

    data: Variant[
        Annotated[object, IntersectsCheck, _oo_field("intersects")],
        Annotated[object, LeftOfCheck, _oo_field("left_of")],
        Annotated[object, RightOfCheck, _oo_field("right_of")],
        Annotated[object, AboveCheck, _oo_field("above")],
        Annotated[object, BelowCheck, _oo_field("below")],
        Annotated[object, PartiallyAboveCheck, _oo_field("partially_above")],
        Annotated[object, PartiallyBelowCheck, _oo_field("partially_below")],
        Annotated[object, PartiallyLeftCheck, _oo_field("partially_left")],
        Annotated[object, PartiallyRightCheck, _oo_field("partially_right")],
        Annotated[object, FullyCoversCheck, _oo_field("fully_covers")],
        Annotated[object, PartiallyCoversCheck, _oo_field("partially_covers")],
        Annotated[object, AlignedHorizontallyCheck, _oo_field("aligned_horizontally")],
        Annotated[object, AlignedVerticallyCheck, _oo_field("aligned_vertically")],
        Annotated[object, MinDistanceCheck, _oo_field("min_distance")],
        Annotated[object, MaxDistanceCheck, _oo_field("max_distance")],
        Annotated[object, DistanceCheck, _oo_field("distance")],
        Annotated[object, SameSizeCheck, _oo_field("same_size")],
        Annotated[object, SameWidthCheck, _oo_field("same_width")],
        Annotated[object, SameHeightCheck, _oo_field("same_height")],
        Annotated[object, EquidistantCheck, _oo_field("equidistant")],
        Annotated[object, RelScalar, _oo_field("rel_scalar")],
    ] = M.Field(
        isVariant=True,
        kind=Kind,
    )


class GeometryValidationSpec(M.Class):
    elements: list[GeometryElement]
    checks: list[GeometryCheck]
