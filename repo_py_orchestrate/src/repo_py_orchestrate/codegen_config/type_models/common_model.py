from __future__ import annotations

from typing import Annotated, Any

from hstd_py_unidata.model_dsl import (
    DslModel,
    get_dsl_model,
)
from hstd_py_unidata.model_ir import (
    CppFieldConfig,
    CppModelConfig,
    CppTypeConfig,
    DuckDbTypeConfig,
    FieldConfig,
    ModelConfig,
    ProtoModelConfig,
    ProtoTypeConfig,
    TypeAnnotation,
    TypeConfig,
)

HstdExtModel = get_dsl_model(
    "hstd.ext.common",
    config=ModelConfig(
        cpp=CppModelConfig(
            namespace=(
                "hstd",
                "ext",
            )
        )
    ),
)

HstdModel = get_dsl_model(
    "hstd.common",
    config=ModelConfig(
        cpp=CppModelConfig(namespace=("hstd",)),
        proto=ProtoModelConfig(
            package=(
                "hstd",
                "common",
                "proto",
            )
        ),
    ),
)


def non_empty_string(Mod: DslModel, desc: str = "string field") -> dict[str, Any]:
    return dict(
        check=0 < Mod.This._Str.size(),
        message=f"{desc} must not be empty",
    )


def non_empty_opt_string(Mod: DslModel, desc: str = "string field") -> dict[str, Any]:
    return dict(
        check=~Mod.This._Opt.has_value()
        | (Mod.This._Opt.has_value() & (0 < Mod.This._Opt.value()._Str.size())),
        message=f"{desc} must not be empty",
    )


def min_list_size(Mod: DslModel, size: int, desc: str = "field") -> dict[str, Any]:
    return dict(
        check=size < Mod.This._List.size(),
        message=f"{desc} must have at least {size} elements",
    )


PROTO_STRUCT_FIELD = TypeAnnotation(
    config=TypeConfig(
        cpp=CppTypeConfig(gen_type="json"),
        proto=ProtoTypeConfig(
            proto_cpp_type="google::protobuf::Struct",
            proto_grammar_type="google.protobuf.Struct",
        ),
    )
)

PROTO_VALUE_FIELD = TypeAnnotation(
    config=TypeConfig(
        cpp=CppTypeConfig(gen_type="json"),
        proto=ProtoTypeConfig(
            proto_cpp_type="google::protobuf::Value",
            proto_grammar_type="google.protobuf.Value",
        ),
    )
)

PROTO_ANY_FIELD = TypeAnnotation(
    config=TypeConfig(
        cpp=CppTypeConfig(
            gen_type="hstd::ext::unidata::UniAny",
            needs_headers=("hstd_cpp_lib/proto_serde/hstd_unidata_base.hpp",),
        ),
        proto=ProtoTypeConfig(
            proto_cpp_type="google::protobuf::Any",
            proto_grammar_type="google.protobuf.Any",
        ),
    )
)


class TermColorFg8Bit(HstdModel.Enum):
    Black: int = 1
    Red: int = 2
    Green: int = 3
    Yellow: int = 4
    Blue: int = 5
    Magenta: int = 6
    Cyan: int = 7
    White: int = 8
    EightBit: int = 9
    Default: int = 10


class TermColorBg8Bit(HstdModel.Enum):
    Black: int = 1
    Red: int = 2
    Green: int = 3
    Yellow: int = 4
    Blue: int = 5
    Magenta: int = 6
    Cyan: int = 7
    White: int = 8
    EightBit: int = 9
    Default: int = 10


class Style(HstdModel.Enum):
    Bright: int = 1
    Dim: int = 2
    Italic: int = 3
    Underscore: int = 4
    Blink: int = 5
    BlinkRapid: int = 6
    Reverse: int = 7
    Hidden: int = 8
    Strikethrough: int = 9


class ColStyle(HstdModel.Class):
    fg: TermColorFg8Bit
    bg: TermColorBg8Bit
    style: Annotated[
        list[Style],
        TypeAnnotation(
            config=TypeConfig(
                cpp=CppTypeConfig(gen_type="hstd::IntSet[hstd::Style]"),
                proto=ProtoTypeConfig(
                    proto_cpp_type="Vec[int]",
                    proto_grammar_type="repeated hstd.common.proto.Style",
                ),
            )
        ),
    ]


class ColRune(HstdModel.Class):
    rune: str
    style: ColStyle


class ColText(HstdModel.Class):
    # C++ code for col text is derived from the vector of runes
    # the model has to interact with data via getters/setters.
    runes: list[ColRune] = HstdModel.Field(
        config=FieldConfig(cpp=CppFieldConfig(getter="getRunes", setter="setRunes"))
    )


class UserTime(HstdModel.Class):
    pass


USER_TIME_ANNOTATION = TypeAnnotation(
    config=TypeConfig(
        duckdb=DuckDbTypeConfig(
            comment="UTC timestamp + optional zone",
            schema_type_override="STRUCT(time TIMESTAMP_S, zone VARCHAR)",
        )
    )
)
