from hstd_py_text_layout.astbuilder.astbuilder_utils import pascal_case
from hstd_py_unidata.model_dsl import (
    get_dsl_model,
)
from hstd_py_unidata.model_frontend import Float64
from hstd_py_unidata.model_ir import CppFieldConfig, FieldConfig

M = get_dsl_model("hstd.ext.geometry")


def _get_set_field(name: str) -> FieldConfig:
    upper = pascal_case(name)
    return FieldConfig(cpp=CppFieldConfig(getter=f"get{upper}", setter=f"set{upper}"))


class Padding(M.Class):
    top: Float64 = M.Field(config=_get_set_field("top"))
    bottom: Float64 = M.Field(config=_get_set_field("bottom"))
    left: Float64 = M.Field(config=_get_set_field("left"))
    right: Float64 = M.Field(config=_get_set_field("right"))
