from __future__ import annotations

from beartype import beartype
from beartype.typing import Dict, List, Optional, Set, Tuple
from hstd_py_lib.script_logging import exception_note

from hstd_py_unidata.model_ir import (
    ArrayT,
    CheckDef,
    ClassConfig,
    DynT,
    EnumDef,
    EnumValueDef,
    ExternalT,
    FieldDef,
    ListT,
    MapT,
    ModelDef,
    OptT,
    PrimT,
    QName,
    RecordDef,
    TupleT,
    TypeParamT,
    TypeRef,
    UnresolvedT,
    VariantT,
    type_text,
)


@beartype
class ModelIndex:
    """Derived lookup tables over a finalized model: ancestry, effective fields, variants and checks."""

    def __init__(self, model: ModelDef) -> None:
        self.model = model
        self.records: Dict[QName, RecordDef] = {r.qname.qname: r for r in model.records}
        self.enums: Dict[QName, EnumDef] = {e.qname.qname: e for e in model.enums}
        declarations = model.records + model.enums
        self.by_id: Dict[str, QName] = {
            declaration.qname.qname.to_id(): declaration.qname.qname
            for declaration in declarations
        }
        self.order: Dict[QName, int] = {
            declaration.qname.qname: i for i, declaration in enumerate(declarations)
        }
        self.field_cache: Dict[QName, Tuple[FieldDef, ...]] = {}
        self.ancestor_cache: Dict[QName, Tuple[QName, ...]] = {}

    def has_record(self, qname: QName) -> bool:
        return qname in self.records

    def is_model_ref(self, t: TypeRef) -> bool:
        """Whether the type reference points into the package of this model."""
        return isinstance(t, ExternalT) and t.package == self.model.package

    def record(self, qname: QName) -> RecordDef:
        if qname not in self.records:
            known = ", ".join(sorted(self.by_id)[:30])
            raise KeyError(
                f"Record '{qname.to_id()}' is not declared in model '{self.model.package}'; known records: {known}"
            )
        return self.records[qname]

    def record_or_enum(self, name: ExternalT | QName) -> RecordDef | EnumDef:
        qname = name if isinstance(name, QName) else name.qname
        if isinstance(name, ExternalT):
            assert name.package == self.model.package, (
                f"ExternalT lookup mismatch index for {self.model.package} does not have {name.package}"
            )

        if qname in self.records:
            return self.records[qname]

        elif qname in self.enums:
            return self.enums[qname]

        else:
            raise KeyError(f"Cannot resolve {name.to_id()} to enum or record")

    def record_by_id(self, text: str) -> RecordDef:
        qname = self.by_id.get(text)
        if qname is None or qname not in self.records:
            known = ", ".join(sorted(q.to_id() for q in self.records)[:30])
            raise KeyError(
                f"Record id '{text}' is not a record in model '{self.model.package}'; known records: {known}"
            )
        return self.records[qname]

    def enum_by_qname(self, name: QName) -> EnumDef:
        return self.enums[name]

    def enum_by_id(self, text: str) -> EnumDef:
        qname = self.by_id.get(text)
        if qname is None or qname not in self.enums:
            known = ", ".join(sorted(q.to_id() for q in self.enums)[:30])
            raise KeyError(
                f"Enum id '{text}' is not a enum in model '{self.model.package}'; known enums: {known}"
            )
        return self.enums[qname]

    def is_enum(self, qname: QName) -> bool:
        return qname in self.enums

    def is_root_class(self, qname: QName) -> bool:
        return len(self.record(qname).bases) == 0

    def ancestors(self, qname: QName) -> Tuple[QName, ...]:
        """The record itself followed by all transitive bases, each listed once."""
        if qname not in self.ancestor_cache:
            result: List[QName] = []
            pending = [qname]
            while pending:
                cur = pending.pop(0)
                if cur in result:
                    continue
                result.append(cur)
                pending.extend(self.record(cur).bases)
            self.ancestor_cache[qname] = tuple(result)
        return self.ancestor_cache[qname]

    @exception_note(lambda it: f"Retrieving chain for {it['qname'].to_id()}")
    def class_config_chain(self, qname: QName) -> Tuple[ClassConfig, ...]:
        """Tuple of class configs starting from the current one and up"""

        res = list()
        for base in self.ancestors(qname):
            res.append(self.record(base).config)

        return tuple(res)

    def derived_from(self, sub: QName, sup: QName) -> bool:
        return sup in self.ancestors(sub)

    def descendants(self, qname: QName) -> List[ExternalT]:
        """Every record deriving from the given one, including itself, in declaration order."""
        return [
            r.qname for r in self.model.records if self.derived_from(r.qname.qname, qname)
        ]

    def effective_fields(self, qname: QName) -> Tuple[FieldDef, ...]:
        """Fields of all bases first, followed by the own fields of the record."""
        if qname not in self.field_cache:
            result: List[FieldDef] = []
            seen: Set[str] = set()
            for anc in reversed(self.ancestors(qname)):
                for f in self.record(anc).fields:
                    if f.name not in seen:
                        seen.add(f.name)
                        result.append(f)
            self.field_cache[qname] = tuple(result)
        return self.field_cache[qname]

    def field(self, qname: QName, name: str) -> Optional[FieldDef]:
        for f in self.effective_fields(qname):
            if f.name == name:
                return f
        return None

    def variant_case(self, vt: VariantT, index: int) -> TypeRef:
        """Case type at the alternative index, the same order as the `Variant[...]` declaration."""
        if not (0 <= index < len(vt.cases)):
            names = ", ".join(type_text(c) for c in vt.cases) or "(none)"
            raise KeyError(
                f"Variant '{type_text(vt)}' has no case with index {index}; declared cases: {names}"
            )
        return vt.cases[index]

    def enum_values(self, qname: QName) -> Tuple[EnumValueDef, ...]:
        if qname not in self.enums:
            known = ", ".join(sorted(q.to_id() for q in self.enums)[:30])
            raise KeyError(
                f"Enum '{qname.to_id()}' is not declared in model '{self.model.package}'; known enums: {known}"
            )
        return self.enums[qname].enum_values

    def checks_for(self, qname: QName) -> List[Tuple[QName, CheckDef]]:
        """Checks that apply to an instance of the record, inherited checks first."""
        result: List[Tuple[QName, CheckDef]] = []
        for anc in reversed(self.ancestors(qname)):
            for chk in self.record(anc).checks:
                result.append((anc, chk))
        return result

    def key_fields(self, qname: QName) -> Optional[Tuple[str, ...]]:
        """Fields participating in structural equality and hashing, `None` means all fields."""
        for anc in self.ancestors(qname):
            rec = self.record(anc)
            if rec.eq_fields is not None:
                return rec.eq_fields
            if rec.hash_fields is not None:
                return rec.hash_fields
        return None

    def reachable_types(self, root: TypeRef) -> List[TypeRef]:
        """All types a value of the root type can contain, following subclasses under the closed world."""
        result: List[TypeRef] = []
        pending: List[TypeRef] = [root]
        while pending:
            cur = pending.pop()
            if cur in result:
                continue
            result.append(cur)
            match cur:
                case ListT() | ArrayT() | OptT():
                    pending.append(cur.elem)
                case MapT():
                    pending.extend([cur.key, cur.value])
                case TupleT():
                    pending.extend(cur.elems)
                case DynT():
                    pending.append(cur.root)
                case VariantT():
                    pending.extend(cur.cases)
                case ExternalT() if self.is_model_ref(cur) and not self.is_enum(
                    cur.qname
                ):
                    for desc in self.descendants(cur.qname):
                        pending.append(desc)
                        pending.extend(f.type for f in self.effective_fields(desc.qname))

                case ExternalT() | PrimT() | TypeParamT() | UnresolvedT():
                    pass
        return result

    def reachable_records(self, root: TypeRef) -> List[QName]:
        return sorted(
            (
                t.qname
                for t in self.reachable_types(root)
                if isinstance(t, ExternalT) and t.package == self.model.package
            ),
            key=lambda q: self.order.get(q, 0),
        )
