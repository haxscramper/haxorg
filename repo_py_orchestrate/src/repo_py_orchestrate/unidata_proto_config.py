from dataclasses import dataclass
from typing import Sequence

import glom
import hstd_py_codegen.lang_build.astbuilder_cpp as cpp
import hstd_py_codegen.lang_build.astbuilder_proto as pb
from beartype import beartype
from beartype.typing import Callable, Optional, Tuple
from hstd_py_codegen.gen_cpp import codegen_ir
from hstd_py_codegen.gen_cpp.codegen_ir import (
    parse_qual_type,
)
from hstd_py_lib.indent_logging import IndentedConfigInit
from hstd_py_lib.indent_logging import IndentLogger as IndentLogger
from hstd_py_lib.indent_logging import hstd_py_global_logger as logger
from hstd_py_lib.type_utils import glom_check
from hstd_py_unidata.model_ir import ModelDef

from repo_py_orchestrate.codegen_config.type_models.model_to_gentu_common import (
    DSL_CONFIG_ATTR,
)


@beartype
def get_proto_package(model: ModelDef) -> tuple[str, ...]:
    if model.config.proto.package:
        return model.config.proto.package

    else:
        return tuple(model.package.split(".") + ["proto"])


# for beartype
IndentLogger = pb.IndentLogger  # noqa


@beartype
class UnidataModelAdapterProtoConfig(pb.ProtoBuilderConfig):
    """
    Model-aware subclass for the protobuf builder config
    that will perform type mapping based on the preferred
    type namespaces.
    """

    # NOTE: While `.Meta` with unidata DSL attributes is visible from the
    # base protobuf mapping implementation as well, only the derived
    # subclasses should inspect the meta field for any additional config
    # data; the base should perform a clean mapping from the qual type
    # to the protobuf.

    def __init__(
        self,
        models: list[ModelDef],
        *,
        context_types: Sequence[codegen_ir.GenTuUnion],
        wrapped: Sequence[codegen_ir.GenTuUnion],
        namespace_mapping: dict[tuple[str, ...], tuple[str, ...]] = dict(),
        code_config: pb.ProtobufCodeWriteConfig = pb.ProtobufCodeWriteConfig(),
        log_config: IndentedConfigInit = None,
    ) -> None:
        super().__init__(
            wrapped,
            namespace_mapping=namespace_mapping,
            code_config=code_config,
            log_config=log_config,
            context_types=context_types,
        )
        self.models = models

    @beartype
    @dataclass
    class _NameSplit:
        spaces: Tuple[str, ...]
        parent_class: Tuple[str, ...]
        typ: codegen_ir.QualType
        model: ModelDef

    def get_enum_field_name(
        self, parent: codegen_ir.GenTuEnum, field: codegen_ir.GenTuEnumField
    ) -> str:
        if _override := glom_check(
            bool | None,
            parent,
            glom.T.Meta[DSL_CONFIG_ATTR].proto.passthrough_field_names,
            default=None,
            format_on_error=lambda it: f"For enum {parent.Name} field {field.Name}",
        ):
            return field.Name

        else:
            return super().get_enum_field_name(parent, field)

    def oneof_switch_field_name(self, it: codegen_ir.GenTuField) -> str:
        if override := glom_check(
            str | None,
            it,
            glom.T.Meta[DSL_CONFIG_ATTR].proto.oneof_switch_name,
            default=None,
        ):
            return override

        else:
            return super().oneof_switch_field_name(it)

    def get_split_for_model_type(
        self, typ: cpp.QualType, model: ModelDef
    ) -> Optional[_NameSplit]:
        spaces, parent_class = typ.flatQualNameSegmented()
        unmapped_dsl_package = tuple(model.package.split("."))
        if spaces == unmapped_dsl_package:
            return UnidataModelAdapterProtoConfig._NameSplit(
                spaces=spaces,
                parent_class=parent_class,
                typ=typ,
                model=model,
            )

        else:
            return None

    def get_split_for_type(
        self,
        typ: codegen_ir.QualType,
        use_model: Callable[[ModelDef], bool] = lambda it: True,
        verbose: bool = False,
    ) -> Optional[_NameSplit]:
        result: list[UnidataModelAdapterProtoConfig._NameSplit] = list()
        if verbose:
            logger.trace(f"Mapping type for the result {typ}")

        for m in self.models:
            if verbose:
                logger.trace(f"  Considering model {m.package}")
            if use_model(m) and (split := self.get_split_for_model_type(typ, m)):
                result.append(split)

        assert len(result) <= 1, (
            f"{typ} has ambiguous split mapping, matching models:{[m.model.package for m in result]}"
        )
        if result:
            return result[0]

        else:
            return None

    def oneof_conditional_field_for_type(self, it: cpp.QualType) -> str:
        if override := glom_check(
            str | None,
            it,
            glom.T.Meta[DSL_CONFIG_ATTR].proto.oneof_field_name,
        ):
            self.debug(f"conditiona field {it} ---> {override}")
            return override

        else:
            return super().oneof_conditional_field_for_type(it)

    def get_proto_cpp_type(self, typ: cpp.QualType) -> cpp.QualType:
        # self.debug(f"Get proto cpp type {typ}")
        if override := glom_check(
            str | None,
            typ,
            glom.T.Meta[DSL_CONFIG_ATTR].proto.proto_cpp_type,
            default=None,
            # dump_value_on_error=True,
        ):
            # self.debug(f"got override {override} from {typ.format(with_meta=True)}")
            return super().get_proto_cpp_type(parse_qual_type(override))

        elif split := self.get_split_for_type(typ):
            result = typ.withSpaces(get_proto_package(split.model) + split.parent_class)
            # logger.debug(f"Mapping {typ} -> {result} for proto type")
            return result
        else:
            return super().get_proto_cpp_type(typ)

    def get_native_cpp_type(self, it: codegen_ir.QualType) -> codegen_ir.QualType:
        if override := glom_check(
            str | None,
            it,
            glom.T.Meta[DSL_CONFIG_ATTR].cpp.gen_type,
            # default=None,
            # dump_value_on_error=True,
        ):
            result = parse_qual_type(override)
            self.debug(f"got override {override!r} -> {result!r}")
            return result

        elif split := self.get_split_for_type(it, lambda m: bool(m.config.cpp.namespace)):
            result = it.withSpaces(split.model.config.cpp.namespace + split.parent_class)
            # logger.debug(f"Mapping {it} -> {result} for C++ type")
            return result

        else:
            return super().get_native_cpp_type(it)

    def rewrite_for_proto_grammar(self, it: codegen_ir.QualType) -> str:
        if override := glom_check(
            str | None,
            it,
            glom.T.Meta[DSL_CONFIG_ATTR].proto.proto_grammar_type,
            default=None,
        ):
            return override

        if split := self.get_split_for_type(it):
            result = it.withSpaces(get_proto_package(split.model) + split.parent_class)
            return super().rewrite_for_proto_grammar(result)
        else:
            return super().rewrite_for_proto_grammar(it)
