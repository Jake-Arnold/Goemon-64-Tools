"""Source-only admission for JP18. No registration, compiler invocation or trial."""
from __future__ import annotations

from collections import defaultdict
import hashlib
import json
from pathlib import Path

NS = "jpwhole18_20261212"
REGION = "japan_0"
DIRECTORY = "research/" + NS
BASE = "e3d6d10c60bde4aa264f71c410b81279bae8aef0"
MANIFEST = "8aa7d635e3fbf8c6c243b55eb807347e946f2b17c7e932361ef818479ce72d16"
PROPOSAL = "dbc49c424f4ddc8b13e92928a72fc6f58a6a875c95900cdc484350ea83361e81"
OWNERS = "d1781a078478b95eb7d674b57cf020e85097b2690b13d1c938afe6e1f046d9dc"
REGISTRY = "3c3573935d7c6bfc0c46974e7ec1ba015df7184320e2ae9382120cd916ff24dd"
REGION_DOC = "d2600673929271290d30f8ce6ef4de757aab766c9cfbc8bc3faee0509890392b"
LEDGER = "c6db7d20397d73288d559e10fd9ce68058c7e118f8b3fa6009f016aa834102d4"
HEAD = dict(elf_sha256="476e6dba02ec326374c08114385a206ba4eccaf876e6ec41183a0593de257c69",
            count=80636, sha="7215348e396453937a2266a7becc4d9f63153eb0db0ae69a9d471249f5219766")
USA = dict(elf_sha256="9c21bd03ad82737066aea3e7563d08b27786622b2e5460364a2dcafe5931ad8c",
           count=82106, sha="878ef1dfc0e3813daaa74086244ba6b5a9bff1c23fcfb147a19b059daa85bd78")
PINNED = (
    ("func_8000D150_DD50", 224), ("func_800157B4_163B4", 364),
    ("func_80015920_16520", 364), ("func_80015F88_16B88", 136),
    ("func_80016010_16C10", 204), ("func_800160DC_16CDC", 120),
    ("func_8003B96C_3C56C", 108), ("func_801D3020_665570", 204),
    ("func_801D313C_66568C", 176), ("func_801D323C_66578C", 176),
    ("func_801D32F8_665848", 204), ("func_80217220_680910", 188),
    ("func_08006048_6CA208", 228), ("func_080001CC_6E3B3C", 224),
    ("func_080002AC_6E3C1C", 224), ("func_0800038C_6E3CFC", 224),
    ("func_080019BC_72190C", 136), ("func_08001A98_7219E8", 136),
)
NAMES = frozenset(name for name, _ in PINNED)
SPANS = tuple((int(name.rsplit("_", 1)[1], 16), size) for name, size in PINNED)


def need(ok, detail):
    if not ok:
        raise ValueError("JP18: " + detail)


def pin(path, digest):
    need(path.resolve() == path and path.is_file() and path.stat().st_nlink == 1, "bad file " + path.name)
    data = path.read_bytes()
    need(hashlib.sha256(data).hexdigest() == digest, "drift " + path.name)
    return data


def identified(batch_id, namespace, path):
    return NS in (batch_id, namespace) or any(
        p.name == NS or p.parent.name == NS for p in (path, path.resolve())
    )


def overlaps(rows, region):
    if not isinstance(rows, list):
        return False
    for row in rows:
        if not isinstance(row, dict):
            continue
        if row.get("name") in NAMES:
            return True
        if region == REGION or row.get("region") == REGION:
            start, size = row.get("rom_offset"), row.get("original_bytes")
            if type(start) is int and type(size) is int and size > 0:
                if any(start < offset + length and offset < start + size for offset, length in SPANS):
                    return True
    return False


def proposed(root):
    """Check all rows, inputs, named sites and coverage before opening any native checkout."""
    from decomp import batch_registry as reg

    need(__debug__, "Python assertions required")
    base = root / DIRECTORY
    need(base.resolve() == base and base.is_dir(), "research path")
    other = base / "usa-candidates.json"
    need(not other.exists() and not other.is_symlink(), "Japan only")
    candidate = json.loads(pin(base / "proposal.json", PROPOSAL))
    owners = json.loads(pin(base / "owner-pins.json", OWNERS))
    rows = json.loads(pin(base / "japan_0-candidates.json", MANIFEST))
    need(set(candidate) == {"id", "namespace", "base_commit", "research_dir", REGION}
         and candidate["id"] == candidate["namespace"] == NS
         and candidate["research_dir"] == DIRECTORY and candidate["base_commit"] == BASE
         and candidate[REGION]["prior_elf_sha256"] == HEAD["elf_sha256"], "proposal identity")
    need(tuple((r["name"], r["original_bytes"]) for r in rows) == PINNED, "identity order")
    need(sum(size for _, size in PINNED) == 3640 and len(NAMES) == 18, "expected scope")
    need(candidate[REGION]["sdk_flags"] == {"func_8003B96C_3C56C": reg.native.FLAGS + ["-g3"]},
         "debug scope")
    groups = defaultdict(list)
    files = set()
    sites = 0
    for row, (rom, size) in zip(rows, SPANS):
        n = row["name"]
        need(row["rom_offset"] == rom and row["region"] == REGION, "wrong region or span " + n)
        rel = row["named_text_relocs"]
        need(len(rel) == row["relocation_count"] and all(
            0 <= a < size and not a % 4 and k in (4, 5, 6) and symbol in row["stock_symbol_values"]
            for a, k, symbol in rel), "relocations " + n)
        sites += len(rel)
        owner, off, extent = row["active_owner_hint"]
        groups[owner].append((off, size, extent, rom - off))
        for key, leaf in (("source", "candidate.c"), ("negative_source", "negative.c")):
            path = base / "sources" / REGION / n / leaf
            need(path == base / row[key], "source path " + n)
            pin(path, row["source_sha256" if key == "source" else "negative_sha256"])
            files.add(path)
    for p in (base / "sources").rglob("*"):
        need(not p.is_symlink() and (p.is_dir() or p in files), "unexpected source")
    need(rows == reg.batch_rows(candidate, REGION, root), "ordinary manifest checks")
    need(sites == 182 and len(files) == 36 and len(owners) == 13 and set(groups) == set(owners), "cohort")
    for group in groups.values():
        cursor = 0
        for offset, length, extent, origin in sorted(group):
            need(cursor == offset and (extent, origin) == group[0][2:], "non-contiguous owner")
            cursor += length
        need(cursor == group[0][2], "partial owner")
    return candidate, rows


def predecessor(root):
    """Read-only pre-registration check against the unmodified #385 registry."""
    from decomp import batch_registry as reg
    from decomp.research.jpfile23_pak_20261212 import scope as pak

    batches = reg.load_registry(root)
    positions = [i for i, row in enumerate(batches["batches"]) if row["id"] == NS]
    # Once a later promotion appends findings, require BOTH the original
    # JP18 ledger and the complete ledger hash in the latest native receipt.
    if positions and positions[0] + 1 < len(batches["batches"]):
        successor = batches["batches"][-1]
        ledgers = {reg.read(root / successor[r]["proof"])["ledger_sha256"]
                   for r in ("usa", REGION) if r in successor}
        need(len(ledgers) == 1, "successor ledger disagreement")
        ledger = pin(root / "COMPILER_QUIRKS.md", ledgers.pop())
        need(hashlib.sha256(ledger[:127748]).hexdigest() == LEDGER, "JP18 ledger prefix drift")
    else:
        pin(root / "COMPILER_QUIRKS.md", LEDGER)
    pin(root / pak.t.PROOF, "4e8fa614b5b403797a46faded13f3cba0cbf9ec82092b72cf8cff338977a8e3e")
    if positions:
        exact = dict(batches, batches=batches["batches"][:positions[0]])
        need(hashlib.sha256((json.dumps(exact, indent=2) + "\n").encode()).hexdigest() == REGISTRY,
             "historical registry prefix drift")
        # Current receipts are still checked; the earlier Japan document is
        # reconstructed only to authenticate the predecessor of this batch.
        old = reg.read(root / "regions/japan_0.json")
        need(old.get(reg.JP_KEY) == reg.jp_head(root), "current Japan summary drift")
        history = [row for row in exact["batches"] if REGION in row]
        old[reg.JP_KEY].update(new_original_C=1915, accepted_original_C=4934,
                               accepted_original_bytes=544728, asm_remaining=2442,
                               batches=[row["id"] for row in history])
        need(hashlib.sha256((json.dumps(old, indent=2) + "\n").encode()).hexdigest() == REGION_DOC,
             "historical region summary drift")
        reg.proven_named_relocation_head(REGION, root)
        reg.proven_named_relocation_head("usa", root)
        batches = exact
    else:
        pin(root / "batches/registry.json", REGISTRY)
        pin(root / "regions/japan_0.json", REGION_DOC)
        need(reg.proven_named_relocation_head(REGION, root) == HEAD
             and reg.proven_named_relocation_head("usa", root) == USA, "regional proof")
        need(reg.expected_totals(REGION, root) == (4934, 544728, 2442)
             and reg.expected_totals("usa", root) == (4920, 541008, 2443), "regional totals")
    need(reg.named_relocation_head(batches, REGION) == HEAD
         and reg.named_relocation_head(batches, "usa") == USA, "named predecessor")
    before = reg.read(root / "results" / reg.base_stage.JP_INV)
    names = set(before["previous_C_names"]) | set(before["new_C_names"])
    jp = [row for row in batches["batches"] if REGION in row]
    need(jp[-1] == pak.entry(), "wrong predecessor")
    for prior in jp:
        rows = reg.batch_rows(prior, REGION, root)
        need(not overlaps(rows, REGION), "already registered span or identity")
        names.update(r["name"] for r in rows)
    need(len(names) == 4934 and not names & NAMES, "already accepted")
    return HEAD.copy()
