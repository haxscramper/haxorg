import sys
from pathlib import Path
from typing import Sequence

import click
import glom
import hstd_py_codegen.lang_build.astbuilder_cpp as cpp
import hstd_py_codegen.lang_build.astbuilder_proto as pb
from hstd_py_codegen.gen_cpp import codegen_ir
from hstd_py_codegen.gen_cpp.codegen_ir import (
    GenFiles,
    GenTuUnion,
    GenTypeMap,
)
from hstd_py_codegen.gen_cpp.codegen_write import gen_description_files
from hstd_py_lib.pydantic_utils import model_update_glom
from hstd_py_lib.script_logging import get_custom_traceback_handler
from hstd_py_lib.type_utils import filter_type
from hstd_py_text_layout.base.wrap import TextLayout
from hstd_py_unidata.model_dsl import DslModel
from hstd_py_unidata.model_ir import ModelDef

from repo_py_orchestrate.codegen_config.type_models.error_write_model import (
    M as ErrorWriteModel,
)
from repo_py_orchestrate.codegen_config.type_models.hstd_geometry_model import (
    M as GeometryModel,
)
from repo_py_orchestrate.codegen_config.type_models.model_to_gentu import ModelToGenTu


def get_proto_package(model: DslModel | ModelDef) -> tuple[str, ...]:
    if model.config.proto.package:
        return model.config.proto.package

    else:
        return tuple(model.package.split(".") + ["proto"])


class HstdProtoBulderConfig(pb.ProtoBuilderConfig):
    def __init__(
        self,
        model: ModelDef,
        wrapped: Sequence[codegen_ir.GenTuUnion],
        namespace_mapping: dict[tuple[str, ...], tuple[str, ...]] = dict(),
    ) -> None:
        super().__init__(wrapped, namespace_mapping)
        self.model = model

    def get_native_cpp_type(self, it: codegen_ir.QualType) -> codegen_ir.QualType:
        if self.model.config.cpp.namespace:
            spaces, parent_class = it.flatQualNameSegmented()
            unmapped_dsl_package = tuple(self.model.package.split("."))
            if spaces == unmapped_dsl_package:
                return it.withSpaces(self.model.config.cpp.namespace + parent_class)

        return super().get_native_cpp_type(it)

    def rewrite_for_proto_grammar(self, it: codegen_ir.QualType) -> str:
        spaces, parent_class = it.flatQualNameSegmented()
        unmapped_dsl_package = tuple(self.model.package.split("."))
        if spaces == unmapped_dsl_package:
            return super().rewrite_for_proto_grammar(
                it.withSpaces(
                    get_proto_package(self.model) + parent_class,
                )
            )
        else:
            return super().rewrite_for_proto_grammar(it)


def map_model(
    base_model: DslModel,
    builder: cpp.ASTBuilder,
    protobuf_gen_config: pb.ProtoBuilder.BuildProtobufAllConfig,
) -> GenFiles:
    model = base_model.get_typed()

    # This override is necessary to ensure the mapping of the generated
    # types to the specific protobuf packages happens later on. Right
    # now the conversion first happens to the C++ code with the namespace
    # collapsed, and after that the code attempts to perform the mapping
    # to the protobuf -- which won't work. Without this line, the code
    # would have mappings for DSL->C++, DSL->Proto, but the protobuf
    # conversion layer will attempt to apply DSL->C++->Proto, and it
    # won't work.
    #
    # This is caused by the data flow; the protobuf is not generated
    # independently, and for org-mode all C++ and protobuf were created
    # in sync without any issues. But with the models like e.g. error_write
    # that reuse the existing C++ classes, the mapping from the DSL package
    # to the C++ class must not interfere with the auto-generatd package
    # names for the protobuf
    model = model_update_glom(model, [(glom.T.config.cpp.namespace, None)])

    converter = ModelToGenTu(model, ast=builder)
    types = converter.convert()
    only_types = filter_type(GenTuUnion, types)
    type_map = GenTypeMap.FromTypes(only_types)

    config = HstdProtoBulderConfig(
        model=model,
        wrapped=only_types,
    )

    protobuf = pb.ProtoBuilder(
        wrapped=only_types,
        ast=builder,
        type_map=type_map,
        gen_debug_fields=False,
        config=config,
        # namespace_mapping={tuple(model.package.split(".")): get_proto_package(model)},
    )

    return GenFiles(list(protobuf.build_protobuf_all(builder, protobuf_gen_config)))


def run_for_model(model: DslModel, config: pb.ProtoBuilder.BuildProtobufAllConfig):
    t = TextLayout()
    builder = cpp.ASTBuilder(t)
    sources = map_model(model, builder, config)
    gen_description_files(sources, builder, t)


@click.command()
@click.argument("root_dir", type=Path)
def main(root_dir: Path):
    _hstd_proto = Path("hstd_cpp_lib/proto/hstd_cpp_lib")
    _hstd_cpp = Path("hstd_cpp_lib/src/hstd_cpp_lib")

    run_for_model(
        GeometryModel,
        pb.ProtoBuilder.BuildProtobufAllConfig(
            protobuf_file_path=root_dir / _hstd_proto / "hstd_geometry.proto",
            header_path=root_dir / _hstd_cpp / "geometry/hstd_geometry_serde.hpp",
            source_path=root_dir / _hstd_cpp / "geometry/hstd_geometry_serde.cpp",
            protobuf_package_name=f"{'.'.join(get_proto_package(GeometryModel))}",
            with_any_node=False,
            header_guard="HSTD_CPP_BUILD_WITH_PROTOBUF",
            header_includes=[
                "hstd_cpp_lib/geometry/hstd_geometry.hpp",
                "hstd_cpp_lib/hstd_geometry.pb.h",
                "hstd_cpp_lib/proto_serde/hstd_serde.hpp",
            ],
            source_includes=[
                "hstd_cpp_lib/geometry/hstd_geometry_serde.hpp",
            ],
        ),
    )

    run_for_model(
        ErrorWriteModel,
        pb.ProtoBuilder.BuildProtobufAllConfig(
            protobuf_file_path=root_dir / _hstd_proto / "error_write.proto",
            header_path=root_dir / _hstd_cpp / "extra/error_format/error_write_proto.hpp",
            source_path=root_dir / _hstd_cpp / "extra/error_format/error_write_proto.cpp",
            protobuf_package_name=f"{'.'.join(get_proto_package(ErrorWriteModel))}",
            with_any_node=False,
            header_guard="HSTD_CPP_BUILD_WITH_PROTOBUF",
            header_includes=[
                "hstd_cpp_lib/error_write.pb.h",
                "hstd_cpp_lib/extra/error_format/error_write.hpp",
                "hstd_cpp_lib/proto_serde/hstd_serde.hpp",
            ],
            source_includes=[
                "hstd_cpp_lib/extra/error_format/error_write_proto.hpp",
            ],
        ),
    )


if __name__ == "__main__":
    sys.excepthook = get_custom_traceback_handler(
        show_args=False,
    )
    main()
