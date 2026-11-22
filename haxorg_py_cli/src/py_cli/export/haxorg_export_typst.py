from pathlib import Path

import plumbum
import rich_click as click
from beartype import beartype
from beartype.typing import Any
from haxorg_py_lib.exporters.export_typst import (
    ExporterTypst,
    refresh_typst_export_package,
)
from hstd_py_lib.indent_logging import hstd_py_global_logger as logger
from py_haxorg import pyhaxorg_utils

from py_cli import haxorg_cli, haxorg_opts

CAT = "haxorg.export.typst"


@beartype
def export_typst(ctx: haxorg_cli.CliRunContext) -> None:
    opts = ctx.opts
    assert opts.export
    assert opts.export.typst
    infile = opts.export.typst.infile
    outfile = opts.export.typst.outfile

    parse_opts = haxorg_cli.getParseOpts(opts, infile)
    node = haxorg_cli.parseFile(ctx, Path(infile), parse_opts=parse_opts)

    typst = ExporterTypst()
    if opts.export.exportTraceFile:
        typst.enableFileTrace(str(opts.export.exportTraceFile))

    res = typst.exp.evalTop(node)
    outfile.parent.mkdir(exist_ok=True, parents=True)
    outfile.write_text(typst.t.toString(res))

    pyhaxorg_utils.doExportAttachments(
        base=infile,
        destination=outfile.parent,
        attachments=pyhaxorg_utils.getAttachments(node),
        backends=["typst"],
    )

    if opts.export.typst.do_compile:
        refresh_typst_export_package()
        cmd = plumbum.local["typst"].with_cwd(str(infile.parent))
        pdf = outfile.with_suffix(".pdf")
        cmd.run(["compile", str(outfile), str(pdf)])
        logger.info(f"Export to {pdf}")


@click.command("typst")
@haxorg_cli.get_wrap_options(haxorg_opts.TypstExportOptions)
@click.pass_context
def export_typst_cli(ctx: click.Context, **kwargs: Any) -> None:
    export_typst(haxorg_cli.get_opts(ctx))
