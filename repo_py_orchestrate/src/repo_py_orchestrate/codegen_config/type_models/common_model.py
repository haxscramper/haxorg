from __future__ import annotations

from typing import Annotated

from hstd_py_unidata.model_dsl import (
    get_dsl_model,
)
from hstd_py_unidata.model_ir import (
    CppFieldConfig,
    CppModelConfig,
    CppTypeConfig,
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
