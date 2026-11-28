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
        if spec is None:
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
                conf.log_dir.joinpath(f"{conf.model.package.replace('.', '_')}.log")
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
                            f"{conf.model.package.replace('.', '_')}_validation.log"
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
    serde: bool = True,
) -> TranslateMapping:
    """Describe conventional output paths without resolving dependencies."""
    return TranslateMapping(
        model=model,
        proto=ProtoFileSpec(
            path=proto_directory / f"{name}.proto",
        ),
        serde_header=(
            CppFileSpec(
                path=cpp_directory / subdirectory / f"{name}_serde.hpp",
            )
            if serde
            else None
        ),
        serde_source=(
            CppFileSpec(
                path=cpp_directory / subdirectory / f"{name}_serde.cpp",
            )
            if serde
            else None
        ),
        code_write_config=pb.ProtobufCodeWriteConfig(
            gen_debug_fields=False,
            field_name_width=None,
            field_type_width=None,
        ),
    )


@beartype
def _cpp_files(
    name: str,
    directory: Path,
    namespace: tuple[str, ...],
) -> _CppCodegenForModel:
    return _CppCodegenForModel(
        header=CppFileSpec(
            path=directory / f"{name}_types.hpp",
            namespace=namespace,
        ),
        source=CppFileSpec(
            path=directory / f"{name}_types.cpp",
        ),
        validate_header=CppFileSpec(
            path=directory / f"{name}_validate.hpp",
        ),
        validate_source=CppFileSpec(
            path=directory / f"{name}_validate.cpp",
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
        return model.get_typed(
            log_config=LoggingConfig(
                log_file=log_dir / (f"{model.package.replace('.', '_')}_type_check.log")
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

    kiwi_ir = _model_files(kiwi_ir_typed, "kiwi_ir", dia_proto, dia_cpp, "stdlib")
    graph_gv = _model_files(
        graph_gv_typed, "graph_graphviz", dia_proto, dia_cpp, "stdlib"
    )
    graph_gv.proto.imports.append("hstd_cpp_diagram_lib/graph_visual.proto")
    kiwi = _model_files(kiwi_typed, "graph_kiwi", dia_proto, dia_cpp, "kiwi", serde=False)
    elk = _model_files(elk_typed, "graph_elk", dia_proto, dia_cpp, "elk", serde=False)
    graph_visual = _model_files(
        graph_visual_typed,
        "graph_visual",
        dia_proto,
        dia_cpp,
        "stdlib",
        serde=False,
    )
    graph_diagram = _model_files(
        graph_diagram_typed,
        "graph_diagram",
        dia_proto,
        dia_cpp,
        "stdlib",
    )
    graph_diagram_test = _model_files(
        graph_diagram_test_typed,
        "graph_diagram_test",
        dia_proto,
        dia_cpp,
        "stdlib",
    )
    graph_base = _model_files(
        graph_base_typed,
        "graph_base",
        hstd_proto,
        hstd_cpp,
        "stdlib",
        serde=False,
    )
    geometry_test = _model_files(
        geometry_test_typed,
        "geometry_test",
        hstd_proto,
        hstd_cpp,
        "geometry",
    )
    visual = _model_files(visual_typed, "hstd_visual", hstd_proto, hstd_cpp, "geometry")
    hstd = _model_files(hstd_typed, "hstd_common", hstd_proto, hstd_cpp, "stdlib")
    hstd_geometry = _model_files(
        hstd_geometry_typed,
        "hstd_geometry",
        hstd_proto,
        hstd_cpp,
        "geometry",
    )
    error_write = _model_files(
        error_write_typed,
        "error_write",
        hstd_proto,
        hstd_cpp,
        "extra_error_format",
    )

    graph_diagram.cpp_codegen = _cpp_files(
        "graph_diagram",
        dia_cpp / "stdlib",
        ("hstd", "ext", "graph", "diagram"),
    )
    geometry_test.cpp_codegen = _cpp_files(
        "geometry_test",
        hstd_cpp / "geometry",
        ("hstd", "ext", "geometry_test"),
    )

    graph_diagram.cpp_codegen.source.includes.extend(
        [
            "hstd_cpp_lib/proto_serde/hstd_unidata_ops.hpp",
            "hstd_cpp_lib/geometry/geometry_test_types.hpp",
        ]
    )

    geometry_test.cpp_codegen.source.includes.append(
        "hstd_cpp_lib/stdlib/containers/Variant.hpp"
    )
    geometry_test.cpp_codegen.validate_source.post_include.append(
        "namespace ud = hstd::ext::unidata;"
    )

    # These Google imports describe backend-specific protobuf representations.
    elk.proto.imports.append("google/protobuf/struct.proto")
    graph_visual.proto.imports.append("google/protobuf/any.proto")
    graph_base.proto.imports.append("google/protobuf/any.proto")
    visual.proto.imports.append("google/protobuf/struct.proto")

    for mapping in (
        geometry_test,
        visual,
        hstd,
        hstd_geometry,
        error_write,
    ):
        mapping.serde_header_guard = "HSTD_CPP_BUILD_WITH_PROTOBUF"

    kiwi_ir.serde_source.includes.append("hstd_cpp_diagram_lib/kiwi/kiwi_ir_serde.hpp")

    geometry_test.serde_header.includes.append("hstd_cpp_lib/geometry/hstd_visual.hpp")
    geometry_test.serde_source.includes.extend(
        [
            "google/protobuf/struct.pb.h",
            "google/protobuf/wrappers.pb.h",
            "hstd_cpp_lib/stdlib/serde/Json.hpp",
        ]
    )

    visual.serde_source.includes.extend(
        [
            "google/protobuf/struct.pb.h",
            "google/protobuf/wrappers.pb.h",
            "hstd_cpp_lib/stdlib/serde/Json.hpp",
        ]
    )

    error_write.serde_source.includes.extend(
        [
            "hstd_cpp_lib/extra/error_format/error_write_proto.hpp",
            "hstd_cpp_lib/stdlib/common_serde.hpp",
        ]
    )

    proto_roots = (hstd_proto.parent, dia_proto.parent)

    translator = Translator(
        [
            kiwi_ir,
            graph_gv,
            kiwi,
            elk,
            graph_visual,
            graph_diagram,
            graph_diagram_test,
            graph_base,
            geometry_test,
            visual,
            hstd,
            hstd_geometry,
            error_write,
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
