import hstd_py_codegen.lang_build.astbuilder_cpp as cpp
from beartype import beartype
from beartype.typing import Sequence
from hstd_py_codegen.gen_cpp.codegen_ir import (
    GenTuEntry,
    GenTuFunction,
    GenTuStruct,
    GenTuTemplateParams,
    QualType,
    parse_qual_type,
)
from hstd_py_lib.indent_logging import (
    IndentLogger,
    LoggingConfig,
    read_logging_config,
    trace_indented,
)
from hstd_py_lib.script_logging import exception_note
from hstd_py_unidata.model_ir import (
    ModelDef,
    RecordDef,
)
from repo_py_orchestrate.codegen_config.type_models.model_to_cpp_expr import (
    CheckGen,
)
from repo_py_orchestrate.codegen_config.type_models.model_to_gentu import (
    _build_model_indexes,
)
from repo_py_orchestrate.codegen_config.type_models.model_to_gentu_common import (
    CPP_CB_LIST_T,
    CPP_CB_T,
    CPP_KEY_T,
    CPP_VERIFY_COLLECTION_T,
    CheckFunction,
    TypeTranslation,
)


@beartype
class UnidataValidationGenerator(IndentLogger):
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
        self.info(f"Mapping validation for package {model.package}")
        self.model = model
        self.ast = ast
        self.indexes = _build_model_indexes(model, dependencies)
        self.models = {package: index.model for package, index in self.indexes.items()}

        self.type_map = type_translation_class(
            indexes=self.indexes,
            models=self.models,
            is_internal_codegen=False,
            log_config=self,
        )

        self.check_gen = CheckGen(
            ast=self.ast,
            model=self.model,
            indexes=self.indexes,
            type_map=type_translation_class(
                indexes=self.type_map.indexes,
                models=self.type_map.models,
                is_internal_codegen=True,
                log_config=self,
            ),
        )

    def validation_type(self, item: RecordDef) -> QualType:
        """Map a data record to its separate validation hierarchy."""
        data_type = self.type_map.get_cpp_type(item.qname)
        scope = item.qname.qname.scope

        if scope is None:
            spaces = list(data_type.Spaces)
        else:
            index = self.indexes[item.qname.package]
            enclosing_record = index.record(scope)
            spaces = [self.validation_type(enclosing_record)]

        return QualType(Name=data_type.Name, Spaces=spaces)

    def _gen_record_check_functions(
        self,
        item: RecordDef,
        DeclClass: QualType,
    ) -> list[CheckFunction]:
        check_functions: list[CheckFunction] = []

        for field in item.fields:
            if field.checks:
                check_functions.append(
                    CheckFunction(
                        class_type_name=item.qname.qname.to_id(),
                        class_field=field.name,
                        impl=[
                            self.check_gen.gen_field_check(
                                owner=item,
                                field=field,
                                check=check,
                                parentClass=DeclClass,
                            )
                            for check in field.checks
                        ],
                    )
                )

        if item.checks:
            check_functions.append(
                CheckFunction(
                    class_type_name=item.qname.qname.to_id(),
                    class_field=None,
                    impl=[
                        self.check_gen.gen_record_check(
                            owner=item,
                            check=check,
                            parentClass=DeclClass,
                        )
                        for check in item.checks
                    ],
                )
            )

        return check_functions

    def _gen_record_check_registration(
        self,
        check_functions: list[CheckFunction],
        DeclClass: QualType,
    ) -> list[GenTuFunction]:
        impl_functions: list[GenTuFunction] = []
        assign_stack = []

        for check in check_functions:
            impl_functions.extend(check.impl)

            assign_stack.append(
                self.ast.init_list(
                    [
                        self.ast.XConstructObj(
                            CPP_KEY_T(),
                            [
                                self.ast.StringLiteral(check.class_type_name),
                                (
                                    self.ast.StringLiteral(check.class_field)
                                    if check.class_field is not None
                                    else self.ast.string("std::nullopt")
                                ),
                            ],
                        ),
                        self.ast.XConstructObj(
                            CPP_CB_LIST_T(),
                            Args=[
                                self.ast.XConstructObj(
                                    CPP_CB_T(),
                                    Args=[self.ast.Addr(self.ast.string(impl.Name))],
                                )
                                for impl in check.impl
                            ],
                            Line=False,
                        ),
                    ],
                    isLine=False,
                    isTrailing=True,
                )
            )

        checks_initializer = (
            self.ast.init_list(
                [
                    self.ast.init_list(assign_stack, isLine=False),
                ]
            )
            if assign_stack
            else self.ast.init_list([], isLine=False)
        )

        impl_functions.append(
            GenTuFunction(
                Name="get_unidata_checks",
                ParentClass=DeclClass,
                IsStatic=True,
                IsExposedForWrap=False,
                ReturnType=CPP_VERIFY_COLLECTION_T().asConstPtr(),
                Body=self.ast.stack(
                    [
                        self.ast.VarDecl(
                            cpp.ParmVarParams(
                                type=CPP_VERIFY_COLLECTION_T(),
                                name="checks",
                                storage=cpp.StorageClass.Static,
                                defArg=checks_initializer,
                                IsLine=False,
                            )
                        ),
                        self.ast.Return(self.ast.Addr(self.ast.string("checks"))),
                    ]
                ),
            )
        )

        return impl_functions

    @trace_indented(
        lambda logger, args: logger.info(
            f"Converting validation for record "
            f"{args['item'].qname.qname.to_id()} "
            f"at {args['item'].loc.render()}"
        )
    )
    @exception_note(
        lambda args: (
            f"Converting validation for record {args['item'].qname.qname.to_id()}"
        )
    )
    def _gen_validation_record_spec(self, item: RecordDef) -> GenTuStruct:
        DeclClass = parse_qual_type("hstd::ext::unidata::unidata_check")
        check_functions = self._gen_record_check_functions(
            item=item,
            DeclClass=DeclClass,
        )

        methods = self._gen_record_check_registration(
            check_functions=check_functions,
            DeclClass=DeclClass,
        )

        for method in methods:
            method.IsExposedForWrap = False

        # nested = [
        #     self._gen_validation_record_spec(record)
        #     for record in self.model.records
        #     if record.qname.qname.scope == item.qname.qname
        # ]

        return GenTuStruct(
            Name=DeclClass,
            Methods=methods,
            IsExposedForWrap=False,
            IsDescribedRecord=False,
            GenDescribeMethods=False,
            GenDescribeFields=False,
            IsExplicitInstantiation=True,
            ExplicitTemplateParams=[self.validation_type(item)],
            TemplateParams=GenTuTemplateParams.FinalSpecialization(),
            IsTemplateRecord=True,
        )

    @trace_indented(
        lambda logger, args: logger.info(
            f"Converting validation for package {args['self'].model.package}"
        )
    )
    @exception_note(
        lambda args: (
            f"Converting package {args['self'].model.package} "
            "to C++ validation definitions"
        )
    )
    def convert(self) -> list[GenTuEntry]:
        result: list[GenTuEntry] = []

        for item in self.model.records:
            # if item.qname.qname.scope is None:
            result.append(self._gen_validation_record_spec(item))

        return result
