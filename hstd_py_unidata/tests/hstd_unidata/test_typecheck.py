import shutil
from pathlib import Path

import pytest
from beartype.typing import List
from hstd_py_unidata.model_diagnostics import DiagCode, DslTypeError
from hstd_py_unidata.model_dsl import (
    __check__,
    get_dsl_model,
)
from hstd_py_unidata.model_expr import (
    op_filter_map,
    op_map,
    op_walk,
    type_case,
    type_cond,
)
from hstd_py_unidata.model_frontend import Int8, Variant

pytestmark = pytest.mark.skipif(
    shutil.which("souffle") is None, reason="souffle is not installed"
)


def test_valid_model_passes(stable_test_dir: Path) -> None:
    M = get_dsl_model("test.tc.valid")

    class Item(M.Class):
        name: str
        size: Int8

        __check__(
            cond=0.5 < M.This["size"],
            message="numeric widening allows float and int8 operands",
        )

    class Box(M.Class):
        items: List[Item]

        __check__(
            cond=op_map(M.This["items"], "item", M.Iter("item")["name"])._List.contains(
                "lid"
            ),
            message="needs a lid",
        )

    M.type_check(capture_databases=True)


def test_unknown_field_lists_available_fields(stable_test_dir: Path) -> None:
    M = get_dsl_model("test.tc.field")

    class Item(M.Class):
        name: str
        size: int

        __check__(cond=M.This["sise"] < 3, message="typo")

    diags = M.type_check_diagnostics().diagnostics
    assert [d.code for d in diags] == [DiagCode.UNKNOWN_FIELD]
    assert "available fields: name, size" in diags[0].message
    assert "lt" in diags[0].notes[0]


def test_types_are_per_occurrence(stable_test_dir: Path) -> None:
    M = get_dsl_model("test.tc.occurrence")
    shared = M.This["items"]._List.size() <= 3

    class Listy(M.Class):
        items: List[int]

        __check__(cond=shared, message="too many")

    class Stringy(M.Class):
        items: str

        __check__(cond=shared, message="too many")

    diags = M.type_check_diagnostics().diagnostics
    assert len(diags) == 1
    assert diags[0].code == DiagCode.ARG_CLASS
    assert diags[0].record.name == "Stringy"
    assert (
        "argument 'list' of 'list_size' must be list, but has type 'string'"
        in diags[0].message
    )


def test_map_preserves_result_type(stable_test_dir: Path) -> None:
    M = get_dsl_model("test.tc.map")

    class Item(M.Class):
        name: str

    class Box(M.Class):
        items: List[Item]

        __check__(
            cond=op_map(M.This["items"], "item", M.Iter("item")["name"]),
            message="not a bool",
        )

    with pytest.raises(DslTypeError) as err:
        M.type_check(capture_databases=True)
    assert err.value.diagnostics[0].code == DiagCode.ROOT_TYPE
    assert "has type 'list<string>'" in err.value.diagnostics[0].message


def test_invalid_case_type_lists_cases(stable_test_dir: Path) -> None:
    M = get_dsl_model("test.tc.case")

    class Triangle(M.Class):
        side: int

    class Shape(M.Class):
        class Circle(M.Class):
            radius: int

        class Square(M.Class):
            side: int

        class Kind(M.Enum): ...

        data: Variant[Circle, Square] = M.Field(isVariant=True, kind=Kind)
        __check__(
            cond=M.This["data"]._Case.is_case(Triangle),
            message="no triangles",
        )

    diags = M.type_check_diagnostics().diagnostics
    assert [d.code for d in diags] == [DiagCode.INVALID_CASE_TYPE]
    assert (
        "declared cases: 0: @test.tc.case:Shape::Circle, "
        "1: @test.tc.case:Shape::Square" in diags[0].message
    )


def test_unreachable_type_case(stable_test_dir: Path) -> None:
    M = get_dsl_model("test.tc.reach")

    class Leaf(M.Class):
        value: int

    class Other(M.Class):
        value: int

    class Tree(M.Class):
        leaves: List[Leaf]

        __check__(
            cond=op_filter_map(
                op_walk(M.This),
                "any",
                type_cond(
                    M.Iter("any"),
                    type_case(Other, "other", M.Iter("other")["value"] < 3),
                    unhandled_ignore=True,
                ),
            )._List.size()
            == 0,
            message="no others",
        )

    diags = M.type_check_diagnostics().diagnostics
    assert [d.code for d in diags] == [DiagCode.UNREACHABLE_TYPE_CASE]
    assert "Leaf" in diags[0].message
