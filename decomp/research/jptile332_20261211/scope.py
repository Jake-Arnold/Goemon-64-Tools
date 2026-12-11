"""Japan-0 File 22 only. Tighten the ordinary registry gates; no relocation exceptions."""
from __future__ import annotations

import hashlib
import json
from pathlib import Path

NS = "jptile332_20261211"
REGION = "japan_0"
BASE = "6a8df63084933e14b4c6df284098a382bb28cfa2"
NAME = "func_801D17F4_6A37D4"
SIBLING = "func_801D16C8_6A36A8"
OWNER = "promo367_006_tail.s"
CURSOR = "D_801DC74C_6AE72C"
OFFSET, VMA, SIZE = 0x6A37D4, 0x801D17F4, 1808
PRIOR = "1b6ccaa1be7aa52f27c08821190601f01e33fed8fa0af8bd11ab277917424008"
OLD_PLAN = "337500c5dbe516d13658135ab86e952037dabb17b3332068ad8d1a0f136d3f98"
PLAN = "15cb9796dff6762312f733937102155f878ff84a5b047b81af1b4b332d59a9b3"
MANIFEST = "983864df5e6579400f63f22aeb4617f46d66b12b8012e72436bfbbb7d63e49e8"
SOURCE = "29873e6a83af7aa215c6aa8653ad0c9b90d363c2074a953fcea0c6aa0ec72987"
MUTANT = "c5b7b721215699e113a8b1d1364e54437a0447ae5e850866f4ca039cba5ab4e5"
PREVIOUS_PROOF = "882f7871d9f599fafe893b3948fc5554a1fa1578f698fdafa5e5030ca3d0c498"
PREVIOUS_PATH = "results/japan_0_jpfile25_72_20261211_g2_20261211.json"
OWNER_OBJ = "95b6b16c55aad244021bba82f2313cd6308653909af94d06b8c382265033e145"
ASSEMBLY = "982ada55b007c383ed4766fda5d3c1fe0866483cf108dd14d905573c9659eccc"
EXPANDED = "cd09a12277060259a9e83ae9ba5a52b80d08722ed89c0e5419c8932e74500271"
RETAIL = "a1d288fa352ef185e0499a63b64dfc937c460da15a10456f180ee71298277413"
ELVES = {
    "candidate": "f2bde957eb47b136be2b7ec5dda594d51406cee45b8398d81e607c5c81f0578b",
    "reference": "0d1a390d7cb2ddddd9abec1072037aa542ff4598b8bee98063d0091eb6d9a583",
    "negative": "bed6b268428d0789c32b2334f7fd22128cd51f6da726dda163acd26d549ed1f6",
}
NATIVE = {
    "candidate": "91559c7a0c1f78e8987c59dc719946f8c91a314b13401f4bb34694debfb41cac",
    "negative": "c6564f538e3cb043a41a4a3f0417e5713abb43d0a0f9053d50148724bf0e7227",
}
OBJECTS = {
    "prefix": "ae72bfc6678b2b1b0490d4352769e6824d481b85f9377a89562281efb418e9c7",
    "reference": "6b938ec90ae00d440e3cff8bc7f97b2c5cbd547da9f2ff88edc2c7ce1a8b1b8f",
    "candidate": "0d31c736c6ca019d1506ae17e04fcad9b821da55f8853cf79a8f195bac7427a4",
    "negative": "aa316d64689e9c640316b3c6a884a42818646b4a761b9ded9518ed7ae53fe768",
}
RAW = "9a3a40b776cfce75c3b76ae66e9695def608377e4e4bf0ab29ef5fe4d2e2d8cd"
GRAPH = "a91628d7f7f11fa50512a33b2ad6c3c55e618e15431476b8b7392fef07e59d2a"
HEAD = dict(elf_sha256=PRIOR, count=80676, sha=GRAPH)
PROOF = "results/japan_0_" + NS + "_g2_20261211.json"
FIXUPS = [[64, 5, CURSOR], [76, 6, CURSOR]]
DIRECTORY = Path("build/japan_0") / NS
TEXT = "build/japan_0/asm/japan_0/" + OWNER + ".o"
LEDGER = "f827cdfc3b6f63d504e27f455500030e3766006e9e39c50600243d2e6012980a"


def require(ok, message):
    if not ok:
        raise ValueError("JP tilemap: " + message)


def sha(path, algorithm="sha256"):
    with path.open("rb") as f:
        return hashlib.file_digest(f, algorithm).hexdigest()


def validate_source(data, negative):
    old, new = b"if (xl >= 320)", b"if (xl >= 288)"
    require(data.count(old) == 1 and data.replace(old, new) == negative,
            "wrong clipping control")
    require(hashlib.sha256(data).hexdigest() == SOURCE and
            hashlib.sha256(negative).hexdigest() == MUTANT, "changed source")


def check_rows(root, rows):
    row, = rows
    folder = root / "research" / NS
    require(sha(folder / "japan_0-candidates.json") == MANIFEST and
            not (folder / "usa-candidates.json").exists(), "manifest or region drift")
    require((row["region"], row["name"], row["owner"], row["pristine_owner"],
             row["rom_offset"], row["vma"], row["original_bytes"], row["relocation_count"],
             row["named_text_relocs"], row["source_sha256"], row["negative_sha256"],
             row["ledger_sha256"], row["compiler_quirk_outcome"]) ==
            (REGION, NAME, OWNER, "6A2B70.s", OFFSET, VMA, SIZE, 2, FIXUPS, SOURCE, MUTANT,
             LEDGER, "NEW_REPRODUCIBLE_QUIRK"), "wrong address, owner or source")
    for key, file in (("source", "candidate.c"), ("negative_source", "negative.c")):
        p = folder / row[key]
        require(p.resolve() == folder / "sources" / REGION / NAME / file, "unexpected source path")
    validate_source((folder / row["source"]).read_bytes(), (folder / row["negative_source"]).read_bytes())


def entry():
    cfg = dict(added=1, bytes=SIZE, manifest_sha256=MANIFEST, prior_elf_sha256=PRIOR,
               elf_sha256=ELVES["candidate"], guarded_abs=[], proof=PROOF, sdk_flags={},
               relocs_before=80676, relocs_after=80676, relocation_sha=GRAPH)
    return dict(id=NS, namespace=NS, base_commit=BASE, research_dir="research/"+NS, japan_0=cfg)


def canonical(value):
    return json.dumps(value, sort_keys=True, separators=(",", ":"), allow_nan=False)


def check(root, region, rows, batch, proof, head):
    require(region == REGION and canonical(batch) == canonical(entry()) and head == HEAD,
            "wrong #378 edge, batch or region")
    require(sha(root / PREVIOUS_PATH) == PREVIOUS_PROOF, "previous receipt drift")
    check_rows(root, rows)
    expected = dict(owner=OWNER, owner_sha256=OWNER_OBJ, assembly_sha256=ASSEMBLY,
                    split=[300, 1808, 12], owner_fixups=15, original_zero_tail=True,
                    sibling=SIBLING, fixups=FIXUPS, pools=[], object_sha256=OBJECTS, native_sha256=NATIVE,
                    prior_linker_sha256=OLD_PLAN, linker_sha256=PLAN,
                    original_relinked=PRIOR, relative_elf=ELVES["candidate"],
                    installed_elf=ELVES["candidate"], reference_elf=ELVES["reference"],
                    negative_elf=ELVES["negative"], changed_byte=OFFSET+259,
                    matching_words=452, control_words=451,
                    raw_count=80676, raw_sha256=RAW, named_sha256=GRAPH,
                    programs=1118, allocated=1125, marker_removed=NAME+".NON_MATCHING",
                    expanded_sha256=EXPANDED, retail_sha256=RETAIL,
                    original_reference_both_exact=True, zero_bytes_trimmed=0,
                    text_alignment=[16, 4], instruction_edits=0)
    require(canonical(proof.get("tilemap")) == canonical(expected), "layout, control or graph drift")
    require(proof.get("semantic_relocations_exact") is True and
            proof.get("relocations_added") == proof.get("relocations_removed") == [] and
            proof.get("guarded_abs_restorations") == [], "no graph or symbol exemptions")
    require(proof["native"][0].get("negative_sha256") == MUTANT and
            proof["native"][0].get("flags") == rows[0]["flags"], "wrong control or flags")
