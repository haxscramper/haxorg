from __future__ import annotations

import base64
import enum
import importlib
import json
import math
import types
from collections.abc import Sequence
from dataclasses import dataclass, is_dataclass
from datetime import datetime
from pathlib import Path
from typing import (
    Annotated,
    Any,
    Callable,
    Iterable,
    Literal,
    Optional,
    TypeAliasType,
    TypeVar,
)

import pandas as pd
import plumbum
from beartype import beartype
from beartype.typing import Iterator, Union, get_args, get_origin
from pydantic import (
    AfterValidator,
    BaseModel,
    ConfigDict,
    PlainSerializer,
    TypeAdapter,
    WrapSerializer,
)
from pydantic_core import PydanticSerializationError

from hstd_py_lib.script_logging import ExceptionContextNote, exception_note

T = TypeVar("T")

# tag used to mark custom-serialized payloads so deserialization can dispatch
_TYPE_TAG = "__type__"
_PYDANTIC_TYPE_TAG = "__pydantic_type__"

# registry: type name -> (dump fn, load fn)


class FrozenModel(BaseModel):
    """Immutable, structurally comparable and hashable base for the pydantic"""

    model_config = ConfigDict(
        frozen=True,
        extra="forbid",
    )

    def __repr_args__(self) -> Iterator[tuple[str | None, object]]:
        visible = self.model_dump(exclude_defaults=True, by_alias=False)
        for name, value in super().__repr_args__():
            if name is None or name in visible:
                yield name, value

    def is_default_value(self) -> bool:
        return (
            self.model_dump(
                exclude_defaults=True,
                exclude_computed_fields=True,
            )
            == {}
        )


@dataclass(frozen=True)
class _RegisteredType:
    name: str
    json_type: Any
    adapter: TypeAdapter[Any]
    dump: Callable[[Any], Any]
    load: Callable[[Any], Any]


_DUMPERS: dict[type[Any], _RegisteredType] = {}
_LOADERS: dict[str, _RegisteredType] = {}


def register_type(
    tp: type[T],
    name: str,
    json_type: Any,
    dump: Callable[[T], J],
    load: Callable[[J], T],
) -> None:
    entry = _RegisteredType(
        name=name,
        json_type=json_type,
        adapter=TypeAdapter(json_type),
        dump=dump,
        load=load,
    )
    _DUMPERS[tp] = entry
    _LOADERS[name] = entry


register_type(
    Path,
    "Path",
    str,
    dump=lambda it: str(it),
    load=lambda it: Path(it),
)

register_type(
    datetime,
    "datetime",
    str,
    dump=lambda it: it.isoformat(),
    load=lambda it: datetime.fromisoformat(it),
)


register_type(
    pd.DataFrame,
    "pd.DataFrame",
    dict[str, Any],
    dump=lambda it: {
        "columns": list(it.columns),
        "index": it.index.tolist(),
        "rows": it.to_dict(orient="records"),
    },
    load=lambda it: pd.DataFrame(it["rows"], columns=it["columns"]).set_index(
        pd.Index(it["index"])
    ),
)

register_type(
    pd.Series,
    "pd.Series",
    dict[str, Any],
    dump=lambda it: {
        "name": it.name,
        "index": it.index.tolist(),
        "values": it.tolist(),
    },
    load=lambda it: pd.Series(it["values"], index=it["index"], name=it["name"]),
)

register_type(
    pd.Timestamp,
    "pd.Timestamp",
    str,
    dump=lambda it: it.isoformat(),
    load=lambda it: pd.Timestamp(it),
)

register_type(
    pd.Timedelta,
    "pd.Timedelta",
    str,
    dump=lambda it: it.isoformat(),
    load=lambda it: pd.Timedelta(it),
)

register_type(
    type(pd.NA),
    "pd.NA",
    type(None),
    dump=lambda it: None,
    load=lambda it: pd.NA,
)


@beartype
def _import_pydantic_model(path: str) -> type[BaseModel]:
    module_name, _, qualname = path.partition(":")
    if not module_name or not qualname:
        raise ValueError(f"invalid model path {path!r}")

    module = importlib.import_module(module_name)
    obj: Any = module
    for part in qualname.split("."):
        obj = getattr(obj, part)

    if not isinstance(obj, type) or not issubclass(obj, BaseModel):
        raise ValueError(f"path {path!r} does not resolve to a pydantic model type")

    return obj


@beartype
def _get_importable_model_path(model: BaseModel) -> str | None:
    cls = type(model)
    qualname = cls.__qualname__

    if "<locals>" in qualname:
        return None

    path = f"{cls.__module__}:{qualname}"
    try:
        resolved = _import_pydantic_model(path)
    except Exception:
        return None

    if resolved is cls:
        return path

    return None


@beartype
def _wrap(name: str, payload: Any, wrap_type_mapping: bool) -> dict[str, Any] | Any:
    if wrap_type_mapping:
        return {_TYPE_TAG: name, "data": payload}

    else:
        return payload


@beartype
def _has_pydantic_serializer(annotation: Any) -> bool:
    pending: list[Any] = [annotation]
    visited: set[int] = set()

    while pending:
        current = pending.pop()
        identity = id(current)
        if identity in visited:
            continue

        visited.add(identity)

        if isinstance(current, TypeAliasType):
            pending.append(current.__value__)

        elif get_origin(current) is Annotated:
            inner, *metadata = get_args(current)
            if any(
                isinstance(item, (PlainSerializer, WrapSerializer)) for item in metadata
            ):
                return True

            pending.append(inner)

        else:
            pending.extend(get_args(current))

    return False


@beartype
@exception_note(
    lambda args: f"Converting the value {type(args['value'])}",
    use_location=False,
)
def to_json_safe(value: Any, wrap_type_mapping: bool = True) -> Any:
    match value:
        case None | bool() | int() | str():
            return value

        case bytes():
            return _wrap(
                "bytes",
                base64.b64encode(value).decode("ascii"),
                wrap_type_mapping=wrap_type_mapping,
            )

        case float():
            if math.isnan(value) or math.isinf(value):
                return None
            return value

        case BaseModel():
            result: dict[str, Any] = {}
            for field_name, field in type(value).model_fields.items():
                with ExceptionContextNote(
                    lambda field_name=field_name: f"Converting field {field_name}"
                ):
                    field_value = getattr(value, field_name)
                    annotation = field.rebuild_annotation()

                    if _has_pydantic_serializer(annotation):
                        result[field_name] = TypeAdapter(annotation).dump_python(
                            field_value,
                            mode="json",
                        )

                    else:
                        result[field_name] = to_json_safe(
                            field_value,
                            wrap_type_mapping=wrap_type_mapping,
                        )

            model_path = _get_importable_model_path(value)
            if model_path is not None:
                result[_PYDANTIC_TYPE_TAG] = model_path

            return result

        case dict():
            return {
                to_json_safe(k): to_json_safe(
                    v,
                    wrap_type_mapping=wrap_type_mapping,
                )
                for k, v in value.items()
            }

        case list() | tuple() | set():
            return [
                to_json_safe(
                    v,
                    wrap_type_mapping=wrap_type_mapping,
                )
                for v in value
            ]

        case enum.Enum():
            return value.value

        case type():
            return str(value.__qualname__)

        case _:
            entry = _DUMPERS.get(type(value))
            if entry is None:
                for tp, candidate in _DUMPERS.items():
                    if isinstance(value, tp):
                        entry = candidate
                        break

            if entry is not None:
                payload = entry.adapter.validate_python(entry.dump(value))
                return _wrap(
                    entry.name,
                    to_json_safe(
                        payload,
                        wrap_type_mapping=wrap_type_mapping,
                    ),
                    wrap_type_mapping=wrap_type_mapping,
                )

            raise PydanticSerializationError(
                f"Cannot serialize value {value!r}: no serializer is registered "
                f"for its runtime type {type(value)!r}. "
                "Pass a serializable instance or register serialization "
                "and deserialization for this value type."
            )


def _needs_runtime_pydantic_resolution(annotation: Any) -> bool:
    if isinstance(annotation, type) and issubclass(annotation, BaseModel):
        return True

    origin = get_origin(annotation)

    if origin is Annotated:
        inner, *metadata = get_args(annotation)

        inner_origin = get_origin(inner)
        if inner_origin in (Union, types.UnionType):
            has_discriminator = any(
                getattr(meta, "discriminator", None) is not None for meta in metadata
            )
            if has_discriminator:
                return False

        return _needs_runtime_pydantic_resolution(inner)

    if origin in (Union, types.UnionType):
        return any(
            _needs_runtime_pydantic_resolution(arg) for arg in get_args(annotation)
        )

    if origin in (list, set, frozenset):
        args = get_args(annotation)
        return bool(args) and _needs_runtime_pydantic_resolution(args[0])

    if origin is tuple:
        args = get_args(annotation)
        if len(args) == 2 and args[1] is Ellipsis:
            return _needs_runtime_pydantic_resolution(args[0])
        return any(_needs_runtime_pydantic_resolution(arg) for arg in args)

    if origin is dict:
        args = get_args(annotation)
        if len(args) == 2:
            _, value_type = args
            return _needs_runtime_pydantic_resolution(value_type)
        return False

    return False


def _restore_json_safe(data: Any, *, resolve_pydantic_models: bool) -> Any:
    if isinstance(data, dict):
        tag = data.get(_TYPE_TAG)
        if tag is not None:
            payload = _restore_json_safe(
                data["data"], resolve_pydantic_models=resolve_pydantic_models
            )
            if tag == "bytes":
                return base64.b64decode(payload)

            entry = _LOADERS.get(tag)
            if entry is None:
                raise ValueError(f"no loader registered for tag {tag!r}")

            typed_payload = entry.adapter.validate_python(payload)
            return entry.load(typed_payload)

        pydantic_type = data.get(_PYDANTIC_TYPE_TAG)
        if isinstance(pydantic_type, str):
            model_payload = {
                k: _restore_json_safe(v, resolve_pydantic_models=resolve_pydantic_models)
                for k, v in data.items()
                if k != _PYDANTIC_TYPE_TAG
            }

            if resolve_pydantic_models:
                model_type = _import_pydantic_model(pydantic_type)
                return model_type.model_validate(model_payload)

            return model_payload

        return {
            k: _restore_json_safe(v, resolve_pydantic_models=resolve_pydantic_models)
            for k, v in data.items()
        }

    if isinstance(data, list):
        return [
            _restore_json_safe(v, resolve_pydantic_models=resolve_pydantic_models)
            for v in data
        ]

    return data


def from_json_safe(data: Any, target_type: type[T]) -> T:
    resolve_pydantic_models = _needs_runtime_pydantic_resolution(target_type)

    if (
        isinstance(data, dict)
        and isinstance(target_type, type)
        and issubclass(target_type, BaseModel)
    ):
        model_path = data.get(_PYDANTIC_TYPE_TAG)
        if isinstance(model_path, str):
            runtime_type = _import_pydantic_model(model_path)
            if not issubclass(runtime_type, target_type):
                data = {
                    key: value for key, value in data.items() if key != _PYDANTIC_TYPE_TAG
                }

    restored = _restore_json_safe(
        data,
        resolve_pydantic_models=resolve_pydantic_models,
    )
    with ExceptionContextNote(
        lambda: (
            str(type(restored)) + "\n" + format_json_with_fjson(restored, max_width=200)
        )
    ):
        return TypeAdapter(target_type).validate_python(restored)


def model_to_json_data(model: BaseModel) -> Any:
    return to_json_safe(model)


def model_from_json_data(data: Any, model_type: type[T]) -> T:
    return from_json_safe(data, model_type)


@beartype
def try_parse_json(value: Any):
    match value:
        case bytes():
            try:
                value = value.decode("utf-8")
            except UnicodeDecodeError:
                return value

        case str():
            try:
                # to recursively unpack JSON dumps that contain
                # json strings as field values.
                return try_parse_json(json.loads(value))
            except json.JSONDecodeError:
                return value

        case dict():
            return {k: try_parse_json(v) for k, v in value.items()}

        case list():
            return [try_parse_json(v) for v in value]

        case _:
            return value


def first_by_field_value(obj: list[T], field: str, value: Any) -> Optional[T]:
    import glom

    return glom.glom(
        obj,
        glom.Iter().first(
            lambda it: getattr(it, field) == value,  # type: ignore
            default=None,
        ),
    )


def _abs(p: Path) -> Path:
    return p.expanduser().resolve()


def _existing_file(p: Path) -> Path:
    p = _abs(p)
    if not p.is_file():
        raise ValueError(f"File does not exist: {p}")
    return p


def _existing_dir(p: Path) -> Path:
    p = _abs(p)
    if not p.is_dir():
        raise ValueError(f"Directory does not exist: {p}")
    return p


def _output_file(p: Path) -> Path:
    p = _abs(p)
    p.parent.mkdir(parents=True, exist_ok=True)
    return p


def _output_dir(p: Path) -> Path:
    p = _abs(p)
    p.mkdir(parents=True, exist_ok=True)
    return p


def _existing_path(p: Path) -> Path:
    p = _abs(p)
    if not p.exists():
        raise ValueError(f"Path does not exist: {p}")
    return p


# TODO: Consider validating whether the path is relative or absolute
# or adding some sort of validation traits to enforce this. Alternatively
# consider subclassing the Path with the necessary generic parametrizations
# this way ruff/mypy will catch the mismatches better -- validation does not trigger
# the static checks in any way.
#
# Current taxonomy does not provide a sufficient flexibility as it is a mix of the info
# about the file itself and the policy encoded in the path. The information about entry
# is whether it is a file/dir/any, and the policy is the read/write configuration and this
# needs another state, "can be created". Right now it is not clear whether "output file"
# is something that can exist and will be overwritten, or it is something that must not
# exist and will be created afterwards. There should be another axis, with the values for
# "must not exist", "must exist", "can be created".
#
# Policy decisions can be encoded by the validator as they are only relevant when the
# configuration state is created, in this context, and then additional aliases added.
# "AbsolutePath" must be a subclass to ensure correct by construction operations, expand
# all the tildas, absolute paths etc, and provide type-checked overrides to disallow
# things like "AbsolutePath().joinpath(AbsolutePath())" for example.
#
# Design not finalized, but it probably does not make any sense to have "absolute file
# that must not exist" encoded as a type. "absolute file" is a data trait and it can be
# encorced using type checking, constructor and operator overloading. The "must exist" is
# a configuration policy decision, it loses most of its use after the configuration object
# is constructed;
#
# There might be an issue with e.g. long list of the "ExistingPath" that is re-created
# from the json dump, if at least one of these paths does not exist the whole validation
# will fail. But on the other hand, the user should use the "MayExistPath" (or whatever
# the 'can be created' type is named after).
#
# Also derived classes must have automatic integration for pydantic and stdlib json dump
# if the latter one is possible, I'm tired of having to write dumper for the JSON each
# time.
#
# The question is; when the policy enforcement is useful enough and where it is nothing
# but an impediment to the development. Subclassing for absolute/relative path makes sense
# as it can unlock some additional API elements and simplify patterns. Maybe. But the rest
# of the handling is more in the "policy" area, "design by contract" type of situation or
# something similar.
#
# Also this set of properties does not actually provide enough useful information. The
# "Existing path" is good, but what about "writable path", "readable path" -- the fact the
# path itself exists is not very useful for most applications, it must exists AND be
# readable/writable.
#
# Also there is a difference between "specific file can be created" and the "file and
# whole parent directory chain can be created" -- the latter one is a sensible default
# for most operations, the latter one invites potential bugs where the dir is not
# properly configured and logger writes in some random path that nobody can figure
# out, creating 15 layers of directory around it
#
# > Yes, you can use typing.Annotated alongside beartype's built-in validator API
# > (beartype.vale) to enforce custom runtime value validation on function arguments.
# > Static type checkers (like mypy or pyright) will safely ignore the metadata and see
# > only the base type, while @beartype executes the validation check whenever the
# > function is called.
#
#
type ExistingPath = Annotated[Path, AfterValidator(_existing_path)]
"Path exists and refers to a file/dir"
type ExistingFile = Annotated[Path, AfterValidator(_existing_file)]
"Path exists and refers to the file"
type ExistingDir = Annotated[Path, AfterValidator(_existing_dir)]
"Path exists and refers to the directory"
type OutputFile = Annotated[Path, AfterValidator(_output_file)]
type OutputDir = Annotated[Path, AfterValidator(_output_dir)]


@beartype
def format_json_with_fjson(
    value: Any,
    compact: bool = False,
    max_width: int | None = None,
    indent: int | None = None,
    tabs: bool = False,
    eol: Literal["lf", "crlf"] | None = None,  # type: ignore
    comments: Literal["error", "remove", "preserve"] | None = None,  # type: ignore
    trailing_commas: bool = False,
    preserve_blanks: bool = False,
    number_align: Literal["left", "right", "decimal", "normalize"]  # type: ignore
    | None = None,
    max_inline_complexity: int | None = None,
    max_table_complexity: int | None = None,
    simple_bracket_padding: bool = False,
    no_nested_bracket_padding: bool = False,
) -> str:
    args: list[str] = ["fjson"]

    if compact:
        args.append("--compact")
    if max_width is not None:
        args.extend(["--max-width", str(max_width)])
    if indent is not None:
        args.extend(["--indent", str(indent)])
    if tabs:
        args.append("--tabs")
    if eol is not None:
        args.extend(["--eol", eol])
    if comments is not None:
        args.extend(["--comments", comments])
    if trailing_commas:
        args.append("--trailing-commas")
    if preserve_blanks:
        args.append("--preserve-blanks")
    if number_align is not None:
        args.extend(["--number-align", number_align])
    if max_inline_complexity is not None:
        args.extend(["--max-inline-complexity", str(max_inline_complexity)])
    if max_table_complexity is not None:
        args.extend(["--max-table-complexity", str(max_table_complexity)])
    if simple_bracket_padding:
        args.append("--simple-bracket-padding")
    if no_nested_bracket_padding:
        args.append("--no-nested-bracket-padding")

    command = plumbum.local[args[0]]
    for arg in args[1:]:
        command = command[arg]

    payload = json.dumps(value, default=str)
    # TODO: Check if fjson is installed, if not, generate a warning and
    # format the code using the default dumps fallback adopting some
    # of the provided configurations.

    try:
        _, stdout, _ = (command << payload).run(retcode=0)
    except plumbum.ProcessExecutionError as error:
        raise RuntimeError(
            f"fjson failed with exit code {error.retcode}: {error.stderr.strip()}"
        ) from error

    return stdout


@beartype
def model_update[T](__value: T, **kwargs) -> T:
    """
    Create a value copy with updated fields, providing uniform handling
    for both dataclasses and pydantic elements. In both cases the function
    will reject unknown fields -- this is different from pydantic model
    update which just silently ignores the error.
    """
    from dataclasses import replace

    if is_dataclass(__value):
        return replace(__value, **kwargs)

    else:
        fields = type(__value).model_fields
        unknown = kwargs.keys() - fields.keys()
        if unknown:
            raise TypeError(
                f"Cannot update {type(__value).__name__}: "
                f"unknown fields {sorted(unknown)!r}; "
                f"declared fields are {sorted(fields)!r}"
            )

        return __value.model_copy(update=kwargs)


@beartype
def model_update_glom[T](model: T, updates: Iterable[tuple[Any, Any]]) -> T:
    """
    ```
    updated = model_update(
        _CXX_SHARED_AGGREGATE,
        [(T.cpp.field_names, dict(from_="from"))],
    )

    updated = model_update(
        model,
        [(T.a[21].field, new_value)],
    )
    ```
    """

    import glom

    def update_path(
        current: Any,
        parts: Sequence[str | int],
        value: Any,
    ) -> Any:
        if not parts:
            return value

        part = parts[0]
        if isinstance(part, str) and isinstance(current, BaseModel):
            nested = update_path(getattr(current, part), parts[1:], value)
            return current.model_copy(update={part: nested})

        if isinstance(part, int) and isinstance(current, (list, tuple)):
            items = list(current)
            items[part] = update_path(items[part], parts[1:], value)
            return tuple(items) if isinstance(current, tuple) else items

        raise TypeError(f"Cannot apply path segment {part!r} to {type(current).__name__}")

    for path, value in updates:
        parts = tuple(glom.Path(path).values())
        if not parts:
            raise ValueError("Update path cannot be empty")

        model = update_path(model, parts, value)

    return model
