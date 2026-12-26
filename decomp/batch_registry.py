"""Unified data-driven additive batch promoter and fail-closed validator.

Replaces one-off per-batch promotion modules for all promotions after
promo36_promotion (USA 3,087 / Japan 3,019). Every batch is declared in
decomp/batches/registry.json and must satisfy the exact same native IDO,
full-ROM, ELF, relocation, global, ownership, and strict inventory gates.
"""
from __future__ import annotations

import argparse
import hashlib
import json
import os
from pathlib import Path
import re
import subprocess
import sys

from . import consolidated_batch_promotion as native
from . import promo36_promotion as base_stage
from .research.neighbor6_20261205.sdk_scope import sdk_o3_allowed
from .research.neighbor7_20261205.sdk_scope import sdk_o3_audio_allowed
from .research.sweep511_20261213 import scope as sweep511
from .research.neighbor8_20261205.sdk_scope import sdk_o0_callback_allowed
from decomp.research.emptycallbacks16_20261208.sdk_scope import sdk_donor_o0_allowed
from .research.neighbor4_20261205.flags_scope import USA_MIXED_OWNERS, sdk_flags_allowed

ROOT = Path(__file__).resolve().parent
REGISTRY_PATH = Path("batches/registry.json")
FORMAT = "goemon-batch-registry-v1"
KEY = "usa_batch_registry"
JP_KEY = "batch_registry_promotion"
ALLOWED_OUTCOMES = (
    "EXISTING_QUIRK_REPRODUCED",
    "EXISTING_QUIRK_NOT_APPLICABLE",
    "NEW_REPRODUCIBLE_QUIRK",
    "NO_NEW_COMPILER_FINDING",
)
ALLOWED_NONSTANDARD_FLAGS = (
    [("-O1" if flag == "-O2" else flag) for flag in native.FLAGS],
    native.FLAGS + ["-g3"],
)


def need(ok: bool, msg: str) -> None:
    if not ok:
        raise ValueError("BatchRegistry: " + msg)


sha = base_stage.sha
read = base_stage.read
write = base_stage.write


def load_registry(root: Path = ROOT) -> dict:
    reg = read(root / REGISTRY_PATH)
    need(reg.get("format") == FORMAT, "registry format mismatch")
    need(reg.get("base_stage") == "promo36_promotion", "unexpected base stage")
    need(reg["base_usa"]["accepted_C"] == 3087 and reg["base_usa"]["accepted_original_bytes"] == 212412, "USA base drift")
    need(reg["base_japan_0"]["accepted_C"] == 3019 and reg["base_japan_0"]["accepted_original_bytes"] == 202176, "JP base drift")
    seen_ids: set[str] = set()
    seen_ns: set[str] = set()
    for b in reg.get("batches", []):
        bid = b["id"]
        ns = b["namespace"]
        need(bool(re.fullmatch(r"[a-z0-9_]+", bid)) and bid not in seen_ids, f"invalid/duplicate batch id {bid}")
        need(bool(re.fullmatch(r"[a-z0-9_]+", ns)) and ns not in seen_ns, f"invalid/duplicate namespace {ns}")
        seen_ids.add(bid)
        seen_ns.add(ns)
        need("usa" in b or "japan_0" in b, f"batch {bid} has no regions")
    return reg


def expected_totals(region: str, root: Path = ROOT) -> tuple[int, int, int]:
    """Return (accepted_C, accepted_original_bytes, remaining_assembly) from registry."""
    reg = load_registry(root)
    base = reg[f"base_{region}"]
    total_c = base["accepted_C"]
    total_bytes = base["accepted_original_bytes"]
    for b in reg["batches"]:
        cfg = b.get(region)
        if cfg:
            total_c += cfg["added"]
            total_bytes += cfg["bytes"]
    remaining = 7376 - (total_c + base["upstream_unmarked"])
    return total_c, total_bytes, remaining


def expected_usa_totals(root: Path = ROOT) -> tuple[int, int]:
    c, b, _ = expected_totals("usa", root)
    return c, b


def batch_rows(batch: dict, region: str, root: Path = ROOT, rom: bytes | None = None) -> list[dict]:
    cfg = batch[region]
    batch_dir = root / batch["research_dir"]
    manifest_path = batch_dir / f"{region}-candidates.json"
    need(sha(manifest_path.read_bytes()) == cfg["manifest_sha256"], f"{batch['id']} {region} manifest drift")
    rr = read(manifest_path)
    need((len(rr), sum(f["original_bytes"] for f in rr)) == (cfg["added"], cfg["bytes"]), f"{batch['id']} {region} count/bytes")
    names: set[str] = set()
    spans: list[tuple[int, int]] = []
    sdk_flags = cfg.get("sdk_flags", {})
    for f in rr:
        n = f["name"]
        a = f["rom_offset"]
        z = f["original_bytes"]
        v = f["vma"]
        need(
            f["region"] == region
            and n not in names
            and re.fullmatch(r"[A-Za-z_][A-Za-z_0-9]*", n) is not None
            and type(v) is int
            and a >= 0
            and z > 0
            and a % 4 == z % 4 == 0
            and a + z <= 33554432,
            f"identity {n}",
        )
        if n.startswith("func_"):
            need(n == f"func_{v:08X}_{a:X}", f"address/name {n}")
        expected_flags = sdk_flags.get(n, native.FLAGS)
        if ((batch["id"], batch["namespace"], batch["research_dir"], region, n, a, z, v) ==
                ("usa_dec16counter_20261216", "usa_dec16counter_20261216",
                 "research/usa_dec16counter_20261216", "usa", "func_80001A40_2640", 0x2640, 444, 0x80001A40)):
            need(n not in sdk_flags, "debug-only flags are not SDK overrides")
            expected_flags = native.FLAGS + ["-g3"]
        if batch["id"] == batch["namespace"] == "file18_8412_20261220":
            from .research.file18_8412_20261220 import adapter as file18
            need(n == file18.TARGETS[region][0] and n not in sdk_flags, "file18 flags scope")
            expected_flags = file18.FLAGS
        need(f["flags"] == expected_flags, f"flags {n}")
        if n in sdk_flags:
            need((f["flags"] in ALLOWED_NONSTANDARD_FLAGS or sdk_flags_allowed(batch["id"], batch["namespace"], region, f, native.FLAGS) or sdk_o3_allowed(batch["id"], batch["namespace"], region, f, native.FLAGS) or sdk_o3_audio_allowed(batch["id"], batch["namespace"], region, f, native.FLAGS) or sweep511.sdk(batch["id"], batch["namespace"], region, f, native.FLAGS) or sdk_o0_callback_allowed(batch["id"], batch["namespace"], region, f, native.FLAGS) or sdk_donor_o0_allowed(batch["id"], batch["namespace"], region, f, native.FLAGS)) and f.get("nonstandard_sdk_flags") is True, f"sdk flags {n}")
        else:
            need(not f.get("nonstandard_sdk_flags"), f"unexpected nonstandard flag {n}")
        need(f["compiler_quirk_outcome"] in ALLOWED_OUTCOMES, f"compiler outcome {n}")
        inc = (root.parent / f["include_dir"]).resolve()
        ns = {"usa": "usa_dec16counter_20261216", "japan_0": "japan_dec16counter_20261216"}.get(region)
        if ns and (batch["id"], batch["namespace"], batch["research_dir"]) == (ns, ns, "research/" + ns):
            need(f["include_dir"] == "sources/" + n, f"counterpart include scope {n}")
            inc = (batch_dir / f["include_dir"]).resolve()
        need(inc.is_relative_to(root.resolve()) and inc.is_dir(), f"include_dir {n}")
        for key, hkey, fname in (("source", "source_sha256", "candidate.c"), ("negative_source", "negative_sha256", "negative.c")):
            src_rel = f[key]
            need(src_rel.endswith("/" + fname) and sha((batch_dir / src_rel).read_bytes()) == f[hkey], f"source drift {n} {key}")
        if "headers_sha256" in f:
            source_dir = (batch_dir / f["source"]).parent
            actual_hdrs = {p.relative_to(source_dir).as_posix(): sha(p.read_bytes()) for p in sorted(source_dir.rglob("*.h"))}
            need(f["headers_sha256"] == actual_hdrs, f"header drift {n}")
        need(f["source_sha256"] != f["negative_sha256"] and re.fullmatch(r"[a-f0-9]{64}", f["code_sha256"]) is not None, f"control/code {n}")
        if rom is not None:
            need(sha(rom[a : a + z]) == f["code_sha256"], f"original code mismatch {n}")
        names.add(n)
        spans.append((a, a + z))
    spans.sort()
    need(all(x[1] <= y[0] for x, y in zip(spans, spans[1:])), f"candidate overlap in {batch['id']} {region}")
    return rr


def frozen_usa(kind: str, root: Path = ROOT) -> dict:
    reg = load_registry(root)
    frozen = reg["frozen_usa_before_registry"]
    p = root / "results" / f"{kind}_3087_before_registry.json"
    need(sha(p.read_bytes()) == frozen[kind], f"frozen USA base {kind} drift")
    return read(p)


def usa_batches(root: Path = ROOT) -> list[dict]:
    return [b for b in load_registry(root)["batches"] if "usa" in b]


def jp_batches(root: Path = ROOT) -> list[dict]:
    return [b for b in load_registry(root)["batches"] if "japan_0" in b]


def claims(root: Path = ROOT) -> list[dict]:
    out: list[dict] = []
    for b in usa_batches(root):
        for f in batch_rows(b, "usa", root):
            out.append({"name": f["name"], "rom_offset": f["rom_offset"], "vma": f["vma"], "size": f["original_bytes"]})
    return out


def source_hashes(root: Path = ROOT) -> dict[str, str]:
    out: dict[str, str] = {}
    for b in usa_batches(root):
        bdir = Path(b["research_dir"])
        for f in batch_rows(b, "usa", root):
            out[str(bdir / f["source"])] = f["source_sha256"]
    return out


def predecessor(m: dict, root: Path = ROOT, rom: bytes | None = None) -> list[dict]:
    from .verify import claimed_functions

    reg = load_registry(root)
    batches = usa_batches(root)
    need(bool(batches), "usa_batch_registry active with zero registered USA batches")
    old = frozen_usa("manifest", root)
    expected_head = {"format": FORMAT, "batches": [b["id"] for b in batches]}
    need(m.get(KEY) == expected_head and old == {k: v for k, v in m.items() if k != KEY}, "USA registry manifest drift")
    before = claimed_functions(old)
    need((len(before), sum(x["size"] for x in before)) == (3087, 212412), "USA base predecessor count")
    if rom is not None:
        need(len(rom) == 33554432 and hashlib.sha1(rom).hexdigest() == reg["base_usa"]["rom_sha1"], "USA ROM mismatch")
    seen_names = {x["name"] for x in before} | set(frozen_usa("inventory", root)["summary"]["upstream_unmarked_names"])
    seen_spans = [(x["rom_offset"], x["rom_offset"] + x["size"]) for x in before]
    for b in batches:
        for f in batch_rows(b, "usa", root, rom):
            a = f["rom_offset"]
            end = a + f["original_bytes"]
            need(f["name"] not in seen_names, f"duplicate USA name {f['name']}")
            need(not any(lo < end and a < hi for lo, hi in seen_spans), f"overlapping USA span {f['name']}")
            seen_names.add(f["name"])
            seen_spans.append((a, end))
    return before


def named_relocation_head(reg: dict, region: str, *, before_batch: str | None = None) -> dict:
    """Effective named-link identity for an exact predecessor in the registry chain."""
    base = reg[f"base_{region}"]
    head = {"elf_sha256": base["elf_sha256"], "count": base["relocs"], "sha": base["relocation_sha"]}
    for batch in reg["batches"]:
        if batch["id"] == before_batch:
            break
        cfg = batch.get(region)
        if cfg is None:
            continue
        need(cfg["prior_elf_sha256"] == head["elf_sha256"], f"{batch['id']} {region} broken ELF chain")
        need(cfg.get("relocs_before", base["relocs"]) == head["count"], f"{batch['id']} {region} broken named relocation chain")
        count = cfg.get("relocs_after", base["relocs"])
        sha_ = cfg.get("relocation_sha", base["relocation_sha"])
        need(type(count) is int and count > 0 and isinstance(sha_, str) and re.fullmatch(r"[0-9a-f]{64}", sha_) is not None,
             f"{batch['id']} {region} malformed named relocation fingerprint")
        head = {"elf_sha256": cfg["elf_sha256"], "count": count, "sha": sha_}
    return head


def ordinary_relocation_fields(proof: dict, head: dict) -> dict:
    """Prepare/pin an ordinary batch only when the entire named link has not changed."""
    need(proof.get("prior_elf_sha256") == head["elf_sha256"], "ordinary trial is not bound to the verified named predecessor ELF")
    need(proof.get("semantic_relocations_exact") is True
         and proof.get("relocations_removed") == [] and proof.get("relocations_added") == [],
         "ordinary trial changed the named relocation multiset")
    need(proof.get("semantic_relocations_before") == head["count"]
         and proof.get("semantic_relocations_after") == head["count"]
         and proof.get("semantic_relocation_sha256") == head["sha"],
         "ordinary trial named relocation count/fingerprint differs from the verified predecessor")
    return {"relocs_before": head["count"], "relocs_after": head["count"], "relocation_sha": head["sha"]}


def proven_named_relocation_head(region: str, root: Path = ROOT) -> dict:
    """Validate the canonical receipts before using an inherited fingerprint."""
    reg = load_registry(root)
    if any(region in b for b in reg["batches"]):
        if region == "usa":
            usa_documents(root)
        elif region == "japan_0":
            validate_jp(root)
        else:
            raise ValueError("Unknown canonical region")
    return named_relocation_head(reg, region)


def validate_native_proof(
    batch: dict,
    region: str,
    proof: dict,
    prior_names: set[str],
    prior_elf: str,
    base_cfg: dict,
    root: Path = ROOT,
) -> dict:
    cfg = batch[region]
    fs = batch_rows(batch, region, root)
    from .research.dec26_main_pair import adapter as main_pair_dec26
    if main_pair_dec26.claims(batch, fs, proof):
        main_pair_dec26.check(root, batch, region, fs, proof, named_relocation_head(load_registry(root), region, before_batch=batch["id"]))
    from .research.dec25_file32_pilot import adapter as file32_dec25
    from .research.dec25_file67_pilot import adapter as file67_dec25
    if file32_dec25.claims(batch, fs, proof):
        file32_dec25.check(root, batch, region, fs, proof, named_relocation_head(load_registry(root), region, before_batch=batch["id"]))
    if file67_dec25.claims(batch, fs, proof):
        file67_dec25.check(root, batch, region, fs, proof, named_relocation_head(load_registry(root), region, before_batch=batch["id"]))
    from .research.dec25_file72_pilot import adapter as file72_dec25
    if file72_dec25.claims(batch, fs, proof):
        file72_dec25.check(root, batch, region, fs, proof, named_relocation_head(load_registry(root), region, before_batch=batch["id"]))
    from .research.dec25_file43_pilot import adapter as file43_dec25
    if file43_dec25.claims(batch, fs, proof):
        file43_dec25.check(root, batch, region, fs, proof, named_relocation_head(load_registry(root), region, before_batch=batch["id"]))
    from .research.dec20_wave4_20261220 import scope as dec20_wave4
    if dec20_wave4.claims(batch):
        dec20_wave4.validate(root, batch, region, fs, proof)
    from .research.dec19_regional39_20261219 import scope as dec19
    if dec19.claims(batch, fs, proof):
        dec19.check(root, batch, region, fs, proof)
    from .research.jpwhole18_20261212 import adapter as jp18
    jp18.registration(batch, region, fs, proof, root)
    from .research.jp725d68_20261216 import scope as jp725d68
    if jp725d68.has_claim(batch, fs, proof):
        jp725d68.validate(root, batch, region, fs, proof)
    from .research.jp5df150_20261217 import scope as jp5df150
    if jp5df150.claimed(batch, fs, proof):
        jp5df150.check(root, batch, region, fs, proof)
    from .research.usa4_owner_20261217 import scope as usa4
    if usa4.claimed(batch, fs, proof):
        usa4.check(root, batch, region, fs, proof)
    from .research.usa_5dabac_20261216 import scope as us5dabac
    if us5dabac.has_claim(batch, fs, proof):
        us5dabac.validate(root, batch, region, fs, proof)
    if ("usa_f0e4_20261216" in (batch["id"], batch["namespace"])
            or batch["research_dir"] == "research/usa_f0e4_20261216"
            or any(f["name"] == "func_8000E4E4_F0E4" for f in fs)
            or "f0e4_caller_source_revision" in proof):
        from .research.usa_f0e4_20261216 import scope as f0e4
        f0e4.validate(root, batch, region, fs, proof)
    if sweep511.NS in (batch["id"], batch["namespace"]) or batch["research_dir"] == "research/" + sweep511.NS:
        sweep511.validate(batch, region, fs, proof, root)
    if ("file43_usa_20261214" in (batch["id"], batch["namespace"])
            or batch["research_dir"] == "research/file43_usa_20261214"):
        from .research.file43_usa_20261214 import scope as file43
        file43.validate(root, batch, region, fs, proof)
    if ("combined_held_mixed_20261213" in (batch["id"], batch["namespace"])
            or batch["research_dir"] == "research/combined_held_mixed_20261213"):
        from .research.combined_held_mixed_20261213 import scope as held_mixed
        held_mixed.validate(root, batch, region, fs, proof)
    if ("combined_held_diag_20261213" in (batch["id"], batch["namespace"])
            or batch["research_dir"] == "research/combined_held_diag_20261213"):
        from .research.combined_held_diag_20261213 import scope as held
        held.validate(root, batch, region, fs, proof)
    if "combined_dec13_20261213" in (batch["id"], batch["namespace"]) or batch["research_dir"] == "research/combined_dec13_20261213":
        from .research.combined_dec13_20261213 import scope
        scope.validate(root, batch, region, fs, proof)
    if "cloud_wave4_20261213" in (batch["id"], batch["namespace"]) or batch["research_dir"] == "research/cloud_wave4_20261213":
        from .research.cloud_wave4_20261213 import scope as wave4
        wave4.validate(root, batch, region, fs, proof)
    if "cloud_sweep_20261213" in (batch["id"], batch["namespace"]) or batch["research_dir"] == "research/cloud_sweep_20261213":
        from .research.cloud_sweep_20261213 import scope as cloud_sweep
        cloud_sweep.validate(root, batch, region, fs, proof)
    if batch["namespace"] == "aswfile3":
        from . import file_table_mixed3
        need(region == "usa", "mixed file table is USA-only")
        file_table_mixed3.validate_evidence(fs, proof.get("mixed_file_table"))
    if batch["namespace"] == "prreturn1":
        from . import return_zero_mixed1
        need(region == "usa", "mixed return_zero is USA-only")
        return_zero_mixed1.validate_evidence(fs, proof.get("mixed_return_zero"))
    if batch["namespace"] == "texload2" and region == "usa":
        from . import texture_loader_mixed1
        texture_loader_mixed1.validate_evidence(fs, proof.get("mixed_texture_loader"))
    if ("jpfile23_pak_20261212" in (batch["id"], batch["namespace"])
            or batch["research_dir"] == "research/jpfile23_pak_20261212"
            or region == "japan_0" and any(row["name"] in {
                "func_801D0E4C_6AE6CC", "func_801D0EB0_6AE730", "func_801D0F14_6AE794",
                "func_801D0FA0_6AE820", "func_801D1024_6AE8A4"} for row in fs)):
        from .research.jpfile23_pak_20261212 import scope as pak
        pak.check(root, region, fs, batch, proof,
                   named_relocation_head(load_registry(root), region, before_batch=batch["id"]))
    if ("jpfile12_three_20261212" in (batch["id"], batch["namespace"])
            or batch["research_dir"] == "research/jpfile12_three_20261212"
            or region == "japan_0" and any(row["name"] in {
                "func_8021BA50_5D6FE0", "func_8021A804_5D5D94", "func_8021A91C_5D5EAC"} for row in fs)):
        from .research.jpfile12_three_20261212 import scope as held
        held.check(root, region, fs, batch, proof,
                   named_relocation_head(load_registry(root), region, before_batch=batch["id"]))
    if ("jpfile12_pair_20261212" in (batch["id"], batch["namespace"])
            or batch["research_dir"] == "research/jpfile12_pair_20261212"
            or region == "japan_0" and any(row["name"] in {
                "func_8021A28C_5D581C", "func_8021A734_5D5CC4"} for row in fs)):
        from .research.jpfile12_pair_20261212 import scope as file12
        file12.check(root, region, fs, batch, proof,
                     named_relocation_head(load_registry(root), region, before_batch=batch["id"]))
    jp_transition = ("jp_transition_20261211" in (batch["id"], batch["namespace"])
                     or batch["research_dir"] == "research/jp_transition_20261211"
                     or region == "japan_0" and any(r["name"] in {
                         "func_80002A58_3658", "func_80002C1C_381C", "func_80003090_3C90"} for r in fs))
    if jp_transition:
        from .research.jp_transition_20261211 import scope as transitions
        transitions.check(root, region, fs, batch, proof,
                          named_relocation_head(load_registry(root), region, before_batch=batch["id"]))
    if ("usatile332_20261212" in (batch["id"], batch["namespace"])
            or batch["research_dir"] == "research/usatile332_20261212"
            or region == "usa" and any(row["name"] == "func_801CC0C4_69ECE4" for row in fs)):
        from .research.usatile332_20261212 import scope as usa_tilemap
        usa_tilemap.check(root, region, fs, batch, proof,
                          named_relocation_head(load_registry(root), region, before_batch=batch["id"]))
    if ("jptile332_20261211" in (batch["id"], batch["namespace"])
            or any(row["name"] == "func_801D17F4_6A37D4" for row in fs)):
        from .research.jptile332_20261211 import scope as tilemap
        tilemap.check(root, region, fs, batch, proof,
                      named_relocation_head(load_registry(root), region, before_batch=batch["id"]))
    jp_file25_72 = batch["namespace"] == "jpfile25_72_20261211"
    if jp_file25_72:
        from .research.jpfile25_72_20261211 import scope as file25
        file25.check(region, fs, batch, proof, named_relocation_head(load_registry(root), region, before_batch=batch["id"]))
    jp_vm224 = batch["namespace"] == "jpvm224_20261211"
    if jp_vm224:
        from .research.jpvm224_20261211 import scope as vm
        vm.check_proof(region, fs, batch, proof, named_relocation_head(load_registry(root), region, before_batch=batch["id"]))
    jp_dispatcher = batch["namespace"] == "jpdispatch192_20261210"
    if jp_dispatcher:
        from .research.jpdispatch192_20261210 import scope as dispatch
        prior = named_relocation_head(load_registry(root), region, before_batch=batch["id"])
        dispatch.check_proof(region, fs, batch, proof, prior)
    file13_dual = batch["namespace"] == "usa_file13_switch3_20261210"
    if file13_dual:
        from .research.usa_file13_switch3_20261210 import adapter
        adapter.check_proof(region, fs, batch, proof)
    from .research.file19_699b30_20261220 import adapter as file19
    from .research.file18_8412_20261220 import adapter as file18
    file18_dual = file18.claims(batch, fs, proof)
    from .research.main_twins_7032_20261222 import adapter as main_twins
    main_twins_dual = main_twins.claims(batch, fs, proof)
    if main_twins_dual:
        previous = named_relocation_head(load_registry(root), region, before_batch=batch["id"])
        main_twins.check(root, batch, region, fs, proof, previous)
    if file18_dual:
        previous = named_relocation_head(load_registry(root), region, before_batch=batch["id"])
        file18.check(root, batch, region, fs, proof, previous)
    file19_dual = file19.claims(batch, fs, proof)
    if file19_dual:
        previous = named_relocation_head(load_registry(root), region, before_batch=batch["id"])
        file19.check(root, batch, region, fs, proof, previous)
    from .research.ending16792_20261219 import adapter as ending
    ending_dual = ending.claims(batch, fs, proof)
    if ending_dual:
        previous = named_relocation_head(load_registry(root), region, before_batch=batch["id"])
        ending.check(root, batch, region, fs, proof, previous)
    cutscene_dual_reference = batch["namespace"] == "cutscene17k_dual_ref"
    if cutscene_dual_reference:
        from .research.cutscene17k_20261204 import adapter
        adapter.check_proof(region, fs, batch, proof)
    warp276 = batch["namespace"] == "warp276six_20261210"
    if warp276:
        from .research.warp276six_20261210 import adapter as warp276_adapter
        prior = named_relocation_head(load_registry(root), region, before_batch=batch["id"])
        warp276_adapter.check_proof(region, fs, batch, proof, prior, root)
    warp_dual_reference = batch["namespace"] == "warp_literal_pools_20261205"
    if warp_dual_reference:
        from .research.warp_literal_pools_20261205 import adapter
        adapter.check_proof(region, fs, batch, proof)
        prev = named_relocation_head(load_registry(root), region, before_batch=batch["id"])
        need(prev == adapter.HEADS[region], "warp named predecessor mismatch")
    if batch["namespace"] == "neighbor350":
        from .research.neighbor350_20261205 import adapter
        adapter.check_proof(region, fs, batch, proof)
    neighbor200_dual = batch["namespace"] == "neighbor200" and region == "japan_0"
    if neighbor200_dual:
        from .research.neighbor200_20261205 import jp_dual
        prev = named_relocation_head(load_registry(root), region, before_batch=batch["id"])
        jp_dual.check_registry(batch, fs, proof, prev)
    if batch["namespace"] == "neighbor200" and region == "usa":
        from .research.neighbor200_20261205 import mixed
        evidence = {x["name"]: x for x in proof["native"] if x.get("whole_owner_exact") is True}
        need(evidence.keys() == mixed.MIXED.keys(), "missing neighbor200 mixed owner proof")
        indexed = {x["name"]: x for x in fs}
        for n, item in evidence.items():
            need(item["owner"] == mixed.MIXED[n] and item["negative_sha256"] == indexed[n]["negative_sha256"]
                 and 0 <= item["negative_first_byte"] < indexed[n]["original_bytes"], "wrong neighbor200 mixed owner evidence")
    byname = {f["name"]: f for f in fs}
    if batch["namespace"] == batch["id"] == "neighbor91" and region == "usa":
        evidence = {x["name"]: x for x in proof["native"] if x.get("whole_owner_exact") is True}
        need(evidence.keys() == USA_MIXED_OWNERS.keys(), "missing neighbor91 mixed owner proof")
        for name, item in evidence.items():
            need(item["owner"] == USA_MIXED_OWNERS[name] and item["negative_sha256"] == byname[name]["negative_sha256"]
                 and 0 <= item["negative_first_byte"] < byname[name]["original_bytes"], "wrong neighbor91 mixed owner evidence")
    if batch["id"] == batch["namespace"] == "neighbor44" and region == "usa":
        from .research.neighbor5_20261205.scope import USA_MIXED_OWNERS_44
        evidence = {x["name"]: x for x in proof["native"] if x.get("whole_owner_exact") is True}
        need(evidence.keys() == USA_MIXED_OWNERS_44.keys(), "missing neighbor44 mixed owner proof")
        for name, item in evidence.items():
            need(item["owner"] == USA_MIXED_OWNERS_44[name] and item["negative_sha256"] == byname[name]["negative_sha256"]
                 and 0 <= item["negative_first_byte"] < byname[name]["original_bytes"], "wrong neighbor44 mixed owner evidence")
    if batch["id"] == batch["namespace"] == "neighbor122" and region == "usa":
        from .research.neighbor6_20261205.inline_label import require_receipt
        require_receipt(byname, proof)
    if batch["id"] == batch["namespace"] == "neighbor34" and region == "usa":
        from .research.neighbor7_20261205.inherited_label import require_inherited_receipt
        require_inherited_receipt(root, byname.values(), proof)
    if batch["id"] == batch["namespace"] == "neighbor26" and region == "usa":
        from .research.neighbor8_20261205.inherited_label import validate_published_label
        validate_published_label(root, byname.values(), proof)
    if batch["id"] == batch["namespace"] == "stock145" and region == "usa":
        from .research.stock145_20261206.inherited_label import validate_stock145_label
        validate_stock145_label(root, byname.values(), proof)
    if batch["id"] == batch["namespace"] == "warpdec8a" and region == "usa":
        from .research.warpdec8a_20261208.inherited_label import validate_inherited_label
        validate_inherited_label(root, byname.values(), proof)
    if batch["id"] == batch["namespace"] == "warpdec8b" and region == "usa":
        from .research.warpdec8b_20261208.inherited_label import validate_next_label
        validate_next_label(root, byname.values(), proof)
    if batch["namespace"] == "wave1_files11_12_20261211":
        from .research.wave1_files11_12_20261211 import scope as wave1
        wave1.validate(root, region, fs, batch, proof)
    if batch["namespace"] == "ghostentrance2_20261210":
        from .research.ghostentrance2_20261210 import inherited as ghost
        ghost.validate(root, region, fs, batch, proof)
    if batch["id"] == batch["namespace"] == "gfxcallback2_20261210":
        from .research.gfxcallback2_20261210.inherited_label import validate
        need(all(r in batch for r in ("usa", "japan_0")), "Graphics batch requires both regions")
        validate(root, fs, proof)
    if batch["id"] == batch["namespace"] == "gfxcall4_20261210":
        from .research.gfxcall4_20261210.inherited_label import validate
        need(all(r in batch for r in ("usa", "japan_0")), "Graphics batch requires both regions")
        validate(root, fs, proof)
    if batch["id"] == batch["namespace"] == "gfx6_20261210":
        from .research.gfx6_20261210.inherited_label import validate
        need(all(r in batch for r in ("usa", "japan_0")), "Graphics batch requires both regions")
        validate(root, fs, proof)
    if batch["id"] == batch["namespace"] == "file59pair_20261209":
        from .research.file59pair_20261209.inherited_label import validate
        need(region == "usa", "File 59 region")
        validate(root, fs, proof)
    if batch["id"] == batch["namespace"] == "pemo_callbacks_20261209" and region == "usa":
        from .research.pemo_callbacks_20261209.inherited_label import validate
        validate(root, fs, proof)
    if batch["id"] == batch["namespace"] == "file22dispatch_20261209":
        from .research.file22dispatch_20261209.inherited_label import validate
        need(region == "usa", "File 22 scope")
        validate(root, fs, proof)
    if batch["id"] == batch["namespace"] == "usactor1_20261209":
        from .research.usactor1_20261209.inline_label import validate_inventory
        need(region == "usa", "File 35 actor counterpart is USA-only")
        validate_inventory(root, fs, proof)
    if batch["id"] == batch["namespace"] == "usadonor4_20261208":
        from .research.usadonor4_20261208.adapter import validate_proof
        need(region == "usa", "four-donor mixed batch is USA-only")
        validate_proof(root, fs, proof)
    if batch["id"] == batch["namespace"] == "emptycallbacks16_20261208" and region == "usa":
        from .research.emptycallbacks16_20261208.inherited_label import validate_inherited_label
        validate_inherited_label(root, byname.values(), proof)
    if batch["id"] == batch["namespace"] == "usaactors30" and region == "usa":
        from .research.usaactors30_20261208.inherited_label import validate_inherited_label
        validate_inherited_label(root, byname.values(), proof)
    if batch["id"] == batch["namespace"] == "usascene10" and region == "usa":
        from .research.usascene10_20261208.inherited_label import validate_inherited_label
        validate_inherited_label(root, byname.values(), proof)
    old = len(prior_names)
    n = cfg["added"]
    new = old + n
    need(not (set(byname) & prior_names), f"{batch['id']} {region} predecessor ownership collision")
    expected = {
        "region": region,
        "requested": n,
        "stage": "completed_trial",
        "base_commit": batch["base_commit"],
        "source_manifest_sha256": cfg["manifest_sha256"],
        "compiler_sha256": native.stage.COMPILER_SHA,
        "prior_elf_sha256": prior_elf,
        "candidate_elf_sha256": cfg["elf_sha256"],
        "expanded_sha1": base_cfg["rom_sha1"],
        "expanded_bytes": 33554432,
        "retail_sha1": base_cfg["retail_sha1"],
        "function_identities": 7376,
        "semantic_relocations_before": cfg.get("relocs_before", base_cfg["relocs"]),
        "semantic_relocations_after": cfg.get("relocs_after", base_cfg["relocs"]),
        "semantic_relocation_sha256": cfg.get("relocation_sha", base_cfg["relocation_sha"]),
        "stable_globals": base_cfg["globals"],
        "observed_new_ownership": n,
        "status": "PASSED_G2_LOCAL",
        "staged": n,
    }
    for k, v in expected.items():
        need(proof.get(k) == v, f"{batch['id']} {region} proof field {k}")
    for k in ("expanded_rom_exact", "retail_exact", "function_identity_exact", "globals_exact", "ownership_exact"):
        need(proof.get(k) is True, f"{batch['id']} {region} native gate {k} failed")
    for k in ("errors", "blocked", "function_removed", "function_added", "globals_removed", "globals_added"):
        need(proof.get(k) == [], f"{batch['id']} {region} discrepancy {k}")
    if not (main_twins_dual or file18_dual or file19_dual or ending_dual or cutscene_dual_reference or warp_dual_reference or neighbor200_dual or file13_dual or jp_dispatcher or jp_vm224 or jp_file25_72 or warp276 or jp_transition):
        need(proof.get("semantic_relocations_exact") is True, f"{batch['id']} {region} native gate semantic_relocations_exact failed")
        for k in ("relocations_added", "relocations_removed"):
            need(proof.get(k) == [], f"{batch['id']} {region} discrepancy {k}")
        prev = named_relocation_head(load_registry(root), region, before_batch=batch["id"])
        fields = ordinary_relocation_fields(proof, prev)
        for k, v in fields.items():
            default = base_cfg["relocation_sha"] if k == "relocation_sha" else base_cfg["relocs"]
            need(cfg.get(k, default) == v, f"{batch['id']} {region} did not preserve its proven named predecessor {k}")
    need(proof.get("first_rom_mismatch") is None, f"{batch['id']} {region} rom mismatch")
    need(len(proof["native"]) == n and {x["name"] for x in proof["native"]} == set(byname), f"{batch['id']} {region} native records")
    for x in proof["native"]:
        f = byname[x["name"]]
        need(
            x.get("native_exact") is True
            and x.get("negative_rejected") is True
            and "error" not in x
            and (x["offset"], x["size"], x["source_sha256"], x["prior_research_outcome"])
            == (f["rom_offset"], f["original_bytes"], f["source_sha256"], f["compiler_quirk_outcome"]),
            f"{batch['id']} {region} native control {f['name']}",
        )
        if f.get("nonstandard_sdk_flags"):
            need(x.get("default_flags_rejected") is True, f"{batch['id']} {region} sdk default control {f['name']}")
        if batch["id"] == batch["namespace"] == "neighbor44" and region == "usa" and f["name"] == "func_80211870_670820":
            from .research.neighbor5_20261205 import us1952
            us1952.scope(f)
            binding = x.get("fixed_asset_bindings", {})
            need(
                binding.get("raw_named_relocations") == 199
                and binding.get("ordinary_c_relocations") == 203
                and binding.get("omitted_binding_relocations") == [201, 201]
                and binding.get("wrong_address_controls_rejected") == 2
                and binding.get("changed_source_rejected_with_original_relocations") is True
                and binding.get("assembler_exported_defs_removed") == 2
                and binding.get("restored_direct_input_declaration_bytes") == 8
                and binding.get("only_defined_global") == us1952.NAME
                and binding.get("original_text_sha256") == us1952.ORIGINAL_TEXT
                and binding.get("address_sources") == {name: hex(value) for name, value, *_ in us1952.FIXED}
                and re.fullmatch(r"[0-9a-f]{64}", binding.get("positive_stream_sha256", "")) is not None,
                f"{batch['id']} {region} missing or incorrect fixed asset proof {f['name']}",
            )
        else:
            need("fixed_asset_bindings" not in x, f"{batch['id']} {region} unexpected fixed asset proof {f['name']}")
        if sdk_flags_allowed(batch["id"], batch["namespace"], region, f, native.FLAGS):
            need(x.get("sdk_o32_abi") == {
                "before": "0x20000000", "original": "0x20001101", "after": "0x20001100",
                "header_only": True, "native_bytes_and_relocations_unchanged": True,
            }, f"{batch['id']} {region} SDK O32 ABI witness {f['name']}")
        else:
            need("sdk_o32_abi" not in x, f"{batch['id']} {region} unexpected SDK ABI witness {f['name']}")
    expected_abs = sorted(tuple(pair) for pair in cfg.get("guarded_abs", []))
    actual_abs = sorted((x["object"], x["symbol"]) for x in proof["guarded_abs_restorations"])
    need(actual_abs == expected_abs, f"{batch['id']} {region} guarded ABS mismatch: {actual_abs} != {expected_abs}")
    need(
        all(
            x["code_and_relocations_unchanged"] is True
            and x["st_info_bytes_changed"] == 1
            and x["compiler_outcome"] == "EXISTING_QUIRK_REPRODUCED"
            for x in proof["guarded_abs_restorations"]
        ),
        f"{batch['id']} {region} ABS metadata evidence",
    )
    inv = proof["strict_inventory"]
    need(
        (
            inv["identified_function_entries"],
            inv["upstream_unmarked_entries"],
            inv["newly_matching_c"],
            inv["current_unmarked_entries"],
            inv["remaining_assembly_entries"],
            inv["extra_positive_alias_entries"],
            inv["size_annotation_differences"],
            inv["function_entry_identity_sha256"],
        )
        == (7376, old, n, new, 7376 - new, 0, [], base_cfg["identity"]),
        f"{batch['id']} {region} strict inventory mismatch",
    )
    need(set(inv["upstream_unmarked_names"]) == prior_names and len(inv["upstream_unmarked_names"]) == old, f"{batch['id']} {region} prior names mismatch")
    return proof


def _project_usa_batch(batch: dict, proof: dict, report: dict, root: Path = ROOT) -> None:
    fs = batch_rows(batch, "usa", root)
    c = report["comparison"]
    c["functions"] += [
        {
            "name": f["name"],
            "size": f["original_bytes"],
            "guest_address": f"0x{f['vma']:08X}",
            "rom_offset": f"0x{f['rom_offset']:X}",
            "matched": True,
            "expected_sha256": f["code_sha256"],
            "candidate_sha256": f["code_sha256"],
        }
        for f in fs
    ]
    c["matched_functions"] += len(fs)
    c["claimed_functions"] += len(fs)
    c["matched_function_bytes"] += sum(f["original_bytes"] for f in fs)
    bdir = Path(batch["research_dir"])
    report["sources_sha256_lf"].update({str(bdir / f["source"]): f["source_sha256"] for f in fs})
    added_names = {f["name"] for f in fs}
    report["retained_assembly_functions"] = [n for n in report["retained_assembly_functions"] if n not in added_names]
    report.setdefault(KEY, {})[batch["id"]] = proof


def usa_documents(root: Path = ROOT) -> tuple[dict, dict]:
    from .verify import claimed_functions

    reg = load_registry(root)
    batches = usa_batches(root)
    out = frozen_usa("combined", root)
    inv = frozen_usa("inventory", root)
    prior_names = {x["name"] for x in claimed_functions(frozen_usa("manifest", root))} | set(inv["summary"]["upstream_unmarked_names"])
    prior_elf = reg["base_usa"]["elf_sha256"]
    total_c = reg["base_usa"]["accepted_C"]
    upstream = reg["base_usa"]["upstream_unmarked"]
    for b in batches:
        proof = read(root / b["usa"]["proof"])
        validate_native_proof(b, "usa", proof, prior_names, prior_elf, reg["base_usa"], root)
        _project_usa_batch(b, proof, out, root)
        prior_names |= {f["name"] for f in batch_rows(b, "usa", root)}
        prior_elf = b["usa"]["elf_sha256"]
        total_c += b["usa"]["added"]
    out["verifier_source_sha256_lf"] = sha((root / "verify.py").read_bytes())
    inv["candidate_elf_sha256"] = prior_elf
    inv["summary"].update(newly_matching_c=total_c, current_unmarked_entries=total_c + upstream, remaining_assembly_entries=7376 - (total_c + upstream))
    return out, inv


def audit_usa(root: Path, m: dict, p: dict, i: dict) -> dict:
    try:
        reg = load_registry(root)
        hist_vsha = reg.get("predecessor_verifier_sha")
        need(
            base_stage.audit_usa(root, frozen_usa("manifest", root), frozen_usa("combined", root), frozen_usa("inventory", root), historical_verifier_sha=hist_vsha)["status"] == "PASS",
            "historical USA3087 integrity",
        )
        predecessor(m, root)
        expected_out, expected_inv = usa_documents(root)
        need(
            p["status"] == "matched"
            and all(p[k] == expected_out[k] for k in ("comparison", "sources_sha256_lf", "retained_assembly_functions", "verifier_source_sha256_lf", KEY)),
            "canonical USA registry proof drift",
        )
        need(i == expected_inv, "canonical USA registry inventory drift")
        c, b, rem = expected_totals("usa", root)
        return {"status": "PASS", "accepted_C": c, "accepted_original_bytes": b, "remaining_assembly": rem, "errors": []}
    except (KeyError, ValueError, TypeError, FileNotFoundError) as exc:
        return {"status": "FAIL", "errors": [str(exc)]}


def run_native_batch(batch: dict, region: str, co: Path, pristine: Path, work: Path, uv: str = "uv", jobs: int = 4) -> dict:
    need(__debug__, "assertions required")
    from .run_promotion import run_single_region_trial

    from .research.file19_699b30_20261220 import adapter as file19
    from .research.file18_8412_20261220 import adapter as file18
    from .research.dec25_file32_pilot import adapter as file32_dec25
    from .research.dec25_file67_pilot import adapter as file67_dec25
    from .research.dec26_main_pair import adapter as main_pair_dec26
    if main_pair_dec26.NS in (batch["id"], batch["namespace"]):
        return main_pair_dec26.run(batch, region, co, pristine, work, uv, jobs)
    if file32_dec25.NS in (batch["id"], batch["namespace"]):
        return file32_dec25.run(batch, region, co, pristine, work, uv, jobs)
    if file67_dec25.NS in (batch["id"], batch["namespace"]):
        return file67_dec25.run(batch, region, co, pristine, work, uv, jobs)
    from .research.dec25_file72_pilot import adapter as file72_dec25
    if file72_dec25.NS in (batch["id"], batch["namespace"]):
        return file72_dec25.run(batch, region, co, pristine, work, uv, jobs)
    from .research.dec25_file43_pilot import adapter as file43_dec25
    if file43_dec25.NS in (batch["id"], batch["namespace"]):
        return file43_dec25.run(batch, region, co, pristine, work, uv, jobs)
    from .research.main_twins_7032_20261222 import adapter as main_twins
    if main_twins.NS in (batch["id"], batch["namespace"]):
        return main_twins.run(batch, region, co, pristine, work, uv, jobs)

    if file18.NS in (batch["id"], batch["namespace"]):
        return file18.run(batch, region, co, pristine, work, uv, jobs)

    if file19.NS in (batch["id"], batch["namespace"]):
        return file19.run(batch, region, co, pristine, work, uv, jobs)

    from .research.ending16792_20261219 import adapter as ending
    if ending.NS in (batch["id"], batch["namespace"]):
        return ending.run(batch, region, co, pristine, work, uv, jobs)

    from .research.dec20_wave4_20261220 import scope as dec20_wave4
    if dec20_wave4.claims(batch):
        from .research.dec20_wave4_20261220 import adapter
        return adapter.run(batch, region, co, pristine, work, uv, jobs)

    if "dec19_regional39_20261219" in (batch["id"], batch["namespace"]):
        from .research.dec19_regional39_20261219 import adapter
        return adapter.run(batch, region, co, pristine, work, uv, jobs)

    bdir = ROOT / batch["research_dir"]
    manifest = bdir / f"{region}-candidates.json"
    from .research.jpwhole18_20261212 import adapter as jp18
    if jp18.reserve(batch["id"], batch["namespace"], manifest, region):
        need(batch["id"] == batch["namespace"] == jp18.s.NS
             and batch["research_dir"] == jp18.s.DIRECTORY and "usa" not in batch,
             "JP18: wrong registry dispatch")
    proof = run_single_region_trial(
        region=region,
        checkout=co,
        pristine=pristine,
        manifest_path=manifest,
        work=work,
        namespace=batch["namespace"],
        base_commit=batch["base_commit"],
        expected_prior_elf=batch[region]["prior_elf_sha256"],
        uv=uv,
        jobs=jobs,
    )
    return proof


def apply(co: Path, base: Path, work: Path, uv: str, jobs: int, m: dict, report: dict, rom: bytes) -> None:
    predecessor(m, rom=rom)
    c = report["comparison"]
    need(c["full_rom_match"] and (c["matched_functions"], c["matched_function_bytes"]) == (3087, 212412), "fresh USA3087 predecessor report")
    reg = load_registry(ROOT)
    prior_names = {x["name"] for x in predecessor(m)} | set(frozen_usa("inventory")["summary"]["upstream_unmarked_names"])
    prior_elf = reg["base_usa"]["elf_sha256"]
    for b in usa_batches(ROOT):
        proof = run_native_batch(b, "usa", co, base, Path(work) / f"registry_{b['id']}", uv, jobs)
        validate_native_proof(b, "usa", proof, prior_names, prior_elf, reg["base_usa"], ROOT)
        _project_usa_batch(b, proof, report, ROOT)
        prior_names |= {f["name"] for f in batch_rows(b, "usa", ROOT)}
        prior_elf = b["usa"]["elf_sha256"]


def jp_head(root: Path = ROOT) -> dict:
    batches = jp_batches(root)
    c, b, rem = expected_totals("japan_0", root)
    return {
        "format": FORMAT,
        "status": "PASSED_G2_LOCAL",
        "base_original_C": 3019,
        "new_original_C": c - 3019,
        "accepted_original_C": c,
        "accepted_original_bytes": b,
        "asm_remaining": rem,
        "full_original_elf_identities": 7376,
        "registry": "decomp/" + REGISTRY_PATH.as_posix(),
        "batches": [x["id"] for x in batches],
    }


def master_predecessor(m: dict, root: Path = ROOT) -> dict:
    reg = load_registry(root)
    path = root / "results/japan_0_3019_before_registry.json"
    need(sha(path.read_bytes()) == reg["frozen_jp_before_registry_sha256"], "JP frozen predecessor fingerprint")
    old = read(path)
    need(m.get(JP_KEY) == jp_head(root) and {k: v for k, v in m.items() if k != JP_KEY} == old, "JP3019 frozen predecessor mismatch")
    return old


def validate_jp(root: Path = ROOT) -> dict:
    reg = load_registry(root)
    need(base_stage.validate_jp(root)["accepted_C"] == 3019, "historical JP3019 integrity")
    batches = jp_batches(root)
    if not batches:
        return {"status": "PASS", "accepted_C": 3019, "accepted_original_bytes": 202176, "remaining_assembly": 4357, "registered_batches": 0}
    master_predecessor(read(root / "regions/japan_0.json"), root)
    base_inv = read(root / "results" / base_stage.JP_INV)
    prior_names = set(base_inv["previous_C_names"]) | set(base_inv["new_C_names"])
    prior_elf = reg["base_japan_0"]["elf_sha256"]
    for b in batches:
        proof = read(root / b["japan_0"]["proof"])
        validate_native_proof(b, "japan_0", proof, prior_names, prior_elf, reg["base_japan_0"], root)
        prior_names |= {f["name"] for f in batch_rows(b, "japan_0", root)}
        prior_elf = b["japan_0"]["elf_sha256"]
    c, b_bytes, rem = expected_totals("japan_0", root)
    return {"status": "PASS", "accepted_C": c, "accepted_original_bytes": b_bytes, "remaining_assembly": rem, "registered_batches": len(batches)}


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--root", type=Path, default=ROOT)
    args = parser.parse_args()
    print(json.dumps(validate_jp(args.root), indent=2))
