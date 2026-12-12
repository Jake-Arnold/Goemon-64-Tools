"""Full ELF/REL provenance. Only the 40 pinned named field records may disappear."""
from collections import Counter
import hashlib
import subprocess

from decomp.consolidated_batch_promotion import cross, opening
from decomp.glitch_g2_promotion import all_semantic_relocations as named
from decomp.inventory import parse_inventory_symbols, summarize_inventory
from decomp.japan_cright_promotion import c_identities
from decomp.research.jpdispatch192_20261210.audit_raw import view, digest
from . import guards, scope as s
from .objects import LABELS, unpack
from .scope import require, sha


def raw(path):
    with path.open("rb") as f:
        return view(f, sha(path))


def named_digest(counts):
    text = "".join(f"{sec}|{addr:08x}|{kind}|{value:08x}|{name}\n"
                   for sec, addr, kind, value, name in sorted(counts.elements()))
    return hashlib.sha256(text.encode()).hexdigest()


def sym(name, address, size, typ):
    return (name, address, size, "STB_GLOBAL", typ, "STV_DEFAULT", 0, 6)


def function(name, size):
    return sym(name, int(name.split("_")[1], 16), size, "STT_FUNC")


def marker(name, size):
    return sym(name+".NON_MATCHING", int(name.split("_")[1], 16), size, "STT_OBJECT")


def readsyms(path):
    return subprocess.check_output(["readelf", "-Ws", path], text=True, timeout=30)


def count_bytes(symbols, owners):
    funcs, _ = parse_inventory_symbols(symbols)
    return sum(funcs[name]["size"] for name in owners)


def check_sibling(rom, globals_, rel, graph):
    require(globals_[marker(s.SIBLING, 412)] == globals_[function(s.SIBLING, 412)] == 1,
            "3AF4 ownership")
    wanted = Counter()
    for i, name in enumerate(LABELS):
        dest = int(name.split("_")[0][2:], 16)
        label = sym(name, dest, 0, "STT_NOTYPE")
        site, pos = 0x80080278 + i*4, 0x80E78 + i*4
        require(globals_[label] == graph[(".rel.main", site, "R_MIPS_32", dest, name)] == 1 and
                int.from_bytes(rom[pos:pos+4], "big") == dest, "3AF4 jump table")
        wanted[(".rel.main", 6, ".main", site, 2, label, None, rom[pos:pos+4].hex())] += 1
    require(Counter(r for r in rel.elements() if r[5][0] in LABELS) == wanted, "3AF4 incoming graph")
    require(sum(n for r, n in rel.items() if r[:3] == (".rel.main", 6, ".main") and
                0x80002EF4 <= r[3] < 0x80003090) == 44, "3AF4 outgoing graph")


class Graph:
    def __init__(self, pieces, predecessor, prior_owners):
        self.p = pieces
        self.before = readsyms(predecessor)
        self.owners = c_identities(predecessor)
        self.globals = opening.stable_globals(predecessor)
        self.funcs = cross._funcs(predecessor)
        self.programs, self.sections, self.symbols, self.original = raw(predecessor)
        self.named, count, fingerprint = named(predecessor)
        self.markers = Counter(marker(n, pieces.size(n)) for n in s.NAMES)
        require(self.owners == prior_owners and len(self.owners) == 4921 and
                not self.owners.intersection((*s.NAMES, s.SIBLING)) and
                count_bytes(self.before, self.owners) == 541228, "prior inventory")
        require((len(self.programs), len(self.sections), self.funcs.total(), self.globals.total()) ==
                (1118, 1125, 7376, 26393), "prior layout")
        require(self.original.total() == count == 80676 and digest(self.original) == s.RAW_BEFORE and
                fingerprint == s.GRAPH_BEFORE == named_digest(self.named), "prior graphs")
        for name in s.NAMES:
            size = pieces.size(name)
            require(self.symbols[marker(name, size)] == self.symbols[function(name, size)] == 1,
                    "wrong predecessor ownership")
        check_sibling(pieces.rom, self.symbols, self.original, self.named)
        self.check_functions(self.original, False)
        self.removed = self.field_delta()

    def field_delta(self):
        lost, nr, evidence = Counter(), Counter(), []
        by_tag = {s.short(name): r for name, r in self.p.rows.items()}
        for tag, i, kind, symname, before in self.p.losses:
            row = by_tag[tag]
            address, pos = row["vma"]+i, row["rom_offset"]+i
            word = self.p.rom[pos:pos+4].hex()
            actual = (".rel.main", 6, ".main", address, kind, guards.symbol(symname), None, word)
            name = (".rel.main", address, {5:"R_MIPS_HI16", 6:"R_MIPS_LO16"}[kind],
                    int(symname[2:], 16), symname)
            evidence.append([tag, i, kind, symname, before, digest(Counter([actual])), digest(Counter([name]))])
            lost[actual] += 1
            nr[name] += 1
        s.check_losses(list(self.p.rows.values()), evidence, self.p.pins)
        require(len(lost) == len(nr) == lost.total() == nr.total() == 40 and lost <= self.original
                and nr <= self.named, "absent requested removal")
        self.raw_loss, self.named_loss = digest(lost), named_digest(nr)
        require(self.raw_loss == s.RAW_REMOVED and self.named_loss == s.NAMED_REMOVED, "field set")
        self.numeric = self.original - lost
        self.numeric_names = self.named - nr
        require(self.numeric.total() == self.numeric_names.total() == 80636 and
                digest(self.numeric) == s.RAW_AFTER and named_digest(self.numeric_names) == s.GRAPH_AFTER,
                "wrong successor graphs")
        return evidence

    def check_functions(self, rel, numeric):
        for name, row in self.p.rows.items():
            lo = row["vma"]
            linked = Counter((r[3]-lo, r[4], r[5][0], r[6], r[7]) for r in rel.elements()
                             if r[:3] == (".rel.main", 6, ".main") and lo <= r[3] < lo+row["original_bytes"])
            expected = Counter()
            for i, kind, label, _, addend, _ in unpack(self.p.target(name, "numeric" if numeric else "named"))[1]:
                pos = row["rom_offset"] + i
                expected[(i, kind, label, addend, self.p.rom[pos:pos+4].hex())] += 1
            require(linked == expected, "per-function graph " + name)

    def reject(self, path):
        prog, sections, symbols, rel = raw(path)
        require((prog, sections) == (self.programs, self.sections) and named(path)[0] == self.numeric_names,
                "unguarded layout or named graph")
        guards.reject_unguarded(self.globals, opening.stable_globals(path), self.symbols, symbols,
                                self.numeric, rel, self.markers)

    def inspect(self, path, *, numeric, native):
        prog, sections, symbols, rel = raw(path)
        graph, count, ng = named(path)
        expected = self.numeric if numeric else self.original
        expected_names = self.numeric_names if numeric else self.named
        require((prog, sections) == (self.programs, self.sections), "allocated layout")
        require(graph == expected_names and count == expected_names.total() and
                ng == named_digest(expected_names), "named drift")
        require(rel == expected and digest(rel) == digest(expected), "raw drift")
        require(self.symbols - symbols == (self.markers if native else Counter()) and not symbols - self.symbols,
                "symbol drift")
        require(opening.stable_globals(path) == self.globals and cross._funcs(path) == self.funcs,
                "global or function drift")
        new = c_identities(path)
        delta = set(s.NAMES) if native else set()
        after = readsyms(path)
        require(new == self.owners | delta and
                count_bytes(after, new) == 541228 + sum(self.p.size(n) for n in delta), "new C inventory")
        check_sibling(self.p.rom, symbols, rel, graph)
        self.check_functions(rel, numeric)
        inv = summarize_inventory(self.before, after, delta)
        require((inv["identified_function_entries"], inv["upstream_unmarked_entries"], inv["newly_matching_c"],
                 inv["current_unmarked_entries"], inv["remaining_assembly_entries"]) ==
                (7376, 4921, len(delta), 4921+len(delta), 2455-len(delta)) and
                not inv["size_annotation_differences"] and not inv["extra_positive_alias_entries"],
                "strict inventory")
        return inv
