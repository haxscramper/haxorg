import sys

from hstd_py_codegen.gen_cpp.codegen_type_order import rec_expand_type_entries
from hstd_py_lib.os_utils import ensure_clean_dir
from hstd_py_lib.script_logging import (
    TracebackFormatConfig,
    exception_note,
    get_custom_traceback_handler,
)

# Placed on top-level to intercept model definition errors
sys.excepthook = get_custom_traceback_handler(TracebackFormatConfig(notification=True))

from pathlib import Path

import click
import glom
import hstd_py_codegen.lang_build.astbuilder_cpp as cpp
import hstd_py_codegen.lang_build.astbuilder_proto as pb
import plumbum
from beartype import beartype
from beartype.typing import Optional, Sequence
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
from hstd_py_lib.type_utils import filter_type
from hstd_py_text_layout.base.wrap import TextLayout
from hstd_py_unidata.model_dsl import DslModel
from hstd_py_unidata.model_ir import (
    ArrayT,
    DynT,
    ListT,
    MapT,
    ModelDef,
    OptT,
    PrimT,
    TupleT,
    VariantT,
)

from repo_py_orchestrate.codegen_config.type_models.model_to_cpp_validate import (
    UnidataValidationGenerator,
)
from repo_py_orchestrate.codegen_config.type_models.model_to_gentu import ModelToGenTu
from repo_py_orchestrate.codegen_config.type_models.model_to_gentu_common import (
    TypeTranslation,
)
from repo_py_orchestrate.model_file_translation import (
    CppCodegenForModel as _CppCodegenForModel,
)
from repo_py_orchestrate.model_file_translation import (
    CppFileSpec,
    ProtoFileSpec,
    TranslateMapping,
    Translator,
)
from repo_py_orchestrate.model_file_translation import (
    ModelMapConfig as _ModelMapConfig,
)
from repo_py_orchestrate.unidata_proto_config import UnidataModelAdapterProtoConfig


@beartype
def _map_gen_types(
    config: _CppCodegenForModel,
    types: Sequence[codegen_ir.GenTuEntry],
    validate_types: Sequence[codegen_ir.GenTuEntry],
) -> tuple[codegen_ir.GenUnit, Optional[codegen_ir.GenUnit]]:

    @beartype
    def _build_file(
        spec: Optional[CppFileSpec],
        entries: Sequence[codegen_ir.GenTuEntry],
        header: bool,
    ) -> Optional[codegen_ir.GenTu]:
        if spec is None or not spec.generate:
            return None

        items: list[codegen_ir.GenTuEntry] = []
        if header:
            items.append(codegen_ir.GenTuPass("#pragma once"))

        items.extend(
            codegen_ir.GenTuInclude(what=include, isSystem=True)
            for include in spec.includes
        )
        items.extend(codegen_ir.GenTuPass(statement) for statement in spec.post_include)

        if spec.namespace:
            items.append(
                codegen_ir.GenTuNamespace(
                    codegen_ir.QualType(Name="::".join(spec.namespace)),
                    list(entries),
                )
            )
        else:
            items.extend(entries)

        return codegen_ir.GenTu(spec.path, items)

    data = codegen_ir.GenUnit()
    data.header = _build_file(config.header, types, header=True)
    data.source = _build_file(config.source, types, header=False)

    validation = None
    if config.validate_header is not None or config.validate_source is not None:
        validation = codegen_ir.GenUnit()
        validation.header = _build_file(
            config.validate_header, validate_types, header=True
        )
        validation.source = _build_file(
            config.validate_source, validate_types, header=False
        )

    return data, validation


@beartype
def _map_model(builder: cpp.ASTBuilder, conf: _ModelMapConfig) -> GenFiles:
    """Use dependency models to resolve external DSL references during generation."""

    # Keep DSL namespaces for protobuf conversion; C++ namespace collapsing
    # would otherwise turn DSL->Proto mapping into DSL->C++->Proto mapping.
    model_no_cpp_namespace, *context_no_cpp_namespace = [
        model_update_glom(model, [(glom.T.config.cpp.namespace, None)])
        for model in [conf.model, *conf.context_models]
    ]

    converter = ModelToGenTu(
        model_no_cpp_namespace,
        ast=builder,
        dependencies=context_no_cpp_namespace,
        log_config=LoggingConfig(
            log_file=(
                conf.log_dir.joinpath(f"{conf.model.get_safe_ident()}.log")
                if conf.log_dir is not None
                else None
            )
        ),
        type_translation_class=TypeTranslation,
    )

    types = rec_expand_type_entries(builder, converter.convert())
    gen_files: list[codegen_ir.GenUnit] = []

    if conf.proto_codegen is not None:
        only_types = filter_type(GenTuUnion, types)
        type_map = GenTypeMap.FromTypes(only_types)

        config = UnidataModelAdapterProtoConfig(
            # Retain original namespaces for DSL-to-protobuf mappings.
            models=[conf.model, *conf.context_models],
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

        proto_unit, serde_unit = pb.build_protobuf_all(protobuf, conf.proto_codegen)
        gen_files.append(proto_unit)

        if serde_unit is not None:
            gen_files.append(serde_unit)

    if conf.cpp_codegen is not None:
        validate_types: list[codegen_ir.GenTuEntry] = []

        if (
            conf.cpp_codegen.validate_header is not None
            or conf.cpp_codegen.validate_source is not None
        ):
            validation = UnidataValidationGenerator(
                model=model_no_cpp_namespace,
                ast=builder,
                type_translation_class=TypeTranslation,
                log_config=LoggingConfig(
                    log_file=(
                        conf.log_dir.joinpath(
                            f"{conf.model.get_safe_ident()}_validation.log"
                        )
                        if conf.log_dir is not None
                        else None
                    )
                ),
            )
            validate_types = validation.convert()

        data_files, validate_files = _map_gen_types(
            conf.cpp_codegen, types, validate_types
        )

        if data_files.header is not None or data_files.source is not None:
            gen_files.append(data_files)

        if validate_files is not None:
            gen_files.append(validate_files)

    return GenFiles(gen_files)


@exception_note(
    lambda args: f"Running full type mapping for model {args['conf'].model.package}"
)
def _run_for_model(conf: _ModelMapConfig) -> None:
    layout = TextLayout()
    builder = cpp.ASTBuilder(layout)

    if conf.proto_codegen is not None:
        comments = [
            builder.Comment(f"Auto-generated file for model {conf.model.package}")
        ]
        conf.proto_codegen.extra_source = comments
        conf.proto_codegen.extra_header = comments

    sources = _map_model(builder, conf)
    gen_description_files(sources, builder, layout, "hstd types")


@beartype
def _model_files(
    model: ModelDef,
    name: str,
    proto_directory: Path,
    cpp_directory: Path,
    subdirectory: str,
    *,
    serde: bool = True,
    gen_cpp: bool = False,
    namespace: Optional[tuple[str, ...]] = None,
    proto_imports: Sequence[str] = (),
    header_includes: Sequence[str] = (),
    source_includes: Sequence[str] = (),
    validate_header_includes: Sequence[str] = (),
    validate_source_includes: Sequence[str] = (),
    source_post_include: Sequence[str] = (),
    validate_source_post_include: Sequence[str] = (),
    serde_header_includes: Sequence[str] = (),
    serde_source_includes: Sequence[str] = (),
    serde_header_guard: Optional[str] = None,
    code_write_config: Optional[pb.ProtobufCodeWriteConfig] = None,
    codegen_override: Optional[_CppCodegenForModel] = None,
) -> TranslateMapping:
    """Describe conventional output paths and explicit dependency overrides."""
    directory = cpp_directory / subdirectory

    return TranslateMapping(
        model=model,
        proto=ProtoFileSpec(
            path=proto_directory / f"{name}.proto",
            imports=list(proto_imports),
        ),
        cpp_codegen=(
            _CppCodegenForModel(
                header=CppFileSpec(
                    path=directory / f"{name}_types.hpp",
                    includes=list(header_includes),
                    namespace=namespace,
                ),
                source=CppFileSpec(
                    path=directory / f"{name}_types.cpp",
                    includes=list(source_includes),
                    post_include=list(source_post_include),
                ),
                validate_header=CppFileSpec(
                    path=directory / f"{name}_validate.hpp",
                    includes=list(validate_header_includes),
                ),
                validate_source=CppFileSpec(
                    path=directory / f"{name}_validate.cpp",
                    includes=list(validate_source_includes),
                    post_include=["namespace ud = hstd::ext::unidata;"]
                    + list(validate_source_post_include),
                ),
            )
            if gen_cpp
            else codegen_override
        ),
        serde_header=(
            CppFileSpec(
                path=directory / f"{name}_serde.hpp",
                includes=list(serde_header_includes),
            )
            if serde
            else None
        ),
        serde_source=(
            CppFileSpec(
                path=directory / f"{name}_serde.cpp",
                includes=list(serde_source_includes),
            )
            if serde
            else None
        ),
        serde_header_guard=serde_header_guard,
        code_write_config=(
            code_write_config
            if code_write_config is not None
            else pb.ProtobufCodeWriteConfig(
                gen_debug_fields=False,
                field_name_width=None,
                field_type_width=None,
            )
        ),
    )


@beartype
def _validate_proto_schemas(
    configs: Sequence[_ModelMapConfig],
    proto_roots: Sequence[Path],
    output_dir: Path,
) -> None:
    # Include protobuf's installed well-known types on Arch Linux.
    import_roots = (*proto_roots, Path("/usr/include"))
    proto_dependencies = {
        config.proto_codegen.protobuf_file_path.resolve(): (config.proto_codegen.imports)
        for config in configs
        if config.proto_codegen is not None
    }

    if not proto_dependencies:
        raise RuntimeError(
            "Cannot generate JSON schemas: the resolved model configurations "
            "contain no protobuf outputs."
        )

    for proto_path, imports in proto_dependencies.items():
        if not proto_path.is_file():
            raise FileNotFoundError(
                f"Cannot validate generated protobuf schema {proto_path}: "
                "the configured output file does not exist after code generation."
            )

        if not any(proto_path.is_relative_to(directory) for directory in proto_roots):
            raise ValueError(
                f"Cannot compile protobuf schema {proto_path}: "
                "the file is outside the configured project protobuf roots "
                f"{', '.join(str(path) for path in proto_roots)}."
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

    output_dir.mkdir(parents=True, exist_ok=True)

    arguments = [
        "--fatal_warnings",
        *(f"--proto_path={directory}" for directory in import_roots),
        (
            "--jsonschema_out="
            "prefix_schema_files_with_package,"
            f"disallow_additional_properties:{output_dir}"
        ),
        *(str(path) for path in sorted(proto_dependencies)),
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


# These model definitions are used only by main.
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
def main(root_dir: Path, log_dir: Path) -> None:
    root_dir = root_dir.resolve()
    log_dir = log_dir.resolve()

    clear_generated_files()
    ensure_clean_dir(log_dir)

    logger.addTraceFileHandler(log_dir / "main_logger.log")
    logger.addStreamHandler()

    hstd_proto = root_dir / "hstd_cpp_lib/proto/hstd_cpp_lib"
    hstd_cpp = root_dir / "hstd_cpp_lib/src/hstd_cpp_lib"
    dia_proto = root_dir / "hstd_cpp_diagram_lib/proto/hstd_cpp_diagram_lib"
    dia_cpp = root_dir / "hstd_cpp_diagram_lib/src/hstd_cpp_diagram_lib"

    @beartype
    def _type_check(model: DslModel) -> ModelDef:
        result = model.get_typed(
            log_config=LoggingConfig(
                log_file=log_dir / (f"{model.get_safe_ident()}_type_check.log")
            )
        )

        log_dir.joinpath(f"{model.get_safe_ident()}_model.json").write_text(
            result.model_dump_json(indent=2)
        )

        return result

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

    proto_roots = (hstd_proto.parent, dia_proto.parent)

    _dia_args = dict(proto_directory=dia_proto, cpp_directory=dia_cpp)
    _std_args = dict(proto_directory=hstd_proto, cpp_directory=hstd_cpp)

    _dia_args = dict(proto_directory=dia_proto, cpp_directory=dia_cpp)
    _std_args = dict(proto_directory=hstd_proto, cpp_directory=hstd_cpp)

    def _use_existing_cpp_code(
        header_path: Path,
        validate_path: Optional[Path] = None,
    ) -> _CppCodegenForModel:
        return _CppCodegenForModel(
            header=CppFileSpec(path=header_path, generate=False),
            validate_header=CppFileSpec(
                path=validate_path or header_path, generate=False
            ),
        )

    translator = Translator(
        [
            _model_files(
                model=kiwi_ir_typed,
                name="kiwi_ir",
                **_dia_args,  # type: ignore
                subdirectory="stdlib",
                serde_source_includes=[
                    "hstd_cpp_diagram_lib/kiwi/kiwi_ir_serde.hpp",
                ],
                codegen_override=_use_existing_cpp_code(
                    dia_cpp / "kiwi/kiwi_ir.hpp",
                ),
            ),
            _model_files(
                model=graph_gv_typed,
                name="graph_graphviz",
                **_dia_args,  # type: ignore
                subdirectory="graphviz",
                gen_cpp=True,
                namespace=("hstd", "ext", "graph", "gv"),
                proto_imports=[
                    "hstd_cpp_diagram_lib/graph_visual.proto",
                ],
                source_includes=[
                    "hstd_cpp_lib/proto_serde/hstd_unidata_ops.hpp",
                ],
            ),
            _model_files(
                model=kiwi_typed,
                name="graph_kiwi",
                **_dia_args,  # type: ignore
                subdirectory="kiwi",
                codegen_override=_use_existing_cpp_code(
                    dia_cpp / "kiwi/graph_kiwi.hpp",
                ),
            ),
            _model_files(
                model=elk_typed,
                name="graph_elk",
                **_dia_args,  # type: ignore
                subdirectory="elk",
                serde=False,
                proto_imports=[
                    "google/protobuf/struct.proto",
                ],
                codegen_override=_use_existing_cpp_code(
                    dia_cpp / "elk/graph_elk.hpp",
                ),
            ),
            _model_files(
                model=graph_visual_typed,
                name="graph_visual",
                **_dia_args,  # type: ignore
                subdirectory="stdlib",
                gen_cpp=True,
                serde=False,
                namespace=("hstd", "ext", "graph", "layout"),
                proto_imports=[
                    "google/protobuf/any.proto",
                ],
                validate_header_includes=[
                    "hstd_cpp_lib/graph/graph_base.hpp",
                ],
            ),
            _model_files(
                model=graph_diagram_typed,
                name="graph_diagram",
                **_dia_args,  # type: ignore
                subdirectory="stdlib",
                gen_cpp=True,
                namespace=("hstd", "ext", "graph", "diagram"),
                source_includes=[
                    "hstd_cpp_lib/proto_serde/hstd_unidata_ops.hpp",
                    "hstd_cpp_lib/geometry/geometry_test_types.hpp",
                ],
            ),
            _model_files(
                model=graph_diagram_test_typed,
                name="graph_diagram_test",
                **_dia_args,  # type: ignore
                subdirectory="stdlib",
            ),
            _model_files(
                model=graph_base_typed,
                name="graph_base",
                **_std_args,  # type: ignore
                subdirectory="stdlib",
                serde=False,
                proto_imports=[
                    "google/protobuf/any.proto",
                ],
                codegen_override=_use_existing_cpp_code(
                    hstd_cpp / "graph/graph_base.hpp",
                ),
            ),
            _model_files(
                model=geometry_test_typed,
                name="geometry_test",
                **_std_args,  # type: ignore
                subdirectory="geometry",
                gen_cpp=True,
                namespace=("hstd", "ext", "geometry_test"),
                source_includes=[
                    "hstd_cpp_lib/stdlib/containers/Variant.hpp",
                ],
                serde_header_guard="HSTD_CPP_BUILD_WITH_PROTOBUF",
                serde_header_includes=[
                    "hstd_cpp_lib/geometry/hstd_visual.hpp",
                ],
                serde_source_includes=[
                    "google/protobuf/struct.pb.h",
                    "google/protobuf/wrappers.pb.h",
                    "hstd_cpp_lib/stdlib/serde/Json.hpp",
                ],
            ),
            _model_files(
                model=visual_typed,
                name="hstd_visual",
                **_std_args,  # type: ignore
                subdirectory="geometry",
                proto_imports=[
                    "google/protobuf/struct.proto",
                ],
                serde_header_guard="HSTD_CPP_BUILD_WITH_PROTOBUF",
                serde_source_includes=[
                    "google/protobuf/struct.pb.h",
                    "google/protobuf/wrappers.pb.h",
                    "hstd_cpp_lib/stdlib/serde/Json.hpp",
                ],
                codegen_override=_use_existing_cpp_code(
                    hstd_cpp / "geometry/hstd_visual.hpp",
                ),
            ),
            _model_files(
                model=hstd_typed,
                name="hstd_common",
                **_std_args,  # type: ignore
                subdirectory="stdlib",
                serde_header_guard="HSTD_CPP_BUILD_WITH_PROTOBUF",
            ),
            _model_files(
                model=hstd_geometry_typed,
                name="hstd_geometry",
                **_std_args,  # type: ignore
                subdirectory="geometry",
                serde_header_guard="HSTD_CPP_BUILD_WITH_PROTOBUF",
                codegen_override=_use_existing_cpp_code(
                    hstd_cpp / "geometry/hstd_geometry.hpp",
                ),
            ),
            _model_files(
                model=error_write_typed,
                name="error_write",
                **_std_args,  # type: ignore
                subdirectory="extra_error_format",
                serde_header_guard="HSTD_CPP_BUILD_WITH_PROTOBUF",
                serde_source_includes=[
                    "hstd_cpp_lib/extra/error_format/error_write_proto.hpp",
                    "hstd_cpp_lib/stdlib/common_serde.hpp",
                ],
            ),
            TranslateMapping(model=hstd_ext_typed),
        ],
        cpp_include_roots=[
            hstd_cpp.parent,
            dia_cpp.parent,
        ],
        proto_import_roots=proto_roots,
        log_dir=log_dir,
        type_includes={
            PrimT: [
                "hstd_cpp_lib/system/basic_templates.hpp",
                "hstd_cpp_lib/stdlib/Str.hpp",
            ],
            ListT: ["hstd_cpp_lib/system/basic_templates.hpp"],
            ArrayT: ["hstd_cpp_lib/system/basic_templates.hpp"],
            MapT: ["hstd_cpp_lib/system/basic_templates.hpp"],
            OptT: ["hstd_cpp_lib/stdlib/containers/Opt.hpp"],
            TupleT: ["tuple"],
            VariantT: ["hstd_cpp_lib/stdlib/containers/Variant.hpp"],
            DynT: ["hstd_cpp_lib/system/basic_templates.hpp"],
        },
        external_includes={
            kiwi_ir_typed.package: [
                "hstd_cpp_diagram_lib/kiwi/kiwi_ir.hpp",
            ],
            hstd_geometry_typed.package: [
                "hstd_cpp_lib/geometry/hstd_geometry.hpp",
            ],
            visual_typed.package: [
                "hstd_cpp_lib/geometry/hstd_visual.hpp",
            ],
            hstd_typed.package: [
                "hstd_cpp_lib/stdlib/formatting/ColText.hpp",
            ],
            error_write_typed.package: [
                "hstd_cpp_lib/extra/error_format/error_write.hpp",
            ],
        },
        data_header_includes=[
            "hstd_cpp_lib/system/basic_templates.hpp",
            "hstd_cpp_lib/system/reflection.hpp",
            "boost/variant/recursive_wrapper.hpp",
        ],
        validation_header_includes=[
            "hstd_cpp_lib/proto_serde/hstd_unidata_validate.hpp",
        ],
        validation_source_includes=[
            "hstd_cpp_lib/proto_serde/hstd_unidata_ops.hpp",
        ],
        serde_header_includes=[
            "hstd_cpp_lib/proto_serde/hstd_serde.hpp",
        ],
    )

    configs = translator.translate()

    for config in configs:
        if config.proto_codegen is not None or config.cpp_codegen is not None:
            _run_for_model(config)

    write_gen_ignore(root_dir / ".fdignore")

    _validate_proto_schemas(
        configs,
        proto_roots,
        root_dir / "build" / "jsonschema",
    )


if __name__ == "__main__":
    sys.excepthook = get_custom_traceback_handler(
        TracebackFormatConfig(notification=True)
    )
    main()
