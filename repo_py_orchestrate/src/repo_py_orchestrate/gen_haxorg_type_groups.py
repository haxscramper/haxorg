from pathlib import Path
from typing import Optional, Sequence

import hstd_py_codegen.lang_build.astbuilder_cpp as cpp
from beartype.typing import Dict
from hstd_py_codegen.gen_cpp import codegen_ir
from hstd_py_codegen.gen_cpp.codegen_ir import (
    GenTuDoc,
    GenTuEnum,
    GenTuEnumField,
    GenTuField,
    GenTuFunction,
    GenTuPass,
    GenTuStruct,
    GenTuTypeApiTraits,
    GenTuTypeGroup,
    QualType,
)
from hstd_py_codegen.gen_cpp.codegen_type_order import (
    expand_type_groups,
)
from hstd_py_lib.indent_logging import (
    IndentedConfigInit,
    LoggingConfig,
    beartype,
    parse_logging_config,
)
from hstd_py_lib.indent_logging import (
    hstd_py_global_logger as logger,
)
from hstd_py_unidata.model_index import ModelIndex
from hstd_py_unidata.model_ir import (
    EnumConfig,
    EnumDef,
    ExternalT,
    ModelDef,
    QName,
    RecordDef,
    TypeConfig,
    TypeRef,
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
    DSL_CONFIG_ATTR,
    DSL_DEF_ATTR,
    TypeTranslation,
    cpp_config,
    cpp_type_text,
    named_cpp_type,
)


@beartype
class OrgTypeTranslation(TypeTranslation):
    def __init__(
        self,
        indexes: Dict[str, ModelIndex],
        models: dict[str, ModelDef],
        is_internal_codegen: bool,
        log_config: IndentedConfigInit = None,
    ) -> None:
        super().__init__(
            indexes=indexes,
            models=models,
            is_internal_codegen=is_internal_codegen,
            log_config=log_config,
        )
        self.ast_records: set[tuple[str, QName]] = set()

        for package, index in self.indexes.items():
            roots = [
                record.qname.qname
                for record in index.model.records
                if cpp_config(record).extra.get("ast_root", False)
            ]
            for root in roots:
                for record in index.model.records:
                    if index.derived_from(record.qname.qname, root):
                        self.ast_records.add((package, record.qname.qname))

    # Backend-specific AST conversion is isolated here and implemented
    # through overrides of the generic translation hooks.
    def is_ast(self, package: str, qname: QName) -> bool:
        return (package, qname) in self.ast_records

    def get_cpp_type(self, typ: TypeRef) -> QualType:
        result = super().get_cpp_type(typ)
        if isinstance(typ, ExternalT):
            outer = typ.qname

            while outer.scope is not None:
                outer = outer.scope

            if self.is_ast(typ.package, outer):
                if typ.qname.scope is None:
                    result.Meta["isOrgType"] = True
                else:
                    result.Spaces[len(self.get_cpp_namespace(typ.package))].Meta[
                        "isOrgType"
                    ] = True

        return result

    def get_type_usage(self, name: TypeRef) -> QualType:
        result = super().get_type_usage(name)
        if isinstance(name, ExternalT) and self.is_ast(name.package, name.qname):
            result = named_cpp_type("org::sem::SemId", [result])
            # all used types must have all the translated attributes. In this case
            # inner type will have a correct parameters and the newly assigned outer
            # layer will have a placeholder config.
            result.Meta[DSL_CONFIG_ATTR] = TypeConfig()

        return result

    def inferred_default(self, typ: TypeRef) -> str:
        match typ:
            case ExternalT() if self.is_ast(typ.package, typ.qname):
                return f"{cpp_type_text(self.get_type_usage(typ))}::Nil()"

            case _:
                return super().inferred_default(typ)


def add_ast_members(item: RecordDef, result: GenTuStruct) -> None:
    options = cpp_config(item)
    kind_type = named_cpp_type(AST_KIND_NAME)

    result.Name.Meta["isOrgType"] = True
    setattr(result, "isOrgType", True)
    result.ReflectionParams.backend.python.holder_type = "shared"
    result.ReflectionParams.backend.wasm.holder_type = named_cpp_type(
        "org::sem::SemId",
    )
    result.ReflectionParams.type_api = GenTuTypeApiTraits(
        is_org_ast_value=True,
    )

    result.Nested.insert(
        0,
        GenTuPass(f"virtual ~{item.qname.qname.name}() = default;"),
    )

    if options.extra.get("ast_root", False):
        result.Nested.append(
            GenTuPass(
                "Org(hstd::Vec<org::sem::SemId<Org>> const& subnodes)"
                " : subnodes(subnodes) {}",
            ),
        )
        result.Methods.insert(
            0,
            GenTuFunction(
                Name="getKind",
                ReturnType=kind_type,
                IsConst=True,
                IsVirtual=True,
                IsPureVirtual=True,
                IsExposedForWrap=False,
                ParentClass=result.Name,
            ),
        )
        return

    for base in result.Bases:
        result.Nested.insert(
            0,
            GenTuPass(
                f"using {cpp_type_text(base)}::{base.Name};",
            ),
        )

    if result.IsAbstract:
        return

    kind_name = f"{AST_KIND_NAME}::{item.qname.qname.name}"
    result.Fields.insert(
        0,
        GenTuField(
            Type=kind_type,
            Name="staticKind",
            Doc=GenTuDoc(""),
            IsStatic=True,
            IsConst=True,
            IsExposedForWrap=False,
        ),
    )
    result.Methods.insert(
        0,
        GenTuFunction(
            Name="getKind",
            ReturnType=kind_type,
            IsConst=True,
            IsVirtual=True,
            IsOverride=True,
            Body=f"return {kind_name};",
            IsExposedForWrap=False,
            ParentClass=result.Name,
        ),
    )


def ast_kind_enum(model: ModelDef, type_map: OrgTypeTranslation) -> GenTuEnum:
    concrete = [
        item
        for item in model.records
        if type_map.is_ast(model.package, item.qname.qname)
        and not cpp_config(item).abstract
    ]

    assert concrete

    names = [item.qname.qname.name for item in concrete]
    if len(names) != len(set(names)):
        raise ValueError(
            "OrgSemKind requires unique short names for concrete AST records",
        )

    org_sem_kind = named_cpp_type(AST_KIND_NAME)
    logger.info(f"Created org sem type {org_sem_kind}")
    return GenTuEnum(
        Name=org_sem_kind,
        Doc=GenTuDoc("Concrete semantic AST node kinds"),
        Fields=[
            GenTuEnumField(
                Name=item.qname.qname.name,
                Doc=GenTuDoc(item.doc),
                Value=index,
            )
            for index, item in enumerate(concrete)
        ],
        Meta={DSL_CONFIG_ATTR: EnumConfig()},
    )


class OrgModelToGentu(ModelToGenTu):
    def __init__(
        self,
        model: ModelDef,
        *,
        ast: cpp.ASTBuilder,
        type_translation_class: type[TypeTranslation],
        log_config: LoggingConfig = parse_logging_config(
            "HAXORG_REPO_MODEL_TO_GENTU_LOG"
        ),
        dependencies: Sequence[ModelDef] = (),
    ) -> None:
        super().__init__(
            model,
            ast=ast,
            type_translation_class=type_translation_class,
            log_config=log_config,
            dependencies=dependencies,
        )

    def _gen_unidata_record(self, item: RecordDef) -> GenTuStruct:
        result = super()._gen_unidata_record(item)
        if self.type_map.is_ast(self.model.package, item.qname.qname):
            add_ast_members(item, result)

        return result


def get_pyhaxorg_type_groups_via_dsl(
    ast: cpp.ASTBuilder,
    log_dir: Optional[Path] = None,
) -> PyhaxorgTypeGroups:
    logger.info("Get haxorg codegen type groups via DSL")

    from repo_py_orchestrate.codegen_config.type_models import (
        org_native_model,
        org_parse_model,
        org_sem_model,
        org_shared_model,
    )
    from repo_py_orchestrate.codegen_config.type_models.common_model import HstdModel

    shared_typed = org_shared_model.OrgSharedModel.get_typed()
    sem_typed = org_sem_model.OrgSemModel.get_typed()
    native_typed = org_native_model.OrgNativeModel.get_typed()
    parse_typed = org_parse_model.OrgParseModel.get_typed()
    hstd_typed = HstdModel.get_typed()

    converters = [
        OrgModelToGentu(
            shared_typed,
            ast=ast,
            dependencies=[
                hstd_typed,
                native_typed,
                parse_typed,
            ],
            type_translation_class=OrgTypeTranslation,
            log_config=parse_logging_config(
                "HAXORG_SEM_SHARED_MODEL_CONVERT",
                log_file=log_dir.joinpath("sem_shared_model_convert.log")
                if log_dir
                else None,
            ),
        ),
        OrgModelToGentu(
            sem_typed,
            dependencies=[
                shared_typed,
                hstd_typed,
                parse_typed,
            ],
            ast=ast,
            type_translation_class=OrgTypeTranslation,
            log_config=parse_logging_config(
                "HAXORG_SEM_ORG_MODEL_CONVERT",
                log_file=log_dir.joinpath("sem_org_model_convert.log")
                if log_dir
                else None,
            ),
        ),
    ]
    shared_types: list[GenTuStruct] = []
    sem_types: list[GenTuStruct] = []
    enums: list[GenTuEnum] = []

    for converter in converters:
        for entry in converter.convert():
            # FIXME:  deliberately skipping the unidata registration functions
            # for now, the org-mode API is not designed to be properly integrated
            # into the entt system yet.
            if isinstance(entry, (GenTuStruct, GenTuEnum, GenTuTypeGroup)):
                declaration: RecordDef | EnumDef = entry.Meta[DSL_DEF_ATTR]
                group = cpp_config(declaration).extra.get("org_groups")
                assert group is not None, (
                    f"{converter.model.package}.{declaration.qname.qname.to_id()} does not specify group, "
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
                            f"Cannot assign {converter.model.package}.{declaration.qname.qname.to_id()} "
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
