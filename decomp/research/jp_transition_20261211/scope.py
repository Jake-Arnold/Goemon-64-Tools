"""A single audited dual-reference edge. No generic allowance for D_* symbols."""
from __future__ import annotations

import hashlib
import json
from pathlib import Path

NS = "jp_transition_20261211"
REGION = "japan_0"
BASE = "1a3d62b0657c1cf0f72b208108d6470908f22138"
MANIFEST = "6fff6606a22786b015880a58e563f10d095681c08a2f18138526db897f0b4a7c"
LOCK = "dd6ff3cf42b094df83dbb6f37a423c089bf7e010f6848585acef6f2355dbb827"
PROOF = f"results/japan_0_{NS}_g2_20261211.json"
PREVIOUS_PATH = "results/japan_0_jptile332_20261211_g2_20261211.json"
PREVIOUS_PROOF = "000556b1310da39c34ed11634ee00768ee19087ef16e0d1dfb43c19b99a85660"
LEDGER = "56228693ee56355b3b7e349562f899ac80b455b12639b5c06830591cbecc6441"
PRIOR = "f2bde957eb47b136be2b7ec5dda594d51406cee45b8398d81e607c5c81f0578b"
OLD_PLAN = "15cb9796dff6762312f733937102155f878ff84a5b047b81af1b4b332d59a9b3"
CANDIDATE = "659a3ded335defb8fa50081d4d74b3d65ac6a6381839dd530f1c098df14dae2e"
PLAN = "8b1e41eba81341cdb4b1b6cbf767f55a3ad44ed93800f4ad360c2f69185ac6ca"
EXPANDED = "cd09a12277060259a9e83ae9ba5a52b80d08722ed89c0e5419c8932e74500271"
RETAIL = "a1d288fa352ef185e0499a63b64dfc937c460da15a10456f180ee71298277413"
RAW_BEFORE = "9a3a40b776cfce75c3b76ae66e9695def608377e4e4bf0ab29ef5fe4d2e2d8cd"
RAW_AFTER = "454bf42f1a38925d1bf11bdbb0d8daf351f43d68832b7fbc58ea1e6344f74b8d"
GRAPH_BEFORE = "a91628d7f7f11fa50512a33b2ad6c3c55e618e15431476b8b7392fef07e59d2a"
GRAPH_AFTER = "7215348e396453937a2266a7becc4d9f63153eb0db0ae69a9d471249f5219766"
RAW_REMOVED = "a359d7ef713f374ea91244fc7325c15fbb75be7dee8cd82021ceb67628521c2c"
NAMED_REMOVED = "8c9794e9a56cec2e898283d7b90f4cf2fc5b8a4b76510b7b1af4b79648fcf7ff"
INVENTORY = "e42631900c22d1577474fdac6bc2c6022c7452b1149ceaaf4429813430c304f9"
HEAD = dict(elf_sha256=PRIOR, count=80676, sha=GRAPH_BEFORE)
DIRECTORY = Path("build/japan_0") / NS
SOURCE_DIR = Path("src") / NS
SIBLING = "func_80002EF4_3AF4"
OWNERS = {"000": ("func_80002A58_3658", "func_80002C1C_381C"),
          "tail": (SIBLING, "func_80003090_3C90")}
NAMES = tuple(n for names in OWNERS.values() for n in names if n != SIBLING)
FIELDS = {"D_3ADD5": ("stepw_end", 1), "D_3ADD6": ("unk_3add6", 1),
          "D_3ADF2": ("intended_room_id", 2), "D_3ADF4": ("intended_room_group_index", 2)}
GUARDS = {"func_801D0B90": ("FUNC", 0x12, 160, {
              "3658": [(0x50, 5), (0x54, 6)], "3C90": [(0x4C, 5), (0x50, 6)]}),
          "D_801D228C": ("OBJECT", 0x11, 192, {
              "3658": [(0xA8, 5), (0xB4, 6)],
              "3C90": [(0xA4, 5), (0xB0, 6), (0x12C, 5), (0x138, 6), (0x168, 5), (0x174, 6)]})}


def require(ok, message):
    if not ok:
        raise ValueError(f"JP transition: {message}")


def sha(path, algorithm="sha256"):
    with path.open("rb") as f:
        return hashlib.file_digest(f, algorithm).hexdigest()


def canonical(value):
    return json.dumps(value, sort_keys=True, separators=(",", ":"), allow_nan=False)


def equal(left, right, what):
    require(canonical(left) == canonical(right), what)


def short(name):
    return name.rsplit("_", 1)[1]


def owner(key):
    return "build/japan_0/asm/japan_0/wave194_051_" + key + ".s.o"


def guards():
    return [dict(object=tag + ".candidate.o", symbol=sym, offset=offset, before=typ, after=0x10,
                 sites=sites[tag], code_and_relocations_unchanged=True, st_info_bytes_changed=1,
                 compiler_outcome="EXISTING_QUIRK_REPRODUCED")
            for tag in ("3658", "3C90") for sym, (_, typ, offset, sites) in sorted(GUARDS.items())]


def entry():
    cfg = dict(added=3, bytes=1176, manifest_sha256=MANIFEST, prior_elf_sha256=PRIOR,
               elf_sha256=CANDIDATE, guarded_abs=[[r["object"], r["symbol"]] for r in guards()],
               proof=PROOF, sdk_flags={}, relocs_before=80676, relocs_after=80636,
               relocation_sha=GRAPH_AFTER)
    return dict(id=NS, namespace=NS, base_commit=BASE, research_dir="research/" + NS, japan_0=cfg)


def check_rows(root, rows):
    folder = root / "research" / NS
    manifest, lock = folder / "japan_0-candidates.json", folder / "expected.json"
    require(sha(manifest) == MANIFEST and sha(lock) == LOCK, "input drift")
    require(not (folder / "usa-candidates.json").exists(), "Japan only")
    equal(rows, json.loads(manifest.read_bytes()), "wrong rows")
    expected = json.loads(lock.read_bytes())
    for rel, digest in expected["inputs"].items():
        path = folder / rel
        require(path.resolve() == path.absolute() and sha(path) == digest, "changed " + rel)
    require(tuple(row["name"] for row in rows) == NAMES, "wrong identities")
    for row in rows:
        name = row["name"]
        src = folder / "sources" / REGION / name
        require(row["ledger_sha256"] == LEDGER and row["pristine_owner"] == "main_2BE0.c" and
                row["owner"] == ("wave194_051_tail.s" if name == NAMES[2] else "wave194_051_000.s"),
                "wrong provenance")
        for key, key_sha, file in (("source", "source_sha256", "candidate.c"),
                                   ("negative_source", "negative_sha256", "negative.c")):
            path = folder / row[key]
            require(path.resolve() == (src / file).absolute() and sha(path) == row[key_sha], "source")
        for f, digest in row["headers_sha256"].items():
            require((src / f).resolve() == (src / f).absolute() and sha(src / f) == digest, "header")
        source = (src / "candidate.c").read_bytes()
        a, b = ((b"= 0x231;", b"= 0x230;") if name == NAMES[1] else (b"_27A0(15,", b"_27A0(14,"))
        require(source.count(a) == 1 and source.replace(a, b) == (src / "negative.c").read_bytes(),
                "not the single reviewed literal change")
    return expected


def check_losses(rows, losses, expected):
    # Bind each wire identity, not just a count, symbol set or difference of addresses.
    equal(losses, expected["fields"], "field graph loss")
    sites = [[short(row["name"]), *site] for row in rows for site in row["field_relocations"]]
    equal([item[:4] for item in losses], sites, "field provenance")
    offsets = {short(row["name"]): row["vma"] for row in rows}
    require(len({offsets[t] + i for t, i, *_ in losses}) == len(losses) == 40, "field multiplicity")
    for tag, i, kind, sym, _, _, named in losses:
        require(sym in FIELDS and kind in (5, 6), "unexpected alias")
        rec = [".rel.main", offsets[tag] + i, "R_MIPS_HI16" if kind == 5 else "R_MIPS_LO16",
               int(sym[2:], 16), sym]
        require(hashlib.sha256((canonical(rec) + "\n").encode()).hexdigest() == named, "named site")


def native_record(row):
    return dict(name=row["name"], offset=row["rom_offset"], size=row["original_bytes"],
                native_exact=True, negative_rejected=True, negative_first_byte=row["negative_first_byte"],
                source_sha256=row["source_sha256"], negative_sha256=row["negative_sha256"],
                flags=row["flags"], prior_research_outcome=row["compiler_quirk_outcome"],
                matched_words=row["original_bytes"] // 4, raw_fixups=row["relocation_count"])


def check(root, region, rows, batch, proof, head):
    require(region == REGION and sha(root / PREVIOUS_PATH) == PREVIOUS_PROOF, "predecessor drift")
    equal(head, HEAD, "wrong named predecessor")
    equal(batch, entry(), "wrong batch")
    pins = check_rows(root, rows)
    check_losses(rows, proof.get("relocations_removed"), pins)
    equal(proof.get("guarded_abs_restorations"), guards(), "metadata")
    equal(proof.get("native"), [native_record(r) for r in rows], "per-function proof")
    require(proof.get("semantic_relocations_exact") is False and
            proof.get("semantic_relocations_dual_reference_exact") is True and
            proof.get("relocations_added") == [], "not the scoped dual-reference proof")
    encoded = (json.dumps(proof["strict_inventory"], sort_keys=True, indent=2) + "\n").encode()
    require(hashlib.sha256(encoded).hexdigest() == INVENTORY, "strict inventory")
    expected = dict(link_triplets=pins["links"], whole_references=pins["owners"],
                    object_hashes=pins["objects"], native_hashes=pins["compiler"],
                    guarded_hashes=pins["guards"], lifetime_controls=pins["controls"],
                    field_offsets_widths=[241109, 1, 241110, 1, 241138, 2, 241140, 2],
                    expanded_sha256=EXPANDED, retail_sha256=RETAIL,
                    raw_before=RAW_BEFORE, raw_after=RAW_AFTER, raw_removed=RAW_REMOVED,
                    named_before=GRAPH_BEFORE, named_after=GRAPH_AFTER, named_removed=NAMED_REMOVED,
                    programs=1118, allocated=1125, markers=[name + ".NON_MATCHING" for name in NAMES],
                    sibling=SIBLING, sibling_relocations=44, jump_labels=5, unchanged_inputs=7538,
                    installed_plan=PLAN, installed_elf=CANDIDATE, instruction_edits=0,
                    owners=[owner(k) for k in OWNERS], unguarded_rejected=True,
                    control_bytes=[r["rom_offset"]+r["negative_first_byte"] for r in rows],
                    control_retail_sha256={
                        "negative-3658": "91f8f5a7c223b3481fb350bfbc83767d889e75d9acc42081dd081b6b19c33e96",
                        "negative-381C": "7fe7427b3ff364184cff6407ea82b216f83770b7e549b12d9daa823a7fc62a89",
                        "negative-3C90": "30620afe394c96a2c4a1e69e27eee4e453f4a68d58e8a8e224d0d7a0910ccfd1"},
                    original_and_numeric_both_roms_exact=True, field_counts=[16, 8, 16])
    equal(proof.get("transitions"), expected, "unexpected native graph, owner or controls")
