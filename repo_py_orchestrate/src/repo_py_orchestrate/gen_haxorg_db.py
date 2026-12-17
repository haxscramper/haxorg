from pathlib import Path

import click
import hstd_py_codegen.lang_build.astbuilder_cpp as cpp
from hstd_py_codegen.gen_cpp.codegen_write import clear_generated_files, write_gen_ignore
from hstd_py_lib.os_utils import ensure_clean_dir
from hstd_py_text_layout.base.wrap import TextLayout


@click.command()
@click.argument("root_dir", type=Path)
@click.argument("log_dir", type=Path, default=Path("/tmp/haxorg_tests/codegen"))
def main(root_dir: Path, log_dir: Path) -> None:
    root_dir = root_dir.resolve()
    log_dir = log_dir.resolve()

    clear_generated_files()
    ensure_clean_dir(log_dir)

    layout = TextLayout()
    builder = cpp.ASTBuilder(layout)

    write_gen_ignore(root_dir / ".fdignore")
