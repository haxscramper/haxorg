from graphlib import TopologicalSorter

import hstd_py_codegen.lang_build.astbuilder_cpp as cpp
from beartype import beartype
from beartype.typing import Sequence, cast
from hstd_py_codegen.gen_cpp.codegen_ir import (
    GenTuBackendParams,
    GenTuDoc,
    GenTuEntry,
    GenTuEnum,
    GenTuEnumField,
    GenTuField,
    GenTuFunction,
    GenTuIdent,
    GenTuPass,
    GenTuReflParams,
    GenTuStruct,
    GenTuTypeGroup,
    QualType,
    format_macro,
    format_macro_call,
    parse_qual_type,
)
from hstd_py_lib.algorithm import maybe_splice_opt
from hstd_py_lib.indent_logging import (
    IndentLogger,
    LoggingConfig,
    read_logging_config,
    trace_indented,
)
from hstd_py_lib.pydantic_utils import model_update
from hstd_py_lib.script_logging import exception_note
from hstd_py_text_layout.astbuilder.astbuilder_utils import pascal_case
from hstd_py_text_layout.base.wrap import BlockId
from hstd_py_unidata.model_index import ModelIndex
from hstd_py_unidata.model_ir import (
    CppArgConfig,
    CppModelIterationMacroSet,
    DynT,
    EnumDef,
    ExternalT,
    FieldConfig,
    FieldDef,
    ListT,
    MapT,
    MethodDef,
    ModelDef,
    OptT,
    PrimKind,
    PrimT,
    RecordDef,
    TupleT,
    TypeAnnotation,
    TypeParamT,
    TypeRef,
    VariantT,
    walk_types,
)
from repo_py_orchestrate.codegen_config.type_models.model_to_gentu_common import (
    DSL_CONFIG_ATTR,
    DSL_DEF_ATTR,
    TypeTranslation,
    cpp_config,
    enum_member_name,
    named_cpp_type,
)

AST_KIND_NAME = "org::sem::OrgSemKind"


@beartype
def _build_model_indexes(
    model: ModelDef,
    dependencies: Sequence[ModelDef],
) -> dict[str, ModelIndex]:
    indexes: dict[str, ModelIndex] = {}

    for item in [*dependencies, model]:
        if item.package in indexes:
            raise ValueError(
                f"Cannot generate package {model.package!r}: "
                f"package {item.package!r} was supplied more than once "
                "among the model and its dependencies."
            )

        indexes[item.package] = ModelIndex(item)

    return indexes


@beartype
class ModelToGenTu(IndentLogger):
    def __init__(
        self,
        model: ModelDef,
        *,
        ast: cpp.ASTBuilder,
        type_translation_class: type[TypeTranslation] = TypeTranslation,
        log_config: LoggingConfig = read_logging_config("HAXORG_REPO_MODEL_TO_GENTU_LOG"),
        dependencies: Sequence[ModelDef] = (),
    ) -> None:
        super().__init__(log_config=log_config)
        self.info(f"Mapping package {model.package}")
        self.model = model
        self.ast = ast
        self.indexes = _build_model_indexes(model, dependencies)
        self.models = {package: index.model for package, index in self.indexes.items()}

        # print(log_config)
        # self.info(f"using log config {log_config}")
        # assert log_config.log_file is not None

        self.type_map = type_translation_class(
            indexes=self.indexes,
            models=self.models,
            is_internal_codegen=False,
            log_config=self,
        )

    def _field_name(self, item: FieldDef) -> str:
        return item.config.cpp.name or item.name

    @trace_indented(
        lambda logger, args: logger.info(
            f"Converting field {args['item'].name!r} at {args['item'].loc.render()}"
        )
    )
    def field(
        self,
        owner: RecordDef,
        item: FieldDef,
    ) -> GenTuField:
        field_options = item.config.cpp

        field_type = (
            self.type_map.variant_type(
                ExternalT(
                    package=self.model.package,
                    qname=owner.qname.qname,
                ),
                item.name,
            )
            if item.is_variant
            else self.type_map.get_type_usage(item.type)
        )

        # if "style" == item.name:
        assert field_type.Meta

        value = (
            field_options.default
            if field_options.default is not None
            else self.type_map.default_value(item.type, item.default)
        )

        return GenTuField(
            Type=field_type,
            Name=self._field_name(item),
            Doc=GenTuDoc(item.doc),
            Value=value,
            Getter=field_options.getter,
            Setter=field_options.setter,
            Meta={DSL_CONFIG_ATTR: item.config},
        )

    def argument_const_ref(self, typ: TypeRef) -> bool:
        match typ:
            case PrimT():
                return typ.prim in {PrimKind.STRING, PrimKind.PATH}
            case ExternalT():
                return not self.type_map.is_enum(typ)
            case TypeParamT():
                return False
            case _:
                return True

    def method(self, owner: RecordDef, item: MethodDef) -> GenTuFunction:
        if item.type_params:
            raise NotImplementedError(
                "Generic methods require GenTuTemplateParams lowering",
            )

        options = cpp_config(item)
        args: list[GenTuIdent] = []

        for arg in item.args:
            if arg.is_vararg or arg.is_kwarg:
                raise NotImplementedError(
                    f"Variadic model method: {owner.qname.qname.to_id()}.{item.name}",
                )

            arg_options = options.args.get(arg.name, CppArgConfig())
            arg_type = self.type_map.get_type_usage(arg.type)

            if arg_options.type:
                # A container override preserves its model element parameters.
                arg_type = named_cpp_type(
                    arg_options.type,
                    arg_type.Params,
                )

            by_const_ref = (
                self.argument_const_ref(arg.type)
                if arg_options.const_ref is None
                else arg_options.const_ref
            )

            if by_const_ref:
                arg_type = arg_type.asConstRef()

            args.append(
                GenTuIdent(
                    Type=arg_type,
                    Name=arg_options.name or arg.name,
                    Value=(
                        self.type_map.default_value(
                            arg.type,
                            arg.default,
                        )
                        if arg.default is not None
                        else None
                    ),
                ),
            )

        result_type = self.type_map.get_type_usage(item.return_type)
        if options.return_const_ref:
            result_type = result_type.asConstRef()

        return GenTuFunction(
            Name=(
                owner.qname.qname.name
                if item.is_constructor
                else (options.name or item.name)
            ),
            ReturnType=result_type,
            Doc=GenTuDoc(item.doc),
            Args=args,
            Body=options.body,
            IsConst=(
                not (item.is_static or item.is_constructor)
                if options.is_const is None
                else options.is_const
            ),
            IsStatic=item.is_static,
            IsConstructor=item.is_constructor,
            IsVirtual=options.is_virtual,
            IsPureVirtual=options.is_pure_virtual,
            IsOverride=options.is_override,
            IsExposedForWrap=options.exposed,
            ParentClass=self.type_map.get_cpp_type(owner.qname),
        )

    @exception_note(lambda it: f"Converting enum {it['item'].qname.qname.to_id()}")
    def enum(self, item: EnumDef) -> GenTuEnum:
        names = cpp_config(item).extra.get("value_names", {})
        return GenTuEnum(
            Name=self.type_map.get_cpp_type(item.qname),
            Doc=GenTuDoc(item.doc),
            Meta={
                DSL_CONFIG_ATTR: item.config,
                DSL_DEF_ATTR: item,
            },
            Fields=[
                GenTuEnumField(
                    Name=names.get(value.name, enum_member_name(value.name)),
                    Doc=GenTuDoc(value.doc),
                    Value=value.value,
                )
                for value in item.enum_values
            ],
        )

    def _get_index(self, name: ExternalT) -> ModelIndex:
        if name.package not in self.indexes:
            raise KeyError(
                f"Missing package index: type {name.qname.to_id()} "
                f"with package {name.package!r} is not added to the indexes, "
                f"known items are: {[i.model.package for i in self.indexes.values()]}."
            )

        return self.indexes[name.package]

    def get_record(self, name: ExternalT) -> RecordDef:
        return self._get_index(name).record(name.qname)

    def get_enum(self, name: ExternalT) -> EnumDef:
        return self._get_index(name).enum_by_id(name.qname.to_id())

    def variant(self, owner: RecordDef, item: FieldDef) -> GenTuTypeGroup:
        variant_type = cast(VariantT, item.type)
        options = item.config.cpp.variant

        return GenTuTypeGroup(
            # All types are already generated for the model itself,
            # use only qualified type names to generate the underlying
            # variant
            types=[self.type_map.get_cpp_type(case) for case in variant_type.cases],
            enumName=self.type_map.get_cpp_type(item.kind_enum),
            enumNames=[f.name for f in self.get_enum(item.kind_enum).enum_values],
            genEnum=False,
            variantName=self.type_map.variant_type(owner.qname, item.name),
            variantField=item.name,
            variantValue=options.default,
            kindGetter=options.kind_getter,
        )

    def _gen_record_utility_items(
        self,
        item: RecordDef,
        index: ModelIndex,
        DeclClass: QualType,
    ) -> tuple[list[GenTuFunction], list[GenTuField]]:
        fields: list[GenTuField] = []
        functions: list[GenTuFunction] = []

        fields.append(
            GenTuField(
                Name="unidata_id",
                Type=named_cpp_type("std::string_view"),
                Value=self.ast.StringLiteral(item.qname.qname.to_id()),
                IsStatic=True,
                IsConst=True,
                IsConstexpr=True,
                IsExposedForDescribe=False,
                Meta={DSL_CONFIG_ATTR: FieldConfig()},
            )
        )

        if any(c.dynamic_subtyping for c in index.class_config_chain(item.qname.qname)):
            functions.append(
                GenTuFunction(
                    Name="get_unidata_runtime_type",
                    ReturnType=named_cpp_type("std::string"),
                    IsStatic=False,
                    IsVirtual=True,
                    IsConst=True,
                    IsOverride=not index.is_root_class(item.qname.qname),
                    Body=self.ast.Return(
                        self.ast.XConstructObj(
                            self.ast.string("std::string"),
                            [self.ast.string("unidata_id")],
                        )
                    ),
                    ParentClass=DeclClass,
                )
            )

        return functions, fields

    @trace_indented(
        lambda logger, args: logger.info(
            f"Converting record {args['item'].qname.qname.to_id()} at {args['item'].loc.render()}"
        )
    )
    def _gen_unidata_record(self, item: RecordDef) -> GenTuStruct:
        index = self.indexes[item.qname.package]
        options = cpp_config(item)
        DeclClass = self.type_map.get_cpp_type(item.qname)

        variant_fields = [field for field in item.fields if field.is_variant]

        # Use QName.scope rather than relying on RecordDef.nested containing
        # synthetic variant enums in a particular finalizer implementation.
        nested: list[GenTuEntry] = []
        for record in self.model.get_nested_records(item):
            nested.append(self._gen_unidata_record(record))

        for enum in self.model.get_nested_enums(item):
            nested.append(self.enum(enum))

        util_functions, util_fields = self._gen_record_utility_items(
            item=item,
            index=index,
            DeclClass=DeclClass,
        )

        fields = [
            *util_fields,
            *[
                self.field(item, member)
                for member in item.fields
                if not member.is_variant
            ],
        ]

        for field in variant_fields:
            nested.append(self.variant(item, field))

        # Section code follows generated variants, so constructors can refer
        # to generated aliases such as NamedProperty::Data.
        for section in options.section_code:
            if section.kind != "public":
                raise NotImplementedError(
                    "GenTuPass section lowering currently supports public code only",
                )
            nested.append(GenTuPass(section.text))

        result = GenTuStruct(
            Name=DeclClass,
            Doc=GenTuDoc(item.doc),
            Fields=fields,
            Methods=[
                *[self.method(item, method) for method in item.methods],
                *util_functions,
            ],
            Bases=[
                # FIXME: Assuming the type base comes from the same package as the type
                # type itself. True for now, but later on the list of base types will
                # be rewritten to use package+qname and this and similar part of the
                # code can be removed entirely.
                self.type_map.get_cpp_type(
                    ExternalT(package=item.qname.package, qname=base)
                )
                for base in item.bases
            ],
            Nested=nested,
            IsAbstract=options.abstract,
            IsDescribedRecord=True,
            Meta={
                DSL_CONFIG_ATTR: item.config,
                DSL_DEF_ATTR: item,
            },
        )

        assert result.Name.Meta

        default_constructor = options.default_constructor

        # If the class is nested and uses `{}` for the default values it
        # might trigger a trait evaluation ordering issue, where the
        # compiler evaluates the class as non-default-constructible and
        # the does not re-run the eval afterwards.
        #
        # Example:
        #
        # ```c++
        # class Parent {
        #     class Nested {
        #         hstd::Str value = {}; // default constructor is declared
        #     };
        #
        #     class Nested2 {
        #         hstd::Str value = {};
        #     };
        #
        #     // instantiating the variant will trigger the `is_default_constructible`
        #     // check for the types, but it will evaluate to false at this stage
        #     using Data = std::variant<Nested, Nested2>;
        # }
        # ```
        #
        # There is no user-declared constructor, so the compiler
        # implicitly declares one. Determining its properties can
        # require examining the default member initializer.
        #
        # Default member initializers have special deferred-processing
        # rules: they can refer to members declared later in the
        # enclosing class. In this nested-class situation, the trait
        # check occurs before the compiler has finished the enclosing
        # definition and because of that the code fails.
        #
        # To have default-constructible class:
        #
        # - do not use any default initializer values for any fields,
        # in this case the class is a properly default-initialized
        # and can be used as an aggregate
        # - annotate with `default_field_pass_constructor` or
        # `default_constructor` to explicitly declare default no-arg
        # constructor.

        if options.default_field_pass_constructor:
            # Create two constructors, one with zero arguments and
            # everything defaulted, and another with 1+ arguments,
            # presence of the explicitly zero-argument constructor
            # allows for the nested types to evaluate the type check
            # `is_default_constructible` trait even if the parent
            # class has not been finished yet.
            constructor_fields = [self.field(item, field) for field in item.fields]
            result.Methods.append(
                GenTuFunction(
                    Name=item.qname.qname.name,
                    IsConstructor=True,
                    ParentClass=result.Name,
                    ReflectionParams=GenTuReflParams(
                        unique_name=f"init_{item.qname.qname.name}_field_pass",
                        backend=GenTuBackendParams(target_backends=["python"]),
                    ),
                    Args=[
                        GenTuIdent(
                            Type=field.Type.asConstRef(),
                            Name=field.Name,
                            Value=(
                                self.type_map.default_value(
                                    original.type,
                                    original.default,
                                    infer_default=True,
                                )
                                if 0 < position
                                else None
                            ),
                        )
                        for position, (field, original) in enumerate(
                            zip(constructor_fields, item.fields)
                        )
                    ],
                    InitList=[
                        self.ast.XConstructObj(
                            self.ast.string(field.Name),
                            [self.ast.string(field.Name)],
                        )
                        for field in constructor_fields
                    ],
                )
            )

            result.Methods.append(
                GenTuFunction(
                    Name=item.qname.qname.name,
                    IsConstructor=True,
                    Body="",
                    ParentClass=result.Name,
                    ReflectionParams=GenTuReflParams(
                        unique_name=f"init_{item.qname.qname.name}_default"
                    ),
                ),
            )

        elif default_constructor:
            result.Methods.append(
                GenTuFunction(
                    Name=item.qname.qname.name,
                    IsConstructor=True,
                    Body="",
                    ParentClass=result.Name,
                ),
            )

        default_equality = options.default_eq
        if default_equality and not any(
            method.Name == "operator==" for method in result.Methods
        ):
            result.Methods.append(
                GenTuFunction(
                    Name="operator==",
                    ReturnType=named_cpp_type("bool"),
                    Args=[
                        GenTuIdent(
                            Type=result.Name.asConstRef(),
                            Name="other",
                        ),
                    ],
                    IsConst=True,
                    ParentClass=result.Name,
                ),
            )

        self.debug(
            f"Created {result.Name}; fields:{[f.Name for f in result.Fields]} methods:{[m.Name for m in result.Methods]}"
        )

        return result

    def _gen_unidata_record_iteration(self, record: RecordDef) -> list[GenTuPass]:
        result: list[GenTuPass] = list()
        if record.config.cpp.gen_iteration_macro:
            spec = record.config.cpp.gen_iteration_macro

            space = self.type_map.cpp_type_to_safe_ident(
                self.type_map.get_type_name(record.qname)
            )

            lines = []

            for base in record.bases:
                base_type = self.type_map.get_type_name(
                    ExternalT(package=self.model.package, qname=base)
                )
                lines.append(
                    format_macro_call(
                        "__impl_base",
                        [
                            self.type_map.cpp_type_to_safe_ident(base_type),
                            self.ast.toString(self.ast.Type(base_type)),
                        ],
                    )
                )

            for field in record.fields:
                match (field.config.cpp.setter, field.config.cpp.getter):
                    case (None, None):
                        name = "__impl_arg_no_getters"

                    case _:
                        name = "__impl_arg_with_getter"

                lines.append(
                    format_macro_call(
                        name,
                        [
                            self.ast.toString(
                                self.ast.Type(self.type_map.get_type_usage(field.type))
                            ),
                            field.config.cpp.name or field.name,
                            pascal_case(field.config.cpp.name or field.name),
                            *maybe_splice_opt(field.config.cpp.getter),
                            *maybe_splice_opt(field.config.cpp.setter),
                        ],
                    ),
                )

            result.append(
                GenTuPass(
                    format_macro(
                        name="_".join(
                            [
                                spec.prefix,
                                spec.namespace or space,
                                spec.macro_set_name
                                or str(CppModelIterationMacroSet.RECORD_FIELD),
                            ]
                        ),
                        args=[
                            "__impl_base",
                            "__impl_arg_no_getters",
                            "__impl_arg_with_getter",
                        ],
                        body=lines,
                    )
                )
            )

        for sub in self.model.get_nested_records(record):
            result.extend(self._gen_unidata_record_iteration(sub))

        return result

    def _gen_unitata_registration(self) -> list[GenTuEntry]:
        body: list[BlockId] = list()

        register_function = GenTuFunction(
            Name=f"__unidata_register_{self.model.get_safe_ident()}",
            Args=[
                GenTuIdent(
                    Type=parse_qual_type(
                        "hstd::ext::unidata::UnidataRegistrationGuard"
                    ).asRef(),
                    Name="guard",
                )
            ],
            ExposeHeaderDeclaration=True,
            ParentClass=QualType.ForNamespace(
                self.type_map.get_cpp_namespace(self.model.package)
            ),
        )

        _UD_SPACE = QualType(
            Spaces=[
                QualType(Name="hstd", IsNamespace=True),
                QualType(Name="ext", IsNamespace=True),
            ],
            Name="unidata",
            IsNamespace=True,
        )
        for rec in self.model.records:
            body.append(
                self.ast.CallStatic(
                    _UD_SPACE,
                    "describe_named_type",
                    Params=[self.type_map.get_cpp_type(rec.qname)],
                    Args=[self.ast.string("guard")],
                    Stmt=True,
                )
            )

        for en in self.model.enums:
            body.append(
                self.ast.CallStatic(
                    _UD_SPACE,
                    "describe_enum",
                    Params=[self.type_map.get_cpp_type(en.qname)],
                    Args=[
                        self.ast.string("guard"),
                        self.ast.StringLiteral(en.qname.qname.name),
                    ],
                    Stmt=True,
                )
            )

        dependencies: dict[TypeRef, tuple[TypeRef, ...]] = {}
        register_types: dict[TypeRef, tuple[str, tuple[TypeRef, ...]]] = {}
        external_uses: set[str] = set()

        for t in walk_types(self.model):
            no_model = model_update(t, annotation=TypeAnnotation())
            if no_model in dependencies:
                continue

            if isinstance(t, ExternalT) and t.package != self.model.package:
                external_uses.add(t.package)

            register_params = None

            match t:
                case ExternalT() | PrimT() | DynT():
                    dependencies[no_model] = ()
                    continue

                case ListT():
                    desc = "describe_vec"
                    dependency_types = (t.elem,)

                case MapT():
                    desc = "describe_map"
                    dependency_types = (t.key, t.value)

                case TupleT():
                    desc = "describe_tuple"
                    dependency_types = t.elems

                case OptT():
                    desc = "describe_wrapper_type"
                    dependency_types = (t.elem,)
                    register_params = (t,)

                case VariantT():
                    desc = "describe_variant"
                    dependency_types = t.cases

                case _:
                    raise ValueError(
                        f"Cannot generate unidata registration for {t!r}: "
                        f"no registration handler is defined for "
                        f"{type(t).__name__}"
                    )

            if not register_params:
                register_params = dependency_types

            dependencies[no_model] = tuple(
                model_update(dependency, annotation=TypeAnnotation())
                for dependency in dependency_types
            )

            register_types[no_model] = (desc, register_params)

        seen_wrappers = set()
        for t in TopologicalSorter(dependencies).static_order():
            if t not in register_types:
                continue

            desc, register_params = register_types[t]
            parameters = [
                self.type_map.get_type_usage(dependency) for dependency in register_params
            ]

            for p in parameters:

                def wrapper_usage(u: QualType):
                    if u.Name in [
                        "recursive_wrapper",
                        "shared_ptr",
                        "unique_ptr",
                    ]:
                        if u.qual_hash() in seen_wrappers:
                            return

                        seen_wrappers.add(u.qual_hash())

                        body.append(
                            self.ast.CallStatic(
                                _UD_SPACE,
                                "describe_wrapper_type",
                                Args=[self.ast.string("guard")],
                                Params=[u],
                                Stmt=True,
                            )
                        )

                    pass

                p.visit_recursive(wrapper_usage)

            body.append(
                self.ast.CallStatic(
                    _UD_SPACE,
                    desc,
                    Args=[self.ast.string("guard")],
                    Params=parameters,
                    Stmt=True,
                )
            )

        for rec in self.model.records:
            cpp_type = QualType(Name="T")
            body.append(
                self.ast.block(
                    None,
                    [
                        self.ast.Using(
                            cpp.UsingParams(
                                baseType=self.type_map.get_cpp_type(rec.qname),
                                newName="T",
                            )
                        ),
                        self.ast.VarDecl(
                            cpp.ParmVarParams(
                                type=QualType(Name="auto"),
                                name="factory",
                                defArg=self.ast.CallStatic(
                                    _UD_SPACE,
                                    "describe_named_type",
                                    Params=[cpp_type],
                                    Args=[self.ast.string("guard")],
                                    Stmt=False,
                                ),
                                Stmt=True,
                            )
                        ),
                        *[
                            self.ast.XCallRef(
                                self.ast.string("factory"),
                                "base",
                                Params=[
                                    self.type_map.get_cpp_type(
                                        ExternalT(
                                            package=rec.qname.package,
                                            qname=base,
                                        )
                                    )
                                ],
                                Stmt=True,
                            )
                            for base in rec.bases
                        ],
                        *[
                            self.ast.CallStatic(
                                _UD_SPACE,
                                "describe_field",
                                Params=[
                                    cpp_type,
                                    self.ast.Addr(
                                        self.ast.Scoped(
                                            cpp_type,
                                            self.ast.string(self._field_name(field)),
                                        )
                                    ),
                                ],
                                Args=[
                                    self.ast.string("factory"),
                                    self.ast.StringLiteral(self._field_name(field)),
                                    self.ast.Literal(index),
                                ],
                                Stmt=True,
                            )
                            for index, field in enumerate(rec.fields)
                        ],
                    ],
                )
            )

        register_function.Body = body

        return [
            register_function,
            GenTuPass(
                self.ast.XCall(
                    "HSTD_REGISTER_UNIDATA_INIT",
                    [
                        self.ast.string(register_function.Name),
                        self.ast.StringLiteral(self.model.package),
                        self.ast.init_list(
                            [self.ast.StringLiteral("builtins")]
                            + [self.ast.StringLiteral(d) for d in external_uses]
                        ),
                    ],
                ),
                IsHeader=True,
            ),
        ]

    @trace_indented(
        lambda logger, args: logger.info(
            f"Converting package {args['self'].model.package}"
        )
    )
    @exception_note(
        lambda args: f"Converting package {args['self'].model.package} to the C++ model"
    )
    def convert(self) -> list[GenTuEntry]:
        result: list[GenTuEntry] = []

        for item in self.model.get_top_level_enums():
            result.append(self.enum(item))

        for item in self.model.get_top_level_records():
            result.append(self._gen_unidata_record(item))
            result.extend(self._gen_unidata_record_iteration(item))

        result.extend(self._gen_unitata_registration())

        for key, spec in self.model.config.cpp.iteration_macro_specs.items():
            lines = []

            space = "_".join(
                [it.upper() for it in self.type_map.get_cpp_namespace(self.model.package)]
            )

            match key:
                case CppModelIterationMacroSet.TOP_LEVEL_RECORD:
                    for item in self.model.get_top_level_records():
                        pass

            result.append(
                GenTuPass(
                    format_macro(
                        name=f"{spec.prefix}_{spec.namespace or space}_{spec.macro_set_name or str(key)}",
                        args=["__IMPL"],
                        body=lines,
                    )
                )
            )

            assert False, "TODO"

        return result
