from copy import deepcopy
from dataclasses import dataclass, field
from graphlib import TopologicalSorter
from pathlib import Path

import glom
import hstd_py_codegen.lang_build.astbuilder_cpp as cpp
import hstd_py_codegen.lang_build.astbuilder_proto as pb
from beartype import beartype
from beartype.typing import Iterator, Optional, Sequence
from hstd_py_codegen.gen_cpp import codegen_ir
from hstd_py_codegen.gen_cpp.codegen_ir import GenFiles, GenTuUnion, GenTypeMap
from hstd_py_codegen.gen_cpp.codegen_type_order import rec_expand_type_entries
from hstd_py_lib.indent_logging import LoggingConfig
from hstd_py_lib.pydantic_utils import model_update, model_update_glom
from hstd_py_lib.script_logging import exception_note
from hstd_py_lib.type_utils import filter_type
from hstd_py_unidata.model_index import ModelIndex
from hstd_py_unidata.model_ir import (
    ArrayT,
    BaseType,
    DynT,
    ExternalT,
    ListT,
    MapT,
    ModelDef,
    OptT,
    PrimT,
    TupleT,
    TypeParamT,
    TypeRef,
    UnresolvedT,
    VariantT,
)
from pydantic import BaseModel

from repo_py_orchestrate.codegen_config.type_models.model_to_cpp_validate import (
    UnidataValidationGenerator,
)
from repo_py_orchestrate.codegen_config.type_models.model_to_gentu import ModelToGenTu
from repo_py_orchestrate.codegen_config.type_models.model_to_gentu_common import (
    TypeTranslation,
)
from repo_py_orchestrate.unidata_proto_config import (
    UnidataModelAdapterProtoConfig,
    get_proto_package,
)


@beartype
@dataclass
class CppFileSpec:
    path: Path
    includes: list[str] = field(default_factory=list)
    namespace: Optional[tuple[str, ...]] = None
    post_include: list[str] = field(default_factory=list)
    generate: bool = True
    """
    Do not generate handwritten files, but make the system handle
    them as if they are fully and correctly present.
    """


@beartype
@dataclass
class ProtoFileSpec:
    path: Path
    package: tuple[str, ...] = ()
    imports: list[str] = field(default_factory=list)


@beartype
@dataclass
class CppCodegenForModel:
    header: Optional[CppFileSpec] = None
    source: Optional[CppFileSpec] = None
    validate_header: Optional[CppFileSpec] = None
    validate_source: Optional[CppFileSpec] = None


@beartype
@dataclass
class TranslateMapping:
    model: ModelDef
    proto: Optional[ProtoFileSpec] = None
    cpp_codegen: Optional[CppCodegenForModel] = None
    serde_header: Optional[CppFileSpec] = None
    serde_source: Optional[CppFileSpec] = None
    serde_header_guard: Optional[str] = None
    code_write_config: pb.ProtobufCodeWriteConfig = field(
        default_factory=pb.ProtobufCodeWriteConfig
    )


@beartype
@dataclass
class ModelMapConfig:
    model: ModelDef
    proto_codegen: Optional[pb.BuildProtobufAllConfig] = None
    context_models: list[ModelDef] = field(default_factory=list)
    log_dir: Optional[Path] = None
    code_write_config: pb.ProtobufCodeWriteConfig = field(
        default_factory=pb.ProtobufCodeWriteConfig
    )
    cpp_codegen: Optional[CppCodegenForModel] = None


@beartype
def _unique(values: Sequence[str]) -> list[str]:
    return list(dict.fromkeys(values))


@beartype
def _walk_types(value: object) -> Iterator[TypeRef]:
    """Inspect DSL objects without depending on generated C++ types."""
    match value:
        case BaseType():
            yield value

            match value:
                case ListT() | ArrayT() | OptT():
                    yield from _walk_types(value.elem)
                case MapT():
                    yield from _walk_types(value.key)
                    yield from _walk_types(value.value)
                case TupleT():
                    for elem in value.elems:
                        yield from _walk_types(elem)
                case VariantT():
                    for case in value.cases:
                        yield from _walk_types(case)
                case DynT():
                    yield from _walk_types(value.root)
                case ExternalT() | PrimT() | TypeParamT():
                    pass
                case UnresolvedT():
                    raise ValueError(
                        f"Cannot infer file dependencies for unresolved DSL type "
                        f"{value.text!r}: file translation requires finalized models."
                    )

        case BaseModel():
            for name in type(value).model_fields:
                yield from _walk_types(getattr(value, name))

        case tuple() | list():
            for item in value:
                yield from _walk_types(item)

        case dict():
            for item in value.values():
                yield from _walk_types(item)


@beartype
def _field_types(model: ModelDef) -> Iterator[TypeRef]:
    """Protobuf and serde dependencies come from fields, not methods or checks."""
    for record in model.records:
        for model_field in record.fields:
            yield from _walk_types(model_field.type)


@beartype
class Translator:
    """Resolve requested model outputs into complete code-generation configurations."""

    def __init__(
        self,
        mappings: Sequence[TranslateMapping],
        *,
        cpp_include_roots: Sequence[Path],
        proto_import_roots: Sequence[Path],
        log_dir: Path,
        type_includes: Optional[dict[type[BaseType], list[str]]] = None,
        external_includes: Optional[dict[str, list[str]]] = None,
        external_proto_imports: Optional[dict[str, list[str]]] = None,
        data_header_includes: Sequence[str] = (),
        validation_header_includes: Sequence[str] = (),
        validation_source_includes: Sequence[str] = (),
        serde_header_includes: Sequence[str] = (),
        type_translation_class: type = TypeTranslation,
    ) -> None:
        self.mappings: list[TranslateMapping] = list()

        self.translation: TypeTranslation = type_translation_class(
            indexes={m.model.package: ModelIndex(m.model) for m in mappings},
            models={m.model.package: m.model for m in mappings},
        )

        for mapping in mappings:

            def with_space(
                file: Optional[CppFileSpec], mapping=mapping
            ) -> Optional[CppFileSpec]:
                if file:
                    return model_update(
                        file,
                        namespace=self.translation.get_cpp_namespace(
                            mapping.model.package
                        ),
                    )

                else:
                    return None

            if mapping.cpp_codegen:
                mapping = model_update(
                    mapping,
                    cpp_codegen=model_update(
                        mapping.cpp_codegen, header=with_space(mapping.cpp_codegen.header)
                    ),
                )

            self.mappings.append(deepcopy(mapping))

        self.cpp_include_roots = self._prepare_roots(cpp_include_roots, "C++ include")
        self.proto_import_roots = self._prepare_roots(
            proto_import_roots, "protobuf import"
        )
        self.log_dir = log_dir
        self.type_includes = deepcopy(type_includes or {})
        self.external_includes = deepcopy(external_includes or {})
        self.external_proto_imports = deepcopy(external_proto_imports or {})
        self.data_header_includes = list(data_header_includes)
        self.validation_header_includes = list(validation_header_includes)
        self.validation_source_includes = list(validation_source_includes)
        self.serde_header_includes = list(serde_header_includes)

        self.by_package: dict[str, TranslateMapping] = {}
        outputs: dict[Path, str] = {}

        for mapping in self.mappings:
            package = mapping.model.package
            if package in self.by_package:
                raise ValueError(
                    f"Cannot register model {package!r} twice: file translation "
                    "requires one output configuration per model package."
                )

            self.by_package[package] = mapping
            self._validate_mapping(mapping)

            for role, path, generate in self._output_paths(mapping):
                if not path.is_absolute():
                    raise ValueError(
                        f"Cannot register {role} for model {package!r}: "
                        f"output path {path} is relative; provide an absolute path."
                    )

                resolved = path.resolve()
                owner = f"{package} ({role})"
                if resolved in outputs and generate:
                    raise ValueError(
                        f"Cannot register output {resolved} for {owner}: "
                        f"the same file is already generated by {outputs[resolved]}."
                    )

                outputs[resolved] = owner

            if mapping.proto is not None:
                self.proto_import(mapping.proto.path)

        self.dependencies: dict[str, list[str]] = {}
        for mapping in self.mappings:
            package = mapping.model.package
            self.dependencies[package] = list(
                dict.fromkeys(
                    ref.package
                    for ref in _walk_types(mapping.model)
                    if isinstance(ref, ExternalT)
                    and ref.package != package
                    and ref.package in self.by_package
                )
            )

        for mapping in self.mappings:
            self._validate_cpp_dependencies(mapping)

    def _validate_cpp_dependencies(self, mapping: TranslateMapping) -> None:
        config = mapping.cpp_codegen
        if config is None:
            return

        for description, output_roles, required_header in (
            ("C++ types", ("header", "source"), "header"),
            (
                "C++ validation",
                ("validate_header", "validate_source"),
                "validate_header",
            ),
        ):
            if any(getattr(config, role) is not None for role in output_roles):
                for package in self.dependencies[mapping.model.package]:
                    dependency = self.by_package[package].cpp_codegen
                    if dependency is None or getattr(dependency, required_header) is None:
                        raise ValueError(
                            f"Cannot generate {description} for model "
                            f"{mapping.model.package!r}: it depends on model "
                            f"{package!r}, which has no generated "
                            f"{required_header!r}; configure "
                            f"cpp_codegen.{required_header} for that dependency."
                        )

    @staticmethod
    @beartype
    def _map_gen_types(
        config: CppCodegenForModel,
        types: Sequence[codegen_ir.GenTuEntry],
        validate_types: Sequence[codegen_ir.GenTuEntry],
    ) -> tuple[codegen_ir.GenUnit, Optional[codegen_ir.GenUnit]]:

        @beartype
        def _build_file(
            spec: Optional[CppFileSpec],
            entries: Sequence[codegen_ir.GenTuEntry],
            header: bool,
        ) -> Optional[codegen_ir.GenTu]:
            if spec is None or not spec.generate:
                return None

            items: list[codegen_ir.GenTuEntry] = []
            if header:
                items.append(codegen_ir.GenTuPass("#pragma once"))

            items.extend(
                codegen_ir.GenTuInclude(what=include, isSystem=True)
                for include in spec.includes
            )
            items.extend(
                codegen_ir.GenTuPass(statement) for statement in spec.post_include
            )

            if spec.namespace:
                items.append(
                    codegen_ir.GenTuNamespace(
                        codegen_ir.QualType(Name="::".join(spec.namespace)),
                        list(entries),
                    )
                )
            else:
                items.extend(entries)

            return codegen_ir.GenTu(spec.path, items)

        data = codegen_ir.GenUnit()
        data.header = _build_file(config.header, types, header=True)
        data.source = _build_file(config.source, types, header=False)

        validation = None
        if config.validate_header is not None or config.validate_source is not None:
            validation = codegen_ir.GenUnit()
            validation.header = _build_file(
                config.validate_header, validate_types, header=True
            )
            validation.source = _build_file(
                config.validate_source, validate_types, header=False
            )

        return data, validation

    @exception_note(
        lambda args: f"Running full type mapping for model {args['conf'].model.package}"
    )
    @beartype
    def _map_model(
        self,
        builder: cpp.ASTBuilder,
        conf: ModelMapConfig,
        types_by_package: dict[str, list[GenTuUnion]],
    ) -> GenFiles:
        """Convert a model and retain its types for subsequent dependent models."""

        # Keep DSL namespaces for protobuf conversion; C++ namespace collapsing
        # would otherwise turn DSL->Proto mapping into DSL->C++->Proto mapping.
        model_no_cpp_namespace, *context_no_cpp_namespace = [
            model_update_glom(model, [(glom.T.config.cpp.namespace, None)])
            for model in [conf.model, *conf.context_models]
        ]

        converter = ModelToGenTu(
            model_no_cpp_namespace,
            ast=builder,
            dependencies=context_no_cpp_namespace,
            log_config=LoggingConfig(
                log_file=(
                    conf.log_dir.joinpath(f"{conf.model.get_safe_ident()}.log")
                    if conf.log_dir is not None
                    else None
                )
            ),
            type_translation_class=TypeTranslation,
        )

        types = rec_expand_type_entries(builder, converter.convert())
        only_types = list(filter_type(GenTuUnion, types))
        types_by_package[conf.model.package] = only_types
        gen_files: list[codegen_ir.GenUnit] = []

        if conf.proto_codegen is not None:
            context_types = [
                entry
                for model in conf.context_models
                for entry in types_by_package[model.package]
            ]
            type_map = GenTypeMap.FromTypes(only_types)

            config = UnidataModelAdapterProtoConfig(
                # Retain original namespaces for DSL-to-protobuf mappings.
                models=[conf.model, *conf.context_models],
                context_types=context_types,
                wrapped=only_types,
                code_config=conf.code_write_config,
                log_config=converter,
            )

            protobuf = pb.ProtoBuilder(
                wrapped=only_types,
                ast=builder,
                type_map=type_map,
                config=config,
                log_config=converter,
            )

            proto_unit, serde_unit = pb.build_protobuf_all(protobuf, conf.proto_codegen)
            gen_files.append(proto_unit)

            if serde_unit is not None:
                gen_files.append(serde_unit)

        if conf.cpp_codegen is not None:
            validate_types: list[codegen_ir.GenTuEntry] = []

            if (
                conf.cpp_codegen.validate_header is not None
                or conf.cpp_codegen.validate_source is not None
            ):
                validation = UnidataValidationGenerator(
                    model=model_no_cpp_namespace,
                    ast=builder,
                    type_translation_class=TypeTranslation,
                    log_config=LoggingConfig(
                        log_file=(
                            conf.log_dir.joinpath(
                                f"{conf.model.get_safe_ident()}_validation.log"
                            )
                            if conf.log_dir is not None
                            else None
                        )
                    ),
                )
                validate_types = validation.convert()

            data_files, validate_files = self._map_gen_types(
                conf.cpp_codegen, types, validate_types
            )

            if data_files.header is not None or data_files.source is not None:
                gen_files.append(data_files)

            if validate_files is not None:
                gen_files.append(validate_files)

        return GenFiles(gen_files)

    @staticmethod
    def _prepare_roots(roots: Sequence[Path], description: str) -> tuple[Path, ...]:
        result: list[Path] = []
        for root in roots:
            if not root.is_absolute():
                raise ValueError(
                    f"Cannot configure {description} directory {root}: "
                    "include/import roots must be absolute paths."
                )
            resolved = root.resolve()
            if resolved not in result:
                result.append(resolved)

        if not result:
            raise ValueError(
                f"Cannot configure file translation: no {description} "
                "directories were provided."
            )

        return tuple(result)

    @staticmethod
    def _output_paths(mapping: TranslateMapping) -> Iterator[tuple[str, Path, bool]]:
        if mapping.proto is not None:
            yield "protobuf grammar", mapping.proto.path, True

        if mapping.serde_header is not None:
            yield "serde header", mapping.serde_header.path, mapping.serde_header.generate

        if mapping.serde_source is not None:
            yield "serde source", mapping.serde_source.path, mapping.serde_source.generate

        if mapping.cpp_codegen is not None:
            for role in (
                "header",
                "source",
                "validate_header",
                "validate_source",
            ):
                spec = getattr(mapping.cpp_codegen, role)
                if spec is not None:
                    yield role, spec.path, spec.generate

    @staticmethod
    def _validate_mapping(mapping: TranslateMapping) -> None:
        package = mapping.model.package

        if (mapping.serde_header is None) != (mapping.serde_source is None):
            raise ValueError(
                f"Cannot configure serde generation for model {package!r}: "
                "provide both serde_header and serde_source, or neither."
            )

        if mapping.serde_header is not None and mapping.proto is None:
            raise ValueError(
                f"Cannot configure serde generation for model {package!r}: "
                "serde requires a protobuf grammar output."
            )

        for role, spec in (
            ("serde header", mapping.serde_header),
            ("serde source", mapping.serde_source),
        ):
            if spec is not None and (spec.namespace is not None or spec.post_include):
                raise ValueError(
                    f"Cannot configure {role} {spec.path} for model {package!r}: "
                    "BuildProtobufAllConfig supports includes but does not expose "
                    "namespace or raw post-include statements for serde files."
                )

        cpp_config = mapping.cpp_codegen
        if (
            cpp_config is not None
            and cpp_config.validate_header
            # Validation header can exist without source
            # source cannot exist without header.
            and cpp_config.validate_header.generate
            and (cpp_config.validate_header is None)
            != (cpp_config.validate_source is None)
        ):
            raise ValueError(
                f"Cannot configure validation generation for model {package!r}: "
                "provide both validate_header and validate_source, or neither. "
                f"Got header={bool(cpp_config.validate_header)} source={bool(cpp_config.validate_source)} "
                f"generate header? {cpp_config.validate_header.generate if cpp_config.validate_header else 'N/A'} "
                f"header path={cpp_config.validate_header.path if cpp_config.validate_header else 'N/A'}"
            )

    @staticmethod
    def _relative_path(path: Path, roots: Sequence[Path]) -> Optional[Path]:
        resolved = path.resolve()

        # Prefer the most specific configured root when roots overlap.
        for root in sorted(roots, key=lambda item: len(item.parts), reverse=True):
            if resolved.is_relative_to(root):
                return resolved.relative_to(root)

        return None

    def _required_relative_path(
        self,
        path: Path,
        roots: Sequence[Path],
        description: str,
    ) -> str:
        relative = self._relative_path(path, roots)
        if relative is None:
            searched = ", ".join(str(root) for root in roots)
            raise ValueError(
                f"Cannot derive {description} for {path}: the file is outside "
                f"the configured directories: {searched}."
            )
        else:
            return relative.as_posix()

    def cpp_include(self, path: Path) -> str:
        return self._required_relative_path(path, self.cpp_include_roots, "C++ include")

    def proto_import(self, path: Path) -> str:
        return self._required_relative_path(
            path, self.proto_import_roots, "protobuf import"
        )

    def _protobuf_header(self, spec: ProtoFileSpec) -> str:
        return Path(self.proto_import(spec.path)).with_suffix(".pb.h").as_posix()

    def _external_values(
        self,
        ref: ExternalT,
        mappings: dict[str, list[str]],
    ) -> list[str]:
        return [
            *mappings.get(ref.package, ()),
            *mappings.get(ref.to_id(), ()),
        ]

    def getIncludesForType(self, ref: TypeRef) -> list[str]:
        """Combine DSL support headers, generated declarations and irregular bindings."""
        includes: list[str] = []

        for current in _walk_types(ref):
            includes.extend(current.annotation.config.cpp.needs_headers)
            includes.extend(self.type_includes.get(type(current), ()))

            if isinstance(current, ExternalT):
                includes.extend(self._external_values(current, self.external_includes))
                mapping = self.by_package.get(current.package)

                if (
                    mapping is not None
                    and mapping.cpp_codegen is not None
                    and mapping.cpp_codegen.header is not None
                ):
                    includes.append(self.cpp_include(mapping.cpp_codegen.header.path))

        return _unique(includes)

    def _context_models(self, package: str) -> list[ModelDef]:
        seen = {package}
        pending = list(self.dependencies[package])
        result: list[ModelDef] = []

        while pending:
            dependency = pending.pop(0)

            if dependency not in seen:
                seen.add(dependency)
                result.append(self.by_package[dependency].model)
                pending.extend(self.dependencies[dependency])

        return result

    def _add_includes(self, spec: Optional[CppFileSpec], includes: Sequence[str]) -> None:
        if spec is not None:
            relative = self._relative_path(spec.path, self.cpp_include_roots)
            own_include = relative.as_posix() if relative is not None else None
            spec.includes = [
                include
                for include in _unique([*spec.includes, *includes])
                if include != own_include
            ]

    def _declaration_includes(self, model: ModelDef) -> list[str]:
        return _unique(
            [
                include
                for ref in _walk_types(model)
                for include in self.getIncludesForType(ref)
            ]
        )

    def _field_declaration_includes(self, model: ModelDef) -> list[str]:
        return _unique(
            [
                include
                for ref in _field_types(model)
                for include in self.getIncludesForType(ref)
            ]
        )

    def _related_headers(
        self,
        model: ModelDef,
        role: str,
        fields_only: bool,
    ) -> list[str]:
        refs = _field_types(model) if fields_only else _walk_types(model)
        includes: list[str] = []

        for ref in refs:
            if (
                isinstance(ref, ExternalT)
                and ref.package != model.package
                and ref.package in self.by_package
            ):
                mapping = self.by_package[ref.package]

                match role:
                    case "serde":
                        spec = mapping.serde_header
                    case "validation":
                        spec = (
                            mapping.cpp_codegen.validate_header
                            if mapping.cpp_codegen is not None
                            else None
                        )
                    case _:
                        raise ValueError(
                            f"Cannot infer related headers for model "
                            f"{model.package!r}: unknown header role {role!r}; "
                            "expected 'serde' or 'validation'."
                        )

                if spec is not None:
                    includes.append(self.cpp_include(spec.path))

        return _unique(includes)

    def _infer_cpp(self, mapping: TranslateMapping) -> None:
        config = mapping.cpp_codegen
        if config is not None:
            declarations = self._declaration_includes(mapping.model)

            self._add_includes(
                config.header,
                [*self.data_header_includes, *declarations],
            )

            if config.header is not None:
                self._add_includes(
                    config.source,
                    [self.cpp_include(config.header.path)],
                )

            self._add_includes(
                config.validate_header,
                [*self.validation_header_includes, *declarations],
            )

            if config.header is not None:
                self._add_includes(
                    config.validate_header,
                    [self.cpp_include(config.header.path)],
                )

            validation_source_includes = [
                *self.validation_source_includes,
                *self._related_headers(mapping.model, "validation", fields_only=False),
            ]
            if config.validate_header is not None:
                validation_source_includes.append(
                    self.cpp_include(config.validate_header.path)
                )

            self._add_includes(config.validate_source, validation_source_includes)

    def _infer_proto(self, mapping: TranslateMapping) -> None:
        spec = mapping.proto
        if spec is not None:
            imports = list(spec.imports)

            for ref in _field_types(mapping.model):
                if isinstance(ref, ExternalT):
                    imports.extend(
                        self._external_values(ref, self.external_proto_imports)
                    )

                    dependency = self.by_package.get(ref.package)
                    if (
                        dependency is not None
                        and dependency.proto is not None
                        and ref.package != mapping.model.package
                    ):
                        imports.append(self.proto_import(dependency.proto.path))

            own_import = self.proto_import(spec.path)
            spec.imports = [item for item in _unique(imports) if item != own_import]

            if not spec.package:
                spec.package = tuple(get_proto_package(mapping.model))

    def _infer_serde(self, mapping: TranslateMapping) -> None:
        if mapping.serde_header is not None:
            declarations = self._field_declaration_includes(mapping.model)
            declarations.extend(self.external_includes.get(mapping.model.package, ()))

            if mapping.cpp_codegen is not None and mapping.cpp_codegen.header is not None:
                declarations.append(self.cpp_include(mapping.cpp_codegen.header.path))

            if mapping.proto is not None:
                declarations.append(self._protobuf_header(mapping.proto))

            self._add_includes(
                mapping.serde_header,
                [*self.serde_header_includes, *declarations],
            )

            self._add_includes(
                mapping.serde_source,
                [
                    self.cpp_include(mapping.serde_header.path),
                    *self._related_headers(mapping.model, "serde", fields_only=True),
                ],
            )

    def _model_configs(self) -> list[ModelMapConfig]:
        result: list[ModelMapConfig] = []

        for package in TopologicalSorter(self.dependencies).static_order():
            mapping = deepcopy(self.by_package[package])
            self._infer_cpp(mapping)
            self._infer_proto(mapping)
            self._infer_serde(mapping)

            proto_codegen = None
            if mapping.proto is not None:
                proto_codegen = pb.BuildProtobufAllConfig(
                    protobuf_file_path=mapping.proto.path,
                    protobuf_package_name=".".join(mapping.proto.package),
                    header_path=(
                        mapping.serde_header.path
                        if mapping.serde_header is not None
                        else None
                    ),
                    source_path=(
                        mapping.serde_source.path
                        if mapping.serde_source is not None
                        else None
                    ),
                    header_includes=(
                        mapping.serde_header.includes
                        if mapping.serde_header is not None
                        else []
                    ),
                    source_includes=(
                        mapping.serde_source.includes
                        if mapping.serde_source is not None
                        else []
                    ),
                    header_guard=mapping.serde_header_guard,
                    imports=mapping.proto.imports,
                )

            result.append(
                ModelMapConfig(
                    model=mapping.model,
                    proto_codegen=proto_codegen,
                    context_models=self._context_models(mapping.model.package),
                    log_dir=self.log_dir,
                    code_write_config=mapping.code_write_config,
                    cpp_codegen=mapping.cpp_codegen,
                )
            )

        return result

    def translate(self, builder: cpp.ASTBuilder) -> list[GenFiles]:
        """Generate files in dependency order using cached external type definitions."""
        types_by_package: dict[str, list[GenTuUnion]] = {}
        result: list[GenFiles] = []

        for config in self._model_configs():
            if config.proto_codegen is not None:
                comments = [
                    builder.Comment(
                        f"Auto-generated file for model {config.model.package}"
                    )
                ]
                config.proto_codegen.extra_source = comments
                config.proto_codegen.extra_header = comments

            files = self._map_model(builder, config, types_by_package)

            if config.proto_codegen is not None or config.cpp_codegen is not None:
                result.append(files)

        return result
