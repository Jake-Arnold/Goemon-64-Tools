"""Japan-0 File 23: per-port Pak gates, retained neighbors, pristine whole and split controls, installed link."""
from __future__ import annotations
from collections import Counter
import hashlib
import json
import os
from pathlib import Path
import re
import shutil
import struct
import sys

import lzkn64

from decomp import batch_registry as reg, inventory
from decomp.consolidated_batch_promotion import FLAGS, cross, opening, exact
from decomp.japan_cright_promotion import c_identities
from decomp.research.jp_transition_20261211 import adapter as a, graph as g, scope as s
from decomp.research.jpdispatch192_20261210.audit_raw import digest
from decomp.research.jpfile12_pair_20261212 import proof as old, scope as pair
from decomp.research.jpfile12_pair_20261212.proof import asm, pack, run, unpack
from decomp.research.jpfile12_pair_20261212.scope import pin
from decomp.research.wave194_20261125.prefix_stage import stage_with_prefix
from decomp.research.jpfile12_three_20261212 import proof as recent, scope as held, targets as prev
from . import targets as t
from .targets import N, A, B, NS, REGION as R

sha = s.sha
kit = Path(__file__).resolve().parent


def symbol(n, z, mark=False, section=52):
    return (n + (".NON_MATCHING" if mark else ""), int(n.split("_")[1], 16), z,
            "STB_GLOBAL", "STT_OBJECT" if mark else "STT_FUNC", "STV_DEFAULT", 0, section)


def edges(symbols, raw, named, native):
    """No inbound named fixups to these wrappers; six exact outbound records per function."""
    for n, z in zip(N, t.SIZE, strict=True):
        assert symbols[symbol(n, z)] == 1
        assert symbols[symbol(n, z, True)] == int(not native)
    for n, z in [("func_801D0BD4_6AE454", 212), ("func_801D0CA8_6AE528", 152),
                 ("func_801D0D40_6AE5C0", 128), ("func_801D0DC0_6AE640", 140),
                 ("func_801D10A8_6AE928", 140)]:
        assert symbols[symbol(n, z)] == symbols[symbol(n, z, True)] == 1
    for n, z in [(t.BRIDGE, 40), (t.FALL, 80)]:
        assert symbols[symbol(n, z)] == 1 and not symbols[symbol(n, z, True)]
    assert not any(r[5][0] in N for r in raw) and not any(r[4] in N for r in named)
    data = (t.BASE_OBJECT, 0x8016C9E0, 0, "STB_GLOBAL", "STT_OBJECT", "STV_DEFAULT", 0, 8)
    assert symbols[data] == symbols[symbol(t.BASE_OBJECT, 0x1B0, True, 8)] == 1
    fixed = {t.BASE_OBJECT: data, t.FALL: symbol(t.FALL, 80)}
    for n, v, z in zip(t.API[:4], (0x80044BE0, 0x80045520, 0x800453D0, 0x80044FCC),
                       (752, 324, 332, 1024), strict=True):
        fixed[n] = (n, v, z, "STB_GLOBAL", "STT_FUNC", "STV_DEFAULT", 0, 6)
        assert symbols[fixed[n]] == 1
    for k, (start, end, count) in enumerate([(0x801D0BD4, 0x801D0F78, 45), (0x801D0FA0, 0x801D1134, 18)]):
        whole = Counter(r for r in raw.elements() if r[2] == ".file_23" and start <= r[3] < end)
        graph = Counter(r for r in named.elements() if r[0] == ".rel.file_23" and start <= r[1] < end)
        assert whole.total() == graph.total() == count
        assert [digest(whole), g.named_digest(graph)] == t.PARENTS[k]
    rm = {4: "R_MIPS_26", 5: "R_MIPS_HI16", 6: "R_MIPS_LO16"}
    for i, (name, z) in enumerate(zip(N, t.SIZE, strict=True)):
        v = int(name.split("_")[1], 16)
        owned = Counter(r for r in raw.elements() if r[2] == ".file_23" and v <= r[3] < v + z)
        on = Counter(r for r in named.elements() if r[0] == ".rel.file_23" and v <= r[1] < v + z)
        assert [digest(owned), g.named_digest(on)] == t.OUTGOING[i] and owned.total() == on.total() == 6
        for pos, kind, label, addend in t.wanted(i):
            rel, = [r for r in owned.elements() if r[3] == v + pos]
            assert rel[:7] == (".rel.file_23", 52, ".file_23", v + pos, kind, fixed[label], None)
            target = fixed[label][1]
            assert on[".rel.file_23", v + pos, rm[kind], target, label] == 1
            value = target + addend
            word = int(rel[7], 16)
            if kind == 4:
                assert word == 0x0C000000 | ((value >> 2) & 0x3ffffff)
            elif kind == 5:
                assert word >> 26 == 15 and word & 0xffff == (value + 0x8000) >> 16
            else:
                assert word & 0xffff == value & 0xffff


def baseline(co, stock, prior):
    transitions = reg.read(reg.ROOT / s.PROOF)
    origins = pair.rows_and_origins(reg.ROOT, reg.batch_rows(pair.entry(), R))
    old.checksource(co, stock, origins, transitions, transitions["transitions"])
    pin(reg.ROOT / pair.PROOF, prev.PROOF381)
    pin(reg.ROOT / prev.PROOF, t.PROOF382)
    pair_proof = reg.read(reg.ROOT / pair.PROOF)
    pair.check(reg.ROOT, R, reg.batch_rows(pair.entry(), R), pair.entry(), pair_proof, pair.HEAD)
    held.check(reg.ROOT, R, reg.batch_rows(held.entry(), R), held.entry(), prior, prev.HEAD)
    assert reg.named_relocation_head(reg.load_registry(), R, before_batch=NS) == t.HEAD
    for rel, dg in [(a.ELF, held.CANDIDATE), (a.LD, held.PLAN), (a.ELF.with_suffix(".z64"), s.EXPANDED),
                    (a.SYMS, "13a09d5984096d9ca561f915239f5c15ad9c4430fa10272865fc05488a0943ac"),
                    (a.FUNCS, "f6fbb2c24be262812a4a171cc406935629d35158ab573d0736c6176054d91658")]:
        pin(co / rel, dg)
    script = (co / a.LD).read_text()
    order = a.inputs(script)
    assert len(order) == 8107 and len(set(order)) == 7547 and a.fingerprint(co, order) == held.ACTIVE
    for path in set(order) | {str(a.ELF), str(a.LD)}:
        assert (co / path).stat().st_nlink == 1 and (co / path).resolve() == co / path
    active = re.findall(r"build/japan_0/(asm/japan_0/[^\s()]+\.s)\.o\(\.text(?:\.archive61)?\);", script)
    inputs = {n: sha(co / n) for n in active}
    assert len(active) == 1459 and len(inputs) == 1458 and pair.fingerprint(inputs) == t.ASM_INPUTS
    assert all((co / n).resolve() == co / n and (co / n).stat().st_nlink == 1 for n in active)
    pin(co / "asm/japan_0/jpvm224_text_tail.s", pair_proof["file12"]["verified_vm224_source"])
    pin(co / "build/japan_0/asm/japan_0/jpvm224_text_tail.s.o", pair_proof["file12"]["unchanged_vm224_object"])
    for rel, dg in [
            ("build/japan_0/src/jp1686/sources/pass567/c_sources/func_801D0F78_6AE7F8.c.o",
             "a57326f09a802584172152eac451c0d6cb8d7317aa24c9943fb2d5d0cb993b9e"),
            ("build/japan_0/src/exb007/func_801D1134_6AE9B4.c.o",
             "7508746566b1277a46b614cc92e642a22db68eb973460d225c48021a1d608c32")]:
        assert rel in order
        pin(co / rel, dg)
    for origin in (stock, co):
        bss = origin / "asm/japan_0/data/84410.bss.s"
        pin(bss, "d55aa55971215beb3d844a4a9d293a8be63625247acc3f2e5f7e1bb000c90b6e")
        assert bss.read_text().count("nonmatching " + t.BASE_OBJECT + ", 0x1B0") == 1
    for name in N:
        assert sum((co / k).read_text().count("nonmatching " + name + ",") for k in active) == 1
    path = co / a.ELF
    pr, se, sy, rr = g.raw(path)
    nn, count, dg = g.named(path)
    assert len(pr) == 1118 and len(se) == 1125
    assert rr.total() == count == 80636 and digest(rr) == s.RAW_AFTER and dg == s.GRAPH_AFTER == g.named_digest(nn)
    # #381's historical check requires the three #382 entries still in ASM.
    # Validate their installed #382 shape directly, including the #381 pair.
    recent.edges(sy, rr, nn, True)
    for n, z, marked in [("func_8021A554_5D5AE4", 108, False), ("func_8021A5C0_5D5B50", 372, True)]:
        assert sy[old.symbol(n, z)] == 1 and sy[old.symbol(n, z, True)] == int(marked)
    for site, n, z, section in [(0x8021A02C, pair.NAMES[0], 712, 19), (0x8021A5F0, pair.NAMES[1], 208, 19),
                                (0x8021A4CC, "func_800336B4_342B4", 416, 6)]:
        v = int(n.split("_")[1], 16)
        assert nn[".rel.file_12", site, "R_MIPS_26", v, n] == 1
        record, = [r for r in rr.elements() if r[:4] == (".rel.file_12", 19, ".file_12", site)]
        assert record[4:7] == (4, symbol(n, z, section=section), None)
        assert int(record[7], 16) == 0x0C000000 | ((v >> 2) & 0x3ffffff)
    for n in pair.NAMES:
        assert sum(k for r, k in rr.items() if r[5][0] == n) == 1
    for lo, hi, ct in [(0x8021A28C, 0x8021A554, 1), (0x8021A5C0, 0x8021AEF4, 112), (0x8021A734, 0x8021A804, 0)]:
        assert sum(k for r, k in rr.items() if r[2] == ".file_12" and lo <= r[3] < hi) == ct
    edges(sy, rr, nn, False)
    funcs = cross._funcs(path)
    globs = opening.stable_globals(path)
    txt = g.readsyms(path)
    owned = c_identities(path)
    expected = set(prior["strict_inventory"]["upstream_unmarked_names"]) | set(prev.N)
    assert funcs.total() == 7376 and globs.total() == 26393
    assert {t.BRIDGE, t.FALL} <= owned and not set(N) & owned
    assert owned == expected and len(owned) == 4929 and g.count_bytes(txt, owned) == 544164
    return (pr, se, sy, rr, nn, funcs, globs, txt, owned), order, script


def validate(path, native, base, rows, prior):
    pr, se, sy, rr = g.raw(path)
    nn, count, dg = g.named(path)
    prior_pr, prior_se, prior_sy, prior_rr, prior_nn, funcs, globs, txt, owned = base
    assert (pr, se) == (prior_pr, prior_se), "allocated layout"
    assert (rr, nn, count) == (prior_rr, prior_nn, 80636)
    assert dg == s.GRAPH_AFTER == g.named_digest(nn) and digest(rr) == s.RAW_AFTER
    delta = set(N) if native else set()
    assert prior_sy - sy == Counter(symbol(n, t.SIZE[N.index(n)], True) for n in delta) and not sy - prior_sy
    assert cross._funcs(path) == funcs and opening.stable_globals(path) == globs
    edges(sy, rr, nn, native)
    txt2 = g.readsyms(path)
    own = c_identities(path)
    assert own == owned | delta and g.count_bytes(txt2, own) == 544164 + 564 * int(native)
    inv = inventory.summarize_inventory(txt, txt2, delta)
    assert (inv["identified_function_entries"], inv["upstream_unmarked_entries"], inv["newly_matching_c"],
            inv["current_unmarked_entries"], inv["remaining_assembly_entries"]) == (
                7376, 4929, len(delta), 4929 + len(delta), 2447 - len(delta))
    assert not inv["size_annotation_differences"] and not inv["extra_positive_alias_entries"]
    assert inv["function_entry_identity_sha256"] == prior["strict_inventory"]["function_entry_identity_sha256"]
    return inv


def plan_variant(script, co, changes):
    for old_path, path in changes.items():
        source = str(old_path) + "(.text);"
        assert script.count(source) == 1
        for sec in (".text", ".data", ".rodata", ".bss"):
            selector = f"{old_path}({sec});"
            assert script.count(selector) <= 1
            script = script.replace(selector, f"{os.path.relpath(path, co)}({sec});")
        assert str(old_path) + "(" not in script
    return script


def join(paths):
    """All raw records here are externally named: even symbol 0 is not normalized."""
    data, records, funcs = b"", [], []
    for path in paths:
        body, rels, symbols = unpack(path)
        assert all(row[3:6] == (0, "SHN_UNDEF", None) for row in rels)
        records.extend((off + len(data), *r) for off, *r in rels)
        funcs.extend((off + len(data), *r) for off, *r in symbols)
        data += body
    return data, sorted(records), sorted(funcs)


def prepare(co, stock, work, rows, order, orig, prior, rom):
    staged = [{**r, **{k: str(kit / r[k]) for k in ("source", "negative_source")}} for r in rows]
    doc = stage_with_prefix(co, R, candidates=staged, namespace=NS)
    assert not doc["blocked"] and len(doc["fragments"]) == len(doc["parents"]) == 2
    assert tuple(r["name"] for r in doc["functions"]) == N[3:] + N[:3]
    ordered = sorted(doc["functions"], key=lambda r: r["rom_offset"])
    assert tuple(r["name"] for r in ordered) == N
    assert [r["owner"] for r in doc["parents"]] == [f"asm/{R}/{w}" for w in (B, A)]
    assert [(r["start"], r["end"], r["path"], r["suffix"]) for r in doc["fragments"]] == [
        (0x6AE928, 0x6AE9B4, f"asm/{R}/{NS}_000_tail.s", ".text"),
        (0x6AE454, 0x6AE6CC, f"asm/{R}/{NS}_001_000.s", ".text")]
    out = co / "build/japan_0"
    parents = [f"build/{R}/asm/{R}/{owner}.o" for owner in (A, B)]
    asmobj, native, refs, bad, outcomes = [], [], [], [], []
    ctrl, whole_refs, records = {}, {}, []
    for f in doc["fragments"]:
        p = out / (f["path"] + ".o")
        asm(p, co / f["path"], f["end"] - f["start"], stock)
        asmobj.append(p)
    for i, f in enumerate(ordered):
        n = f["name"]
        z = f["original_bytes"]
        owner, _, raw, linked, rg, count = t.ROWS[i]
        assert f["active_owner"] == "asm/japan_0/" + owner and f["section"] == "file_23"
        assert f["owner"] == t.ORIGINS[owner][0] and f["flags"] == FLAGS and z == t.SIZE[i]
        assert (raw, linked, count) == (f["raw_text_sha256"], f["code_sha256"], f["relocation_count"])
        header, blocks, data, rels = t.reference(co, stock, rom, i)
        refsrc, ref = work / (n + ".ref.s"), work / (n + ".ref.o")
        refsrc.write_text(header + blocks[n] + "\n")
        asm(ref, refsrc, z, stock)
        funcs = [(0, n, z)]
        assert unpack(ref) == (data, rels, funcs)
        assert [list(r[:3]) for r in rels] == f["named_text_relocs"]
        refs.append(ref)
        obj = out / (f["staged_path"] + ".o")
        obj.parent.mkdir(parents=True, exist_ok=True)
        neg = work / (n + ".negative.o")
        for rejected, p, source in [(False, obj, co / f["staged_path"]),
                                    (True, neg, Path(f["negative_source"]))]:
            pin(reg.ROOT / "COMPILER_QUIRKS.md", t.LEDGER)
            pin(kit / "pak_file23.h", t.frozen["HEADER"])
            pin(source, t.SOURCE_PINS[i][int(rejected)])
            pin(co / "tools/ido-5.3/cc", prior["compiler_sha256"])
            assert not p.exists() and not p.is_symlink()
            run([co / "tools/ido-5.3/cc", *FLAGS, "-I" + str(kit),
                 "-o", p if rejected else p.relative_to(co),
                 source if rejected else source.relative_to(co)], co)
            assert exact(p, ref, f) == (not rejected), "raw body, extent or relocation result"
            meta = pack(p, z)
            generated, rs, symbols = unpack(p)
            assert rs == rels and symbols == funcs and meta["zero_padding_removed"] == 12
            delta = [j for j, (u, v) in enumerate(zip(data, generated, strict=True)) if u != v]
            if not rejected:
                assert not delta and t.h(generated) == raw
                continue
            assert t.h(generated) == t.REJECTED[i] and delta == [24 if i < 3 else 36]
            assert f["negative_first_difference"] == delta[0] and (generated[delta[0]] ^ data[delta[0]]) == 4
            assert f["rom_offset"] + delta[0] == t.CONTROL_OFFSETS[i]
            ctrl[n] = (t.CONTROL_OFFSETS[i], generated[delta[0]])
            outcomes.append(dict(name=n, offset=f["rom_offset"], size=z, source_sha256=f["source_sha256"],
                                 negative_sha256=f["negative_sha256"], outcome="EXISTING_QUIRK_REPRODUCED",
                                 prior_research_outcome=f["compiler_quirk_outcome"], flags=FLAGS,
                                 native_exact=True, negative_rejected=True, negative_first_byte=delta[0],
                                 matched_words=z // 4, raw_fixups=count, raw_relocations=rg,
                                 removed_zero_padding=12, ledger_entry="JP23-PAK-ADDR"))
        native.append(obj)
        bad.append(neg)
    wanted = orig
    for j, owner in enumerate((A, B)):
        org = parents[j]
        whole = work / f"whole-{j}.o"
        wholeasm = work / f"whole-{j}.s"
        header, blocks, _, _ = t.reference(co, stock, rom, j * 3)
        p = co / org
        occupied = [name for _, name, _ in unpack(p)[2]]
        wholeasm.write_text(header + "\n".join(blocks[k] for k in occupied) + "\n")
        _, _, _, original_obj, body_hash, extent, count = t.ORIGINS[owner]
        asm(whole, wholeasm, extent, stock)
        assert unpack(p) == unpack(whole), "pristine whole parent"
        whole_refs[org] = whole
        ngroup = [asmobj[1], *native[:3]] if j == 0 else [*native[3:], asmobj[0]]
        rgroup = [asmobj[1], *refs[:3]] if j == 0 else [*refs[3:], asmobj[0]]
        o = join([p])
        assert o == join(ngroup) == join(rgroup), "whole owner bytes, fixups, extents"
        assert t.h(o[0]) == body_hash and len(o[1]) == count
        assert len(unpack(asmobj[1 - j])[1]) == (27, 6)[j]
        assert orig.count(org) == (4, 1)[j] and orig.count(org + "(.text);") == 1
        wanted = wanted.replace(org + "(.text);",
                                "\n".join(f"        {x.relative_to(co)}(.text);" for x in ngroup))
        records.append(dict(owner=owner, original=original_obj, whole=sha(whole),
                            text=body_hash, functions=len(o[2]), records=count,
                            record_digest=digest(Counter(o[1])), retained_fixups=(27, 6)[j],
                            whole_and_split_exact=True))
    # The generic splitter drops three empty ancillary selectors. Keep them on the
    # retained prefix instead; only these exact empty parents and paths are allowed.
    generic = wanted
    prefix = str(asmobj[1].relative_to(co))
    for sec in (".data", ".rodata", ".bss"):
        selector = f"{parents[0]}({sec});"
        assert orig.count(selector) == 1 and f"{parents[1]}({sec});" not in orig
        generic = generic.replace(selector, "")
        wanted = wanted.replace(selector, f"{prefix}({sec});")
    assert generic == (co / a.LD).read_text() and t.h(generic.encode()) == doc["linker_sha256"]
    assert not any(x + "(" in wanted for x in parents)
    (co / a.LD).write_text(wanted)
    doc["linker_sha256"] = sha(co / a.LD)
    doc["empty_section_owner"] = prefix
    (out / f"{NS}-stage.json").write_text(json.dumps(doc, indent=2) + "\n")
    active = a.inputs(wanted)
    assert (len(active), len(set(active)), len(set(active) & set(order))) == (8112, 7552, 7545)
    assert set(order) - set(active) == set(parents)
    slots = [p.relative_to(co) for p in native]
    plans = [("prior", orig, None), ("whole", plan_variant(orig, co, whole_refs), None),
             ("split", plan_variant(wanted, co, dict(zip(slots, refs, strict=True))), None),
             ("candidate", wanted, None)]
    for j, n in enumerate(N):
        plans.append(("negative-" + n.split("_")[-1], plan_variant(wanted, co, {slots[j]: bad[j]}), n))
    plans.append(("installed", wanted, None))
    return plans, ctrl, records, outcomes, active


def verify(co, stock, work, evidence, rows):
    """All writes happen in disposable siblings. Compare and record before releasing each image."""
    if not __debug__:
        raise ValueError("assertions required")
    assert co.parent == work.parent and co != work and stock != co and not any(work.iterdir())
    prior = reg.read(reg.ROOT / prev.PROOF)
    base, order, original_plan = baseline(co, stock, prior)
    rom = (stock / "config/japan_0/baserom.decompressed.z64").read_bytes()
    retail = (stock / "config/japan_0/baserom.z64").read_bytes()
    t.originals(reg.ROOT, rows)
    assert t.h(rom) == s.EXPANDED and t.h(retail) == s.RETAIL

    def chunk(table, num):
        off = 0x58258 + 4 * num
        a0, b0 = struct.unpack_from('>II', table, off)
        if not b0:
            assert num == nfiles - 1
            a1 = struct.unpack_from('>I', retail, off)[0] & 0x7fffffff
            z = lastsize
            assert len(table) >= (a0 & 0x7fffffff) + z and (not any(table[(a0 & 0x7fffffff) + z:])) and (a1 + z <= len(retail))
            b0 = (a0 & 0x7fffffff) + z
        return (table[a0 & 0x7fffffff:b0 & 0x7fffffff], bool(a0 & 0x80000000))

    def checkretail(raw, source):
        assert len(raw) == 16777216 and len(source) == 0x2000000
        comp, flag = chunk(raw, 22)
        plain, flag2 = chunk(source, 22)
        assert flag and (not flag2) and (len(plain) == 11456) and (lzkn64.decompress(comp) == plain)
        assert struct.unpack_from('>II', source, 0x58258 + 88) == (0x6AE410, 0x6B10D0)

    def compare(name, script, negative):
        """Treat the untouched compressed entries as independent control surfaces."""
        assert shutil.disk_usage(work).free > 2 * (co / a.ELF).stat().st_size + 224 * 1024 ** 2, 'temporary space'
        if name in ('installed', 'prior'):
            linkfile = a.LD
            assert (co / linkfile).read_text() == script
        else:
            linkfile = work / (name + '.ld')
            linkfile.write_text(script)
        path = work / (name + '.elf')
        img = work / (name + '.rom')
        ret = work / (name + '.retail')
        assert not any((p.exists() for p in [path, img, ret]))
        run(['mips-linux-gnu-ld', '-T', linkfile, '-T', a.SYMS, '-T', a.FUNCS, '--no-check-sections', '--emit-relocs', '-o', path], co, False)
        run(['mips-linux-gnu-objcopy', '-O', 'binary', '--pad-to=0x2000000', '--gap-fill=0x00', path, img], co)
        if name == 'prior':
            pin(path, held.CANDIDATE)
        if name == 'installed':
            pin(path, links['candidate']['elf'])
        before = img.read_bytes()
        assert len(before) == len(rom) == 0x2000000
        if not negative:
            assert before == rom, 'expanded ROM discrepancy ' + name
        else:
            idx, byte = controls[negative]
            assert byte != rom[idx] and before[idx] == byte and (before[:idx] == rom[:idx]) and (before[idx + 1:] == rom[idx + 1:]), 'control not isolated'
        inv = validate(path, name not in ('prior', 'whole', 'split'), base, rows, prior)
        msg = run([sys.executable, stock / 'tools/rommy.py', 'compress', '--input', img, '--output', ret, '--manifest', stock / 'config/japan_0/rommy.yaml', '--pad', '--verify'], stock, False)
        packed = ret.read_bytes()
        assert re.findall(b'File (\\d+): Modified', msg) == ([b'22'] if negative else []), 'retail verification reports unexpected file'
        checkretail(packed, before)
        if not negative:
            assert packed == retail, 'original retail mismatch'
        else:
            assert packed != retail and chunk(packed, 22) != chunk(retail, 22), 'negative retail matched'
            assert all((chunk(packed, j) == chunk(retail, j) for j in range(nfiles) if j != 22))
        rec = dict(script=sha(co / linkfile), elf=sha(path), expanded=sha(img), retail=sha(ret), control_pos=controls[negative][0] if negative else None, raw=s.RAW_AFTER, named=s.GRAPH_AFTER)
        links[name] = rec
        (evidence / (name + '.json')).write_text(s.canonical(rec) + '\n')
        print('File 23:', name, rec['elf'], flush=True)
        for k, p in [('elf', path), ('expanded', img), ('retail', ret)]:
            assert p.parent == work and p.stat().st_nlink == 1 and (sha(p) == rec[k])
            if k == 'elf' and name == 'candidate':
                pin(p, links['candidate']['elf'])
            else:
                p.unlink()
        return inv
    lastsize = int(re.findall('(?m)^  original_size: (\\d+)', (stock / 'config/japan_0/rommy.yaml').read_text())[-1])
    nfiles = len(re.findall('(?m)^- index: \\d+', (stock / 'config/japan_0/rommy.yaml').read_text()))
    checkretail(retail, rom)
    assert nfiles > 100
    links = {}
    plans, controls, owners, outcomes, active = prepare(co, stock, work, rows, order, original_plan, prior, rom)
    newinputs = set(active) - set(order)
    changes = {x: sha(co / x) for x in sorted(newinputs)}
    proofinv = None
    for label, script, ctrl in plans:
        if label == 'prior':
            (co / a.LD).write_text(script)
            pin(co / a.LD, held.PLAN)
        if label == 'whole':
            (co / a.LD).write_text(plans[-1][1])
        if label == 'installed':
            assert a.inputs((co / a.LD).read_text()) == active
            assert {x: sha(co / x) for x in sorted(newinputs)} == changes
            assert a.fingerprint(co, order) == held.ACTIVE
        inv = compare(label, script, ctrl)
        if label == 'candidate':
            proofinv = inv
        if label == 'installed':
            assert inv == proofinv and links[label] == links['candidate']
    t.originals(reg.ROOT, rows)
    assert tuple(controls[n][0] for n in N) == t.CONTROL_OFFSETS
    pin(work / "candidate.elf", links["candidate"]["elf"])
    pin(co / a.LD, links["installed"]["script"])
    pin(co / a.ELF, held.CANDIDATE)
    entry = t.batch(links["candidate"]["elf"])
    assert reg.batch_rows(entry, R, reg.ROOT, rom) == rows
    proof = dict(
        region=R,
        requested=5,
        staged=5,
        fragments=2,
        parents=2,
        stage='completed_trial',
        base_commit=t.BASE,
        source_manifest_sha256=t.MANIFEST,
        compiler_sha256=prior['compiler_sha256'],
        prior_elf_sha256=held.CANDIDATE,
        candidate_elf_sha256=sha(work / 'candidate.elf'),
        expanded_sha1=hashlib.sha1(rom).hexdigest(),
        expanded_bytes=len(rom),
        retail_sha1=hashlib.sha1(retail).hexdigest(),
        function_identities=7376,
        stable_globals=26393,
        observed_new_ownership=5,
        status='PASSED_G2_LOCAL',
        expanded_rom_exact=True,
        retail_exact=True,
        function_identity_exact=True,
        globals_exact=True,
        ownership_exact=True,
        semantic_relocations_exact=True,
        semantic_relocations_before=80636,
        semantic_relocations_after=80636,
        semantic_relocation_sha256=s.GRAPH_AFTER,
        errors=[],
        blocked=[],
        function_removed=[],
        function_added=[],
        globals_removed=[],
        globals_added=[],
        relocations_added=[],
        relocations_removed=[],
        first_rom_mismatch=None,
        guarded_abs_restorations=[],
        strict_inventory=proofinv,
        native=outcomes,
        file23_pak=dict(
            owners=owners,
            links=links,
            installed=changes,
            active_digest=a.fingerprint(co, active),
            unchanged_inputs=7545,
            programs=1118,
            allocated=1125,
            prior_tree=t.TREE,
            ledger_sha256=sha(reg.ROOT / "COMPILER_QUIRKS.md"),
            prior_asm_inventory_sha256=t.ASM_INPUTS,
            incoming=0,
            attempts=t.frozen["ATTEMPTS"],
            shared_header=t.frozen["HEADER"],
            owner_pins=t.PINSET,
            outgoing=t.OUTGOING,
            whole_owner_graph=t.PARENTS,
        ),
    )
    (evidence / "observed.json").write_text(json.dumps(proof, indent=2) + "\n")
    reg.ordinary_relocation_fields(proof, t.HEAD)
    reg.validate_native_proof(entry, R, proof, base[-1], held.CANDIDATE, reg.load_registry()["base_japan_0"])
    os.replace(work / "candidate.elf", co / a.ELF)
    pin(co / a.ELF, links["installed"]["elf"])
    (evidence / "summary.json").write_text(json.dumps(proof, indent=2) + "\n")
    return proof
