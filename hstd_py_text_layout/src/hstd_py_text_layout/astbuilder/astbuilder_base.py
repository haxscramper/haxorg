"""
Base types for all classes building code AST.
"""

import itertools
from dataclasses import dataclass, field

from beartype import beartype
from beartype.typing import List, Optional, Union
from hstd_py_text_layout.base.wrap import (
    BlockId,
    TextLayout,
    TextOptions,
)


class AstLineCtx:
    def __init__(self, builder: "AstbuilderBase") -> None:
        self.builder = builder
        self.block_ids: List[BlockId] = []

    def __enter__(self) -> "AstLineCtx":
        self.builder.context_stack.append(self)
        return self

    def __exit__(self, exc_type: object, exc_val: object, exc_tb: object) -> None:
        line_id = self.builder.line(self.block_ids)
        self.builder.last_result = line_id
        self.builder.context_stack.pop()
        if self.builder.context_stack:
            self.builder.context_stack[-1].block_ids.append(line_id)


class AstIndentCtx:
    def __init__(self, builder: "AstbuilderBase", indent: int) -> None:
        self.builder = builder
        self.indent_size = indent
        self.block_ids: List[BlockId] = []

    def __enter__(self) -> "AstIndentCtx":
        self.builder.context_stack.append(self)
        return self

    def __exit__(self, exc_type: object, exc_val: object, exc_tb: object) -> None:
        Indent_id = self.builder.b.indent(
            self.indent_size, self.builder.stack(self.block_ids)
        )
        self.builder.last_result = Indent_id
        self.builder.context_stack.pop()
        if self.builder.context_stack:
            self.builder.context_stack[-1].block_ids.append(Indent_id)


class AstStackCtx:
    def __init__(self, builder: "AstbuilderBase") -> None:
        self.builder = builder
        self.block_ids: List[BlockId] = []

    def __enter__(self) -> "AstStackCtx":
        self.builder.context_stack.append(self)
        return self

    def __exit__(self, exc_type: object, exc_val: object, exc_tb: object) -> None:
        stack_id = self.builder.stack(self.block_ids)
        self.builder.last_result = stack_id
        self.builder.context_stack.pop()
        if self.builder.context_stack:
            self.builder.context_stack[-1].block_ids.append(stack_id)


@beartype
@dataclass
class AstbuilderBase:
    b: TextLayout
    context_stack: List[Union[AstLineCtx, AstStackCtx, AstIndentCtx]] = field(
        default_factory=list
    )
    last_result: Optional[BlockId] = None

    def toString(self, block: BlockId) -> str:
        return self.b.toString(block, TextOptions())

    def __repr__(self) -> str:
        # Beartype cannot run default repr because it fails with missing context state value.
        return "astbuilder-base"

    def Spatial(self, stack: bool) -> Union["AstLineCtx", "AstStackCtx"]:
        if stack:
            return self.Stack()

        else:
            return self.Line()

    def ToBlockId(self, value: str | BlockId | None) -> BlockId:
        if value is None:
            return self.b.string("")

        elif isinstance(value, str):
            return self.string(value)

        else:
            return value

    def Line(self) -> AstLineCtx:
        return AstLineCtx(self)

    def Stack(self) -> AstStackCtx:
        return AstStackCtx(self)

    def Indent(self, indent: int) -> AstIndentCtx:
        return AstIndentCtx(self, indent)

    def Item(self, value: Union[str, BlockId]) -> None:
        match value:
            case str():
                block_id = self.b.text(value)

            case _:
                block_id = value

        self.context_stack[-1].block_ids.append(block_id)

    def Result(self) -> BlockId:
        assert self.last_result
        return self.last_result

    def string(self, text: str) -> BlockId:
        """
        Direct code passthrough. This function is intended primarily for generating the
        identifiers. Do not use it for the regular code generation -- it is an escape
        hatch, not the go-to mechanism for writing the code. Using the `string()` to make
        actual code leads to the ugly `def quote_cpp_string()` and reimplementation of
        other functions that the ast builder already has for the respective languages.

        """
        return self.b.text(text)

    def stack(self, *args: BlockId | List[BlockId]) -> BlockId:
        if any(isinstance(arg, list) for arg in args):
            alist = list(itertools.chain(*args))  # type: ignore
            # assert 0 < len(alist)
            return self.b.stack(alist)
        else:
            # assert 0 < len(args)
            return self.b.stack(args)

    def line(self, *args: BlockId | List[BlockId]) -> BlockId:
        if any(isinstance(arg, list) for arg in args):
            return self.b.line(list(itertools.chain(*args)))  # type: ignore
        else:
            return self.b.line(args)

    def spatial(self, isLine: bool, *args: BlockId | List[BlockId]) -> BlockId:
        if isLine:
            return self.line(*args)

        else:
            return self.stack(*args)

    def indent(self, indent: int, *args: BlockId) -> BlockId:
        return self.b.indent(indent, self.stack(list(args)))

    def init_list(
        self, elements: List[BlockId], isLine: bool = True, isTrailing: bool = True
    ) -> BlockId:
        return self.brace(
            [self.csv(elements, isLine=isLine, isTrailing=isTrailing)], IsLine=isLine
        )

    def brace(
        self,
        elements: List[BlockId],
        left: str = "{",
        right: str = "}",
        IsLine: bool = False,
    ) -> BlockId:
        return self.line(
            [
                self.string(left),
                self.line(elements) if IsLine else self.stack(elements),
                self.string(right),
            ]
        )

    def pars(self, arg: BlockId, left: str = "(", right: str = ")") -> BlockId:
        return self.line([self.string(left), arg, self.string(right)])

    def sep_stack(self, args: List[BlockId]) -> BlockId:
        res: List[BlockId] = []
        for idx, value in enumerate(args):
            if idx != 0:
                res.append(self.string(""))

            res.append(value)

        return self.stack(res)

    def csv(
        self,
        items: Union[List[str], List[BlockId]],
        isLine: bool = True,
        isTrailing: bool = False,
        sep: str = ", ",
    ) -> BlockId:
        filter_list = [
            self.string(Base) if isinstance(Base, str) else Base for Base in items
        ]
        if 0 < len(filter_list):
            elements = list()
            for i, item in enumerate(filter_list):
                if isTrailing:
                    if i < len(filter_list) - 1 and 1 < len(filter_list):
                        elements.append(self.line([item, self.string(sep)]))

                    else:
                        elements.append(item)

                else:
                    if i == 0:
                        elements.append(item)

                    else:
                        elements.append(self.line([self.string(sep), item]))

            if isLine:
                return self.line(elements)

            else:
                return self.stack(elements)

        else:
            return self.string("")
