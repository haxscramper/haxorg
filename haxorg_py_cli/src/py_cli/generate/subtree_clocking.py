#!/usr/bin/env python

import functools
import itertools
import statistics
from datetime import datetime, timedelta

import haxorg_py_lib.pyhaxorg_wrap as org
import pandas as pd
import rich_click as click
from beartype import beartype
from beartype.typing import Any, List, Optional, Tuple
from haxorg_py_lib.exporters.export_ultraplain import ExporterUltraplain
from haxorg_py_lib.pyhaxorg_utils import evalDateTime, getFlatTags
from hstd_py_lib.indent_logging import hstd_py_global_logger as logger
from pydantic import BaseModel, Field

from py_cli import haxorg_cli, haxorg_opts


class SubtreeInfo(BaseModel, extra="forbid"):
    clock_count: int
    total_clock: Optional[timedelta] = Field(
        default=None, description="Total number the task has been clocked"
    )

    average_clock_restart: Optional[timedelta] = Field(
        default=None,
        description="Average time between the start of each subsequent clock record",
    )

    first_clock_start: Optional[datetime] = Field(
        default=None, description="Start time of the first clock in logbook"
    )

    last_clock_end: Optional[datetime] = Field(
        default=None, description="End time of the last completed clock in logbook"
    )

    title: str = Field(description="Plaintext title of the subtree")

    tags: List[str] = Field(
        default_factory=list, description="List of tags associated with subtree"
    )


@beartype
def getSubtreeInfo(node: org.Org) -> List[SubtreeInfo]:
    result = []

    if isinstance(node, org.Subtree):
        clocks: List[Tuple[datetime, datetime]] = []
        time: org.SubtreePeriod
        for time in node.getTimePeriods(
            org.IntSetOfSubtreePeriodKind([org.SubtreePeriodKind.Clocked])
        ):
            if time.to and time.from_:
                clocks.append(
                    (
                        evalDateTime(time.from_),
                        evalDateTime(time.to),
                    )
                )

        # logger.info(org.treeRepr(node))

        info = SubtreeInfo(
            title=ExporterUltraplain.getStr(node.title),
            clock_count=len(clocks),
            tags=list(
                itertools.chain(
                    *[["##".join(tag) for tag in getFlatTags(it)] for it in node.tags]
                )
            ),
        )

        if clocks:
            info.first_clock_start = clocks[0][0]
            info.last_clock_end = clocks[-1][1]

            if 1 < len(clocks):
                info.average_clock_restart = timedelta(
                    seconds=statistics.mean(
                        map(
                            lambda it: (it[1] - it[0]).total_seconds(),
                            itertools.pairwise(
                                map(
                                    lambda it: it[0],
                                    clocks,
                                )
                            ),
                        )
                    )
                )

            info.total_clock = functools.reduce(
                lambda delta, clock: delta + clock[1] - clock[0],
                clocks,
                timedelta(),
            )

        result.append(info)

    for sub in node:
        result += getSubtreeInfo(sub)

    return result


@beartype
def subtree_clocking(ctx: haxorg_cli.CliRunContext) -> None:
    assert ctx.opts.generate
    assert ctx.opts.generate.subtree_clocking

    subtrees: List[SubtreeInfo] = []
    for file in ctx.opts.generate.subtree_clocking.infile:
        logger.info(file)
        subtrees += getSubtreeInfo(haxorg_cli.parseCachedFile(ctx, file))

    df = pd.DataFrame([model.model_dump() for model in subtrees])
    df["tags"] = df["tags"].apply(lambda x: ",".join(x))

    def to_seconds(it: Optional[timedelta | datetime]) -> Optional[float]:
        if not it or pd.isna(it):
            return None

        elif isinstance(it, timedelta):
            return it.total_seconds()

        else:
            return it.timestamp()

    df["total_clock"] = df["total_clock"].apply(to_seconds)
    df["average_clock_restart"] = df["average_clock_restart"].apply(to_seconds)
    df["first_clock_start"] = df["first_clock_start"].apply(to_seconds)
    df["last_clock_end"] = df["last_clock_end"].apply(to_seconds)

    df.to_csv(ctx.opts.generate.subtree_clocking.outfile)


@click.command("subtree_clocking")
@haxorg_cli.get_wrap_options(haxorg_opts.ClockTimeAnalysisOptions)
@click.pass_context
def subtree_clocking_cli(ctx: click.Context, **kwargs: Any) -> None:
    subtree_clocking(haxorg_cli.get_run(ctx))
