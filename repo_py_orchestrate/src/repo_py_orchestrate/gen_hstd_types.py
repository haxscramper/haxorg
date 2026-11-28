import sys

from hstd_py_codegen.gen_cpp.codegen_type_order import rec_expand_type_entries
from hstd_py_lib.os_utils import ensure_clean_dir
from hstd_py_lib.script_logging import (
    TracebackFormatConfig,
    exception_note,
    get_custom_traceback_handler,
)
from hstd_py_unidata.model_dsl import DslModel

from repo_py_orchestrate.codegen_config.type_models.model_to_cpp_validate import (
    UnidataValidationGenerator,
)
from repo_py_orchestrate.codegen_config.type_models.model_to_gentu_common import (
    TypeTranslation,
)
from repo_py_orchestrate.unidata_proto_config import (
    UnidataModelAdapterProtoConfig,
    get_proto_package,
)

# Placed on top-level to intercept model definition errors
sys.excepthook = get_custom_traceback_handler(TracebackFormatConfig(notification=True))

from dataclasses import dataclass, field
from pathlib import Path
from typing import Sequence

import click
import glom
import hstd_py_codegen.lang_build.astbuilder_cpp as cpp
import hstd_py_codegen.lang_build.astbuilder_proto as pb
import plumbum
from beartype import beartype
from beartype.typing import Optional, Tuple
from hstd_py_codegen.gen_cpp import codegen_ir
from hstd_py_codegen.gen_cpp.codegen_ir import (
    GenFiles,
    GenTuUnion,
    GenTypeMap,
)
from hstd_py_codegen.gen_cpp.codegen_write import (
    clear_generated_files,
    gen_description_files,
    write_gen_ignore,
)
from hstd_py_lib.indent_logging import LoggingConfig
from hstd_py_lib.indent_logging import hstd_py_global_logger as logger
from hstd_py_lib.pydantic_utils import model_update_glom
from hstd_py_lib.script_logging import get_custom_traceback_handler
from hstd_py_lib.type_utils import filter_type
from hstd_py_text_layout.base.wrap import TextLayout
from hstd_py_unidata.model_ir import ModelDef

from repo_py_orchestrate.codegen_config.type_models.model_to_gentu import ModelToGenTu


@beartype
@dataclass
class _CppCodegenForModel:
    header_file: Optional[Path] = None
    source_file: Optional[Path] = None
    header_includes: list[str] = field(default_factory=list)
    source_includes: list[str] = field(default_factory=list)
    source_extra: list[str] = field(default_factory=list)
    data_namespace: Optional[Tuple[str, ...]] = None

    validate_header_file: Optional[Path] = None
    validate_source_file: Optional[Path] = None
    validate_header_includes: list[str] = field(default_factory=list)
    validate_source_includes: list[str] = field(default_factory=list)
    validate_source_extra: list[str] = field(default_factory=list)

    def __post_init__(self):
        assert not bool(self.validate_header_file) ^ bool(self.validate_source_file), (
            "Partially provided validation info: either provide both, or don't provide any validation"
        )


@beartype
def _map_gen_types(
    config: _CppCodegenForModel,
    types: Sequence[codegen_ir.GenTuEntry],
    validate_types: list[codegen_ir.GenTuEntry],
) -> tuple[codegen_ir.GenUnit, Optional[codegen_ir.GenUnit]]:

    @beartype
    def _build_unit(
        header_file: Optional[Path],
        source_file: Optional[Path],
        header_includes: Sequence[str],
        source_includes: Sequence[str],
        entries: Sequence[codegen_ir.GenTuEntry],
        source_extra: Sequence[str] = (),
        namespace: Optional[Sequence[str]] = None,
    ) -> codegen_ir.GenUnit:
        result = codegen_ir.GenUnit()

        if header_file is not None:
            header_items: list[codegen_ir.GenTuEntry] = [
                codegen_ir.GenTuPass("#pragma once"),
            ]
            header_items.extend(
                codegen_ir.GenTuInclude(what=item, isSystem=True)
                for item in header_includes
            )

            if namespace:
                header_items.append(
                    codegen_ir.GenTuNamespace(
                        codegen_ir.QualType(Name="::".join(namespace)),
                        entries,
                    )
                )
            else:
                header_items.extend(entries)

            result.header = codegen_ir.GenTu(header_file, header_items)

        if source_file is not None:
            source_items: list[codegen_ir.GenTuEntry] = []
            source_items.extend(
                codegen_ir.GenTuInclude(what=item, isSystem=True)
                for item in source_includes
            )
            source_items.extend(codegen_ir.GenTuPass(item) for item in source_extra)
            source_items.extend(entries)
            result.source = codegen_ir.GenTu(source_file, source_items)

        return result

    return (
        _build_unit(
            header_file=config.header_file,
            source_file=config.source_file,
            header_includes=config.header_includes,
            source_includes=config.source_includes,
            entries=types,
            source_extra=config.source_extra,
            namespace=config.data_namespace,
        ),
        _build_unit(
            header_file=config.validate_header_file,
            source_file=config.validate_source_file,
            header_includes=config.validate_header_includes,
            source_includes=config.validate_source_includes,
            entries=validate_types,
            source_extra=config.validate_source_extra,
        )
        if config.validate_header_file and config.validate_source_file
        else None,
    )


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
    model_no_cpp_namespace, *context_no_cpp_namespace = [
        model_update_glom(m, [(glom.T.config.cpp.namespace, None)])
        for m in [conf.model] + conf.context_models
    ]

    converter = ModelToGenTu(
        model_no_cpp_namespace,
        ast=builder,
        dependencies=context_no_cpp_namespace,
        log_config=LoggingConfig(
            log_file=conf.log_dir.joinpath(f"{conf.model.package.replace('.', '_')}.log")
        ),
        type_translation_class=TypeTranslation,
    )

    validation = UnidataValidationGenerator(
        model=model_no_cpp_namespace,
        ast=builder,
        type_translation_class=TypeTranslation,
        log_config=LoggingConfig(
            log_file=conf.log_dir.joinpath(
                f"{conf.model.package.replace('.', '_')}_validation.log"
            )
        ),
    )

    types = rec_expand_type_entries(builder, converter.convert())
    validate_types = validation.convert()

    only_types = filter_type(GenTuUnion, types)
    type_map = GenTypeMap.FromTypes(only_types)

    config = UnidataModelAdapterProtoConfig(
        # Using the old copy of the model to retain all the namespace
        # mappings. Override in the `.cpp.namespace` was required to
        # also retain the mappings in the DSL->C++ conversion
        models=[conf.model] + conf.context_models,
        wrapped=only_types,
        code_config=conf.code_write_config,
        log_config=converter,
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
        data_files, validate_files = _map_gen_types(
            conf.cpp_codegen, types, validate_types
        )
        gen_files.append(data_files)
        if validate_files:
            gen_files.append(validate_files)

    return GenFiles(gen_files)


@exception_note(
    lambda args: f"Running full type mapping for model {args['conf'].model.package}"
)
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
    graph_diagram_test_model,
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

    @beartype
    def _type_check(m: DslModel) -> ModelDef:
        return m.get_typed(
            log_config=LoggingConfig(
                log_file=log_dir / f"{m.package.replace('.', '_')}_type_check.log"
            )
        )

    hstd_geometry_typed = _type_check(hstd_geometry_model.M)
    error_write_typed = _type_check(error_write_model.M)
    hstd_typed = _type_check(common_model.HstdModel)
    hstd_ext_typed = _type_check(common_model.HstdExtModel)
    visual_typed = _type_check(visual_model.M)
    geometry_test_typed = _type_check(geometry_test_model.M)
    graph_gv_typed = _type_check(graphviz_model.M)
    kiwi_ir_typed = _type_check(kiwi_ir_model.M)
    graph_diagram_typed = _type_check(graph_diagram_model.M)
    graph_diagram_test_typed = _type_check(graph_diagram_test_model.M)
    graph_base_typed = _type_check(graph_base_model.M)
    graph_visual_typed = _type_check(graph_visual_model.M)
    elk_typed = _type_check(elk_model.M)
    kiwi_typed = _type_check(kiwi_model.M)

    proto_roots = (
        root_dir.joinpath(_hstd_proto).resolve().parent,
        root_dir.joinpath(_dia_proto).resolve().parent,
    )
    proto_dependencies: dict[Path, list[str]] = {}

    def _upd(m: _ModelMapConfig) -> _ModelMapConfig:
        m.log_dir = log_dir
        m.code_write_config = pb.ProtobufCodeWriteConfig(
            gen_debug_fields=False,
            field_name_width=None,
            field_type_width=None,
        )

        config = m.proto_codegen
        if config is not None:
            proto_path = Path(config.protobuf_file_path).resolve()
            proto_dependencies[proto_path] = list(config.imports or [])

        return m

    def _validate_proto_schemas() -> None:
        # Include protobuf's installed well-known types on Arch Linux.
        import_roots = (*proto_roots, Path("/usr/include"))

        for proto_path, imports in proto_dependencies.items():
            if not proto_path.is_file():
                raise FileNotFoundError(
                    f"Cannot validate generated protobuf schema {proto_path}: "
                    "the registered output file does not exist after code generation."
                )

            for dependency in imports:
                if not any(
                    directory.joinpath(dependency).is_file() for directory in import_roots
                ):
                    searched = ", ".join(str(path) for path in import_roots)
                    raise FileNotFoundError(
                        f"Cannot validate generated protobuf schema {proto_path}: "
                        f"import {dependency!r} cannot be resolved; "
                        f"searched protobuf include directories: {searched}."
                    )

        proto_files = set(proto_dependencies)

        if not proto_files:
            raise RuntimeError(
                "Cannot generate JSON schemas: no protobuf output paths were "
                "registered by _upd during model code generation."
            )

        for proto_path in proto_files:
            if not any(proto_path.is_relative_to(directory) for directory in proto_roots):
                raise ValueError(
                    f"Cannot compile protobuf schema {proto_path}: "
                    "the file is outside the configured project protobuf roots "
                    f"{', '.join(str(path) for path in proto_roots)}."
                )

        output_dir = root_dir / "build" / "jsonschema"
        output_dir.mkdir(parents=True, exist_ok=True)

        arguments = [
            "--fatal_warnings",
            *(f"--proto_path={directory}" for directory in import_roots),
            (
                "--jsonschema_out="
                "prefix_schema_files_with_package,"
                f"disallow_additional_properties:{output_dir}"
            ),
            *(str(path) for path in sorted(proto_files)),
        ]

        try:
            plumbum.local["protoc"][arguments].run()
        except plumbum.ProcessExecutionError as error:
            error.stderr = "".join(
                line
                for line in error.stderr.splitlines(keepends=True)
                if 'level=info msg="Generating JSON-schema for MESSAGE"' not in line
            )
            raise

    def _as_proto(model: ModelDef) -> str:
        return ".".join(get_proto_package(model))

    def _get_proto_files(
        name: str, proto_rel: Path, proto_cpp: Path, cpp_subdir: str, serde: bool
    ) -> dict[str, Path]:
        result = dict(
            protobuf_file_path=root_dir / proto_rel / f"{name}.proto",
        )
        if serde:
            result["header_path"] = (
                root_dir / proto_cpp / f"{cpp_subdir}/{name}_serde.hpp"
            )
            result["source_path"] = (
                root_dir / proto_cpp / f"{cpp_subdir}/{name}_serde.cpp"
            )

        return result

    def _get_cpp_files(name: str, proto_cpp: Path, cpp_subdir: str) -> dict[str, Path]:
        rd = root_dir / proto_cpp
        return dict(
            header_file=rd / f"{cpp_subdir}/{name}_types.hpp",
            source_file=rd / f"{cpp_subdir}/{name}_types.cpp",
            validate_header_file=rd / f"{cpp_subdir}/{name}_validate.hpp",
            validate_source_file=rd / f"{cpp_subdir}/{name}_validate.cpp",
        )

    def _get_stdlib_proto_files(
        name: str, subdir: str, serde: bool = True
    ) -> dict[str, Path]:
        return _get_proto_files(name, _hstd_proto, _hstd_cpp, subdir, serde)

    def _get_dia_proto_files(
        name: str, subdir: str, serde: bool = True
    ) -> dict[str, Path]:
        return _get_proto_files(name, _dia_proto, _dia_cpp, subdir, serde)

    def _get_stdlib_cpp_files(name: str, subdir: str) -> dict[str, Path]:
        return _get_cpp_files(name, _hstd_cpp, subdir)

    def _get_dia_cpp_files(name: str, subdir: str) -> dict[str, Path]:
        return _get_cpp_files(name, _dia_cpp, subdir)

    _run_for_model(
        _upd(
            _ModelMapConfig(
                model=kiwi_ir_typed,
                proto_codegen=pb.BuildProtobufAllConfig(
                    **_get_dia_proto_files("kiwi_ir", "stdlib"),  # type: ignore
                    protobuf_package_name=_as_proto(kiwi_ir_typed),
                    header_includes=[
                        "hstd_cpp_diagram_lib/kiwi/kiwi_ir.hpp",
                        "hstd_cpp_lib/proto_serde/hstd_serde.hpp",
                    ],
                    source_includes=[
                        "hstd_cpp_diagram_lib/kiwi/kiwi_ir_serde.hpp",
                        "hstd_cpp_lib/proto_serde/hstd_serde.hpp",
                    ],
                    imports=[
                        # "hstd_cpp_lib/graph_base.proto",
                        # "hstd_cpp_diagram_lib/graph_visual.proto",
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
                    **_get_dia_proto_files("graph_graphviz", "stdlib"),  # type: ignore
                    protobuf_package_name=_as_proto(graph_gv_typed),
                    imports=[
                        # "hstd_cpp_lib/graph_base.proto",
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
                    **_get_dia_proto_files("graph_kiwi", "kiwi", False),  # type: ignore
                    protobuf_package_name=_as_proto(kiwi_typed),
                    imports=[
                        "hstd_cpp_lib/graph_base.proto",
                        "hstd_cpp_lib/hstd_geometry.proto",
                        "hstd_cpp_diagram_lib/graph_visual.proto",
                        "hstd_cpp_diagram_lib/kiwi_ir.proto",
                    ],
                ),
                context_models=[
                    hstd_geometry_typed,
                    visual_typed,
                    graph_visual_typed,
                    kiwi_ir_typed,
                    graph_base_typed,
                ],
            )
        )
    )

    _run_for_model(
        _upd(
            _ModelMapConfig(
                model=elk_typed,
                proto_codegen=pb.BuildProtobufAllConfig(
                    **_get_dia_proto_files("graph_elk", "elk", False),  # type: ignore
                    protobuf_package_name=_as_proto(elk_typed),
                    # header_path=root_dir / _dia_cpp / "elk/graph_elk_serde.hpp",
                    # source_path=root_dir / _dia_cpp / "elk/graph_elk_serde.cpp",
                    # header_includes=[
                    #     "hstd_cpp_diagram_lib/elk/graph_elk.hpp",
                    #     "hstd_cpp_lib/proto_serde/hstd_serde.hpp",
                    #     "hstd_cpp_diagram_lib/graph_elk.pb.h",
                    # ],
                    # source_includes=[
                    #     "hstd_cpp_diagram_lib/elk/graph_elk_serde.hpp",
                    # ],
                    imports=[
                        # "google/protobuf/any.proto",
                        "google/protobuf/struct.proto",
                        "hstd_cpp_lib/hstd_geometry.proto",
                        # "hstd_cpp_lib/hstd_visual.proto",
                        # "hstd_cpp_lib/graph_base.proto",
                        "hstd_cpp_diagram_lib/graph_visual.proto",
                    ],
                ),
                context_models=[
                    hstd_geometry_typed,
                    visual_typed,
                    graph_visual_typed,
                    kiwi_ir_typed,
                    graph_base_typed,
                ],
            )
        )
    )

    _run_for_model(
        _upd(
            _ModelMapConfig(
                model=graph_visual_typed,
                proto_codegen=pb.BuildProtobufAllConfig(
                    **_get_dia_proto_files("graph_visual", "stdlib", False),  # type: ignore
                    protobuf_package_name=_as_proto(graph_visual_typed),
                    imports=[
                        "google/protobuf/any.proto",
                        "hstd_cpp_lib/hstd_geometry.proto",
                        "hstd_cpp_lib/hstd_visual.proto",
                        # "hstd_cpp_lib/graph_base.proto",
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
                    **_get_dia_proto_files("graph_diagram", "stdlib"),  # type: ignore
                    protobuf_package_name=_as_proto(graph_diagram_typed),
                    imports=[
                        "hstd_cpp_lib/hstd_geometry.proto",
                        "hstd_cpp_diagram_lib/graph_elk.proto",
                        "hstd_cpp_diagram_lib/graph_graphviz.proto",
                        "hstd_cpp_diagram_lib/graph_kiwi.proto",
                    ],
                ),
                cpp_codegen=_CppCodegenForModel(
                    **_get_dia_cpp_files("graph_diagram", "stdlib"),  # type: ignore
                    validate_header_includes=[
                        "hstd_cpp_diagram_lib/stdlib/graph_diagram_types.hpp",
                        "hstd_cpp_lib/proto_serde/hstd_unidata_validate.hpp",
                    ],
                    validate_source_includes=[
                        "hstd_cpp_lib/proto_serde/hstd_unidata_ops.hpp",
                        "hstd_cpp_diagram_lib/stdlib/graph_diagram_validate.hpp",
                    ],
                    header_includes=[
                        "hstd_cpp_lib/system/basic_templates.hpp",
                        "hstd_cpp_lib/system/reflection.hpp",
                        "boost/variant/recursive_wrapper.hpp",
                    ],
                    source_includes=[
                        "hstd_cpp_lib/proto_serde/hstd_unidata_ops.hpp",
                        "hstd_cpp_lib/geometry/geometry_test_types.hpp",
                    ],
                    data_namespace=("hstd", "ext", "graph", "diagram"),
                ),
                context_models=[
                    hstd_geometry_typed,
                    visual_typed,
                    graph_base_typed,
                    graph_visual_typed,
                    elk_typed,
                    graph_gv_typed,
                    kiwi_ir_typed,
                    kiwi_typed,
                ],
            )
        )
    )

    _run_for_model(
        _upd(
            _ModelMapConfig(
                graph_diagram_test_typed,
                pb.BuildProtobufAllConfig(
                    **_get_dia_proto_files("graph_diagram_test", "stdlib"),  # type: ignore
                    protobuf_package_name=_as_proto(graph_diagram_test_typed),
                    imports=[
                        "hstd_cpp_diagram_lib/graph_diagram.proto",
                        "hstd_cpp_lib/geometry_test.proto",
                    ],
                ),
                context_models=[
                    hstd_geometry_typed,
                    graph_diagram_typed,
                    geometry_test_typed,
                ],
            )
        )
    )

    _run_for_model(
        _upd(
            _ModelMapConfig(
                model=graph_base_typed,
                proto_codegen=pb.BuildProtobufAllConfig(
                    **_get_stdlib_proto_files("graph_base", "stdlib", False),  # type: ignore
                    protobuf_package_name=_as_proto(graph_base_typed),
                    imports=[
                        # "google/protobuf/struct.proto",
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
                    **_get_stdlib_proto_files("geometry_test", "geometry"),  # type: ignore
                    protobuf_package_name=_as_proto(geometry_test_typed),
                    header_guard="HSTD_CPP_BUILD_WITH_PROTOBUF",
                    imports=[
                        # "google/protobuf/struct.proto",
                        "hstd_cpp_lib/hstd_geometry.proto",
                    ],
                    header_includes=[
                        "hstd_cpp_lib/proto_serde/hstd_serde.hpp",
                        "hstd_cpp_lib/geometry/hstd_visual.hpp",
                        "hstd_cpp_lib/geometry/geometry_test_types.hpp",
                        "hstd_cpp_lib/geometry_test.pb.h",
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
                    **_get_stdlib_cpp_files("geometry_test", "geometry"),  # type: ignore
                    header_includes=[
                        "hstd_cpp_lib/system/basic_templates.hpp",
                        "hstd_cpp_lib/system/reflection.hpp",
                        "hstd_cpp_lib/geometry/hstd_geometry.hpp",
                        "boost/variant/recursive_wrapper.hpp",
                        "hstd_cpp_lib/stdlib/Str.hpp",
                        "hstd_cpp_lib/stdlib/containers/Opt.hpp",
                    ],
                    source_includes=[
                        "hstd_cpp_lib/geometry/geometry_test_types.hpp",
                        "hstd_cpp_lib/stdlib/containers/Variant.hpp",
                    ],
                    validate_header_includes=[
                        "hstd_cpp_lib/geometry/geometry_test_types.hpp",
                        "hstd_cpp_lib/proto_serde/hstd_unidata_validate.hpp",
                    ],
                    validate_source_includes=[
                        "hstd_cpp_lib/proto_serde/hstd_unidata_ops.hpp",
                        "hstd_cpp_lib/geometry/geometry_test_validate.hpp",
                    ],
                    validate_source_extra=[
                        "namespace ud = hstd::ext::unidata;",
                    ],
                    data_namespace=(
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
                    **_get_stdlib_proto_files("hstd_visual", "geometry"),  # type: ignore
                    protobuf_package_name=_as_proto(visual_typed),
                    header_guard="HSTD_CPP_BUILD_WITH_PROTOBUF",
                    imports=[
                        "google/protobuf/struct.proto",
                        "hstd_cpp_lib/hstd_geometry.proto",
                        # "hstd_cpp_lib/hstd_common.proto",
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
                    **_get_stdlib_proto_files("hstd_common", "stdlib"),  # type: ignore
                    protobuf_package_name=_as_proto(hstd_typed),
                    header_guard="HSTD_CPP_BUILD_WITH_PROTOBUF",
                    header_includes=[
                        "hstd_cpp_lib/stdlib/formatting/ColText.hpp",
                        "hstd_cpp_lib/proto_serde/hstd_serde.hpp",
                        "hstd_cpp_lib/hstd_common.pb.h",
                    ],
                    source_includes=[
                        "hstd_cpp_lib/stdlib/hstd_common_serde.hpp",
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
                    **_get_stdlib_proto_files("hstd_geometry", "geometry"),  # type: ignore
                    protobuf_package_name=_as_proto(hstd_geometry_typed),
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
                        # "hstd_cpp_lib/hstd_common.proto",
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
                    **_get_stdlib_proto_files("error_write", "extra_error_format"),  # type: ignore
                    protobuf_package_name=_as_proto(error_write_typed),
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

    _validate_proto_schemas()


if __name__ == "__main__":
    sys.excepthook = get_custom_traceback_handler(
        TracebackFormatConfig(notification=True)
    )
    main()
