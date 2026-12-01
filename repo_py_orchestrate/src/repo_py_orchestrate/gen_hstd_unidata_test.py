import sys
from pathlib import Path

import click
import hstd_py_codegen.lang_build.astbuilder_cpp as cpp
from hstd_py_codegen.gen_cpp.codegen_ir import (
    GenFiles,
    GenTu,
    GenTuInclude,
    GenTuNamespace,
    GenTuPass,
    GenUnit,
    QualType,
)
from hstd_py_codegen.gen_cpp.codegen_type_order import rec_expand_type_entries
from hstd_py_codegen.gen_cpp.codegen_write import (
    clear_generated_files,
    gen_description_files,
    write_gen_ignore,
)
from hstd_py_lib.script_logging import get_custom_traceback_handler
from hstd_py_text_layout.base.wrap import TextLayout

from repo_py_orchestrate.codegen_config.type_models.hstd_test_model import M as HstdModel
from repo_py_orchestrate.codegen_config.type_models.model_to_cpp_validate import (
    UnidataValidationGenerator,
)
from repo_py_orchestrate.codegen_config.type_models.model_to_gentu import ModelToGenTu


@click.command()
@click.argument("root_dir", type=Path)
def main(root_dir: Path):
    t = TextLayout()
    builder = cpp.ASTBuilder(t)
    model = HstdModel.get_typed()
    converter = ModelToGenTu(model, ast=builder)
    types = converter.convert()
    types = rec_expand_type_entries(builder, types)
    validator = UnidataValidationGenerator(model, ast=builder)
    validation_types = validator.convert()

    sources = GenFiles(
        [
            GenUnit(
                header=GenTu(
                    root_dir / "hstd_cpp_lib/tests/tUnidataDSLModel.hpp",
                    [
                        GenTuPass("#pragma once"),
                        GenTuInclude("hstd_cpp_lib/system/basic_templates.hpp"),
                        GenTuInclude("hstd_cpp_lib/system/reflection.hpp"),
                        GenTuInclude("hstd_cpp_lib/stdlib/containers/Opt.hpp"),
                        GenTuInclude("hstd_cpp_lib/stdlib/containers/Vec.hpp"),
                        GenTuInclude("hstd_cpp_lib/stdlib/containers/Map.hpp"),
                        GenTuInclude("hstd_cpp_lib/stdlib/Str.hpp"),
                        GenTuInclude("hstd_cpp_lib/stdlib/containers/Variant.hpp"),
                        GenTuNamespace(
                            QualType(Name="hstd::unidata_dsl::test"),
                            types,
                        ),
                    ],
                ),
                source=GenTu(
                    root_dir / "hstd_cpp_lib/tests/tUnidataDSLModel.cpp",
                    [
                        GenTuInclude("tUnidataDSLModel.hpp", isSystem=False),
                        GenTuInclude(
                            "hstd_cpp_lib/proto_serde/hstd_unidata_register.hpp"
                        ),
                        GenTuInclude("hstd_cpp_lib/proto_serde/hstd_unidata_ops.hpp"),
                        GenTuPass("namespace ud = hstd::ext::unidata;"),
                        *types,
                    ],
                ),
            ),
            GenUnit(
                header=GenTu(
                    root_dir / "hstd_cpp_lib/tests/tUnidataDSLModelValidate.hpp",
                    [
                        GenTuPass("#pragma once"),
                        GenTuInclude("tUnidataDSLModel.hpp", isSystem=False),
                        GenTuInclude(
                            "hstd_cpp_lib/proto_serde/hstd_unidata_validate.hpp"
                        ),
                        *validation_types,
                    ],
                ),
                source=GenTu(
                    root_dir / "hstd_cpp_lib/tests/tUnidataDSLModelValidate.cpp",
                    [
                        GenTuInclude("tUnidataDSLModel.hpp", isSystem=False),
                        GenTuInclude("tUnidataDSLModelValidate.hpp", isSystem=False),
                        GenTuInclude("hstd_cpp_lib/proto_serde/hstd_unidata_ops.hpp"),
                        GenTuPass("namespace ud = hstd::ext::unidata;"),
                        *validation_types,
                    ],
                ),
            ),
        ]
    )

    clear_generated_files()
    gen_description_files(sources, builder, t, "unidata tests")
    write_gen_ignore(root_dir / ".fdignore")


if __name__ == "__main__":
    sys.excepthook = get_custom_traceback_handler()
    main()
