import re
from dataclasses import dataclass
from graphlib import CycleError, TopologicalSorter
from pathlib import Path

import click
import hstd_py_codegen.lang_build.duckdb_ast_builder as sql
from beartype import beartype
from beartype.typing import Optional
from hstd_py_codegen.gen_cpp.codegen_ir import (
    GenTuDoc,
    GenTuEnum,
    GenTuEnumField,
    GenTuField,
    GenTuFunction,
    GenTuIdent,
    GenTuStruct,
    GenTuTemplateParams,
    QualType,
    parse_qual_type,
)
from hstd_py_codegen.gen_cpp.codegen_write import clear_generated_files, write_gen_ignore
from hstd_py_lib.os_utils import ensure_clean_dir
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
    QName,
    RecordDef,
    TupleT,
    TypeRef,
    type_text,
)

from repo_py_orchestrate.codegen_config.db_models import sem_org_db_model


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
def _cpp_identifier(value: str, context: str) -> str:
    if re.fullmatch(r"[A-Za-z][A-Za-z0-9_]*", value) is None or value in _CPP_KEYWORDS:
        raise ValueError(
            f"Cannot use {value!r} as {context}: generated public C++ identifiers "
            "must begin with an ASCII letter, contain only letters, digits, and "
            "underscores, and cannot be C++ keywords"
        )

    return value


@beartype
def _fold_identifier(value: str) -> str:
    return value.translate(
        str.maketrans(
            "ABCDEFGHIJKLMNOPQRSTUVWXYZ",
            "abcdefghijklmnopqrstuvwxyz",
        )
    )


@beartype
class _DbGenerator:
    def __init__(
        self,
        model: ModelDef,
        layout: TextLayout,
        accessor_name: str,
    ) -> None:
        self.model = model
        self.builder = sql.DuckDBAstBuilder(layout)
        self.accessor_name = _cpp_identifier(accessor_name, "the accessor name")
        self.package = ".".join(model.get_package_tuple())

        self.declarations: dict[str, RecordDef | EnumDef] = {}
        self.field_cache: dict[str, tuple[FieldDef, ...]] = {}
        self.field_stack: list[str] = []

        for declaration in (*model.enums, *model.records):
            key = declaration.qname.qname.to_id()
            if key in self.declarations:
                raise ValueError(
                    f"Duplicate database model declaration {key!r} in package "
                    f"{self.package!r}; declaration names must be unique"
                )

            self.declarations[key] = declaration

        self.sql_names: dict[str, str] = {}
        claimed_names: dict[str, str] = {}

        for key, declaration in self.declarations.items():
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

    def _lookup(self, reference: ExternalT, context: str) -> RecordDef | EnumDef:
        key = reference.qname.to_id()
        if reference.package != self.package or key not in self.declarations:
            raise ValueError(
                f"Cannot resolve database type {type_text(reference)!r} used by "
                f"{context}; this generation contains package {self.package!r} "
                "only. Include the declaration in the model or provide a "
                "duckdb.schema_type_override for an existing SQL type"
            )

        return self.declarations[key]

    def _fields(self, name: QName) -> tuple[FieldDef, ...]:
        key = name.to_id()
        if key in self.field_cache:
            return self.field_cache[key]

        if key in self.field_stack:
            cycle = " -> ".join([*self.field_stack, key])
            raise ValueError(
                f"Database record inheritance contains a cycle: {cycle}; "
                "remove the recursive base relationship"
            )

        declaration = self.declarations[key]
        if not isinstance(declaration, RecordDef):
            raise TypeError(
                f"Cannot collect record fields for {key!r}: the declaration "
                "is an enum, not a record"
            )

        self.field_stack.append(key)
        fields: dict[str, FieldDef] = {}

        for base in declaration.bases:
            base_key = base.to_id()
            if base_key not in self.declarations:
                raise ValueError(
                    f"Database record {key!r} inherits unknown base {base_key!r}; "
                    "include the base declaration in the model"
                )

            for field in self._fields(base):
                if field.name in fields and fields[field.name] != field:
                    raise ValueError(
                        f"Database record {key!r} inherits conflicting definitions "
                        f"of field {field.name!r}; resolve the conflict in the model"
                    )

                fields[field.name] = field

        for field in declaration.fields:
            fields[field.name] = field

        self.field_stack.pop()
        result = tuple(fields.values())
        self.field_cache[key] = result
        return result

    def _cpp_type(self, declaration: RecordDef | EnumDef) -> QualType:
        override = declaration.qname.annotation.config.cpp.gen_type
        if override is not None:
            return parse_qual_type(override)

        namespace = self.model.config.cpp.namespace or self.model.get_package_tuple()
        parts = [*namespace, *declaration.qname.qname.parts()]
        return QualType.from_spaces_and_name(parts[:-1], parts[-1])

    def _field_access(self, field: FieldDef) -> str:
        config = field.config.cpp
        if config.getter is not None:
            return f"value.{config.getter}()"
        else:
            return f"value.{config.name or field.name}"

    def _type_dependencies(self, type_: TypeRef, context: str) -> set[str]:
        if type_.annotation.config.duckdb.schema_type_override is not None:
            return set()

        match type_:
            case ExternalT():
                declaration = self._lookup(type_, context)
                if (
                    isinstance(declaration, RecordDef)
                    and declaration.config.duckdb.is_table
                ):
                    raise ValueError(
                        f"{context} embeds table type {type_text(type_)!r}; "
                        "table records cannot be SQL column types. Use a scalar "
                        "key field with DuckDbFieldConfig.reference instead"
                    )

                return {type_.qname.to_id()}

            case ListT() | ArrayT() | OptT():
                return self._type_dependencies(type_.elem, context)

            case MapT():
                return self._type_dependencies(
                    type_.key, context
                ) | self._type_dependencies(type_.value, context)

            case TupleT():
                result: set[str] = set()
                for element in type_.elems:
                    result.update(self._type_dependencies(element, context))
                return result

            case _:
                return set()

    def _sql_type(self, type_: TypeRef, context: str) -> sql.DuckDBDataType:
        override = type_.annotation.config.duckdb.schema_type_override
        if override is not None:
            return sql.TypeExpression(override)

        match type_:
            case PrimT():
                if type_.prim not in _PRIMITIVE_TYPES:
                    raise ValueError(
                        f"Cannot generate SQL type for {context}: primitive "
                        f"{type_.prim.value!r} has no concrete storage mapping. "
                        "Provide duckdb.schema_type_override and a compatible "
                        "C++ value conversion"
                    )

                return _PRIMITIVE_TYPES[type_.prim]

            case OptT():
                return self._sql_type(type_.elem, context)

            case ListT():
                return sql.ListType(self._sql_type(type_.elem, context))

            case ArrayT():
                return sql.ArrayType(
                    element=self._sql_type(type_.elem, context),
                    size=type_.size,
                )

            case MapT():
                return sql.MapType(
                    key=self._sql_type(type_.key, context),
                    value=self._sql_type(type_.value, context),
                )

            case TupleT():
                return sql.StructType(
                    fields=[
                        sql.StructField(
                            name=f"item_{index}",
                            type=self._sql_type(element, context),
                        )
                        for index, element in enumerate(type_.elems)
                    ]
                )

            case ExternalT():
                self._type_dependencies(type_, context)
                return sql.QualifiedName(self.sql_names[type_.qname.to_id()])

            case _:
                raise ValueError(
                    f"Cannot generate SQL type for {context}: "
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
        target = self._lookup(target_ref, context)

        if not isinstance(target, RecordDef) or not target.config.duckdb.is_table:
            raise ValueError(
                f"Foreign key {context} references "
                f"{target_ref.qname.to_id()}.{target_name}, but the target is "
                "not a table; set DuckDbClassConfig.is_table=True on the target"
            )

        target_fields = self._fields(target.qname.qname)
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

    def _ordered_declarations(self) -> list[RecordDef | EnumDef]:
        dependencies: dict[str, set[str]] = {}

        for key, declaration in self.declarations.items():
            required: set[str] = set()

            if isinstance(declaration, RecordDef):
                for field in self._fields(declaration.qname.qname):
                    context = f"{key}.{field.name}"
                    required.update(self._type_dependencies(field.type, context))

                    if (
                        declaration.config.duckdb.is_table
                        and _field_ref(field) is not None
                    ):
                        target, _ = self._reference_target(declaration, field)
                        target_key = target.qname.qname.to_id()
                        if target_key != key:
                            required.add(target_key)

            dependencies[key] = required

        try:
            ordered = list(TopologicalSorter(dependencies).static_order())
        except CycleError as error:
            cycle = " -> ".join(str(item) for item in error.args[1])
            raise ValueError(
                f"Cannot order database declarations because dependencies "
                f"contain a cycle: {cycle}; recursive SQL value types and "
                "mutually dependent table foreign keys cannot be created "
                "by this generator"
            ) from error

        return [self.declarations[key] for key in ordered]

    def _table(self, declaration: RecordDef) -> sql.TableParams:
        key = declaration.qname.qname.to_id()
        fields = self._fields(declaration.qname.qname)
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
                        references=sql.QualifiedName(
                            self.sql_names[target.qname.qname.to_id()]
                        ),
                        referenced_columns=[target_field.name],
                    )
                )

        return sql.TableParams(
            name=sql.QualifiedName(self.sql_names[key]),
            columns=[
                sql.ColumnParams(
                    name=field.name,
                    type=self._sql_type(field.type, f"{key}.{field.name}"),
                    not_null=is_not_null(field),
                    unique=field.config.duckdb.is_unique,
                )
                for field in fields
            ],
            constraints=constraints,
        )

    def _column_enum(self, declaration: RecordDef) -> GenTuEnum:
        key = declaration.qname.qname.to_id()
        suffix = "_".join(declaration.qname.qname.parts())
        enum_name = f"{self.accessor_name}_{suffix}_Column"

        return GenTuEnum(
            Name=QualType.ForName(enum_name),
            Fields=[
                GenTuEnumField(
                    Name=_cpp_identifier(
                        field.name,
                        f"a column enumerator for table {self.sql_names[key]!r}",
                    ),
                    Doc=GenTuDoc(field.doc),
                    Value=index,
                )
                for index, field in enumerate(self._fields(declaration.qname.qname))
            ],
        )

    def _conversion(
        self,
        declaration: RecordDef | EnumDef,
    ) -> GenTuFunction:
        key = declaration.qname.qname.to_id()
        body: list[str] = []

        match declaration:
            case EnumDef():
                used_values: dict[int, str] = {}
                body.append("switch (value) {")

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
                    _cpp_identifier(cpp_name, f"an enumerator of {key!r}")

                    body.extend(
                        [
                            f"case Enum::{cpp_name}: {{",
                            "    return this->toValue("
                            f"std::string{{{_cpp_string(item.name)}}}, type);",
                            "}",
                        ]
                    )

                body.extend(
                    [
                        "default: {",
                        "    throw std::invalid_argument{fmt::format(",
                        f"        {_cpp_string(f'Cannot append enum {key}: unknown value {{}}')},",
                        "        static_cast<std::int64_t>(value))};",
                        "}",
                        "}",
                    ]
                )

                enum_alias = GenTuFunction(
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
                    Body="\n".join(body),
                )
                # The alias keeps enum case labels independent of qualification.
                enum_alias.Body = [
                    *[
                        sql_block
                        for sql_block in [
                            self.builder.line(
                                [
                                    self.builder.string("using Enum = "),
                                    self._cpp_type_block(declaration),
                                    self.builder.string(";"),
                                ]
                            )
                        ]
                    ],
                    *[self.builder.string(line) for line in body],
                ]
                return enum_alias

            case RecordDef():
                fields = self._fields(declaration.qname.qname)
                body.extend(
                    [
                        f"this->requireStruct(type, {len(fields)}, {_cpp_string(key)});",
                        "duckdb::vector<duckdb::Value> values;",
                        f"values.reserve({len(fields)});",
                    ]
                )

                for index, field in enumerate(fields):
                    body.append(
                        "values.push_back(this->toValue("
                        f"{self._field_access(field)}, "
                        "duckdb::StructType::GetChildType("
                        f"type, {index})));"
                    )

                body.append("return duckdb::Value::STRUCT(type, std::move(values));")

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
                    Body="\n".join(body),
                )

    def _cpp_type_block(
        self,
        declaration: RecordDef | EnumDef,
    ) -> BlockId:
        from hstd_py_codegen.lang_build.astbuilder_cpp import ASTBuilder

        return ASTBuilder(self.builder.b).Type(self._cpp_type(declaration))

    def generate(self) -> DbGeneration:
        ordered = self._ordered_declarations()
        schema_blocks: list[BlockId] = [
            self.builder.Expr(statement)
            for statement in self.model.config.duckdb.pre_schema_extra
        ]
        tables: list[RecordDef] = []
        methods: list[GenTuFunction] = []

        for declaration in ordered:
            key = declaration.qname.qname.to_id()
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
                    methods.append(self._conversion(declaration))

                case RecordDef():
                    if declaration.config.duckdb.is_table:
                        tables.append(declaration)
                    else:
                        schema_blocks.append(
                            self.builder.line(
                                [
                                    self.builder.string("CREATE TYPE "),
                                    self.builder.Name(name),
                                    self.builder.string(" AS "),
                                    self.builder.Type(
                                        sql.StructType(
                                            fields=[
                                                sql.StructField(
                                                    name=field.name,
                                                    type=self._sql_type(
                                                        field.type,
                                                        f"{key}.{field.name}",
                                                    ),
                                                )
                                                for field in self._fields(
                                                    declaration.qname.qname
                                                )
                                            ]
                                        )
                                    ),
                                    self.builder.string(";"),
                                ]
                            )
                        )
                        methods.append(self._conversion(declaration))

        for table in tables:
            schema_blocks.append(self.builder.Table(self._table(table)))

        schema_blocks.extend(
            self.builder.Expr(statement)
            for statement in self.model.config.duckdb.post_schema_extra
        )

        column_enums = [self._column_enum(table) for table in tables]
        fields: list[GenTuField] = []
        constructor_body: list[str] = []

        for table, column_enum in zip(tables, column_enums, strict=True):
            key = table.qname.qname.to_id()
            suffix = "_".join(table.qname.qname.parts())
            _cpp_identifier(suffix, f"the accessor suffix for {key!r}")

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

            columns = ", ".join(
                f'std::format("{{}}", {column_enum.Name.Name}::{field.name})'
                for field in self._fields(table.qname.qname)
            )
            constructor_body.append(
                f"{member_name} = this->createAppender("
                f"{_cpp_string(self.sql_names[key])}, {{{columns}}});"
            )

            values = ", ".join(
                self._field_access(field) for field in self._fields(table.qname.qname)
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
                    Body=f"this->execute(*{member_name}, {values});",
                    Doc=GenTuDoc(f"Append one row to {self.sql_names[key]}."),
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
                    self.builder.string("DbAppenderBase{databasePath, schemaPath}")
                ],
                Body="\n".join(constructor_body),
            ),
        )
        methods.append(
            GenTuFunction(
                Name="toValue",
                Params=GenTuTemplateParams.FromTypeNameList(["T"]),
                ReturnType=parse_qual_type("duckdb::Value"),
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
                Body=("return DbAppenderBase::toValue(value, type);"),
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

    gen_resut = _DbGenerator(typed_model, layout, "DbAccessor").generate()

    write_gen_ignore(root_dir / ".fdignore")


if __name__ == "__main__":
    main()
