import json
from pathlib import Path
from typing import Sequence

import hstd_py_codegen.lang_build.astbuilder_cpp as cpp
from beartype import beartype
from beartype.typing import Dict, List, Optional, Tuple
from hstd_py_codegen.gen_cpp.codegen_ir import (
    GenTuFunction,
    GenTuIdent,
    QualType,
)
from hstd_py_lib.external_packages.rich_utils import render_rich
from hstd_py_text_layout.base.wrap import BlockId
from hstd_py_unidata.model_index import ModelIndex
from hstd_py_unidata.model_ir import (
    CheckDef,
    DynT,
    ExprNode,
    FieldDef,
    ListT,
    MapT,
    ModelDef,
    OpId,
    OptT,
    RecordDef,
    TupleT,
    TypeRef,
    expr_tree_repr,
)
from repo_py_orchestrate.codegen_config.type_models.model_to_gentu_common import (
    CPP_AUTO_T,
    CPP_CONTEXT_T,
    CPP_RESULT_T,
    CPP_SPACE_T,
    ExpressionEvaluation,
    TypeTranslation,
    cpp_config,
    format_expr_repr,
    normalize_ident,
)

GEN_EXPRESSION_COMMENTS = False
GEN_EXPRESSION_OP_NAME = False
RUNTIME_DEPENDANT_KINDS = [
    OpId.WALK,
    OpId.TYPE_COND,
    OpId.IS_DERIVED,
    OpId.PATH_OF,
    OpId.TYPE_OF,
]

CPP_SHORT_SPACE_T = QualType(Name="ud", IsNamespace=True)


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
        return QualType(Name="S", Spaces=[CPP_SHORT_SPACE_T], Params=[type])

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

        if expr is not None:
            if GEN_EXPRESSION_COMMENTS:
                result_statements.append(
                    self.ast.Comment(
                        format_expr_repr(expr).splitlines(),
                        Inline=False,
                    )
                )
            elif GEN_EXPRESSION_OP_NAME:
                result_statements.append(self.ast.Comment(str(expr.op), Inline=False))

        result_statements.append(declaration)

        return ExpressionEvaluation(
            statements=result_statements,
            value=self.ast.string(name),
        )

    def _op_call(
        self,
        op: OpId,
        args: Sequence[BlockId] = (),
        params: Sequence[QualType] = (),
        is_stmt: bool = False,
        Line: bool = True,
    ) -> BlockId:
        return self.ast.CallStatic(
            CPP_SHORT_SPACE_T,
            "eval_op",
            Args=list(args),
            Params=[self._gen_op_id(op)] + (list(params) if params else []),
            Stmt=is_stmt,
            Line=Line,
        )

    def _expression_call(
        self,
        name: str,
        args: Sequence[BlockId] = (),
        params: Sequence[QualType] = (),
        is_stmt: bool = False,
    ) -> BlockId:
        return self.ast.CallStatic(
            CPP_SHORT_SPACE_T,
            name,
            Args=list(args),
            Params=list(params) if params else None,
            Stmt=is_stmt,
        )

    def _gen_op_id(self, op: OpId) -> QualType:
        return QualType(Name=f"OpId::{op.name}", Spaces=[CPP_SHORT_SPACE_T])

    def _expr_scope(self, expr: ExprNode) -> BlockId:
        return self.ast.XCall(
            "UNIDATA_SCOPE",
            args=[
                self.ast.string("ctx"),
                self.ast.StringLiteral(Path(expr.loc.file).name),
                self.ast.Literal(expr.loc.line),
                self.ast.Type(self._gen_op_id(expr.op)),
            ],
            Stmt=True,
        )

    def _expr_context_gen(self, expr: ExprNode) -> BlockId:
        return self._expression_call(
            "get_context",
            args=[
                self.ast.string("ctx"),
                self.ast.StringLiteral(Path(expr.loc.file).name),
                self.ast.Literal(expr.loc.line),
            ],
        )

    def _expression_native_type(
        self,
        typ: TypeRef,
        package: Optional[str] = None,
        space: QualType = CPP_SHORT_SPACE_T,
    ) -> QualType:
        """
        Given a model type, map it directly to the C++ type, without adding
        any extra wrappers or rewriting this result. This performs direct
        1:1 translation of the type as-is.
        """
        package = self.model.package if package is None else package
        return self.type_map.type(typ, package, space=space)

    def _expression_result_type(
        self, expr: ExprNode, space: QualType = CPP_SHORT_SPACE_T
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

    def _expression_args(
        self,
        args: Sequence[ExprNode],
        this_expr: BlockId,
        bindings: dict[str, BlockId],
    ) -> Tuple[List[BlockId], List[BlockId]]:
        statements: List[BlockId] = []
        values: List[BlockId] = []

        for arg in args:
            lowered = self._gen_expression_eval(arg, this_expr, bindings)
            statements.extend(lowered.statements)
            values.append(lowered.value)

        return statements, values

    def _gen_expression_eval(
        self,
        expr: ExprNode,
        this_expr: BlockId,
        bindings: Optional[dict[str, BlockId]] = None,
    ) -> ExpressionEvaluation:
        bindings = {} if bindings is None else bindings

        def from_const(value: BlockId, expr_str: str):
            return self._expression_local(
                self.ast.CallStatic(
                    typ=self._expression_result_type(expr),
                    opc="FromConst",
                    Args=[
                        self.ast.XCall(
                            "static_cast",
                            args=[value],
                            Params=[self._expression_native_type(expr.typed_as)],
                        ),
                        self.ast.StringLiteral(expr_str),
                    ],
                ),
                expr=expr,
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

            case _:
                statements, args = self._expression_args(
                    expr.args,
                    this_expr,
                    bindings,
                )

                args.insert(0, self.ast.string("expression_runtime"))
                args.insert(0, self._expr_context_gen(expr))

                value = self._op_call(
                    expr.op,
                    args=args,
                    params=[self._expression_result_type(expr)],
                )

        return self._expression_local(value, statements, expr=expr)

    def _expression_needs_runtime(self, expr: ExprNode) -> bool:
        return expr.op in RUNTIME_DEPENDANT_KINDS or any(
            self._expression_needs_runtime(arg) for arg in expr.args
        )

    def _gen_expression_runtime(self) -> List[BlockId]:
        runtime_type = QualType(
            Name="EvalRuntime",
            Spaces=[CPP_SPACE_T],
        )

        return [
            self.ast.VarDecl(
                cpp.ParmVarParams(
                    type=runtime_type,
                    name="expression_runtime",
                    defArg=self.ast.XConstructObj(
                        runtime_type,
                        Args=[self.ast.string("ctx")],
                    ),
                )
            ),
            self.ast.XCall(
                "__populate_expression_runtime",
                args=[self.ast.string("expression_runtime")],
                Stmt=True,
            ),
        ]

    def gen_populate_expression_runtime(
        self,
        parentClass: QualType,
    ) -> GenTuFunction:
        return GenTuFunction(
            Name="__populate_expression_runtime",
            ReturnType=QualType(Name="void"),
            Args=[
                GenTuIdent(
                    Type=QualType(
                        Name="EvalRuntime",
                        Spaces=[CPP_SPACE_T],
                    ).asRef(),
                    Name="expression_runtime",
                )
            ],
            IsStatic=True,
            ParentClass=parentClass,
            Body=self.ast.stack(self._gen_expression_runtime_registrations()),
        )

    def _gen_expression_runtime_registrations(self) -> List[BlockId]:
        runtime = self.ast.string("expression_runtime")

        statements: List[BlockId] = []

        gen_registration = True

        if gen_registration:
            for package, model in self.type_map.models.items():
                for declaration in (*model.records, *model.enums):
                    statements.append(
                        self.ast.XCallRef(
                            runtime,
                            "register_type",
                            args=[self.ast.StringLiteral(declaration.qname.to_id())],
                            Params=[
                                self.type_map.declaration_type(
                                    package,
                                    declaration.qname,
                                )
                            ],
                            Stmt=True,
                        )
                    )

                index = self.indexes[package]

                for record in model.records:
                    for base in model.records:
                        if record.qname != base.qname and index.derived_from(
                            record.qname,
                            base.qname,
                        ):
                            statements.append(
                                self.ast.XCallRef(
                                    runtime,
                                    "register_base",
                                    Params=[
                                        self.type_map.declaration_type(
                                            package,
                                            record.qname,
                                        ),
                                        self.type_map.declaration_type(
                                            package,
                                            base.qname,
                                        ),
                                    ],
                                    Stmt=True,
                                )
                            )

        return statements

    def _gen_expr_comment_tree(self, expr: ExprNode) -> BlockId:
        return self.ast.Comment(
            render_rich(
                expr_tree_repr(
                    expr,
                    with_expr_id=False,
                )
            ),
            Inline=False,
        )

    def _gen_check_eval(self, check: CheckDef, this_expr: BlockId) -> BlockId:
        self.expression_counter = 0

        statements: List[BlockId] = []

        statements.append(self._gen_expr_comment_tree(check.cond))

        if self._expression_needs_runtime(check.cond) or self._expression_needs_runtime(
            check.message
        ):
            statements.extend(self._gen_expression_runtime())

        root = self._expression_local(self.ast.pars(this_expr))
        statements.extend(root.statements)

        condition = self._gen_expression_eval(
            check.cond,
            root.value,
        )
        message = self._gen_expression_eval(
            check.message,
            root.value,
        )

        statements.extend(condition.statements)

        statements.append(
            self.ast.IfStmt(
                cpp.IfStmtParams(
                    Branches=[
                        cpp.IfStmtParams.Branch(
                            Cond=self._get_uni_value_ref(condition.value),
                            Then=self.ast.Return(
                                self.ast.CallStatic(
                                    CPP_RESULT_T(CPP_SHORT_SPACE_T),
                                    "Ok",
                                )
                            ),
                        ),
                        cpp.IfStmtParams.Branch(
                            Then=self.ast.stack(
                                [
                                    *message.statements,
                                    self.ast.Return(
                                        self.ast.CallStatic(
                                            CPP_RESULT_T(CPP_SHORT_SPACE_T),
                                            "Error",
                                            Args=[self._get_uni_value_ref(message.value)],
                                        )
                                    ),
                                ]
                            )
                        ),
                    ]
                )
            )
        )

        return self.ast.stack(statements)

    def _get_check_args(self) -> List[GenTuIdent]:
        return [
            GenTuIdent(Type=CPP_CONTEXT_T().asConstPtr(), Name="ctx"),
            GenTuIdent(Type=QualType(Name="void").asConstPtr(), Name="value"),
        ]

    def _decl_this_object(self, owner: RecordDef) -> List[BlockId]:
        return [
            self.ast.VarDecl(
                cpp.ParmVarParams(
                    type=CPP_AUTO_T().asConstPtr(),
                    name="this_obj_ptr",
                    defArg=self.ast.XCall(
                        "static_cast",
                        args=[self.ast.string("value")],
                        Params=[
                            self.type_map.declaration_type(
                                self.model.package,
                                owner.qname,
                            ).asConstPtr()
                        ],
                    ),
                )
            ),
            self.ast.VarDecl(
                cpp.ParmVarParams(
                    type=CPP_AUTO_T(),
                    name="this_obj",
                    defArg=self.ast.CallStatic(
                        typ=self._wrap_uni_static(
                            self.type_map.declaration_type(
                                self.model.package, owner.qname
                            )
                        ),
                        opc="RootValue",
                        Args=[
                            self.ast.string("this_obj_ptr"),
                            self.ast.XCallPtr(self.ast.string("ctx"), "getPath"),
                        ],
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
                    *self._decl_this_object(owner),
                    self._gen_check_eval(
                        check,
                        this_expr=self.ast.string("this_obj"),
                    ),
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

        cpp_name = (
            cpp_config(owner)
            .get("field_names", {})
            .get(
                field.name,
                field.name,
            )
        )

        this_expr = self.ast.XCallRef(
            self.ast.string("this_obj"),
            opc="Field",
            args=[
                self.ast.Addr(
                    self.ast.Arrow(
                        self._get_uni_value_ptr(self.ast.string("this_obj")),
                        self.ast.string(cpp_name),
                    )
                ),
                self.ast.StringLiteral(cpp_name),
            ],
        )

        return GenTuFunction(
            Name=f"__check_{field.name}_{normalize_ident(check.id)}",
            ReturnType=CPP_RESULT_T(),
            Args=self._get_check_args(),
            IsStatic=True,
            ParentClass=parentClass,
            Body=self.ast.stack(
                [
                    *self._decl_this_object(owner),
                    self._gen_check_eval(check, this_expr=this_expr),
                ]
            ),
        )
