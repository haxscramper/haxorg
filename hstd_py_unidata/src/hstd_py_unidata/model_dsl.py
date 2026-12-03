from __future__ import annotations

import enum
import inspect
import sys
import types
from dataclasses import dataclass, field

from beartype import beartype
from beartype.typing import (
    Any,
    Callable,
    ClassVar,
    Dict,
    List,
    Optional,
    Sequence,
    Tuple,
    cast,
    get_origin,
)
from hstd_py_lib.indent_logging import IndentedConfigInit, IndentLogger
from hstd_py_lib.pydantic_utils import model_update
from hstd_py_lib.script_logging import ExceptionContextNote

from hstd_py_unidata.model_diagnostics import (
    Diagnostic,
    DslTypeError,
    build_diagnostics,
)
from hstd_py_unidata.model_eval import CheckFailure, validate
from hstd_py_unidata.model_expr import (
    Expr,
    current_loc,
    frontend_entry,
    this_expr,
    to_node,
    var_expr,
)
from hstd_py_unidata.model_frontend import (
    NO_DEFAULT,
    DslAttr,
    DslInjected,
    DslSpecialMethods,
    ExternalTypeLookup,
    MethodWrapper,
    RawCheck,
    RawField,
    RawMethod,
    RawRecord,
)
from hstd_py_unidata.model_gen import (
    GenConfig,
    GeneratorFunc,
    GenOverrides,
    generate_value,
)
from hstd_py_unidata.model_index import ModelIndex
from hstd_py_unidata.model_ir import (
    ClassConfig,
    EnumConfig,
    EnumFieldConfig,
    EnumValueDef,
    ExternalT,
    FieldConfig,
    MethodConfig,
    ModelConfig,
    ModelDef,
    OpId,
    QName,
    RecordKind,
    Severity,
    SourceLoc,
    TypeAnnotation,
    TypeRef,
)
from hstd_py_unidata.model_ops import Operator, default_operators, operator_table
from hstd_py_unidata.model_reduce import (
    Predicate,
    ReduceConfig,
    ReductionResult,
    reduce_value,
)
from hstd_py_unidata.model_resolve import AnnotationResolver, ModelFinalizer, NameLookup
from hstd_py_unidata.model_souffle import TypeCheckOutput, run_type_check
from hstd_py_unidata.model_value import Value, decode_json, encode_json

DIRECTIVE_NAMES = (
    DslInjected.CHECK.value,
    DslInjected.CONFIG.value,
)


@beartype
@dataclass
class FieldSpec:
    """Field declaration options; the default is in the JSON value encoding and `None` means no value."""

    doc: str
    default: Any
    check: Optional[Expr]
    message: Optional[Expr]
    loc: SourceLoc
    config: FieldConfig = field(default_factory=FieldConfig)
    is_variant: bool = False
    kind: Any = None


@beartype
@dataclass
class EnumFieldSpec:
    doc: str
    value: int | enum.auto
    loc: SourceLoc
    config: EnumFieldConfig = field(default_factory=EnumFieldConfig)


@beartype
@dataclass
class ClassBuildState:
    """Class-local directive collector injected into the class body namespace by the metaclass."""

    kind: RecordKind
    checks: List[RawCheck] = field(default_factory=list)
    decl_config: ClassConfig | EnumConfig | None = None

    def __post_init__(self):
        if self.decl_config is None:
            if self.kind == RecordKind.ENUM:
                self.decl_config = EnumConfig()

            else:
                self.decl_config = ClassConfig()

        self._validate_config()

    def _validate_config(self):
        if self.kind == RecordKind.ENUM:
            assert isinstance(self.decl_config, EnumConfig), (
                f"Building {self.kind}, use enum config"
            )

        else:
            assert isinstance(self.decl_config, ClassConfig), (
                f"Building {self.kind}, use class config"
            )
            self.decl_config = ClassConfig()

    @frontend_entry
    def check(
        self,
        cond: Any,
        message: Any = "",
        id: str = "",
        level: Severity = Severity.ERROR,
    ) -> None:
        text = (
            message
            if not (isinstance(message, str) and message == "")
            else f"check '{id or len(self.checks)}' failed"
        )
        self.checks.append(
            RawCheck(
                id=id,
                cond=to_node(cond),
                message=to_node(text),
                level=level,
                loc=current_loc(),
            )
        )

    @frontend_entry
    def config(self, config: ClassConfig | EnumConfig) -> None:
        self.decl_config = config


@beartype
def directive_outside_class(name: str) -> None:
    raise RuntimeError(
        f"{name}(...) was called outside of a DSL class body; directives are only available directly in the body of classes deriving from M.Class or M.Enum"
    )


def __check__(
    cond: Any, message: Any = "", id: str = "", level: Severity = Severity.ERROR
) -> None:
    """Declares a check of the enclosing class, the class body version shadows this one."""
    directive_outside_class(DslInjected.CHECK.value)


def __config__(config: ClassConfig | EnumConfig = ClassConfig()) -> None:
    """Attaches opaque backend data to the enclosing class, the class body version shadows this one."""
    # Actual implementation is in the ClassBuldState.config() method
    directive_outside_class(DslInjected.CONFIG.value)


@beartype
def qname_from_qualname(qualname: str) -> QName:
    parts = qualname.split(".")
    if "<locals>" in parts:
        parts = parts[len(parts) - 1 - parts[::-1].index("<locals>") + 1 :]
    qname: Optional[QName] = None
    for part in parts:
        qname = QName(name=part, scope=qname)
    assert qname is not None
    return qname


@beartype
def is_class_var(annotation: Any) -> bool:
    if isinstance(annotation, str):
        return annotation.startswith(("ClassVar", "typing.ClassVar"))
    return annotation is ClassVar or get_origin(annotation) is ClassVar


class DslMeta(type):
    """Collects class declarations of a model; the classes themselves are never instantiated as data."""

    @classmethod
    def __prepare__(
        mcls, name: str, bases: Tuple[type, ...], **kwargs: Any
    ) -> Dict[str, Any]:
        kind = DslMeta.get_kind(bases, "__prepare__")
        state = ClassBuildState(kind=kind)
        return {
            DslAttr.BUILD: state,
            DslAttr.KIND: kind,
            DslInjected.CHECK.value: state.check,
            DslInjected.CONFIG.value: state.config,
        }

    @staticmethod
    def get_kind(bases: Tuple[type, ...], where: str) -> RecordKind:
        kinds: set[RecordKind] = {
            getattr(b, DslAttr.KIND) for b in bases if hasattr(b, DslAttr.KIND)
        }

        if len(kinds) != 1:
            raise TypeError(
                f"Class {where} mixes declaration kinds {sorted(k.value for k in kinds)}; derive from one of M.Class or M.Enum"
            )

        kind: RecordKind = next(iter(kinds))
        return kind

    @staticmethod
    def get_model(bases: Tuple[type, ...], where: str) -> DslModel:
        models: dict[int, DslModel] = {
            id(getattr(b, DslAttr.MODEL)): getattr(b, DslAttr.MODEL)
            for b in bases
            if hasattr(b, DslAttr.MODEL)
        }
        if len(models) != 1:
            raise TypeError(
                f"Class {where} must derive from declarations of exactly one DSL model (M.Class, M.Enum or their subclasses), got {len(models)} model(s)"
            )
        model: DslModel = next(iter(models.values()))

        return model

    @staticmethod
    def get_loc(qname: QName, module: types.ModuleType, cls) -> SourceLoc:
        try:
            first_line = inspect.getsourcelines(cls)[1]
            return SourceLoc(
                file=inspect.getsourcefile(cls) or "<unknown>",
                line=first_line,
                function=qname.to_id(),
            )
        except (OSError, TypeError):
            return SourceLoc(
                file=str(getattr(module, "__file__", "<unknown>")),
                line=0,
                function=qname.to_id(),
            )

    @staticmethod
    def get_assignment_names(ns: Dict[str, Any]) -> list[str]:
        return [
            name
            for name, value in ns.items()
            if not name.startswith("_")
            and not callable(value)
            and not hasattr(type(value), "__get__")
        ]

    @classmethod
    def get_field_defs(
        meta,
        cls: type,
        loc: SourceLoc,
        ns: Dict[str, Any],
    ) -> list[RawField]:
        annotations = inspect.get_annotations(cls)
        result: list[RawField] = []

        for fname in annotations:
            ann = annotations.get(fname, int)
            if is_class_var(ann):
                continue

            value = ns.get(fname, NO_DEFAULT)
            match value:
                case FieldSpec():
                    result.append(
                        RawField(
                            name=fname,
                            annotation=ann,
                            doc=value.doc,
                            default=value.default,
                            check=None if value.check is None else value.check.node,
                            message=None if value.message is None else value.message.node,
                            loc=value.loc,
                            config=value.config,
                            is_variant=value.is_variant,
                            kind=value.kind,
                        )
                    )
                case _:
                    result.append(
                        RawField(
                            name=fname,
                            annotation=ann,
                            doc="",
                            default=value,
                            check=None,
                            message=None,
                            loc=loc,
                        )
                    )

        return result

    @classmethod
    def get_enum_defs(
        meta,
        cls: type,
        qname: QName,
        loc: SourceLoc,
        ns: Dict[str, Any],
    ) -> list[EnumValueDef]:
        annotations = inspect.get_annotations(cls)
        assignments = set(meta.get_assignment_names(ns))
        names = dict.fromkeys(
            name for name in ns if name in assignments or name in annotations
        )
        names.update(dict.fromkeys(annotations))

        enum_auto_counter = 0
        result: list[EnumValueDef] = []

        for fname in names:
            if fname in annotations and is_class_var(annotations[fname]):
                continue

            value = ns.get(fname, NO_DEFAULT)
            if isinstance(value, EnumFieldSpec):
                number = value.value
                options = {"doc": value.doc, "config": value.config}
            else:
                number = value
                options = {"config": EnumFieldConfig()}

            match number:
                case int():
                    resolved = number
                case enum.auto():
                    resolved = enum_auto_counter
                    enum_auto_counter += 1
                case _:
                    actual = "no assignment" if number is NO_DEFAULT else repr(number)
                    raise TypeError(
                        f"Enum value {qname.to_id()}.{fname} at {loc.render()} "
                        f"requires an integer or `enum.auto()`, got {actual}"
                    )

            result.append(EnumValueDef(name=fname, value=resolved, loc=loc, **options))

        return result

    def __new__(
        mcls, name: str, bases: Tuple[type, ...], ns: Dict[str, Any], **kwargs: Any
    ) -> DslMeta:
        kind: RecordKind = cast(RecordKind, ns.get(DslAttr.KIND))
        state: ClassBuildState = ns.pop(DslAttr.BUILD, ClassBuildState(kind=kind))

        for directive in DIRECTIVE_NAMES:
            ns.pop(directive, None)

        if ns.get(DslAttr.ROOT, False):
            return super().__new__(mcls, name, bases, ns)

        where = f"{ns.get(DslInjected.MODULE.value, '?')}.{ns.get(DslInjected.QUALNAME.value, name)}"

        model = DslMeta.get_model(bases, where)
        qname = qname_from_qualname(str(ns.get(DslInjected.QUALNAME.value, name)))

        if state.decl_config.decl_type_config:
            annotation = TypeAnnotation(config=state.decl_config.decl_type_config)

        else:
            annotation = TypeAnnotation()

        ns[DslAttr.QNAME.value] = ExternalT(
            package=model.package,
            qname=qname,
            annotation=annotation,
        )

        ns[DslAttr.KIND] = kind
        cls = super().__new__(mcls, name, bases, ns)
        module = sys.modules.get(str(ns.get(DslInjected.MODULE.value, "")))
        module_globals: Dict[str, Any] = dict(vars(module)) if module is not None else {}
        loc = DslMeta.get_loc(qname, module, cls)

        raw = RawRecord(
            kind=kind,
            qname=ExternalT(
                package=model.package,
                qname=qname,
                annotation=annotation,
            ),
            bases=tuple(
                getattr(b, DslAttr.QNAME.value).qname
                for b in bases
                if DslAttr.QNAME.value in b.__dict__
            ),
            doc=inspect.cleandoc(ns.get("__doc__") or ""),
            loc=loc,
            module_globals=module_globals,
            checks=state.checks,
            # Resetting the decl type config field because it has been
            # transferred to the RawRecord.qname type annotation.
            config=model_update(state.decl_config, decl_type_config=None),
        )

        if kind == RecordKind.ENUM:
            raw.enum_values = DslMeta.get_enum_defs(cls, qname, loc, ns)
            for enum_value in raw.enum_values:
                setattr(cls, enum_value.name, enum_value.value)

        else:
            raw.fields = DslMeta.get_field_defs(cls=cls, loc=loc, ns=ns)

        for mname, member in ns.items():
            method = mcls.method_of(mname, member, loc)
            match mname:
                case DslSpecialMethods.HASH.value if isinstance(
                    member, types.FunctionType
                ):
                    raw.hash_func = member
                case DslSpecialMethods.EQ.value if isinstance(member, types.FunctionType):
                    raw.eq_func = member
                case _ if method is not None:
                    raw.methods.append(method)
                case _:
                    pass

        model.register(raw)
        return cls

    @staticmethod
    def method_of(name: str, member: Any, loc: SourceLoc) -> Optional[RawMethod]:
        is_static = False
        if isinstance(member, staticmethod):
            is_static = True
            member = member.__func__
        match member:
            case MethodWrapper():
                func = member.func
                if isinstance(func, staticmethod):
                    is_static = True
                    func = func.__func__
                return RawMethod(
                    name=name,
                    func=func,
                    config=member.backend,
                    is_static=is_static,
                    loc=member.loc,
                )
            case types.FunctionType() if name == "__init__" or not name.startswith("__"):
                return RawMethod(
                    name=name,
                    func=member,
                    config=MethodConfig(),
                    is_static=is_static,
                    loc=loc,
                )
            case _:
                return None


@beartype
@dataclass
class TypeDiagResult:
    diagnostics: List[Diagnostic]
    type_check: TypeCheckOutput


@beartype
class DslModel(IndentLogger):
    """Declarations of one model package with type checking, validation, generation and reduction."""

    def __init__(
        self,
        package: str,
        config: ModelConfig,
        operators: Optional[Sequence[Operator]] = None,
        log_config: IndentedConfigInit = None,
    ) -> None:
        super().__init__(log_config=log_config)
        self.package = package
        self.table: Dict[OpId, Operator] = operator_table(
            list(operators) if operators is not None else default_operators()
        )
        self._raws: List[RawRecord] = []
        self._cached_model: Optional[ModelDef] = None
        self._cached_index: Optional[ModelIndex] = None
        self.Class = self.make_root("Class", RecordKind.CLASS)
        self.Enum = self.make_root("Enum", RecordKind.ENUM)
        self.config = config
        self._T = ExternalTypeLookup(package)

    def get_safe_ident(self) -> str:
        return self.package.replace(".", "_")

    def make_root(self, name: str, kind: RecordKind) -> type:
        return DslMeta(
            name,
            (),
            {
                DslAttr.ROOT: True,
                DslAttr.MODEL: self,
                DslAttr.KIND: kind,
                DslInjected.MODULE.value: __name__,
                DslInjected.QUALNAME.value: f"{self.package}.{name}",
            },
        )

    def register(self, raw: RawRecord) -> None:
        self._raws.append(raw)
        self._cached_model = None
        self._cached_index = None

    @property
    def This(self) -> Expr:
        return this_expr()

    def Iter(self, name: str) -> Expr:
        """
        Access to the bound iteration variable in expression. Operations like `type_case`, `op_map` etc.
        have an argument to the specify the variable -- `Iter("<varname>")` is used to access the value.
        """
        return var_expr(name)

    @frontend_entry
    def EField(
        self,
        value: int | enum.auto = enum.auto(),
        doc: str = "",
        config: EnumFieldConfig = EnumFieldConfig(),
    ) -> Any:
        return EnumFieldSpec(
            doc=doc,
            value=value,
            config=config,
            loc=current_loc(),
        )

    @frontend_entry
    def Field(
        self,
        doc: str = "",
        default: Any = NO_DEFAULT,
        check: Optional[Expr] = None,
        message: Optional[Expr | str] = None,
        config: FieldConfig = FieldConfig(),
        *,
        isVariant: bool = False,
        kind: Any = None,
        # Use `Any` to make type checkers work
    ) -> Any:

        if isVariant:
            assert kind is not None, "Variant field must specify the kind enum"

        match message:
            case None if check is not None:
                raise ValueError(
                    "Empty message with non-empty check, error message is mandatory"
                )

            case None:
                conv_message = None

            case str():
                conv_message = Expr(to_node(message))

            case Expr():
                conv_message = message

            case _:
                raise TypeError(f"Unexpected message type: {type(message)}")

        return FieldSpec(
            doc=doc,
            default=default,
            check=check,
            message=conv_message,
            loc=current_loc(),
            config=config,
            is_variant=isVariant,
            kind=kind,
        )

    @frontend_entry
    def Method(
        self, config: MethodConfig = MethodConfig()
    ) -> Callable[[Any], MethodWrapper]:
        loc = current_loc()

        def wrap(func: Any) -> MethodWrapper:
            return MethodWrapper(func=func, backend=config, loc=loc)

        return wrap

    def finalize(self, log_config: IndentedConfigInit = None) -> ModelDef:
        """
        Verify structural elements of the model and return untyped model
        definition. To get the typed definition use `type_check()` method.
        """
        if self._cached_model is None:
            self._cached_model = ModelFinalizer(
                self.package,
                self._raws,
                self.table,
                config=self.config,
                log_config=log_config or self,
            ).finalize()

            assert self.config == self._cached_model.config, (
                f"{self.package} {self.config} {self._cached_model.config}"
            )

            self._cached_index = ModelIndex(self._cached_model)

        return self._cached_model

    def get_index(self, log_config: IndentedConfigInit = None) -> ModelIndex:
        self.finalize(log_config=log_config)
        assert self._cached_index is not None
        return self._cached_index

    def type_check_diagnostics(
        self,
        capture_databases: bool = False,
        log_config: IndentedConfigInit = None,
    ) -> TypeDiagResult:
        output = run_type_check(
            self.get_index(log_config),
            self.table,
            capture_databases=capture_databases,
        )

        return TypeDiagResult(
            diagnostics=build_diagnostics(
                self.get_index(log_config=log_config), self.table, output
            ),
            type_check=output,
        )

    def type_check(
        self,
        log_config: IndentedConfigInit = None,
        capture_databases: bool = False,
        raise_on_type_error: bool = True,
    ) -> TypeDiagResult:
        """Raises `DslTypeError` with one diagnostic per root cause when any check expression is ill-typed."""
        with ExceptionContextNote(f"Running check on the {self.package}"):
            diagnostics = self.type_check_diagnostics(
                capture_databases=capture_databases,
                log_config=log_config,
            )

        # Path("/tmp/debug.dl").write_text(render_program(diagnostics.type_check.program))

        if diagnostics.diagnostics and raise_on_type_error:
            raise DslTypeError(self.package, diagnostics.diagnostics)

        # Path("/tmp/type_check.txt").write_text(
        #     render_rich(model_tree_repr(diagnostics.type_check.model))
        # )

        return diagnostics

    def get_typed(self, log_config: IndentedConfigInit = None) -> ModelDef:
        """
        Run type check for the model and return a fully resolved type-checked model.
        This method is the main entry point to access the result of the model DSL
        definition.
        """
        return self.type_check(log_config=log_config).type_check.model

    def to_dict(self) -> Dict[str, Any]:
        return self.finalize().model_dump(mode="json")

    def type_of(self, target: Any) -> TypeRef:
        """
        Model type of a declaration class or of any annotation-like type expression.

        This function returns a static type of the expression or unwraps the stored
        static type from the `DynT` (e.g. from op_walk). It does not provide dynamic
        sub-typing support. So if the `type_case()` has a type pattern matching the
        base class, the binding will have `type_of()` for the base class, it will
        not evaluate to the actual runtime clas of the derived.
        """
        index = self.get_index()
        lookup = NameLookup()
        for rec in index.model.records:
            lookup.add(rec.qname.qname)

        for enum_def in index.model.enums:
            lookup.add(enum_def.qname.qname)

        return AnnotationResolver(lookup, self.package).resolve(target)

    def decode(self, target: Any, data: Any) -> Value:
        return decode_json(self.get_index(), self.type_of(target), data)

    def encode(self, target: Any, value: Value) -> Any:
        return encode_json(self.get_index(), self.type_of(target), value)

    def validate(self, target: Any, value: Value) -> List[CheckFailure]:
        return validate(self.get_index(), self.table, self.type_of(target), value)

    def generate(
        self,
        target: Any,
        config: GenConfig = GenConfig(),
        type_overrides: Optional[Dict[Any, GeneratorFunc]] = None,
        field_overrides: Optional[Dict[Tuple[Any, str], GeneratorFunc]] = None,
    ) -> Value:
        """Random value satisfying every error-level check, with user generators for external types and chosen fields."""
        overrides = GenOverrides()
        for key, func in (type_overrides or {}).items():
            overrides.types[self.type_of(key)] = func
        for (owner, fname), func in (field_overrides or {}).items():
            t = self.type_of(owner)
            if (
                not isinstance(t, ExternalT)
                or t.package != self.get_index().model.package
                or self.get_index().field(t.qname, fname) is None
            ):
                known = (
                    ", ".join(f.name for f in self.get_index().effective_fields(t.qname))
                    if isinstance(t, ExternalT)
                    and t.package == self.get_index().model.package
                    else "(not a record)"
                )
                raise KeyError(
                    f"Field override ({owner!r}, {fname!r}) does not name a record field, fields of that record: {known}"
                )
            overrides.fields[(t.qname, fname)] = func
        return generate_value(
            self.get_index(), self.table, self.type_of(target), config, overrides
        )

    def reduce(
        self,
        target: Any,
        value: Value,
        predicate: Predicate,
        config: ReduceConfig = ReduceConfig(),
    ) -> ReductionResult:
        """Smallest value found that is still valid for the model and still accepted by the predicate."""
        return reduce_value(
            self.get_index(), self.table, self.type_of(target), value, predicate, config
        )


@beartype
def get_dsl_model(
    package: str = "",
    operators: Optional[Sequence[Operator]] = None,
    config: ModelConfig = ModelConfig(),
) -> DslModel:
    """New model for the package; types of other packages are referenced through `model._T[...]`."""
    return DslModel(package=package, operators=operators, config=config)
