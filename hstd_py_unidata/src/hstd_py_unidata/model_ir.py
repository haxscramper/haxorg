from __future__ import annotations

import ast
import enum
import subprocess
from pathlib import Path
from typing import Annotated, Any, Literal

from beartype import beartype
from beartype.typing import Dict, Iterator, List, Optional, Tuple, Union
from frozendict import deepfreeze, frozendict
from hstd_py_lib.external_packages.rich_utils import IndentedTree
from hstd_py_lib.pydantic_utils import FrozenModel
from pydantic import BaseModel, Field, PlainSerializer, ValidateAs
from rich.text import Text
from rich.tree import Tree

FrozenBackend = Annotated[
    frozendict[str, Any],
    ValidateAs(dict[str, Any], deepfreeze),
    PlainSerializer(dict, return_type=dict[str, Any]),
]


@beartype
class SourceLoc(FrozenModel):
    """Location of a declaration or expression in the user-written model code."""

    file: str
    line: int
    function: str

    def render(self, absolte: bool = False) -> str:
        if absolte:
            return f"{self.file}:{self.line}"

        else:
            return f"{Path(self.file).name}:{self.line}"


@beartype
class QName(FrozenModel):
    """Qualified declaration name, the scope chain mirrors the lexical nesting of classes."""

    name: str
    scope: Optional[QName] = None

    def parts(self) -> Tuple[str, ...]:
        prefix = self.scope.parts() if self.scope else ()
        return prefix + (self.name,)

    def to_id(self) -> str:
        return "::".join(self.parts())

    def nested(self, name: str) -> QName:
        return QName(name=name, scope=self)


class PrimKind(enum.StrEnum):
    """Closed set of built-in primitive types."""

    INT8 = "int8"
    INT16 = "int16"
    INT32 = "int32"
    INT64 = "int64"
    UINT8 = "uint8"
    UINT16 = "uint16"
    UINT32 = "uint32"
    UINT64 = "uint64"
    FLOAT32 = "float32"
    FLOAT64 = "float64"
    STRING = "string"
    BOOL = "bool"
    ANY = "any"
    NONE = "none"
    PATH = "path"
    TYPE = "run_type"


INTEGER_RANGES: Dict[PrimKind, Tuple[int, int]] = {
    PrimKind.INT8: (-(2**7), 2**7 - 1),
    PrimKind.INT16: (-(2**15), 2**15 - 1),
    PrimKind.INT32: (-(2**31), 2**31 - 1),
    PrimKind.INT64: (-(2**63), 2**63 - 1),
    PrimKind.UINT8: (0, 2**8 - 1),
    PrimKind.UINT16: (0, 2**16 - 1),
    PrimKind.UINT32: (0, 2**32 - 1),
    PrimKind.UINT64: (0, 2**64 - 1),
}

FLOAT_PRIMS: Tuple[PrimKind, ...] = (PrimKind.FLOAT32, PrimKind.FLOAT64)


@beartype
def is_integer_prim(prim: PrimKind) -> bool:
    return prim in INTEGER_RANGES


@beartype
def is_numeric_prim(prim: PrimKind) -> bool:
    return prim in INTEGER_RANGES or prim in FLOAT_PRIMS


@beartype
def numeric_join(left: PrimKind, right: PrimKind) -> PrimKind:
    """Result type of arithmetic: any float widens to float64, mixed integer widths widen to int64."""
    if left in FLOAT_PRIMS or right in FLOAT_PRIMS:
        return PrimKind.FLOAT64
    if left == right:
        return left
    return PrimKind.INT64


@beartype
class CppTypeConfig(FrozenModel):
    is_ref: bool = False
    gen_type: Optional[str] = None
    needs_headers: Tuple[str, ...] = Field(default_factory=tuple)
    "For automatic include list generation"


@beartype
class ProtoTypeConfig(FrozenModel):
    proto_cpp_type: Optional[str] = None
    """
    Override generated protobuf type, uses the QualType string literal
    syntax to describe the C++ type e.g. `Vec<hstd::common::proto::Style>`.
    This overrides C++-generated type.
    """
    proto_grammar_type: Optional[str] = None
    "Override the type used in the protobuf grammar for this type"

    oneof_field_name: Optional[str] = None
    "Override generated field in the `oneof` variant fields"


@beartype
class CppEnumFieldConfig(FrozenModel):
    pass


@beartype
class EnumFieldConfig(FrozenModel):
    cpp: CppEnumFieldConfig = Field(default_factory=CppEnumFieldConfig)


@beartype
class KindEnumFieldConfig(FrozenModel):
    field_config: EnumFieldConfig = Field(default_factory=EnumFieldConfig)
    "Configure the enum field generated for the type"
    name: Optional[str] = None
    "Override the name of the generated enum field for the kind"


@beartype
class DuckDbTypeConfig(FrozenModel):
    comment: Optional[str] = None
    "Additional comment generated for the type usage"
    schema_type_override: Optional[str] = None
    "Override the type of the generated duckdb column"
    reference: Optional[tuple[ExternalT, str]] = None
    """
    Optional annotation on the type usage if it references other table. Duck DB does not
    support REFERENCES annotation on the nested elements in the containers (e.g. lists),
    but this field can be used for the documentation/semantic purposes.

    On the top-level it translates to the `column REFERENCES Table(field)`.
    """


@beartype
class TypeConfig(FrozenModel):
    cpp: CppTypeConfig = Field(default_factory=CppTypeConfig)
    proto: ProtoTypeConfig = Field(default_factory=ProtoTypeConfig)
    duckdb: DuckDbTypeConfig = Field(default_factory=DuckDbTypeConfig)
    kind_enum_field: KindEnumFieldConfig = Field(default_factory=KindEnumFieldConfig)


@beartype
class TypeAnnotation(FrozenModel):
    """
    Backend-specific annotations for the type usage. Each individual instance of type
    usage must have its own annotation object -- there is no class-level configuration
    field that will configure/replicate how each individual usage is done.

    In case the same usage configuration is applied to all instances of the type, define
    a global constant and use it in the `Annotated[Type, TYPE_NAME_ANNOTATION]` or
    `Annotated[object, Model._T["Type"], TYPE_NAME_ANNOTATION]` for external usage.

    .. code-block:: python

        TYPE_NAME_ANNOTATION = TypeAnnotation()

    """

    config: TypeConfig = Field(default_factory=TypeConfig)

    def __hash__(self) -> int:
        return hash(
            tuple(
                getattr(self, name)
                for name in type(self).model_fields
                if name != "annotation"
            )
        )

    def __eq__(self, other: object) -> bool:
        if type(self) is not type(other):
            return NotImplemented

        return all(
            getattr(self, name) == getattr(other, name)
            for name in type(self).model_fields
            if name != "annotation"
        )


class BaseType(FrozenModel):
    annotation: TypeAnnotation = Field(default_factory=TypeAnnotation)

    # def __repr_args__(self):
    #     for name, value in super().__repr_args__():
    #         if name == "annotation" and value == TypeAnnotation():
    #             continue
    #         yield name, value


@beartype
class PrimT(BaseType):
    kind: Literal["prim"] = "prim"  # noqa
    prim: PrimKind


@beartype
class ListT(BaseType):
    kind: Literal["list"] = "list"  # noqa
    elem: TypeRef


@beartype
class ArrayT(BaseType):
    kind: Literal["array"] = "array"  # noqa
    elem: TypeRef
    size: int


@beartype
class MapT(BaseType):
    kind: Literal["map"] = "map"  # noqa
    key: TypeRef
    value: TypeRef


@beartype
class OptT(BaseType):
    kind: Literal["optional"] = "optional"  # noqa
    elem: TypeRef


@beartype
class TupleT(BaseType):
    kind: Literal["tuple"] = "tuple"  # noqa
    elems: Tuple[TypeRef, ...]


@beartype
class ExternalT(BaseType):
    """Package-qualified reference to a model declaration or to an opaque external type."""

    kind: Literal["external"] = "external"  # noqa
    package: str
    qname: QName

    def to_id(self) -> str:
        return f"{self.package}.{self.qname.to_id()}"

    def nested(self, name: str) -> ExternalT:
        return ExternalT(package=self.package, qname=self.qname.nested(name))


@beartype
class VariantT(BaseType):
    """Sum type over an explicit list of case types, declared as `Variant[A, B, ...]`."""

    kind: Literal["variant"] = "variant"  # noqa
    cases: Tuple[TypeRef, ...]


@beartype
class DynT(BaseType):
    """Any value reachable from a value of the root type, produced by recursive traversal."""

    kind: Literal["dyn"] = "dyn"  # noqa
    root: TypeRef


@beartype
class TypeParamT(BaseType):
    kind: Literal["param"] = "param"  # noqa
    name: str


@beartype
class UnresolvedT(BaseType):
    """Annotation text that is resolved against the lexical scope during model finalization."""

    kind: Literal["unresolved"] = "unresolved"  # noqa
    text: str


type TypeRef = Annotated[
    Union[
        PrimT,
        ListT,
        ArrayT,
        MapT,
        OptT,
        TupleT,
        ExternalT,
        VariantT,
        DynT,
        TypeParamT,
        UnresolvedT,
    ],
    Field(discriminator="kind"),
]


@beartype
def type_text(t: TypeRef, annotation: bool = False) -> str:
    """Human-readable type rendering, identical to the `type_text` relation in Souffle."""
    match t:
        case PrimT():
            res = t.prim.value
        case ListT():
            res = f"list<{type_text(t.elem, annotation=annotation)}>"
        case ArrayT():
            res = f"array<{type_text(t.elem, annotation=annotation)}, {t.size}>"
        case MapT():
            res = f"map<{type_text(t.key, annotation=annotation)}, {type_text(t.value, annotation=annotation)}>"
        case OptT():
            res = f"optional<{type_text(t.elem)}>"
        case TupleT():
            res = f"tuple<{', '.join(type_text(e, annotation=annotation) for e in t.elems)}>"
        case ExternalT():
            res = f"@{t.package}:{t.qname.to_id()}"
        case VariantT():
            res = f"variant<{', '.join(type_text(c, annotation=annotation) for c in t.cases)}>"
        case DynT():
            res = f"dyn<{type_text(t.root, annotation=annotation)}>"
        case TypeParamT():
            res = t.name
        case UnresolvedT():
            res = f"unresolved<{t.text}>"
        case _:
            raise TypeError(f"Unhandled type reference {t!r}")

    if annotation and not t.annotation.is_default_value():
        res = f"{res} + {t.annotation}"

    return res


@beartype
def type_text_debug(t: TypeRef | Any) -> str:
    from hstd_py_unidata.model_dsl import DslModel

    match t:
        case (
            PrimT()
            | ListT()
            | ArrayT()
            | MapT()
            | OptT()
            | TupleT()
            | ExternalT()
            | VariantT()
            | DynT()
            | TypeParamT()
            | UnresolvedT()
        ):
            return type_text(t, True)

        case DslModel():
            return f"model {t.package}"

        case _:
            return str(t)


class OpId(enum.StrEnum):
    """Closed set of core expression operators."""

    THIS = "this"
    # Access to the bound variable, var name is stored in the
    # `str_val` of the expression.
    VAR = "var"
    CONST_INT = "const_int"
    CONST_FLOAT = "const_float"
    CONST_STR = "const_str"
    CONST_BOOL = "const_bool"
    GET_FIELD = "get_field"
    # unary/binary operators for the comparison expressions
    # or logical boolean operations, operand arguments are
    # stored in the `.args`
    EQ = "eq"
    NE = "ne"
    LT = "lt"
    LE = "le"
    ADD = "add"
    SUB = "sub"
    MUL = "mul"
    DIV = "div"
    AND = "and"
    OR = "or"
    NOT = "not"
    COND = "cond"
    LET = "let"
    ALL = "all"
    EXISTS = "exists"
    EXISTS_ONE = "exists_one"
    MAP = "map"
    FILTER = "filter"
    FILTER_MAP = "filter_map"
    TAKE_WHILE = "take_while"
    GROUP_BY = "group_by"
    FOLD = "fold"
    WALK = "walk"
    SUM = "sum"
    MIN = "min"
    MAX = "max"
    STR_SIZE = "str_size"
    STR_MATCHES = "str_matches"
    STR_FORMAT = "str_format"

    LIST_SIZE = "list_size"
    LIST_CONTAINS = "list_contains"
    LIST_AT = "list_at"
    LIST_SLICE = "list_slice"
    LIST_CONCAT = "list_concat"
    LIST_EMPTY = "list_empty"
    LIST_INIT = "list_init"

    MAP_SIZE = "map_size"
    MAP_CONTAINS = "map_contains"
    MAP_GET = "map_get"
    MAP_INSERT = "map_insert"
    MAP_KEYS = "map_keys"
    MAP_VALUES = "map_values"
    MAP_EMPTY = "map_empty"
    OPT_HAS_VALUE = "opt_has_value"
    OPT_VALUE = "opt_value"
    CASE_IS = "case_is"
    CASE_WHICH = "case_which"
    ENUM_IS = "enum_is"
    NTH_GET = "nth_get"
    IS_DERIVED = "is_derived"
    TYPE_COND = "type_cond"
    TYPE_CASE = "type_case"
    PATH_OF = "path_of"
    TYPE_OF = "type_of"
    TYPE_TEXT = "type_text"


@beartype
class ExprNode(FrozenModel):
    """Expression tree node, binder names are lexically scoped and resolved per occurrence."""

    op: OpId
    args: Tuple[ExprNode, ...] = ()
    binders: Tuple[str, ...] = ()
    "Binder variables added in the expression, e.g. `op_map(?, <binder-name>)`"
    str_val: Optional[str] = None
    int_val: Optional[int] = None
    float_val: Optional[float] = None
    bool_val: Optional[bool] = None
    type_val: Optional[TypeRef] = None
    "Instance of the type value, e.g. for `type_case` node"
    typed_as: Optional[TypeRef] = None
    "Inferred type of this expression occurrence."
    binder_types: Tuple[TypeRef, ...] = ()
    "Inferred types of the binder variables introduced by the expression"
    expr_id: Optional[int] = None
    "Expression ID used in the type checking"
    loc: SourceLoc


class Severity(enum.StrEnum):
    ERROR = "error"
    WARNING = "warning"


class CheckContext(enum.StrEnum):
    """Whether `This` refers to the whole record or to a single field value."""

    RECORD = "record"
    FIELD = "field"


class RecordKind(enum.StrEnum):
    CLASS = "class"
    ENUM = "enum"


@beartype
class ExplicitDefault(FrozenModel):
    """User-provided default in the JSON value encoding; absence means the trivial default."""

    value: Any


@beartype
class CppSectionCode(FrozenModel):
    kind: Literal["public", "private", "protected"]
    text: str


@beartype
class CppVariantConfig(FrozenModel):
    variant_name: str = "Data"
    "Name of the generated variant data member"
    kind_getter: str = "getKind"
    "Name of the generated kind accessor"
    default: str = "Data{}"
    "Expression used as the default value of the variant member"


@beartype
class CppFieldConfig(FrozenModel):
    getter: Optional[str] = None
    "Name of the getter method to use/generate with the field"
    setter: Optional[str] = None
    "Name of the setter method to use"
    name: Optional[str] = None
    "Override of the generated C++ field name"
    default: Optional[str] = None
    "Pass-through expression generated as the default field value"
    variant: CppVariantConfig = Field(default_factory=CppVariantConfig)
    "Generation options used when the field is declared as a variant"


class CppModelIterationMacroSet(enum.StrEnum):
    """
    Generate a macro to iterate the model-level entries.

    Macros to iterate fields of the individual objects are configured
    on the per-object basis.
    """

    TOP_LEVEL_RECORD = "TOP_LEVEL_RECORD"
    "Generate iteration macro that will allow traversing top-level record"
    NESTED_RECORD = "NESTED_RECORD"
    "Generate a collection of macros to traverse the names of all nested records."
    TOP_LEVEL_ENUM = "TOP_LEVEL_ENUM"
    NESTED_ENUM = "NESTED_ENUM"
    RECORD_FIELD = "RECORD_FIELD"


@beartype
class CppIterationMacroSpec(FrozenModel):
    """
    Configure how the iteration macro for each category will be generated.

    The full configuration is `<PREFIX>_<NAMESPACE>_<MACRO-SET>`. Default
    iteration macro will be based on the common prefix, package, macro set;
    e.g. `EACH_HSTD_EXT_COMMON_TOP_LEVEL_RECORD` for the top-level iteration
    of all the records in the `hstd.ext.common` package, or, for each field
    it can be `EACH_HSTD_EXT_COMMON_ColStyle_RECORD_FIELD`

    This configuration is used for both iteration macros for the cpp
    records and iteration macros for the top-level entries.
    """

    prefix: str = "EACH"
    namespace: Optional[str] = None
    "By default, generate namespace from the package name+record"
    macro_set_name: Optional[str] = None
    "Override the name of the macro set"


@beartype
class CppClassConfig(FrozenModel):
    extra: dict[str, Any] = Field(default_factory=dict)
    "Additional semi-structured metadata specific for the model"
    abstract: bool = False
    "Whether the class is abstract type"
    section_code: list[CppSectionCode] = Field(default_factory=list)
    "Additional pass-through sections of the code for the class generation"
    default_field_pass_constructor: bool = False
    "Generate constructors that expose every field as a positional argument"
    default_eq: bool = False
    "Generate default `operator==` for comparison"
    default_constructor: bool = False
    "Generate no-arg default constructor, can be used together with the `default_field_pass_constructor`"

    gen_iteration_macro: Optional[CppIterationMacroSpec] = None
    """
    Specification to generate for the iteration macro for the record.
    Generated iteration macro will have two macro-callack arguments, one for
    fields without any getter/setter set, the other for fields with getter/setter
    provided.
    """


@beartype
class DuckDbClassConfig(FrozenModel):
    is_table: bool = False
    table_name: Optional[str] = None
    "Override the generated table name"

    pre_table_extra: list[str] = Field(default_factory=list)
    post_table_extra: list[str] = Field(default_factory=list)


@beartype
class ProtoFieldConfig(FrozenModel):
    oneof_switch_name: Optional[str] = None
    "Control `oneof <target-name> {` generated for the field if the field stores `Variant[]`"


@beartype
class DuckDbFieldConfig(FrozenModel):
    """
    Configuragion for field mapped to the duckdb table schema.

    There is no "is not null" property for the field or configuration -- this is handled
    at the top level; `T` is not null by default, `Optional[T]` can be null.

    """

    is_primary_key: bool = False
    is_unique: bool = False


@beartype
class FieldConfig(FrozenModel):
    cpp: CppFieldConfig = Field(default_factory=CppFieldConfig)
    proto: ProtoFieldConfig = Field(default_factory=ProtoFieldConfig)
    duckdb: DuckDbFieldConfig = Field(default_factory=DuckDbFieldConfig)


@beartype
class ClassConfig(FrozenModel):
    dynamic_subtyping: bool = False
    cpp: CppClassConfig = Field(default_factory=CppClassConfig)
    duckdb: DuckDbClassConfig = Field(default_factory=DuckDbClassConfig)
    decl_type_config: Optional[TypeConfig] = None
    """
    Configuration for the declared qualified name for the type. This configuration field
    only applies to the `.qname` field in the (Class|Enum)Def instances. *Each individual
    type usage will have its own type config instance*.

    This field exists only because there is no proper syntax to tack annotation directly
    on the `class Annotated[ThingWeDeclare, TypeAnnotation()](M.Class)` in a manner that
    I like.
    """


@beartype
class ProtoEnumConfig(FrozenModel):
    passthrough_field_names: bool = False
    "Do not auto-generate collision-free enum names, use provided verbatim"


@beartype
class CppEnumConfig(FrozenModel):
    extra: dict[str, Any] = Field(default_factory=dict)
    value_names: dict[str, str] = Field(default_factory=dict)


@beartype
class EnumConfig(FrozenModel):
    cpp: CppEnumConfig = Field(default_factory=CppEnumConfig)
    proto: ProtoEnumConfig = Field(default_factory=ProtoEnumConfig)
    decl_type_config: Optional[TypeConfig] = None


@beartype
class CppArgConfig(FrozenModel):
    const_ref: Optional[bool] = None
    "Optional for tri-state, where possible arguments default to `const&`"
    type: Optional[str] = None
    name: Optional[str] = None
    "Override generated name of the C++ argument"


@beartype
class CppMethodConfig(FrozenModel):
    is_virtual: bool = False
    is_override: bool = False
    attributes: list[str] = Field(default_factory=list)
    is_pure_virtual: bool = False
    is_const: Optional[bool] = None
    "Tri-state to allow all methods to default to 'const' for non-static/constructors"
    return_const_ref: bool = False
    name: Optional[str] = None
    body: Optional[str] = None
    args: dict[str, CppArgConfig] = Field(default_factory=dict)
    extra: dict[str, Any] = Field(default_factory=dict)
    exposed: bool = True


@beartype
class MethodConfig(FrozenModel):
    cpp: CppMethodConfig = Field(default_factory=lambda: CppMethodConfig())


@beartype
class FieldDef(FrozenModel):
    name: str
    type: TypeRef
    doc: str = ""
    default: Optional[ExplicitDefault] = None
    loc: SourceLoc
    checks: List[CheckDef] = Field(default_factory=list)
    config: FieldConfig = Field(default_factory=FieldConfig)
    variant_type_config: Optional[TypeConfig] = None
    """
    Optional configuration that might be used for the C++ backend
    when it introduces the `using <variant-type> = std::variant` declaration
    into the class context.
    """
    is_variant: bool = False
    "Whether the field is a sum type that the backend must handle as a variant"
    kind_enum: Optional[ExternalT] = None
    "Enum declared by the user, its members are populated from the variant case types"


@beartype
class EnumValueDef(FrozenModel):
    name: str
    value: int
    loc: SourceLoc
    config: EnumFieldConfig
    doc: str = ""


@beartype
class MethodArgDef(FrozenModel):
    name: str
    type: TypeRef
    default: Optional[ExplicitDefault] = None
    is_vararg: bool = False
    is_kwarg: bool = False


@beartype
class MethodDef(FrozenModel):
    """Model-understood method signature; backend data is opaque and never checked."""

    name: str
    args: Tuple[MethodArgDef, ...] = ()
    return_type: TypeRef
    type_params: Tuple[str, ...] = ()
    is_static: bool = False
    is_constructor: bool = False
    config: MethodConfig = Field(default_factory=lambda: MethodConfig())
    doc: str = ""
    loc: SourceLoc


@beartype
class CheckDef(FrozenModel):
    """Validation check with a boolean condition and a string message evaluated only on failure."""

    id: str
    "Globally unique ID for the check"
    level: Severity = Severity.ERROR
    context: CheckContext = CheckContext.RECORD
    field: Optional[str] = None
    cond: ExprNode
    "Bool-valued expressiont to validate if the check holds or not"
    message: ExprNode
    "String-valued expression that will be used to generate an error message"
    loc: SourceLoc
    "Location where the check was originally defined in the DSL code"


@beartype
class EnumDef(FrozenModel):
    qname: ExternalT
    kind: Literal[RecordKind.ENUM] = RecordKind.ENUM
    doc: str = ""
    enum_values: Tuple[EnumValueDef, ...] = ()
    config: EnumConfig = Field(default_factory=EnumConfig)
    loc: SourceLoc


@beartype
class RecordDef(FrozenModel):
    kind: Literal[RecordKind.CLASS] = RecordKind.CLASS
    qname: ExternalT
    doc: str = ""
    bases: Tuple[QName, ...] = ()
    fields: Tuple[FieldDef, ...] = ()
    nested: Tuple[QName, ...] = ()
    methods: Tuple[MethodDef, ...] = ()
    checks: Tuple[CheckDef, ...] = ()
    config: ClassConfig = Field(default_factory=ClassConfig)
    hash_fields: Optional[Tuple[str, ...]] = None
    eq_fields: Optional[Tuple[str, ...]] = None
    loc: SourceLoc


@beartype
class CppModelConfig(FrozenModel):
    namespace: Optional[Tuple[str, ...]] = Field(default_factory=tuple)
    "Namespace override for the generated model"

    iteration_macro_specs: dict[CppModelIterationMacroSet, CppIterationMacroSpec] = Field(
        default_factory=dict
    )


@beartype
class ProtoModelConfig(FrozenModel):
    package: Optional[Tuple[str, ...]] = Field(default_factory=tuple)
    "Override name of the generated protobuf package"


@beartype
class DuckDbModelConfig(FrozenModel):
    pre_schema_extra: list[str] = Field(default_factory=list)
    post_schema_extra: list[str] = Field(default_factory=list)
    "List of statements before/after the generated schema body"


@beartype
class ModelConfig(FrozenModel):
    cpp: CppModelConfig = Field(default_factory=CppModelConfig)
    proto: ProtoModelConfig = Field(default_factory=ProtoModelConfig)
    duckdb: DuckDbModelConfig = Field(default_factory=DuckDbModelConfig)


class ModelDef(FrozenModel):
    """Finalized, backend-independent model with every name and type resolved."""

    package: str
    records: Tuple[RecordDef, ...]
    config: ModelConfig
    enums: Tuple[EnumDef, ...] = ()

    def get_top_level_enums(self) -> Iterator[EnumDef]:
        for rec in self.enums:
            if rec.qname.qname.scope is None:
                yield rec

    def get_top_level_records(self) -> Iterator[RecordDef]:
        for rec in self.records:
            if rec.qname.qname.scope is None:
                yield rec

    def get_nested_enums(self, scope: RecordDef | QName) -> Iterator[EnumDef]:
        for rec in self.enums:
            if rec.qname.qname.scope == (
                scope if isinstance(scope, QName) else scope.qname.qname
            ):
                yield rec

    def get_nested_records(self, scope: RecordDef | QName) -> Iterator[RecordDef]:
        for rec in self.records:
            if rec.qname.qname.scope == (
                scope if isinstance(scope, QName) else scope.qname.qname
            ):
                yield rec

    def get_safe_ident(self) -> str:
        return self.package.replace(".", "_")

    def get_package_tuple(self) -> Tuple[str, ...]:
        return tuple(self.package.split("."))


@beartype
class FieldSeg(FrozenModel):
    kind: Literal["field"] = "field"  # noqa
    name: str


@beartype
class IndexSeg(FrozenModel):
    kind: Literal["index"] = "index"  # noqa
    index: int


@beartype
class KeySeg(FrozenModel):
    """Map entry segment, the entry position identifies the entry and the key text is for display."""

    kind: Literal["key"] = "key"  # noqa
    key: str
    entry: int


type PathSeg = Annotated[Union[FieldSeg, IndexSeg, KeySeg], Field(discriminator="kind")]


@beartype
class ItemPath(FrozenModel):
    """Occurrence path of a value inside a tree-shaped instance, used for diagnostics context."""

    segments: Tuple[PathSeg, ...] = ()

    def field(self, name: str) -> ItemPath:
        return ItemPath(segments=self.segments + (FieldSeg(name=name),))

    def index(self, index: int) -> ItemPath:
        return ItemPath(segments=self.segments + (IndexSeg(index=index),))

    def key(self, key: str, entry: int) -> ItemPath:
        return ItemPath(segments=self.segments + (KeySeg(key=key, entry=entry),))

    def is_prefix_of(self, other: ItemPath) -> bool:
        return other.segments[: len(self.segments)] == self.segments

    def render(self) -> str:
        parts = ["$"]
        for seg in self.segments:
            match seg:
                case FieldSeg():
                    parts.append(f".{seg.name}")
                case IndexSeg():
                    parts.append(f"[{seg.index}]")
                case KeySeg():
                    parts.append(f"[{seg.key}]")
        return "".join(parts)


for model_cls in (
    QName,
    ListT,
    ArrayT,
    MapT,
    OptT,
    TupleT,
    DynT,
    ExprNode,
    FieldDef,
    MethodArgDef,
    MethodDef,
    CheckDef,
    RecordDef,
    ModelDef,
    ItemPath,
):
    model_cls.model_rebuild()


@beartype
def expr_tree_repr(
    expr: ExprNode,
    with_expr_id: bool = True,
) -> IndentedTree:
    @beartype
    def label(node: ExprNode) -> Text:
        parts = []

        if node.expr_id is not None and with_expr_id:
            parts.append(f"{node.op}:{node.expr_id!r}")

        else:
            parts.append(f"{node.op}")

        if node.typed_as is not None:
            parts.append(f"typed_as={type_text(node.typed_as)!r}")

        if node.type_val is not None:
            parts.append(f"type_val={type_text(node.type_val)!r}")

        for name, value in (
            ("str_val", node.str_val),
            ("int_val", node.int_val),
            ("float_val", node.float_val),
            ("bool_val", node.bool_val),
        ):
            if value is not None:
                parts.append(f"{name}={value!r}")

        if node.binders:
            if node.binder_types:
                joined = ", ".join(
                    [
                        f"{b!r}[{type_text(t)}]"
                        for b, t in zip(node.binders, node.binder_types)
                    ]
                )
                parts.append(f"binders={joined}")

            else:
                parts.append(f"binders={node.binders!r}")

        return Text(" ".join(parts))

    @beartype
    def populate(node: ExprNode, tree: Tree) -> None:
        for nested in node.args:
            populate(nested, tree.add(label(nested)))

    tree = IndentedTree(label(expr))
    populate(expr, tree)
    return tree


@beartype
def walk_types(value: object) -> Iterator[TypeRef]:
    """Inspect DSL objects without depending on generated C++ types."""
    match value:
        case BaseType():
            yield value

            match value:
                case ListT() | ArrayT() | OptT():
                    yield from walk_types(value.elem)
                case MapT():
                    yield from walk_types(value.key)
                    yield from walk_types(value.value)
                case TupleT():
                    for elem in value.elems:
                        yield from walk_types(elem)
                case VariantT():
                    for case in value.cases:
                        yield from walk_types(case)
                case DynT():
                    yield from walk_types(value.root)
                case ExternalT() | PrimT() | TypeParamT():
                    pass
                case UnresolvedT():
                    raise ValueError(
                        f"Cannot infer file dependencies for unresolved DSL type "
                        f"{value.text!r}: file translation requires finalized models."
                    )

        case BaseModel():
            for name in type(value).model_fields:
                yield from walk_types(getattr(value, name))

        case tuple() | list():
            for item in value:
                yield from walk_types(item)

        case dict():
            for item in value.values():
                yield from walk_types(item)


@beartype
def add_tree_text(tree: Tree, text: str) -> Tree:
    return tree.add(Text(text))


@beartype
def add_tree_doc(tree: Tree, doc: str) -> None:
    if doc:
        add_tree_text(tree, f"doc={doc!r}")


@beartype
def add_check_tree(tree: Tree, check: CheckDef) -> None:
    parts = [
        f"check {check.id!r}",
        f"level={check.level}",
        f"context={check.context}",
    ]
    if check.field is not None:
        parts.append(f"field={check.field!r}")

    branch = add_tree_text(tree, " ".join(parts))
    add_tree_text(branch, "cond").add(expr_tree_repr(check.cond))
    add_tree_text(branch, "message").add(expr_tree_repr(check.message))


@beartype
def enum_tree_repr(value: EnumDef) -> IndentedTree:
    tree = IndentedTree(Text(f"{value.kind} {value.qname.to_id()}"))
    add_tree_doc(tree, value.doc)

    for item in value.enum_values:
        branch = add_tree_text(
            tree,
            f"value {item.name} = {item.value}",
        )
        add_tree_doc(branch, item.doc)

    if value.config:
        add_tree_text(tree, f"backend={value.config!r}")

    return tree


@beartype
def record_tree_repr(value: RecordDef) -> IndentedTree:
    tree = IndentedTree(Text(f"{value.kind} {value.qname.to_id()}"))
    add_tree_doc(tree, value.doc)

    for base in value.bases:
        add_tree_text(tree, f"base {base}")

    for nested in value.nested:
        add_tree_text(tree, f"nested {nested}")

    if value.hash_fields is not None:
        add_tree_text(tree, f"hash_fields={value.hash_fields!r}")

    if value.eq_fields is not None:
        add_tree_text(tree, f"eq_fields={value.eq_fields!r}")

    for field in value.fields:
        parts = [
            f"field {field.name}",
            f"type={type_text(field.type)!r}",
        ]
        if field.default is not None:
            parts.append(f"default={field.default.value!r}")

        if field.is_variant:
            kind = field.kind_enum.to_id() if field.kind_enum is not None else "?"
            parts.append(f"variant kind_enum={kind}")

        branch = add_tree_text(tree, " ".join(parts))
        add_tree_doc(branch, field.doc)

        for check in field.checks:
            add_check_tree(branch, check)

    for method in value.methods:
        parts = [
            f"method {method.name}",
            f"return_type={type_text(method.return_type)!r}",
        ]
        if method.type_params:
            parts.append(f"type_params={method.type_params!r}")
        if method.is_static:
            parts.append("static")
        if method.is_constructor:
            parts.append("constructor")

        branch = add_tree_text(tree, " ".join(parts))
        add_tree_doc(branch, method.doc)

        for arg in method.args:
            arg_parts = [
                f"arg {arg.name}",
                f"type={type_text(arg.type)!r}",
            ]
            if arg.default is not None:
                arg_parts.append(f"default={arg.default.value!r}")
            if arg.is_vararg:
                arg_parts.append("vararg")
            if arg.is_kwarg:
                arg_parts.append("kwarg")
            add_tree_text(branch, " ".join(arg_parts))

        if method.config:
            add_tree_text(branch, f"backend={method.config!r}")

    for check in value.checks:
        add_check_tree(tree, check)

    if value.config:
        add_tree_text(tree, f"backend={value.config!r}")

    return tree


@beartype
def model_tree_repr(value: ModelDef) -> IndentedTree:
    tree = IndentedTree(Text(f"model {value.package!r}"))

    for enum_def in value.enums:
        tree.add(enum_tree_repr(enum_def))

    for record in value.records:
        tree.add(record_tree_repr(record))

    return tree


@beartype
def type_ast_repr(t: TypeRef) -> ast.expr:
    def generic(name: str, *params: ast.expr) -> ast.Subscript:
        return ast.Subscript(
            value=ast.Name(id=name, ctx=ast.Load()),
            slice=(
                params[0]
                if len(params) == 1
                else ast.Tuple(elts=list(params), ctx=ast.Load())
            ),
            ctx=ast.Load(),
        )

    def qname_to_ast(qname: QName) -> ast.expr:
        if qname.scope is None:
            return ast.Name(id=qname.name, ctx=ast.Load())

        return ast.Attribute(
            value=qname_to_ast(qname.scope),
            attr=qname.name,
            ctx=ast.Load(),
        )

    match t:
        case PrimT():
            return ast.parse(t.prim.value, mode="eval").body
        case ListT():
            return generic("list", type_ast_repr(t.elem))
        case ArrayT():
            return generic("array", type_ast_repr(t.elem), ast.Constant(value=t.size))
        case MapT():
            return generic("map", type_ast_repr(t.key), type_ast_repr(t.value))
        case OptT():
            return generic("optional", type_ast_repr(t.elem))
        case TupleT():
            return generic("tuple", *(type_ast_repr(elem) for elem in t.elems))
        case ExternalT():
            return generic(
                "ExternalT",
                ast.Constant(value=t.package),
                qname_to_ast(t.qname),
            )
        case VariantT():
            return generic("variant", *(type_ast_repr(c) for c in t.cases))
        case DynT():
            return generic("dyn", type_ast_repr(t.root))
        case TypeParamT():
            return ast.Name(id=t.name, ctx=ast.Load())
        case UnresolvedT():
            return generic("unresolved", ast.Constant(value=t.text))
        case _:
            raise TypeError(f"Unhandled type reference {t!r}")


@beartype
def expr_call_repr(expr: ExprNode, width: int = 90) -> str:
    def build(node: ExprNode) -> ast.expr:
        op = str(node.op)

        binary_ops = {
            "add": ast.Add,
            "sub": ast.Sub,
            "mul": ast.Mult,
            "div": ast.Div,
        }
        comparison_ops = {
            "eq": ast.Eq,
            "ne": ast.NotEq,
            "lt": ast.Lt,
            "le": ast.LtE,
        }
        boolean_ops = {
            "and": ast.And,
            "or": ast.Or,
        }

        if op == "not":
            (operand,) = node.args
            return ast.UnaryOp(op=ast.Not(), operand=build(operand))

        if op in binary_ops:
            left, right = node.args
            return ast.BinOp(
                left=build(left),
                op=binary_ops[op](),
                right=build(right),
            )

        if op in comparison_ops:
            left, right = node.args
            return ast.Compare(
                left=build(left),
                ops=[comparison_ops[op]()],
                comparators=[build(right)],
            )

        if op in boolean_ops:
            left, right = node.args
            return ast.BoolOp(
                op=boolean_ops[op](),
                values=[build(left), build(right)],
            )

        operation: ast.expr = ast.Name(id=op, ctx=ast.Load())

        if node.typed_as is not None:
            operation = ast.Subscript(
                value=operation,
                slice=type_ast_repr(node.typed_as),
                ctx=ast.Load(),
            )

        args: list[ast.expr] = []
        if node.binders:
            args.append(
                ast.Tuple(
                    elts=[ast.Constant(value=name) for name in node.binders],
                    ctx=ast.Load(),
                )
            )

        args.extend(build(child) for child in node.args)

        keywords: list[ast.keyword] = []
        if node.type_val is not None:
            keywords.append(
                ast.keyword(arg="type_val", value=type_ast_repr(node.type_val))
            )

        for name, value in (
            ("str_val", node.str_val),
            ("int_val", node.int_val),
            ("float_val", node.float_val),
            ("bool_val", node.bool_val),
        ):
            if value is not None:
                keywords.append(ast.keyword(arg=name, value=ast.Constant(value=value)))

        return ast.Call(func=operation, args=args, keywords=keywords)

    source = ast.unparse(build(expr)) + "\n"
    result = subprocess.run(
        [
            "ruff",
            "format",
            "--line-length",
            str(width),
            "--stdin-filename",
            "expression.py",
            "-",
        ],
        input=source,
        text=True,
        stdout=subprocess.PIPE,
        check=True,
    )
    return result.stdout.rstrip("\n")
