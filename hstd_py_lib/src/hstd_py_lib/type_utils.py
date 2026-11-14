from collections.abc import Iterable
from typing import TypeAliasType

import glom
import glom.core
from beartype.door import die_if_unbearable
from beartype.typing import Any, cast


def cast_check[T](target: type[T], value: Any) -> T:
    "Type casting with verification use in place of the default `cast` which is a no-op"
    res = cast(target, value)  # type: ignore
    die_if_unbearable(res, target)
    return res


def filter_type[T](target: type[T] | TypeAliasType, values: Iterable[Any]) -> list[T]:
    if isinstance(target, TypeAliasType):
        return [it for it in values if isinstance(it, target.__value__)]
    else:
        return [it for it in values if isinstance(it, target)]


def glom_check[T](
    target: type[T],
    value: Any,
    path: glom.Path | glom.core.TType,
    *,
    default: T | None = glom.core._MISSING,
) -> T:
    """
    Extract the value at the specified path and type-check the result.

    This wraps around the `glom.glom()` value accessor and supports all the default
    syntax access paths.
    """
    result = glom.glom(value, path, default=default)
    return cast_check(target, result)
