import sys

from hstd_py_codegen.gen_cpp.codegen_type_order import rec_expand_type_entries
from hstd_py_lib.os_utils import ensure_clean_dir
from hstd_py_lib.script_logging import get_custom_traceback_handler

# Placed on top-level to intercept model definition errors
sys.excepthook = get_custom_traceback_handler()

from dataclasses import dataclass, field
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
from hstd_py_codegen.gen_cpp.codegen_write import (
    clear_generated_files,
    gen_description_files,
    write_gen_ignore,
)
from hstd_py_lib.indent_logging import IndentedConfigInit, LoggingConfig
from hstd_py_lib.indent_logging import hstd_py_global_logger as logger
from hstd_py_lib.pydantic_utils import model_update_glom
from hstd_py_lib.script_logging import get_custom_traceback_handler
from hstd_py_lib.type_utils import filter_type, glom_check
from hstd_py_text_layout.base.wrap import TextLayout
from hstd_py_unidata.model_ir import ModelDef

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
        code_config: pb.ProtobufCodeWriteConfig = pb.ProtobufCodeWriteConfig(),
        log_config: IndentedConfigInit = None,
    ) -> None:
        super().__init__(
            wrapped,
            namespace_mapping=namespace_mapping,
            code_config=code_config,
            log_config=log_config,
        )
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


@beartype
@dataclass
class _CppCodegenForModel:
    header_file: Optional[Path] = None
    source_file: Optional[Path] = None
    header_includes: list[str] = field(default_factory=list)
    source_includes: list[str] = field(default_factory=list)
    source_extra: list[str] = field(default_factory=list)
    namespace: Optional[Tuple[str, ...]] = None


def _map_gen_types(
    config: _CppCodegenForModel,
    types: Sequence[codegen_ir.GenTuEntry],
) -> codegen_ir.GenUnit:
    result = codegen_ir.GenUnit()

    if config.header_file:
        header_items: list[codegen_ir.GenTuEntry] = [
            codegen_ir.GenTuPass("#pragma once"),
        ]

        for item in config.header_includes:
            header_items.append(codegen_ir.GenTuInclude(what=item, isSystem=True))

        if config.namespace:
            header_items.append(
                codegen_ir.GenTuNamespace(
                    codegen_ir.QualType(Name="::".join(config.namespace)),
                    types,
                )
            )
        else:
            header_items.extend(types)

        result.header = codegen_ir.GenTu(
            config.header_file,
            header_items,
        )

    if config.source_file:
        source: list[codegen_ir.GenTuEntry] = []

        logger.info(f"{config.source_includes}")

        for item in config.source_includes:
            source.append(codegen_ir.GenTuInclude(what=item, isSystem=True))

        for item in config.source_extra:
            source.append(codegen_ir.GenTuPass(item))

        source.extend(types)
        result.source = codegen_ir.GenTu(config.source_file, source)

    return result


@beartype
@dataclass
class _ModelMapConfig:
    model: ModelDef
    proto_codegen: pb.BuildProtobufAllConfig
    context_models: list[ModelDef] = field(default_factory=list)
    log_dir: Optional[Path] = None
    code_write_config: pb.ProtobufCodeWriteConfig = field(
        default_factory=pb.ProtobufCodeWriteConfig
    )
    cpp_codegen: Optional[_CppCodegenForModel] = None


def _map_model(builder: cpp.ASTBuilder, conf: _ModelMapConfig) -> GenFiles:
    """
    :arg context_models: List all the dependencies of the current target model
        This is required in order to properly map the external types to the
        final protobuf grammar package types.
    """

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
    pre_updated_model = conf.model
    model = model_update_glom(conf.model, [(glom.T.config.cpp.namespace, None)])

    converter = ModelToGenTu(
        model,
        ast=builder,
        dependencies=conf.context_models,
        log_config=LoggingConfig(
            log_file=conf.log_dir.joinpath(f"{conf.model.package.replace('.', '_')}.log")
        ),
    )
    types = rec_expand_type_entries(builder, converter.convert())

    only_types = filter_type(GenTuUnion, types)
    type_map = GenTypeMap.FromTypes(only_types)

    config = HstdProtoBulderConfig(
        # Using the old copy of the model to retain all the namespace
        # mappsings. Override in the `.cpp.namespace` was required to
        # also retain the mappings in the DSL->C++ conversion
        models=[pre_updated_model] + conf.context_models,
        wrapped=only_types,
        code_config=conf.code_write_config,
    )

    protobuf = pb.ProtoBuilder(
        wrapped=only_types,
        ast=builder,
        type_map=type_map,
        config=config,
        log_config=converter,
    )

    gen_files = list()

    proto_unit, serde_unit = pb.build_protobuf_all(protobuf, conf.proto_codegen)
    gen_files.append(proto_unit)
    if serde_unit:
        gen_files.append(serde_unit)

    if conf.cpp_codegen:
        gen_files.append(_map_gen_types(conf.cpp_codegen, types))

    return GenFiles(gen_files)


def _run_for_model(conf: _ModelMapConfig):
    t = TextLayout()
    builder = cpp.ASTBuilder(t)

    comments = [builder.Comment(f"Auto-generated file for model {conf.model.package}")]
    conf.proto_codegen.extra_source = comments
    conf.proto_codegen.extra_header = comments

    sources = _map_model(builder, conf)
    gen_description_files(sources, builder, t, "hstd types")


# Imports deliberately left on top, but moved closer to the `main` import since
# the types in question are used only in the `main` here.

from repo_py_orchestrate.codegen_config.type_models import (
    common_model,
    elk_model,
    error_write_model,
    geometry_test_model,
    graph_base_model,
    graph_diagram_model,
    graph_visual_model,
    graphviz_model,
    hstd_geometry_model,
    kiwi_ir_model,
    kiwi_model,
    visual_model,
)


@click.command()
@click.argument("root_dir", type=Path)
@click.argument("log_dir", type=Path, default=Path("/tmp/haxorg_tests/codegen"))
def main(root_dir: Path, log_dir: Path):
    clear_generated_files()
    ensure_clean_dir(log_dir)

    logger.addTraceFileHandler(log_dir / "main_logger.log")
    logger.addStreamHandler()

    _hstd_proto = Path("hstd_cpp_lib/proto/hstd_cpp_lib")
    _hstd_cpp = Path("hstd_cpp_lib/src/hstd_cpp_lib")
    _dia_proto = Path("hstd_cpp_diagram_lib/proto/hstd_cpp_diagram_lib")
    _dia_cpp = Path("hstd_cpp_diagram_lib/src/hstd_cpp_diagram_lib")

    hstd_geometry_typed = hstd_geometry_model.M.get_typed()
    error_write_typed = error_write_model.M.get_typed()
    hstd_typed = common_model.HstdModel.get_typed()
    hstd_ext_typed = common_model.HstdExtModel.get_typed()
    visual_typed = visual_model.M.get_typed()
    geometry_test_typed = geometry_test_model.M.get_typed()
    graph_gv_typed = graphviz_model.M.get_typed()
    kiwi_ir_typed = kiwi_ir_model.M.get_typed()
    graph_diagram_typed = graph_diagram_model.M.get_typed()
    graph_base_typed = graph_base_model.M.get_typed()
    graph_visual_typed = graph_visual_model.M.get_typed()
    elk_typed = elk_model.M.get_typed()
    graphviz_typed = graphviz_model.M.get_typed()
    kiwi_typed = kiwi_model.M.get_typed()

    def _upd(m: _ModelMapConfig) -> _ModelMapConfig:
        m.log_dir = log_dir
        m.code_write_config = pb.ProtobufCodeWriteConfig(
            gen_debug_fields=False,
            field_name_width=None,
            field_type_width=None,
        )
        return m

    _run_for_model(
        _upd(
            _ModelMapConfig(
                model=kiwi_ir_typed,
                proto_codegen=pb.BuildProtobufAllConfig(
                    protobuf_file_path=root_dir / _dia_proto / "kiwi_ir.proto",
                    header_path=root_dir / _dia_cpp / "stdlib/kiwi_ir_serde.hpp",
                    source_path=root_dir / _dia_cpp / "stdlib/kiwi_ir_serde.cpp",
                    protobuf_package_name=f"{'.'.join(get_proto_package(kiwi_ir_typed))}",
                    header_includes=[
                        "hstd_cpp_diagram_lib/kiwi/kiwi_ir.hpp",
                        "hstd_cpp_lib/proto_serde/hstd_serde.hpp",
                    ],
                    source_includes=[
                        "hstd_cpp_diagram_lib/kiwi/kiwi_ir_serde.hpp",
                        "hstd_cpp_lib/proto_serde/hstd_serde.hpp",
                    ],
                    imports=[
                        "hstd_cpp_lib/graph_base.proto",
                        "hstd_cpp_diagram_lib/graph_visual.proto",
                    ],
                ),
                context_models=[],
            )
        ),
    )

    _run_for_model(
        _upd(
            _ModelMapConfig(
                model=graph_gv_typed,
                proto_codegen=pb.BuildProtobufAllConfig(
                    protobuf_file_path=root_dir / _dia_proto / "graph_graphviz.proto",
                    protobuf_package_name=f"{'.'.join(get_proto_package(graph_gv_typed))}",
                    imports=[
                        "hstd_cpp_lib/graph_base.proto",
                        "hstd_cpp_diagram_lib/graph_visual.proto",
                    ],
                ),
                context_models=[
                    hstd_geometry_typed,
                    visual_typed,
                ],
            )
        ),
    )

    _run_for_model(
        _upd(
            _ModelMapConfig(
                model=kiwi_typed,
                proto_codegen=pb.BuildProtobufAllConfig(
                    protobuf_file_path=root_dir / _dia_proto / "graph_kiwi.proto",
                    protobuf_package_name=f"{'.'.join(get_proto_package(kiwi_typed))}",
                    imports=[
                        "hstd_cpp_lib/graph_base.proto",
                        "hstd_cpp_diagram_lib/graph_visual.proto",
                    ],
                ),
                context_models=[
                    hstd_geometry_typed,
                    visual_typed,
                ],
            )
        )
    )

    _run_for_model(
        _upd(
            _ModelMapConfig(
                model=graph_visual_typed,
                proto_codegen=pb.BuildProtobufAllConfig(
                    protobuf_file_path=root_dir / _dia_proto / "graph_visual.proto",
                    protobuf_package_name=f"{'.'.join(get_proto_package(graph_visual_typed))}",
                    imports=[
                        "google/protobuf/any.proto",
                        "hstd_cpp_lib/hstd_geometry.proto",
                        "hstd_cpp_lib/hstd_visual.proto",
                        "hstd_cpp_lib/graph_base.proto",
                    ],
                ),
                context_models=[
                    hstd_geometry_typed,
                    visual_typed,
                    graph_base_typed,
                ],
            )
        )
    )

    _run_for_model(
        _upd(
            _ModelMapConfig(
                graph_diagram_typed,
                pb.BuildProtobufAllConfig(
                    protobuf_file_path=root_dir / _dia_proto / "graph_diagram.proto",
                    protobuf_package_name=f"{'.'.join(get_proto_package(graph_diagram_typed))}",
                    imports=[
                        "buf/validate/validate.proto",
                        "google/protobuf/struct.proto",
                        "hstd_cpp_lib/hstd_geometry.proto",
                        "hstd_cpp_lib/graph_base.proto",
                        "hstd_cpp_diagram_lib/graph_elk.proto",
                        "hstd_cpp_diagram_lib/graph_graphviz.proto",
                        "hstd_cpp_diagram_lib/graph_kiwi.proto",
                    ],
                ),
                context_models=[
                    hstd_geometry_typed,
                    visual_typed,
                    graph_base_typed,
                    graph_visual_typed,
                    elk_typed,
                    graphviz_typed,
                    kiwi_ir_typed,
                    kiwi_typed,
                ],
            )
        )
    )

    _run_for_model(
        _upd(
            _ModelMapConfig(
                model=graph_base_typed,
                proto_codegen=pb.BuildProtobufAllConfig(
                    protobuf_file_path=root_dir / _hstd_proto / "graph_base.proto",
                    protobuf_package_name=f"{'.'.join(get_proto_package(graph_base_typed))}",
                    imports=[
                        "google/protobuf/struct.proto",
                        "google/protobuf/any.proto",
                    ],
                ),
            )
        )
    )

    _run_for_model(
        _upd(
            _ModelMapConfig(
                geometry_test_typed,
                pb.BuildProtobufAllConfig(
                    protobuf_file_path=root_dir
                    / _hstd_proto
                    / "hstd_geometry_test_ir.proto",
                    header_path=root_dir / _hstd_cpp / "geometry/geometry_test_serde.hpp",
                    source_path=root_dir / _hstd_cpp / "geometry/geometry_test_serde.cpp",
                    protobuf_package_name=f"{'.'.join(get_proto_package(geometry_test_typed))}",
                    header_guard="HSTD_CPP_BUILD_WITH_PROTOBUF",
                    imports=[
                        "google/protobuf/struct.proto",
                        "hstd_cpp_lib/hstd_geometry.proto",
                    ],
                    header_includes=[
                        "hstd_cpp_lib/proto_serde/hstd_serde.hpp",
                        "hstd_cpp_lib/geometry/hstd_visual.hpp",
                        "hstd_cpp_lib/geometry/geometry_test_types.hpp",
                        "hstd_cpp_lib/hstd_geometry_test_ir.pb.h",
                    ],
                    source_includes=[
                        "hstd_cpp_lib/geometry/geometry_test_serde.hpp",
                        "hstd_cpp_lib/geometry/hstd_geometry_serde.hpp",
                        "google/protobuf/struct.pb.h",
                        "google/protobuf/wrappers.pb.h",
                        "hstd_cpp_lib/stdlib/serde/Json.hpp",
                    ],
                ),
                context_models=[
                    hstd_ext_typed,
                    hstd_typed,
                    hstd_geometry_typed,
                ],
                cpp_codegen=_CppCodegenForModel(
                    header_file=root_dir / _hstd_cpp / "geometry/geometry_test_types.hpp",
                    source_file=root_dir / _hstd_cpp / "geometry/geometry_test_types.cpp",
                    header_includes=[
                        "hstd_cpp_lib/system/basic_templates.hpp",
                        "hstd_cpp_lib/system/reflection.hpp",
                        "hstd_cpp_lib/geometry/hstd_geometry.hpp",
                        "hstd_cpp_lib/proto_serde/hstd_unidata_ops.hpp",
                        "boost/variant/recursive_wrapper.hpp",
                    ],
                    source_includes=[
                        "hstd_cpp_lib/proto_serde/hstd_unidata_ops.hpp",
                        "hstd_cpp_lib/geometry/geometry_test_types.hpp",
                    ],
                    source_extra=[
                        "namespace ud = hstd::ext::unidata;",
                    ],
                    namespace=(
                        "hstd",
                        "ext",
                        "geometry_test",
                    ),
                ),
            )
        )
    )

    _run_for_model(
        _upd(
            _ModelMapConfig(
                visual_typed,
                pb.BuildProtobufAllConfig(
                    protobuf_file_path=root_dir / _hstd_proto / "hstd_visual.proto",
                    header_path=root_dir / _hstd_cpp / "geometry/hstd_visual_serde.hpp",
                    source_path=root_dir / _hstd_cpp / "geometry/hstd_visual_serde.cpp",
                    protobuf_package_name=f"{'.'.join(get_proto_package(visual_typed))}",
                    header_guard="HSTD_CPP_BUILD_WITH_PROTOBUF",
                    imports=[
                        "google/protobuf/struct.proto",
                        "hstd_cpp_lib/hstd_geometry.proto",
                        "hstd_cpp_lib/hstd_common.proto",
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
                context_models=[
                    hstd_geometry_typed,
                    hstd_typed,
                ],
            )
        )
    )

    _run_for_model(
        _upd(
            _ModelMapConfig(
                hstd_typed,
                pb.BuildProtobufAllConfig(
                    protobuf_file_path=root_dir / _hstd_proto / "hstd_common.proto",
                    header_path=root_dir / _hstd_cpp / "stdlib/common_serde.hpp",
                    source_path=root_dir / _hstd_cpp / "stdlib/common_serde.cpp",
                    protobuf_package_name=f"{'.'.join(get_proto_package(hstd_typed))}",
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
            )
        )
    )

    _run_for_model(
        _upd(
            _ModelMapConfig(
                hstd_geometry_typed,
                pb.BuildProtobufAllConfig(
                    protobuf_file_path=root_dir / _hstd_proto / "hstd_geometry.proto",
                    header_path=root_dir / _hstd_cpp / "geometry/hstd_geometry_serde.hpp",
                    source_path=root_dir / _hstd_cpp / "geometry/hstd_geometry_serde.cpp",
                    protobuf_package_name=f"{'.'.join(get_proto_package(hstd_geometry_typed))}",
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
                    hstd_ext_typed,
                ],
            )
        )
    )

    _run_for_model(
        _upd(
            _ModelMapConfig(
                error_write_typed,
                pb.BuildProtobufAllConfig(
                    protobuf_file_path=root_dir / _hstd_proto / "error_write.proto",
                    header_path=root_dir
                    / _hstd_cpp
                    / "extra/error_format/error_write_proto.hpp",
                    source_path=root_dir
                    / _hstd_cpp
                    / "extra/error_format/error_write_proto.cpp",
                    protobuf_package_name=f"{'.'.join(get_proto_package(error_write_typed))}",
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
                    hstd_ext_typed,
                ],
            )
        )
    )

    write_gen_ignore(root_dir / ".fdignore")


if __name__ == "__main__":
    sys.excepthook = get_custom_traceback_handler()
    main()
