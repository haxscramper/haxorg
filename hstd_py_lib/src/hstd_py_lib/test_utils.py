"""
Common collection of utilities for testing. To properly import all relevant functions
into the tests, write this in the `conftest.py`. This will ensure the stable test dir,
backtrace error reporting and other similar quality of life improvements are present in
all the configured tests.

.. code-block:: python

    # fmt: off
    # isort: off
    from hstd_py_lib.test_utils import (
        failed_test_logs as failed_test_logs, # noqa
        pytest_runtest_makereport as pytest_runtest_makereport, # noqa
        stable_test_dir as stable_test_dir, # noqa
        pytest_exception_interact as pytest_exception_interact, # noqa
    )
    # isort: on
    # fmt: on

"""

import hashlib
import re
from collections.abc import Sequence
from pathlib import Path
from typing import Callable

import pytest
from beartype import beartype
from rich.console import Console

from hstd_py_lib.script_logging import (
    TracebackFormatConfig,
    collect_traceback_frames,
    format_traceback,
)


def get_test_dir(
    request: pytest.FixtureRequest,
    # FIXME: It is impossible to override the generated target directory from the
    # downstream consumer packages, the `stable_test_dir` fixture should be a thin wrapper
    # that routes the arguments into the utility implementation function with the default
    # args.
    test_dir_root: Path = Path("/tmp/haxorg_tests"),
) -> Path:
    test_file_path = Path(request.path)
    tests_root = next(
        (parent for parent in test_file_path.parents if parent.name == "tests"),
        None,
    )

    if tests_root is None:
        raise ValueError(f"Could not find 'tests' directory in path: {test_file_path}")

    rel_path = test_file_path.relative_to(tests_root).with_suffix("")
    test_name = getattr(request.node, "originalname", None) or request.node.name
    base_dir = test_dir_root / rel_path / test_name

    callspec = getattr(request.node, "callspec", None)
    if callspec is None or not callspec.params:
        return base_dir

    params_str = "_".join(
        f"{key}={value}" for key, value in sorted(callspec.params.items())
    )
    sanitized_params = re.sub(r"[^a-zA-Z0-9_]", "_", params_str)

    if sanitized_params != params_str or 32 < len(sanitized_params):
        params_hash = hashlib.sha256(params_str.encode()).hexdigest()[:8]
        sanitized_params = f"{sanitized_params[:24]}_{params_hash}"

    return base_dir / sanitized_params


@pytest.fixture
def stable_test_dir(
    request: pytest.FixtureRequest,
    monkeypatch: pytest.MonkeyPatch,
) -> Path:
    """
    Fixture to create a persistent directory with a stable name based on the test name
    and parameters. The directory is cleaned *before* the test, instead of right after it
    making it possible to inspect all the temporary files, per-test logs and other
    content that would otherwise be deleted. 1
    """
    import shutil

    final_dir = get_test_dir(request)

    # Clean and create directory
    if final_dir.exists():
        shutil.rmtree(final_dir)

    final_dir.mkdir(parents=True, exist_ok=True)

    monkeypatch.setenv("HSTD_STABLE_TEST_DIR_PATH", str(final_dir))

    return final_dir


@pytest.fixture
def stable_unique_test_name(request: pytest.FixtureRequest) -> str:
    """
    Test fixture to provide stable unique string to each test run.
    """
    final_dir = get_test_dir(request, Path("/"))
    return str(final_dir).replace("/", "_")


@pytest.fixture
def cached_test_dir(request: pytest.FixtureRequest) -> Path:
    import platformdirs

    return get_test_dir(
        request,
        Path(platformdirs.user_cache_dir("haxorg_test")).joinpath("py_test_cache"),
    )


TEST_REPORTS = pytest.StashKey[dict[str, pytest.TestReport]]()


@pytest.fixture
def failed_test_logs(
    request: pytest.FixtureRequest,
) -> Callable[..., None]:
    def configure(
        directory: Path,
        files: Sequence[str | Path],
        *,
        max_size: int = 64 * 1024,
    ) -> None:
        paths = [directory / filename for filename in files]

        def print_on_failure() -> None:
            reports = request.node.stash.get(TEST_REPORTS, {})
            if not any(report.failed for report in reports.values()):
                return

            for path in paths:
                print(f"\n--- {path} ---")

                if not path.is_file():
                    print("File not found")
                elif max_size < path.stat().st_size:
                    print(f"File exceeds {max_size} bytes: {path}")
                else:
                    print(path.read_text(encoding="utf-8"))

        request.addfinalizer(print_on_failure)

    return configure


@beartype
def redirect_traceback_handler_to_string(
    report: pytest.TestReport | pytest.CollectReport,
    call: pytest.CallInfo[None] | pytest.CallInfo[object],
) -> None:
    exc_info = call.excinfo
    assert exc_info is not None, (
        "Cannot format a pytest exception report because call.excinfo is None."
    )

    exception = exc_info.value
    if (
        isinstance(exception, pytest.Collector.CollectError)
        and exception.__cause__ is not None
    ):
        exception = exception.__cause__

    config = TracebackFormatConfig(
        show_args=False,
        use_python_syntax=False,
    )

    frames_info = collect_traceback_frames(
        exception.__traceback__,
        config=config,
    )

    formatted_traceback = format_traceback(
        frames_info,
        type(exception),
        exception,
        console=Console(force_terminal=False),
        config=config,
    )

    report.longrepr = f"\n{formatted_traceback}\n"


@pytest.hookimpl(wrapper=True)
def pytest_runtest_makereport(item: pytest.Item, call: pytest.CallInfo[None]):
    """Import this in conftest.py to override the test failure traceback handling"""
    report = yield

    if report.failed and call.excinfo is not None:
        redirect_traceback_handler_to_string(report, call)

    return report


def pytest_exception_interact(
    node: pytest.Item | pytest.Collector,
    call: pytest.CallInfo[object],
    report: pytest.TestReport | pytest.CollectReport,
) -> None:
    """Import this in the conftest.py to override the collection report traceback failures"""
    if (
        isinstance(report, pytest.CollectReport)
        and report.failed
        and call.excinfo is not None
    ):
        redirect_traceback_handler_to_string(report, call)
