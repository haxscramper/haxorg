import sys

from hstd_py_lib.os_utils import ensure_clean_dir
from hstd_py_lib.script_logging import (
    TracebackFormatConfig,
    get_custom_traceback_handler,
)

# Placed on top-level to intercept model definition errors
sys.excepthook = get_custom_traceback_handler(TracebackFormatConfig(notification=True))

from pathlib import Path

import click
import hstd_py_codegen.lang_build.astbuilder_cpp as cpp
import hstd_py_codegen.lang_build.astbuilder_proto as pb
import plumbum
from beartype import beartype
from beartype.typing import Optional, Sequence
from hstd_py_codegen.gen_cpp.codegen_write import (
    clear_generated_files,
    gen_description_files,
    write_gen_ignore,
)
from hstd_py_lib.indent_logging import LoggingConfig
from hstd_py_lib.indent_logging import hstd_py_global_logger as logger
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

from repo_py_orchestrate.model_file_translation import (
    CppCodegenForModel,
    CppFileSpec,
    ProtoFileSpec,
    TranslateMapping,
    Translator,
)


@beartype
def _model_files(
    model: ModelDef,
    name: str,
    proto_directory: Path,
    cpp_directory: Path,
    subdirectory: str,
    *,
    serde: bool = True,
    gen_cpp_validate: bool = False,
    gen_cpp_types: bool = False,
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
    types_header_override: Optional[CppFileSpec] = None,
    validate_header_override: Optional[CppFileSpec] = None,
) -> TranslateMapping:
    """Describe conventional output paths and explicit dependency overrides."""
    directory = cpp_directory / subdirectory

    codegen_model = CppCodegenForModel()

    if types_header_override:
        codegen_model.header = types_header_override
        assert not gen_cpp_types

    elif gen_cpp_types:
        codegen_model.source = CppFileSpec(
            path=directory / f"{name}_types.cpp",
            includes=list(source_includes),
            post_include=list(source_post_include),
        )

        codegen_model.header = CppFileSpec(
            path=directory / f"{name}_types.hpp",
            includes=list(header_includes),
        )

    if validate_header_override:
        codegen_model.validate_header = validate_header_override
        assert not gen_cpp_validate

    elif gen_cpp_validate:
        codegen_model.validate_header = CppFileSpec(
            path=directory / f"{name}_validate.hpp",
            includes=list(validate_header_includes),
        )

        codegen_model.validate_source = CppFileSpec(
            path=directory / f"{name}_validate.cpp",
            includes=list(validate_source_includes),
            post_include=["namespace ud = hstd::ext::unidata;"]
            + list(validate_source_post_include),
        )

    return TranslateMapping(
        model=model,
        proto=ProtoFileSpec(
            path=proto_directory / f"{name}.proto",
            imports=list(proto_imports),
        ),
        cpp_codegen=codegen_model,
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
    proto_paths: Sequence[Path],
    proto_roots: Sequence[Path],
    output_dir: Path,
) -> None:
    # Include protobuf's installed well-known types on Arch Linux.
    import_roots = (*proto_roots, Path("/usr/include"))
    paths = sorted({path.resolve() for path in proto_paths})

    if not paths:
        raise RuntimeError(
            "Cannot generate JSON schemas: the resolved model mappings "
            "contain no protobuf outputs."
        )

    for proto_path in paths:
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

    output_dir.mkdir(parents=True, exist_ok=True)

    arguments = [
        "--fatal_warnings",
        *(f"--proto_path={directory}" for directory in import_roots),
        (
            "--jsonschema_out="
            "prefix_schema_files_with_package,"
            f"disallow_additional_properties:{output_dir}"
        ),
        *(str(path) for path in paths),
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
    graph_avoid,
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
    avoid_typed = _type_check(graph_avoid.M)

    proto_roots = (hstd_proto.parent, dia_proto.parent)

    _dia_args = dict(proto_directory=dia_proto, cpp_directory=dia_cpp)
    _std_args = dict(proto_directory=hstd_proto, cpp_directory=hstd_cpp)

    _dia_args = dict(proto_directory=dia_proto, cpp_directory=dia_cpp)
    _std_args = dict(proto_directory=hstd_proto, cpp_directory=hstd_cpp)

    def _use_file(header_path: Path) -> CppFileSpec:
        return CppFileSpec(path=header_path, generate=False)

    translator = Translator(
        [
            _model_files(
                model=kiwi_ir_typed,
                name="kiwi_ir",
                **_dia_args,  # type: ignore
                subdirectory="kiwi",
                serde=True,
                gen_cpp_validate=True,
                gen_cpp_types=True,
                serde_source_includes=[
                    "hstd_cpp_diagram_lib/kiwi/kiwi_ir_serde.hpp",
                ],
            ),
            _model_files(
                model=graph_gv_typed,
                name="graph_graphviz",
                **_dia_args,  # type: ignore
                subdirectory="graphviz",
                gen_cpp_validate=True,
                gen_cpp_types=True,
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
                gen_cpp_validate=True,
                gen_cpp_types=True,
            ),
            _model_files(
                model=avoid_typed,
                name="graph_avoid",
                **_dia_args,  # type: ignore
                subdirectory="avoid",
                gen_cpp_validate=True,
                gen_cpp_types=True,
            ),
            _model_files(
                model=elk_typed,
                name="graph_elk",
                **_dia_args,  # type: ignore
                subdirectory="elk",
                serde=True,
                gen_cpp_validate=True,
                gen_cpp_types=True,
                proto_imports=[
                    "google/protobuf/struct.proto",
                ],
            ),
            _model_files(
                model=graph_visual_typed,
                name="graph_visual",
                **_dia_args,  # type: ignore
                subdirectory="stdlib",
                gen_cpp_validate=True,
                gen_cpp_types=True,
                serde=True,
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
                gen_cpp_validate=True,
                gen_cpp_types=True,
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
                gen_cpp_validate=True,
                gen_cpp_types=True,
            ),
            _model_files(
                model=graph_base_typed,
                name="graph_base",
                **_std_args,  # type: ignore
                subdirectory="graph",
                serde=True,
                gen_cpp_validate=True,
                gen_cpp_types=True,
                proto_imports=[
                    "google/protobuf/any.proto",
                ],
                header_includes=[
                    "any",
                ],
            ),
            _model_files(
                model=geometry_test_typed,
                name="geometry_test",
                **_std_args,  # type: ignore
                subdirectory="geometry",
                gen_cpp_validate=True,
                gen_cpp_types=True,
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
                gen_cpp_validate=True,
                proto_imports=[
                    "google/protobuf/struct.proto",
                ],
                serde_header_guard="HSTD_CPP_BUILD_WITH_PROTOBUF",
                serde_source_includes=[
                    "google/protobuf/struct.pb.h",
                    "google/protobuf/wrappers.pb.h",
                    "hstd_cpp_lib/stdlib/serde/Json.hpp",
                ],
                types_header_override=_use_file(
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
                gen_cpp_validate=True,
                serde_header_guard="HSTD_CPP_BUILD_WITH_PROTOBUF",
                types_header_override=_use_file(
                    hstd_cpp / "geometry/hstd_geometry.hpp",
                ),
            ),
            _model_files(
                model=error_write_typed,
                name="error_write",
                **_std_args,  # type: ignore
                subdirectory="extra/error_format",
                serde_header_guard="HSTD_CPP_BUILD_WITH_PROTOBUF",
                serde_source_includes=[
                    "hstd_cpp_lib/extra/error_format/error_write.hpp",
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
            ListT: ["hstd_cpp_lib/stdlib/containers/Vec.hpp"],
            ArrayT: ["hstd_cpp_lib/stdlib/containers/Array.hpp"],
            MapT: ["hstd_cpp_lib/stdlib/containers/Map.hpp"],
            OptT: ["hstd_cpp_lib/stdlib/containers/Opt.hpp"],
            TupleT: ["tuple"],
            VariantT: ["hstd_cpp_lib/stdlib/containers/Variant.hpp"],
            DynT: ["hstd_cpp_lib/system/basic_templates.hpp"],
        },
        external_includes={
            hstd_geometry_typed.package: [
                "hstd_cpp_lib/geometry/hstd_geometry.hpp",
            ],
            visual_typed.package: [
                "hstd_cpp_lib/geometry/hstd_visual.hpp",
            ],
            hstd_typed.package: [
                "hstd_cpp_lib/stdlib/formatting/ColText.hpp",
                "hstd_cpp_lib/stdlib/Time.hpp",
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

    layout = TextLayout()
    builder = cpp.ASTBuilder(layout)

    for sources in translator.translate(builder):
        gen_description_files(sources, builder, layout, "hstd types")

    write_gen_ignore(root_dir / ".fdignore")

    _validate_proto_schemas(
        [
            mapping.proto.path
            for mapping in translator.mappings
            if mapping.proto is not None
        ],
        proto_roots,
        root_dir / "build" / "jsonschema",
    )


if __name__ == "__main__":
    sys.excepthook = get_custom_traceback_handler(
        TracebackFormatConfig(notification=True)
    )
    main()
