import sys
from pathlib import Path

import click
import hstd_py_codegen.lang_build.astbuilder_cpp as cpp
from beartype.typing import Optional
from hstd_py_codegen.gen_cpp.codegen_write import (
    clear_generated_files,
    gen_description_files,
    write_gen_ignore,
)
from hstd_py_lib.indent_logging import hstd_py_global_logger as logger
from hstd_py_lib.os_utils import ensure_clean_dir
from hstd_py_lib.script_logging import TracebackFormatConfig, get_custom_traceback_handler
from hstd_py_text_layout.base.wrap import TextLayout

from repo_py_orchestrate.codegen_config.codegen import (
    gen_haxorg_base_sources1,
)
from repo_py_orchestrate.codegen_config.org_codegen_data import COMMON_CONTEXT_TU
from repo_py_orchestrate.gen_haxorg_type_groups import get_pyhaxorg_type_groups_via_dsl


@click.command()
@click.argument("root_dir", type=Path)
@click.option("--log_dir", type=Path)
def main(root_dir: Path, log_dir: Optional[Path] = None):
    logger.addStreamHandler()
    if log_dir:
        ensure_clean_dir(log_dir)

    t = TextLayout()
    builder = cpp.ASTBuilder(t)
    model = get_pyhaxorg_type_groups_via_dsl(
        builder,
        log_dir=log_dir,
    )

    _, sources = gen_haxorg_base_sources1(
        root_dir,
        t=t,
        builder=builder,
        groups=model,
        context_tu=COMMON_CONTEXT_TU,
        log_dir=log_dir,
    )

    clear_generated_files()
    gen_description_files(sources, builder, t, "haxorg lib")
    write_gen_ignore(root_dir / ".fdignore")


if __name__ == "__main__":
    sys.excepthook = get_custom_traceback_handler(
        TracebackFormatConfig(notification=True)
    )
    main()
