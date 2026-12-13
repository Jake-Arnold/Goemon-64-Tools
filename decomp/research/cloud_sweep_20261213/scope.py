"""Pinned source manifest and predecessor for the cloud sweep promotion."""
import hashlib
import json
from pathlib import Path

NS = "cloud_sweep_20261213"
BASE = "c56c9105641ce59f985a059f37a0ce7b73242814"
HERE = Path(__file__).resolve().parent
PIN_SHA = "3591337d58e820851e6676f3bd09b6f6757a676236b555d3f92b7a00a9588665"
PAIRED_SHA = "ed74a49a98478eed89a2927ba0106f8a06c3c149407720391429ecd7d9b09d1a"
GUARDS = {
    "japan_0": [
        [
            "build/japan_0/src/cloud_sweep_20261213/func_08000AC4_71BE84.c.o",
            "D_CF89C",
            4
        ],
        [
            "build/japan_0/src/cloud_sweep_20261213/func_08000E90_734910.c.o",
            "D_3ADCE",
            2
        ],
        [
            "build/japan_0/src/cloud_sweep_20261213/func_801D41E8_6426D8.c.o",
            "D_3B07C",
            0
        ],
        [
            "build/japan_0/src/cloud_sweep_20261213/func_801D4AEC_66703C.c.o",
            "D_3AE14",
            0
        ],
        [
            "build/japan_0/src/cloud_sweep_20261213/func_801D66FC_644BEC.c.o",
            "D_3ADF4",
            0
        ],
        [
            "build/japan_0/src/cloud_sweep_20261213/func_801D7FE0_6464D0.c.o",
            "D_3ADF5",
            0
        ],
        [
            "build/japan_0/src/cloud_sweep_20261213/func_801DE070_64C560.c.o",
            "D_3ADF5",
            0
        ],
        [
            "build/japan_0/src/cloud_sweep_20261213/func_801E1330_64F820.c.o",
            "D_3ADF5",
            0
        ],
        [
            "build/japan_0/src/cloud_sweep_20261213/func_801E6974_6113F4.c.o",
            "D_800FBD0",
            4
        ],
        [
            "build/japan_0/src/cloud_sweep_20261213/func_801E6A50_6114D0.c.o",
            "D_800FCB0",
            4
        ],
        [
            "build/japan_0/src/cloud_sweep_20261213/func_801E87CC_656CBC.c.o",
            "D_8025800",
            4
        ],
        [
            "build/japan_0/src/cloud_sweep_20261213/func_801FFC00_5BBBD0.c.o",
            "D_3AE20",
            1
        ],
        [
            "build/japan_0/src/cloud_sweep_20261213/func_801FFC00_5BBBD0.c.o",
            "D_CF88C",
            1
        ],
        [
            "build/japan_0/src/cloud_sweep_20261213/func_8020D1D8_637C58.c.o",
            "D_3ADE4",
            0
        ],
        [
            "build/japan_0/src/cloud_sweep_20261213/func_80213CC0_672B30.c.o",
            "D_3ADE1",
            0
        ],
        [
            "build/japan_0/src/cloud_sweep_20261213/func_80219128_677F98.c.o",
            "D_3ADCA",
            0
        ],
        [
            "build/japan_0/src/cloud_sweep_20261213/func_8021A5A0_683C90.c.o",
            "D_800B5C0",
            4
        ],
        [
            "build/japan_0/src/cloud_sweep_20261213/func_80229210_692900.c.o",
            "D_8025800",
            4
        ],
        [
            "build/japan_0/src/cloud_sweep_20261213/func_802295A4_692C94.c.o",
            "D_8025800",
            4
        ]
    ],
    "usa": [
        [
            "build/usa/src/cloud_sweep_20261213/func_08000240_71A750.c.o",
            "D_8015CDD4",
            4
        ],
        [
            "build/usa/src/cloud_sweep_20261213/func_08000AC4_717964.c.o",
            "D_CF89C",
            4
        ],
        [
            "build/usa/src/cloud_sweep_20261213/func_08000AE4_6E4AC4.c.o",
            "D_8005520",
            4
        ],
        [
            "build/usa/src/cloud_sweep_20261213/func_08000AE4_6E4AC4.c.o",
            "D_8007520",
            4
        ],
        [
            "build/usa/src/cloud_sweep_20261213/func_08000E90_730720.c.o",
            "D_3ADCE",
            2
        ],
        [
            "build/usa/src/cloud_sweep_20261213/func_08001AA8_7230C8.c.o",
            "D_3AE20",
            0
        ],
        [
            "build/usa/src/cloud_sweep_20261213/func_08001F44_6FD144.c.o",
            "D_8015CDA4",
            4
        ],
        [
            "build/usa/src/cloud_sweep_20261213/func_80007324_7F24.c.o",
            "D_80167858_168458",
            1
        ],
        [
            "build/usa/src/cloud_sweep_20261213/func_80010230_10E30.c.o",
            "D_80167C80_168880",
            4
        ],
        [
            "build/usa/src/cloud_sweep_20261213/func_8003CCFC_3D8FC.c.o",
            "D_80172970_173570",
            1
        ],
        [
            "build/usa/src/cloud_sweep_20261213/func_8003CCFC_3D8FC.c.o",
            "D_80172971_173571",
            1
        ],
        [
            "build/usa/src/cloud_sweep_20261213/func_8003CCFC_3D8FC.c.o",
            "D_801C1728_1C2328",
            4
        ],
        [
            "build/usa/src/cloud_sweep_20261213/func_8003CCFC_3D8FC.c.o",
            "D_801C172C_1C232C",
            4
        ],
        [
            "build/usa/src/cloud_sweep_20261213/func_801CB6C0_69CE30.c.o",
            "D_3ADCA",
            0
        ],
        [
            "build/usa/src/cloud_sweep_20261213/func_801CB9CC_69E5EC.c.o",
            "D_801D6D08_6A9928",
            4
        ],
        [
            "build/usa/src/cloud_sweep_20261213/func_801CB9CC_69E5EC.c.o",
            "D_801D700C_6A9C2C",
            4
        ],
        [
            "build/usa/src/cloud_sweep_20261213/func_801CB9CC_69E5EC.c.o",
            "D_801D701C_6A9C3C",
            4
        ],
        [
            "build/usa/src/cloud_sweep_20261213/func_801CDFCC_66A6FC.c.o",
            "D_801CFB20_66C250",
            28
        ],
        [
            "build/usa/src/cloud_sweep_20261213/func_801CEAB8_63D908.c.o",
            "D_3B07C",
            0
        ],
        [
            "build/usa/src/cloud_sweep_20261213/func_801CF2E0_662190.c.o",
            "D_3AE14",
            0
        ],
        [
            "build/usa/src/cloud_sweep_20261213/func_801CF2E0_662190.c.o",
            "D_801E8710_67B5C0",
            4
        ],
        [
            "build/usa/src/cloud_sweep_20261213/func_801D28B0_641700.c.o",
            "D_3ADF5",
            0
        ],
        [
            "build/usa/src/cloud_sweep_20261213/func_801D6098_591FA8.c.o",
            "D_8020D1B0_5C90C0",
            0
        ],
        [
            "build/usa/src/cloud_sweep_20261213/func_801D6098_591FA8.c.o",
            "D_8020D1CC_5C90DC",
            4
        ],
        [
            "build/usa/src/cloud_sweep_20261213/func_801D6098_591FA8.c.o",
            "D_8020D1E8_5C90F8",
            4
        ],
        [
            "build/usa/src/cloud_sweep_20261213/func_801D6164_592074.c.o",
            "D_8020D1D0_5C90E0",
            4
        ],
        [
            "build/usa/src/cloud_sweep_20261213/func_801D6164_592074.c.o",
            "D_8020D1D6_5C90E6",
            2
        ],
        [
            "build/usa/src/cloud_sweep_20261213/func_801D6164_592074.c.o",
            "D_8020D1E4_5C90F4",
            4
        ],
        [
            "build/usa/src/cloud_sweep_20261213/func_801D6164_592074.c.o",
            "D_8020D1E8_5C90F8",
            4
        ],
        [
            "build/usa/src/cloud_sweep_20261213/func_801D6A98_5929A8.c.o",
            "D_8020D1D6_5C90E6",
            2
        ],
        [
            "build/usa/src/cloud_sweep_20261213/func_801D8940_647790.c.o",
            "D_3ADF5",
            0
        ],
        [
            "build/usa/src/cloud_sweep_20261213/func_801DBC00_64AA50.c.o",
            "D_3ADF5",
            0
        ],
        [
            "build/usa/src/cloud_sweep_20261213/func_801DC498_5983A8.c.o",
            "D_8015C604",
            4
        ],
        [
            "build/usa/src/cloud_sweep_20261213/func_801DC498_5983A8.c.o",
            "D_8015C6AC",
            0
        ],
        [
            "build/usa/src/cloud_sweep_20261213/func_801E1238_60C618.c.o",
            "D_800FBD0",
            4
        ],
        [
            "build/usa/src/cloud_sweep_20261213/func_801E1314_60C6F4.c.o",
            "D_800FCB0",
            4
        ],
        [
            "build/usa/src/cloud_sweep_20261213/func_801E309C_651EEC.c.o",
            "D_8025800",
            4
        ],
        [
            "build/usa/src/cloud_sweep_20261213/func_801E3AC0_59F9D0.c.o",
            "D_8015C604",
            4
        ],
        [
            "build/usa/src/cloud_sweep_20261213/func_801E3AC0_59F9D0.c.o",
            "D_8015C6AC",
            0
        ],
        [
            "build/usa/src/cloud_sweep_20261213/func_801E43B0_5A02C0.c.o",
            "D_8015C604",
            4
        ],
        [
            "build/usa/src/cloud_sweep_20261213/func_801E43B0_5A02C0.c.o",
            "D_8015C6AC",
            0
        ],
        [
            "build/usa/src/cloud_sweep_20261213/func_801E4530_5A0440.c.o",
            "D_8015C604",
            4
        ],
        [
            "build/usa/src/cloud_sweep_20261213/func_801E4530_5A0440.c.o",
            "D_8015C6AC",
            0
        ],
        [
            "build/usa/src/cloud_sweep_20261213/func_801E8078_5A3F88.c.o",
            "D_8020D220_5C9130",
            4
        ],
        [
            "build/usa/src/cloud_sweep_20261213/func_801F65A4_5B24B4.c.o",
            "D_8015C6AC",
            0
        ],
        [
            "build/usa/src/cloud_sweep_20261213/func_801F770C_5B361C.c.o",
            "D_800C7AF8",
            1
        ],
        [
            "build/usa/src/cloud_sweep_20261213/func_80207AA8_632E88.c.o",
            "D_3ADE4",
            0
        ],
        [
            "build/usa/src/cloud_sweep_20261213/func_8020D2A0_69D4E0.c.o",
            "D_3ADD2",
            0
        ],
        [
            "build/usa/src/cloud_sweep_20261213/func_8020D2A0_69D4E0.c.o",
            "D_800C7AA2",
            1
        ],
        [
            "build/usa/src/cloud_sweep_20261213/func_8020EDE4_66DD94.c.o",
            "D_80217E90_676E40",
            4
        ],
        [
            "build/usa/src/cloud_sweep_20261213/func_8020EED0_66DE80.c.o",
            "D_3ADE1",
            0
        ],
        [
            "build/usa/src/cloud_sweep_20261213/func_8020EED0_66DE80.c.o",
            "D_80217E90_676E40",
            4
        ],
        [
            "build/usa/src/cloud_sweep_20261213/func_802126FC_67C0DC.c.o",
            "D_8022F1C0_698BA0",
            4
        ],
        [
            "build/usa/src/cloud_sweep_20261213/func_802126FC_67C0DC.c.o",
            "D_8022F1C4_698BA4",
            4
        ],
        [
            "build/usa/src/cloud_sweep_20261213/func_802126FC_67C0DC.c.o",
            "D_C2D90",
            0
        ],
        [
            "build/usa/src/cloud_sweep_20261213/func_8021302C_671FDC.c.o",
            "D_8015C6AC",
            4
        ],
        [
            "build/usa/src/cloud_sweep_20261213/func_8021302C_671FDC.c.o",
            "D_80217F54_676F04",
            4
        ],
        [
            "build/usa/src/cloud_sweep_20261213/func_8021302C_671FDC.c.o",
            "D_80217F64_676F14",
            4
        ],
        [
            "build/usa/src/cloud_sweep_20261213/func_8021302C_671FDC.c.o",
            "D_80217F70_676F20",
            4
        ],
        [
            "build/usa/src/cloud_sweep_20261213/func_8021302C_671FDC.c.o",
            "D_80217F74_676F24",
            4
        ],
        [
            "build/usa/src/cloud_sweep_20261213/func_802131A0_672150.c.o",
            "D_8015C6B0",
            4
        ],
        [
            "build/usa/src/cloud_sweep_20261213/func_802131A0_672150.c.o",
            "D_8015C6C0",
            4
        ],
        [
            "build/usa/src/cloud_sweep_20261213/func_802131A0_672150.c.o",
            "D_8015C6D0",
            4
        ],
        [
            "build/usa/src/cloud_sweep_20261213/func_802131A0_672150.c.o",
            "D_80217F58_676F08",
            4
        ],
        [
            "build/usa/src/cloud_sweep_20261213/func_802131A0_672150.c.o",
            "D_80217F64_676F14",
            4
        ],
        [
            "build/usa/src/cloud_sweep_20261213/func_802131A0_672150.c.o",
            "D_80217F8C_676F3C",
            4
        ],
        [
            "build/usa/src/cloud_sweep_20261213/func_802131A0_672150.c.o",
            "D_80217FA0_676F50",
            4
        ],
        [
            "build/usa/src/cloud_sweep_20261213/func_802135B8_672568.c.o",
            "D_80217F10_676EC0",
            4
        ],
        [
            "build/usa/src/cloud_sweep_20261213/func_802135B8_672568.c.o",
            "D_80217F14_676EC4",
            4
        ],
        [
            "build/usa/src/cloud_sweep_20261213/func_802135B8_672568.c.o",
            "D_80217F18_676EC8",
            4
        ],
        [
            "build/usa/src/cloud_sweep_20261213/func_802135B8_672568.c.o",
            "D_80217F1C_676ECC",
            4
        ],
        [
            "build/usa/src/cloud_sweep_20261213/func_802135B8_672568.c.o",
            "D_80217F2C_676EDC",
            4
        ],
        [
            "build/usa/src/cloud_sweep_20261213/func_802135B8_672568.c.o",
            "D_80217F48_676EF8",
            4
        ],
        [
            "build/usa/src/cloud_sweep_20261213/func_802135B8_672568.c.o",
            "D_80217FA0_676F50",
            4
        ],
        [
            "build/usa/src/cloud_sweep_20261213/func_8021433C_6732EC.c.o",
            "D_3ADCA",
            0
        ],
        [
            "build/usa/src/cloud_sweep_20261213/func_802154F4_67EED4.c.o",
            "D_8022B324_694D04",
            4
        ],
        [
            "build/usa/src/cloud_sweep_20261213/func_802157C0_67F1A0.c.o",
            "D_800B5C0",
            4
        ],
        [
            "build/usa/src/cloud_sweep_20261213/func_80216B30_680510.c.o",
            "D_8022B324_694D04",
            4
        ],
        [
            "build/usa/src/cloud_sweep_20261213/func_80224430_68DE10.c.o",
            "D_8025800",
            4
        ],
        [
            "build/usa/src/cloud_sweep_20261213/func_802247C4_68E1A4.c.o",
            "D_8025800",
            4
        ],
        [
            "build/usa/src/cloud_sweep_20261213/func_802249A0_68E380.c.o",
            "D_8022B324_694D04",
            4
        ],
        [
            "build/usa/src/cloud_sweep_20261213/func_80224BA4_68E584.c.o",
            "D_8022B324_694D04",
            4
        ],
        [
            "build/usa/src/cloud_sweep_20261213/func_80224D68_68E748.c.o",
            "D_8022B324_694D04",
            4
        ],
        [
            "build/usa/src/cloud_sweep_20261213/func_80224F6C_68E94C.c.o",
            "D_8022B324_694D04",
            4
        ],
        [
            "build/usa/src/cloud_sweep_20261213/func_80225E58_68F838.c.o",
            "D_8022B324_694D04",
            4
        ],
        [
            "build/usa/src/cloud_sweep_20261213/func_80226E40_690820.c.o",
            "D_C2D90",
            0
        ],
        [
            "build/usa/src/cloud_sweep_20261213/func_80227580_690F60.c.o",
            "D_C2D90",
            0
        ],
        [
            "build/usa/src/cloud_sweep_20261213/func_80227CB8_691698.c.o",
            "D_C2D90",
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
