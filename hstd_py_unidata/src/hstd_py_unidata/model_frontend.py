from __future__ import annotations

import enum
from dataclasses import dataclass, field

from beartype import beartype
from beartype.typing import Any, Callable, Dict, List, Optional, Tuple
from pydantic import BaseModel

from hstd_py_unidata.model_ir import (
    ClassConfig,
    EnumConfig,
    EnumValueDef,
    ExprNode,
    ExternalT,
    FieldConfig,
    MethodConfig,
    QName,
    RecordKind,
    Severity,
    SourceLoc,
)


class DslAttr(enum.StrEnum):
    """Attributes the declaration metaclass stores on user classes."""

    QNAME = "__dsl_qname__"
    """Qualified name without the parent package specified, `QName` type"""
    MODEL = "__dsl_model__"
    "DslModel"
    KIND = "__dsl_kind__"
    "RecordKind"
    ROOT = "__dsl_root__"
    BUILD = "__dsl_build__"


class DslInjected(enum.StrEnum):
    "Elements injected into the metaclas namespace"

    CONFIG = "__config__"
    CHECK = "__check__"

    MODULE = "__module__"
    QUALNAME = "__qualname__"


class DslSpecialMethods(enum.StrEnum):
    "List of methods with special built-in handling in the DSL"

    EQ = "__eq__"
    HASH = "__hash__"


class Missing(enum.Enum):
    """Marker for a field declared without any explicit default."""

    NO_DEFAULT = "no_default"


NO_DEFAULT = Missing.NO_DEFAULT


class Int8:
    pass


class Int16:
    pass


class Int32:
    pass


class Int64:
    pass


class UInt8:
    pass


class UInt16:
    pass


class UInt32:
    pass


class UInt64:
    pass


class Float32:
    pass


class Float64:
    pass


@beartype
@dataclass(frozen=True)
class FixedArrayMeta:
    elem_type: Any
    size: int


@beartype
class FixedArrayFactory:
    """Annotation factory used as `FixedArray[Elem, Size]`."""

    def __getitem__(self, params: Tuple[Any, int]) -> FixedArrayMeta:
        elem_type, size = params
        return FixedArrayMeta(elem_type=elem_type, size=size)


FixedArray = FixedArrayFactory()


@beartype
@dataclass(frozen=True)
class VariantMeta:
    cases: Tuple[Any, ...]


@beartype
class VariantFactory:
    """Annotation factory used as `Variant[A, B, ...]` for explicit sum types."""

    def __getitem__(self, params: Any) -> VariantMeta:
        cases = params if isinstance(params, tuple) else (params,)
        return VariantMeta(cases=cases)


Variant = VariantFactory()


@beartype
class EnFieldAnnotation(BaseModel):
    """Documentation attached to an enum value through `Annotated`."""

    doc: str = ""

    def __hash__(self) -> int:
        return hash((self.doc,))


@beartype
class ExternalTypeLookup:
    """Produces references to types of an external package, used as `Model._T["a.b.Name"]`."""

    def __init__(self, package: str) -> None:
        self.package = package

    def __getitem__(self, type_path: str) -> ExternalT:
        qname: Optional[QName] = None
        for part in type_path.split("."):
            qname = QName(name=part, scope=qname)
        assert qname is not None
        return ExternalT(package=self.package, qname=qname)


@beartype
@dataclass
class MethodWrapper:
    """Method declaration with backend-specific data that the model never interprets."""

    func: Callable[..., Any]
    backend: MethodConfig
    loc: SourceLoc


@beartype
@dataclass
class RawField:
    name: str
    annotation: Any
    doc: str
    default: Any
    check: Optional[ExprNode]
    message: Optional[ExprNode]
    loc: SourceLoc
    config: FieldConfig = field(default_factory=FieldConfig)
    is_variant: bool = False
    kind: Any = None


@beartype
@dataclass
class RawCheck:
    id: str
    cond: ExprNode
    message: ExprNode
    level: Severity
    loc: SourceLoc


@beartype
@dataclass
class RawMethod:
    name: str
    func: Callable[..., Any]
    config: MethodConfig
    is_static: bool
    loc: SourceLoc


@beartype
@dataclass
class RawRecord:
    """Class declaration captured by the metaclass before any name or type resolution."""

    kind: RecordKind
    qname: QName
    bases: Tuple[QName, ...]
    doc: str
    loc: SourceLoc
    module_globals: Dict[str, Any]
    fields: List[RawField] = field(default_factory=list)
    enum_values: List[EnumValueDef] = field(default_factory=list)
    checks: List[RawCheck] = field(default_factory=list)
    methods: List[RawMethod] = field(default_factory=list)
    hash_func: Optional[Callable[..., Any]] = None
    eq_func: Optional[Callable[..., Any]] = None
    config: ClassConfig | EnumConfig = field(default_factory=ClassConfig)

    def __post_init__(self) -> None:
        if self.kind == RecordKind.ENUM:
            assert isinstance(self.config, EnumConfig), (
                f"config type must match record type at {self.loc.render(absolte=True)}"
            )

        else:
            assert isinstance(self.config, ClassConfig), (
                f"config type must match record type at {self.loc.render(absolte=True)}"
            )
