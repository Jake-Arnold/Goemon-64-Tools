"""Pinned source manifest and predecessor for the cloud sweep promotion."""
import hashlib
import json
from pathlib import Path

NS = "cloud_wave4_20261213"
BASE = "16bde6419bab518607e82e25a0efee89a0674005"
HERE = Path(__file__).resolve().parent
PIN_SHA = "b8cb0a88658347be2787ec10be56132f9ef9b4a7c7f4e0946f8c6e9e6d7d3bc2"
PAIRED_SHA = "bfffc614919c1e60b9f7f54f34279ae04b77967b222f0eb496ffbbba9a5d060a"
GUARDS = {
    "japan_0": [
        [
            "build/japan_0/src/cloud_wave4_20261213/func_801D0C28_63F118.c.o",
            "D_3ADD2",
            0
        ],
        [
            "build/japan_0/src/cloud_wave4_20261213/func_801D0DF0_6A1920.c.o",
            "D_3ADCA",
            0
        ],
        [
            "build/japan_0/src/cloud_wave4_20261213/func_80212090_6A1FD0.c.o",
            "D_3ADD2",
            0
        ],
        [
            "build/japan_0/src/cloud_wave4_20261213/func_802174DC_680BCC.c.o",
            "D_C2D90",
            0
        ],
        [
            "build/japan_0/src/cloud_wave4_20261213/func_802254CC_5E0A5C.c.o",
            "D_3AE22",
            0
        ],
        [
            "build/japan_0/src/cloud_wave4_20261213/func_8022BC20_695310.c.o",
            "D_C2D90",
            0
        ],
        [
            "build/japan_0/src/cloud_wave4_20261213/func_8022C360_695A50.c.o",
            "D_C2D90",
            0
        ],
        [
            "build/japan_0/src/cloud_wave4_20261213/func_8022CA98_696188.c.o",
            "D_C2D90",
            0
        ]
    ],
    "usa": [
        [
            "build/usa/src/cloud_wave4_20261213/func_08000668_72B098.c.o",
            "D_8015C718",
            4
        ],
        [
            "build/usa/src/cloud_wave4_20261213/func_08000668_72B098.c.o",
            "D_8015C71C",
            4
        ],
        [
            "build/usa/src/cloud_wave4_20261213/func_08000668_72B098.c.o",
            "D_8015C720",
            4
        ],
        [
            "build/usa/src/cloud_wave4_20261213/func_08003A30_704B30.c.o",
            "D_8015CDC0",
            2
        ],
        [
            "build/usa/src/cloud_wave4_20261213/func_80015870_16470.c.o",
            "D_80168174_168D74",
            4
        ],
        [
            "build/usa/src/cloud_wave4_20261213/func_80015870_16470.c.o",
            "D_80168178_168D78",
            4
        ],
        [
            "build/usa/src/cloud_wave4_20261213/func_800163F8_16FF8.c.o",
            "D_80168174_168D74",
            4
        ],
        [
            "build/usa/src/cloud_wave4_20261213/func_800163F8_16FF8.c.o",
            "D_80168490_169090",
            4
        ],
        [
            "build/usa/src/cloud_wave4_20261213/func_801CB4F8_63A348.c.o",
            "D_3ADD2",
            0
        ],
        [
            "build/usa/src/cloud_wave4_20261213/func_801CD410_6602C0.c.o",
            "D_801E9914_67C7C4",
            4
        ],
        [
            "build/usa/src/cloud_wave4_20261213/func_801CD410_6602C0.c.o",
            "D_801E9918_67C7C8",
            4
        ],
        [
            "build/usa/src/cloud_wave4_20261213/func_801D0FCC_63FE1C.c.o",
            "D_3ADF4",
            0
        ],
        [
            "build/usa/src/cloud_wave4_20261213/func_801DD720_599630.c.o",
            "D_8020D250_5C9160",
            0
        ],
        [
            "build/usa/src/cloud_wave4_20261213/func_801E026C_59C17C.c.o",
            "D_800C7DB2",
            2
        ],
        [
            "build/usa/src/cloud_wave4_20261213/func_801E7338_5A3248.c.o",
            "D_8020D270_5C9180",
            2
        ],
        [
            "build/usa/src/cloud_wave4_20261213/func_8022075C_5DBC2C.c.o",
            "D_3AE22",
            0
        ]
    ]
}

def sha(data):
    return hashlib.sha256(data).hexdigest()


def require(ok, what):
    if not ok:
        raise ValueError(what)


data = (HERE / "pins.json").read_bytes()
require(sha(data) == PIN_SHA, "predecessor pins changed")
PINS = json.loads(data)


def entry():
    result = dict(id=NS, namespace=NS, research_dir="research/" + NS, base_commit=BASE)
    for r, p in PINS.items():
        raw = (HERE / (r + "-candidates.json")).read_bytes()
        require(sha(raw) == p["manifest"], "manifest drift: " + r)
        values = json.loads(raw)
        result[r] = dict(added=p["count"], bytes=p["bytes"], manifest_sha256=p["manifest"],
                         prior_elf_sha256=p["elf_sha256"],
                         sdk_flags={x["name"]: x["flags"] for x in values
                                    if x.get("nonstandard_sdk_flags")})
    return result


def rows(region, rom=None):
    from decomp import batch_registry
    return batch_registry.batch_rows(entry(), region, rom=rom)


def check_guards(r, guards):
    observed = sorted([g["object"], g["symbol"], g["undefined_size"]] for g in guards)
    require(observed == GUARDS[r], f"Unreviewed ABS changes ({r}): {observed}")


def validate(root, batch, region, candidates, proof):
    from decomp import batch_registry
    expected = entry()
    cfg = batch[region]
    require(batch["id"] == batch["namespace"] == NS and batch["base_commit"] == BASE
            and all(cfg.get(k) == v for k, v in expected[region].items()), "promotion identity")
    folder = root / expected["research_dir"]
    pair_bytes = (folder / "paired.json").read_bytes()
    require(sha(pair_bytes) == PAIRED_SHA, "unreviewed paired proof")
    pair = json.loads(pair_bytes)
    require(pair["base"] == BASE and pair["namespace"] == NS
            and set(pair["regions"]) == set(PINS), "paired scope")
    p = pair["regions"][region]
    require(p["count"] == len(candidates)
            and p["report"] == cfg["proof_sha256"] == sha((root / cfg["proof"]).read_bytes())
            and p["elf"] == proof["candidate_elf_sha256"]
            and p["objects"] == proof["successor"]["objects_sha256"]
            and proof["parent_objects_sha256"] == PINS[region]["objects_sha256"]
            and proof["source_manifest_sha256"] == PINS[region]["manifest"]
            and proof["strict_inventory"] == batch_registry.read(root / cfg["inventory"]),
            "paired proof does not bind the inputs and successor")
    check_guards(region, proof["guarded_abs_restorations"])
    native = {item["name"]: item for item in proof["native"]}
    require(len(native) == len(candidates), "missing or duplicate native controls")
    for row in candidates:
        match = native[row["name"]]
        require(match["source_sha256"] == row["source_sha256"]
                and match["negative_sha256"] == row["negative_sha256"]
                and match["negative_first_byte"] == row["negative_first_byte"]
                and match["flags"] == row["flags"] and match["native_exact"]
                and match["negative_rejected"], "native source/control mismatch")
