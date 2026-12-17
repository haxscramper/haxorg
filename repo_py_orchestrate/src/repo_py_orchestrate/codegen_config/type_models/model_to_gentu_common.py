import json
from collections.abc import Sequence
from dataclasses import dataclass
from typing import overload

import glom
import icontract
from beartype import beartype
from beartype.typing import Any, List, Optional, cast
from hstd_py_codegen.gen_cpp.codegen_ir import (
    GenTuFunction,
    QualType,
    QualTypeKind,
    parse_qual_type,
)
from hstd_py_lib.indent_logging import (
    IndentedConfigInit,
    IndentLogger,
    trace_indented_callbacks,
)
from hstd_py_lib.type_utils import glom_check
from hstd_py_text_layout.base.wrap import BlockId
from hstd_py_unidata.model_index import ModelIndex
from hstd_py_unidata.model_ir import (
    ArrayT,
    CppClassConfig,
    CppEnumConfig,
    CppMethodConfig,
    CppVariantConfig,
    DynT,
    EnumDef,
    ExplicitDefault,
    ExternalT,
    FieldDef,
    ListT,
    MapT,
    MethodDef,
    ModelDef,
    OptT,
    PrimKind,
    PrimT,
    RecordDef,
    TupleT,
    TypeParamT,
    TypeRef,
    UnresolvedT,
    VariantT,
    type_text_debug,
)

CPP_SPACE_T = QualType(
    Name="unidata",
    IsNamespace=True,
    Spaces=[
        QualType(Name="hstd", IsNamespace=True),
        QualType(Name="ext", IsNamespace=True),
    ],
)


DSL_CONFIG_ATTR = "__dsl_config__"
DSL_TYPE_ATTR = "__dsl_type__"
DSL_DEF_ATTR = "__dsl_def__"


def CPP_RESULT_T(space: QualType = CPP_SPACE_T) -> QualType:
    return QualType(Name="VerifyResult", Spaces=[space])


def CPP_CONTEXT_T(space: QualType = CPP_SPACE_T) -> QualType:
    return QualType(Name="VerifyContext", Spaces=[space])


def CPP_CB_T(space: QualType = CPP_SPACE_T) -> QualType:
    return QualType(Name="VerifyCb", Spaces=[space])


def CPP_CB_LIST_T(space: QualType = CPP_SPACE_T) -> QualType:
    return QualType(Name="VerifyCbList", Spaces=[space])


def CPP_KEY_T(space: QualType = CPP_SPACE_T) -> QualType:
    return QualType(Name="VerifyKey", Spaces=[space])


def CPP_VERIFY_COLLECTION_T(space: QualType = CPP_SPACE_T) -> QualType:
    return QualType(Name="VerifyCheckCollection", Spaces=[space])


def CPP_UNI_T(space: QualType = CPP_SPACE_T) -> QualType:
    return QualType(Name="UniValue", Spaces=[space])


def CPP_STATIC_T(space: QualType = CPP_SPACE_T) -> QualType:
    return QualType(Name="StaticT", Spaces=[space])


def CPP_AUTO_T() -> QualType:
    return QualType(Name="auto")


def CPP_UNI_STATIC_T(param: QualType, space: QualType = CPP_SPACE_T):
    return QualType(Name="UniStatic", Params=[param], Spaces=[space])


@beartype
@dataclass
class ExpressionEvaluation:
    statements: List[BlockId]
    value: BlockId


@beartype
@dataclass
class CheckFunction:
    class_type_name: str
    "Class type ID (fully qualified name as a string) for the check"
    impl: List[GenTuFunction]
    "Static method for the class to perform the check"
    class_field: Optional[str] = None
    "Which field this check applies to -- if empty, apply check to class"


# TODO: Move this logic into the QualType and simplify the
# Type usages for the qualified types in the code, it should
# be possible to use some sort of DSL/`[]` operation
# to make it easier to create `QualType`
@beartype
def qualified_type(
    parts: Sequence[str],
    *,
    namespace_count: int = 0,
    params: Sequence[QualType] = (),
) -> QualType:
    if not parts:
        raise ValueError("A C++ type name cannot be empty")

    return QualType(
        Name=parts[-1],
        Spaces=[
            QualType(Name=part, IsNamespace=index < namespace_count)
            for index, part in enumerate(parts[:-1])
        ],
        Params=list(params),
    )


def enum_member_name(name: str) -> str:
    if name == "None_":
        return "None"

    else:
        return name


# TODO: See above
@beartype
def named_cpp_type(name: str, params: Sequence[QualType] = ()) -> QualType:
    parts = name.split("::")
    return qualified_type(
        parts,
        namespace_count=len(parts) - 1,
        params=params,
    )


def cpp_type_text(typ: QualType) -> str:
    prefix = "::".join([space.Name for space in typ.Spaces] + [typ.Name])
    if typ.Params:
        params = ", ".join(cpp_type_text(param) for param in typ.Params)
        prefix += f"<{params}>"

    return prefix


@overload
def cpp_config(declaration: RecordDef) -> CppClassConfig: ...


@overload
def cpp_config(declaration: EnumDef) -> CppEnumConfig: ...


@overload
def cpp_config(declaration: MethodDef) -> CppMethodConfig: ...


@beartype
def cpp_config(
    declaration: RecordDef | EnumDef | MethodDef,
) -> CppClassConfig | CppMethodConfig | CppEnumConfig:
    return declaration.config.cpp


@beartype
def normalize_ident(text: str) -> str:
    return "".join(char if char.isalnum() else "_" for char in text)


@beartype
def _build_model_indexes(models: Sequence[ModelDef]) -> dict[str, ModelIndex]:
    indexes: dict[str, ModelIndex] = {}

    for item in models:
        if item.package in indexes:
            raise ValueError(
                f"Cannot generate package {item.package!r}: "
                f"package {item.package!r} was supplied more than once "
                "among the model and its dependencies."
            )

        indexes[item.package] = ModelIndex(item)

    return indexes


class ModelBundle:
    "Indexed collection of multiple models wrapped together for use and access."

    def __init__(self, models: Sequence[ModelDef]) -> None:
        self.models = {m.package: m for m in models}
        self.indexes = _build_model_indexes(models)

    def get_model(self, package: str) -> ModelDef:
        return self.models[package]

    def get_index(self, name: ExternalT | str) -> ModelIndex:
        package = name if isinstance(name, str) else name.package

        if isinstance(name, ExternalT) and name.package not in self.indexes:
            raise KeyError(
                f"Missing package index: type {name.qname.to_id()} "
                f"with package {name.package!r} is not added to the indexes, "
                f"known items are: {[i.model.package for i in self.indexes.values()]}."
            )

        elif name not in self.indexes:
            raise KeyError(
                f"Missing package index: package {package!r} is not added to the indexes, "
                f"known items are: {[i.model.package for i in self.indexes.values()]}."
            )

        return self.indexes[package]

    def get_record(self, name: ExternalT) -> RecordDef:
        return self.get_index(name).record(name.qname)

    def get_enum(self, name: ExternalT) -> EnumDef:
        return self.get_index(name).enum_by_qname(name.qname)

    def get_packages(self) -> list[str]:
        return sorted(self.models.keys())

    def is_enum(self, name: ExternalT) -> bool:
        return self.indexes[name.package].is_enum(name.qname)

    def field(self, name: ExternalT, field_name: str) -> FieldDef | None:
        return self.indexes[name.package].field(name.qname, field_name)

    def record_or_enum(self, name: ExternalT) -> EnumDef | RecordDef:
        return self.get_index(name.package).record_or_enum(name)

    def effective_fields(self, name: ExternalT) -> tuple[FieldDef, ...]:
        return self.get_index(name).effective_fields(name.qname)


@beartype
class TypeTranslation(IndentLogger, icontract.DBC, ModelBundle):
    def __init__(
        self,
        bundle: ModelBundle,
        is_internal_codegen: bool = False,
        log_config: IndentedConfigInit = None,
    ) -> None:
        super().__init__(log_config=log_config)
        self.bundle = bundle
        self.is_internal_codegen = is_internal_codegen

    def cpp_type_to_safe_ident(self, typ: QualType) -> str:
        return "_".join([it.upper() for it in typ.flatQualName()])

    def get_cpp_namespace(self, package: str) -> tuple[str, ...]:
        if override := glom_check(
            tuple[str, ...] | None,
            self.models,
            glom.T.get_model(package).config.cpp.namespace,
            format_on_error=lambda it: (
                "Failed checking for the model configuration when translating "
                f"package {package!r} to the namespace. All dependency models must "
                "be fully specified for the correct translation, checked package is "
                f"missing. Provided models: {sorted(self.bundle.get_packages())!r}."
            ),
        ):
            return override

        else:
            return tuple(package.split("."))

    @icontract.ensure(
        lambda result: bool(result.Meta) and DSL_CONFIG_ATTR in result.Meta,
        error=lambda result, name: icontract.ViolationError(
            f"Input name {type_text_debug(name)} -> {result} {result.Meta}"
        ),
    )
    def get_type_usage(self, name: TypeRef) -> QualType:
        """
        Map the specific *usage* of the name to the qualfied type. This method
        exists to implement additional intercepts/logic to wrap the type with
        whatever the specific instance requires.
        """
        return self.get_cpp_type(name)

    def variant_config(self, name: ExternalT, field_name: str) -> CppVariantConfig:
        field = self.bundle.field(name, field_name)
        return field.config.cpp.variant if field is not None else CppVariantConfig()

    def variant_type(self, name: ExternalT, field_name: str) -> QualType:
        options = self.variant_config(name, field_name)
        result = self.get_type_usage(name.nested(options.variant_name))
        result.Meta = result.Meta | {
            DSL_CONFIG_ATTR: self.bundle.field(name, field_name).variant_type_config
        }
        return result

    @trace_indented_callbacks(
        None,
        # lambda logger, args: (
        #     logger.debug(f"{type_text_debug(args['typ'])}")
        #     if isinstance(args["typ"], ExternalT)
        #     else None
        # ),
        # lambda logger, args, result: (
        #     logger.debug(f"{type_text_debug(args['typ'])} - > {result.Meta}")
        #     if isinstance(args["typ"], ExternalT)
        #     else None
        # ),
        None,
    )
    def get_type_name(self, typ: TypeRef, space: QualType = CPP_SPACE_T) -> QualType:
        """
        Non-recursively map provided DSL type to the QualTyp. This method will
        resolve the configuration annotations from the config, and will map the
        namespaces as needed.
        """

        match typ:
            case _ if typ.annotation.config.cpp.gen_type:
                result = parse_qual_type(typ.annotation.config.cpp.gen_type)

            case PrimT():
                primitive_types = {
                    PrimKind.INT8: "int8_t",
                    PrimKind.INT16: "int16_t",
                    PrimKind.INT32: "int",
                    PrimKind.INT64: "int64_t",
                    PrimKind.UINT8: "uint8_t",
                    PrimKind.UINT16: "uint16_t",
                    PrimKind.UINT32: "uint32_t",
                    PrimKind.UINT64: "uint64_t",
                    PrimKind.FLOAT32: "float",
                    PrimKind.FLOAT64: "double",
                    PrimKind.STRING: "hstd::ext::unidata::UniStr"
                    if self.is_internal_codegen
                    else "hstd::Str",
                    PrimKind.BOOL: "bool",
                    PrimKind.NONE: "void",
                    PrimKind.PATH: "hstd::ext::unidata::UniPath",
                    PrimKind.TYPE: "hstd::ext::unidata::UniType",
                }
                if typ.prim == PrimKind.ANY:
                    raise NotImplementedError(
                        "PrimKind.ANY requires an explicit C++ type mapping",
                    )

                result = named_cpp_type(primitive_types[typ.prim])

            case ExternalT():
                namespaces = self.get_cpp_namespace(typ.package)
                result = qualified_type(
                    (*namespaces, *typ.qname.parts()),
                    namespace_count=len(namespaces),
                )

            case ListT():
                # TODO: Unidata-specific code generation can be split into the separate
                # type mapping mechanism, this way the core implementation will be more
                # clean instead of splitting the if/else decisions all over the code.
                # TODO: Also remove the `space` part here, internal codegen part is
                # really ugly.
                if self.is_internal_codegen:
                    result = named_cpp_type("UniVec").withChangedSpace(space)

                else:
                    result = named_cpp_type("hstd::Vec")

            case ArrayT():
                if self.is_internal_codegen:
                    result = named_cpp_type("UniArray").withChangedSpace(space)
                else:
                    result = named_cpp_type("hstd::Array")

            case MapT():
                if self.is_internal_codegen:
                    result = named_cpp_type("UniMap").withChangedSpace(space)
                else:
                    result = named_cpp_type("hstd::UnorderedMap")

            case OptT():
                if self.is_internal_codegen:
                    result = named_cpp_type("UniOpt").withChangedSpace(space)
                else:
                    result = named_cpp_type("hstd::Opt")

            case TupleT():
                if self.is_internal_codegen:
                    result = named_cpp_type("UniTuple").withChangedSpace(space)

                else:
                    result = named_cpp_type("hstd::Tuple")

            case DynT():
                result = named_cpp_type("UniValue").withChangedSpace(space)

            case VariantT():
                result = named_cpp_type("std::variant")

            case _:
                raise TypeError(f"TODO: {type(typ)}")

        result.Meta[DSL_CONFIG_ATTR] = typ.annotation.config
        return result

    @icontract.ensure(
        lambda result, typ: (
            cast(TypeRef, typ).annotation.config
            == cast(QualType, result).Meta[DSL_CONFIG_ATTR]
        )
    )
    def get_cpp_type(self, typ: TypeRef, space: QualType = CPP_SPACE_T) -> QualType:
        """
        Map the model type to the C++ without additional wrapper logic that might
        be triggered by the specific type usage instance.

        ```
        class Declared() -> get_cpp_type -> struct Declared;
        ```

        The get_type_usage deals with mapping specific type instances to the
        particular usages, the get_cpp_type deals with name translation.

        ```
        field: Declared -> get_type_usage -> std::shared_ptr<Declared> # or any other usage-specific thing
        ```

        Note, template type parameters are usage of the type, even in the name
        translation context

        """
        head = self.get_type_name(typ, space=space)

        match typ:
            case _ if typ.annotation.config.cpp.gen_type:
                result = parse_qual_type(typ.annotation.config.cpp.gen_type)

            case PrimT():
                result = head

            case ExternalT():
                result = head

            case ListT():
                # Recursively call into the get_type_usage because the element type
                # is a *usage* if it is a parameter here
                result = head.withTemplateParams([self.get_type_usage(typ.elem)])

            case ArrayT():
                result = head.withTemplateParams(
                    [
                        self.get_type_usage(typ.elem),
                        QualType(
                            Kind=QualTypeKind.TypeExpr,
                            Expr=str(typ.size),
                        ),
                    ],
                )

            case MapT():
                result = head.withTemplateParams(
                    [
                        self.get_type_usage(typ.key),
                        self.get_type_usage(typ.value),
                    ],
                )

            case OptT():
                result = head.withTemplateParams([self.get_type_usage(typ.elem)])

            case TupleT():
                result = head.withTemplateParams(
                    [self.get_type_usage(elem) for elem in typ.elems],
                )

            case VariantT():
                result = head.withTemplateParams(
                    [self.get_type_usage(elem) for elem in typ.cases],
                )

            case TypeParamT():
                result = QualType(
                    Name=typ.name,
                    IsTemplateTypeParam=True,
                )

            case DynT():
                result = head

            case UnresolvedT():
                raise ValueError(
                    f"Unresolved type in finalized model: {typ.text}",
                )

            case _:
                raise TypeError(f"Unsupported model type: {typ!r}")

        result.Meta[DSL_CONFIG_ATTR] = typ.annotation.config
        result.Meta[DSL_TYPE_ATTR] = typ

        if typ.annotation.config.cpp.is_ref:
            result = result.asConstRef()

        return result

    def enum_default(
        self,
        typ: ExternalT,
        value: Optional[Any],
    ) -> str:
        # TODO: Refactor the `self.index[typ.package]` pattern into the
        # commonly used method.
        enum_def = self.indexes[typ.package].enums[typ.qname]
        cpp_name = cpp_type_text(self.get_cpp_type(typ))

        if value is None:
            return f"{cpp_name}::{enum_member_name(enum_def.enum_values[0].name)}"

        else:
            for member in enum_def.enum_values:
                if value == member.name or value == member.value:
                    return f"{cpp_name}::{enum_member_name(member.name)}"

        raise ValueError(
            f"Invalid default {value!r} for enum {typ.qname.to_id()}",
        )

    def inferred_default(self, typ: TypeRef) -> str:
        match typ:
            case OptT():
                return "std::nullopt"

            case ExternalT() if self.is_enum(typ):
                return self.enum_default(typ, None)

            case _:
                return "{}"

    def default_value(
        self,
        typ: TypeRef,
        default: ExplicitDefault | None,
        infer_default: bool = False,
    ) -> str | None:
        if default is None:
            if infer_default:
                return self.inferred_default(typ)
            else:
                return None

        value = default.value

        match typ:
            case OptT():
                if value is None:
                    return "std::nullopt"

                inner = self.default_value(
                    typ.elem,
                    ExplicitDefault(value=value),
                )
                return f"{cpp_type_text(self.get_type_usage(typ))}{{{inner}}}"

            case ExternalT() if self.is_enum(typ):
                return self.enum_default(typ, value)

            case PrimT():
                integer_kinds = {
                    PrimKind.INT8,
                    PrimKind.INT16,
                    PrimKind.INT32,
                    PrimKind.INT64,
                    PrimKind.UINT8,
                    PrimKind.UINT16,
                    PrimKind.UINT32,
                    PrimKind.UINT64,
                }
                match typ.prim:
                    case PrimKind.BOOL if isinstance(value, bool):
                        return "true" if value else "false"
                    case PrimKind.STRING if isinstance(value, str):
                        return json.dumps(value, ensure_ascii=False)
                    case _ if typ.prim in integer_kinds and type(value) is int:
                        return str(value)
                    case PrimKind.FLOAT32 | PrimKind.FLOAT64:
                        if type(value) not in {int, float}:
                            raise TypeError(f"Invalid floating default: {value!r}")

                        literal = json.dumps(float(value), allow_nan=False)
                        if typ.prim == PrimKind.FLOAT32:
                            literal += "f"
                        return literal

            case ListT() | ArrayT() if isinstance(value, list):
                elements = [
                    self.default_value(typ, ExplicitDefault(value=item)) for item in value
                ]
                return "{" + ", ".join(elements) + "}"

        raise NotImplementedError(
            f"Unsupported explicit default for {typ!r}: {value!r}",
        )
