"""Read-only checks for the JP18 linker witness and declaration guards."""
from collections import Counter
import hashlib
import json

from decomp.probe import Elf32

from . import link_contract as c

# Only these two toolchain metadata sections may be nonempty and allocated.
_EMPTY_WITNESS_EXCEPTIONS = {(".reginfo", 0x70000006, 24), (".MIPS.abiflags", 0x7000002A, 24)}


def _symbol(s):
    return s.name, s.value, s.size, s.kind, s.binding, s.section


def _require(condition, message):
    if not condition:
        raise ValueError("JP18: " + message)


def validate_witness(elf):
    expected = (c.ALIAS, c.ALIAS_VMA, 0, 2, 1, 0xFFF1)
    _require(elf.kind == 1 and elf.names.count(".text") == 1, "invalid witness object shape")
    _require([_symbol(s) for s in elf.symbols if s.binding or s.name == c.ALIAS] == [expected],
             "witness must have exactly one zero-sized absolute FUNC")
    for name, sec in zip(elf.names, elf.sections, strict=True):
        _require(sec[1] not in (4, 9), "witness contains relocations")
        if name in (".text", ".data", ".bss") or sec[2] & 2:
            _require(sec[5] == 0 or (name, sec[1], sec[5]) in _EMPTY_WITNESS_EXCEPTIONS,
                     "witness contains allocated payload")


def linked_alias(elf):
    aliases = [_symbol(s) for s in elf.symbols if s.name == c.ALIAS]
    _require(aliases == [(c.ALIAS, c.ALIAS_VMA, 0, 2, 1, 0xFFF1)], "linked alias changed")
    owner = elf.function(c.OWNER)
    _require(owner.value + 120 == c.ALIAS_VMA and owner.size == 136
             and elf.function("func_8003DA34_3E634").value == 0x8003DA34, "linked boundaries changed")


def predict_guards(function, raw):
    """Predict only st_info bytes; never edit the actual linked objects."""
    path = f"build/{c.REGION}/src/{c.NS}/{function}.c.o"
    original = bytes(raw)
    elf = Elf32(original)
    _require(elf.kind == 1 and elf.names.count(".symtab") == elf.names.count(".strtab") == 1,
             "candidate does not have one symbol table")
    idx = elf.names.index(".symtab")
    sec = elf.sections[idx]
    _require(sec[1] == 2 and sec[6] == elf.names.index(".strtab") and sec[9] == 16,
             "wrong symbol table layout")
    labels = c.GROUPS.get(function, (None, {}))[1]
    data, observed = original, {}
    h = lambda b: hashlib.sha256(b).hexdigest()
    result = []
    for i, sym in enumerate(elf.symbol_tables[idx]):
        name = sym.name
        if name not in c.NAMES:
            continue
        _require(name in labels and name not in observed and
                 _symbol(sym) == (name, 0, labels[name], 1, 1, 0), "unexpected undefined declaration")
        observed[name] = i
        offset = sec[4] + 16 * i + 12
        _require(data[offset:offset+4] == b"\x11\x00\x00\x00", "expected GLOBAL OBJECT UND")
        edited = data[:offset] + b"\x10" + data[offset+1:]
        result.append(dict(object=path, symbol=name, undefined_size=labels[name],
                           st_info_bytes_changed=1, code_and_relocations_unchanged=True,
                           source_object_sha256=h(data), original_provenance_object_sha256=h(edited),
                           compiler_outcome="EXISTING_QUIRK_REPRODUCED"))
        data = edited
    _require(observed.keys() == labels.keys(), "missing declaration")
    return data, result


def require_guard_set(actual, expected):
    def canonical(row):
        return json.dumps(row, sort_keys=True, allow_nan=False, separators=(",", ":"))
    _require(len(actual) == len(expected) == len(c.GUARDS) == 7
             and sorted((r["object"], r["symbol"]) for r in actual) == list(c.GUARDS)
             and Counter(map(canonical, actual)) == Counter(map(canonical, expected)),
             "wrong restoration set or provenance")
