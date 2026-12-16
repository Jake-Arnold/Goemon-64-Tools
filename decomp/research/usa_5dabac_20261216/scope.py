"""Additive ABI and matched-source witness for this exact USA function."""

import json
from pathlib import Path

from decomp import batch_registry as reg
from decomp.paired_replay import file_pin, require, sha

NS = "usa_5dabac_20261216"
DIRECTORY = "research/" + NS
HERE = Path(__file__).resolve().parent
NAME = "func_8021F6DC_5DABAC"
DONOR = "func_8022444C_5DF9DC"
BASE = "88f1e11416287fc563242ff89c267e342cf2e0ab"
PINS_SHA = "e860e65964178d728decc85d70f1885884141b17a8ea6d95e1abe49c1c7d469d"
SITES = (0x8021F61C, 0x8021F684, 0x8021FD60)
SUBSTITUTIONS = {
    "func_8021F5B0_5DAA80": (
        (f"s32 {NAME}(u16, s32 *, s32, f32 *);",f"void {NAME}(u16, const void *, const void *, void *);"),
        ("arg2, arg3, &xyz[0]", "arg2, (const void *)(u32)arg3, &xyz"),
        ("(s32 *)&init, arg3, &normal[0]", "&init, (const void *)(u32)arg3, &normal"),
    ),
    "func_8021FCA4_5DB174": (
        (f"extern void {NAME}(u16, Vec *, Vec *, Vec *);",
         f"extern void {NAME}(u16, const void *, const void *, void *);"),
    ),
}


def has_claim(batch, fs, proof):
    return (NS in (batch["id"], batch["namespace"]) or batch["research_dir"] == DIRECTORY
            or any(x["name"] == NAME for x in fs) or "usa_5dabac_caller_revisions" in proof)


def change_signature(text, name):
    for old, new in SUBSTITUTIONS[name]:
        require(text.count(old) == 1, "caller source shape changed")
        text = text.replace(old, new)
    return text


def caller_revisions(root, folder, pins):
    receipt = folder / "caller-revisions.json"
    file_pin(receipt, pins["caller_pins_sha256"])
    recorded = reg.read(receipt)
    require([r["name"] for r in recorded] == list(SUBSTITUTIONS), "wrong pair of USA C callers")
    site_list = []
    for row in recorded:
        n = row["name"]
        bdir = root / "research" / row["historical_batch"]
        manifest = bdir / "usa-candidates.json"
        file_pin(manifest, row["historical_manifest_sha256"])
        old_row, = (x for x in reg.read(manifest) if x["name"] == n)
        historical, = (x for x in reg.read(root / row["historical_proof"])["native"] if x["name"] == n)
        require(old_row["source_sha256"] == row["sha256_prior"] == historical["source_sha256"]
                and old_row["negative_sha256"] == row["historical_negative_sha256"] == historical["negative_sha256"]
                and old_row["original_bytes"] == row["preserved_code_count"] == historical["size"]
                and old_row["rom_offset"] == row["historical_rom_offset"] == historical["offset"]
                and old_row["named_text_relocs"] == row["named_text_relocs"]
                and historical["raw_object_sha256"] == row["historical_raw_sha256"]
                and historical["trimmed_object_sha256"] == row["trimmed_sha256"]
                and historical["negative_first_byte"] == row["control_first_changed_byte"],
                "historical caller provenance changed")
        for o, k, h, nh in (
            ("source", "source_kit", "sha256_prior", "sha256_revised"),
            ("negative_source", "negative_kit", "historical_negative_sha256", "revised_negative_sha256"),
        ):
            old, new = bdir / old_row[o], folder / row[k]
            file_pin(old, row[h])
            file_pin(new, row[nh])
            require(change_signature(old.read_text(), n) == new.read_text(), "unreviewed caller source revision")
        require(row["source"] == f"src/{row['historical_batch']}/{n}.c"
                and row["historical_source_replay_unchanged"] is True, "changed installed source scope")
        site_list.extend(old_row["vma"] + o for o,k,nm in row["named_text_relocs"] if k == 4 and nm == NAME)
    require(sorted(site_list) == list(SITES), "not all three original direct calls")
    return recorded


def validate(root, batch, region, fs, proof):
    """No exceptions to the ordinary registry gates; validate the additive inputs."""
    root = root.resolve()
    folder = root / DIRECTORY
    file_pin(folder / "pins.json", PINS_SHA)
    pins = reg.read(folder / "pins.json")
    require(
        __debug__ and region == "usa" and "japan_0" not in batch
        and (batch["id"], batch["namespace"], batch["research_dir"], batch["base_commit"]) == (NS,NS,DIRECTORY,BASE)
        and pins["base"] == BASE, "5DABAC USA/base scope changed"
    )
    require(len(fs) == 1 and fs[0]["name"] == NAME and fs[0]["counterpart"] == DONOR
            and (fs[0]["rom_offset"], fs[0]["original_bytes"], fs[0]["vma"], fs[0]["relocation_count"])
            == (0x5DABAC,1128,0x8021F6DC,31), "wrong scoped 5DABAC claim")
    file_pin(folder / "usa-candidates.json", pins["source_manifest_sha256"])
    file_pin(folder / "evidence/full-rom-pair-receipt.json", pins["full_receipt_sha256"])
    observed = reg.read(folder / "evidence/full-rom-pair-receipt.json")
    c = batch["usa"]
    require(c.get("added") == 1 and c.get("bytes") == 1128 and c.get("guarded_abs") == []
            and c["manifest_sha256"] == pins["source_manifest_sha256"]
            and c["prior_elf_sha256"] == pins["prior_elf"]
            and c["elf_sha256"] == pins["proposed_elf"] == observed["candidate_elf_sha256"],
            "wrong installed 5DABAC boundaries or ELF")
    require(observed["ordinary_parent"]["objects_sha256"] == pins["parent_objects_sha256"]
            and proof["parent_objects_sha256"] == pins["parent_objects_sha256"]
            and proof["successor"] == pins["successor"] == observed["successor"]
            and observed["typed_relocation_sha256"] == proof["typed_relocation_sha256"] == pins["typed_relocation_sha256"]
            and proof["paired_native_observation_sha256"] == pins["full_receipt_sha256"],
            "wrong two-build object or relocation witness")
    rows = caller_revisions(root, folder, pins)
    require(rows == proof["usa_5dabac_caller_revisions"]
            and len(proof["known_metadata_restorations"]) == 12
            and proof["guarded_abs_restorations"] == []
            and observed["unused_sqrtf_after_link"] is False
            and observed["changed_c_control"] == {"first_rom_offset":0x5DAC33,"mismatching_words":1},
            "wrong changed-source/native-source witness")
    payload = (json.dumps(proof,sort_keys=True,indent=2)+"\n").encode()
    require(sha(payload) == c["proof_sha256"] == pins["proposed_complete_proof_sha256"], "unreviewed exact native proof")
