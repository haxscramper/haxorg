import itertools
from dataclasses import dataclass, field
from pathlib import Path

from beartype import beartype
from beartype.typing import (
    Any,
    Dict,
    Generator,
    Iterable,
    List,
    Optional,
    Sequence,
    Tuple,
)
from hstd_py_lib.algorithm import drop_none, iterate_object_tree
from hstd_py_lib.indent_logging import IndentedConfigInit, IndentLogger, trace_indented
from hstd_py_lib.pydantic_utils import model_update
from hstd_py_lib.type_utils import cast_check
from hstd_py_text_layout.base.wrap import BlockId

import hstd_py_codegen.lang_build.astbuilder_cpp as cpp
from hstd_py_codegen.gen_cpp import codegen_ir
from hstd_py_codegen.gen_cpp.codegen_ir import QualType

PROTO_VALUE_NAME = "out"
ORG_VALUE_NAME = "in"


@beartype
def make_full_enumerator() -> Generator[int]:

    def full_enumerator() -> Generator[int]:
        value = 0
        while True:
            yield value
            value += 1

    return full_enumerator()


def is_integral_type(typ: QualType) -> bool:
    return typ.Name in [
        "bool",
        "float",
        "float64",
        "double",
        "int64_t",
        "int32_t",
        "int16_t",
        "int8_t",
        "uint64_t",
        "uint32_t",
        "uint16_t",
        "uint8_t",
        "int",
    ]


@beartype
@dataclass
class ProtobufCodeWriteConfig:
    gen_debug_fields: bool = True
    field_name_width: Optional[int] = 32
    field_type_width: Optional[int] = 48
    enum_field_width: Optional[int] = None

    def __post_init__(self):
        if not self.enum_field_width and (
            self.field_name_width and self.field_type_width
        ):
            self.enum_field_width = self.field_name_width + self.field_type_width


@beartype
class ProtoBuilderConfig(IndentLogger):
    def __init__(
        self,
        wrapped: Sequence[codegen_ir.GenTuUnion],
        *,
        context_types: Sequence[codegen_ir.GenTuUnion],
        namespace_mapping: dict[tuple[str, ...], tuple[str, ...]] = dict(),
        code_config: ProtobufCodeWriteConfig = ProtobufCodeWriteConfig(),
        log_config: IndentedConfigInit = None,
    ) -> None:
        super().__init__(log_config=log_config)
        self.namespace_mapping = namespace_mapping
        self.enum_type_list: List[QualType] = []
        self.variant_type_list: Dict[Tuple[str, ...], codegen_ir.GenTuTypedef] = {}
        self.code_config = code_config

        context: List[QualType] = []

        def find_enums(obj: Any) -> None:
            if isinstance(obj, codegen_ir.GenTuEnum):
                filter = codegen_ir.filter_walk_scope(context)
                self.enum_type_list.append(obj.Name)

            elif isinstance(obj, codegen_ir.GenTuTypedef):
                if obj.Base.Name == "variant":
                    self.variant_type_list[tuple(obj.Name.flatQualName())] = obj

        iterate_object_tree(wrapped, context, pre_visit=find_enums)
        iterate_object_tree(context_types, context, pre_visit=find_enums)

    def get_enum_field_name(
        self, parent: codegen_ir.GenTuEnum, field: codegen_ir.GenTuEnumField
    ) -> str:
        return f"{parent.Name.Name}_{field.Name}_f"

    def is_variant_type(self, typ: QualType) -> bool:
        return typ.Name in ["Variant", "variant", "Var"]

    def oneof_switch_field_name(self, it: codegen_ir.GenTuField) -> str:
        """
        Generate name for the `oneof <field> { }` branch in the grammar.
        """
        if it.Type and self.is_variant_type(it.Type):
            return it.Name + "_kind"

        else:
            return "kind"

    def oneof_conditional_field_for_type(self, it: QualType) -> str:
        """
        Get name of the field that is generated from the specific parameter of the
        `Variant[T1, T2, ...]` type

        ```
        oneof <oneof_switch_field_name()> {
            T1 <oneof_conditional_field_for_type(T1)> = ...
            T2 <oneof_conditional_field_for_type(T2)> = ...
        }

        ```
        """

        result = (
            self.rewrite_for_proto_grammar(it.withoutAllScopeQualifiers())
            .lower()
            .replace(" ", "_")
        )

        # self.debug(f"{it} {it.Meta} -> {result} for oneof field")

        return result

    @beartype
    def get_native_cpp_type(self, it: QualType) -> QualType:
        """
        Get the native C++ type matching the input, this method
        is used to intercept references to the original C++ types.

        Default implementation performs recursive rewrite of the parameters
        derived overides need to intercept only the specific patterns.
        """
        return model_update(it, Params=[self.get_native_cpp_type(p) for p in it.Params])

    @beartype
    def get_proto_cpp_type(self, typ: QualType) -> QualType:
        "Get corresponding generated protobuf C++ type for the given input"

        def aux_parameters(typ: QualType) -> List[QualType]:
            return [self.get_proto_cpp_type(p) for p in typ.Params]

        match typ:
            case QualType(Name="bool"):
                result = typ

            case QualType(Name="Str"):
                result = QualType.ForName("string").withExtraSpace("std")

            case QualType(Name="int"):
                result = QualType.ForName("int32_t").withGlobalSpace()

            case QualType(Name="Opt") if is_integral_type(typ.par0()):
                result = self.get_proto_cpp_type(typ.par0())

            case QualType(Name="IntSet"):
                result = typ.copy_update(
                    Params=aux_parameters(typ),
                    # Int set can contain only integer-like types (integrals or
                    # enumerations)
                    Name="RepeatedField",
                    Spaces=[QualType.ForName("google"), QualType.ForName("protobuf")],
                    IsGlobalNamespace=True,
                )

            case QualType(Name="Vec"):
                if typ.par0().Name in ["int", "bool"]:
                    wrap_type = "RepeatedField"

                else:
                    wrap_type = "RepeatedPtrField"

                result = typ.copy_update(
                    Params=aux_parameters(typ),
                    Name=wrap_type,
                    Spaces=[QualType.ForName("google"), QualType.ForName("protobuf")],
                    IsGlobalNamespace=True,
                )

            case QualType(Name="UnorderedMap"):
                result = typ.copy_update(
                    Params=aux_parameters(typ),
                    Name="Map",
                    Spaces=[QualType.ForName("google"), QualType.ForName("protobuf")],
                    IsGlobalNamespace=True,
                )

            case _:
                result = typ.copy_update(Params=aux_parameters(typ))

        # self.debug(f"Proto cpp type {typ} -> {result}")
        return result

    @beartype
    def rewrite_for_proto_grammar(self, it: QualType) -> str:
        match it.Name:
            case "Vec":
                return "repeated " + self.rewrite_for_proto_grammar(it.par0())

            case "Str" | "string":
                return "string"

            case "int":
                return "int32"

            case "int64_t" | "int32_t" | "uint64_t" | "uint32_t":
                return it.Name.removesuffix("_t")

            # protobuf does not have 8/16-bit integer types natively,
            # the wire format will auto-size the value.
            case "int16_t" | "int8_t":
                return "int32"

            case "uint16_t" | "uint8_t":
                return "uint32"

            case "Opt" | "optional":
                if it.par0().Name == "Vec":
                    return self.rewrite_for_proto_grammar(it.par0())

                else:
                    return "optional " + self.rewrite_for_proto_grammar(it.par0())

            case "UnorderedMap":
                return "map<{}, {}>".format(
                    self.rewrite_for_proto_grammar(it.par0()),
                    self.rewrite_for_proto_grammar(it.par1()),
                )

            case _:
                spaces, parent_class = it.flatQualNameSegmented()
                spaces2 = self.namespace_mapping.get(spaces, spaces)
                spaces = spaces2
                assert "sem" not in spaces, (
                    "TODO: replace the hardcoded sem type mapping with override pass"
                )
                return ".".join(list(spaces) + list(parent_class) + [it.Name])


@beartype
class ProtoBuilder(IndentLogger):
    def __init__(
        self,
        wrapped: Sequence[codegen_ir.GenTuUnion],
        ast: cpp.ASTBuilder,
        type_map: codegen_ir.GenTypeMap,
        config: ProtoBuilderConfig,
        log_config: IndentedConfigInit = None,
    ):
        super().__init__(log_config=log_config)
        self.type_map = type_map
        self.ast = ast
        self.t = ast.b
        self.config = config
        self.types_list = wrapped

    def rewrite_for_proto_grammar(self, t: QualType) -> str:
        result = self.config.rewrite_for_proto_grammar(t)
        # self.debug(f"{t.format()} -> {result}")
        return result

    @trace_indented(lambda logger, args: logger.info(f"schema for {args['it'].Name}"))
    def gen_schema_field1(
        self, it: codegen_ir.GenTuField, indexer: Generator[int], indent: int
    ) -> BlockId:
        assert it.Type, "Missing type for the field"
        if self.config.is_variant_type(it.Type):
            return self.t.stack(
                [
                    self.braced(
                        f"oneof {self.config.oneof_switch_field_name(it)}",
                        self.gen_schema_type_fields(
                            self.build_protobuf_fields_for_variant(it.Type),
                            indexer=indexer,
                            indent=indent + 1,
                        ),
                    )
                ]
            )

        else:
            if self.config.code_config.field_type_width:
                type_width = self.config.code_config.field_type_width - (2 * indent)
                type_text = f"{self.rewrite_for_proto_grammar(it.Type):<{type_width}}"

            else:
                type_text = self.rewrite_for_proto_grammar(it.Type)

            if self.config.code_config.field_name_width:
                field_text = f"{it.Name:<{self.config.code_config.field_name_width}}"

            else:
                field_text = it.Name

            idx = next(indexer)

            return self.t.text(f"{type_text} {field_text} = {idx + 1};")

    def gen_schema_enum(
        self,
        parent: codegen_ir.GenTuEnum,
        it: codegen_ir.GenTuEnumField,
        idx: int,
        indent: int,
    ) -> BlockId:
        # _f suffix to avoid clashes with OrgSpecName_Name method generated by protoc
        name = self.config.get_enum_field_name(parent, it)
        if self.config.code_config.enum_field_width:
            enum_width = self.config.code_config.enum_field_width - 2 * indent
            return self.t.text(f"{name:<{enum_width}}  = {idx};")

        else:
            return self.t.text(f"{name} = {idx};")

    def gen_schema_type_fields(
        self,
        fields: Iterable[codegen_ir.GenTuField],
        indexer: Generator[int],
        indent: int,
    ) -> list[BlockId]:
        return [
            self.gen_schema_field1(field, indexer, indent=indent)
            for field in fields
            if not field.IsStatic
        ]

    def gen_schema_entry(
        self, it: codegen_ir.GenTuEntry | codegen_ir.GenTuField, indent: int
    ) -> Optional[BlockId]:
        match it:
            case codegen_ir.GenTuStruct():
                return self.gen_schema_struct(it, indent=indent)

            case codegen_ir.GenTuEnum():
                return self.braced(
                    "enum " + it.Name.Name,
                    [
                        self.gen_schema_enum(it, sub, idx, indent)
                        for idx, sub in enumerate(it.Fields)
                    ],
                )

            case codegen_ir.GenTuPass() | codegen_ir.GenTuFunction():
                return None

            case codegen_ir.GenTuTypedef():
                if self.config.is_variant_type(it.Base):
                    return self.braced(
                        "message " + it.Name.Name,
                        [
                            self.braced(
                                "oneof kind",
                                self.gen_schema_type_fields(
                                    self.build_protobuf_fields_for_variant(it.Base),
                                    indexer=make_full_enumerator(),
                                    indent=indent + 1,
                                ),
                            )
                        ],
                    )

                else:
                    return None

            case _:
                assert False, type(it)

    @trace_indented(
        lambda logger, args: logger.info(f"schema for struct {args['it'].Name}")
    )
    def gen_schema_struct(self, it: codegen_ir.GenTuStruct, indent: int) -> BlockId:
        return self.braced(
            "message " + it.Name.Name,
            cast_check(
                list[BlockId],
                list(
                    itertools.chain(
                        drop_none(
                            self.gen_schema_entry(sub, indent=indent + 1)
                            for sub in it.Nested
                        ),
                        self.gen_schema_type_fields(
                            (
                                codegen_ir.get_type_base_fields(it, self.type_map)
                                + it.Fields
                            ),
                            indexer=make_full_enumerator(),
                            indent=indent,
                        ),
                        [
                            self.gen_schema_field1(
                                it=codegen_ir.GenTuField(
                                    QualType.ForName("Str"), "debug"
                                ),
                                indexer=(it for it in [999]),
                                indent=indent,
                            )
                        ]
                        if self.config.code_config.gen_debug_fields
                        else [],
                    )
                ),
            ),
        )

    def braced(self, name: str, content: Iterable[BlockId]) -> BlockId:
        return self.t.stack(
            [
                self.t.text(f"{name} {{"),
                self.t.indent(2, self.t.stack(list(content))),
                self.t.text("}"),
            ]
        )

    def gen_protobuf_schema(self) -> list[BlockId]:
        return list(
            itertools.chain(
                *(
                    [it, self.t.text("")]
                    for it in drop_none(
                        self.gen_schema_entry(it, indent=0) for it in self.types_list
                    )
                )
            )
        )

    @beartype
    def get_all_concrete_types(self) -> Iterable[codegen_ir.GenTuStruct]:
        return (
            rec
            for rec in self.types_list
            if isinstance(rec, codegen_ir.GenTuStruct)
            and not rec.IsAbstract
            and rec.Name.isOrgType()
        )

    @beartype
    def get_any_node_field_mapping(self) -> cpp.MacroParams:
        return cpp.MacroParams(
            name="EACH_ANY_NODE_PROTO_FIELD",
            params=[cpp.MacroParams.Param("__MAP")],
            definition=[
                "__MAP(k{}, {}, {})".format(
                    rec.Name.Name.capitalize(),
                    self.sanitize_ident_for_protobuf(rec.Name.Name),
                    rec.Name.Name,
                )
                for rec in self.get_all_concrete_types()
            ],
        )

    @beartype
    @dataclass
    class _ProtoFieldRead:
        field_read_expr: BlockId
        field_unmapped_type: QualType

    @beartype
    def build_protobuf_cxx_field_read(
        self,
        field: codegen_ir.GenTuField,
        dot_field: BlockId,
        is_read_getter: bool,
    ) -> _ProtoFieldRead:
        assert field.Type
        if not is_read_getter and field.Type.Name in ["Opt"]:
            field_read = self.t.line([self.t.text("*"), dot_field])
            field_type = field.Type.par0()

        else:
            field_read = dot_field
            field_type = field.Type

        is_enum_field = codegen_ir.in_type_list(field_type, self.config.enum_type_list)

        if not is_read_getter and is_enum_field:
            field_read = self.ast.XCall(
                "static_cast",
                args=[field_read],
                Params=[self.config.get_proto_cpp_type(field_type)],
            )

        return ProtoBuilder._ProtoFieldRead(
            field_read_expr=field_read,
            field_unmapped_type=field_type,
        )

    def is_enum_type(self, typ: QualType) -> bool:
        return codegen_ir.in_type_list(typ, self.config.enum_type_list)

    def is_direct_set_type(self, typ: QualType) -> bool:
        return (
            typ.Name
            in [
                "string",
            ]
            or is_integral_type(typ)
            or self.is_enum_type(typ)
        )

    def get_field_read_op(
        self,
        field: codegen_ir.GenTuField,
        dot_field: BlockId,
        parent_field: Optional[codegen_ir.GenTuField] = None,
        initialize_when_absent: bool = False,
    ) -> BlockId:
        res = self.build_protobuf_cxx_field_read(
            field,
            dot_field,
            is_read_getter=True,
        )

        proto_value = self.t.text(PROTO_VALUE_NAME)
        field_name = self.sanitize_ident_for_protobuf(field.Name)
        getter_name = field_name
        presence_name = "has_" + field_name

        if parent_field:
            parent_name = self.sanitize_ident_for_protobuf(parent_field.Name)
            getter_name = parent_name + "()." + getter_name
            presence_name = parent_name + "()." + presence_name

        present = self.t.text("true")
        if field.Type.Name == "Opt" and field.Type.par0().Name != "Vec":
            present = self.ast.XCallRef(proto_value, presence_name)

        return self.ast.CallStatic(
            QualType(
                Name="proto_field_reader",
                Params=[
                    self.config.get_proto_cpp_type(res.field_unmapped_type),
                    self.config.get_native_cpp_type(res.field_unmapped_type),
                    QualType.ForExpr(
                        "true"
                        if self.is_direct_set_type(res.field_unmapped_type)
                        else "false"
                    ),
                    QualType.ForExpr("true" if initialize_when_absent else "false"),
                ],
            ),
            "read",
            [
                self.ast.XCallRef(proto_value, getter_name),
                res.field_read_expr,
                present,
            ],
            Stmt=True,
        )

    def get_field_write_op(
        self,
        field: codegen_ir.GenTuField,
        dot_field: BlockId,
        parent_field: Optional[codegen_ir.GenTuField] = None,
    ) -> BlockId:
        res = self.build_protobuf_cxx_field_read(
            field,
            dot_field,
            is_read_getter=False,
        )

        if self.is_direct_set_type(res.field_unmapped_type):
            write_op = self.ast.XCallPtr(
                self.ast.b.text(PROTO_VALUE_NAME),
                "set_" + self.sanitize_ident_for_protobuf(field.Name),
                [res.field_read_expr],
                Stmt=True,
            )

        else:
            if parent_field:
                opc = f"mutable_{self.sanitize_ident_for_protobuf(parent_field.Name)}()->mutable_{self.sanitize_ident_for_protobuf(field.Name)}"

            else:
                opc = "mutable_" + self.sanitize_ident_for_protobuf(field.Name)

            if self.sanitize_ident_for_protobuf(field.Name) in ["static", "export"]:
                opc += "_"

            write_op = self.ast.CallStatic(
                QualType(
                    Name="proto_serde",
                    Params=[
                        self.config.get_proto_cpp_type(res.field_unmapped_type),
                        self.config.get_native_cpp_type(res.field_unmapped_type),
                    ],
                ),
                "write",
                [
                    self.ast.XCallPtr(self.ast.b.text(PROTO_VALUE_NAME), opc),
                    res.field_read_expr,
                ],
                Stmt=True,
            )

        assert field.Type
        if field.Type.Name in ["Opt"]:
            write_op = self.ast.IfStmt(
                cpp.IfStmtParams(
                    [
                        cpp.IfStmtBranch(
                            Cond=dot_field,
                            Then=write_op,
                        )
                    ]
                )
            )

        elif field.Type.Name.startswith("SemId"):
            write_op = self.ast.IfStmt(
                cpp.IfStmtParams(
                    [
                        cpp.IfStmtBranch(
                            Cond=self.t.line(
                                [
                                    self.t.text("!"),
                                    self.ast.XCallRef(dot_field, "isNil"),
                                ]
                            ),
                            Then=write_op,
                        )
                    ]
                )
            )

        return write_op

    @beartype
    @trace_indented(
        lambda logger, args: logger.info(f"serde for field {args['field'].Name}")
    )
    def build_protobuf_writer_for_field(
        self,
        field: codegen_ir.GenTuField,
        proto_type: QualType,
        native_type: QualType,
    ) -> Tuple[BlockId, BlockId]:
        t = self.ast.b
        field_ptr = self.t.line(
            [
                self.t.text("&"),
                self.ast.Type(native_type),
                self.t.text("::"),
                t.text(field.Name),
            ]
        )

        if bool(field.Getter) != bool(field.Setter):
            raise ValueError(
                f"Cannot generate protobuf serde for "
                f"{native_type.Name}::{field.Name}: "
                f"Getter={field.Getter!r}, Setter={field.Setter!r}; "
                f"property-backed fields require both method names"
            )

        if field.Getter:
            getter_ptr = self.t.line(
                [
                    self.t.text("&"),
                    self.ast.Type(native_type),
                    self.t.text("::"),
                    t.text(field.Getter),
                ]
            )
            setter_ptr = self.t.line(
                [
                    self.t.text("&"),
                    self.ast.Type(native_type),
                    self.t.text("::"),
                    t.text(field.Setter),
                ]
            )

            dot_write = self.ast.XCallRef(
                t.text(ORG_VALUE_NAME),
                field.Getter,
            )
            dot_read = self.ast.XCallRef(
                t.text(ORG_VALUE_NAME),
                "for_property",
                [getter_ptr, setter_ptr],
            )

        else:
            dot_write = self.ast.Dot(
                t.text(ORG_VALUE_NAME),
                t.text(field.Name),
            )
            dot_read = self.ast.XCallRef(
                t.text(ORG_VALUE_NAME),
                "for_field",
                [field_ptr],
            )
        flat = tuple(field.Type.flatQualName())
        if flat in self.config.variant_type_list or self.config.is_variant_type(
            field.Type
        ):
            is_typedef = flat in self.config.variant_type_list
            variant = (
                self.config.variant_type_list[flat].Base if is_typedef else field.Type
            )
            assert variant is not None, "Variant type must not be None"
            if is_typedef:
                reader_switch = cpp.SwitchStmtParams(
                    Expr=self.ast.XCallRef(
                        t.text(PROTO_VALUE_NAME),
                        self.sanitize_ident_for_protobuf(field.Name)
                        + "()."
                        + self.config.oneof_switch_field_name(field)
                        + "_case",
                    )
                )

            else:
                reader_switch = cpp.SwitchStmtParams(
                    Expr=self.ast.XCallRef(
                        t.text(PROTO_VALUE_NAME),
                        self.config.oneof_switch_field_name(field) + "_case",
                    )
                )

            writer_switch = cpp.SwitchStmtParams(
                Expr=t.line([dot_write, t.text(".index()")])
            )

            if is_typedef:
                assert field.Type is not None, "Field type must not be None"
                kind_type = proto_type.asSpaceFor(field.Type.withoutAllScopeQualifiers())  # type: ignore

            else:
                kind_type = proto_type

            for idx, var_field in enumerate(
                self.build_protobuf_fields_for_variant(variant)
            ):
                var_dot_write = t.line(
                    [t.text(f"std::get<{idx}>("), dot_write, t.text(")")]
                )
                var_dot_read = self.ast.XCallRef(
                    dot_read,
                    "template for_alternative",
                    Params=[QualType.ForExpr(str(idx))],
                )

                writer_switch.Cases.append(
                    cpp.CaseStmtParams(
                        Expr=t.text(str(idx)),
                        Body=[
                            self.get_field_write_op(
                                var_field,
                                var_dot_write,
                                parent_field=field if is_typedef else None,
                            )
                        ],
                        OneLine=False,
                        Compound=False,
                        Autobreak=True,
                    )
                )

                field_case_name = "".join(
                    part[:1].upper() + part[1:] for part in var_field.Name.split("_")
                )
                field_enum_value = kind_type.asSpaceFor(
                    cpp.QualType.ForName(f"k{field_case_name}")
                )

                reader_switch.Cases.append(
                    cpp.CaseStmtParams(
                        Expr=self.ast.Type(field_enum_value),
                        Body=[
                            self.get_field_read_op(
                                var_field,
                                var_dot_read,
                                parent_field=field if is_typedef else None,
                                initialize_when_absent=True,
                            ),
                        ],
                        OneLine=False,
                        Compound=False,
                        Autobreak=True,
                    )
                )

            reader_switch.Cases.append(
                cpp.CaseStmtParams(
                    Expr=self.ast.Type(
                        kind_type.asSpaceFor(
                            cpp.QualType.ForName(
                                f"{self.config.oneof_switch_field_name(field).upper()}_NOT_SET"
                            )
                        )
                    ),
                    Body=[
                        self.ast.Throw(
                            self.ast.CallStatic(
                                typ=cpp.QualType(Name="::hstd::logic_assertion_error"),
                                opc="init",
                                Args=[
                                    self.ast.StringLiteral(
                                        "Invalid incoming data -- KIND_NOT_SET for parsing variant field"
                                    ),
                                ],
                            )
                        )
                    ],
                )
            )

            return (
                self.ast.SwitchStmt(writer_switch),
                self.ast.SwitchStmt(reader_switch),
            )

        else:
            return (
                self.get_field_write_op(
                    field,
                    dot_write,
                ),
                self.get_field_read_op(
                    field,
                    dot_read,
                ),
            )

    @beartype
    def sanitize_ident_for_protobuf(self, ident: str) -> str:
        result = ident.lower().replace(" ", "_")
        if result in ["export", "static"]:
            result += "_"

        return result

    @beartype
    def build_protobuf_fields_for_variant(
        self,
        typ: QualType,
    ) -> list[codegen_ir.GenTuField]:
        return [
            codegen_ir.GenTuField(
                Name=self.config.oneof_conditional_field_for_type(sub), Type=sub
            )
            for sub in typ.Params
        ]

    @beartype
    @trace_indented(
        lambda logger, args: logger.info(f"serde body for struct {args['it'].Name}")
    )
    def build_protobuf_serde_method_body(
        self,
        it: codegen_ir.GenTuStruct,
        native_param_type: QualType,
        proto_param_type: QualType,
    ) -> tuple[list[BlockId], list[BlockId]]:
        out = self.t.text(PROTO_VALUE_NAME)
        _in = self.t.text(ORG_VALUE_NAME)

        writer_body: List[BlockId] = []
        reader_body: List[BlockId] = []
        for base in codegen_ir.get_base_list(it, self.type_map):
            base_type = self.type_map.get_one_type_for_name(base.Name)
            assert base_type is None or isinstance(base_type, codegen_ir.GenTuStruct), (
                "Base type must be GenTuStruct or None"
            )
            if base_type and len(base_type.Fields) == 0:
                continue

            writer_body.append(
                self.ast.CallStatic(
                    QualType(
                        Name="proto_serde",
                        Params=[proto_param_type, base],
                        Spaces=[codegen_ir.n_hstd_serde()],
                    ),
                    "write",
                    [out, _in],
                    Stmt=True,
                )
            )

            reader_body.append(
                self.ast.CallStatic(
                    QualType(
                        Name="proto_serde",
                        Params=[proto_param_type, base],
                        Spaces=[codegen_ir.n_hstd_serde()],
                    ),
                    "read",
                    [
                        out,
                        self.ast.XCallRef(_in, "as", Params=[base]),
                    ],
                    Stmt=True,
                )
            )

        for f in it.Fields:
            if f.IsStatic:
                continue

            write_op, read_op = self.build_protobuf_writer_for_field(
                f,
                proto_type=proto_param_type,
                native_type=native_param_type,
            )

            writer_body.append(write_op)
            reader_body.append(read_op)

        return writer_body, reader_body

    @beartype
    def build_protobuf_serde_methods(
        self,
        it: codegen_ir.GenTuStruct,
        org_param_type: QualType,
        proto_param_type: QualType,
    ) -> tuple[
        cpp.MethodDeclParams,
        cpp.MethodDeclParams,
        cpp.MethodDeclParams,
    ]:
        writer_body, reader_body = self.build_protobuf_serde_method_body(
            it=it,
            native_param_type=org_param_type,
            proto_param_type=proto_param_type,
        )

        reader_args = [
            cpp.ParmVarParams(
                name=PROTO_VALUE_NAME,
                type=proto_param_type.asConstRef(),
            ),
            cpp.ParmVarParams(
                name=ORG_VALUE_NAME,
                type=QualType(
                    Name="proto_write_accessor",
                    Params=[org_param_type],
                ),
            ),
        ]

        reader_fields = cpp.MethodDeclParams(
            Params=cpp.FunctionParams(
                Name="read_fields",
                Args=reader_args,
                doc=cpp.DocParams(""),
                Body=reader_body,
                AllowOneLine=False,
            ),
            IsStatic=True,
        )

        reader = cpp.MethodDeclParams(
            Params=cpp.FunctionParams(
                Name="read",
                Args=reader_args,
                doc=cpp.DocParams(""),
                Body=[
                    self.ast.CallStatic(
                        QualType(
                            Name="proto_record_reader",
                            Params=[proto_param_type, org_param_type],
                        ),
                        "read",
                        [
                            self.t.text(PROTO_VALUE_NAME),
                            self.t.text(ORG_VALUE_NAME),
                            self.t.text("&read_fields"),
                        ],
                        Stmt=True,
                    )
                ],
                AllowOneLine=False,
            ),
            IsStatic=True,
        )

        writer = cpp.MethodDeclParams(
            Params=cpp.FunctionParams(
                Name="write",
                Args=[
                    cpp.ParmVarParams(
                        name=PROTO_VALUE_NAME,
                        type=proto_param_type.asPtr(),
                    ),
                    cpp.ParmVarParams(
                        name=ORG_VALUE_NAME,
                        type=org_param_type.asConstRef(),
                    ),
                ],
                doc=cpp.DocParams(""),
                Body=writer_body,
                AllowOneLine=False,
            ),
            IsStatic=True,
        )

        return writer, reader, reader_fields

    @beartype
    def build_protobuf_serde_object(
        self, it: codegen_ir.GenTuUnion | codegen_ir.GenTuPass
    ) -> List[Tuple[cpp.RecordParams, QualType]]:
        result: List[Tuple[cpp.RecordParams, QualType]] = []
        match it:
            case codegen_ir.GenTuStruct():
                if it.IsAbstract:
                    return []

                proto_param_type = self.config.get_proto_cpp_type(it.Name)
                org_param_type = self.config.get_native_cpp_type(it.Name)

                for sub in it.Nested:
                    assert isinstance(
                        sub,
                        (
                            codegen_ir.GenTuStruct,
                            codegen_ir.GenTuEnum,
                            codegen_ir.GenTuTypedef,
                            codegen_ir.GenTuFunction,
                            codegen_ir.GenTuPass,
                        ),
                    ), (
                        f"Sub must be a valid type for build_protobuf_serde_object, but got {type(sub)}"
                    )
                    result += self.build_protobuf_serde_object(sub)

                writer_specialization = QualType(
                    Name="proto_serde",
                    Params=[proto_param_type, org_param_type],
                    Spaces=[codegen_ir.n_hstd_serde()],
                )

                writer, reader, reader_fields = self.build_protobuf_serde_methods(
                    it=it,
                    org_param_type=org_param_type,
                    proto_param_type=proto_param_type,
                )

                result.append(
                    (
                        cpp.RecordParams(
                            name=cpp.QualType(
                                Name="proto_serde",
                                Spaces=[codegen_ir.n_hstd_serde()],
                            ),
                            doc=cpp.DocParams(""),
                            NameParams=[proto_param_type, org_param_type],
                            members=[
                                writer,
                                reader_fields,
                                reader,
                            ],
                            Template=codegen_ir.GenTuTemplateParams(
                                Stacks=[codegen_ir.GenTuTemplateGroup(Params=[])]
                            ),
                            IsTemplateSpecialization=True,
                        ),
                        writer_specialization,
                    )
                )

        return result

    @beartype
    @dataclass
    class _RecordMappingRes:
        record: cpp.RecordParams
        cpp_type: QualType
        proto_type: QualType

    @beartype
    def build_protobuf_writer(
        self,
    ) -> Tuple[Iterable[_RecordMappingRes], Iterable[cpp.MethodDefParams]]:

        item: cpp.RecordParams
        specialization_type: QualType
        writer_types: List[ProtoBuilder._RecordMappingRes] = []
        writer_methods: List[cpp.MethodDefParams] = []
        for item, specialization_type in itertools.chain(
            *(self.build_protobuf_serde_object(it) for it in self.types_list)
        ):
            writer_types.append(
                ProtoBuilder._RecordMappingRes(
                    record=item,
                    proto_type=specialization_type.par0(),
                    cpp_type=specialization_type.par1(),
                )
            )

            for meth in item.methods():
                writer_methods.append(meth.asMethodDef(specialization_type))  # type: ignore
                meth.Params.Body = None

        return (writer_types, writer_methods)


@beartype
@dataclass
class BuildProtobufAllConfig:
    protobuf_file_path: Path
    protobuf_package_name: str
    header_path: Optional[Path] = None
    """
    Output path for the generated serde header/source. If not provided
    the serde code won't be generated.
    """
    source_path: Optional[Path] = None
    header_includes: list[str] = field(default_factory=list)
    source_includes: list[str] = field(default_factory=list)
    header_guard: Optional[str] = None
    imports: list[str] = field(default_factory=list)
    extra_header: list[BlockId] = field(default_factory=list)
    extra_source: list[BlockId] = field(default_factory=list)


@beartype
def build_protobuf_all(
    builder: ProtoBuilder,
    config: BuildProtobufAllConfig,
) -> tuple[codegen_ir.GenUnit, Optional[codegen_ir.GenUnit]]:
    """
    Map the collected types to the protobuf schema file and the
    serde logic. Returns the tuple with protobuf schema unit and
    the serde structure unit.
    """

    protobuf_writer_declarations, protobuf_writer_implementation = (
        builder.build_protobuf_writer()
    )

    ast = builder.ast

    proto_imports = list()
    for i in config.imports:
        proto_imports.append(codegen_ir.GenTuPass(f'import "{i}";'))

    def get_proto_unit() -> codegen_ir.GenUnit:
        return codegen_ir.GenUnit(
            header=codegen_ir.GenTu(
                config.protobuf_file_path,
                [
                    codegen_ir.GenTuPass('syntax = "proto3";'),
                    codegen_ir.GenTuPass(f"package {config.protobuf_package_name};"),
                    *proto_imports,
                    codegen_ir.GenTuPass(
                        builder.ast.stack(builder.gen_protobuf_schema())
                    ),
                ],
            ),
        )

    def get_serde_unit() -> codegen_ir.GenUnit:
        assert config.header_path
        assert config.source_path

        assert config.header_guard != "None"

        return codegen_ir.GenUnit(
            header=codegen_ir.GenTu(
                config.header_path,
                [codegen_ir.GenTuPass(e) for e in config.extra_header]
                + (
                    [
                        codegen_ir.GenTuPass(f"#if {config.header_guard}"),
                        codegen_ir.GenTuPass("#pragma once"),
                    ]
                    if config.header_guard
                    else []
                )
                + [
                    codegen_ir.GenTuInclude(it, isSystem=True)
                    for it in config.header_includes
                ]
                + [
                    codegen_ir.GenTuPass(
                        ast.stack(
                            [
                                ast.Call(
                                    ast.string("DECL_PROTO_TYPE_CONVERSION_PAIR"),
                                    Args=[
                                        ast.Type(rec.proto_type),
                                        ast.Type(rec.cpp_type),
                                    ],
                                ),
                                ast.Any(rec.record),
                                ast.b.text(""),
                            ]
                        )
                    )
                    for rec in protobuf_writer_declarations
                ]
                + (
                    [
                        codegen_ir.GenTuPass("#endif"),
                    ]
                    if config.header_guard
                    else []
                ),
            ),
            source=codegen_ir.GenTu(
                config.source_path,
                [codegen_ir.GenTuPass(e) for e in config.extra_source]
                + (
                    [
                        codegen_ir.GenTuPass(f"#if {config.header_guard}"),
                    ]
                    if config.header_guard
                    else []
                )
                + [
                    codegen_ir.GenTuInclude(it, isSystem=True)
                    for it in config.source_includes
                ]
                + [
                    codegen_ir.GenTuPass(
                        ast.stack(
                            [
                                ast.Any(rec),
                                ast.b.text(""),
                            ]
                        )
                    )
                    for rec in protobuf_writer_implementation
                ]
                + (
                    [
                        codegen_ir.GenTuPass("#endif"),
                    ]
                    if config.header_guard
                    else []
                ),
            ),
        )

    if config.source_path:
        return (get_proto_unit(), get_serde_unit())

    else:
        return (get_proto_unit(), None)
