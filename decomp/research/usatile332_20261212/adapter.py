"""Replay one pinned USA renderer in a disposable copy of the #383 baseline."""

import hashlib
import json
import os
import shutil
import subprocess
import tempfile
from collections import Counter
from pathlib import Path

from decomp import batch_registry as reg
from decomp import native251_promotion as native
from decomp import usa_short72_promotion as short72
from decomp.consolidated_batch_promotion import (
    FLAGS,
    cross,
    exact,
    glitch,
    jp55,
    opening,
)
from decomp.glitch_g2_promotion import all_semantic_relocations as named
from decomp.inventory import summarize_inventory
from decomp.japan_cright_promotion import c_identities
from decomp.japan_thirtyfour_c import pack_text_metadata
from decomp.research.c11c_20261210 import inherited_label as c11c
from decomp.research.promo367_20261125.inline_metadata import restore_inline
from decomp.research.usa_file13_switch3_20261210 import scope as file13

from . import scope
from .scope import CURSOR, HEAD, ID, LEDGER, NS, SIB

HERE = Path(__file__).resolve().parent
REV = "7e2029c5c7beca705e7ded2c8fa85a5a21d1c3ee"
CC = Path("tools/ido-5.3/cc")
ELF = Path("build/usa/mnsg.elf")
LD = Path(".splat/usa/mnsg.ld")
ROM = Path("config/usa/baserom.decompressed.z64")
RETAIL = Path("config/usa/baserom.z64")
VMA = 0x801CC0C4
OFF = 0x69ECE4
EXPANDED = "e40bee20508c2e29e651dca4e47504e40f908f0a2186e34a582784bf5a64be4c"
PACKED = "1603be37427a33548857fc3d2e8867ede71121c353fb631b79b44f1d94845d80"
IDO = "76d796c9591c9f5504949f85b29c32a6039a663791afe2f36f34ca18425b64d0"
PINS = {
    "candidate": "7d091631155ef4d8168f3de26bf6f65d595864d64f6351700047870e907b8d4a",
    "negative": "f45a3f532e820d5b3b56c1adfacbd9054f44dd091dc893bb2bc4fb6bc9f18d51",
}
sha = lambda b: hashlib.sha256(b).hexdigest()


def digest_file(p):
    with p.open("rb") as f:
        return hashlib.file_digest(f, "sha256").hexdigest()


def read(p):
    return json.loads(p.read_bytes())


def separate(co, stock, work):
    paths = [Path(p).resolve() for p in (co, stock, work, reg.ROOT.parent)]
    reg.need(
        not work.exists()
        and not work.is_symlink()
        and work.parent.is_dir()
        and not any(
            a.is_relative_to(b) or b.is_relative_to(a)
            for i, a in enumerate(paths)
            for b in paths[i + 1 :]
        ),
        "disjoint inputs and fresh work required",
    )


def cli(args, registry):
    reg.need(
        __debug__
        and args.namespace == args.batch_id == NS
        and args.base_commit == scope.BASE
        and args.research_dir == "research/" + NS
        and args.date_tag == "20261212"
        and args.usa_snapshot
        and args.usa_pristine
        and not args.jp_snapshot
        and not args.jp_pristine
        and not any(NS in (b["namespace"], b["id"]) for b in registry["batches"])
        and not (reg.ROOT / scope.PROOF).exists()
        and not (reg.ROOT / scope.PROOF).is_symlink(),
        "new USA-only tilemap batch required",
    )
    separate(args.usa_snapshot, args.usa_pristine, args.work)
    reg.need(reg.proven_named_relocation_head("usa") == HEAD, "unexpected predecessor")
    reg.batch_rows(scope.entry(), "usa")
    args.work.mkdir(mode=0o700)


def invoke(w, cwd, *args):
    with (w / "private.log").open("ab") as log:
        subprocess.run(
            args,
            cwd=cwd,
            check=True,
            stdout=log,
            stderr=log,
            timeout=240,
            env={**os.environ, "TMPDIR": str(w)},
        )


def tile_obj(stock, w, tag, row):
    source = HERE / row["source" if tag == "candidate" else "negative_source"]
    assert row["flags"] == list(FLAGS) and row["name"] == ID and row["ledger_sha256"] == LEDGER
    assert digest_file(source) == row["source_sha256" if tag == "candidate" else "negative_sha256"]
    out = w / (tag + ".o")
    with tempfile.TemporaryDirectory(dir=w) as temp:
        q = Path(temp)
        for sub in ("include", "libultra", "src"):
            (q / sub).symlink_to(stock / sub)
        rel = Path(NS) / (tag + ".c")
        (q / NS).mkdir()
        shutil.copyfile(source, q / rel)
        assert digest_file(q / rel) == digest_file(source)
        ledger = (reg.ROOT / "COMPILER_QUIRKS.md").read_bytes()[:127282]
        assert sha(ledger) == LEDGER and b"JP-TILE332" in ledger
        invoke(w, q, stock / CC, *FLAGS, "-I" + NS, "-o", out, rel)
    assert digest_file(out) == PINS[tag]
    packed, meta = pack_text_metadata(out.read_bytes(), 1808)
    assert tuple(
        meta[k]
        for k in (
            "old_size",
            "new_size",
            "bytes_changed",
            "old_align",
            "new_align",
            "relocations_preserved",
            "zero_bytes_trimmed",
        )
    ) == (1808, 1808, 1, 16, 4, 2, 0)
    out.write_bytes(packed)
    glitch.check_nontext(out)
    return out


def objects(co, w, stock, prior):
    from decomp.research.jptile332_20261211.proof import combined

    stem = "consolidate42_019_tail"
    file = Path("asm/usa/" + stem + ".s")
    anchor = Path("build/usa") / (str(file) + ".o")
    expect = "beec026544394f0870b6e7b6a57adb4823be7a4efddd363984149bb7edf02380"
    asm = (co / file).read_text()
    assert sha(asm.encode()) == expect
    assert digest_file(co / anchor) == "49689f293f566b69640a3506e621ea0ced9c6c6d55c9297e12c3d4b799c0b9af"
    ms = list(jp55.BLOCK.finditer(asm))
    n, sz, refs = (2, 2120, 15)
    assert len(ms) == n and [(m["name"], int(m["size"], 16)) for m in ms[-2:]] == [(SIB, 300), (ID, 1808)]
    header = asm[: ms[0].start()]
    last = ms[-1]
    chunks = {
        "whole": asm,
        "prefix": asm[: last.start()],
        "reference": header + asm[last.start() :],
        "isolated": header + asm[last.start() : last.end()],
        "tail": header + asm[last.end() :],
    }
    folder = co / "build/usa" / NS
    folder.mkdir()
    obj = {}
    for tag, chunk in chunks.items():
        src = folder / (tag + ".s")
        src.write_text(chunk + "\n")
        dest = obj[tag] = folder / (tag + ".o")
        invoke(
            w,
            co,
            "mips-linux-gnu-as",
            "-EB",
            "-mtune=vr4300",
            "-march=vr4300",
            "-mabi=32",
            "-Iinclude",
            "-I.",
            "-no-pad-sections",
            "-o",
            dest,
            src,
        )
        glitch.check_nontext(dest)
    original = combined(co / anchor)
    assert (len(original[0]), len(original[1]), len(original[2])) == (sz, refs, n)
    assert (
        original
        == combined(obj["whole"])
        == combined(obj["prefix"], obj["reference"])
        == combined(obj["prefix"], obj["isolated"], obj["tail"])
    )
    assert combined(obj["tail"]) == (bytes(12), [], [])
    assert original[2][-2:] == [(sz - 2120, SIB, 300), (sz - 1820, ID, 1808)]
    lane = combined(obj["isolated"])
    (row,) = read(HERE / "usa-candidates.json")
    assert (
        [[a, b, c] for a, b, c, *_ in lane[1]]
        == row["named_text_relocs"]
        == [[64, 5, CURSOR], [76, 6, CURSOR]]
    )
    key = ("801d701c", "0", "NOTYPE", "GLOBAL", "DEFAULT", "ABS", CURSOR)
    assert prior[key] == opening.stable_globals(stock / ELF)[key] == 1
    guards = {}
    for tag in PINS:
        dest = obj[tag] = tile_obj(co, folder, tag, row)
        guards[tag] = native.restore_undefined_type(dest, CURSOR, 4, prior)
        assert exact(dest, obj["isolated"], row) == (tag == "candidate")
        curr = combined(dest)
        assert curr[1:] == lane[1:] and len(curr[0]) == len(lane[0]) == 1808
        diff = [i for i, (l, r) in enumerate(zip(curr[0], lane[0])) if l != r]
        assert diff == ([] if tag == "candidate" else [259])
    assert combined(obj["prefix"], obj["candidate"], obj["tail"]) == original
    return (
        str(anchor),
        {k: p.relative_to(co).as_posix() for k, p in obj.items()},
        {
            "guards": guards,
            "compiled_sha256": PINS,
            "owner_bytes": sz,
            "owner_fixups": refs,
            "owner_functions": n,
            "object_sha256": {k: digest_file(p) for k, p in obj.items()},
            "source_sha256": row["source_sha256"],
            "negative_sha256": row["negative_sha256"],
            "compiler_outcome": row["compiler_quirk_outcome"],
            "named_fixups": row["named_text_relocs"],
            "word_count": 452,
            "negative_delta": [259],
        },
    )


def splice(plan, anchor, tags, paths):
    token = anchor + "(.text);"
    reg.need(plan.count(anchor) == plan.count(token) == 1, "missing or duplicate USA owner")
    return plan.replace(token, "\n        ".join(paths[k] + "(.text);" for k in tags))


def link(co, w, ld, tag, stock):
    elf = w / (tag + ".elf")
    img = w / (tag + ".z64")
    invoke(
        w,
        co,
        "mips-linux-gnu-ld",
        "-T",
        ld,
        "-T",
        LD.with_name("undefined_syms_auto.ld"),
        "-T",
        LD.with_name("undefined_funcs_auto.ld"),
        "--no-check-sections",
        "--emit-relocs",
        "-o",
        elf,
    )
    prior = co / ELF
    before = elf.read_bytes()
    fixes = [short72.restore_original_abs_label_type(elf, prior), native.restore_inline_usa(elf, prior)]
    fixes += restore_inline(elf, stock / ELF, prior)
    fixes += c11c.previous.restore_proven_labels(elf, stock, prior, reg.ROOT)
    fixes.append(c11c.restore_original_alias(elf, stock, prior))
    assert tuple(r["symbol"] for r in fixes) == file13.INHERITED_NAMES
    after = elf.read_bytes()
    assert len(before) == len(after) and sum(x != y for x, y in zip(before, after)) == len(fixes)
    invoke(
        w, co, "mips-linux-gnu-objcopy", "-O", "binary", "--pad-to=0x2000000", "--gap-fill=0x00", elf, img
    )
    return elf, img


def run(region, checkout, pristine, manifest, work, base_commit, prior, uv, jobs):
    reg.need(
        __debug__
        and (region, base_commit, prior) == ("usa", scope.BASE, HEAD["elf_sha256"])
        and Path(manifest).resolve() == HERE / "usa-candidates.json",
        "wrong USA tilemap entry",
    )
    separate(checkout, pristine, Path(work))
    co, stock, w = (Path(p).resolve() for p in (checkout, pristine, work))
    for root in (co, stock):
        assert subprocess.check_output(["git", "-C", root, "rev-parse", "HEAD"], text=True).strip() == REV
        assert (
            digest_file(root / ROM) == EXPANDED
            and digest_file(root / RETAIL) == PACKED
            and digest_file(root / CC) == IDO
        )
    assert digest_file(stock / ELF) == "83eda0f1df831d997f9e505c92a8a7fdb55728d3ad28b30d224f5e1ae975a038"
    assert digest_file(co / LD) == "4d3eeda5c4522e59bc02f0f5cef436c48fa3308e03beee2c99a781fa5ac3f96e"
    for path in (co / LD, co / ELF):
        assert path.resolve() == path and path.stat().st_nlink == 1
    assert (co / "build/usa").resolve() == co / "build/usa"
    w.mkdir(mode=0o700)
    prior = co / ELF
    expected = HEAD["elf_sha256"]
    assert reg.named_relocation_head(reg.load_registry(), region, before_batch=NS) == HEAD
    assert digest_file(co / ELF.with_suffix(".z64")) == EXPANDED
    rows = reg.batch_rows(scope.entry(), region, rom=(co / ROM).read_bytes())
    assert digest_file(prior) == expected and digest_file(co / CC) == IDO
    assert digest_file(co / ROM) == EXPANDED and digest_file(co / RETAIL) == PACKED
    rom = (co / ROM).read_bytes()
    assert (
        len(rom) == 0x2000000
        and sha(rom[OFF : OFF + 1808])
        == "eaccca6679247d56785806a92a2efe4c1adb73368f723b76d4b6aab5040ef3a9"
    )
    from decomp.research.jpdispatch192_20261210.audit_raw import digest
    from decomp.research.jptile332_20261211.proof import raw

    p, a, g, rel = raw(prior)
    semantic = named(prior)
    funcs = cross._funcs(prior)
    globs = opening.stable_globals(prior)
    owners = c_identities(prior)
    assert (len(owners), globs.total(), *semantic[1:]) == (4932, 26714, HEAD["count"], HEAD["sha"])
    assert not owners & {ID, SIB}
    assert rel.total() == semantic[1] and funcs.total() == 7376
    marker = (ID + ".NON_MATCHING", VMA, 1808, "STB_GLOBAL", "STT_OBJECT", "STV_DEFAULT", 0, 49)
    assert g[marker] == 1

    def inv(path):
        return subprocess.check_output(["readelf", "-Ws", path], text=True, timeout=60)

    old = inv(prior)
    prev, expanded = link(co, w, LD, "prior", stock)
    assert digest_file(prev) == expected and expanded.read_bytes() == rom, "unmodified relink mismatch"
    anchor, paths, obj = objects(co, w, stock, globs)
    receipt = {
        "region": "usa",
        "layout": "current",
        "prior": expected,
        "compile": obj,
        "headers": len(p),
        "sections": len(a),
        "relocations": rel.total(),
        "raw_digest": digest(rel),
        "named_digest": semantic[-1],
        "links": {},
    }
    plan = (co / LD).read_text()
    for tag in ("reference", "negative", "candidate"):
        tags = ["prefix", tag] + ([] if tag == "reference" else ["tail"])
        script = w / (tag + ".ld")
        script.write_text(splice(plan, anchor, tags, paths))
        out, img = link(co, w, script, tag, stock)
        body = img.read_bytes()
        result = receipt["links"][tag] = {
            "elf": digest_file(out),
            "expanded": sha(body),
            "linker": digest_file(script),
        }
        if tag == "negative":
            j = OFF + 259
            assert (
                len(body) == len(rom)
                and body[j] != rom[j]
                and body[:j] == rom[:j]
                and body[j + 1 :] == rom[j + 1 :]
            )
            result["only_changed_byte"] = j
            continue
        assert body == rom
        retail = w / (tag + ".retail")
        invoke(
            w,
            co,
            co / ".venv/bin/python",
            co / "tools/rommy.py",
            "compress",
            "--input",
            img,
            "--output",
            retail,
            "--manifest",
            co / "config/usa/rommy.yaml",
            "--pad",
            "--verify",
        )
        assert retail.stat().st_size == 0x1000000 and retail.read_bytes() == (co / RETAIL).read_bytes()
        result["retail"] = digest_file(retail)
        p2, a2, g2, r2 = raw(out)
        assert p == p2 and a == a2 and rel == r2 and named(out) == semantic
        delta = {ID} if tag == "candidate" else set()
        assert g - g2 == (Counter({marker: 1}) if delta else Counter()) and not g2 - g
        assert (
            cross._funcs(out) == funcs
            and opening.stable_globals(out) == globs
            and c_identities(out) == owners | delta
        )
        summary = summarize_inventory(old, inv(out), delta)
        assert not summary["size_annotation_differences"] and not summary["extra_positive_alias_entries"]
        assert summary["identified_function_entries"] == 7376 and summary[
            "current_unmarked_entries"
        ] == len(owners) + len(delta)
        result["inventory"] = summary["function_entry_identity_sha256"]
        result["new_native"] = sorted(delta)
    # Install only the candidate plan in this disposable checkout. Relink through the
    # actual linker path and compare it with the independently verified candidate.
    from decomp.research.jptile332_20261211.adapter import replaced

    with replaced(co / LD, w / "candidate.ld", digest_file(co / LD)):
        installed, image = link(co, w, LD, "installed", stock)
        assert image.read_bytes() == rom and installed.read_bytes() == (w / "candidate.elf").read_bytes()
        with replaced(co / ELF, installed, expected):
            (row,) = rows
            proof = {
                "region": region,
                "requested": 1,
                "stage": "completed_trial",
                "base_commit": base_commit,
                "source_manifest_sha256": digest_file(Path(manifest)),
                "compiler_sha256": IDO,
                "prior_elf_sha256": expected,
                "candidate_elf_sha256": digest_file(co / ELF),
                "installed_elf_sha256": digest_file(installed),
                "installed_plan_sha256": digest_file(co / LD),
                "expanded_sha1": hashlib.sha1(rom).hexdigest(),
                "expanded_bytes": len(rom),
                "retail_sha1": hashlib.sha1(retail.read_bytes()).hexdigest(),
                "expanded_rom_exact": True,
                "retail_exact": True,
                "ownership_exact": True,
                "function_identities": funcs.total(),
                "function_identity_exact": True,
                "semantic_relocations_before": semantic[1],
                "semantic_relocations_after": r2.total(),
                "semantic_relocation_sha256": semantic[-1],
                "semantic_relocations_exact": True,
                "stable_globals": globs.total(),
                "globals_exact": True,
                "observed_new_ownership": len(delta),
                "staged": 1,
                "status": "PASSED_G2_LOCAL",
                "first_rom_mismatch": None,
                "errors": [],
                "blocked": [],
                "function_removed": [],
                "function_added": [],
                "globals_removed": [],
                "globals_added": [],
                "relocations_removed": [],
                "relocations_added": [],
                "native": [scope.native_record(row)],
                "guarded_abs_restorations": [
                    dict(object=paths["candidate"], **obj["guards"]["candidate"])
                ],
                "strict_inventory": summary,
                "tilemap": receipt,
            }
            reg.validate_native_proof(
                scope.entry(), region, proof, owners, expected, reg.load_registry()["base_usa"]
            )
            (w / "summary.json").write_text(json.dumps(proof, indent=2, allow_nan=False) + "\n")
    return proof
