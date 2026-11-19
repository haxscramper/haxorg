from __future__ import annotations

from hstd_py_unidata.model_dsl import (
    get_dsl_model,
)
from hstd_py_unidata.model_ir import (
    CppModelConfig,
    ModelConfig,
)

HstdExtModel = get_dsl_model(
    "hstd.ext.placeholders",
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
    "hstd.placeholders",
    config=ModelConfig(cpp=CppModelConfig(namespace=("hstd",))),
)
