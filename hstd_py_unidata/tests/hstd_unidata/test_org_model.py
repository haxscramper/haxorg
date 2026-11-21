from __future__ import annotations

import enum
from pathlib import Path

from hstd_py_unidata.model_dsl import get_dsl_model
from hstd_py_unidata.model_frontend import Variant
from hstd_py_unidata.model_index import ModelIndex

M = get_dsl_model("org.sem")


class OrgTokenKind(M.Enum):
    Ampersand: int = enum.auto()
    AngleBegin: int = enum.auto()
    AngleEnd: int = enum.auto()
    AnyPunct: int = enum.auto()
    Asterisk: int = enum.auto()
    At: int = enum.auto()
    Backtick: int = enum.auto()
    BigIdent: int = enum.auto()
    BoldBegin: int = enum.auto()
    BoldEnd: int = enum.auto()
    BoldUnknown: int = enum.auto()
    BraceBegin: int = enum.auto()
    BraceEnd: int = enum.auto()
    Checkbox: int = enum.auto()
    Circumflex: int = enum.auto()
    CmdAdmonitionEnd: int = enum.auto()
    CmdAttr: int = enum.auto()
    CmdAuthor: int = enum.auto()
    CmdBindRaw: int = enum.auto()
    CmdCall: int = enum.auto()
    CmdCaption: int = enum.auto()


class OrgDiagnostics(M.Class):
    class ParseTokenError(M.Class):
        brief: str
        detail: str
        parserFunction: str
        parserLine: int
        tokenKind: OrgTokenKind
        tokenText: str

    class ParseError(M.Class):
        brief: str
        detail: str
        parserFunction: str
        parserLine: int
        errName: str
        errCode: str

    class Kind(M.Enum): ...

    data: Variant[ParseTokenError, ParseError] = M.Field(isVariant=True, kind=Kind)


def test_example_model_main(stable_test_dir: Path):
    M.type_check(capture_databases=True)

    res = M.finalize()

    idx = ModelIndex(res)

    assert len(idx.enum_by_id("OrgDiagnostics::Kind").enum_values) == 2

    Path("/tmp/test_example_model_main.json").write_text(res.model_dump_json(indent=2))
