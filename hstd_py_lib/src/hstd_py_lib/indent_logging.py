# from __future__ import annotations

import inspect
import json
import logging
import os
import sys
from contextlib import AbstractContextManager, contextmanager
from contextvars import ContextVar
from dataclasses import dataclass
from enum import IntEnum, StrEnum
from functools import wraps
from pathlib import Path
from typing import Literal

from beartype import beartype
from beartype.typing import (
    Any,
    Awaitable,
    Callable,
    Iterator,
    Optional,
    Protocol,
    Union,
    cast,
    runtime_checkable,
)


class LogMessageType(StrEnum):
    DEBUG = "debug"
    INFO = "info"
    WARNING = "warning"
    CRITICAL = "critical"


class LogSeverity(IntEnum):
    TRACE = 5
    DEBUG = logging.DEBUG
    INFO = logging.INFO
    WARNING = logging.WARNING
    ERROR = logging.ERROR
    FATAL = logging.CRITICAL


@beartype
@dataclass(frozen=True)
class CategoryRule:
    """One Qt-style category rule, with its severity suffix already removed."""

    pattern: str
    enabled: bool
    message_type: LogMessageType | None = None

    def __post_init__(self) -> None:
        if not self.pattern:
            raise ValueError(
                "Logging category pattern is empty; use '*' to match all categories"
            )

        body = self.pattern.removeprefix("*").removesuffix("*")
        if "*" in body:
            raise ValueError(
                f"Invalid logging category pattern {self.pattern!r}: "
                "Qt wildcards are allowed only at the beginning and/or end"
            )

    def matches(
        self,
        category: str,
        message_type: LogMessageType,
    ) -> bool:
        if self.message_type is not None and self.message_type != message_type:
            return False

        body = self.pattern.removeprefix("*").removesuffix("*")
        match (
            self.pattern.startswith("*"),
            self.pattern.endswith("*"),
        ):
            case (True, True):
                return body in category
            case (True, False):
                return category.endswith(body)
            case (False, True):
                return category.startswith(body)
            case (False, False):
                return category == body


@beartype
@dataclass(frozen=True)
class LoggingConfig:
    """Rules are evaluated in order, with the last matching rule taking effect."""

    rules: tuple[CategoryRule, ...] = ()
    log_file: Optional[Literal["stdout", "stderr"] | Path] = None
    logger_name: str = "hstd.trace"

    def enabled(self, category: str, severity: LogSeverity) -> bool:
        match severity:
            case LogSeverity.TRACE | LogSeverity.DEBUG:
                message_type = LogMessageType.DEBUG
            case LogSeverity.INFO:
                message_type = LogMessageType.INFO
            case LogSeverity.WARNING:
                message_type = LogMessageType.WARNING
            case LogSeverity.ERROR:
                message_type = LogMessageType.CRITICAL
            case LogSeverity.FATAL:
                return True

        enabled = True
        for rule in self.rules:
            if rule.matches(category, message_type):
                enabled = rule.enabled

        return enabled


@beartype
def parse_logging_rules(content: str) -> tuple[CategoryRule, ...]:
    """Parse newline- or semicolon-separated QT_LOGGING_RULES-style assignments."""

    rules: list[CategoryRule] = []

    for index, raw in enumerate(content.replace(";", "\n").splitlines(), start=1):
        line = raw.strip()
        if not line or line.startswith("#"):
            continue

        if line.count("=") != 1:
            raise ValueError(
                f"Invalid logging rule at entry {index}: {raw!r}; "
                "expected CATEGORY[.SEVERITY]=true or false"
            )

        pattern, value = (part.strip() for part in line.split("=", maxsplit=1))

        match value:
            case "true":
                enabled = True
            case "false":
                enabled = False
            case _:
                raise ValueError(
                    f"Invalid logging rule at entry {index}: {raw!r}; "
                    f"expected 'true' or 'false', got {value!r}"
                )

        message_type: LogMessageType | None = None
        for candidate in LogMessageType:
            suffix = f".{candidate.value}"
            if pattern.endswith(suffix):
                pattern = pattern.removesuffix(suffix)
                message_type = candidate
                break

        rules.append(
            CategoryRule(
                pattern=pattern,
                enabled=enabled,
                message_type=message_type,
            )
        )

    return tuple(rules)


# TODO: Rename to "parse_logging_config"
# TODO: Add the class method in the IndentedLogger, so derived classes could call
# something like "get the logging config for this class" based on the class name. The
# logging directory is still required, but the rest has sensible defaults.
@beartype
def parse_logging_config(
    log_file: Optional[Path] = None,
    env_var_prefix: str = "HSTD_PY_INDENTED",
) -> LoggingConfig:
    """
    Read the `{env_var_prefix}_(RULES|LOG_FILE|NAME)` variables to create
    a configuration for the logger.

    If _LOG_FILE env var is not provided, `log_file` is used as a default.
    """
    lfile = os.environ.get(f"{env_var_prefix}_LOG_FILE")
    return LoggingConfig(
        rules=parse_logging_rules(os.environ.get(f"{env_var_prefix}_RULES", "")),
        log_file=(
            lfile
            if lfile in ["stdout", "stderr"]
            else (Path(lfile) if lfile else log_file)
        ),
        logger_name=os.environ.get(f"{env_var_prefix}_NAME", "hstd.trace"),
    )


class CategoryFilter(logging.Filter):
    @beartype
    def __init__(self, config: LoggingConfig) -> None:
        super().__init__()
        self.config = config

    def filter(self, record: logging.LogRecord) -> bool:
        return self.config.enabled(
            category=cast(str, record.__dict__["category"]),
            severity=cast(LogSeverity, record.__dict__["severity"]),
        )


class IndentFormatter(logging.Formatter):
    @beartype
    def __init__(
        self,
        *,
        structured: bool = False,
        indent: str = "  ",
    ) -> None:
        super().__init__()
        self.structured = structured
        self.indent = indent

    def format(self, record: logging.LogRecord) -> str:
        message = record.getMessage()
        indentation = cast(int, record.__dict__["indentation"])
        severity = cast(LogSeverity, record.__dict__["severity"])
        category = cast(str, record.__dict__["category"])

        if self.structured:
            return json.dumps(
                {
                    "timestamp": record.created,
                    "logger": record.name,
                    "severity": severity.name.lower(),
                    "category": category,
                    "indentation": indentation,
                    "message": message,
                    "file": record.pathname,
                    "function": record.funcName,
                    "line": record.lineno,
                },
                ensure_ascii=False,
            )
        else:
            prefix = self.indent * indentation
            trail: list[str] = []

            metadata = record.__dict__.get("metadata")
            if metadata is not None:
                trail.append(
                    json.dumps(
                        metadata,
                        ensure_ascii=False,
                        separators=(",", ":"),
                    )
                )

            if record.pathname:
                location = Path(record.pathname).name
                if False:
                    if record.funcName:
                        location += f":{record.funcName}"

                location += f":{record.lineno}"
                trail.append(location)

            _target = 180

            def format_suffix_line(pre: str, after: str) -> str:
                result = ""
                result += pre
                if not after:
                    return result

                if len(pre) < _target:
                    result += " " * (_target - len(pre))

                else:
                    result += " "

                result += after
                return result

            suffix = " ".join(trail)

            if "\n" in message:
                continuation = " " * len(prefix) + "  "
                lines = "\n".join(f"{continuation}{line}" for line in message.split("\n"))
                return f"{format_suffix_line(prefix, suffix)}\n{lines}"
            else:
                return format_suffix_line(f"{prefix}{message}", suffix)


@beartype
@dataclass(frozen=True)
class IndentedLogLocation:
    """Source location used in place of the logging statement's location."""

    filename: str
    """Source filename, as recorded in the log record."""

    line: int
    """One-based source line number."""

    function: str
    """Name of the function containing the source location."""


class IndentLogger:
    """
    Per-object logging with the indentation support.

    This class is intended to be used for logging where an object or a hierarchy
    of objects handles seveal tasks in sequence, and the nesting of the processing
    calls is important. Basically any operation that deals with mapping the
    tree-like structures, code conversion, wrapper generation etc. etc.

    The idea behind the indented logger is to have a sparate log file for every
    "task", and the indentation/nesting of the loggers directly corresponds to
    the data flow in the application. This is different to the common uses of the
    python logging library, where the loggers themselves form hierarchy that
    reflects the application organization structure.

    The class is not designed to be used from multiple threads; instead it is
    intended to closely follow the control flow for a single sequential processing
    of the data, from one place to the next.
    """

    @beartype
    def __init__(self, log_config: Union[LoggingConfig, "IndentLogger", None]) -> None:
        """
        Either create a completely new indented logger with a new opened file, or
        share the backend with the existing logger. Note that inheriting backend
        will allso inherit the indentation.
        """
        if isinstance(log_config, LoggingConfig):
            self.log_config = log_config
            self.depth: ContextVar[int] = ContextVar(
                f"{log_config.logger_name}.indentation", default=0
            )

            # Direct construction avoids logging's named-logger registry.
            self.backend = logging.Logger(  # noqa
                name=log_config.logger_name, level=logging.NOTSET
            )
            self.backend.propagate = False

            match log_config.log_file:
                case "stderr":
                    self.addStreamHandler(sys.stderr)

                case "stdout":
                    self.addStreamHandler(sys.stdout)

                case Path():
                    self.addTraceFileHandler(log_config.log_file)

        elif isinstance(log_config, IndentLogger):
            self.log_config = log_config.log_config
            self.backend = log_config.backend
            self.depth = log_config.depth

        else:
            self.log_config = LoggingConfig()
            self.depth = ContextVar("hstd.indent_logger.no_backend", default=0)
            self.backend = logging.Logger(  # noqa
                name="hstd.indent_logger.no_backend",
                level=logging.NOTSET,
            )
            self.backend.propagate = False

    @property
    def indentation(self) -> int:
        return self.depth.get()

    @beartype
    def is_enabled(
        self,
        severity: LogSeverity,
        *,
        category: str = "default",
    ) -> bool:
        return self.log_config.enabled(category, severity)

    def trace_indent(self) -> AbstractContextManager[None]:
        return indentation_scope(self)

    def on_indent(self) -> None:
        """Called after entering an indentation scope."""
        pass

    def on_dedent(self) -> None:
        """Called after restoring the enclosing indentation."""
        pass

    def emit(
        self,
        severity: LogSeverity,
        message: str,
        category: str,
        *,
        loc: IndentedLogLocation | None = None,
    ) -> None:
        if loc is None:
            filename, line, function, _stack = self.backend.findCaller(
                stacklevel=3,
            )
        else:
            filename = loc.filename
            line = loc.line
            function = loc.function

        record = self.backend.makeRecord(
            name=self.backend.name,
            level=int(severity),
            fn=filename,
            lno=line,
            msg=message,
            args=(),
            exc_info=None,
            func=function,
            extra={
                "category": category,
                "indentation": self.depth.get(),
                "severity": severity,
            },
        )

        # Direct handling also isolates this logger from logging.disable().
        if self.backend.handlers:
            self.backend.handle(record)

    def trace(
        self,
        message: str,
        *,
        category: str = "default",
        loc: IndentedLogLocation | None = None,
    ) -> None:
        self.emit(LogSeverity.TRACE, message, category, loc=loc)

    def debug(
        self,
        message: str,
        *,
        category: str = "default",
        loc: IndentedLogLocation | None = None,
    ) -> None:
        self.emit(LogSeverity.DEBUG, message, category, loc=loc)

    def info(
        self,
        message: str,
        *,
        category: str = "default",
        loc: IndentedLogLocation | None = None,
    ) -> None:
        self.emit(LogSeverity.INFO, message, category, loc=loc)

    def warning(
        self,
        message: str,
        *,
        category: str = "default",
        loc: IndentedLogLocation | None = None,
    ) -> None:
        self.emit(LogSeverity.WARNING, message, category, loc=loc)

    def error(
        self,
        message: str,
        *,
        category: str = "default",
        loc: IndentedLogLocation | None = None,
    ) -> None:
        self.emit(LogSeverity.ERROR, message, category, loc=loc)

    def fatal(
        self,
        message: str,
        *,
        category: str = "default",
        loc: IndentedLogLocation | None = None,
    ) -> None:
        self.emit(LogSeverity.FATAL, message, category, loc=loc)

    def critical(
        self,
        message: str,
        *,
        category: str = "default",
        loc: IndentedLogLocation | None = None,
    ) -> None:
        self.emit(LogSeverity.FATAL, message, category, loc=loc)

    def flush(self) -> None:
        for handler in self.backend.handlers:
            handler.flush()

    def close(self) -> None:
        self.clearHandlers()

    @beartype
    def configure(self, config: LoggingConfig) -> None:
        """Replace category rules without changing output handlers."""
        self.log_config = config
        for handler in self.backend.handlers:
            for handler_filter in handler.filters:
                if isinstance(handler_filter, CategoryFilter):
                    handler_filter.config = config

    @beartype
    def addHandler(
        self,
        handler: logging.Handler,
        *,
        structured: bool = False,
        indent: str = "  ",
    ) -> None:
        """Append an owned handler, configuring its formatter and category filter."""
        for handler_filter in tuple(handler.filters):
            if isinstance(handler_filter, CategoryFilter):
                handler.removeFilter(handler_filter)

        handler.addFilter(CategoryFilter(self.log_config))
        handler.setFormatter(IndentFormatter(structured=structured, indent=indent))
        self.backend.addHandler(handler)

    def clearHandlers(self) -> None:
        """Remove, flush, and close all handlers; supplied streams remain open."""
        for handler in tuple(self.backend.handlers):
            self.backend.removeHandler(handler)
            handler.flush()
            handler.close()

    @beartype
    def addTraceFileHandler(
        self,
        path: Path,
        *,
        structured: bool = False,
        indent: str = "  ",
        overwrite: bool = True,
    ) -> logging.FileHandler:
        """
        Replace existing outputs with a file handler.
        Returns the handler so it could be used in the multiple handler instances.
        """
        handler = logging.FileHandler(
            filename=path,
            mode="w" if overwrite else "a",
        )
        self.addHandler(handler, structured=structured, indent=indent)
        return handler

    @beartype
    def addStreamHandler(
        self, stream=sys.stderr, *, structured: bool = False, indent: str = "  "
    ) -> logging.StreamHandler:
        """Replace existing outputs with stderr."""
        h = logging.StreamHandler(stream=stream)
        self.addHandler(h, structured=structured, indent=indent)
        return h

    def __enter__(self) -> "IndentLogger":
        return self

    def __exit__(
        self,
        exception_type: type[BaseException] | None,
        exception: BaseException | None,
        traceback: Any,
    ) -> None:
        self.close()


type IndentedConfigInit = Union[LoggingConfig, IndentLogger, None]


@contextmanager
@beartype
def indentation_scope(logger: IndentLogger) -> Iterator[None]:
    token = logger.depth.set(logger.depth.get() + 1)
    try:
        logger.on_indent()
        yield
    finally:
        logger.depth.reset(token)
        logger.on_dedent()


class IndentedCallLocation(StrEnum):
    CalledAt = "called_at"
    CalledBy = "called_by"


@beartype
def _capture_indented_call_location(
    show_location: IndentedCallLocation,
    *,
    filter_frames: bool,
) -> IndentedLogLocation:
    from .script_logging import should_ignore_traceback_frame

    remaining = 0 if show_location == IndentedCallLocation.CalledAt else 1
    frame = inspect.currentframe()

    try:
        while frame is not None:
            internal = frame.f_globals.get("__name__") == __name__
            ignored = filter_frames and should_ignore_traceback_frame(frame)

            if not internal and not ignored:
                if remaining == 0:
                    return IndentedLogLocation(
                        filename=frame.f_code.co_filename,
                        line=frame.f_lineno,
                        function=frame.f_code.co_name,
                    )

                remaining -= 1

            frame = frame.f_back

        raise RuntimeError(
            f"Cannot capture logging location {show_location.value!r}: "
            f"the stack has no matching caller with filter_frames={filter_frames}"
        )
    finally:
        del frame


@beartype
@dataclass
class IndentedCallContext:
    """Arguments, result, and location-aware logging for one decorated call."""

    logger: IndentLogger
    """Underlying logger used to emit callback messages."""

    arguments: dict[str, Any]
    """Explicitly supplied arguments bound to their parameter names."""

    loc: IndentedLogLocation | None = None
    """Captured invocation location, or None to use each logging statement."""

    filter_frames: bool = True
    """Whether automatic location capture excludes traceback noise."""

    def __getitem__(self, name: str) -> Any:
        return self.arguments[name]

    def emit(
        self,
        severity: LogSeverity,
        message: str,
        category: str = "default",
        *,
        loc: IndentedLogLocation | None = None,
    ) -> None:
        location = loc if loc is not None else self.loc
        if location is None:
            location = _capture_indented_call_location(
                IndentedCallLocation.CalledAt,
                filter_frames=self.filter_frames,
            )

        self.logger.emit(severity, message, category, loc=location)

    def trace(
        self,
        message: str,
        *,
        category: str = "default",
        loc: IndentedLogLocation | None = None,
    ) -> None:
        self.emit(LogSeverity.TRACE, message, category, loc=loc)

    def debug(
        self,
        message: str,
        *,
        category: str = "default",
        loc: IndentedLogLocation | None = None,
    ) -> None:
        self.emit(LogSeverity.DEBUG, message, category, loc=loc)

    def info(
        self,
        message: str,
        *,
        category: str = "default",
        loc: IndentedLogLocation | None = None,
    ) -> None:
        self.emit(LogSeverity.INFO, message, category, loc=loc)

    def warning(
        self,
        message: str,
        *,
        category: str = "default",
        loc: IndentedLogLocation | None = None,
    ) -> None:
        self.emit(LogSeverity.WARNING, message, category, loc=loc)

    def error(
        self,
        message: str,
        *,
        category: str = "default",
        loc: IndentedLogLocation | None = None,
    ) -> None:
        self.emit(LogSeverity.ERROR, message, category, loc=loc)

    def fatal(
        self,
        message: str,
        *,
        category: str = "default",
        loc: IndentedLogLocation | None = None,
    ) -> None:
        self.emit(LogSeverity.FATAL, message, category, loc=loc)

    def critical(
        self,
        message: str,
        *,
        category: str = "default",
        loc: IndentedLogLocation | None = None,
    ) -> None:
        self.emit(LogSeverity.FATAL, message, category, loc=loc)


@beartype
def decorate_indented[**P, R](
    function: Callable[P, R],
    resolve_logger: Callable[[tuple[Any, ...]], IndentLogger],
    callback: Callable[[IndentedCallContext], Any] | None = None,
    *,
    after: Callable[[IndentedCallContext, Any], Any] | None = None,
    show_location: IndentedCallLocation | None = None,
    filter_frames: bool = True,
) -> Callable[P, R]:
    if inspect.isgeneratorfunction(function) or inspect.isasyncgenfunction(function):
        raise TypeError(
            f"Cannot decorate generator function {function.__qualname__!r}: "
            "a generator suspends across yields; use an explicit indentation "
            "scope around each execution segment instead"
        )

    signature = inspect.signature(function)

    def _prepare_context(
        args: tuple[Any, ...],
        kwargs: dict[str, Any],
    ) -> IndentedCallContext:
        logger = resolve_logger(args)
        context = IndentedCallContext(
            logger=logger,
            arguments=dict(signature.bind(*args, **kwargs).arguments),
            loc=(
                _capture_indented_call_location(
                    show_location,
                    filter_frames=filter_frames,
                )
                if show_location is not None
                else None
            ),
            filter_frames=filter_frames,
        )

        if callback is not None:
            callback(context)

        return context

    def _report_result[T](context: IndentedCallContext, result: T) -> T:
        if after is not None:
            after(context, result)

        return result

    if inspect.iscoroutinefunction(function):

        @wraps(function)
        async def __wrapped_skip_asynchronous(*args: P.args, **kwargs: P.kwargs) -> Any:
            context = _prepare_context(args, kwargs)
            with context.logger.trace_indent():
                result = await cast(Awaitable[Any], function(*args, **kwargs))

            return _report_result(context, result)

        return cast(Callable[P, R], __wrapped_skip_asynchronous)
    else:

        @wraps(function)
        def __wrapped_skip_synchronous(*args: P.args, **kwargs: P.kwargs) -> R:
            context = _prepare_context(args, kwargs)
            with context.logger.trace_indent():
                result = function(*args, **kwargs)

            return _report_result(context, result)

        return __wrapped_skip_synchronous


@beartype
def get_object_logger(args: tuple[Any, ...]) -> IndentLogger:
    if not args or not isinstance(args[0], IndentLogger):
        received = type(args[0]).__qualname__ if args else "no positional argument"
        raise TypeError(
            "@trace_indented requires an instance method of an IndentLogger "
            f"subclass; received {received} as the first argument"
        )

    return args[0]


@beartype
def trace_indented[**P, R](
    callback: Callable[[IndentedCallContext], Any] | None = None,
    *,
    show_location: IndentedCallLocation | None = None,
    filter_frames: bool = True,
) -> Callable[[Callable[P, R]], Callable[P, R]]:
    """Indent an instance method and optionally report its call context."""

    def _decorate(function: Callable[P, R]) -> Callable[P, R]:
        return decorate_indented(
            function,
            get_object_logger,
            callback,
            show_location=show_location,
            filter_frames=filter_frames,
        )

    return _decorate


def global_indent() -> AbstractContextManager[None]:
    return hstd_py_global_logger.trace_indent()


@beartype
def global_indented[**P, R](
    callback: Callable[[IndentedCallContext], Any] | None = None,
    *,
    show_location: IndentedCallLocation | None = None,
    filter_frames: bool = True,
) -> Callable[[Callable[P, R]], Callable[P, R]]:
    """Indent a function globally and optionally report its call context."""

    def _decorate(function: Callable[P, R]) -> Callable[P, R]:
        return decorate_indented(
            function,
            lambda args: hstd_py_global_logger,
            callback,
            show_location=show_location,
            filter_frames=filter_frames,
        )

    return _decorate


@beartype
def trace_indented_callbacks[**P, R](
    before: Callable[[IndentedCallContext], Any] | None = None,
    after: Callable[[IndentedCallContext, Any], Any] | None = None,
    *,
    show_location: IndentedCallLocation | None = None,
    filter_frames: bool = True,
) -> Callable[[Callable[P, R]], Callable[P, R]]:
    """Report supplied arguments and successful results on the receiving logger."""

    def _decorate(function: Callable[P, R]) -> Callable[P, R]:
        return decorate_indented(
            function,
            get_object_logger,
            before,
            after=after,
            show_location=show_location,
            filter_frames=filter_frames,
        )

    return _decorate


@beartype
def global_indented_callbacks[**P, R](
    before: Callable[[IndentedCallContext], Any] | None = None,
    after: Callable[[IndentedCallContext, Any], Any] | None = None,
    *,
    show_location: IndentedCallLocation | None = None,
    filter_frames: bool = True,
) -> Callable[[Callable[P, R]], Callable[P, R]]:
    """Report supplied arguments and successful results on the global logger."""

    def _decorate(function: Callable[P, R]) -> Callable[P, R]:
        return decorate_indented(
            function,
            lambda args: hstd_py_global_logger,
            before,
            after=after,
            show_location=show_location,
            filter_frames=filter_frames,
        )

    return _decorate


@runtime_checkable
class IndentLogMethod(Protocol):
    """Unbound logging method accepting an explicit source location."""

    def __call__(
        self,
        logger: IndentLogger,
        message: str,
        /,
        *,
        category: str = "default",
        loc: IndentedLogLocation | None = None,
    ) -> None:
        """Emit a message, optionally replacing its detected source location."""
        ...


def _call_messages[**P, R](
    function: Callable[P, R],
    log: IndentLogMethod,
    exclude_args: tuple[str, ...],
    filter_call: Callable[[dict[str, Any]], bool] | None,
) -> tuple[
    Callable[[IndentedCallContext], None],
    Callable[[IndentedCallContext, Any], None],
]:
    from .script_logging import format_named_value

    name = function.__qualname__
    width = 90

    def _before(context: IndentedCallContext) -> None:
        if filter_call is not None and not filter_call(context.arguments):
            return

        lines = [f"{name}()"]
        name_width = max(map(len, context.arguments), default=0)
        for argument, value in context.arguments.items():
            if argument in exclude_args:
                continue

            lines.extend(
                format_named_value(
                    argument,
                    value,
                    width=width,
                    name_width=name_width,
                )
            )

        log(context.logger, "\n".join(lines), loc=context.loc)

    def _after(context: IndentedCallContext, result: Any) -> None:
        lines = [f"{name} returned"]
        lines.extend(
            format_named_value(
                "result",
                result,
                width=width,
                name_width=len("result"),
            )
        )
        log(context.logger, "\n".join(lines), loc=context.loc)

    return _before, _after


@beartype
def trace_indented_call[**P, R](
    log: IndentLogMethod = IndentLogger.debug,
    exclude_args: list[str] | None = None,
    filter_call: Callable[[dict[str, Any]], bool] | None = None,
    *,
    show_location: IndentedCallLocation | None = None,
    filter_frames: bool = True,
) -> Callable[[Callable[P, R]], Callable[P, R]]:
    """Log a method's supplied arguments and successful result."""

    def _decorate(function: Callable[P, R]) -> Callable[P, R]:
        before, after = _call_messages(
            function,
            log,
            exclude_args=tuple(exclude_args) if exclude_args is not None else (),
            filter_call=filter_call,
        )
        return trace_indented_callbacks(
            before,
            after,
            show_location=show_location,
            filter_frames=filter_frames,
        )(function)

    return _decorate


@beartype
def global_indented_call[**P, R](
    log: IndentLogMethod = IndentLogger.debug,
    exclude_args: list[str] | None = None,
    filter_call: Callable[[dict[str, Any]], bool] | None = None,
    *,
    show_location: IndentedCallLocation | None = None,
    filter_frames: bool = True,
) -> Callable[[Callable[P, R]], Callable[P, R]]:
    """Log a function's supplied arguments and successful result globally."""

    def _decorate(function: Callable[P, R]) -> Callable[P, R]:
        before, after = _call_messages(
            function,
            log,
            exclude_args=tuple(exclude_args) if exclude_args is not None else (),
            filter_call=filter_call,
        )
        return global_indented_callbacks(
            before,
            after,
            show_location=show_location,
            filter_frames=filter_frames,
        )(function)

    return _decorate


hstd_py_global_logger = IndentLogger(parse_logging_config(None, "HSTD_PY_GLOBAL_LOG"))
"""
Global logger instance. Note; the 'HSTD_PY_GLOBAL_LOG' will configure the global
logger instance, it *will not apply the config globally* -- each indented logger
is tied to its object, and they don't have a globa configuration switch for
the log levels that will affect every indented logger instance at once.
"""
