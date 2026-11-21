from __future__ import annotations

from typing import Annotated

from beartype.typing import Any, Optional
from hstd_py_unidata.model_dsl import (
    __config__,
    get_dsl_model,
)
from hstd_py_unidata.model_frontend import Float64, Variant
from hstd_py_unidata.model_ir import EnumConfig, ProtoEnumConfig
from repo_py_orchestrate.codegen_config.type_models.hstd_geometry_model import (
    M as GeometryModel,
)

M = get_dsl_model("hstd.ext.geometry_test")

_EC = EnumConfig(proto=ProtoEnumConfig(passthrough_field_names=True))
_range_0_1: Any = dict(
    check=(0 <= M.This) & (M.This <= 1),
    message="Expected in range 0..1 inclusive",
)
_range_0_100: Any = dict(
    check=(0 <= M.This) & (M.This <= 100),
    message="Expected in range 0..100 inclusive",
)
_gte_0: Any = dict(check=0 <= M.This, message="Expected 0<=value")


class GeometryElement(M.Class):
    id: str = M.Field(
        check=0 < M.This._Str.size(), message="Geometry element ID must not be empty"
    )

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
    SIDE_ANCHOR_UPPER = 0
    SIDE_ANCHOR_RIGHT = 1
    SIDE_ANCHOR_LOWER = 2
    SIDE_ANCHOR_LEFT = 3


class GeometryMeasureKind(M.Enum):
    MEASURE_MIN_X = 0
    MEASURE_MAX_X = 1
    MEASURE_MIN_Y = 2
    MEASURE_MAX_Y = 3
    MEASURE_LENGTH = 4
    MEASURE_AREA = 5
    MEASURE_WIDTH = 6
    MEASURE_HEIGHT = 7


class GeometryMathOp(M.Enum):
    MATH_ADD = 0
    MATH_SUB = 1
    MATH_MUL = 2
    MATH_DIV = 3


class GeometryMathRel(M.Enum):
    MATH_EQ = 0
    MATH_LESS_OR_EQUAL = 1
    MATH_LESS = 2
    MATH_GREATER_OR_EQUAL = 3
    MATH_GREATER = 4


class GeometryElementRef(M.Class):
    class Ref(M.Class):
        class Shape(M.Class):
            id: str = M.Field(
                check=0 < M.This._Str.size(),
                message="Geometry element ID must not be empty",
            )

        class Anchor(M.Class):
            point: Variant[GeometryPointAnchor, GeometrySideAnchor]
            ref: GeometryElementRef.Ref

        class BBox(M.Class):
            refs: list[GeometryElementRef.Ref] = M.Field(
                check=0 < M.This._Str.size(),
                message="Bounding box must have at least one element",
            )

        class Interpolate(M.Class):
            start: GeometryElementRef.Ref
            end: GeometryElementRef.Ref
            bias: Float64 = M.Field(**_range_0_1)

        class PathExpression(M.Class):
            points: list[GeometryElementRef.Ref] = M.Field(
                check=1 < M.This._Str.size(),
                message="Bounding box must have at least two elements to form shape",
            )

        class Measure(M.Class):
            kind: GeometryMeasureKind
            ref: GeometryElementRef.Ref

        class Math(M.Class):
            lhs: GeometryElementRef.Ref
            rhs: GeometryElementRef.Ref
            op: GeometryMathOp

        class ScalarLiteral(M.Class):
            value: Float64

        class PointLiteral(M.Class):
            x: Float64
            y: Float64

        data: Variant[
            Shape,
            Anchor,
            BBox,
            Interpolate,
            PathExpression,
            Measure,
            Math,
            ScalarLiteral,
            PointLiteral,
        ] = M.Field(isVariant=True)

    expr: Ref


class IntersectsCheck(M.Class):
    first: GeometryElementRef
    second: GeometryElementRef


class LeftOfCheck(M.Class):
    stationary: GeometryElementRef
    relative: GeometryElementRef
    rtol: Optional[Float64] = M.Field(**_gte_0)
    atol: Optional[Float64] = M.Field(**_gte_0)


class RightOfCheck(M.Class):
    stationary: GeometryElementRef
    relative: GeometryElementRef
    rtol: Optional[Float64] = M.Field(**_gte_0)
    atol: Optional[Float64] = M.Field(**_gte_0)


class AboveCheck(M.Class):
    stationary: GeometryElementRef
    relative: GeometryElementRef
    rtol: Optional[Float64] = M.Field(**_gte_0)
    atol: Optional[Float64] = M.Field(**_gte_0)


class BelowCheck(M.Class):
    stationary: GeometryElementRef
    relative: GeometryElementRef
    rtol: Optional[Float64] = M.Field(**_gte_0)
    atol: Optional[Float64] = M.Field(**_gte_0)


class PartiallyAboveCheck(M.Class):
    stationary: GeometryElementRef
    relative: GeometryElementRef

    max_under_percent: Float64 = M.Field(**_range_0_100)

    rtol: Optional[Float64] = M.Field(**_gte_0)
    atol: Optional[Float64] = M.Field(**_gte_0)


class PartiallyBelowCheck(M.Class):
    stationary: GeometryElementRef
    relative: GeometryElementRef

    max_over_percent: Float64 = M.Field(**_range_0_100)

    rtol: Optional[Float64] = M.Field(**_gte_0)
    atol: Optional[Float64] = M.Field(**_gte_0)


class PartiallyLeftCheck(M.Class):
    stationary: GeometryElementRef
    relative: GeometryElementRef

    max_over_percent: Float64 = M.Field(**_range_0_100)

    rtol: Optional[Float64] = M.Field(**_gte_0)
    atol: Optional[Float64] = M.Field(**_gte_0)


class PartiallyRightCheck(M.Class):
    stationary: GeometryElementRef
    relative: GeometryElementRef

    max_over_percent: Float64 = M.Field(**_range_0_100)

    rtol: Optional[Float64] = M.Field(**_gte_0)
    atol: Optional[Float64] = M.Field(**_gte_0)


class FullyCoversCheck(M.Class):
    main: GeometryElementRef
    nested: GeometryElementRef
    rtol: Optional[Float64] = M.Field(**_gte_0)
    atol: Optional[Float64] = M.Field(**_gte_0)


class PartiallyCoversCheck(M.Class):
    main: GeometryElementRef
    nested: GeometryElementRef

    overlap_percent: Float64 = M.Field(**_range_0_100)

    rtol: Optional[Float64] = M.Field(**_gte_0)
    atol: Optional[Float64] = M.Field(**_gte_0)


class AlignedHorizontallyCheck(M.Class):
    first: GeometryElementRef
    second: GeometryElementRef
    tolerance: Optional[Float64] = M.Field(**_gte_0)
    rtol: Optional[Float64] = M.Field(**_gte_0)
    atol: Optional[Float64] = M.Field(**_gte_0)


class AlignedVerticallyCheck(M.Class):
    first: GeometryElementRef
    second: GeometryElementRef
    tolerance: Optional[Float64] = M.Field(**_gte_0)
    rtol: Optional[Float64] = M.Field(**_gte_0)
    atol: Optional[Float64] = M.Field(**_gte_0)


class MinDistanceCheck(M.Class):
    first: GeometryElementRef
    second: GeometryElementRef

    min_distance: Float64 = M.Field(**_gte_0)
    distance_check: GeometryDistanceCheck

    rtol: Optional[Float64] = M.Field(**_gte_0)
    atol: Optional[Float64] = M.Field(**_gte_0)


class MaxDistanceCheck(M.Class):
    first: GeometryElementRef
    second: GeometryElementRef

    max_distance: Float64 = M.Field(**_gte_0)
    distance_check: GeometryDistanceCheck

    rtol: Optional[Float64] = M.Field(**_gte_0)
    atol: Optional[Float64] = M.Field(**_gte_0)


class DistanceCheck(M.Class):
    first: GeometryElementRef
    second: GeometryElementRef

    distance: Float64 = M.Field(**_gte_0)
    distance_check: GeometryDistanceCheck

    rtol: Optional[Float64] = M.Field(**_gte_0)
    atol: Optional[Float64] = M.Field(**_gte_0)


class SameSizeCheck(M.Class):
    first: GeometryElementRef
    second: GeometryElementRef
    tolerance: Optional[Float64] = M.Field(**_gte_0)
    rtol: Optional[Float64] = M.Field(**_gte_0)
    atol: Optional[Float64] = M.Field(**_gte_0)


class SameWidthCheck(M.Class):
    first: GeometryElementRef
    second: GeometryElementRef
    tolerance: Optional[Float64] = M.Field(**_gte_0)
    rtol: Optional[Float64] = M.Field(**_gte_0)
    atol: Optional[Float64] = M.Field(**_gte_0)


class SameHeightCheck(M.Class):
    first: GeometryElementRef
    second: GeometryElementRef
    tolerance: Optional[Float64] = M.Field(**_gte_0)
    rtol: Optional[Float64] = M.Field(**_gte_0)
    atol: Optional[Float64] = M.Field(**_gte_0)


class EquidistantCheck(M.Class):
    elements: list[GeometryElementRef] = M.Field(
        check=3 < M.This._List.size(), message="Geometry element ID must not be empty"
    )
    tolerance: Optional[Float64] = M.Field(**_gte_0)


class RelScalar(M.Class):
    lhs: GeometryElementRef
    rhs: GeometryElementRef
    rel: GeometryMathRel
    rtol: Optional[Float64] = M.Field(**_gte_0)
    atol: Optional[Float64] = M.Field(**_gte_0)


class GeometryCheck(M.Class):
    id: str = M.Field(
        check=0 < M.This._Str.size(), message="Geometry element ID must not be empty"
    )

    data: Variant[
        IntersectsCheck,
        LeftOfCheck,
        RightOfCheck,
        AboveCheck,
        BelowCheck,
        PartiallyAboveCheck,
        PartiallyBelowCheck,
        PartiallyLeftCheck,
        PartiallyRightCheck,
        FullyCoversCheck,
        PartiallyCoversCheck,
        AlignedHorizontallyCheck,
        AlignedVerticallyCheck,
        MinDistanceCheck,
        MaxDistanceCheck,
        DistanceCheck,
        SameSizeCheck,
        SameWidthCheck,
        SameHeightCheck,
        EquidistantCheck,
        RelScalar,
    ] = M.Field(
        isVariant=True,
    )


class GeometryValidationSpec(M.Class):
    elements: list[GeometryCheck]
    checks: list[GeometryCheck]
