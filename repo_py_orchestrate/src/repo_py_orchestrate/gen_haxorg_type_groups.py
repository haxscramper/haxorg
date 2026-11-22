import hstd_py_codegen.lang_build.astbuilder_cpp as cpp
from hstd_py_codegen.gen_cpp import codegen_ir
from hstd_py_codegen.gen_cpp.codegen_ir import (
    GenTuEnum,
    GenTuStruct,
)
from hstd_py_codegen.gen_cpp.codegen_type_order import (
    expand_type_groups,
)
from hstd_py_lib.indent_logging import (
    hstd_py_global_logger as logger,
)

from repo_py_orchestrate.codegen_config.codegen_type_groups import (
    OrgTypeGroup,
    PyhaxorgTypeGroups,
    get_concrete_types,
    populate_immutable_type_groups,
)
from repo_py_orchestrate.codegen_config.type_models.model_to_gentu import (
    AST_KIND_NAME,
    ModelToGenTu,
)
from repo_py_orchestrate.codegen_config.type_models.model_to_gentu_common import (
    cpp_config,
    named_cpp_type,
)
from repo_py_orchestrate.codegen_config.type_models.org_mode_model import (
    get_model as get_ast_model,
)
from repo_py_orchestrate.codegen_config.type_models.org_shared_model import (
    get_model as get_shared_model,
)


def get_pyhaxorg_type_groups_via_dsl(ast: cpp.ASTBuilder) -> PyhaxorgTypeGroups:
    logger.info("Get haxorg codegen type groups via DSL")

    shared = get_shared_model()
    sem_model = get_ast_model()

    converters = [
        ModelToGenTu(shared, ast=ast),
        ModelToGenTu(sem_model, dependencies=[shared], ast=ast),
    ]
    shared_types: list[GenTuStruct] = []
    sem_types: list[GenTuStruct] = []
    enums: list[GenTuEnum] = []

    for converter in converters:
        declarations = [
            item
            for item in (*converter.model.enums, *converter.model.records)
            if item.qname.scope is None
        ]
        entries = converter.convert()
        if converter.ast_kind_enum() is not None:
            entries = entries[1:]

        for declaration, entry in zip(declarations, entries, strict=True):
            group = cpp_config(declaration).extra.get("org_groups")
            assert group is not None, (
                f"{converter.model.package}.{declaration.qname.to_id()} does not specify group, "
                f"extra field provided {cpp_config(declaration).extra}"
            )
            match (group, entry):
                case (OrgTypeGroup.SHARED_TYPES, GenTuStruct()):
                    shared_types.append(entry)
                case (OrgTypeGroup.SEM_NODE_DEFINITIONS, GenTuStruct()):
                    sem_types.append(entry)
                case (OrgTypeGroup.FULL_ENUMS, GenTuEnum()):
                    enums.append(entry)
                case (OrgTypeGroup.AST_ROOT, GenTuStruct()):
                    pass
                case _:
                    raise ValueError(
                        f"Cannot assign {converter.model.package}.{declaration.qname.to_id()} "
                        f"to an Org type group: got {group!r} for {type(entry).__name__}; "
                        "expected a group compatible with the declaration kind"
                    )

    logger.info("Collected type groups from the model")
    result = PyhaxorgTypeGroups()

    result.shared_types = expand_type_groups(ast, shared_types)
    populate_immutable_type_groups(ast, result, sem_types)

    osk_enum = codegen_ir.GenTuEnum(
        named_cpp_type(AST_KIND_NAME),
        codegen_ir.GenTuDoc(""),
        Fields=[
            codegen_ir.GenTuEnumField(struct.Name.Name, codegen_ir.GenTuDoc(""))
            for struct in get_concrete_types(result.sem_node_definitions)
        ],
    )

    result.full_enums = enums + [osk_enum]
    return result
