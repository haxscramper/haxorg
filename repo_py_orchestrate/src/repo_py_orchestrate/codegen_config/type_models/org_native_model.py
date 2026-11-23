from hstd_py_unidata.model_dsl import get_dsl_model
from hstd_py_unidata.model_ir import CppModelConfig, ModelConfig

OrgNativeModel = get_dsl_model(
    "org.sem.native",
    config=ModelConfig(
        cpp=CppModelConfig(
            namespace=(
                "org",
                "sem",
            )
        )
    ),
)
