from hstd_py_unidata.model_dsl import get_dsl_model
from hstd_py_unidata.model_ir import CppModelConfig, ModelConfig

OrgParseModel = get_dsl_model(
    "org.parse", config=ModelConfig(cpp=CppModelConfig(namespace=("org", "parse")))
)
