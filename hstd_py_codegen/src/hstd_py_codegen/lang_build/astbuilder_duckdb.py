import math
import re
import typing
from dataclasses import dataclass, field
from enum import Enum
from functools import cache

import duckdb
import hstd_py_text_layout.astbuilder.astbuilder_base as base
from beartype import beartype
from beartype.typing import Optional
from hstd_py_lib.type_utils import beartype_dataclasses
from hstd_py_text_layout.base.wrap import BlockId, TextLayout


@beartype
@dataclass
class QualifiedName:
    """SQL object name with an optional schema and catalog."""

    name: str
    """Unquoted object name."""
    schema: str | None = None
    """Optional containing schema."""
    catalog: str | None = None
    """Optional containing catalog; requires a schema."""
    comment: Optional[str] = None


class ScalarType(Enum):
    Boolean = "BOOLEAN"
    TinyInt = "TINYINT"
    SmallInt = "SMALLINT"
    Integer = "INTEGER"
    BigInt = "BIGINT"
    HugeInt = "HUGEINT"
    UTinyInt = "UTINYINT"
    USmallInt = "USMALLINT"
    UInteger = "UINTEGER"
    UBigInt = "UBIGINT"
    UHugeInt = "UHUGEINT"
    Float = "FLOAT"
    Double = "DOUBLE"
    Varchar = "VARCHAR"
    Blob = "BLOB"
    Bit = "BIT"
    Date = "DATE"
    Time = "TIME"
    TimeTZ = "TIMETZ"
    Timestamp = "TIMESTAMP"
    TimestampS = "TIMESTAMP_S"
    TimestampMS = "TIMESTAMP_MS"
    TimestampNS = "TIMESTAMP_NS"
    TimestampTZ = "TIMESTAMPTZ"
    Interval = "INTERVAL"
    UUID = "UUID"


@dataclass
class DecimalType:
    precision: int = 18
    """Total number of decimal digits, from 1 through 38."""
    scale: int = 3
    """Number of fractional digits, from zero through precision."""
    comment: Optional[str] = None


@dataclass
class ListType:
    element: "DuckDBDataType"
    """Type of each element in a variable-length list."""
    comment: Optional[str] = None


@dataclass
class ArrayType:
    element: "DuckDBDataType"
    """Type of each element in a fixed-length array."""
    size: int
    """Positive number of elements in the array."""
    comment: Optional[str] = None


@dataclass
class MapType:
    key: "DuckDBDataType"
    """Type of map keys."""
    value: "DuckDBDataType"
    """Type of map values."""
    comment: Optional[str] = None


@dataclass
class StructField:
    name: str
    """Unquoted field name."""
    type: "DuckDBDataType"
    """Type of the nested field."""
    comment: Optional[str] = None


@dataclass
class StructType:
    fields: list[StructField]
    """Ordered fields of the struct."""
    comment: Optional[str] = None


@dataclass
class UnionField:
    name: str
    """Unquoted union member name."""
    type: "DuckDBDataType"
    """Type of the union member."""
    comment: Optional[str] = None


@dataclass
class UnionType:
    fields: list[UnionField]
    """Ordered members of the union type."""
    comment: Optional[str] = None


@dataclass
class TypeExpression:
    """Trusted SQL type expression supplied by backend configuration."""

    sql: str
    """Complete SQL type expression, such as DECIMAL(18, 4)."""
    comment: Optional[str] = None


type DuckDBDataType = (
    ScalarType
    | DecimalType
    | ListType
    | ArrayType
    | MapType
    | StructType
    | UnionType
    | QualifiedName
    | TypeExpression
)

beartype_dataclasses(globals())


@beartype
@dataclass
class ColumnParams:
    name: str
    """Unquoted column name."""
    type: DuckDBDataType
    """Column data type."""
    not_null: bool = False
    """Whether to prohibit NULL values."""
    primary_key: bool = False
    """Whether this column is a single-column primary key."""
    unique: bool = False
    """Whether this column has a single-column uniqueness constraint."""
    default: BlockId | None = None
    """Default-value SQL expression."""
    comment: Optional[str] = None


@beartype
@dataclass
class CheckConstraint:
    expression: BlockId
    """SQL expression that must evaluate to true or NULL."""
    name: str | None = None
    """Optional unquoted constraint name."""


@beartype
@dataclass
class UniqueConstraint:
    columns: list[str]
    """Ordered, unquoted names of constrained columns."""
    primary_key: bool = False
    """Emit PRIMARY KEY instead of UNIQUE."""
    name: str | None = None
    """Optional unquoted constraint name."""


@beartype
@dataclass
class ForeignKeyConstraint:
    columns: list[str]
    """Ordered, unquoted names of referencing columns."""
    references: QualifiedName
    """Referenced table."""
    referenced_columns: list[str]
    """Referenced columns, corresponding positionally to columns."""
    name: str | None = None
    """Optional unquoted constraint name."""


type TableConstraint = CheckConstraint | UniqueConstraint | ForeignKeyConstraint


@beartype
@dataclass
class TableParams:
    name: QualifiedName
    """Table name."""
    columns: list[ColumnParams]
    """Columns in declaration order."""
    constraints: list[TableConstraint] = field(default_factory=list)
    """Table-level constraints, including composite keys."""
    if_not_exists: bool = False
    """Skip creation when the table already exists."""
    temporary: bool = False
    """Create a connection-local temporary table."""

    pre_extra: list[str] = field(default_factory=list)
    post_extra: list[str] = field(default_factory=list)
    comment: Optional[str] = None


@beartype
@dataclass
class SchemaParams:
    name: str
    """Unquoted schema name."""
    if_not_exists: bool = False
    """Skip creation when the schema already exists."""


@beartype
@dataclass
class EnumParams:
    name: QualifiedName
    """Name of the user-defined enum type."""
    values: list[str]
    """Distinct enum labels in their comparison order."""

    comment: Optional[str] = None


@beartype
@dataclass
class SequenceParams:
    name: QualifiedName
    """Sequence name."""
    start: int | None = None
    """Optional initial value; otherwise use DuckDB's default."""
    increment: int = 1
    """Nonzero difference between successive values."""
    min_value: int | None = None
    """Optional lower bound."""
    max_value: int | None = None
    """Optional upper bound."""
    cycle: bool = False
    """Restart at the opposite bound after exhausting the sequence."""
    if_not_exists: bool = False
    """Skip creation when the sequence already exists."""


@beartype
@dataclass
class IndexParams:
    name: str
    """Unquoted index name; its schema follows the indexed table."""
    table: QualifiedName
    """Table to index."""
    expressions: list[BlockId]
    """Indexed column references or expressions, in order."""
    unique: bool = False
    """Require indexed values to be unique."""
    if_not_exists: bool = False
    """Skip creation when the index already exists."""


@beartype
@dataclass
class ViewParams:
    name: QualifiedName
    """View name."""
    query: BlockId
    """SELECT query without a terminating semicolon."""
    columns: list[str] = field(default_factory=list)
    """Optional explicit output-column names."""
    or_replace: bool = False
    """Replace an existing view with the same name."""
    temporary: bool = False
    """Create a connection-local temporary view."""


type SchemaStatement = (
    SchemaParams | EnumParams | SequenceParams | TableParams | IndexParams | ViewParams
)


@beartype
@dataclass
class SchemaFileParams:
    statements: list[SchemaStatement]
    """Statements in dependency order; no automatic reordering is performed."""


@cache
def _reserved_duckdb_keywords() -> frozenset[str]:
    return frozenset(
        row[0].lower()
        for row in duckdb.sql("SELECT keyword_name FROM duckdb_keywords()").fetchall()
    )


@beartype
class DuckDBAstBuilder(base.AstbuilderBase):
    """Build DuckDB schema SQL using the shared text-layout backend."""

    def __init__(self, in_b: TextLayout) -> None:
        self.b = in_b

    def __repr__(self) -> str:
        return "duckdb.DuckDBAstBuilder()"

    def Identifier(self, name: str) -> BlockId:
        if not name or "\x00" in name:
            raise ValueError(
                f"Invalid SQL identifier {name!r}: identifiers must be nonempty "
                "and cannot contain NUL characters"
            )

        valid_unquoted = (
            re.fullmatch(
                r"[A-Za-z_\u0080-\U0010ffff]"
                r"[A-Za-z_0-9$\u0080-\U0010ffff]*",
                name,
            )
            is not None
            and name.lower() not in _reserved_duckdb_keywords()
        )

        if valid_unquoted:
            return self.string(name)
        else:
            return self.string('"' + name.replace('"', '""') + '"')

    def Name(self, name: QualifiedName) -> BlockId:
        if name.catalog is not None and name.schema is None:
            raise ValueError(
                f"Cannot qualify SQL object {name.name!r} with catalog "
                f"{name.catalog!r} without a schema; provide name.schema"
            )

        parts: list[BlockId] = []
        if name.catalog is not None:
            parts.append(self.Identifier(name.catalog))
        if name.schema is not None:
            parts.append(self.Identifier(name.schema))
        parts.append(self.Identifier(name.name))

        return self.b.join(parts, self.string("."))

    def StringLiteral(self, value: str) -> BlockId:
        if "\x00" in value:
            raise ValueError(
                f"Cannot emit SQL string literal {value!r}: SQL source cannot "
                "contain NUL characters; bind this value as a query parameter"
            )

        return self.string("'" + value.replace("'", "''") + "'")

    def Literal(self, value: str | int | float | bool | None) -> BlockId:
        match value:
            case None:
                return self.string("NULL")
            case bool():
                return self.string("TRUE" if value else "FALSE")
            case int():
                return self.string(str(value))
            case float():
                if math.isfinite(value):
                    return self.string(repr(value))
                else:
                    return self.Cast(self.StringLiteral(str(value)), ScalarType.Double)
            case str():
                return self.StringLiteral(value)

    def Expr(self, sql: str) -> BlockId:
        """Insert an SQL expression verbatim; sql must be trusted source."""
        return self.string(sql)

    def ColumnRef(self, name: str, qualifier: QualifiedName | None = None) -> BlockId:
        if qualifier is None:
            return self.Identifier(name)
        else:
            return self.line(
                [self.Name(qualifier), self.string("."), self.Identifier(name)]
            )

    def Call(
        self,
        name: QualifiedName,
        args: list[BlockId] | None = None,
    ) -> BlockId:
        return self.line(
            [
                self.Name(name),
                self.pars(self.csv(args if args is not None else [])),
            ]
        )

    def Cast(self, expression: BlockId, type_: DuckDBDataType) -> BlockId:
        return self.line(
            [
                self.string("CAST("),
                expression,
                self.string(" AS "),
                self.Type(type_),
                self.string(")"),
            ]
        )

    def WithComment(self, value: BlockId, comment: Optional[str]) -> BlockId:
        "Place an inline comment after the expression/block"
        if comment:
            return self.stack([self.string(f"/* {comment} */"), value])

        else:
            return value

    def Type(self, type_: DuckDBDataType) -> BlockId:
        match type_:
            case ScalarType():
                result = self.string(type_.value)

            case QualifiedName():
                result = self.Name(type_)

            case TypeExpression():
                if not type_.sql.strip() or "\x00" in type_.sql:
                    raise ValueError(
                        f"Invalid SQL type override {type_.sql!r}: provide a "
                        "nonempty trusted SQL type expression without NUL characters"
                    )

                result = self.Expr(type_.sql)

            case DecimalType():
                if not (
                    1 <= type_.precision <= 38 and 0 <= type_.scale <= type_.precision
                ):
                    raise ValueError(
                        f"Invalid DECIMAL({type_.precision}, {type_.scale}): "
                        "precision must be between 1 and 38, and scale must be "
                        "between zero and precision"
                    )

                result = self.string(f"DECIMAL({type_.precision}, {type_.scale})")

            case ListType():
                result = self.line([self.Type(type_.element), self.string("[]")])

            case ArrayType():
                if type_.size <= 0:
                    raise ValueError(
                        f"Invalid DuckDB array size {type_.size}: "
                        "fixed-length arrays require a positive size"
                    )

                result = self.line(
                    [
                        self.Type(type_.element),
                        self.string(f"[{type_.size}]"),
                    ]
                )

            case MapType():
                result = self.line(
                    [
                        self.string("MAP("),
                        self.Type(type_.key),
                        self.string(", "),
                        self.Type(type_.value),
                        self.string(")"),
                    ]
                )

            case StructType():
                result = self._NamedTypeFields(
                    "STRUCT",
                    "StructField",
                    type_.fields,
                )

            case UnionType():
                result = self._NamedTypeFields(
                    "UNION",
                    "UnionField",
                    type_.fields,
                )

        if not isinstance(type_, ScalarType):
            return self.WithComment(result, type_.comment)

        else:
            return result

    def _CheckDistinct(self, names: list[str], context: str) -> None:
        seen: dict[str, str] = {}
        for name in names:
            # DuckDB folds ASCII letters even in quoted identifiers.
            folded = name.translate(
                str.maketrans(
                    "ABCDEFGHIJKLMNOPQRSTUVWXYZ",
                    "abcdefghijklmnopqrstuvwxyz",
                )
            )
            if folded in seen:
                raise ValueError(
                    f"Duplicate identifier {name!r} in {context}; it conflicts "
                    f"with {seen[folded]!r} under DuckDB identifier comparison"
                )
            seen[folded] = name

    def _NamedTypeFields(
        self,
        keyword: str,
        field_type: str,
        fields: list[StructField] | list[UnionField],
        IsLine: bool = False,
    ) -> BlockId:
        if not fields:
            raise ValueError(
                f"Cannot emit {keyword} with no fields; provide at least one {field_type}"
            )

        self._CheckDistinct([item.name for item in fields], f"{keyword} fields")
        return self.line(
            [
                self.string(f"{keyword}("),
                self.csv(
                    [
                        self.line(
                            [
                                self.Identifier(item.name),
                                self.string(" "),
                                self.Type(item.type),
                            ]
                        )
                        for item in fields
                    ],
                    isLine=IsLine,
                    isTrailing=True,
                ),
                self.string(")"),
            ]
        )

    def _ColumnNames(self, columns: list[str], context: str) -> BlockId:
        if not columns:
            raise ValueError(
                f"Cannot emit {context} with an empty column list; "
                "provide at least one column name"
            )

        self._CheckDistinct(columns, context)
        return self.pars(self.csv([self.Identifier(name) for name in columns]))

    def _NamedConstraint(self, name: str | None, body: BlockId) -> BlockId:
        if name is None:
            return body
        else:
            return self.line(
                [
                    self.string("CONSTRAINT "),
                    self.Identifier(name),
                    self.string(" "),
                    body,
                ]
            )

    def Column(self, params: ColumnParams) -> BlockId:
        parts = [
            self.Identifier(params.name),
            self.string(" "),
            self.Type(params.type),
        ]

        if params.default is not None:
            parts.extend([self.string(" DEFAULT "), params.default])
        if params.not_null:
            parts.append(self.string(" NOT NULL"))
        if params.primary_key:
            parts.append(self.string(" PRIMARY KEY"))
        if params.unique:
            parts.append(self.string(" UNIQUE"))

        return self.line(parts)

    def Constraint(self, params: TableConstraint) -> BlockId:
        match params:
            case CheckConstraint():
                body = self.line([self.string("CHECK "), self.pars(params.expression)])

            case UniqueConstraint():
                body = self.line(
                    [
                        self.string("PRIMARY KEY " if params.primary_key else "UNIQUE "),
                        self._ColumnNames(
                            params.columns,
                            "PRIMARY KEY" if params.primary_key else "UNIQUE",
                        ),
                    ]
                )

            case ForeignKeyConstraint():
                if len(params.columns) != len(params.referenced_columns):
                    raise ValueError(
                        f"Foreign key {params.name!r} referencing "
                        f"{params.references!r} has {len(params.columns)} local "
                        f"columns {params.columns!r}, but "
                        f"{len(params.referenced_columns)} referenced columns "
                        f"{params.referenced_columns!r}; provide matching lists"
                    )

                body = self.line(
                    [
                        self.string("FOREIGN KEY "),
                        self._ColumnNames(params.columns, "FOREIGN KEY"),
                        self.string(" REFERENCES "),
                        self.Name(params.references),
                        self.string(" "),
                        self._ColumnNames(
                            params.referenced_columns,
                            "FOREIGN KEY reference",
                        ),
                    ]
                )

        return self._NamedConstraint(params.name, body)

    def Schema(self, params: SchemaParams) -> BlockId:
        return self.line(
            [
                self.string("CREATE SCHEMA "),
                self.string("IF NOT EXISTS " if params.if_not_exists else ""),
                self.Identifier(params.name),
                self.string(";"),
            ]
        )

    def CommentOn(
        self,
        entry: BlockId,
        kind: typing.Literal["TYPE", "COLUMN", "TABLE"],
        comment: Optional[str],
    ) -> BlockId:
        if comment:
            return self.line(
                [
                    self.string("COMMENT ON "),
                    self.string(kind),
                    self.string(" "),
                    entry,
                    self.string(" IS "),
                    self.StringLiteral(comment),
                    self.string(";"),
                ]
            )
        else:
            return self.string("")

    def CreateNamedComment(
        self,
        name: QualifiedName,
        kind: typing.Literal["TYPE", "COLUMN", "TABLE"],
        definition: list[BlockId],
        comment: Optional[str],
    ) -> BlockId:
        result = self.line(
            [
                self.string(f"CREATE {kind} "),
                self.Name(name),
                *definition,
                self.string(";"),
            ]
        )

        if comment:
            return self.stack(
                [
                    result,
                    self.CommentOn(
                        self.Name(name),
                        kind=kind,
                        comment=comment,
                    ),
                ]
            )

        else:
            return result

    def Enum(self, params: EnumParams) -> BlockId:
        if not params.values:
            raise ValueError(
                f"Cannot create enum {params.name!r} without values; "
                "provide at least one enum label"
            )

        seen: set[str] = set()
        for value in params.values:
            if value in seen:
                raise ValueError(
                    f"Duplicate label {value!r} in enum {params.name!r}; "
                    "enum labels must be distinct"
                )
            seen.add(value)

        return self.CreateNamedComment(
            params.name,
            "TYPE",
            [
                self.string(" AS ENUM "),
                self.pars(self.csv([self.StringLiteral(v) for v in params.values])),
            ],
            params.comment,
        )

    def Sequence(self, params: SequenceParams) -> BlockId:
        if params.increment == 0:
            raise ValueError(
                f"Sequence {params.name!r} has increment zero; "
                "provide a positive or negative increment"
            )

        parts = [
            self.string("CREATE SEQUENCE "),
            self.string("IF NOT EXISTS " if params.if_not_exists else ""),
            self.Name(params.name),
            self.string(f" INCREMENT BY {params.increment}"),
        ]

        if params.min_value is not None:
            parts.append(self.string(f" MINVALUE {params.min_value}"))
        if params.max_value is not None:
            parts.append(self.string(f" MAXVALUE {params.max_value}"))
        if params.start is not None:
            parts.append(self.string(f" START WITH {params.start}"))

        parts.append(self.string(" CYCLE" if params.cycle else " NO CYCLE"))
        parts.append(self.string(";"))
        return self.line(parts)

    def Table(self, params: TableParams) -> BlockId:
        if not params.columns:
            raise ValueError(
                f"Cannot create table {params.name!r} without columns; "
                "provide at least one ColumnParams"
            )

        self._CheckDistinct(
            [column.name for column in params.columns],
            f"table {params.name!r}",
        )

        entries = [
            *[self.string(t) for t in params.pre_extra],
            *[self.Column(column) for column in params.columns],
            *[self.Constraint(constraint) for constraint in params.constraints],
            *[self.string(t) for t in params.post_extra],
        ]

        body = self.stack(
            [
                self.line(
                    [
                        entry,
                        self.string("," if index < len(entries) - 1 else ""),
                    ]
                )
                for index, entry in enumerate(entries)
            ]
        )

        return self.stack(
            [
                self.line(
                    [
                        self.string("CREATE "),
                        self.string("TEMPORARY " if params.temporary else ""),
                        self.string("TABLE "),
                        self.string("IF NOT EXISTS " if params.if_not_exists else ""),
                        self.Name(params.name),
                        self.string(" ("),
                    ]
                ),
                self.b.indent(2, body),
                self.string(");"),
                self.CommentOn(
                    self.Name(params.name), kind="TABLE", comment=params.comment
                ),
                *[
                    self.CommentOn(
                        self.line(
                            [
                                self.Name(params.name),
                                self.string("."),
                                self.Identifier(c.name),
                            ]
                        ),
                        "COLUMN",
                        c.comment,
                    )
                    for c in params.columns
                    if c.comment
                ],
            ]
        )

    def Index(self, params: IndexParams) -> BlockId:
        if not params.expressions:
            raise ValueError(
                f"Cannot create index {params.name!r} on {params.table!r} "
                "without indexed expressions; provide at least one column "
                "reference or expression"
            )

        return self.line(
            [
                self.string("CREATE "),
                self.string("UNIQUE " if params.unique else ""),
                self.string("INDEX "),
                self.string("IF NOT EXISTS " if params.if_not_exists else ""),
                self.Identifier(params.name),
                self.string(" ON "),
                self.Name(params.table),
                self.string(" "),
                self.pars(
                    self.csv([self.pars(expression) for expression in params.expressions])
                ),
                self.string(";"),
            ]
        )

    def View(self, params: ViewParams) -> BlockId:
        head = [
            self.string("CREATE "),
            self.string("OR REPLACE " if params.or_replace else ""),
            self.string("TEMPORARY " if params.temporary else ""),
            self.string("VIEW "),
            self.Name(params.name),
        ]

        if params.columns:
            head.extend(
                [
                    self.string(" "),
                    self._ColumnNames(
                        params.columns,
                        f"view {params.name!r} output",
                    ),
                ]
            )

        head.append(self.string(" AS"))
        return self.stack(
            [
                self.line(head),
                self.b.indent(
                    2,
                    self.line([params.query, self.string(";")]),
                ),
            ]
        )

    def Any(self, params: SchemaStatement) -> BlockId:
        match params:
            case SchemaParams():
                return self.Schema(params)
            case EnumParams():
                return self.Enum(params)
            case SequenceParams():
                return self.Sequence(params)
            case TableParams():
                return self.Table(params)
            case IndexParams():
                return self.Index(params)
            case ViewParams():
                return self.View(params)

    def SchemaFile(self, params: SchemaFileParams) -> BlockId:
        blocks: list[BlockId] = []
        for index, statement in enumerate(params.statements):
            if 0 < index:
                blocks.append(self.string(""))
            blocks.append(self.Any(statement))

        return self.stack(blocks)
