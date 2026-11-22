from contextlib import contextmanager
from pathlib import Path

import plumbum
import pytest
from beartype import beartype
from beartype.typing import List, Optional
from hstd_py_lib.indent_logging import hstd_py_global_logger as logger
from py_repository.code_analysis.gen_coverage_cxx import (
    ProfdataCookie,
    ProfdataFullProfile,
)

CAT = "conftest"

COOKIE_SUFFIX = ".profdata-cookie"


@beartype
def get_profile_base(coverage: Path, test_name: str) -> Path:
    return coverage.joinpath(test_name.replace("/", "_").replace(".", "_"))


@beartype
def get_profraw_path(coverage: Path, test_name: str) -> Path:
    return get_profile_base(coverage, test_name).with_suffix(".profraw")


def _get_cookie_list() -> List[ProfdataCookie]:
    """Get or create the cookie list from pytest's shared state"""
    if not hasattr(pytest, "_haxorg_cookie_list"):
        pytest._haxorg_cookie_list = []  # type: ignore
    return pytest._haxorg_cookie_list  # type: ignore


def summarize_cookies(coverage: Path) -> ProfdataFullProfile:
    logger.info(f"Summarizing full count of summaries is {len(_get_cookie_list())}")
    return ProfdataFullProfile(runs=_get_cookie_list())


@contextmanager
def WithBinaryCoverageTest(
    test_binary: str,
    uniq_name: str,
    parameter_desc: Optional[dict] = None,
    coverage_out_dir: Optional[Path] = None,
):
    "Execute code block"
    if coverage_out_dir:
        profraw = get_profraw_path(coverage_out_dir, test_name=uniq_name)
        cookie = ProfdataCookie(
            test_binary=test_binary,
            test_class=None,
            test_name=uniq_name,
            test_profile=str(profraw),
            test_params=parameter_desc,
        )

        if profraw.exists():
            profraw.unlink()

        yield profraw

        assert profraw.exists()
        _get_cookie_list().append(cookie)


@beartype
def runtest(
    test: Path,
    args: List[str],
    uniq_name: str,
    class_name: str,
    test_name: str,
    run_env: Optional[dict] = None,
    parameter_desc: Optional[dict] = None,
    coverage_out_dir: Optional[Path] = None,
) -> tuple[int, str, str]:
    """
    Execute GTest/QTest wrapped in pytest interface.
    """
    global cookie_list

    env = run_env or {}

    def run(env: Optional[dict] = None) -> tuple[int, str, str]:
        cmd = plumbum.local[test]
        if env:
            cmd = cmd.with_env(**env, LD_PRELOAD="")

        else:
            cmd = cmd.with_env(LD_PRELOAD="")

        return cmd.run(args)

    if coverage_out_dir:
        profraw = get_profraw_path(coverage_out_dir, test_name=uniq_name)
        cookie = ProfdataCookie(
            test_binary=str(test),
            test_class=class_name,
            test_name=test_name,
            test_profile=str(profraw),
            test_params=parameter_desc,
        )

        if profraw.exists():
            profraw.unlink()

        result = run(dict(**env, LLVM_PROFILE_FILE=str(profraw)))
        _get_cookie_list().append(cookie)
        # logger.info(
        #     f"Test {cookie.test_class}::{cookie.test_name} result {cookie.test_profile}, full count of summaries is {len(_get_cookie_list())}"
        # )
        return result

    else:
        return run(env)
