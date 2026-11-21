import sys

from hstd_py_codegen.gen_cpp.codegen_type_order import rec_expand_type_entries
from hstd_py_lib.script_logging import get_custom_traceback_handler

# Placed on top-level to intercept model definition errors
sys.excepthook = get_custom_traceback_handler()

from dataclasses import dataclass
from pathlib import Path
from typing import Sequence

import click
import glom
import hstd_py_codegen.lang_build.astbuilder_cpp as cpp
import hstd_py_codegen.lang_build.astbuilder_proto as pb
from beartype import beartype
from beartype.typing import Callable, Optional, Tuple
from hstd_py_codegen.gen_cpp import codegen_ir
from hstd_py_codegen.gen_cpp.codegen_ir import (
    GenFiles,
    GenTuUnion,
    GenTypeMap,
    parse_qual_type,
)
from hstd_py_codegen.gen_cpp.codegen_write import gen_description_files
from hstd_py_lib.pydantic_utils import model_update_glom
from hstd_py_lib.script_logging import get_custom_traceback_handler, pprint_to_file
from hstd_py_lib.type_utils import filter_type, glom_check
from hstd_py_text_layout.base.wrap import TextLayout
from hstd_py_unidata.model_ir import ModelDef
from loguru import logger as logger

from repo_py_orchestrate.codegen_config.type_models.model_to_gentu import ModelToGenTu
from repo_py_orchestrate.codegen_config.type_models.model_to_gentu_common import (
    DSL_CONFIG_ATTR,
)


@beartype
def get_proto_package(model: ModelDef) -> tuple[str, ...]:
    if model.config.proto.package:
        return model.config.proto.package

    else:
        return tuple(model.package.split(".") + ["proto"])


@beartype
class HstdProtoBulderConfig(pb.ProtoBuilderConfig):
    def __init__(
        self,
        models: list[ModelDef],
        wrapped: Sequence[codegen_ir.GenTuUnion],
        namespace_mapping: dict[tuple[str, ...], tuple[str, ...]] = dict(),
    ) -> None:
        super().__init__(wrapped, namespace_mapping)
        self.models = models

    @beartype
    @dataclass
    class _NameSplit:
        spaces: Tuple[str, ...]
        parent_class: Tuple[str, ...]
        typ: codegen_ir.QualType
        model: ModelDef

    def get_enum_field_name(
        self, parent: codegen_ir.GenTuEnum, field: codegen_ir.GenTuEnumField
    ) -> str:
        if override := glom_check(
            bool | None,
            parent,
            glom.T.Meta[DSL_CONFIG_ATTR].proto.passthrough_field_names,
            default=None,
            format_on_error=lambda it: f"For enum {parent.Name} field {field.Name}",
        ):
            return field.Name

        else:
            return super().get_enum_field_name(parent, field)

    def get_split_for_model_type(
        self, typ: cpp.QualType, model: ModelDef
    ) -> Optional[_NameSplit]:
        spaces, parent_class = typ.flatQualNameSegmented()
        unmapped_dsl_package = tuple(model.package.split("."))
        if spaces == unmapped_dsl_package:
            return HstdProtoBulderConfig._NameSplit(
                spaces=spaces,
                parent_class=parent_class,
                typ=typ,
                model=model,
            )

        else:
            return None

    def get_split_for_type(
        self,
        typ: codegen_ir.QualType,
        use_model: Callable[[ModelDef], bool] = lambda it: True,
        verbose: bool = False,
    ) -> Optional[_NameSplit]:
        result: list[HstdProtoBulderConfig._NameSplit] = list()
        if verbose:
            logger.trace(f"Mapping type for the result {typ}")

        for m in self.models:
            if verbose:
                logger.trace(f"  Considering model {m.package}")
            if use_model(m) and (split := self.get_split_for_model_type(typ, m)):
                result.append(split)

        assert len(result) <= 1, (
            f"{typ} has ambiguous split mapping, matching models:{[m.model.package for m in result]}"
        )
        if result:
            return result[0]

        else:
            return None

    def get_proto_cpp_type(self, typ: cpp.QualType) -> cpp.QualType:
        if override := glom_check(
            str | None,
            typ,
            glom.T.Meta[DSL_CONFIG_ATTR].proto.proto_cpp_type,
            default=None,
            # dump_value_on_error=True,
        ):
            logger.info(f"{override}")
            return super().get_proto_cpp_type(parse_qual_type(override))

        elif split := self.get_split_for_type(typ):
            result = typ.withSpaces(get_proto_package(split.model) + split.parent_class)
            # logger.debug(f"Mapping {typ} -> {result} for proto type")
            return result
        else:
            return super().get_proto_cpp_type(typ)

    def get_native_cpp_type(self, it: codegen_ir.QualType) -> codegen_ir.QualType:
        if split := self.get_split_for_type(it, lambda m: bool(m.config.cpp.namespace)):
            result = it.withSpaces(split.model.config.cpp.namespace + split.parent_class)
            # logger.debug(f"Mapping {it} -> {result} for C++ type")
            return result

        else:
            return super().get_native_cpp_type(it)

    def rewrite_for_proto_grammar(self, it: codegen_ir.QualType) -> str:
        if override := glom_check(
            str | None,
            it,
            glom.T.Meta[DSL_CONFIG_ATTR].proto.proto_grammar_type,
            default=None,
        ):
            return override

        if split := self.get_split_for_type(it):
            result = it.withSpaces(get_proto_package(split.model) + split.parent_class)
            # logger.debug(f"Mapped for proto {it} -> {result}")
            return super().rewrite_for_proto_grammar(result)
        else:
            return super().rewrite_for_proto_grammar(it)


def map_model(
    model: ModelDef,
    builder: cpp.ASTBuilder,
    protobuf_gen_config: pb.ProtoBuilder.BuildProtobufAllConfig,
    context_models: list[ModelDef],
) -> GenFiles:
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
    pre_updated_model = model
    model = model_update_glom(model, [(glom.T.config.cpp.namespace, None)])

    converter = ModelToGenTu(model, ast=builder)
    types = rec_expand_type_entries(builder, converter.convert())

    pprint_to_file(types, Path(f"/tmp/conver_types_{model.package}.py"))

    only_types = filter_type(GenTuUnion, types)
    type_map = GenTypeMap.FromTypes(only_types)

    config = HstdProtoBulderConfig(
        # Using the old copy of the model to retain all the namespace
        # mappsings. Override in the `.cpp.namespace` was required to
        # also retain the mappings in the DSL->C++ conversion
        models=[pre_updated_model] + context_models,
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


def run_for_model(
    model: ModelDef,
    config: pb.ProtoBuilder.BuildProtobufAllConfig,
    context_models: list[ModelDef],
):
    t = TextLayout()
    builder = cpp.ASTBuilder(t)

    comments = [builder.Comment(f"Auto-generated file for model {model.package}")]
    config.extra_source = comments
    config.extra_header = comments

    sources = map_model(
        model,
        builder,
        config,
        context_models=context_models,
    )
    gen_description_files(sources, builder, t)


# Imports deliberately left on top, but moved closer to the `main` import since
# the types in question are used only in the `main` here.
# fmt: off
# isort: off
from repo_py_orchestrate.codegen_config.type_models.common_model import HstdExtModel, HstdModel
from repo_py_orchestrate.codegen_config.type_models.error_write_model import M as ErrorWriteModel
from repo_py_orchestrate.codegen_config.type_models.hstd_geometry_model import M as GeometryModel
from repo_py_orchestrate.codegen_config.type_models.visual_model import M as VisualModel
from repo_py_orchestrate.codegen_config.type_models.geometry_test_model import M as GeometryTestModel
# isort: on
# fmt: on


@click.command()
@click.argument("root_dir", type=Path)
def main(root_dir: Path):
    logger.add("/tmp/gen_hstd_types.log", level="TRACE", mode="w")

    _hstd_proto = Path("hstd_cpp_lib/proto/hstd_cpp_lib")
    _hstd_cpp = Path("hstd_cpp_lib/src/hstd_cpp_lib")

    geometry_typed = GeometryModel.get_typed()
    error_write_typed = ErrorWriteModel.get_typed()
    hstd_typed = HstdModel.get_typed()
    hstd_ext_model = HstdExtModel.get_typed()
    visual_model = VisualModel.get_typed()
    geometry_test = GeometryTestModel.get_typed()

    run_for_model(
        geometry_test,
        pb.ProtoBuilder.BuildProtobufAllConfig(
            protobuf_file_path=root_dir / _hstd_proto / "hstd_geometry_test_ir.proto",
            header_path=root_dir / _hstd_cpp / "geometry/geometry_test_serde.hpp",
            source_path=root_dir / _hstd_cpp / "geometry/geometry_test_serde.cpp",
            protobuf_package_name=f"{'.'.join(get_proto_package(geometry_test))}",
            with_any_node=False,
            header_guard="HSTD_CPP_BUILD_WITH_PROTOBUF",
            imports=[
                "google/protobuf/struct.proto",
            ],
            header_includes=[
                "hstd_cpp_lib/geometry/hstd_visual.hpp",
                "hstd_cpp_lib/hstd_visual.pb.h",
            ],
            source_includes=[
                "hstd_cpp_lib/proto_serde/hstd_serde.hpp",
                "hstd_cpp_lib/geometry/hstd_geometry_serde.hpp",
                "hstd_cpp_lib/geometry/geometry_test_serde.hpp",
                "google/protobuf/struct.pb.h",
                "google/protobuf/wrappers.pb.h",
                "hstd_cpp_lib/stdlib/serde/Json.hpp",
            ],
        ),
        context_models=[],
    )

    run_for_model(
        visual_model,
        pb.ProtoBuilder.BuildProtobufAllConfig(
            protobuf_file_path=root_dir / _hstd_proto / "hstd_visual.proto",
            header_path=root_dir / _hstd_cpp / "geometry/hstd_visual_serde.hpp",
            source_path=root_dir / _hstd_cpp / "geometry/hstd_visual_serde.cpp",
            protobuf_package_name=f"{'.'.join(get_proto_package(visual_model))}",
            with_any_node=False,
            header_guard="HSTD_CPP_BUILD_WITH_PROTOBUF",
            imports=[
                "google/protobuf/struct.proto",
            ],
            header_includes=[
                "hstd_cpp_lib/geometry/hstd_visual.hpp",
                "hstd_cpp_lib/hstd_visual.pb.h",
            ],
            source_includes=[
                "hstd_cpp_lib/proto_serde/hstd_serde.hpp",
                "hstd_cpp_lib/geometry/hstd_geometry_serde.hpp",
                "hstd_cpp_lib/geometry/hstd_visual_serde.hpp",
                "google/protobuf/struct.pb.h",
                "google/protobuf/wrappers.pb.h",
                "hstd_cpp_lib/stdlib/serde/Json.hpp",
            ],
        ),
        context_models=[],
    )

    run_for_model(
        hstd_typed,
        pb.ProtoBuilder.BuildProtobufAllConfig(
            protobuf_file_path=root_dir / _hstd_proto / "hstd_common.proto",
            header_path=root_dir / _hstd_cpp / "stdlib/common_serde.hpp",
            source_path=root_dir / _hstd_cpp / "stdlib/common_serde.cpp",
            protobuf_package_name=f"{'.'.join(get_proto_package(hstd_typed))}",
            with_any_node=False,
            header_guard="HSTD_CPP_BUILD_WITH_PROTOBUF",
            header_includes=[
                "hstd_cpp_lib/stdlib/formatting/ColText.hpp",
                "hstd_cpp_lib/proto_serde/hstd_serde.hpp",
                "hstd_cpp_lib/hstd_common.pb.h",
            ],
            source_includes=[
                "hstd_cpp_lib/stdlib/common_serde.hpp",
            ],
        ),
        context_models=[],
    )

    run_for_model(
        geometry_typed,
        pb.ProtoBuilder.BuildProtobufAllConfig(
            protobuf_file_path=root_dir / _hstd_proto / "hstd_geometry.proto",
            header_path=root_dir / _hstd_cpp / "geometry/hstd_geometry_serde.hpp",
            source_path=root_dir / _hstd_cpp / "geometry/hstd_geometry_serde.cpp",
            protobuf_package_name=f"{'.'.join(get_proto_package(geometry_typed))}",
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
            imports=[
                "hstd_cpp_lib/hstd_common.proto",
            ],
        ),
        context_models=[
            hstd_typed,
            hstd_ext_model,
        ],
    )

    run_for_model(
        error_write_typed,
        pb.ProtoBuilder.BuildProtobufAllConfig(
            protobuf_file_path=root_dir / _hstd_proto / "error_write.proto",
            header_path=root_dir / _hstd_cpp / "extra/error_format/error_write_proto.hpp",
            source_path=root_dir / _hstd_cpp / "extra/error_format/error_write_proto.cpp",
            protobuf_package_name=f"{'.'.join(get_proto_package(error_write_typed))}",
            with_any_node=False,
            header_guard="HSTD_CPP_BUILD_WITH_PROTOBUF",
            header_includes=[
                "hstd_cpp_lib/error_write.pb.h",
                "hstd_cpp_lib/extra/error_format/error_write.hpp",
                "hstd_cpp_lib/proto_serde/hstd_serde.hpp",
            ],
            source_includes=[
                "hstd_cpp_lib/extra/error_format/error_write_proto.hpp",
                "hstd_cpp_lib/stdlib/common_serde.hpp",
            ],
            imports=[
                "hstd_cpp_lib/hstd_common.proto",
            ],
        ),
        context_models=[
            hstd_typed,
            hstd_ext_model,
        ],
    )


if __name__ == "__main__":
    sys.excepthook = get_custom_traceback_handler()
    main()
