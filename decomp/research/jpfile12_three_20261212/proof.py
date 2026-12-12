"""Japan-0 File 12: fan-in, retained neighbors, pristine whole and split controls, installed link."""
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
from decomp.research.jpfile12_pair_20261212.proof import asm, pack, run, symbol, unpack
from decomp.research.jpfile12_pair_20261212.scope import pin
from decomp.research.wave194_20261125.prefix_stage import stage_with_prefix
from . import targets as t
from .targets import N, A, B, NS, REGION as R

sha = s.sha
kit = Path(__file__).resolve().parent


def edges(symbols, raw, named, native):
    """Pin all 9 incoming and 24 outgoing records, plus both full parent intervals."""
    for n in N:
        assert symbols[symbol(n, 280)] == 1
        assert symbols[symbol(n, 280, True)] == int(not native)
    for n, z in [("func_8021B3BC_5D694C", 492), ("func_8021B5A8_5D6B38", 640),
                 ("func_8021B828_5D6DB8", 552), ("func_8021AA34_5D5FC4", 1216)]:
        assert symbols[symbol(n, z)] == symbols[symbol(n, z, True)] == 1
    for n, z in zip(pair.NAMES, (712, 208), strict=True):
        assert symbols[symbol(n, z)] == 1 and not symbols[symbol(n, z, True)]
    incoming = Counter(r for r in raw.elements() if r[5][0] in N)
    assert incoming.total() == 9 and digest(incoming) == t.INCOMING
    tasks = [(0x8021BB74, 4, 0), (0x8021BBAC, 4, 0), (0x8021BC1C, 4, 0),
             (0x801FE81C, 5, 1), (0x801FE820, 6, 1), (0x8022D764, 2, 1),
             (0x801FE830, 5, 2), (0x801FE834, 6, 2), (0x8022D76C, 2, 2)]
    for site, kind, idx in tasks:
        name = N[idx]
        target = int(name.split("_")[1], 16)
        rel = ".rel.file_11" if site < 0x80200000 else ".rel.file_12"
        r, = [item for item in incoming.elements() if item[3] == site]
        assert r[0] == rel and r[4:7] == (kind, symbol(name, 280), None)
        key = {2: "32", 4: "26", 5: "HI16", 6: "LO16"}[kind]
        assert named[rel, site, "R_MIPS_" + key, target, name] == 1
        word = int(r[7], 16)
        if kind == 5:
            assert (word & 0xffff) == ((target + 0x8000) >> 16)
        elif kind == 6:
            assert (word & 0xffff) == (target & 0xffff)
        elif kind == 2:
            assert word == target
        else:
            assert word == (0x0C000000 | ((target >> 2) & 0x3ffffff))
    parents = Counter(r for r in raw.elements() if r[2] == ".file_12" and (
        0x8021B3BC <= r[3] < 0x8021BB68 or 0x8021A804 <= r[3] < 0x8021AEF4))
    outgoing = Counter(r for r in parents.elements() if (
        0x8021BA50 <= r[3] < 0x8021BB68 or 0x8021A804 <= r[3] < 0x8021AA34))
    assert parents.total() == 119 and digest(parents) == t.PARENTS
    assert outgoing.total() == 24 and digest(outgoing) == t.OUTGOING


def baseline(co, stock, prior):
    prev = reg.read(reg.ROOT / s.PROOF)
    origins = pair.rows_and_origins(reg.ROOT, reg.batch_rows(pair.entry(), R))
    old.checksource(co, stock, origins, prev, prev["transitions"])
    pin(reg.ROOT / pair.PROOF, t.PROOF381)
    pair.check(reg.ROOT, R, reg.batch_rows(pair.entry(), R), pair.entry(), prior, pair.HEAD)
    assert reg.named_relocation_head(reg.load_registry(), R, before_batch=NS) == t.HEAD
    for rel, dg in [(a.ELF, pair.CANDIDATE), (a.LD, pair.PLAN), (a.ELF.with_suffix(".z64"), s.EXPANDED),
                    (a.SYMS, "13a09d5984096d9ca561f915239f5c15ad9c4430fa10272865fc05488a0943ac"),
                    (a.FUNCS, "f6fbb2c24be262812a4a171cc406935629d35158ab573d0736c6176054d91658")]:
        pin(co / rel, dg)
    script = (co / a.LD).read_text()
    order = a.inputs(script)
    assert len(order) == 8104 and len(set(order)) == 7544 and a.fingerprint(co, order) == pair.ACTIVE
    for path in set(order) | {str(a.ELF), str(a.LD)}:
        assert (co / path).stat().st_nlink == 1 and (co / path).resolve() == co / path
    active = re.findall(r"build/japan_0/(asm/japan_0/[^\s()]+\.s)\.o\(\.text(?:\.archive61)?\);", script)
    inputs = {n: sha(co / n) for n in active}
    assert len(active) == 1459 and len(inputs) == 1458 and pair.fingerprint(inputs) == t.ASM_INPUTS
    assert all((co / n).resolve() == co / n and (co / n).stat().st_nlink == 1 for n in active)
    pin(co / "asm/japan_0/jpvm224_text_tail.s", prior["file12"]["verified_vm224_source"])
    pin(co / "build/japan_0/asm/japan_0/jpvm224_text_tail.s.o", prior["file12"]["unchanged_vm224_object"])
    for name in N:
        assert sum((co / k).read_text().count("nonmatching " + name + ",") for k in active) == 1
    path = co / a.ELF
    pr, se, sy, rr = g.raw(path)
    nn, count, dg = g.named(path)
    assert len(pr) == 1118 and len(se) == 1125
    assert rr.total() == count == 80636 and digest(rr) == s.RAW_AFTER and dg == s.GRAPH_AFTER == g.named_digest(nn)
    old.checksym(sy, rr, nn, True)
    edges(sy, rr, nn, False)
    funcs = cross._funcs(path)
    globs = opening.stable_globals(path)
    txt = g.readsyms(path)
    owned = c_identities(path)
    expected = set(prior["strict_inventory"]["upstream_unmarked_names"]) | set(pair.NAMES)
    assert funcs.total() == 7376 and globs.total() == 26393
    assert owned == expected and len(owned) == 4926 and g.count_bytes(txt, owned) == 543324
    return (pr, se, sy, rr, nn, funcs, globs, txt, owned), order, script


def validate(path, native, base, rows, prior):
    pr, se, sy, rr = g.raw(path)
    nn, count, dg = g.named(path)
    prior_pr, prior_se, prior_sy, prior_rr, prior_nn, funcs, globs, txt, owned = base
    assert (pr, se) == (prior_pr, prior_se), "allocated layout"
    assert (rr, nn, count) == (prior_rr, prior_nn, 80636)
    assert dg == s.GRAPH_AFTER == g.named_digest(nn) and digest(rr) == s.RAW_AFTER
    delta = set(N) if native else set()
    assert prior_sy - sy == Counter(symbol(n, 280, True) for n in delta) and not sy - prior_sy
    assert cross._funcs(path) == funcs and opening.stable_globals(path) == globs
    edges(sy, rr, nn, native)
    txt2 = g.readsyms(path)
    own = c_identities(path)
    assert own == owned | delta and g.count_bytes(txt2, own) == 543324 + 280 * len(delta)
    inv = inventory.summarize_inventory(txt, txt2, delta)
    assert (inv["identified_function_entries"], inv["upstream_unmarked_entries"], inv["newly_matching_c"],
            inv["current_unmarked_entries"], inv["remaining_assembly_entries"]) == (
                7376, 4926, len(delta), 4926 + len(delta), 2450 - len(delta))
    assert not inv["size_annotation_differences"] and not inv["extra_positive_alias_entries"]
    assert inv["function_entry_identity_sha256"] == prior["strict_inventory"]["function_entry_identity_sha256"]
    return inv


def plan_variant(script, co, changes):
    for old_path, path in changes.items():
        source = str(old_path) + "(.text);"
        assert script.count(source) == 1
        script = script.replace(source, os.path.relpath(path, co) + "(.text);")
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
    assert tuple(r["name"] for r in doc["functions"]) == N
    assert [r["owner"] for r in doc["parents"]] == [f"asm/{R}/{w}" for w in (A, B)]
    assert [(r["start"], r["end"], r["path"], r["suffix"]) for r in doc["fragments"]] == [
        (0x5D694C, 0x5D6FE0, f"asm/{R}/{NS}_000_000.s", ".text"),
        (0x5D5FC4, 0x5D6484, f"asm/{R}/{NS}_001_tail.s", ".text")]
    out = co / "build/japan_0"
    parents = [f"build/{R}/asm/{R}/{owner}.o" for owner in (A, B)]
    asmobj, native, refs, bad, outcomes = [], [], [], [], []
    ctrl, whole_refs, records = {}, {}, []
    for f in doc["fragments"]:
        p = out / (f["path"] + ".o")
        asm(p, co / f["path"], f["end"] - f["start"], stock)
        asmobj.append(p)
    for i, f in enumerate(doc["functions"]):
        n = f["name"]
        z = f["original_bytes"]
        owner, _, raw, linked, rg, count = t.ROWS[i]
        assert f["active_owner"] == "asm/japan_0/" + owner and f["section"] == "file_12"
        assert f["owner"] == t.ORIGINS[owner][0] and f["flags"] == FLAGS and z == 280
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
            pin(reg.ROOT / "COMPILER_QUIRKS.md", pair.LEDGER)
            pin(source, t.SOURCE_PINS[i][int(rejected)])
            pin(co / "tools/ido-5.3/cc", prior["compiler_sha256"])
            assert not p.exists() and not p.is_symlink()
            run([co / "tools/ido-5.3/cc", *FLAGS, "-I" + str(kit),
                 "-o", p if rejected else p.relative_to(co),
                 source if rejected else source.relative_to(co)], co)
            assert exact(p, ref, f) == (not rejected), "raw body, extent or relocation result"
            meta = pack(p, z)
            generated, rs, symbols = unpack(p)
            assert rs == rels and symbols == funcs and meta["zero_padding_removed"] == 8
            delta = [j for j, (u, v) in enumerate(zip(data, generated, strict=True)) if u != v]
            if not rejected:
                assert not delta and t.h(generated) == raw
                continue
            assert t.h(generated) == t.REJECTED[i] and delta == [t.NEG[i][2] + 3]
            assert f["negative_first_difference"] == t.NEG[i][2]
            assert f["rom_offset"] + delta[0] == t.CONTROL_OFFSETS[i]
            ctrl[n] = (t.CONTROL_OFFSETS[i], generated[delta[0]])
            outcomes.append(dict(name=n, offset=f["rom_offset"], size=z, source_sha256=f["source_sha256"],
                                 negative_sha256=f["negative_sha256"], outcome="NO_NEW_COMPILER_FINDING",
                                 prior_research_outcome=f["compiler_quirk_outcome"], flags=FLAGS,
                                 native_exact=True, negative_rejected=True, negative_first_byte=delta[0],
                                 matched_words=70, raw_fixups=count, raw_relocations=rg, removed_zero_padding=8))
        native.append(obj)
        bad.append(neg)
    wanted = orig
    for j, owner in enumerate((A, B)):
        org = parents[j]
        whole = work / f"whole-{j}.o"
        wholeasm = work / f"whole-{j}.s"
        header, blocks, _, _ = t.reference(co, stock, rom, j)
        p = co / org
        occupied = [name for _, name, _ in unpack(p)[2]]
        wholeasm.write_text(header + "\n".join(blocks[k] for k in occupied) + "\n")
        _, _, _, original_obj, body_hash, extent, count = t.ORIGINS[owner]
        asm(whole, wholeasm, extent, stock)
        assert unpack(p) == unpack(whole), "pristine whole parent"
        whole_refs[org] = whole
        ngroup = [asmobj[0], native[0]] if j == 0 else [native[1], native[2], asmobj[1]]
        rgroup = [asmobj[0], refs[0]] if j == 0 else [refs[1], refs[2], asmobj[1]]
        o = join([p])
        assert o == join(ngroup) == join(rgroup), "whole owner bytes, fixups, extents"
        assert t.h(o[0]) == body_hash and len(o[1]) == count
        assert len(unpack(asmobj[j])[1]) == (30, 65)[j]
        assert orig.count(org) == orig.count(org + "(.text);") == 1
        wanted = wanted.replace(org + "(.text);",
                                "\n".join(f"        {x.relative_to(co)}(.text);" for x in ngroup))
        records.append(dict(owner=owner, original=original_obj, whole=sha(whole),
                            text=body_hash, functions=len(o[2]), records=count,
                            record_digest=digest(Counter(o[1])), retained_fixups=(30, 65)[j],
                            whole_and_split_exact=True))
    assert wanted == (co / a.LD).read_text() and t.h(wanted.encode()) == doc["linker_sha256"]
    active = a.inputs(wanted)
    assert (len(active), len(set(active)), len(set(active) & set(order))) == (8107, 7547, 7542)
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
    prior = reg.read(reg.ROOT / pair.PROOF)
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
        comp, flag = chunk(raw, 11)
        plain, flag2 = chunk(source, 11)
        assert flag and (not flag2) and (len(plain) == 188400) and (lzkn64.decompress(comp) == plain)
        assert struct.unpack_from('>II', source, 0x58258 + 44) == (0x5CD620, 0x5FB610)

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
            pin(path, pair.CANDIDATE)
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
        assert re.findall(b'File (\\d+): Modified', msg) == ([b'11'] if negative else []), 'retail verification reports unexpected file'
        checkretail(packed, before)
        if not negative:
            assert packed == retail, 'original retail mismatch'
        else:
            assert packed != retail and chunk(packed, 11) != chunk(retail, 11), 'negative retail matched'
            assert all((chunk(packed, j) == chunk(retail, j) for j in range(nfiles) if j != 11))
        rec = dict(script=sha(co / linkfile), elf=sha(path), expanded=sha(img), retail=sha(ret), control_pos=controls[negative][0] if negative else None, raw=s.RAW_AFTER, named=s.GRAPH_AFTER)
        links[name] = rec
        (evidence / (name + '.json')).write_text(s.canonical(rec) + '\n')
        print('File 12:', name, rec['elf'], flush=True)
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
            pin(co / a.LD, pair.PLAN)
        if label == 'whole':
            (co / a.LD).write_text(plans[-1][1])
        if label == 'installed':
            assert a.inputs((co / a.LD).read_text()) == active
            assert {x: sha(co / x) for x in sorted(newinputs)} == changes
            assert a.fingerprint(co, order) == pair.ACTIVE
        inv = compare(label, script, ctrl)
        if label == 'candidate':
            proofinv = inv
        if label == 'installed':
            assert inv == proofinv and links[label] == links['candidate']
    t.originals(reg.ROOT, rows)
    assert tuple(controls[n][0] for n in N) == t.CONTROL_OFFSETS
    pin(work / "candidate.elf", links["candidate"]["elf"])
    pin(co / a.LD, links["installed"]["script"])
    pin(co / a.ELF, pair.CANDIDATE)
    entry = t.batch(links["candidate"]["elf"])
    assert reg.batch_rows(entry, R, reg.ROOT, rom) == rows
    proof = dict(
        region=R,
        requested=3,
        staged=3,
        fragments=2,
        parents=2,
        stage='completed_trial',
        base_commit=t.BASE,
        source_manifest_sha256=t.MANIFEST,
        compiler_sha256=prior['compiler_sha256'],
        prior_elf_sha256=pair.CANDIDATE,
        candidate_elf_sha256=sha(work / 'candidate.elf'),
        expanded_sha1=hashlib.sha1(rom).hexdigest(),
        expanded_bytes=len(rom),
        retail_sha1=hashlib.sha1(retail).hexdigest(),
        function_identities=7376,
        stable_globals=26393,
        observed_new_ownership=3,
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
        file12_three=dict(
            owners=owners,
            links=links,
            installed=changes,
            active_digest=a.fingerprint(co, active),
            unchanged_inputs=7542,
            programs=1118,
            allocated=1125,
            prior_tree=t.TREE,
            ledger_sha256=sha(reg.ROOT / "COMPILER_QUIRKS.md"),
            prior_asm_inventory_sha256=t.ASM_INPUTS,
            incoming=t.INCOMING,
            outgoing=t.OUTGOING,
            whole_owner_graph=t.PARENTS,
        ),
    )
    (evidence / "observed.json").write_text(json.dumps(proof, indent=2) + "\n")
    reg.ordinary_relocation_fields(proof, t.HEAD)
    reg.validate_native_proof(entry, R, proof, base[-1], pair.CANDIDATE, reg.load_registry()["base_japan_0"])
    os.replace(work / "candidate.elf", co / a.ELF)
    pin(co / a.ELF, links["installed"]["elf"])
    (evidence / "summary.json").write_text(json.dumps(proof, indent=2) + "\n")
    return proof
