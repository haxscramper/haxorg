import hstd_py_codegen.lang_build.astbuilder_cpp as cpp
import hstd_py_codegen.lang_build.astbuilder_proto as pb
import repo_py_orchestrate.codegen_config.gen_haxorg.immutable as gen_imm
from hstd_py_codegen.gen_cpp.iteration_macros import (
    gen_pyhaxorg_field_iteration_macros,
    gen_pyhaxorg_iteration_macros,
    gen_pyhaxorg_shared_iteration_macros,
)
from hstd_py_lib.indent_logging import (
    IndentedConfigInit,
    LoggingConfig,
    parse_logging_config,
)
from hstd_py_lib.indent_logging import hstd_py_global_logger as logger
from repo_py_orchestrate.codegen_config.codegen_type_groups import (
    PyhaxorgTypeGroups,
)
from repo_py_orchestrate.codegen_config.gen_haxorg.exporter import (
    gen_exporter_methods,
    gen_exporter_template,
)
from repo_py_orchestrate.codegen_config.gen_haxorg.sem_proto_schema import (
    OrgProtoBuilderConfig,
)
from repo_py_orchestrate.codegen_config.org_codegen_data import *


def _gen_sem_org_enums(
    ast: cpp.ASTBuilder,
    groups: PyhaxorgTypeGroups,
    header: Path,
    source: Path,
    type_map: GenTypeMap,
) -> GenUnit:
    return GenUnit(
        header=GenTu(
            header,
            [
                GenTuPass("#pragma once"),
                GenTuPass("#include <hstd_cpp_lib/system/basic_templates.hpp>"),
                GenTuPass("#include <hstd_cpp_lib/system/reflection.hpp>"),
                GenTuPass("#include <hstd_cpp_lib/stdlib/containers/Opt.hpp>"),
                *gen_pyhaxorg_shared_iteration_macros(groups.shared_types),
                *gen_pyhaxorg_iteration_macros(types=groups.sem_node_definitions),
                *gen_pyhaxorg_field_iteration_macros(
                    types=groups.sem_node_definitions,
                    type_map=type_map,
                    ast=ast,
                    macro_namespace="SEM",
                ),
                *gen_pyhaxorg_field_iteration_macros(
                    types=groups.imm_node_definitions,
                    type_map=type_map,
                    ast=ast,
                    macro_namespace="IMM",
                ),
                GenTuNamespace(n_sem(), groups.full_enums),
            ],
        ),
        source=GenTu(
            source,
            [GenTuPass('#include "SemOrgEnums.hpp"')] + groups.full_enums,  # type: ignore
        ),
    )


def _gen_sem_org_shared_type(
    groups: PyhaxorgTypeGroups,
    header: Path,
) -> GenUnit:
    return GenUnit(
        header=GenTu(
            header,
            [
                GenTuPass("#pragma once"),
                GenTuInclude("haxorg_cpp_org_lib/sem/SemOrgEnums.hpp", True),
                GenTuInclude("hstd_cpp_lib/stdlib/containers/Vec.hpp", True),
                GenTuInclude("hstd_cpp_lib/stdlib/containers/Variant.hpp", True),
                GenTuInclude("hstd_cpp_lib/stdlib/Time.hpp", True),
                GenTuInclude("hstd_cpp_lib/stdlib/containers/Opt.hpp", True),
                GenTuInclude("hstd_cpp_lib/stdlib/Str.hpp", True),
                GenTuInclude("boost/describe.hpp", True),
                GenTuInclude("hstd_cpp_lib/system/macros.hpp", True),
                GenTuInclude("haxorg_cpp_org_lib/sem/SemOrgBaseSharedTypes.hpp", True),
                GenTuInclude("haxorg_cpp_org_lib/sem/SemOrgEnums.hpp", True),
                GenTuNamespace(n_sem(), groups.shared_types),
            ],
        )
    )


def _gen_imm_org_serde(
    ast: cpp.ASTBuilder,
    groups: PyhaxorgTypeGroups,
    template_file: Path,
    type_map: GenTypeMap,
    log_config: LoggingConfig,
) -> GenUnit:
    return GenUnit(
        header=GenTu(
            template_file,
            gen_imm.get_imm_serde(
                types=groups.sem_node_definitions,
                ast=ast,
                type_map=type_map,
            ),
        ),
    )


def _gen_imm_org_type(
    ast: cpp.ASTBuilder, groups: PyhaxorgTypeGroups, header: Path
) -> GenUnit:
    return GenUnit(
        header=GenTu(
            header,
            [
                GenTuPass("#pragma once"),
                GenTuInclude("haxorg_cpp_org_lib/imm/ImmOrgBase.hpp", True),
                GenTuNamespace(n_imm(), groups.imm_node_definitions),
            ],
        )
    )


def _gen_sem_org_type(
    ast: cpp.ASTBuilder, groups: PyhaxorgTypeGroups, header: Path
) -> GenUnit:
    return GenUnit(
        header=GenTu(
            header,
            [
                GenTuPass("#pragma once"),
                GenTuInclude("haxorg_cpp_org_lib/sem/SemOrgEnums.hpp"),
                GenTuInclude("hstd_cpp_lib/stdlib/containers/Vec.hpp"),
                GenTuInclude("hstd_cpp_lib/stdlib/containers/Opt.hpp"),
                GenTuInclude("hstd_cpp_lib/stdlib/containers/Variant.hpp"),
                GenTuInclude("hstd_cpp_lib/stdlib/Time.hpp"),
                GenTuInclude("haxorg_cpp_org_lib/sem/SemOrgBase.hpp"),
                GenTuInclude("haxorg_cpp_org_lib/sem/SemOrgSharedTypes.hpp"),
                GenTuNamespace(n_sem(), groups.sem_node_definitions),
            ],
        )
    )


def _gen_imm_org_adapter(
    groups: PyhaxorgTypeGroups, header: Path, source: Path
) -> GenUnit:
    return GenUnit(
        header=GenTu(
            header,
            [
                GenTuPass("#pragma once"),
                GenTuPass("#define HAXORG_IMM_ORG_ADAPTER_GENERATED_INCLUDED"),
                GenTuPass('#pragma clang diagnostic ignored "-Wextra-qualification"'),
                GenTuInclude("haxorg_cpp_org_lib/imm/ImmOrg.hpp", True),
                GenTuNamespace(n_imm(), groups.adapter_specializations),
            ],
        ),
        source=GenTu(
            source,
            [
                GenTuInclude("haxorg_cpp_org_lib/imm/ImmOrg.hpp", True),
                GenTuInclude("haxorg_cpp_org_lib/imm/ImmOrgAdapterGenerated.hpp", True),
            ]
            + groups.adapter_specializations,
        ),
    )


def _gen_sem_org_serde(
    ast: cpp.ASTBuilder,
    groups: PyhaxorgTypeGroups,
    header: Path,
    source: Path,
    type_map: GenTypeMap,
    log_config: IndentedConfigInit,
) -> GenUnit:

    wrapped = groups.get_protobuf_target_entires()
    config = OrgProtoBuilderConfig(
        wrapped,
        log_config=log_config,
        context_types=[],
    )
    proto = pb.ProtoBuilder(
        wrapped=wrapped,
        ast=ast,
        type_map=type_map,
        config=config,
        log_config=config,
    )

    protobuf_writer_declarations, protobuf_writer_implementation = (
        proto.build_protobuf_writer()
    )

    return GenUnit(
        header=GenTu(
            header,
            [
                GenTuPass("#if HAXORG_CPP_BUILD_WITH_PROTOBUF && !ORG_BUILD_EMCC"),
                GenTuPass("#pragma once"),
                GenTuPass("#include <haxorg_cpp_org_lib/serde/SemOrgSerde.hpp>"),
                GenTuPass(ast.Macro(proto.get_any_node_field_mapping())),
            ]
            + [
                GenTuPass(ast.stack([ast.Any(rec.record), ast.b.text("")]))
                for rec in protobuf_writer_declarations
            ]
            + [
                GenTuPass("#endif"),
            ],
        ),
        source=GenTu(
            source,
            [
                GenTuPass("#if HAXORG_CPP_BUILD_WITH_PROTOBUF && !ORG_BUILD_EMCC"),
                GenTuPass("#include <haxorg_cpp_org_lib/serde/SemOrgSerde.hpp>"),
                GenTuPass(
                    "#include <haxorg_cpp_org_lib/serde/SemOrgSerdeDeclarations.hpp>"
                ),
            ]
            + [
                GenTuPass(ast.stack([ast.Any(rec), ast.b.text("")]))
                for rec in protobuf_writer_implementation
            ]
            + [
                GenTuPass("#endif"),
            ],
        ),
    )


def gen_haxorg_source(
    ast: cpp.ASTBuilder,
    groups: PyhaxorgTypeGroups,
    root: Path,
    type_map: GenTypeMap,
    log_dir: Optional[Path] = None,
) -> GenFiles:

    def get_config(name: str, rel: str) -> LoggingConfig:
        if log_dir:
            logger.info(f"Writing {name} to log file {log_dir / rel}")
            return parse_logging_config(f"HAXORG_GEN_{name}", log_dir / rel)

        else:
            return LoggingConfig()

    return GenFiles(
        [
            _gen_imm_org_serde(
                ast,
                groups,
                template_file=root / "src/haxorg_cpp_org_lib/imm/ImmOrgSerde.tcc",
                type_map=type_map,
                log_config=get_config("IMM_ORG_SERDE", "imm_org_serde.log"),
            ),
            _gen_imm_org_type(
                ast,
                groups,
                header=root / "src/haxorg_cpp_org_lib/imm/ImmOrgTypes.hpp",
            ),
            _gen_imm_org_adapter(
                groups,
                header=root / "src/haxorg_cpp_org_lib/imm/ImmOrgAdapterGenerated.hpp",
                source=root / "src/haxorg_cpp_org_lib/imm/ImmOrgAdapterGenerated.cpp",
            ),
            _gen_sem_org_serde(
                ast,
                groups,
                header=root / "src/haxorg_cpp_org_lib/serde/SemOrgSerdeDeclarations.hpp",
                source=root / "src/haxorg_cpp_org_lib/serde/SemOrgSerdeDefinitions.cpp",
                type_map=type_map,
                log_config=get_config("SEM_ORG_SERDE", "sem_org_serde.log"),
            ),
            _gen_sem_org_shared_type(
                groups,
                header=root / "src/haxorg_cpp_org_lib/sem/SemOrgSharedTypes.hpp",
            ),
            _gen_sem_org_enums(
                ast,
                groups,
                header=root / "src/haxorg_cpp_org_lib/sem/SemOrgEnums.hpp",
                source=root / "src/haxorg_cpp_org_lib/sem/SemOrgEnums.cpp",
                type_map=type_map,
            ),
            _gen_sem_org_type(
                ast,
                groups,
                header=root / "src/haxorg_cpp_org_lib/sem/SemOrgTypes.hpp",
            ),
            gen_exporter_template(
                groups,
                out_file=root / "src/haxorg_cpp_org_lib/exporters/Exporter.tcc",
                type_map=type_map,
            ),
            gen_exporter_methods(
                groups,
                out_file=root / "src/haxorg_cpp_org_lib/exporters/ExporterMethods.tcc",
                type_map=type_map,
            ),
        ]
    )
