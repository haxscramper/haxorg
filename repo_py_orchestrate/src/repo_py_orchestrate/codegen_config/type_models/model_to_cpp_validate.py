import json
from pathlib import Path
from typing import Sequence

import hstd_py_codegen.lang_build.astbuilder_cpp as cpp
from beartype import beartype
from beartype.typing import Dict, List, Optional
from hstd_py_codegen.gen_cpp.codegen_ir import (
    GenTuFunction,
    GenTuIdent,
    QualType,
)
from hstd_py_lib.external_packages.rich_utils import render_rich
from hstd_py_text_layout.base.wrap import BlockId
from hstd_py_unidata.model_index import ModelIndex
from hstd_py_unidata.model_ir import (
    ArrayT,
    CheckDef,
    DynT,
    ExprNode,
    ExternalT,
    FieldDef,
    ListT,
    MapT,
    ModelDef,
    NamedT,
    OpId,
    OptT,
    RecordDef,
    TupleT,
    TypeRef,
    expr_tree_repr,
    type_text,
)
from loguru import logger
from repo_py_orchestrate.codegen_config.type_models.model_to_gentu_common import (
    CPP_AUTO_T,
    CPP_CONTEXT_T,
    CPP_RESULT_T,
    ExpressionEvaluation,
    TypeTranslation,
    cpp_config,
    enum_member_name,
    normalize_ident,
)

_GEN_EXPRESSION_COMMENTS = False
_GEN_EXPRESSION_OP_NAME = False
_CPP_SHORT_SPACE_T = QualType(Name="ud", IsNamespace=True)
_ARG_CTX_NAME = "ctx"
_ARG_VALUE_NAME = "value"
_ARG_INIT_CONTEXT = "this_obj"

if False:
    logger.debug("?")


@beartype
class CheckGen:
    def __init__(
        self,
        *,
        ast: cpp.ASTBuilder,
        model: ModelDef,
        indexes: Dict[str, ModelIndex],
        type_map: TypeTranslation,
    ):
        self.ast = ast
        self.model = model
        self.indexes = indexes
        self.type_map = type_map

    def _get_uni_value_ptr(self, value: BlockId) -> BlockId:
        return self.ast.XCallRef(value, "get")

    def _get_uni_value_ref(self, value: BlockId) -> BlockId:
        return self._expression_call("get_stored_value", [value])

    def _expression_name(self, stem: str = "expr") -> str:
        result = f"{stem}{self.expression_counter}"
        self.expression_counter += 1
        return result

    def _wrap_uni_static(self, type: QualType) -> QualType:
        return QualType(Name="S", Spaces=[_CPP_SHORT_SPACE_T], Params=[type])

    def _map_model_type(self, type: TypeRef) -> QualType:
        """
        Map a model type to its materialized expression representation.

        Container elements are expression values themselves, allowing
        rearrangement without losing their original access paths.
        """
        result = self._expression_native_type(type)

        match type:
            case DynT():
                return result

            case ListT():
                result = result.withTemplateParams([self._map_model_type(type.elem)])

            case MapT():
                result = result.withTemplateParams(
                    [
                        self._map_model_type(type.key),
                        self._map_model_type(type.value),
                    ]
                )

            case OptT():
                result = result.withTemplateParams([self._map_model_type(type.elem)])

            case TupleT():
                result = result.withTemplateParams(
                    [self._map_model_type(elem) for elem in type.elems]
                )

            case _:
                pass

        return self._wrap_uni_static(result)

    def _expression_local(
        self,
        value: BlockId,
        statements: Sequence[BlockId] = (),
        *,
        expr: Optional[ExprNode] = None,
    ) -> ExpressionEvaluation:
        name = self._expression_name()

        if expr:
            var_type = self._expression_result_type(expr)

        else:
            var_type = CPP_AUTO_T()

        declaration = self.ast.VarDecl(
            cpp.ParmVarParams(
                type=var_type.asConstRef(),
                name=name,
                defArg=value,
            )
        )

        result_statements = list(statements)

        result_statements.append(declaration)

        return ExpressionEvaluation(
            statements=result_statements,
            value=self.ast.string(name),
        )

    def _op_call(
        self,
        op: OpId,
        op_args: Sequence[BlockId] = (),
        op_template: Sequence[QualType] = (),
        op_options: list[tuple[str, BlockId]] = list(),
        op_context: Optional[BlockId] = None,
        is_stmt: bool = False,
        op_line: bool = True,
    ) -> BlockId:
        args = [self.ast.init_list(list(op_args), isLine=op_line)]

        if op_options:
            args.append(
                self.ast.XConstructAggregate(
                    QualType.ForName("ExprOptions", Spaces=[_CPP_SHORT_SPACE_T]),
                    Args=op_options,
                )
            )

        return self.ast.CallStatic(
            _CPP_SHORT_SPACE_T,
            "eval_op",
            Args=args,
            Params=[self._gen_op_id(op)] + (list(op_template) if op_template else []),
            Stmt=is_stmt,
            Line=op_line,
        )

    def _expression_call(
        self,
        name: str,
        args: Sequence[BlockId] = (),
        params: Sequence[QualType] = (),
        is_stmt: bool = False,
        line: bool = True,
    ) -> BlockId:
        return self.ast.CallStatic(
            _CPP_SHORT_SPACE_T,
            name,
            Args=list(args),
            Params=list(params) if params else None,
            Stmt=is_stmt,
            Line=line,
        )

    def _gen_op_id(self, op: OpId) -> QualType:
        return QualType(Name=f"OpId::{op.name}", Spaces=[_CPP_SHORT_SPACE_T])

    def _expr_scope(self, expr: ExprNode) -> BlockId:
        return self.ast.XCall(
            "UNIDATA_SCOPE",
            args=[
                self.ast.string(_ARG_CTX_NAME),
                self.ast.StringLiteral(Path(expr.loc.file).name),
                self.ast.Literal(expr.loc.line),
                self.ast.Type(self._gen_op_id(expr.op)),
            ],
            Stmt=True,
        )

    def _expr_context_gen_comp(self, expr: ExprNode) -> list[QualType]:
        return [
            QualType.ForExpr(f'"{Path(expr.loc.file).name}"'),
            QualType.ForExpr(str(expr.loc.line)),
        ]

    def _expression_native_type(
        self,
        typ: TypeRef,
        package: Optional[str] = None,
        space: QualType = _CPP_SHORT_SPACE_T,
    ) -> QualType:
        """
        Given a model type, map it directly to the C++ type, without adding
        any extra wrappers or rewriting this result. This performs direct
        1:1 translation of the type as-is.
        """
        package = self.model.package if package is None else package
        return self.type_map.type(typ, package, space=space)

    def _expression_result_type(
        self, expr: ExprNode, space: QualType = _CPP_SHORT_SPACE_T
    ) -> QualType:
        """
        Given an expression `expr`, what is the full C++ type that the
        generated code would instantiate?
        """
        if expr.typed_as is None:
            raise ValueError(
                f"Cannot lower '{expr.op.value}' at {expr.loc.render()}: "
                "the finalized expression has no inferred type. Expr tree:\n"
                f"{render_rich(expr_tree_repr(expr))}"
            )

        else:
            return self._map_model_type(expr.typed_as)

    def _set_slot(self, slot: BlockId, value: BlockId) -> BlockId:
        return self._expression_call("set_value", args=[slot, value], is_stmt=True)

    def _read_slot(self, slot: BlockId) -> BlockId:
        return self._expression_call("get_value_ref", args=[slot])

    def _read_slot_as_bool(self, slot: BlockId) -> BlockId:
        return self.ast.XCall(
            "!",
            args=[self._expression_call("get_stored_as_bool", [slot])],
        )

    def _expression_enum_value(
        self,
        typ: TypeRef,
        name: str,
    ) -> BlockId:
        match typ:
            case NamedT():
                package = self.model.package
                qname = typ.qname

            case ExternalT():
                package = typ.package
                qname = typ.qname

            case _:
                raise TypeError(
                    f"Cannot generate enum member {name!r}: "
                    f"expected a named enum type, got {type_text(typ)}"
                )

        index = self.indexes[package]
        enum = index.enums.get(qname)

        if enum is None:
            raise ValueError(
                f"Cannot generate enum member {name!r}: "
                f"{package}:{qname.to_id()} is not an indexed enum"
            )

        if not any(member.name == name for member in enum.enum_values):
            expected = ", ".join(member.name for member in enum.enum_values)
            raise ValueError(
                f"Unknown member {name!r} of {qname.to_id()}; expected one of: {expected}"
            )

        cpp_name = (
            cpp_config(enum)
            .get("value_names", {})
            .get(
                name,
                enum_member_name(name),
            )
        )

        return self.ast.Scoped(
            self.type_map.declaration_type(package, qname),
            self.ast.string(cpp_name),
        )

    def _gen_expression_eval(
        self,
        expr: ExprNode,
        bindings: Optional[dict[str, BlockId]] = None,
    ) -> BlockId:
        bindings = {} if bindings is None else bindings
        use_line = False

        def from_extra_arg(value: BlockId) -> BlockId:
            return self.ast.XCallPtr(
                self.ast.string(_ARG_CTX_NAME), "constant", args=[value]
            )

        def static_cast(type: QualType, arg: BlockId) -> BlockId:
            return self.ast.XCall("static_cast", args=[arg], Params=[type])

        def from_const(value: BlockId, expr_str: str):
            return from_extra_arg(
                static_cast(
                    self._expression_native_type(expr.typed_as),
                    value,
                )
            )

        def from_type(t: TypeRef) -> BlockId:
            def constructed(
                kind: str,
                parameters: Sequence[TypeRef],
                extent: int = -1,
            ) -> BlockId:
                return self.ast.XCallPtr(
                    self.ast.string(_ARG_CTX_NAME),
                    "ConstructType",
                    args=[
                        self.ast.Type(
                            QualType(
                                Name=f"TypeKind::{kind}",
                                Spaces=[_CPP_SHORT_SPACE_T],
                            )
                        ),
                        self.ast.init_list([from_type(p) for p in parameters]),
                        self.ast.Literal(extent),
                    ],
                )

            match t:
                case ListT():
                    return constructed("List", [t.elem])

                case ArrayT():
                    return constructed("Array", [t.elem], t.size)

                case MapT():
                    return constructed("Map", [t.key, t.value])

                case OptT():
                    return constructed("Optional", [t.elem])

                case TupleT():
                    return constructed("Tuple", t.elems)

                case DynT():
                    return constructed("Dyn", [t.root])

                case _:
                    return self.ast.XCallPtr(
                        self.ast.string(_ARG_CTX_NAME),
                        "TypeValue",
                        Params=[self._expression_native_type(t)],
                    )

        def str_val_arg() -> BlockId:
            assert expr.str_val is not None
            return from_extra_arg(
                static_cast(
                    QualType.ForName("hstd::ext::unidata::UniStr"),
                    self.ast.StringLiteral(expr.str_val),
                )
            )

        def binder_args() -> list[BlockId]:
            return [
                from_extra_arg(
                    static_cast(
                        QualType.ForName("hstd::ext::unidata::UniStr"),
                        self.ast.StringLiteral(b),
                    )
                )
                for b in expr.binders
            ]

        def enum_val_arg() -> BlockId:
            source_type = expr.args[0].typed_as
            assert source_type is not None
            assert expr.str_val is not None
            return from_extra_arg(self._expression_enum_value(source_type, expr.str_val))

        def map_args(values) -> list[BlockId]:
            result = list()
            for it in values:
                match it:
                    case ExprNode():
                        result.append(self._gen_expression_eval(it, bindings))

                    case _:
                        result.append(it)

            return result

        def ret(
            args: Sequence[ExprNode | BlockId],
            op_options: list[tuple[str, BlockId]] = list(),
        ) -> BlockId:
            return self._op_call(
                expr.op,
                op_args=map_args(args),
                op_line=use_line,
                op_options=op_options,
            )

        match expr.op:
            case OpId.CONST_INT:
                assert expr.int_val is not None
                return from_const(
                    value=self.ast.Literal(expr.int_val),
                    expr_str=str(expr.int_val),
                )

            case OpId.CONST_FLOAT:
                assert expr.float_val is not None
                value = json.dumps(expr.float_val, allow_nan=False)
                return from_const(
                    value=self.ast.string(value),
                    expr_str=value,
                )

            case OpId.CONST_BOOL:
                assert expr.bool_val is not None
                return from_const(
                    value=self.ast.string("true" if expr.bool_val else "false"),
                    expr_str="true" if expr.bool_val else "false",
                )

            case OpId.CONST_STR:
                assert expr.str_val is not None
                return from_const(
                    value=self.ast.StringLiteral(expr.str_val),
                    expr_str=expr.str_val,
                )

            case OpId.LIST_EMPTY | OpId.MAP_EMPTY:
                assert expr.type_val is not None
                return ret([from_type(expr.type_val)])

            case OpId.NTH_GET:
                assert expr.int_val is not None
                return ret(
                    [
                        *expr.args,
                        from_extra_arg(self.ast.Literal(expr.int_val)),
                    ]
                )

            case OpId.TYPE_COND:
                ignore_unhandled = expr.bool_val is True
                args = [
                    expr.args[0],
                    from_extra_arg(
                        self.ast.string("true" if ignore_unhandled else "false")
                    ),
                ]

                if ignore_unhandled:
                    if not isinstance(expr.typed_as, OptT):
                        raise ValueError(
                            "TYPE_COND with ignored unhandled cases requires "
                            f"an optional result, got {expr.typed_as!r}"
                        )
                    args.append(from_type(expr.typed_as.elem))

                return ret([*args, *expr.args[1:]])

            case OpId.TYPE_CASE:
                assert expr.type_val
                return ret([from_type(expr.type_val), *binder_args(), *expr.args])

            case OpId.LET:
                return ret([*binder_args(), *expr.args])

            case OpId.MAP | OpId.FILTER_MAP | OpId.GROUP_BY:
                assert expr.typed_as is not None
                return ret(
                    [
                        expr.args[0],
                        *binder_args(),
                        *expr.args[1:],
                        from_type(expr.typed_as),
                    ]
                )

            case OpId.ALL | OpId.EXISTS | OpId.EXISTS_ONE | OpId.FILTER | OpId.TAKE_WHILE:
                return ret([expr.args[0], *binder_args(), *expr.args[1:]])

            case OpId.FOLD:
                return ret([*expr.args[:2], *binder_args(), *expr.args[2:]])

            case OpId.STR_MATCHES:
                return ret([*expr.args, str_val_arg()])

            case OpId.STR_FORMAT:
                return ret([str_val_arg(), *expr.args])

            case OpId.ENUM_IS:
                return ret([*expr.args, enum_val_arg()])

            case OpId.GET_FIELD | OpId.VAR:
                return ret([*expr.args, str_val_arg()])

            case OpId.CASE_IS:
                index = self.indexes[self.model.package]
                # logger.info(f"{render_rich(expr_tree_repr(expr))}")
                vardef = index.variant_case(expr.args[0].typed_as, expr.str_val)
                return ret([*expr.args, from_type(NamedT(qname=vardef.case))])

            case OpId.IS_DERIVED:
                assert expr.type_val is not None
                return ret([*expr.args, from_type(expr.type_val)])

            case OpId.LIST_CONCAT:
                return ret([*expr.args, from_type(expr.typed_as)])

            case OpId.CASE_WHICH:
                assert expr.typed_as is not None
                return ret([*expr.args, from_type(expr.typed_as)])

            case _:
                return ret(expr.args)

    def _gen_check_eval(self, check: CheckDef) -> BlockId:
        return self.ast.stack(
            [
                self.ast.Comment(
                    render_rich(expr_tree_repr(check.cond)),
                    Inline=False,
                ),
                self.ast.Return(
                    self.ast.XCallPtr(
                        self.ast.string(_ARG_CTX_NAME),
                        "eval_check",
                        args=[
                            self._gen_expression_eval(check.cond),
                            self._gen_expression_eval(check.message),
                            self.ast.string(_ARG_INIT_CONTEXT),
                        ],
                        Line=False,
                    )
                ),
            ]
        )

    def _get_check_args(self) -> List[GenTuIdent]:
        return [
            GenTuIdent(Type=CPP_CONTEXT_T().asConstPtr(), Name=_ARG_CTX_NAME),
            GenTuIdent(Type=QualType(Name="void").asConstPtr(), Name=_ARG_VALUE_NAME),
        ]

    def _decl_this_object(self, owner: RecordDef, field: Optional[str]) -> List[BlockId]:
        object_ptr_expr = self.ast.XCall(
            "static_cast",
            args=[self.ast.string(_ARG_VALUE_NAME)],
            Params=[
                self.type_map.declaration_type(
                    self.model.package,
                    owner.qname,
                ).asConstPtr()
            ],
        )

        if field is None:
            value_access = object_ptr_expr

        else:
            value_access = self.ast.Addr(
                self.ast.Arrow(object_ptr_expr, self.ast.string(field))
            )

        return [
            self.ast.VarDecl(
                cpp.ParmVarParams(
                    type=CPP_AUTO_T(),
                    name=_ARG_INIT_CONTEXT,
                    defArg=self.ast.XCallPtr(
                        self.ast.string(_ARG_CTX_NAME),
                        "init_eval_ctx",
                        args=[value_access],
                    ),
                )
            ),
        ]

    def gen_record_check(
        self,
        owner: RecordDef,
        check: CheckDef,
        parentClass: QualType,
    ) -> GenTuFunction:
        return GenTuFunction(
            Name=f"__check_record_{normalize_ident(check.id)}",
            ReturnType=CPP_RESULT_T(),
            Args=self._get_check_args(),
            IsStatic=True,
            ParentClass=parentClass,
            Body=self.ast.stack(
                [
                    *self._decl_this_object(owner, None),
                    self._gen_check_eval(check),
                ]
            ),
        )

    def gen_field_check(
        self,
        owner: RecordDef,
        field: FieldDef,
        check: CheckDef,
        parentClass: QualType,
    ) -> GenTuFunction:
        "Generate a single static function used to perform the runtime check on the field state"

        return GenTuFunction(
            Name=f"__check_{field.name}_{normalize_ident(check.id)}",
            ReturnType=CPP_RESULT_T(),
            Args=self._get_check_args(),
            IsStatic=True,
            ParentClass=parentClass,
            Body=self.ast.stack(
                [
                    *self._decl_this_object(owner, field.name),
                    self._gen_check_eval(check),
                ]
            ),
        )
