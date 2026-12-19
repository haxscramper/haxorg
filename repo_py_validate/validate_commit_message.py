#!/usr/bin/env python

import logging
import os
import re
import subprocess
import sys
from pathlib import Path
from tempfile import TemporaryDirectory

logging.basicConfig(
    level=logging.DEBUG,
    format="%(levelname)s %(filename)s:%(lineno)d: %(message)s",
)

log = logging.getLogger(__name__)

TYPES: dict[str, str] = {
    "feat": "New feature for the user, not a new feature for build script",
    "fix": "Bug fix for the user, not a fix to a build script",
    "docs": "Changes to the documentation",
    "style": "Formatting, missing semi colons, etc; no production code change",
    "refactor": "Refactoring production code, e.g. renaming a variable",
    "test": "Adding missing tests, refactoring tests; no production code change",
    "chore": "Updating grunt tasks etc; no production code change",
    "wip": "Intermediate commit",
    "clean": "Simplification of the code",
    "perf": "Performance improvements",
    # Checkpoint commits that have introduced the LLM-authored feature; I'm going
    # to further integrate it into the repository in the subsequent commits, for
    # now this is a checkpoint to pin the specific state.
    "llm": "Commits where significant part of the code was written by LLM",
    # List of codegen files is stored in the `.fdignore`, to exclude the
    # auto-generated files and only commit manually written ones, use
    #
    # `fd --hidden --type f --type l --exclude .git --exec-batch git add --``
    "auto": "Mass changes after codegen logic update",
}

SCOPES: dict[str, str] = {
    "build": "Build system changes (CMake, tasks, dependencies)",
    "ci": "Continuous integration, Docker, packaging",
    "cli": "Command-line interface and entry points",
    "codegen": "Code generation (reflection, bindings)",
    "cov": "Coverage collection and reporting",
    "cxx": "C++ core, parser, lexer, stdlib",
    "debug": "Debugging, logging, tracing (absl logging; tracing flags in CMake)",
    "doc": "Documentation generation or updates",
    "editor": "Editor integrations or editor-specific features",
    "ex": "Examples",
    "export": "Export pipelines (HTML, Tex, Pandoc, etc.)",
    "gen": "General generation tasks (e.g., sources)",
    "gui": "GUI components (Qt/imgui examples)",
    "db": "Database integration for CLI and codegen",
    "hstd": "hstd library (C++ utilities)",
    "js": "JavaScript bindings",
    "lex": "Lexer implementation",
    "mmap": "Mind map/org graph handling",
    "diag": "Diagram handling, hstd_cpp_diagram",
    "graph": "Graph data structure and processing, hstd_cpp_lib",
    "org": "Org-mode parser/AST core",
    "parse": "Parsing pipeline (lexer → parser → sem)",
    "py": "Python bindings, scripts, tests",
    "refl": "Reflection system (code generation)",
    "repo": "Repository-level configuration, workflow script",
    "report": "Reporting outputs (coverage, docs)",
    "sem": "Semantic analysis phase",
    "test": "Test suites, corpus, CI tests",
    "imm": "Immutable AST edits",
    # everything related to the `hstd_py_unidata` package, plus
    # all codegen commits that were done to reflect the latest
    # update to the unidata DSL logic and verification code generation.
    "unidata": "Data model DSL, generation, processing, testing",
}

_ALLOWED_TYPES_CASEFOLD = {k.casefold(): k for k in TYPES.keys()}
_ALLOWED_SCOPES_CASEFOLD = {k.casefold(): k for k in SCOPES.keys()}

SUBJECT_MAX = 50
BODY_LINE_MAX = 75


SUBJECT_RE = re.compile(
    r"""^
        (?P<type>[A-Za-z][A-Za-z0-9_-]*)
        (?:\((?P<scope>[^)]+)\))?
        :
        \s+
        \S.*$
    """,
    re.VERBOSE,
)

RELATIVE_PATH_LABEL_RE = re.compile(r"^`(?!/)[^`\r\n]+`:$")


def save_failed_message(msg_path: Path) -> Path:
    bak = msg_path.with_name(msg_path.name + ".failed")
    bak.write_text(
        msg_path.read_text(encoding="utf-8", errors="replace"), encoding="utf-8"
    )
    log.info(f"saved your commit message to: {bak}")
    log.info("Continue editing with `git commit --edit -F .git/COMMIT_EDITMSG.failed`")
    return bak


def strip_comments(lines: list[str]) -> list[str]:
    result = []
    in_fence = False

    for line in lines:
        if is_fence_line(line):
            in_fence = not in_fence
        elif not in_fence and line.lstrip().startswith("#"):
            continue

        result.append(line)

    return result


def print_type_table() -> None:
    log.info("")
    log.info("Allowed types:")
    width = max(len(k) for k in TYPES)
    for k in sorted(TYPES.keys(), key=lambda s: (s.casefold(), s)):
        log.info(f"  {k.ljust(width)}  {TYPES[k]}")


def print_scope_table() -> None:
    log.info("")
    log.info("Allowed scopes (optional):")
    width = max(len(k) for k in SCOPES)
    for k in sorted(SCOPES.keys(), key=lambda s: (s.casefold(), s)):
        log.info(f"  {k.ljust(width)}  {SCOPES[k]}")


def is_fence_line(line: str) -> bool:
    return line.lstrip().startswith("```")


def staged_files_error(commit_type: str | None) -> str | None:
    """
    Disallow mix of auto-generated file changes and manual file changes
    in the commit; require the `auto()` type for commits with the
    codegen updates.
    """
    changed_paths = subprocess.check_output(
        [
            "git",
            "diff",
            "--cached",
            "--name-only",
            "--no-renames",
            "--no-relative",
            "--ignore-submodules=none",
            "-z",
            "--",
        ]
    )
    if not changed_paths:
        return None

    root = subprocess.check_output(["git", "rev-parse", "--show-toplevel"])
    repo_root = Path(os.fsdecode(root.removesuffix(b"\n")))
    rules = repo_root.joinpath(".fdignore").read_bytes()

    local_git_vars = subprocess.check_output(
        ["git", "rev-parse", "--local-env-vars"], text=True
    ).splitlines()
    matcher_env = {
        name: value for name, value in os.environ.items() if name not in local_git_vars
    }

    # Use only .fdignore rules, without the repository's other ignore rules.
    with TemporaryDirectory() as directory:
        subprocess.run(
            ["git", "init", "--quiet", "--template="],
            cwd=directory,
            env=matcher_env,
            check=True,
        )
        info_dir = Path(directory).joinpath(".git", "info")
        info_dir.mkdir(exist_ok=True)
        info_dir.joinpath("exclude").write_bytes(rules)

        matched = subprocess.run(
            [
                "git",
                "-c",
                f"core.excludesFile={os.devnull}",
                "check-ignore",
                "--no-index",
                "--stdin",
                "-z",
            ],
            cwd=directory,
            env=matcher_env,
            input=changed_paths,
            stdout=subprocess.PIPE,
            check=False,
        )

        if matched.returncode != 1:  # Git returns 1 when no paths match.
            matched.check_returncode()

    generated_paths = set(matched.stdout.split(b"\0"))
    paths = changed_paths.removesuffix(b"\0").split(b"\0")
    regular_paths = set(paths) - generated_paths
    exempt_path = [
        b"hstd_py_codegen/src/hstd_py_codegen/gen_cpp/codegen_write.py",
        b"repo_py_validate/validate_commit_message.py",
    ]

    staged_entries = subprocess.check_output(
        ["git", "ls-files", "--stage", "--full-name", "-z"],
        cwd=repo_root,
    )
    for entry in staged_entries.split(b"\0"):
        if not entry:
            continue

        metadata, path = entry.split(b"\t", 1)
        mode, object_id, stage = metadata.split()
        if (
            path not in regular_paths
            or path in exempt_path
            or stage != b"0"
            or mode not in {b"100644", b"100755"}
        ):
            continue

        contents = subprocess.check_output(
            ["git", "cat-file", "blob", object_id.decode("ascii")],
            cwd=repo_root,
        )
        if b"AUTOGEN FILE DO NOT EDIT MANUALLY" in contents:
            return (
                f"staged file {os.fsdecode(path)!r} contains "
                f"'AUTOGEN FILE DO NOT EDIT MANUALLY' but is not matched by "
                f".fdignore; update .fdignore for the generated target, or "
                f"delete this file if it is an obsolete codegen output"
            )

    generated = next((path for path in paths if path in generated_paths), None)

    if generated is None:
        return None

    regular = next((path for path in paths if path not in generated_paths), None)
    if regular is not None:
        return (
            f"staged changes mix generated file {os.fsdecode(generated)!r} and "
            f"regular file {os.fsdecode(regular)!r}; split them into separate commits"
        )
    elif commit_type != "auto":
        return (
            f"staged generated file {os.fsdecode(generated)!r} requires commit type "
            f"'auto'; found {commit_type!r}"
        )
    else:
        return None


def main() -> int:
    if len(sys.argv) != 2:
        log.error("usage: commit-msg <path-to-commit-message-file>")
        return 2

    msg_path = Path(sys.argv[1])
    lines = strip_comments(
        msg_path.read_text(encoding="utf-8", errors="replace").splitlines()
    )

    subject_idx = None
    for i, ln in enumerate(lines):
        if ln.strip():
            subject_idx = i
            break

    if subject_idx is None:
        log.error("error: empty commit message")
        return 1

    subject = lines[subject_idx]
    m = SUBJECT_RE.match(subject)
    commit_type = m.group("type").casefold() if m is not None else None

    files_error = staged_files_error(commit_type)
    if files_error is not None:
        log.error(f"error: {files_error}")
        save_failed_message(msg_path)
        return 1

    if subject.startswith("Merge "):
        return 0

    if SUBJECT_MAX < len(subject):
        log.error(f"error: subject line too long ({len(subject)} > {SUBJECT_MAX})")
        log.error(f"subject: {subject}")
        save_failed_message(msg_path)
        return 1

    m = SUBJECT_RE.match(subject)
    if not m:
        log.error("error: subject must match: <type>(<scope>): <summary>")
        log.error("example: feat(py): add new parser API")
        log.error(f"subject: {subject}")
        print_type_table()
        print_scope_table()
        save_failed_message(msg_path)
        return 1

    commit_type = m.group("type").casefold()
    if commit_type not in _ALLOWED_TYPES_CASEFOLD:
        log.error(f"error: invalid type '{m.group('type')}'")
        log.error("expected one of the allowed types below.")
        print_type_table()
        save_failed_message(msg_path)
        return 1

    scope = m.group("scope")
    if scope is not None:
        scope_cf = scope.casefold()
        if scope_cf not in _ALLOWED_SCOPES_CASEFOLD:
            log.error(f"error: invalid scope '{scope}'")
            log.error("expected one of the allowed scopes below.")
            print_scope_table()
            save_failed_message(msg_path)
            return 1

    # Body requirement: must have blank line after subject, then non-empty body text.
    rest = lines[subject_idx + 1 :]

    try:
        blank_pos = next(i for i, ln in enumerate(rest) if ln.strip() == "")
    except StopIteration:
        log.error("error: commit must have a body separated by a blank line")
        log.error("hint: add an empty line after the subject, then body text")
        save_failed_message(msg_path)
        return 1

    body_lines = rest[blank_pos + 1 :]
    if not any(ln.strip() for ln in body_lines):
        log.error("error: commit must have a non-empty body")
        save_failed_message(msg_path)
        return 1

    # Enforce body line length, except inside ``` fences.
    in_fence = False
    for idx, ln in enumerate(body_lines, start=1):
        if is_fence_line(ln):
            in_fence = not in_fence
            continue

        if in_fence:
            continue

        if not ln.strip():
            continue

        # Allow standalone backtick-wrapped relative path labels.
        if RELATIVE_PATH_LABEL_RE.fullmatch(ln):
            continue

        if BODY_LINE_MAX < len(ln):
            log.error(f"error: body line {idx} too long ({len(ln)} > {BODY_LINE_MAX})")
            log.error(f"line: {ln}")
            save_failed_message(msg_path)
            return 1

    return 0


if __name__ == "__main__":
    raise SystemExit(main())
