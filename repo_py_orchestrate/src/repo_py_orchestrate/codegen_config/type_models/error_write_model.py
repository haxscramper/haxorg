from __future__ import annotations

from typing import Annotated

from hstd_py_unidata.model_dsl import (
    get_dsl_model,
)
from hstd_py_unidata.model_ir import (
    CppModelConfig,
    ModelConfig,
)
from repo_py_orchestrate.codegen_config.type_models.common_model import (
    HstdExtModel,
    HstdModel,
)

M = get_dsl_model(
    "hstd.ext.error_write",
    config=ModelConfig(cpp=CppModelConfig(namespace=("hstd",))),
)


class ReportSourceId(HstdExtModel.Class):
    # Placeholder type; won't be genrated
    pass


class CodeSpan(M.Class):
    id: Annotated[object, HstdExtModel._T["ReportSourceId"]]
    range: Annotated[object, HstdModel._T["IntSlice"]]


class ReportSourceLine(M.Class):
    offset: int
    len: int


class ReportSource(M.Class):
    lines: list[ReportSourceLine]
    len: int
    content: Annotated[object, HstdModel._T["ColText"]]
