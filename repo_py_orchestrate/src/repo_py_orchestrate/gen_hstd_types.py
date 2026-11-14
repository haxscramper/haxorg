import sys
from pathlib import Path

import click
import hstd_py_codegen.lang_build.astbuilder_cpp as cpp
import hstd_py_codegen.lang_build.astbuilder_proto as pb
from hstd_py_codegen.gen_cpp.codegen_ir import (
    GenFiles,
    GenTuUnion,
    GenTypeMap,
)
from hstd_py_codegen.gen_cpp.codegen_write import gen_description_files
from hstd_py_lib.script_logging import get_custom_traceback_handler
from hstd_py_lib.type_utils import filter_type
from hstd_py_text_layout.base.wrap import TextLayout

from repo_py_orchestrate.codegen_config.type_models.hstd_geometry_model import (
    M as GeometryModel,
)
from repo_py_orchestrate.codegen_config.type_models.model_to_gentu import ModelToGenTu


@click.command()
@click.argument("root_dir", type=Path)
def main(root_dir: Path):
    t = TextLayout()
    builder = cpp.ASTBuilder(t)
    model = GeometryModel.get_typed()
    converter = ModelToGenTu(model, ast=builder)
    types = converter.convert()
    only_types = filter_type(GenTuUnion, types)
    type_map = GenTypeMap.FromTypes(only_types)
    protobuf = pb.ProtoBuilder(
        wrapped=only_types,
        ast=builder,
        type_map=type_map,
        gen_debug_fields=False,
    )

    sources = GenFiles(
        list(
            protobuf.build_protobuf_all(
                protobuf_file_path=root_dir
                / "hstd_cpp_lib/proto/hstd_cpp_lib/hstd_geometry.proto",
                header_path=root_dir / "hstd_cpp_lib/geometry/hstd_geometry_serde.hpp",
                source_path=root_dir / "hstd_cpp_lib/geometry/hstd_geometry_serde.cpp",
                protobuf_package_name=f"{model.package}.proto",
                builder=builder,
                with_any_node=False,
                header_guard="HSTD_CPP_BUILD_WITH_PROTOBUF",
                header_includes=[
                    "hstd_cpp_lib/geometry/hstd_geometry.hpp",
                    "hstd_cpp_lib/hstd_geometry.pb.h",
                    "hstd_cpp_lib/proto_serde/hstd_serde.hpp",
                ],
                source_includes=[
                    "hstd_cpp_lib/geometry/hstd_geometry_serde.cpp",
                ],
            )
        )
    )

    gen_description_files(sources, builder, t)


if __name__ == "__main__":
    sys.excepthook = get_custom_traceback_handler(
        show_args=False,
    )
    main()
