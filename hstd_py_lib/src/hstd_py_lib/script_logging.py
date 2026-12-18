import enum
import sys
import traceback
from dataclasses import dataclass, field
from functools import wraps
from inspect import signature
from pathlib import Path
from pprint import pformat
from types import FrameType, TracebackType
from typing import Literal

from beartype import beartype
from beartype.typing import Any, Callable, Optional, Set
from rich.console import Console


def to_debug_json(
    obj: Any,
    include_single_underscore_attrs: bool = False,
    include_double_underscore_attrs: bool = False,
    skip_cyclic_data: bool = True,
    override_callback: Optional[Callable] = None,
    with_stable_formatting: bool = True,
    skip_none_valued_items: bool = False,
) -> Any:
    visited: Set[Any] = set()

    def aux(obj: Any) -> Any:
        if override_callback:
            override_result = override_callback(obj)
            if override_result:
                return override_result

        if isinstance(obj, enum.Enum):
            return str(obj)

        elif isinstance(obj, (int, float, str, bool, type(None))):
            return obj

        elif isinstance(obj, (enum.IntEnum, enum.StrEnum)):
            return str(obj)

        if skip_cyclic_data and id(obj) in visited:
            if with_stable_formatting:
                return f"cycle {type(obj)}"

            else:
                return f"cycle {type(obj)} {id(obj)}"

        visited.add(id(obj))

        # Handle different data types
        if isinstance(obj, dict):
            result = {}
            for key, value in obj.items():
                result[str(key)] = aux(value)

            return result

        elif isinstance(obj, (list, tuple, set, frozenset)):
            return [aux(item) for item in obj]

        elif callable(obj):
            return f"{obj}"

        else:

            def maybe_set_result(name: str, value: Any):
                if not skip_none_valued_items or value is not None:
                    result[name] = value

            def include_attr(name: str) -> bool:
                has_double = name.startswith("__")
                has_single = name.startswith("_")
                is_regular = not has_single
                return (
                    (has_double and include_double_underscore_attrs)
                    or (not has_double and has_single and include_single_underscore_attrs)
                    or is_regular
                )

            try:
                hasattr(obj, "__dict__")

            except TypeError as e:
                if "Unregistered" in str(e):
                    return str(e)

                else:
                    raise e from None

            if hasattr(obj, "__dict__"):
                result = {}
                for key, value in obj.__dict__.items():
                    if include_attr(key):
                        maybe_set_result(key, aux(value))

                return result

            elif hasattr(obj, "__slots__"):
                result = {}
                for slot_name in obj.__slots__:
                    if include_attr(slot_name):
                        value = getattr(obj, slot_name)
                        maybe_set_result(slot_name, aux(value))

                return result

            elif hasattr(obj, "keys") and hasattr(obj, "__getitem__"):
                keys = obj.keys()

                if all(isinstance(it, str) for it in keys):
                    result = dict()
                    for key in keys:
                        maybe_set_result(key, aux(obj[key]))

                    return result

                else:
                    return [[aux(key), aux(obj[key])] for key in keys]

            elif hasattr(obj, "__len__") and hasattr(obj, "__getitem__"):
                return [aux(obj[i]) for i in range(0, len(obj))]

            elif hasattr(obj, "__iter__"):
                return [aux(item) for item in obj]

            elif hasattr(obj, "__str__") or hasattr(obj, "__repr__"):
                return f"{type(obj)} = {obj}"

            elif hasattr(obj, "__int__"):
                return f"{type(obj)} = {int(obj)}"

            else:
                return f"unhandled {type(obj)}"

    return aux(obj)


def pprint_to_file(value: Any, path: str | Path, width: int = 120) -> None:
    """
    Built-in python pprint is too broken for regular uses -- output is not
    always rendered to the max column limit is the biggest problem and I could
    not find any way to print converted translation unit safely.
    """
    with open(path, "w") as file:
        print("# pyright: reportUndefinedVariable=false", file=file)
        print("# pyright: reportUnusedExpression=false", file=file)
        from hstd_py_lib.external_packages.rich_utils import (
            render_rich_pprint,
        )

        print(render_rich_pprint(value, width=width, color=False), file=file)


def pprint_to_file_json(value: Any, path: str | Path, width: int = 120) -> None:
    """
    Convert the document to the debug JSON and print it to the document
    """

    from hstd_py_lib.pydantic_utils import format_json_with_fjson

    Path(path).write_text(
        format_json_with_fjson(
            to_debug_json(value),
            indent=2,
            max_width=width,
        )
    )


def pformat_to_str_json(value: Any, width: int = 120) -> str:
    """
    Convert the document to the debug JSON and print it to the document
    """

    from hstd_py_lib.pydantic_utils import format_json_with_fjson

    return format_json_with_fjson(
        to_debug_json(value),
        indent=2,
        max_width=width,
    )


def pprint_to_string(value: Any, width: int = 120) -> str:
    from hstd_py_lib.external_packages.rich_utils import (
        render_rich_pprint,
    )

    return render_rich_pprint(value, width=width, color=False)


class ExceptionContextNote:
    """
    If context body raises an exception, add a note with its source location.
    """

    def __init__(
        self,
        note: str | Callable[[], str],
        *,
        location: traceback.FrameSummary | None = None,
    ) -> None:
        self.note = note
        self.location = (
            traceback.extract_stack(limit=2)[0] if location is None else location
        )

    def __enter__(self) -> "ExceptionContextNote":
        return self

    def __exit__(self, exc_type: Any, exc_value: Any, traceback: Any) -> Literal[False]:
        if exc_value is not None:
            note = self.note if isinstance(self.note, str) else self.note()
            if self.location:
                exc_value.add_note(
                    f"{note}\n"
                    f"  at {self.location.filename}:{self.location.lineno}"
                    f" in {self.location.name}"
                )

            else:
                exc_value.add_note(note)

        return False


def exception_note[**P, R](
    format_note: Callable[[dict[str, Any]], str],
    *,
    use_call_location: bool = True,
    use_location: bool = True,
) -> Callable[[Callable[P, R]], Callable[P, R]]:
    """
    Add a note with bound arguments and the filtered call or decorator location.

    Callback receives a dict of all arguments.

    ```
    @exception_note(
        lambda args: (
            f"Converting validation for record {args['item'].qname.qname.to_id()}"
        )
    )
    ```
    """
    decorator_location = traceback.extract_stack(limit=2)[0]

    def decorate(function: Callable[P, R]) -> Callable[P, R]:
        function_signature = signature(function)

        @wraps(function)
        def __wrapped_skip_func(*args: P.args, **kwargs: P.kwargs) -> R:
            bound = function_signature.bind(*args, **kwargs)
            bound.apply_defaults()

            if not use_location:
                location = None

            elif use_call_location:
                for frame, lineno in traceback.walk_stack(sys._getframe(1)):
                    if not should_ignore_traceback_frame(frame):
                        location = traceback.FrameSummary(
                            filename=frame.f_code.co_filename,
                            lineno=lineno,
                            name=frame.f_code.co_name,
                        )
                        break
                else:
                    raise RuntimeError(
                        f"Cannot determine call location for "
                        f"{function.__qualname__}: "
                        f"should_ignore_traceback_frame rejected every caller frame."
                    )
            else:
                location = decorator_location

            with ExceptionContextNote(
                lambda: format_note(bound.arguments),
                location=location,
            ):
                return function(*args, **kwargs)

        return __wrapped_skip_func

    return decorate


def get_function_annotations(frame: FrameType) -> dict[str, str]:
    func_name = frame.f_code.co_name
    annotations = {}

    try:
        if "self" in frame.f_locals:
            obj = frame.f_locals["self"]
            if hasattr(obj, func_name):
                func = getattr(obj, func_name)
                if hasattr(func, "__annotations__"):
                    annotations = func.__annotations__
        elif "cls" in frame.f_locals:
            cls = frame.f_locals["cls"]
            if hasattr(cls, func_name):
                func = getattr(cls, func_name)
                if hasattr(func, "__annotations__"):
                    annotations = func.__annotations__
        else:
            for name, obj in frame.f_globals.items():
                if callable(obj) and getattr(obj, "__name__", None) == func_name:
                    if hasattr(obj, "__annotations__"):
                        annotations = obj.__annotations__
                    break
    except (AttributeError, KeyError):
        pass

    return {k: str(v) for k, v in annotations.items() if k != "return"}


@dataclass
class FrameInfo:
    filename: str
    line_no: int
    func_name: str
    args: dict[str, Any]
    arg_types: dict[str, str]
    runtime_types: dict[str, str]
    code_line: str


@beartype
def should_ignore_traceback_frame(frame: FrameType) -> bool:
    f = frame.f_code.co_filename
    return (
        ("<@beartype" in f)
        or ("<frozen importlib" in f)
        or ("site-packages" in f)
        or frame.f_code.co_name.startswith("__wrapped_skip")
    )


@beartype
@dataclass
class TracebackFormatConfig:
    truncate_value: bool = True
    show_args: bool = False
    show_self_arg: bool = False
    show_argument_type_annotated: bool = False
    show_argument_type_runtime: bool = False
    use_python_syntax: bool = field(default_factory=lambda: sys.stdout.isatty())
    ignore_junk_traceback: bool = True
    notification: bool = False


@beartype
def collect_traceback_frames(
    exc_traceback: TracebackType | None,
    *,
    config: TracebackFormatConfig,
) -> list[FrameInfo]:
    frames_info: list[FrameInfo] = []
    current_tb = exc_traceback

    while current_tb is not None:
        frame = current_tb.tb_frame

        if not config.ignore_junk_traceback or not should_ignore_traceback_frame(frame):
            args: dict[str, Any] = {}
            arg_types: dict[str, str] = {}
            runtime_types: dict[str, str] = {}

            if config.show_args:
                arg_names = frame.f_code.co_varnames[: frame.f_code.co_argcount]

                for arg_name in arg_names:
                    if arg_name in ["self"] and not config.show_self_arg:
                        continue

                    if arg_name in frame.f_locals:
                        arg_value = frame.f_locals[arg_name]
                        args[arg_name] = arg_value

                        if config.show_argument_type_runtime:
                            runtime_types[arg_name] = type(arg_value).__name__

                if config.show_argument_type_annotated:
                    arg_types = get_function_annotations(frame)

            extracted_frame = traceback.extract_tb(current_tb, limit=1)[0]
            frames_info.append(
                FrameInfo(
                    filename=frame.f_code.co_filename,
                    line_no=current_tb.tb_lineno,
                    func_name=frame.f_code.co_name,
                    args=args,
                    arg_types=arg_types,
                    runtime_types=runtime_types,
                    code_line=extracted_frame.line or "",
                )
            )

        current_tb = current_tb.tb_next

    return frames_info


@beartype
def format_named_value(
    name: str,
    value: Any,
    *,
    width: int,
    name_width: int,
    type_info: str = "",
    truncate: bool = False,
) -> list[str]:
    """Format a named value with continuation lines aligned under the value."""
    prefix = f"  {name:<{name_width}}{type_info} = "
    available_width = max(1, width - len(prefix))

    if truncate:
        value_repr = repr(value)
        if available_width < len(value_repr):
            ellipsis = "." * min(3, available_width)
            value_repr = value_repr[: available_width - len(ellipsis)] + ellipsis

        return [f"{prefix}{value_repr}"]
    else:
        first, *remaining = pformat(value, width=available_width).split("\n")
        indentation = " " * len(prefix)
        return [f"{prefix}{first}", *(f"{indentation}{line}" for line in remaining)]


@beartype
def format_traceback_frame(
    frame_info: FrameInfo,
    *,
    width: int,
    max_arg_name_width: int,
    config: TracebackFormatConfig,
) -> str:
    if config.use_python_syntax:
        header = (
            f'File "{frame_info.filename}", line {frame_info.line_no}, '
            f"in {frame_info.func_name}"
        )
    else:
        header = (
            f"File:line {frame_info.filename}:{frame_info.line_no}, "
            f"in {frame_info.func_name}"
        )

    lines = [f"{header} : {frame_info.code_line}"]

    if config.show_args:
        for arg_name, arg_value in frame_info.args.items():
            type_info = ""

            if config.show_argument_type_annotated and arg_name in frame_info.arg_types:
                type_info = f": {frame_info.arg_types[arg_name]}"

            if config.show_argument_type_runtime and arg_name in frame_info.runtime_types:
                runtime_type = frame_info.runtime_types[arg_name]
                if type_info:
                    type_info += f" ({runtime_type})"
                else:
                    type_info = f": {runtime_type}"

            lines.extend(
                format_named_value(
                    arg_name,
                    arg_value,
                    width=width,
                    name_width=max_arg_name_width,
                    type_info=type_info,
                    truncate=config.truncate_value,
                )
            )

    return "\n".join(lines)


@beartype
def format_traceback(
    frames_info: list[FrameInfo],
    exc_type: type[BaseException] | None,
    exc_value: BaseException | None,
    *,
    console: Console,
    config: TracebackFormatConfig,
) -> str:

    exception_message = (
        f"{exc_type.__name__} : {exc_value}"
        if exc_type and exc_value
        else "<no exception>"
    )

    if not frames_info:
        return f"No frames for: {exception_message}"

    max_arg_name_width = (
        max(
            (len(arg_name) for frame_info in frames_info for arg_name in frame_info.args),
            default=0,
        )
        if config.show_args
        else 0
    )

    lines = [
        format_traceback_frame(
            frame_info,
            width=console.width,
            config=config,
            max_arg_name_width=max_arg_name_width,
        )
        for frame_info in frames_info
    ]

    lines.append(exception_message)

    if hasattr(exc_value, "__notes__"):
        lines.extend(f"Note: {note}" for note in exc_value.__notes__)

    if hasattr(exc_value, "__rich_msg__"):
        with console.capture() as capture:
            console.print(getattr(exc_value, "__rich_msg__"))

        lines.append(capture.get().removesuffix("\n"))

    return "\n".join(lines)


@beartype
def get_custom_traceback_handler(
    config: TracebackFormatConfig = TracebackFormatConfig(),
) -> Callable[
    [type[BaseException], BaseException, TracebackType | None],
    None,
]:
    """Return a sys.excepthook callback that collects and formats traceback frames."""

    from hstd_py_lib.indent_logging import hstd_py_global_logger as logger

    @beartype
    def impl(
        exc_type: type[BaseException],
        exc_value: BaseException,
        exc_traceback: TracebackType | None,
    ) -> None:
        """Collect and print the formatted traceback."""
        frames_info = collect_traceback_frames(exc_traceback, config=config)

        formatted = format_traceback(
            frames_info,
            exc_type,
            exc_value,
            console=Console(),
            config=config,
        )

        print(formatted)
        logger.error(formatted)

        if config.notification:
            from plumbum import local

            local["notify-send"](
                "--expire-time=3000",
                "--urgency=critical",
                "--",
                f"{exc_type.__name__}: {exc_value}",
            )

    return impl


@beartype
def format_current_traceback(
    config: TracebackFormatConfig = TracebackFormatConfig(),
) -> str:

    frame = sys._getframe()
    tb = None

    while frame is not None:
        tb = TracebackType(tb, frame, frame.f_lasti, frame.f_lineno)
        frame = frame.f_back

    frames_info = collect_traceback_frames(tb, config=config)

    return format_traceback(
        frames_info,
        None,
        None,
        console=Console(),
        config=config,
    )
