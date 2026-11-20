from __future__ import annotations

from hstd_py_unidata.model_dsl import (
    get_dsl_model,
)
from hstd_py_unidata.model_frontend import Int32
from hstd_py_unidata.model_ir import (
    CppModelConfig,
    ModelConfig,
    ProtoModelConfig,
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
            )
        ),
    ),
)


class TermColorFg8Bit(HstdModel.Class):
    value: Int32


class TermColorBg8Bit(HstdModel.Class):
    value: Int32


class Style(HstdModel.Class):
    value: Int32


class ColStyle(HstdModel.Class):
    fg: TermColorFg8Bit
    bg: TermColorBg8Bit
    style: list[Style]


class ColRune(HstdModel.Class):
    rune: str
    style: ColStyle


class ColText(HstdModel.Class):
    runes: list[ColRune]
