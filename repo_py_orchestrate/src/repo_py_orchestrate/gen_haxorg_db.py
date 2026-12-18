import re
import sys
from collections.abc import Sequence
from dataclasses import dataclass
from graphlib import CycleError, TopologicalSorter
from pathlib import Path

import click
import hstd_py_codegen.lang_build.astbuilder_cpp as cpp
import hstd_py_codegen.lang_build.duckdb_ast_builder as sql
from beartype import beartype
from beartype.typing import Optional
from hstd_py_codegen.gen_cpp.codegen_ir import (
    GenFiles,
    GenTu,
    GenTuDoc,
    GenTuEnum,
    GenTuEnumField,
    GenTuField,
    GenTuFunction,
    GenTuIdent,
    GenTuPass,
    GenTuStruct,
    GenTuTemplateParams,
    GenUnit,
    QualType,
    parse_qual_type,
)
from hstd_py_codegen.gen_cpp.codegen_write import (
    clear_generated_files,
    gen_description_files,
    write_gen_ignore,
)
from hstd_py_lib.indent_logging import (
    IndentedConfigInit,
    IndentLogger,
    parse_logging_config,
)
from hstd_py_lib.os_utils import ensure_clean_dir
from hstd_py_lib.script_logging import (
    ExceptionContextNote,
    TracebackFormatConfig,
    get_custom_traceback_handler,
)
from hstd_py_text_layout.base.wrap import BlockId, TextLayout
from hstd_py_unidata.model_ir import (
    ArrayT,
    EnumDef,
    ExternalT,
    FieldDef,
    ListT,
    MapT,
    ModelDef,
    OptT,
    PrimKind,
    PrimT,
    RecordDef,
    TupleT,
    TypeRef,
    VariantT,
    type_text,
    type_text_debug,
)

from repo_py_orchestrate.codegen_config.db_models import sem_org_db_model
from repo_py_orchestrate.codegen_config.type_models.common_model import HstdModel
from repo_py_orchestrate.codegen_config.type_models.model_to_gentu_common import (
    ModelBundle,
    TypeTranslation,
)
from repo_py_orchestrate.codegen_config.type_models.org_native_model import OrgNativeModel
from repo_py_orchestrate.codegen_config.type_models.org_sem_model import OrgSemModel
from repo_py_orchestrate.codegen_config.type_models.org_shared_model import OrgSharedModel


@beartype
@dataclass
class DbGeneration:
    """Schema and C++ declarations generated from one finalized model."""

    schema: BlockId
    """Complete SQL schema, rendered using the supplied TextLayout."""
    column_enums: list[GenTuEnum]
    """One column-name enum for each table."""
    accessor: GenTuStruct
    """Accessor declaration containing initialization, insertion, and conversion methods."""


_PRIMITIVE_TYPES: dict[PrimKind, sql.ScalarType] = {
    PrimKind.INT8: sql.ScalarType.TinyInt,
    PrimKind.INT16: sql.ScalarType.SmallInt,
    PrimKind.INT32: sql.ScalarType.Integer,
    PrimKind.INT64: sql.ScalarType.BigInt,
    PrimKind.UINT8: sql.ScalarType.UTinyInt,
    PrimKind.UINT16: sql.ScalarType.USmallInt,
    PrimKind.UINT32: sql.ScalarType.UInteger,
    PrimKind.UINT64: sql.ScalarType.UBigInt,
    PrimKind.FLOAT32: sql.ScalarType.Float,
    PrimKind.FLOAT64: sql.ScalarType.Double,
    PrimKind.STRING: sql.ScalarType.Varchar,
    PrimKind.BOOL: sql.ScalarType.Boolean,
    PrimKind.PATH: sql.ScalarType.Varchar,
}


def _field_ref(f: FieldDef) -> Optional[tuple[ExternalT, str]]:
    return f.type.annotation.config.duckdb.reference


def _override_type(f: FieldDef | TypeRef) -> Optional[str]:
    if isinstance(f, FieldDef):
        return _override_type(f.type)

    else:
        return f.annotation.config.duckdb.schema_type_override


def is_not_null(f: FieldDef) -> bool:
    return f.type is not OptT


_CPP_KEYWORDS = frozenset(
    [
        "alignas",
        "alignof",
        "and",
        "and_eq",
        "asm",
        "auto",
        "bitand",
        "bitor",
        "bool",
        "break",
        "case",
        "catch",
        "char",
        "char8_t",
        "char16_t",
        "char32_t",
        "class",
        "compl",
        "concept",
        "const",
        "consteval",
        "constexpr",
        "constinit",
        "const_cast",
        "continue",
        "co_await",
        "co_return",
        "co_yield",
        "decltype",
        "default",
        "delete",
        "do",
        "double",
        "dynamic_cast",
        "else",
        "enum",
        "explicit",
        "export",
        "extern",
        "false",
        "float",
        "for",
        "friend",
        "goto",
        "if",
        "inline",
        "int",
        "long",
        "mutable",
        "namespace",
        "new",
        "noexcept",
        "not",
        "not_eq",
        "nullptr",
        "operator",
        "or",
        "or_eq",
        "private",
        "protected",
        "public",
        "register",
        "reinterpret_cast",
        "requires",
        "return",
        "short",
        "signed",
        "sizeof",
        "static",
        "static_assert",
        "static_cast",
        "struct",
        "switch",
        "template",
        "this",
        "thread_local",
        "throw",
        "true",
        "try",
        "typedef",
        "typeid",
        "typename",
        "union",
        "unsigned",
        "using",
        "virtual",
        "void",
        "volatile",
        "wchar_t",
        "while",
        "xor",
        "xor_eq",
    ]
)


@beartype
def _cpp_string(value: str) -> str:
    pieces: list[str] = ['"']
    for char in value:
        match char:
            case "\\":
                pieces.append("\\\\")
            case '"':
                pieces.append('\\"')
            case "\n":
                pieces.append("\\n")
            case "\r":
                pieces.append("\\r")
            case "\t":
                pieces.append("\\t")
            case _:
                if ord(char) < 32 or ord(char) == 127:
                    pieces.append(f"\\{ord(char):03o}")
                else:
                    pieces.append(char)

    pieces.append('"')
    return "".join(pieces)


@beartype
def _fold_identifier(value: str) -> str:
    return value.translate(
        str.maketrans(
            "ABCDEFGHIJKLMNOPQRSTUVWXYZ",
            "abcdefghijklmnopqrstuvwxyz",
        )
    )


@beartype
def _db_type_dependencies(type_: TypeRef, bundle: ModelBundle) -> set[ExternalT]:
    if type_.annotation.config.duckdb.schema_type_override is not None:
        return set()

    match type_:
        case ExternalT():
            return {type_}

        case ListT() | ArrayT() | OptT():
            return _db_type_dependencies(type_.elem, bundle)

        case MapT():
            return _db_type_dependencies(type_.key, bundle) | _db_type_dependencies(
                type_.value, bundle
            )

        case TupleT():
            result: set[ExternalT] = set()
            for element in type_.elems:
                result.update(_db_type_dependencies(element, bundle))
            return result

        case VariantT():
            result: set[ExternalT] = set()
            for element in type_.cases:
                result.update(_db_type_dependencies(element, bundle))
            return result

        case _:
            return set()


@beartype
def _ordered_db_definitions(
    model: ModelDef, bundle: ModelBundle
) -> Sequence[RecordDef | EnumDef]:
    """Order model declarations and their reachable SQL dependencies."""
    declarations: dict[ExternalT, RecordDef | EnumDef] = {}
    dependencies: dict[ExternalT, set[ExternalT]] = {}
    pending: list[RecordDef | EnumDef] = [
        *model.enums,
        *model.records,
    ]

    while pending:
        declaration = pending.pop()
        key = declaration.qname
        if key in declarations:
            continue

        declarations[key] = declaration
        required: set[ExternalT] = set()

        if isinstance(declaration, RecordDef):
            for field in bundle.effective_fields(declaration.qname):
                required.update(_db_type_dependencies(field.type, bundle))

                reference = _field_ref(field)
                if (
                    declaration.config.duckdb.is_table
                    and reference is not None
                    and _override_type(field) is None
                ):
                    target_ref, target_name = reference
                    target = bundle.record_or_enum(target_ref)

                    if (
                        not isinstance(target, RecordDef)
                        or not target.config.duckdb.is_table
                    ):
                        raise ValueError(
                            f"Foreign key {type_text(key)}.{field.name} references "
                            f"{type_text(target_ref)}.{target_name}, but the target "
                            "is not a table; set "
                            "DuckDbClassConfig.is_table=True on the target"
                        )

                    if target.qname != key:
                        required.add(target.qname)

        dependencies[key] = required

        for reference in sorted(required, key=type_text):
            if reference not in declarations and _override_type(reference) is None:
                with ExceptionContextNote(
                    f"{type_text_debug(reference)} {reference.annotation}"
                ):
                    pending.append(bundle.record_or_enum(reference))

    try:
        ordered = tuple(TopologicalSorter(dependencies).static_order())
    except CycleError as error:
        cycle_nodes = set(error.args[1])
        users = {}

        for node, requirements in dependencies.items():
            for requirement in requirements:
                users.setdefault(requirement, set()).add(node)

        distances = dict.fromkeys(cycle_nodes, 0)
        frontier = cycle_nodes
        distance = 0

        while frontier:
            distance += 1
            next_frontier = {
                node
                for requirement in frontier
                for node in users.get(requirement, ())
                if node not in distances
            }
            distances.update(dict.fromkeys(next_frontier, distance))
            frontier = next_frontier

        usage_edges = sorted(
            (
                (node, requirement)
                for requirement in distances
                for node in users.get(requirement, ())
                if node not in cycle_nodes
            ),
            key=lambda edge: (
                distances[edge[0]],
                type_text(edge[0]),
                type_text(edge[1]),
            ),
        )

        cycle = " -> ".join(type_text(item) for item in error.args[1])
        type_usages = "\n - ".join(type_text_debug(item) for item in error.args[1])
        using_types = "\n".join(
            f"- {type_text(node)} -> {type_text(requirement)}"
            for node, requirement in usage_edges
        )

        raise ValueError(
            "Cannot order database declarations because dependencies "
            f"contain a cycle: {cycle}; recursive SQL value types and "
            "mutually dependent table foreign keys cannot be created "
            "by this generator. Type usages:\n - "
            f"{type_usages}\n\nUsing the types\n\n{using_types}"
        ) from error

    return tuple(declarations[key] for key in ordered)


@beartype
class DbTranslator:
    def __init__(self, bundle: ModelBundle) -> None:
        self.bundle = bundle

    @beartype
    def _cpp_identifier(self, value: str) -> str:
        if (
            re.fullmatch(r"[A-Za-z][A-Za-z0-9_]*", value) is None
            or value in _CPP_KEYWORDS
        ):
            raise ValueError(
                f"Cannot use {value!r}: generated public C++ identifiers "
                "must begin with an ASCII letter, contain only letters, digits, and "
                "underscores, and cannot be C++ keywords"
            )

        return value

    def union_conditional_field_for_type(self, value: TypeRef) -> str:
        """
        Generate the field name for the duckdb UNION type.
        """
        match value:
            case ExternalT():
                return value.qname.name.lower()

            case _:
                return type_text(value).lower()


@beartype
class _DbGenerator(IndentLogger):
    def __init__(
        self,
        model: ModelDef,
        layout: TextLayout,
        accessor_name: str,
        bundle: ModelBundle,
        log_config: IndentedConfigInit,
    ) -> None:
        super().__init__(log_config=log_config)
        self.translator = DbTranslator(bundle)
        self.model = model
        self.bundle = bundle
        self.builder = sql.DuckDBAstBuilder(layout)
        self.cpp = cpp.ASTBuilder(layout)
        self.accessor_name = self.translator._cpp_identifier(accessor_name)
        self.package = ".".join(model.get_package_tuple())
        self.cpp_type_translation = TypeTranslation(bundle=self.bundle)

        self.definitions = _ordered_db_definitions(model, bundle)
        self.sql_names: dict[ExternalT, str] = {}
        claimed_names: dict[str, ExternalT] = {}

        for declaration in self.definitions:
            self.info(f"{declaration}")
            key = declaration.qname
            if key in self.sql_names:
                raise ValueError(
                    f"Duplicate database model declaration {key!r} in package "
                    f"{self.package!r}; declaration names must be unique"
                )

            name = "_".join(declaration.qname.qname.parts())
            if isinstance(declaration, RecordDef):
                name = declaration.config.duckdb.table_name or name

            folded = _fold_identifier(name)
            if folded in claimed_names:
                raise ValueError(
                    f"Database declarations {claimed_names[folded]!r} and "
                    f"{key!r} both generate SQL name {name!r}; set a distinct "
                    "DuckDbClassConfig.table_name or rename the declaration"
                )

            claimed_names[folded] = key
            self.sql_names[key] = name

        self.base_type = parse_qual_type(
            f"hstd::ext::db::DbAppenderBase[{self.accessor_name}]"
        )

    def _cpp_type(self, declaration: RecordDef | EnumDef) -> QualType:
        return self.cpp_type_translation.get_cpp_type(declaration.qname)

    def _field_access(self, field: FieldDef) -> BlockId:
        config = field.config.cpp
        value = self.cpp.string("value")

        if config.getter is not None:
            return self.cpp.XCallRef(value, config.getter)
        else:
            return self.cpp.Dot(
                value,
                self.cpp.string(config.name or field.name),
            )

    def _sql_type(self, type_: TypeRef) -> sql.DuckDBDataType:
        override = type_.annotation.config.duckdb.schema_type_override
        if override is not None:
            return sql.TypeExpression(override)

        match type_:
            case PrimT():
                if type_.prim not in _PRIMITIVE_TYPES:
                    raise ValueError(
                        f"Cannot generate SQL type for primitive "
                        f"{type_.prim.value!r} has no concrete storage mapping. "
                        "Provide duckdb.schema_type_override and a compatible "
                        "C++ value conversion"
                    )

                return _PRIMITIVE_TYPES[type_.prim]

            case OptT():
                return self._sql_type(type_.elem)

            case ListT():
                return sql.ListType(self._sql_type(type_.elem))

            case ArrayT():
                return sql.ArrayType(
                    element=self._sql_type(type_.elem),
                    size=type_.size,
                )

            case MapT():
                return sql.MapType(
                    key=self._sql_type(type_.key),
                    value=self._sql_type(type_.value),
                )

            case TupleT():
                return sql.StructType(
                    fields=[
                        sql.StructField(
                            name=f"item_{index}",
                            type=self._sql_type(element),
                        )
                        for index, element in enumerate(type_.elems)
                    ]
                )

            case ExternalT():
                return sql.QualifiedName(self.sql_names[type_])

            case VariantT():
                return sql.UnionType(
                    [
                        sql.UnionField(
                            name=self.translator.union_conditional_field_for_type(f),
                            type=self._sql_type(f),
                        )
                        for f in type_.cases
                    ]
                )

            case _:
                raise ValueError(
                    f"Cannot generate SQL type for "
                    f"{type_text(type_)!r} has no unambiguous DuckDB storage "
                    "representation. Provide duckdb.schema_type_override and "
                    "a compatible C++ value conversion"
                )

    def _reference_target(
        self,
        owner: RecordDef,
        field: FieldDef,
    ) -> tuple[RecordDef, FieldDef]:
        reference = _field_ref(field)
        if reference is None:
            raise ValueError(
                f"Cannot resolve a foreign key for "
                f"{owner.qname.qname.to_id()}.{field.name}: "
                "DuckDbFieldConfig.reference is not set"
            )

        target_ref, target_name = reference
        context = f"{owner.qname.qname.to_id()}.{field.name}"
        target = self.bundle.record_or_enum(target_ref)

        if not isinstance(target, RecordDef) or not target.config.duckdb.is_table:
            raise ValueError(
                f"Foreign key {context} references "
                f"{target_ref.qname.to_id()}.{target_name}, but the target is "
                "not a table; set DuckDbClassConfig.is_table=True on the target"
            )

        target_fields = self.bundle.effective_fields(target.qname)
        matches = [item for item in target_fields if item.name == target_name]
        if not matches:
            raise ValueError(
                f"Foreign key {context} references missing field "
                f"{target_ref.qname.to_id()}.{target_name}; available fields "
                f"are {[item.name for item in target_fields]!r}"
            )

        target_field = matches[0]
        primary_fields = [
            item.name for item in target_fields if item.config.duckdb.is_primary_key
        ]
        if not (target_field.config.duckdb.is_unique or primary_fields == [target_name]):
            raise ValueError(
                f"Foreign key {context} references "
                f"{target_ref.qname.to_id()}.{target_name}, which is not a "
                "single-column primary or unique key; mark that target field "
                "unique or make it the table's sole primary-key field"
            )

        return target, target_field

    def _table(self, declaration: RecordDef) -> sql.TableParams:
        key = declaration.qname
        fields = self.bundle.effective_fields(declaration.qname)
        constraints: list[sql.TableConstraint] = []

        primary_fields = [
            field.name for field in fields if field.config.duckdb.is_primary_key
        ]
        if primary_fields:
            constraints.append(
                sql.UniqueConstraint(
                    columns=primary_fields,
                    primary_key=True,
                )
            )

        for field in fields:
            if _field_ref(field) is not None:
                target, target_field = self._reference_target(
                    declaration,
                    field,
                )
                constraints.append(
                    sql.ForeignKeyConstraint(
                        columns=[field.name],
                        references=sql.QualifiedName(self.sql_names[target.qname]),
                        referenced_columns=[target_field.name],
                    )
                )

        return sql.TableParams(
            name=sql.QualifiedName(self.sql_names[key]),
            columns=[
                sql.ColumnParams(
                    name=field.name,
                    type=self._sql_type(field.type),
                    not_null=is_not_null(field),
                    unique=field.config.duckdb.is_unique,
                )
                for field in fields
            ],
            constraints=constraints,
        )

    def _column_enum(self, declaration: RecordDef) -> GenTuEnum:
        key = declaration.qname
        suffix = "_".join(declaration.qname.qname.parts())
        enum_name = f"{self.accessor_name}_{suffix}_Column"

        return GenTuEnum(
            Name=QualType.ForName(enum_name),
            Fields=[
                GenTuEnumField(
                    Name=self.translator._cpp_identifier(field.name),
                    Doc=GenTuDoc(field.doc),
                    Value=index,
                )
                for index, field in enumerate(
                    self.bundle.effective_fields(declaration.qname)
                )
            ],
        )

    def _conversion(
        self,
        declaration: RecordDef | EnumDef,
        DeclClass: Optional[QualType],
    ) -> GenTuFunction:
        key = declaration.qname
        body: list[BlockId] = []

        match declaration:
            case EnumDef():
                used_values: dict[int, str] = {}
                cases: list[cpp.CaseStmtParams] = []

                for item in declaration.enum_values:
                    if item.value in used_values:
                        raise ValueError(
                            f"Cannot convert C++ enum {key!r} to DuckDB labels: "
                            f"{used_values[item.value]!r} and {item.name!r} both "
                            f"have value {item.value}. Distinct SQL enum labels "
                            "require distinct C++ enum values"
                        )

                    used_values[item.value] = item.name
                    cpp_name = declaration.config.cpp.value_names.get(
                        item.name,
                        item.name,
                    )
                    cpp_name = self.translator._cpp_identifier(cpp_name)

                    cases.append(
                        cpp.CaseStmtParams(
                            Expr=self.cpp.Scoped(
                                QualType.ForName("Enum"),
                                self.cpp.string(cpp_name),
                            ),
                            Body=[
                                self.cpp.Return(
                                    self.cpp.XCallPtr(
                                        self.cpp.string("this"),
                                        "toValue",
                                        [
                                            self.cpp.XConstructObj(
                                                parse_qual_type("std::string"),
                                                [self.cpp.StringLiteral(item.name)],
                                            ),
                                            self.cpp.string("type"),
                                        ],
                                    )
                                )
                            ],
                            Autobreak=False,
                        )
                    )

                # The alias keeps enum case labels independent of qualification.
                body.append(
                    self.cpp.Using(
                        cpp.UsingParams(
                            baseType=self._cpp_type(declaration),
                            newName="Enum",
                        )
                    )
                )
                body.append(
                    self.cpp.SwitchStmt(
                        cpp.SwitchStmtParams(
                            Expr=self.cpp.string("value"),
                            Cases=cases,
                            Default=cpp.CaseStmtParams(
                                IsDefault=True,
                                Autobreak=False,
                                Body=[
                                    self.cpp.Throw(
                                        self.cpp.XConstructObj(
                                            parse_qual_type("std::invalid_argument"),
                                            [
                                                self.cpp.XCall(
                                                    "fmt::format",
                                                    [
                                                        self.cpp.StringLiteral(
                                                            f"Cannot append enum "
                                                            f"{key}: unknown value "
                                                            "{}"
                                                        ),
                                                        self.cpp.XCall(
                                                            "static_cast",
                                                            [self.cpp.string("value")],
                                                            Params=[
                                                                parse_qual_type(
                                                                    "std::int64_t"
                                                                )
                                                            ],
                                                        ),
                                                    ],
                                                )
                                            ],
                                        )
                                    )
                                ],
                            ),
                        )
                    )
                )

            case RecordDef():
                fields = self.bundle.effective_fields(declaration.qname)
                body.extend(
                    [
                        self.cpp.XCallPtr(
                            self.cpp.string("this"),
                            "requireStruct",
                            [
                                self.cpp.string("type"),
                                self.cpp.Literal(len(fields)),
                                self.cpp.StringLiteral(str(key)),
                            ],
                            Stmt=True,
                        ),
                        self.cpp.VarDecl(
                            cpp.ParmVarParams(
                                type=parse_qual_type("duckdb::vector<duckdb::Value>"),
                                name="values",
                            )
                        ),
                        self.cpp.XCallRef(
                            self.cpp.string("values"),
                            "reserve",
                            [self.cpp.Literal(len(fields))],
                            Stmt=True,
                        ),
                    ]
                )

                for index, field in enumerate(fields):
                    body.append(
                        self.cpp.XCallRef(
                            self.cpp.string("values"),
                            "push_back",
                            [
                                self.cpp.XCallPtr(
                                    self.cpp.string("this"),
                                    "toValue",
                                    [
                                        self._field_access(field),
                                        self.cpp.CallStatic(
                                            parse_qual_type("duckdb::StructType"),
                                            "GetChildType",
                                            [
                                                self.cpp.string("type"),
                                                self.cpp.Literal(index),
                                            ],
                                        ),
                                    ],
                                )
                            ],
                            Stmt=True,
                        )
                    )

                body.append(
                    self.cpp.Return(
                        self.cpp.CallStatic(
                            parse_qual_type("duckdb::Value"),
                            "STRUCT",
                            [
                                self.cpp.string("type"),
                                self.cpp.XCall(
                                    "std::move",
                                    [self.cpp.string("values")],
                                ),
                            ],
                        )
                    )
                )

        assert DeclClass
        return GenTuFunction(
            Name="toValue",
            ReturnType=parse_qual_type("duckdb::Value"),
            Args=[
                GenTuIdent(
                    Name="value",
                    Type=self._cpp_type(declaration).asConstRef(),
                ),
                GenTuIdent(
                    Name="type",
                    Type=parse_qual_type("duckdb::LogicalType").asConstRef(),
                ),
            ],
            Body=body,
            ParentClass=DeclClass,
        )

    def generate(self) -> DbGeneration:
        ordered = self.definitions
        schema_blocks: list[BlockId] = [
            self.builder.Expr(statement)
            for statement in self.model.config.duckdb.pre_schema_extra
        ]
        tables: list[RecordDef] = []
        methods: list[GenTuFunction] = []

        DeclClass = QualType.ForName(self.accessor_name)

        for declaration in ordered:
            key = declaration.qname
            name = sql.QualifiedName(self.sql_names[key])

            match declaration:
                case EnumDef():
                    schema_blocks.append(
                        self.builder.Enum(
                            sql.EnumParams(
                                name=name,
                                values=[item.name for item in declaration.enum_values],
                            )
                        )
                    )
                    methods.append(self._conversion(declaration, DeclClass))

                case RecordDef():
                    if declaration.config.duckdb.is_table:
                        tables.append(declaration)
                    else:
                        sfields = [
                            sql.StructField(
                                name=field.name,
                                type=self._sql_type(field.type),
                            )
                            for field in self.bundle.effective_fields(declaration.qname)
                        ]

                        if not sfields:
                            # Empty fields are not supported, so generating an empty
                            # bool struct
                            sfields.append(
                                sql.StructField(name="_unit", type=sql.ScalarType.Boolean)
                            )

                        with ExceptionContextNote(f"{declaration.qname}"):
                            schema_blocks.append(
                                self.builder.line(
                                    [
                                        self.builder.string("CREATE TYPE "),
                                        self.builder.Name(name),
                                        self.builder.string(" AS "),
                                        self.builder.Type(sql.StructType(fields=sfields)),
                                        self.builder.string(";"),
                                    ]
                                )
                            )
                            methods.append(self._conversion(declaration, DeclClass))

        for table in tables:
            schema_blocks.append(self.builder.Table(self._table(table)))

        schema_blocks.extend(
            self.builder.Expr(statement)
            for statement in self.model.config.duckdb.post_schema_extra
        )

        column_enums = [self._column_enum(table) for table in tables]
        fields: list[GenTuField] = []
        constructor_body: list[BlockId] = []

        for table, column_enum in zip(tables, column_enums, strict=True):
            key = table.qname
            suffix = "_".join(table.qname.qname.parts())
            self.translator._cpp_identifier(suffix)

            member_name = f"appender_{suffix}"
            fields.append(
                GenTuField(
                    Name=member_name,
                    Type=parse_qual_type("duckdb::Appender").asPtr(),
                    Value="nullptr",
                    Doc=GenTuDoc(
                        f"Appender owned by the base for {self.sql_names[key]}."
                    ),
                )
            )

            table_fields = self.bundle.effective_fields(table.qname)
            columns = [
                self.cpp.XCall(
                    "fmt::format",
                    [
                        self.cpp.StringLiteral("{}"),
                        self.cpp.Scoped(
                            column_enum.Name,
                            self.cpp.string(self.translator._cpp_identifier(field.name)),
                        ),
                    ],
                )
                for field in table_fields
            ]
            constructor_body.append(
                self.cpp.Assign(
                    self.cpp.string(member_name),
                    self.cpp.XCallPtr(
                        self.cpp.string("this"),
                        "createAppender",
                        [
                            self.cpp.StringLiteral(self.sql_names[key]),
                            self.cpp.brace(
                                [self.cpp.csv(columns)],
                                IsLine=True,
                            ),
                        ],
                    ),
                )
            )

            methods.append(
                GenTuFunction(
                    Name=f"insert_{suffix}",
                    ReturnType=QualType.ForName("void"),
                    Args=[
                        GenTuIdent(
                            Name="value",
                            Type=self._cpp_type(table).asConstRef(),
                        )
                    ],
                    Body=[
                        self.cpp.XCallPtr(
                            self.cpp.string("this"),
                            "execute",
                            [
                                self.cpp.Deref(self.cpp.string(member_name)),
                                *[self._field_access(field) for field in table_fields],
                            ],
                            Stmt=True,
                        )
                    ],
                    Doc=GenTuDoc(f"Append one row to {self.sql_names[key]}."),
                    ParentClass=DeclClass,
                )
            )

        methods.insert(
            0,
            GenTuFunction(
                Name=self.accessor_name,
                IsConstructor=True,
                Args=[
                    GenTuIdent(
                        Name="databasePath",
                        Type=parse_qual_type("std::filesystem::path").asConstRef(),
                    ),
                    GenTuIdent(
                        Name="schemaPath",
                        Type=parse_qual_type("std::filesystem::path").asConstRef(),
                    ),
                ],
                InitList=[
                    self.cpp.XConstructObj(
                        QualType.ForName("DbAppenderBase"),
                        [
                            self.cpp.string("databasePath"),
                            self.cpp.string("schemaPath"),
                        ],
                    )
                ],
                Body=constructor_body,
                ParentClass=DeclClass,
            ),
        )

        assert DeclClass
        methods.append(
            GenTuFunction(
                Name="toValue",
                Params=GenTuTemplateParams.FromTypeNameList(["T"]),
                ReturnType=parse_qual_type("duckdb::Value"),
                ParentClass=DeclClass,
                Args=[
                    GenTuIdent(
                        Name="value",
                        Type=QualType.ForName("T").asConstRef(),
                    ),
                    GenTuIdent(
                        Name="type",
                        Type=parse_qual_type("duckdb::LogicalType").asConstRef(),
                    ),
                ],
                Body=[
                    self.cpp.Return(
                        self.cpp.CallStatic(
                            QualType.ForName("DbAppenderBase"),
                            "toValue",
                            [
                                self.cpp.string("value"),
                                self.cpp.string("type"),
                            ],
                        )
                    )
                ],
            )
        )

        return DbGeneration(
            schema=self.builder.stack(schema_blocks),
            column_enums=column_enums,
            accessor=GenTuStruct(
                Name=QualType.ForName(self.accessor_name),
                Bases=[self.base_type],
                Fields=fields,
                Methods=methods,
            ),
        )


@click.command()
@click.argument("root_dir", type=Path)
@click.argument("log_dir", type=Path, default=Path("/tmp/haxorg_tests/codegen"))
def main(root_dir: Path, log_dir: Path) -> None:
    root_dir = root_dir.resolve()

    log_dir = log_dir.resolve()

    clear_generated_files()
    ensure_clean_dir(log_dir)

    typed_model: ModelDef = sem_org_db_model.SemOrgDbModel.get_typed()

    layout = TextLayout()

    gen_resut = _DbGenerator(
        typed_model,
        layout,
        "DbAccessor",
        bundle=ModelBundle(
            [
                typed_model,
                OrgSemModel.get_typed(
                    log_config=parse_logging_config(log_dir.joinpath("sem_model.log"))
                ),
                OrgSharedModel.get_typed(
                    log_config=parse_logging_config(log_dir.joinpath("shared_model.log"))
                ),
                OrgNativeModel.get_typed(),
                HstdModel.get_typed(),
            ]
        ),
        log_config=parse_logging_config(log_dir.joinpath("db.log")),
    ).generate()

    files = GenFiles(
        [
            GenUnit(
                header=GenTu(
                    root_dir.joinpath(
                        "haxorg_cpp_org_cli/src/haxorg_cpp_org_cli/db_schema.sql"
                    ),
                    entries=[GenTuPass(gen_resut.schema)],
                )
            ),
            GenUnit(
                header=GenTu(
                    root_dir.joinpath(
                        "haxorg_cpp_org_cli/src/haxorg_cpp_org_cli/db_sem_appender.hpp"
                    ),
                    entries=gen_resut.column_enums + [gen_resut.accessor],
                ),
                source=GenTu(
                    root_dir.joinpath(
                        "haxorg_cpp_org_cli/src/haxorg_cpp_org_cli/db_sem_appender.cpp"
                    ),
                    entries=[gen_resut.accessor],
                ),
            ),
        ]
    )

    gen_description_files(files, cpp.ASTBuilder(layout), layout, "sem db")
    write_gen_ignore(root_dir / ".fdignore")


if __name__ == "__main__":
    sys.excepthook = get_custom_traceback_handler(
        TracebackFormatConfig(
            notification=True,
            show_args=True,
        )
    )
    main()
