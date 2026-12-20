import json
import os

from hstd_py_lib.indent_logging import hstd_py_global_logger as logger
from hstd_py_lib.script_logging import ExceptionContextNote, to_debug_json
from hstd_py_text_layout.base.wrap import TextLayout, TextOptions
from repo_py_orchestrate.codegen_config.org_codegen_data import *

import hstd_py_codegen.lang_build.astbuilder_cpp as cpp
from hstd_py_codegen.gen_cpp import codegen_cpp

_GEN_FILES_LIST: dict[str, set[str]] = dict()


@beartype
def clear_generated_files() -> None:
    _GEN_FILES_LIST.clear()


@beartype
def gen_files_path(name: str, path: Path) -> None:
    _GEN_FILES_LIST.setdefault(name, set()).add(path)


@beartype
def write_gen_ignore(path: Path) -> None:
    lines = path.read_text().splitlines(keepends=True)
    begin_marker = "# BEGIN AUTO IGNORE SECTION"
    end_marker = "# END AUTO IGNORE SECTION"

    begins = [
        index for index, line in enumerate(lines) if line.rstrip("\r\n") == begin_marker
    ]
    ends = [
        index for index, line in enumerate(lines) if line.rstrip("\r\n") == end_marker
    ]

    if len(begins) != 1 or len(ends) != 1:
        raise ValueError(
            f"Cannot update {path}: expected exactly one {begin_marker!r} "
            f"and one {end_marker!r}; found {len(begins)} and {len(ends)}"
        )

    begin = begins[0]
    end = ends[0]
    if end <= begin:
        raise ValueError(
            f"Cannot update {path}: {end_marker!r} must follow {begin_marker!r}"
        )

    directory = path.parent.absolute()
    sections: dict[str, list[str]] = {}
    for name, paths in sorted(_GEN_FILES_LIST.items()):
        relative_paths = sorted(
            {
                item.absolute().relative_to(directory, walk_up=True).as_posix()
                for item in paths
            }
        )
        sections[name] = [
            f"# begin {name}\n",
            *(f"{item}\n" for item in relative_paths),
            f"# end {name}\n",
        ]

    begin_names = {f"# begin {name}": name for name in sections}
    emitted: set[str] = set()
    updated: list[str] = []
    index = begin + 1

    while index < end:
        marker = lines[index].rstrip("\r\n")
        if marker in begin_names:
            name = begin_names[marker]
            section_end = index + 1
            while (
                section_end < end and lines[section_end].rstrip("\r\n") != f"# end {name}"
            ):
                section_end += 1

            if section_end == end:
                raise ValueError(
                    f"Cannot update {path}: section {name!r} beginning "
                    f"on line {index + 1} has no matching '# end {name}' "
                    f"before {end_marker!r}"
                )

            if name not in emitted:
                updated.extend(sections[name])
                emitted.add(name)

            index = section_end + 1
        else:
            updated.append(lines[index])
            index += 1

    for name in sections:
        if name not in emitted:
            updated.extend(sections[name])

    path.write_text(
        "".join(
            [
                *lines[: begin + 1],
                *updated,
                *lines[end:],
            ]
        )
    )


@beartype
def gen_tu(
    define: GenTu,
    builder: cpp.ASTBuilder,
    t: TextLayout,
    isHeader: bool,
    isSplitHeaderSource: bool,
):
    """
    Generate code for source/header of the translation unit component
    """
    with ExceptionContextNote(f"Path: {define.path}"):
        if define.entries:
            match define.path.suffix:
                case ".sql":
                    prefix = "--"

                case _:
                    prefix = "//"

            result = builder.TranslationUnit(
                [
                    builder.string(f"{prefix} AUTOGEN FILE DO NOT EDIT MANUALLY"),
                    codegen_cpp.GenConverter(
                        builder,
                        isHeader=isHeader,
                        isSplitHeaderSource=isSplitHeaderSource,
                    ).convertTu(define),
                ]
            )

        else:
            result = builder.string("")

    directory = os.path.dirname(define.path)
    if not os.path.exists(directory):
        os.makedirs(directory)
        logger.info(f"Created dir for {define.path}")

    opts = TextOptions()
    opts.rightMargin = 160
    with ExceptionContextNote(f"Generating {define.path}"):
        try:
            newCode = t.toString(result, opts) + "\n"

        except Exception as e:
            Path("/tmp/debug.txt").write_text(t.toTreeRepr(result))
            Path("/tmp/debug.json").write_text(
                json.dumps(to_debug_json(define), indent=2)
            )
            raise e

    if os.path.exists(define.path):
        oldCode = define.path.read_text()

        if oldCode != newCode:
            define.path.write_text(newCode)
            logger.info(f"Updated code in {define.path}")
        else:
            logger.info(f"No changes on {define.path}")
    else:
        define.path.write_text(newCode)
        logger.info(f"Wrote to {define.path}")


@beartype
def gen_file(tu: GenUnit, builder: cpp.ASTBuilder, t: TextLayout) -> None:
    if tu.source:
        gen_tu(
            tu.source,
            builder,
            t,
            isHeader=False,
            isSplitHeaderSource=bool(tu.source and tu.header),
        )

    if tu.header:
        gen_tu(
            tu.header,
            builder,
            t,
            isHeader=True,
            isSplitHeaderSource=bool(tu.source and tu.header),
        )


@beartype
def gen_description_files(
    description: GenFiles,
    builder: cpp.ASTBuilder,
    t: TextLayout,
    section: Optional[str] = None,
) -> None:
    "Generate all translation unit files"

    if section:
        for s in description.files:
            if s.header:
                gen_files_path(section, s.header.path)

            if s.source:
                gen_files_path(section, s.source.path)

    for tu in description.files:
        gen_file(tu, builder=builder, t=t)
