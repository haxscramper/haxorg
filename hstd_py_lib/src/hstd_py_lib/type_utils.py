from collections.abc import Iterable
from dataclasses import is_dataclass
from inspect import isclass
from typing import TypeAliasType, get_type_hints, overload

import glom
import glom.core
from beartype import beartype
from beartype.door import die_if_unbearable
from beartype.typing import Any, Callable, Optional, cast
from typing_extensions import TypeForm


def cast_check[T](target: TypeForm[T], value: Any) -> T:
    "Type casting with verification use in place of the default `cast` which is a no-op"
    res = cast(target, value)  # type: ignore
    die_if_unbearable(res, target)
    return res


def filter_type[T](target: type[T] | TypeAliasType, values: Iterable[Any]) -> list[T]:
    if isinstance(target, TypeAliasType):
        return [it for it in values if isinstance(it, target.__value__)]
    else:
        return [it for it in values if isinstance(it, target)]


@overload
def glom_check[T](
    target: TypeForm[T],
    value: Any,
    path: glom.Path | glom.core.TType,
    *,
    dump_value_on_error: bool = False,
    format_on_error: Optional[Callable[[T], str]] = None,
) -> T: ...


@overload
def glom_check[T](
    target: TypeForm[T],
    value: Any,
    path: glom.Path | glom.core.TType,
    *,
    default: T | None,
    dump_value_on_error: bool = False,
    format_on_error: Optional[Callable[[T], str]] = None,
) -> T | None: ...


def glom_check[T](
    target: TypeForm[T],
    value: Any,
    path: glom.Path | glom.core.TType,
    *,
    default: object = glom.core._MISSING,
    dump_value_on_error: bool = False,
    format_on_error: Optional[Callable[[T], str]] = None,
) -> T | None:
    """
    Extract the value at the specified path and type-check the result.

    This wraps around the `glom.glom()` value accessor and supports all the default
    syntax access paths.
    """

    from hstd_py_lib.pydantic_utils import format_json_with_fjson
    from hstd_py_lib.script_logging import ExceptionContextNote, to_debug_json

    with ExceptionContextNote(
        lambda: (
            format_json_with_fjson(to_debug_json(value))
            if dump_value_on_error
            else (format_on_error(value) if format_on_error else str(value))
        )
    ):
        result = glom.glom(value, path, default=default)

    return cast_check(target, result)


def beartype_dataclasses(namespace: dict[str, object]) -> None:
    """Resolve annotations and apply beartype to this module's dataclasses."""
    resolved_namespace = {
        name: value.__value__ if isinstance(value, TypeAliasType) else value
        for name, value in namespace.copy().items()
    }

    for value in resolved_namespace.values():
        if (
            isclass(value)
            and is_dataclass(value)
            and value.__module__ == namespace["__name__"]
        ):
            value.__annotations__ = get_type_hints(
                value,
                globalns=resolved_namespace,
            )
            value.__init__.__annotations__ = get_type_hints(
                value.__init__,
                globalns=resolved_namespace,
            )
            beartype(value)
