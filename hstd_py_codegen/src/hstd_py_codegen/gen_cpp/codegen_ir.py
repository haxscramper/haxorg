import itertools
from collections import defaultdict
from dataclasses import dataclass, field
from enum import Enum
from pathlib import Path
from textwrap import indent

from beartype import beartype
from beartype.typing import (
    Any,
    Callable,
    Dict,
    List,
    Literal,
    Optional,
    Sequence,
    Set,
    Tuple,
    Union,
    cast,
)
from hstd_py_lib.algorithm import iterate_object_tree
from hstd_py_text_layout.base.wrap import BlockId
from pydantic import AliasChoices, BaseModel, Field

DEBUG_TYPE_ORIGIN = False
DEBUG_TYPE_META = False


class QualTypeKind(str, Enum):
    "Type of the fully qualified kind"

    RegularType = "RegularType"
    "Built-in or user-defined type for struct, class, union, enum"
    FunctionPtr = "FunctionPtr"
    "Pointer to function"
    Array = "Array"
    "Constant or dynamic array type. The array parameters are stored in `Params` field"
    TypeExpr = "TypeExpr"
    "Compile-time literal in template parameters"

    def __rich_repr__(self) -> Any:
        yield self.name


class ReferenceKind(str, Enum):
    NotRef = "NotRef"
    LValue = "LValue"
    RValue = "RValue"

    def __rich_repr__(self) -> Any:
        yield self.name

    def __repr__(self) -> str:
        return self.name


@beartype
class QualType(BaseModel, extra="forbid"):
    """
    Recursive structure representing a fully qualified type name for named types,
    or more complex variants like function signature etc.
    """

    Name: str = ""
    Params: List["QualType"] = Field(default_factory=list)
    """
    List of template type parameters for the type. Depending on the type kind
    the parameters stored might be explicit template type parameters for the
    custom structure, or they might be used to store parameters for the array
    type.
    """
    Spaces: List["QualType"] = Field(default_factory=list)
    "List of parent namespaces"
    IsNamespace: bool = False
    "Whether the entry itself is a namespace or a type"

    IsConst: bool = False
    "Does type have a const annotation?"
    PtrCount: int = 0
    "How many pointer indirection annotations is on the type"
    RefKind: ReferenceKind = ReferenceKind.NotRef
    "is this type a L-Value/R-Value reference?"
    DbgOrigin: str = Field(default="", exclude=True)
    "Extra field to put debug information about the type origin"
    IsBuiltin: bool = Field(default=False)
    "Whether the qualified type represents a built-in one"
    IsGlobalNamespace: bool = Field(default=False)
    "Prefix the type with leading `::` to refer to the global namespace"
    IsPackExpansion: bool = Field(default=False)
    "Is this type an expansion of variadic template type parameter"

    Expr: Optional[str] = None
    "Expression text for the literal value"
    Kind: QualTypeKind = QualTypeKind.RegularType
    "Kind of the qualified type"

    IsTemplateTypeParam: bool = False
    "Type refers to the template type parameter for the struct/function"

    IsTemplateInjectedType: bool = False
    "Type refers to the type injected by the template parametr `T::nested` -- the nested is injected"

    OriginalSubstitutedTemplate: Optional["QualType"] = None
    """
    Original template type parameter that was replaced by a newly substituted type.
    This field is populated during the template type instantiation to avoid information
    loss during substitution.
    """

    @beartype
    class Function(BaseModel, extra="forbid"):
        "Pointer to function signature"

        ReturnType: "QualType"
        "Type of the function return type"
        Args: List["QualType"]
        "Types of the function arguments"
        Class: Optional["QualType"] = None
        "Type of the method's class"
        IsConst: bool = False
        "For const methods"

    Func: Optional[Function] = None
    "Typed representation of the pointer-to-function type"

    Meta: Dict[str, Any] = Field(default={})
    "Extra qualified type metadata"

    VerticalParamList: bool = Field(default=False, exclude=True)
    "Generate the qual type source by vertically stacking params (only relevant for codegen)"

    def __post_init__(self):
        assert "::" not in self.Name, (
            "Qual type name cannot contain separators, "
            "construct the namespaced name, or use parse_qual_type"
        )

    @beartype
    def copy_update(self, **kwargs: Any) -> "QualType":
        current_data = {
            field_name: getattr(self, field_name)
            for field_name in type(self).model_fields
        }

        current_data.update(kwargs)
        return self.__class__(**current_data)

    def par0(self) -> "QualType":
        if 0 < len(self.Params):
            return self.Params[0]

        else:
            raise IndexError("Type does not have parameters")

    def par1(self) -> "QualType":
        if 1 < len(self.Params):
            return self.Params[1]

        else:
            raise IndexError(f"Type has {len(self.Params)} parameters")

    def parLen(self) -> int:
        return len(self.Params)

    def test(self, met: str) -> bool:
        return bool(self.Meta.get(met, False))

    def isOrgType(self) -> bool:
        return self.Meta.get("isOrgType", False)

    @staticmethod
    def ForNamespace(space: Sequence[str], headIsSpace: bool = True) -> "QualType":
        """
        Create qualified namespace from flat sequence of the type names.
        """
        return QualType(
            Name=space[-1],
            IsNamespace=headIsSpace,
            Spaces=[QualType(Name=s, IsNamespace=True) for s in space[:-1]],
        )

    @staticmethod
    def ForSpace(name: str, **args: Any) -> "QualType":
        return QualType(Name=name, IsNamespace=True, **args)

    @staticmethod
    def ForName(name: str, **args: Any) -> "QualType":
        return QualType(Name=name, **args)

    @staticmethod
    def ForExpr(expr: str, **args: Any) -> "QualType":
        return QualType(Expr=expr, Kind=QualTypeKind.TypeExpr, **args)

    @staticmethod
    def ForFunction(
        ReturnType: "QualType", Args: list["QualType"], **args: Any
    ) -> "QualType":
        return QualType(
            Func=QualType.Function(
                ReturnType=ReturnType,
                Args=Args,
            ),
            Kind=QualTypeKind.FunctionPtr,
            **args,
        )

    def flatten(self) -> "QualType":
        return self.copy_update(Spaces=self.flatQualScope())

    def withDbgOrigin(self, msg: str) -> "QualType":
        return self.copy_update(DbgOrigin=self.DbgOrigin + msg)

    def asConstRef(self) -> "QualType":
        return self.copy_update(IsConst=True, RefKind=ReferenceKind.LValue)

    def asConstPtr(self) -> "QualType":
        return self.copy_update(IsConst=True, PtrCount=1)

    def asRef(self) -> "QualType":
        return self.copy_update(IsConst=False, RefKind=ReferenceKind.LValue)

    def flatQualScope(self) -> List["QualType"]:
        "Flatten fully qualified name for the type"

        def aux(it: QualType) -> List[QualType]:
            return list(itertools.chain(*(aux(s) for s in it.Spaces))) + [
                it.withoutAllScopeQualifiers()
            ]

        return list(itertools.chain(*(aux(s) for s in self.Spaces)))

    def flatQualFullName(self) -> List["QualType"]:
        return self.flatQualScope() + [self.withoutAllScopeQualifiers()]

    def flatQualNameNoNamespace(self) -> List["QualType"]:
        "Return qualified name for the type, dropping all namespace parents (but leaving non-namespaces)"
        return [it for it in self.flatQualScope() if not it.IsNamespace]

    def asPtr(self, ptrCount: int = 1) -> "QualType":
        return self.copy_update(PtrCount=ptrCount)

    def withGlobalSpace(self) -> "QualType":
        return self.copy_update(IsGlobalNamespace=True)

    def flatSpaceNames(self) -> List[str]:
        "Get flat list of names for fully qualified type"

        def aux(Typ: QualType) -> List[str]:
            res: List[str] = []
            for S in Typ.Spaces:
                res += aux(S)

            res += [Typ.Name]
            return res

        return list(itertools.chain(*[aux(S) for S in self.Spaces]))

    def flatQualNameSegmented(self) -> tuple[tuple[str, ...], tuple[str, ...]]:
        """
        Segment qualified type name into parts, startin with the namespaces and then
        The flat part of the name.
        """
        import more_itertools

        spaces_t, parent_class_t = more_itertools.before_and_after(
            lambda t: t.IsNamespace, self.Spaces
        )
        spaces = tuple(t.Name for t in spaces_t)
        parent_class = tuple(t.Name for t in parent_class_t)

        return spaces, parent_class

    def flatQualName(self) -> List[str]:
        return self.flatSpaceNames() + [self.Name]

    def flatQualNameWithParams(self) -> List:
        """
        Generate recursively nested list of the type names for spaces and parameters:

        ```
        std::optional<T> -> ["std", "optional", ["T"]]
        std::unordered_map<int, std::map<int, char>> -> ["std", "unordered", [["int"], ["std", "map", [["int"], ["char"]]]]
        ```
        """
        return self.flatQualName() + [[P.flatQualNameWithParams()] for P in self.Params]

    def flatQualNameNoTemplateParams(self) -> tuple[str, ...]:
        """
        Generate flat tuple of strings for type that will include the template type parameters if they
        are already substituted, but exclude the placeholder parameters.
        """
        result = list()

        def aux(it: QualType):
            if not it.IsTemplateTypeParam:
                result.append(it.Name)

        self.visit_recursive(aux)

        return tuple(result)

    @beartype
    def getTemplateParameters(self) -> List["QualType"]:
        found = list()

        def aux(Type: QualType):
            nonlocal found
            if Type.IsTemplateTypeParam:
                found.append(Type)

        self.visit_recursive(aux)

        return found

    def asSpaceFor(self, other: "QualType") -> "QualType":
        "Use the current type as a wrapper space for other type"
        return other.copy_update(
            Spaces=self.Spaces
            + [
                self.copy_update(
                    Spaces=[],
                    IsGlobalNamespace=False,
                )
            ],
            IsGlobalNamespace=self.IsGlobalNamespace,
        )

    def withSpaces(self, other: Sequence[Union["QualType", str]]) -> "QualType":
        "Replace the spaces with the new list"
        return self.copy_update(
            Spaces=[t if isinstance(t, QualType) else QualType.ForName(t) for t in other],
            IsGlobalNamespace=self.IsGlobalNamespace,
        )

    def withTemplateParams(self, Params: List["QualType"]) -> "QualType":
        return self.copy_update(Params=Params)

    def withWrapperType(self, name: Union[str, "QualType"]) -> "QualType":
        if isinstance(name, str):
            return QualType(Name=name, Params=[self])

        else:
            return name.copy_update(Params=[self])

    def withExtraSpace(self, name: Union["QualType", str]) -> "QualType":
        "Return copy with prepended space"
        flat = self.flatten()
        added: QualType = QualType(Name=name) if isinstance(name, str) else name
        assert isinstance(added, QualType), type(added)
        return flat.copy_update(Spaces=[added] + flat.Spaces)

    def withoutCVRef(self) -> "QualType":
        return self.copy_update(
            IsConst=False,
            RefKind=ReferenceKind.NotRef,
        )

    def withoutCVRefRec(self) -> "QualType":
        "Recursively remove all CV-qualifiers from the qualified type"
        base_override = dict(
            IsConst=False,
            RefKind=ReferenceKind.NotRef,
            PtrCount=0,
            IsNamespace=False,
            Meta=dict(),
        )

        match self.Kind:
            case QualTypeKind.RegularType | QualTypeKind.Array:
                return self.copy_update(
                    Spaces=[S.withoutCVRefRec() for S in self.Spaces],
                    Params=[P.withoutCVRefRec() for P in self.Params],
                    **base_override,
                )

            case QualTypeKind.FunctionPtr:
                assert self.Func
                return self.copy_update(
                    func=QualType.Function(
                        ReturnType=self.Func.ReturnType.withoutCVRef(),
                        Args=[A.withoutCVRefRec() for A in self.Func.Args],
                        IsConst=False,
                        Class=self.Func.Class.withoutCVRefRec()
                        if self.Func.Class
                        else None,
                    ),
                    **base_override,
                )

            case QualTypeKind.TypeExpr:
                return self.model_copy()

    def withoutSpace(self, name: str) -> "QualType":
        "Return the type excluding all the spaces with the provided `name`"
        flat = self.flatten()
        return flat.copy_update(Spaces=[S for S in flat.Spaces if S.Name != name])

    def withoutAllScopeQualifiers(self) -> "QualType":
        "Return the type with no parent spaces"
        return self.copy_update(Spaces=[])

    def withChangedSpace(self, name: Union["QualType", str]) -> "QualType":
        """Change the namespace of the qualified type from the current list to the [name]
        Resulting type will have only [name] as the space"""
        added: QualType = QualType(Name=name) if isinstance(name, str) else name
        assert isinstance(added, QualType), type(added)
        return self.flatten().copy_update(Spaces=[added])

    def isArray(self) -> bool:
        return self.Kind == QualTypeKind.Array

    def isFunction(self) -> bool:
        return self.Kind == QualTypeKind.FunctionPtr

    def isPrimitive(self) -> bool:
        return self.IsBuiltin or self.Name in [
            "size_t",
            "uint32_t",
            "uint16_t",
            "int32_t",
            "int64_t",
            "uint64_t",
        ]

    def flat_repr_flatten(self, with_modifiers: bool = True) -> Any:
        ## NOTE: Used for hashing, order of append is important, it must match the actual representation,
        ## otherwise namespace nesting might throw off the hashing results, and make `[org::[sem::[Id]]]`
        ## not match with the type `[org::sem::[Id]]` because of how namespaces are walked.
        result = []

        def aux(T: QualType) -> None:
            for S in T.Spaces:
                aux(S)

            for P in T.Params:
                aux(P)

            if with_modifiers:
                result.append(
                    (
                        T.Name,
                        T.IsConst,
                        T.PtrCount,
                        T.RefKind,
                    )
                )

            else:
                result.append((T.Name,))  # type: ignore[arg-type]

        aux(self)
        return tuple(result)

    def get_recursive_uses(self) -> List["QualType"]:
        result: List[QualType] = []
        match self.Kind:
            case QualTypeKind.RegularType:
                result.append(self)
                for p in self.Params:
                    result.extend(p.get_recursive_uses())

            case QualTypeKind.FunctionPtr:
                assert self.Func
                for arg in self.Func.Args:
                    result.extend(arg.get_recursive_uses())

            case QualTypeKind.Array:
                for p in self.Params:
                    result.extend(p.get_recursive_uses())

            case QualTypeKind.TypeExpr:
                pass

            case _:
                assert False, self.Kind

        return result

    def visit_recursive(self, callback: Callable[["QualType"], None]) -> None:

        def aux(Type: QualType):
            match Type.Kind:
                case QualTypeKind.RegularType | QualTypeKind.Array:
                    list(map(aux, Type.Spaces))
                    callback(Type)
                    list(map(aux, Type.Params))

                case QualTypeKind.FunctionPtr:
                    assert Type.Func
                    callback(Type)
                    list(map(aux, Type.Func.Args))
                    if Type.Func.Class:
                        aux(Type.Func.Class)

                    aux(Type.Func.ReturnType)

        aux(self)

    def qual_hash(self) -> int:
        return hash(self.flat_repr_flatten(with_modifiers=False))

    def __hash__(self) -> int:
        return hash(self.flat_repr_flatten())

    def __repr__(self) -> str:
        return self.format()

    def __str__(self) -> str:
        return self.format()

    def format_native(
        self,
        with_cvref: bool = True,
        max_depth: Optional[int] = None,
        max_params: Optional[int] = None,
        max_param_size: Optional[int] = None,
    ) -> str:

        def aux(Typ: QualType, depth: int) -> str:
            if max_depth and max_depth < depth:
                return ""

            if with_cvref:
                cvref = "{const}{ptr}{ref}".format(
                    const=" const" if Typ.IsConst else "",
                    ptr=("*" * Typ.PtrCount),
                    ref={
                        ReferenceKind.LValue: "&",
                        ReferenceKind.RValue: "&&",
                        ReferenceKind.NotRef: "",
                    }[Typ.RefKind],
                )
            else:
                cvref = ""

            spaces = "".join([f"{aux(S, depth=depth + 1)}::" for S in Typ.Spaces])

            match Typ.Kind:
                case QualTypeKind.FunctionPtr:
                    assert Typ.Func
                    result = "{result}({args})(*)".format(
                        result=aux(
                            Typ.Func.ReturnType or QualType.ForName("void"),
                            depth=depth + 1,
                        ),
                        args=", ".join([aux(T, depth=depth + 1) for T in Typ.Func.Args]),
                    )

                case QualTypeKind.Array:
                    result = "{first}[{expr}]{cvref}".format(
                        first=aux(Typ.Params[0], depth=depth + 1),
                        expr=aux(Typ.Params[1], depth=depth + 1)
                        if 1 < len(Typ.Params)
                        else "",
                        cvref=cvref,
                    )

                case QualTypeKind.RegularType:
                    if max_params:
                        params_list = Typ.Params[: min(len(Typ.Params), max_params)]

                    else:
                        params_list = Typ.Params

                    params_format = [aux(T, depth=depth + 1) for T in params_list]
                    if max_param_size:
                        params_format = [
                            p[: min(len(p), max_param_size)] for p in params_format
                        ]

                    result = "{spaces}{name}{args}{cvref}".format(
                        name=Typ.Name or "?",
                        args="<{}>".format(", ".join(params_format))
                        if params_format
                        else "",
                        cvref=cvref,
                        spaces=spaces,
                    )

                case QualTypeKind.TypeExpr:
                    result = f"{Typ.Expr}"

                case _:
                    assert False, Typ.Kind

            return result

        return aux(self, depth=0)

    def format(
        self,
        dbgOrigin: bool = DEBUG_TYPE_ORIGIN,
        native: bool = True,
        with_meta: bool = DEBUG_TYPE_META,
    ) -> str:

        def aux(Typ: QualType) -> str:
            cvref = "{const}{ptr}{ref}".format(
                const=" const" if Typ.IsConst else "",
                ptr=("*" * Typ.PtrCount),
                ref={
                    ReferenceKind.LValue: "&",
                    ReferenceKind.RValue: "&&",
                    ReferenceKind.NotRef: "",
                }[Typ.RefKind],
            )

            origin = f" FROM:{Typ.DbgOrigin}" if (dbgOrigin and Typ.DbgOrigin) else ""

            def is_empty(value: Any) -> bool:
                from pydantic import BaseModel

                match value:
                    case BaseModel():
                        return (
                            self.model_dump(
                                exclude_defaults=True,
                                exclude_computed_fields=True,
                            )
                            == {}
                        )

                    case _:
                        return not bool(value)

            meta = (
                f"{ ({k: v for k, v in Typ.Meta.items() if not is_empty(v)}) }"
                if with_meta
                and Typ.Meta
                and any(not is_empty(v) for v in Typ.Meta.values())
                else ""
            )

            spaces = "".join([f"{aux(S)}::" for S in Typ.Spaces])

            match Typ.Kind:
                case QualTypeKind.FunctionPtr:
                    assert Typ.Func
                    assert Typ.Func.ReturnType, "Missing return type for function pointer"
                    if native:
                        result = "{origin}(*)({args}){meta}".format(
                            origin=aux(Typ.Func.ReturnType),
                            args=", ".join([aux(T) for T in Typ.Func.Args]),
                            meta=meta,
                        )
                    else:
                        result = "{spaces}FUNC:{origin}({args}){meta}".format(
                            spaces=spaces,
                            origin=aux(Typ.Func.ReturnType),
                            args=", ".join([aux(T) for T in Typ.Func.Args]),
                            meta=meta,
                        )

                case QualTypeKind.Array:
                    result = "{spaces}ARR:{first}[{expr}]{cvref}{origin}{meta}".format(
                        first=aux(Typ.Params[0]),
                        expr=aux(Typ.Params[1]) if 1 < len(Typ.Params) else "",
                        cvref=cvref,
                        origin=origin,
                        spaces=spaces,
                        meta=meta,
                    )

                case QualTypeKind.RegularType:
                    body = "{name}{args}{cvref}{origin}{meta}".format(
                        name=Typ.Name or "?",
                        args="<{}>".format(", ".join([aux(T) for T in Typ.Params]))
                        if Typ.Params
                        else "",
                        cvref=cvref,
                        origin=origin,
                        meta=meta,
                    )

                    if native:
                        result = f"{spaces}{body}"

                    else:
                        result = "{spaces}REC:({body})".format(
                            body=body,
                            spaces=spaces,
                        )

                case QualTypeKind.TypeExpr:
                    result = f"[E:{Typ.Expr}]{meta}"

                case _:
                    assert False, Typ.Kind

            if native:
                return result

            else:
                return "{" + result + "}"

        return aux(self)

    def asNamespace(self, is_namespace: bool = True) -> "QualType":
        self.IsNamespace = is_namespace
        return self

    def withVerticalParams(self, params: bool = True) -> "QualType":
        self.VerticalParamList = params
        return self

    @classmethod
    def from_name(cls, name: str) -> "QualType":
        return cls(Name=name)

    @classmethod
    def from_name_and_parameters(
        cls, name: str, parameters: List["QualType"]
    ) -> "QualType":
        return cls(Name=name, Params=parameters)

    @classmethod
    def from_spaces_and_name(cls, spaces: List[str], name: str) -> "QualType":
        return cls(Name=name, Spaces=[cls.from_name(space) for space in spaces])


class TemplateParamKind(str, Enum):
    Type = "Type"
    NonType = "NonType"
    Template = "Template"

    def __str__(self) -> str:
        return self.name

    def __repr__(self) -> str:
        return self.name


@beartype
@dataclass
class GenTuTemplateTypename:
    """
    Template parameter description for:
    - type parameters: `typename T`, `class T`
    - non-type parameters: `int N`, `auto V`
    - template-template parameters:
      `template <typename> typename TT`

    The declaration name is stored in `TypeExpr.Name`. For unnamed parameters
    the name may be empty.
    """

    Kind: TemplateParamKind = TemplateParamKind.Type
    TypeExpr: QualType = field(default_factory=QualType)
    "Name/definition of the template type, `typename N` -- this field will hold `N`"
    Variadic: bool = False
    "Whether template type parameter was declared as variadic"
    Concept: Optional[QualType] = None
    "Constraining concept for the template type"
    Default: Optional[QualType] = None
    "Default type for the parameter"
    TemplateParams: Optional["GenTuTemplateParams"] = None
    "Template template parameters, `template <typename, typename> ..."
    NonTypeConstraint: Optional[QualType] = None
    "Type constraint for non-type template parameters `<int N>` -- this field will hold `int`"

    def hasName(self) -> bool:
        return bool(self.TypeExpr.Name)

    def getName(self) -> str:
        """
        Return the declared parameter name.

        Raises:
            ValueError: if the parameter is unnamed.
        """
        if not self.TypeExpr.Name:
            raise ValueError("Template parameter does not have a declared name")
        return self.TypeExpr.Name


@beartype
@dataclass
class GenTuTemplateGroup:
    "Single `template <...>` group"

    Params: List[GenTuTemplateTypename] = field(default_factory=list)


@beartype
@dataclass
class GenTuTemplateParams:
    """
    Stacked template parameter lists.

    Most ordinary templates use a single stack. Nested stacks are preserved
    because the existing IR already models template parameter lists this way.

    Template params stores a full list of stacks, to correctly represent the

    ```
    template <typename A>
    template <typename B>
    ```

    The reflection-based processing of entries will return one stack.
    """

    Stacks: List[GenTuTemplateGroup] = field(default_factory=list)
    "Vertical stack of template type parameters for type/function"

    @staticmethod
    def FinalSpecialization() -> "GenTuTemplateParams":
        "Create a template type parameter with one empty stack"
        return GenTuTemplateParams(Stacks=[GenTuTemplateGroup()])

    @staticmethod
    def FromTypeList(Params: List[QualType]) -> "GenTuTemplateParams":
        """
        Create a template parameter list from qualified type declarations.
        Every entry becomes a type parameter.
        """
        return GenTuTemplateParams(
            Stacks=[
                GenTuTemplateGroup(
                    Params=[
                        GenTuTemplateTypename(
                            Kind=TemplateParamKind.Type,
                            TypeExpr=QualType(
                                Name=p.Name,
                                IsTemplateTypeParam=True,
                            ),
                        )
                        for p in Params
                    ]
                )
            ]
        )

    @staticmethod
    def FromTypeNameList(Params: List[str]) -> "GenTuTemplateParams":
        """
        Create a template parameter list from template parameter names.
        """
        return GenTuTemplateParams(
            Stacks=[
                GenTuTemplateGroup(
                    Params=[
                        GenTuTemplateTypename(
                            Kind=TemplateParamKind.Type,
                            TypeExpr=QualType(Name=p, IsTemplateTypeParam=True),
                        )
                        for p in Params
                    ]
                )
            ]
        )


class StorageClass(Enum):
    None_ = 0
    Static = 1


@beartype
@dataclass
class GenTuParam:
    name: str


@beartype
class GenTuBackendPythonParams(BaseModel, extra="forbid"):
    "Extra parameters for python backend"

    holder_type: Optional[Literal["shared", "unique"]] = Field(
        alias="holder-type",
        default=None,
        description="Which holder type to use for python backend",
    )


@beartype
class GenTuBackendWasmParams(BaseModel, extra="forbid"):
    "Extra parameters for WASM backend"

    holder_type: Optional[Literal["shared", "unique"] | str | QualType] = Field(
        alias="holder-type",
        default=None,
        description="Which type to use as a holder type for WASM",
    )


@beartype
class GenTuBackendCParams(BaseModel, extra="forbid"):
    "Extra parameters for C backend"

    holder_type: Optional[Literal["shared"] | str | QualType] = Field(
        alias="holder-type",
        default=None,
        description="Which type to use as a holder type for C",
    )

    instantiation_mode: Optional[
        Literal["each-specialization"] | Literal["void-handle"]
    ] = Field(
        alias=AliasChoices(  # type: ignore
            "instantiation_mode",
            "instantiation-mode",
        ),
        default=None,
        description="How template records are handled. "
        "`each-specialization` would create a separate structure for each instantiation of the template. "
        "`void-handle` will create a proxy type with all original templates replaced with the ptr holder. ",
    )

    value_template_parameters: Optional[List[str]] = Field(
        default=None,
        description="Which template type parameters refer to the value stored in the structure",
        alias=AliasChoices(  # type: ignore
            "value_template_parameters",
            "value-template-parameters",
        ),
    )

    pointer_through_lambda: bool = Field(
        default=False,
        description="Use proxy lambda to call the method",
        alias=AliasChoices(  # type: ignore
            "pointer_through_lambda",
            "pointer-through-lambda",
        ),
    )


@beartype
class GenTuBackendParams(BaseModel, extra="forbid"):
    """
    Optional parameters for the backend generation config.
    `[[refl]]` string parameter is parsed into JSON and this
    class describes the allowed schema for this JSON.
    """

    python: GenTuBackendPythonParams = Field(
        default_factory=GenTuBackendPythonParams,
        description="Additional wrapper options for python backend",
    )
    wasm: GenTuBackendWasmParams = Field(
        default_factory=GenTuBackendWasmParams,
        description="Additional wrapper options for WASM backend",
    )
    c: GenTuBackendCParams = Field(
        default_factory=GenTuBackendCParams,
        description="Additional wrapper options for C backend",
    )
    target_backends: List[str] = Field(  # type: ignore
        default_factory=list,
        description="Which backends should generate wrappers for the entry?",
        alias=AliasChoices(  # type: ignore
            "target_backends", "target-backends"
        ),
    )


@beartype
class GenTuTypeApiTraits(BaseModel, extra="forbid"):
    has_begin_end_iteration: bool = Field(
        alias=AliasChoices(  # type: ignore
            "has-begin-end-iteration",
            "has_begin_end_iteration",
        ),
        default=False,
        description="Type provides `begin()` and `end()` method to construct iterator pair",
    )

    is_org_ast_value: bool = Field(
        default=False,
    )


@beartype
class GenTuFunctionApiTraits(BaseModel, extra="forbid"):
    is_get_item: bool = Field(
        alias=AliasChoices(  # type: ignore
            "is-getitem",
            "is_getitem",
        ),
        default=False,
        description="This method can provide __getitem__ implementation",
    )


@beartype
class GenTuReflParams(BaseModel, extra="forbid"):
    default_constructor: bool = Field(
        default=True,
        alias=AliasChoices(  # type: ignore
            "default-constructor",
            "default_constructor",
        ),
    )

    wrapper_name: Optional[str] = Field(
        default=None,
        alias=AliasChoices(  # type: ignore
            "wrapper-name",
            "wrapper_name",
        ),
    )

    wrapper_has_params: bool = Field(
        default=True,
        alias=AliasChoices(  # type: ignore
            "wrapper-has-params",
            "wrapper_has_params",
        ),
    )

    unique_name: Optional[str] = Field(
        default=None,
        alias=AliasChoices(  # type: ignore
            "unique-name",
            "unique_name",
        ),
        description="Reflection entry name unique in the scope of the class/namespace -- for wrapper backends that don't support overloading",
    )

    backend: GenTuBackendParams = Field(default_factory=GenTuBackendParams)

    function_api: Optional[GenTuFunctionApiTraits] = Field(
        default=None,
        alias=AliasChoices(  # type: ignore
            "function-api",
            "function_api",
        ),
        description="Reflection entity has a function/method API",
    )

    type_api: Optional[GenTuTypeApiTraits] = Field(
        default=None,
        alias="type-api",
        description="Reflection entity has a type API",
    )

    expand_typedef: bool = Field(
        default=False,
        alias=AliasChoices(  # type: ignore
            "expand-typedef",
            "expand_typedef",
        ),
        description="Expand typedef to underlying type before exposing to the",
    )

    debug: Optional[str] = Field(
        default=None,
        description="Debug metadata",
    )

    def isAcceptedBackend(self, backend: str) -> bool:
        return (
            len(self.backend.target_backends) == 0
            or backend in self.backend.target_backends
        )


@beartype
@dataclass
class GenTuIdent:
    Type: QualType
    Name: str
    Value: Optional[Union[BlockId, str]] = None
    OriginName: Optional[str] = None


@beartype
@dataclass
class GenTuDoc:
    brief: str = ""
    full: str = ""


@beartype
@dataclass
class GenTuTypedef:
    "IR for typedef/using mapping"

    Name: QualType
    Base: QualType
    Original: Optional[Path] = None
    OriginName: Optional[str] = None
    ReflectionParams: GenTuReflParams = field(default_factory=lambda: GenTuReflParams())
    ExposeHeaderDeclaration: bool = True
    "When generating header source files, the structure would be exposed for public API"
    IsHeaderOnly: bool = True
    """
    If the typedef is encountered in the split source-header translation unit, don't
    duplicate it into the source, only put in header.
    """
    Is_PlainC: bool = False
    IsExposedForWrap: bool = True

    def __str__(self) -> str:
        return "GenTuTypedef({})".format(
            " ".join(
                [
                    f"Name={self.Name}",
                    f"Base={self.Base}",
                    f"Backend={self.ReflectionParams}",
                ]
            )
        )


@beartype
@dataclass
class GenTuEnumField:
    Name: str
    Doc: GenTuDoc
    Value: Optional[int] = None
    OriginName: Optional[str] = None


@beartype
@dataclass
class GenTuEnum:
    "IR for enum"

    Name: QualType
    Fields: List[GenTuEnumField]
    Doc: GenTuDoc = field(default_factory=lambda: GenTuDoc())
    Base: Optional[str] = "short int"
    IsForwardDecl: bool = False
    OriginalPath: Optional[Path] = None
    ReflectionParams: GenTuReflParams = field(default_factory=GenTuReflParams)
    OriginName: Optional[str] = None
    IsDescribedEnum: bool = False
    GenEnumDescription: bool = True
    "Generate boost descibe mapping for the enum"

    ExposeHeaderDeclaration: bool = True
    "When generating header source files, the enum would be exposed for public API"
    IsEnumClass: bool = True
    "C++ Enum class"
    Meta: dict[str, Any] = field(default_factory=dict)

    def __str__(self) -> str:
        return f"GenTuEnum({self.Name.format()})"

    def format(self, dbgOrigin: bool = False) -> str:
        return "enum " + self.Name.format(dbgOrigin=dbgOrigin)


@beartype
@dataclass
class GenTuAnnotation:
    "Any extra annotation on the entry"

    @beartype
    @dataclass
    class Freeform:
        "Fully free-form prefix for the annotation"

        Body: str | BlockId

    @beartype
    @dataclass
    class StandardAttribute:
        "Standard-compliant attribute syntax with `[[xyz]]`"

        Name: QualType
        "Qualified name of the attribute like `clang::abc`"
        Args: List[str | BlockId] = field(default_factory=list)

    @beartype
    @dataclass
    class CompilerSpecificAttribute:
        "Compiler-specific attribute annotation"

        DeclStart: str | BlockId
        "Start of the custom attribute syntax, `__attribute__((` -- without closing part"
        DeclEnd: str | BlockId
        "Closing part of the attribute syntax, `))` -- complementing the start"
        DeclName: str
        "First entry in the attribute syntax"
        Args: List[str | BlockId] = field(default_factory=list)
        "Optional list of additional attribute argument"

    Attribute: Freeform | StandardAttribute | CompilerSpecificAttribute


@beartype
@dataclass
class GenTuFunction:
    """
    Intermediate representation for the callable entry: function, lambda or method in the C++ code.
    Whether specific function entry is considered either of those depends on the parent context --
    if it is placed in class it is a method, if it is a toplevel it is a function etc.
    """

    Name: str = ""
    "Non-demangled function name as seen in the source file"
    ReturnType: QualType = field(default_factory=lambda: QualType(Name="void"))
    "Return type of the function. `None` means void, although `void` might be used explicitly"
    Doc: GenTuDoc = field(default_factory=lambda: GenTuDoc(""))
    "Documentation comment above the function"
    Params: Optional[GenTuTemplateParams] = field(default=None)
    "Function template parameters"
    Args: List[GenTuIdent] = field(default_factory=list)
    "Runtime function arguments"
    Body: Optional[Union[str, BlockId, list[BlockId]]] = None
    """
    Implementation body for the function -- might be set up for the codegen,
    is not set up by the reflection tool.
    """
    IsVirtual: bool = False
    "Whether method is marked as virtual in this specific declaration"
    IsConst: bool = False
    "Is method virtual"
    IsStatic: bool = False
    "Is class method static"
    IsPureVirtual: bool = False
    "Is class method pure virtual"
    IsOverride: bool = False
    "Does method override parent implementation"
    ParentClass: Optional["QualType"] = None
    """
    Optional specification for the parent struct -- might be set up by the codegen, is
    not set up by the reflection tool. The parent class must be explicitly set for the
    methods of the class.
    """
    OriginalPath: Optional[Path] = None
    "Path to the file where function was declared"
    Spaces: List[QualType] = field(default_factory=list)
    "Fully qualified namespace for the function declaration"
    IsExposedForWrap: bool = True
    "Whether function is exposed for the public wrap interface"
    OriginName: Optional[str] = None

    IsConstructor: bool = False
    "Is function a constructor"
    InitList: List[BlockId] = field(default_factory=list)
    "Init list for the constructor definition"
    Linkage: Optional[str] = None
    "Linkage annotation for the parsed/generated function"
    Annotations: List[GenTuAnnotation] = field(default_factory=list)
    "Additional annotation, attributes or prefixes for the function declaration"

    ReflectionParams: GenTuReflParams = field(default_factory=GenTuReflParams)
    "Additional reflection parameters for the function wrapping"

    ExposeHeaderDeclaration: bool = True
    """
    When generating header source files, the function would be exposed for public API.
    For methods the behavior is inherited from the parent structure
    """

    Meta: Dict[str, Any] = field(default_factory=dict)

    def get_full_qualified_name(self) -> QualType:
        "Get a single type with the fully qualified spaces and function name"
        if self.IsConstructor:
            assert self.ParentClass, f"Method {self.Name} is missing parent class"

        if self.ParentClass:
            return QualType(Name=self.Name, Spaces=self.Spaces + [self.ParentClass])

        else:
            return QualType(Name=self.Name, Spaces=self.Spaces)

    def get_function_type(self) -> QualType:
        "Get a qualified type for the function signature"
        return QualType(
            Func=QualType.Function(
                ReturnType=self.ReturnType,
                Args=[A.Type for A in self.Args],
                Class=None if self.IsStatic else self.ParentClass,
                IsConst=self.IsConst,
            ),
            Kind=QualTypeKind.FunctionPtr,
        )

    def format(self) -> str:
        "Format function representation as a string"
        assert self.ReturnType, "Missing function return type"
        return "function {}{}({}) -> {}".format(
            f"{self.ParentClass}::" if self.ParentClass else "",
            self.Name,
            ", ".join([Arg.Name + " " + Arg.Type.format() for Arg in self.Args]),
            self.ReturnType.format(),
        )

    def __str__(self) -> str:
        return self.format()


@beartype
@dataclass
class GenTuInclude:
    what: str
    isSystem: bool = True
    absolutePath: Optional[str] = None


@beartype
@dataclass
class GenTuPass:
    what: Union[str, BlockId]
    # FIXME: The "is header", "is only header", "is for both header and source,
    # only if generating split files" and other nonsense that I currently have
    # in a billion separate bool fields must be somehow moved to a single central
    # enum to handle all of this crap.
    IsHeader: Optional[bool] = None


@beartype
@dataclass
class GenTuField:
    "Single field in the structure"

    Type: Optional[QualType]
    "Type field, if specified"
    Name: str
    "Field name as seen in the source code"
    Doc: GenTuDoc = field(default_factory=lambda: GenTuDoc(""))
    Decl: Optional[Union["GenTuStruct", "GenTuEnum"]] = None
    Value: Optional[Union[str, BlockId]] = None
    IsConst: bool = False
    IsConstexpr: bool = False
    IsStatic: bool = False
    IsTypeDecl: bool = False
    IsExposedForWrap: bool = True
    IsExposedForDescribe: bool = True
    "Whether to include the field in the auto-generated BOOST_DESCRIBE_CLASS"
    ReflectionParams: GenTuReflParams = field(default_factory=GenTuReflParams)
    OriginName: Optional[str] = None
    Getter: Optional[str] = None
    Setter: Optional[str] = None
    Meta: dict[str, Any] = field(default_factory=dict)


@beartype
@dataclass
class GenTuStruct:
    """
    Intermediate representation of the C++ record
    """

    Name: QualType
    """
    Name of the structure declaration, excluding the template type parameters
    and explicit specialization parameters. To get a full name including
    un-substituted and explicitly specialized template type parameters use
    `declarationQualName` method.
    """
    Doc: GenTuDoc = field(default_factory=lambda: GenTuDoc(""))
    Fields: List[GenTuField] = field(default_factory=list)
    "Field directly in the structure"
    Methods: List[GenTuFunction] = field(default_factory=list)
    "List of methods directly in the structure"
    Bases: List[QualType] = field(default_factory=list)
    Nested: Sequence[
        Union[
            GenTuEnum,
            "GenTuStruct",
            "GenTuTypeGroup",
            GenTuTypedef,
            GenTuPass,
        ]
    ] = field(default_factory=list)
    "All extra elements in the class "
    IsForwardDecl: bool = False
    IsAbstract: bool = False
    HasName: bool = True
    OriginalPath: Optional[Path] = field(default=None)
    IsExposedForWrap: bool = True
    "Whether a structure should be mapped to the wrappers"
    GenDescribeMethods: bool = False
    "Include boost describe for the class methods"
    GenDescribeFields: bool = True
    "Include boost describe for the class fields"
    ReflectionParams: GenTuReflParams = field(default_factory=GenTuReflParams)
    "Extra reflection parameters for the code generation"
    IsExplicitInstantiation: bool = False
    "Whether the class is an explicit instantiation of the template"
    IsTemplateRecord: bool = False
    "The structure is a partially or fully specialized template type record"
    ExplicitTemplateParams: List[QualType] = field(default_factory=list)
    """
    Template parameters explicitly specified in the structure declaration.
    Note that IsExplicitInstantiation must also be set to codegen type
    specializations.

    Note 2: To create explicit specialization of the template struct like the one
    provided below it is necessary to fill the fields:

    - `ExplicitTemplateParams` -- for the list of template specialization parameters
    - `IsTemplateRecord` as True, `IsExplicitInstantiation` as True
    - `TemplateParams` -- for the list of parameters of the partial/final specialization.
      For `template <>` use `TemplateParams=GenTuTemplateParams.FinalSpecialization()`


    ```cpp
    template <>
    struct Something<P1> {};
    ```

    """
    OriginName: Optional[str] = None
    IsDescribedRecord: bool = False
    "For structs from reflection parser -- is there a boost describe annotation in code"
    TemplateParams: Optional[GenTuTemplateParams] = None
    "Template parameters for the structure"
    ExposeHeaderDeclaration: bool = True
    "When generating header source files, the structure would be exposed for public API"
    Meta: dict[str, Any] = field(default_factory=dict)

    def __str__(self) -> str:
        return "GenTuStruct({})".format(
            " ".join(
                [
                    f"{self.declarationQualName().format()}",
                    f"{self.declarationQualName().flatQualNameWithParams()}",
                    f"IsTemplateRecord={self.IsTemplateRecord}",
                    f"IsExplicitInstantiation={self.IsExplicitInstantiation}",
                    f"Backend={self.ReflectionParams}",
                ]
            )
        )

    def declarationQualName(self) -> QualType:
        if self.IsExplicitInstantiation:
            return self.Name.copy_update(Params=self.ExplicitTemplateParams)

        elif self.IsTemplateRecord:
            return self.Name.copy_update(Params=self.getTemplateParams())

        else:
            return self.Name

    def getTemplateParams(self) -> list[QualType]:
        result = list()
        if self.TemplateParams:
            for _stack in self.TemplateParams.Stacks:
                for _param in _stack.Params:
                    result.append(
                        QualType(Name=_param.getName(), IsTemplateTypeParam=True)
                    )

        return result

    def format(self, dbgOrigin: bool = False) -> str:
        return "record " + self.Name.format(dbgOrigin=dbgOrigin)

    def getGetitemMethods(self) -> List[GenTuFunction]:
        return [
            m
            for m in self.Methods
            if m.ReflectionParams.function_api
            and m.ReflectionParams.function_api.is_get_item
        ]

    def getBeginEndPair(self) -> Optional[Tuple[GenTuFunction, GenTuFunction]]:
        begin_func: Optional[GenTuFunction] = None
        end_func: Optional[GenTuFunction] = None

        for m in self.Methods:
            if m.Name == "begin":
                begin_func = m

            elif m.Name == "end":
                end_func = m

        if begin_func and end_func:
            return (begin_func, end_func)

        else:
            return None

    def __post_init__(self) -> None:
        for _meth in self.Methods:
            assert _meth.ParentClass, (
                f"Parent class is not set for method {_meth.Name} of class {self.declarationQualName()}"
            )
            assert _meth.ParentClass.flatQualName() == self.Name.flatQualName(), (
                "Mismatch between fully method parent class and the struct parent class: "
                f"Method parent class flat name is {_meth.ParentClass.flatQualName()}, struct flat name is {self.Name.flatQualName()}, "
                f"(full repr for method parent is {_meth.ParentClass}, for struct {self.declarationQualName()})"
            )

        if self.ExplicitTemplateParams:
            assert self.IsTemplateRecord, (
                "Explicit template parameters specified for non-template record, expected IsTemplateRecord=True"
            )
            assert self.IsExplicitInstantiation, (
                "Is explicit instantiation must be set if parameters are provided, expected IsExplicitInstantiation=True"
            )

        if self.TemplateParams:
            assert self.IsTemplateRecord, (
                "Template parameters are set for non-template record type, expected IsTemplateRecord=True"
            )


@beartype
@dataclass
class GenTuTypeGroup:
    types: List[GenTuStruct | QualType]
    enumName: QualType
    variantName: QualType
    iteratorMacroName: Optional[str] = None
    variantField: str = "data"
    variantValue: Optional[str] = None
    kindGetter: str = "getKind"
    enumNames: Optional[list[str]] = None
    genEnum: bool = True
    "Whether to generate enum type for the provided list of types"
    meta: Dict[str, Any] = field(default_factory=dict)

    def __post_init__(self):
        if self.enumNames:
            assert len(self.enumNames) == len(self.types)


@beartype
@dataclass
class GenTuNamespace:
    """
    Intermediate representation of the C++ namespace block.
    """

    name: QualType
    entries: Sequence[
        Union[
            GenTuEnum,
            GenTuStruct,
            GenTuTypeGroup,
            GenTuFunction,
            "GenTuNamespace",
            GenTuInclude,
            GenTuTypedef,
            GenTuPass,
        ]
    ]
    """
    Entries in the namespace. Note that each individual entry should have a
    fully qualified name with all the parent spaces in it, so this class
    is mainly used for the physical placement of elements.
    """


type GenTuEntry = (
    GenTuEnum
    | GenTuStruct
    | GenTuTypeGroup
    | GenTuFunction
    | GenTuNamespace
    | GenTuInclude
    | GenTuTypedef
    | GenTuPass
    | GenTuField
)
type GenTuUnion = GenTuStruct | GenTuEnum | GenTuTypedef | GenTuFunction
type GenTuDeclaration = GenTuUnion | GenTuField


@beartype
@dataclass
class GenTypeMap:
    entries: List[GenTuUnion] = field(default_factory=list)
    name_to_index: defaultdict[str, List[int]] = field(
        default_factory=lambda: defaultdict(list)
    )
    "Map record name to the list of matching entries"
    qual_hash_to_index: defaultdict[int, List[int]] = field(
        default_factory=lambda: defaultdict(list)
    )
    "Map hash of the fully qualified name to the entry indices"

    template_name_to_index: defaultdict[tuple[str, ...], List[int]] = field(
        default_factory=lambda: defaultdict(list)
    )
    """
    Map template type name -- without parameters but with all spaces -- to the entry indices.
    A single ID will map to one or more entries, especially if the partial template
    specializations were added to the list.
    """

    def is_typedef(self, t: QualType) -> bool:
        decl = self.get_one_type_for_qual_name(t)
        return bool(decl and isinstance(decl, GenTuTypedef))

    def get_underlying_type(self, t: QualType) -> Optional[QualType]:
        decl = self.get_one_type_for_qual_name(t)
        if decl and isinstance(decl, GenTuTypedef):
            return decl.Base

        else:
            return None

    def get_types_for_name(self, name: str) -> List[GenTuUnion]:
        return [self.entries[i] for i in self.name_to_index.get(name, [])]

    def get_types_for_qual_name(self, name: QualType) -> List[GenTuUnion]:
        return [
            self.entries[i] for i in self.qual_hash_to_index.get(name.qual_hash(), [])
        ]

    def get_structs_for_template_name(self, name: QualType) -> List[GenTuStruct]:
        return [
            cast(GenTuStruct, self.entries[i])
            for i in self.template_name_to_index.get(
                tuple(name.withTemplateParams([]).flatQualName()), []
            )
        ]

    def get_struct_for_qual_name(self, name: QualType) -> Optional[GenTuStruct]:
        def_types = self.get_types_for_qual_name(name)
        if 0 < len(def_types):
            assert len(def_types) == 1, f"{t} maps to more than one definitive type"

            if isinstance(def_types[0], GenTuStruct):
                return def_types[0]

            else:
                return None

        else:
            return None

    def get_wrapper_type(self, t: QualType) -> Optional[str]:
        struct = self.get_struct_for_qual_name(t)
        return struct and struct.ReflectionParams.wrapper_name  # type: ignore

    def is_known_type(self, t: QualType) -> bool:
        return t.qual_hash() in self.qual_hash_to_index

    def get_one_type_for_qual_name(self, name: QualType) -> Optional[GenTuUnion]:
        items = self.get_types_for_qual_name(name)
        if 0 < len(items):
            return items[0]

        else:
            return None

    def get_one_type_for_name(self, name: str) -> Optional[GenTuUnion]:
        items = self.get_types_for_name(name)
        for item in items:
            if isinstance(item, GenTuStruct) and not item.IsExplicitInstantiation:
                return item

        if 0 < len(items):
            return items[0]

        else:
            return None

    def get_non_rec_base_types(self, sub: GenTuStruct) -> list[GenTuStruct]:
        result = list()
        for base in sub.Bases:
            # QUESTION: does it make sense to get all bases here and fail if the
            # wrong one is matched? Implementation details are not clear here,
            # the base class can actually be a templated instantiation that is
            # not the default template.
            base_type = self.get_one_type_for_name(base.Name)
            if base_type:
                assert isinstance(base_type, GenTuStruct)
                assert base_type.Name.Name != sub.Name.Name
                result.append(base_type)

            else:
                raise RuntimeError(
                    f"Could not find type base: {sub.Name} uses base {base.Name} which is not in type map"
                )

        return result

    def add_type(self, typ: GenTuUnion) -> None:
        qual_name = None
        if "OrgSemKind" in str(typ) and not "org::sem::" in str(typ):
            raise RuntimeError("Org sem kind is missing namespace")

        match typ:
            case GenTuStruct():
                qual_name = typ.declarationQualName()

            case GenTuEnum():
                qual_name = typ.Name.model_copy()

            case GenTuTypedef():
                qual_name = typ.Name.model_copy()

            case _:
                raise ValueError(f"{type(typ)} is not a type definition")

        qual_hash = qual_name.qual_hash()
        new_index = len(self.entries)
        if qual_hash in self.qual_hash_to_index:
            return
            # raise ValueError(f"Qual type {qual_name} is already mapped to {self.qual_hash_to_index[qual_hash]}")

        self.qual_hash_to_index[qual_hash].append(new_index)
        self.name_to_index[qual_name.Name].append(new_index)

        if isinstance(typ, GenTuStruct) and typ.IsTemplateRecord:
            flat_key = tuple(typ.Name.withTemplateParams([]).flatQualName())
            self.template_name_to_index[flat_key].append(new_index)

        self.entries.append(typ)

    @staticmethod
    def FromTypes(types: Sequence[GenTuUnion]) -> "GenTypeMap":
        # logger.info("Called `fromType`", stack_info=True)
        result = GenTypeMap()

        def callback(obj: Any) -> None:
            nonlocal result
            match obj:
                case GenTuStruct() | GenTuTypedef():
                    result.add_type(obj)

                case GenTuEnum():
                    result.add_type(obj)

        context: List[Any] = []
        iterate_object_tree(types, context, pre_visit=callback)
        return result


@beartype
@dataclass
class GenTu:
    path: Path
    entries: Sequence[GenTuEntry]
    clangFormatGuard: bool = True


@beartype
@dataclass(kw_only=True)
class GenUnit:
    # Both header and source can be optional if the logic
    # uses generate=False files
    header: Optional[GenTu] = None
    source: Optional[GenTu] = None


@beartype
@dataclass
class GenFiles:
    files: List[GenUnit]


@beartype
def n_hstd() -> QualType:
    return QualType(Name="hstd", IsNamespace=True)


@beartype
def n_hstd_ext() -> QualType:
    return QualType(Name="ext", IsNamespace=True, Spaces=[n_hstd()])


@beartype
def n_org() -> QualType:
    return QualType(Name="org", IsNamespace=True)


@beartype
def n_hstd_serde() -> QualType:
    return QualType(
        Name="serde",
        IsNamespace=True,
        Meta=dict(isSemNamespace=True),
        Spaces=[n_hstd()],
    )


@beartype
def n_org_algo() -> QualType:
    return QualType(
        Name="algo",
        IsNamespace=True,
        Meta=dict(isSemNamespace=True),
        Spaces=[n_org()],
    )


@beartype
def t_opt(arg: QualType) -> QualType:
    return QualType(Name="Opt", Params=[arg], Spaces=[n_hstd()])


@beartype
def t_vec(arg: QualType) -> QualType:
    return QualType(Name="Vec", Params=[arg], Spaces=[n_hstd()])


@beartype
def n_sem() -> QualType:
    return QualType(
        Name="sem",
        IsNamespace=True,
        Meta=dict(isSemNamespace=True),
        Spaces=[n_org()],
    )


@beartype
def n_imm() -> QualType:
    return QualType(
        Name="imm",
        IsNamespace=True,
        Meta=dict(isSemNamespace=True),
        Spaces=[n_org()],
    )


@beartype
def t_org(name: str) -> QualType:
    return QualType(
        Name=name,
        Meta=dict(isOrgType=True),
        # dbg_origin="t_org",
    )


@beartype
def t(
    name: str | QualType,
    namespaces: List[QualType] = [],
    isOrgType: bool = False,
    DbgOrigin: str = "",
) -> QualType:
    if isinstance(name, QualType):
        return name.copy_update(
            Spaces=namespaces, DbgOrigin=name.DbgOrigin + " " + DbgOrigin
        )

    else:
        return QualType(Name=name, Spaces=namespaces, DbgOrigin=DbgOrigin)


@beartype
def t_namespace(name: str | QualType) -> QualType:
    return t(name).asNamespace()


@beartype
def t_space(name: str | QualType, Spaces: List[QualType]) -> QualType:
    if isinstance(name, QualType):
        return name.copy_update(Spaces=Spaces)
    else:
        return QualType(Name=name, Spaces=Spaces)


@beartype
def t_nest(name: Union[str, QualType], Spaces: List[QualType] = []) -> QualType:
    return t_space(name, [n_sem()] + Spaces)


@beartype
def t_id(target: Optional[Union[QualType, str]] = None) -> QualType:
    org_t = target if target else t_nest(t_org("Org"))
    org_t = org_t if isinstance(org_t, QualType) else t_nest(t_org(org_t))

    return QualType(Name="SemId", Params=[org_t], Spaces=[n_sem()])


@beartype
def get_type_map(expanded: Sequence[GenTuUnion]) -> GenTypeMap:
    return GenTypeMap.FromTypes(expanded)


@beartype
def filter_walk_scope(iterate_context: List[Any]) -> List[QualType]:
    scope: List[QualType] = []

    for s in iterate_context:
        match s:
            case GenTuStruct():
                scope.append(s.Name)

            case GenTuNamespace():
                scope.append(QualType.ForName(s.name.Name))

    return scope


@beartype
def get_type_base_fields(
    value: GenTuStruct,
    type_map: GenTypeMap,
) -> List[GenTuField]:
    fields = []
    for base_sym in value.Bases:
        base: Optional[GenTuStruct] = type_map.get_one_type_for_name(base_sym.Name)  # type: ignore
        if base:
            fields.extend(base.Fields)
            fields.extend(get_type_base_fields(base, type_map))

    return fields


@beartype
def get_base_list(
    value: GenTuStruct,
    type_map: GenTypeMap,
) -> List[QualType]:
    fields = []

    def aux(typ: QualType) -> List[QualType]:
        result: List[QualType] = [typ]
        base: Optional[GenTuStruct] = type_map.get_one_type_for_name(typ.Name)  # type: ignore
        if base:
            for it in base.Bases:
                result.extend(aux(it))

        return result

    for base_sym in value.Bases:
        fields.extend(aux(base_sym))

    return fields


@beartype
def in_type_list(typ: QualType, enum_type_list: List[QualType]) -> bool:
    """
    Check if the input type is present in the type list.
    Check is performed by flat name, additional qualifications are not used.
    """
    return any(typ.flatQualName() == it.flatQualName() for it in enum_type_list)


@beartype
@dataclass
class TypeSpecialization:
    "Fixed type specialization used in the wrapped C++ code"

    used_type: QualType
    "Fully qualified underlying type in the specialization"
    bind_name: str
    "Flat name for the wrapper class"

    used_in: Optional[GenTuEntry] = None

    def getFlatUsed(self) -> str:
        "Get flat joined name of the used type"
        return "".join(self.used_type.flatQualName())


@beartype
def sanitize_ident(
    name: str,
    lang_keywords: Set[str],
    map_operator: Optional[Callable[[str], str]] = None,
) -> str:

    # Operator mappings from C++ to Python
    operator_mappings = {
        # Comparison operators
        "operator==": "eq",
        "operator!=": "ne",
        "operator>": "gt",
        "operator<": "lt",
        "operator>=": "ge",
        "operator<=": "le",
        # Arithmetic operators
        "operator+": "add",
        "operator-": "sub",
        "operator*": "mul",
        "operator/": "truediv",
        "operator%": "mod",
        "operator//": "floordiv",
        "operator**": "pow",
        # Unary operators
        "operator++": "next",  # Note: not exact equivalent
        "operator--": "prev",  # Note: not exact equivalent
        "operator-@": "neg",  # Unary minus
        "operator+@": "pos",  # Unary plus
        "operator~": "invert",  # Bitwise NOT
        # Bitwise operators
        "operator&": "and",
        "operator|": "or",
        "operator^": "xor",
        "operator<<": "lshift",
        "operator>>": "rshift",
        # Assignment operators (in-place operations)
        "operator+=": "iadd",
        "operator-=": "isub",
        "operator*=": "imul",
        "operator/=": "itruediv",
        "operator%=": "imod",
        "operator&=": "iand",
        "operator|=": "ior",
        "operator^=": "ixor",
        "operator<<=": "ilshift",
        "operator>>=": "irshift",
        # Subscript operator
        "operator[]": "getitem",
        # Function call operator
        "operator()": "call",
        # Conversion operators
        "operator bool": "bool",
        "operator int": "int",
        "operator float": "float",
        "operator str": "str",
        # Smart pointer operations
        "operator*": "deref",  # Dereference (conflicts with multiply)
        "operator->": "arrow",  # Arrow operator (no direct Python equivalent)
        # Memory management
        "operator new": "new",
        "operator delete": "del",
        # Stream operators
        "operator<<": "lshift",  # Also used for stream insertion
        "operator>>": "rshift",  # Also used for stream extraction
        # Comma operator
        "operator,": "comma",  # No direct Python equivalent
    }

    if map_operator and name in operator_mappings:
        tmp_res = map_operator(name)
        if tmp_res:
            return tmp_res

        else:
            return f"__{operator_mappings[name]}__"

    elif name in operator_mappings:
        return f"__{operator_mappings[name]}__"

    # Check if it's a Python keyword
    if name in lang_keywords:
        return name + "_"

    # Handle special characters
    # Replace invalid characters with underscores
    result = ""
    for char in name:
        if char.isalnum() or char == "_":
            result += char
        else:
            result += "_"

    # Ensure the identifier doesn't start with a digit
    if result and result[0].isdigit():
        result = "_" + result

    # Ensure the identifier isn't empty
    if not result:
        result = "_empty_"

    return result


@beartype
def parse_qual_type(text: str) -> QualType:
    """Parse a qualified type with recursive square-bracket parameters."""
    position = 0

    def skip_whitespace() -> None:
        nonlocal position
        while position < len(text) and text[position].isspace():
            position += 1

    def expect(token: str) -> None:
        nonlocal position
        skip_whitespace()
        if not text.startswith(token, position):
            raise ValueError(
                f"Cannot parse qualified type {text!r} at offset {position}: "
                f"expected {token!r}, got {text[position : position + 1]!r}"
            )
        position += len(token)

    def parse_type() -> QualType:
        nonlocal position
        segments: list[QualType] = []

        while True:
            skip_whitespace()
            start = position

            while position < len(text) and text[position] not in "[],:":
                position += 1

            name = text[start:position].strip()
            if not name:
                raise ValueError(
                    f"Cannot parse qualified type {text!r} at offset {start}: "
                    "expected a type or namespace name before a delimiter "
                    "or the end of input"
                )

            segment = QualType(Name=name)
            skip_whitespace()

            if text.startswith("[", position):
                position += 1
                skip_whitespace()

                if not text.startswith("]", position):
                    while True:
                        segment.Params.append(parse_type())
                        skip_whitespace()
                        if not text.startswith(",", position):
                            break
                        position += 1

                expect("]")

            segments.append(segment)
            skip_whitespace()

            if not text.startswith("::", position):
                break
            position += 2

        result = segments[-1]
        result.Spaces = segments[:-1]
        return result

    result = parse_type()
    skip_whitespace()

    if position != len(text):
        raise ValueError(
            f"Cannot parse qualified type {text!r} at offset {position}: "
            f"expected '::' or end of input after the type, "
            f"got {text[position:]!r}"
        )

    return result


@beartype
def format_macro(name: str, args: Sequence[str], body: list[str]):
    return " \\\n".join(
        [f"#define {name}({', '.join(args)})", *[indent(l, "    ") for l in body]]
    )


@beartype
def format_macro_call(name: str, values: list[str]) -> str:
    return "{name}({args})".format(name=name, args=", ".join(f"({v})" for v in values))
