"""Native in-place replay of one USA Controller Pak function, following the Batch 302 owner.
The whole translation unit remains the sole production linker input.
"""
from pathlib import Path
from .consolidated_batch_promotion import FLAGS, stage
from .file_table_mixed3 import object_evidence, sha

NAMESPACE = "prreturn1"
TARGET = 'func_80023788_24388'
OWNER = 'src/return_zero.c'
PRAGMA = '#pragma GLOBAL_ASM("asm/usa/nonmatchings/return_zero/func_80023788_24388.s")'
PRE_SOURCE = 'c9baf3357eb19b81b59fed20e23c779420f2bf071be91e15d327d91f08825948'
POST_SOURCE = 'd1bebfb4428fe2e4e5259478a7701a348a44dab6d3e3c87f0bfecbcdd396bd1c'
SOURCE = '5aa287625e24bd261fd7a591b91058a70c5fb6daa9c27d034e6cc24cd3a70c27'
NEGATIVE = '60a08db1837dacd0589590a0a90543691201c6a38f6c728bc6305b215f1b832e'
OWNER_TEXT = 'a83b988d1066d4af600161eaef53ae167f0d47a66b4ff5857adf3453dd366e5f'
IDENTITIES = {'func_8002338C_23F8C': (0, 8), 'func_80023394_23F94': (8, 124), 'func_80023410_24010': (132, 112), 'func_80023480_24080': (244, 88), 'func_800234D8_240D8': (332, 136), 'func_80023560_24160': (468, 176), 'func_80023610_24210': (644, 136), 'func_80023698_24298': (780, 240), 'func_80023788_24388': (1020, 104), 'func_800237F0_243F0': (1124, 80), 'func_80023840_24440': (1204, 64), 'func_80023880_24480': (1268, 80), 'func_800238D0_244D0': (1348, 232), 'func_800239B8_245B8': (1580, 100)}
RETAINED = ('func_80023560_24160', 'func_80023698_24298', 'func_800238D0_244D0', 'func_800239B8_245B8')

OBJECT = "build/usa/" + OWNER + ".o"


def need(ok, message):
    if not ok:
        raise ValueError("USA return_zero mixed owner: " + message)


def validate_rows(region, rows):
    need(region == "usa" and len(rows) == 1, "single USA identity required")
    row = rows[0]
    need((row["region"], row["name"], row["rom_offset"], row["vma"], row["original_bytes"]) ==
         ("usa", TARGET, 0x24388, 0x80023788, 104), "original identity mismatch")
    need(row["owner"] == '23DE0.s' and row["flags"] == FLAGS and not row["headers_sha256"]
         and not row.get("nonstandard_sdk_flags"), "unexpected owner, flags or source headers")
    need(row["source_sha256"] == SOURCE and row["negative_sha256"] == NEGATIVE,
         "unrecognized source/control")


def staged(co, region, rows):
    validate_rows(region, rows)
    row = rows[0]
    need(sha((co / OWNER).read_bytes()) == PRE_SOURCE, "predecessor translation unit changed")
    linker = (co / ".splat/usa/mnsg.ld").read_text()
    need(linker.count(OBJECT + "(.text);") == 1, "mixed owner not the unique production input")
    probe = f"src/{NAMESPACE}/{TARGET}.c"
    p = co / probe
    need(not p.exists() and probe + ".o(" not in linker, "isolated probe already owned")
    p.parent.mkdir(parents=True, exist_ok=True)
    p.write_bytes(Path(row["source"]).read_bytes())
    return {"region": region, "functions": [{**row, "staged_path": probe, "section": ".text"}],
            "parents": [{"owner": OWNER}], "blocked": [], "fragments": []}


def replacement(template, body, expected_hash):
    need(sha(template.encode()) == PRE_SOURCE and template.count(PRAGMA) == 1,
         "wrong predecessor or ambiguous original pragma")
    need(expected_hash in (SOURCE, NEGATIVE) and sha(body.encode()) == expected_hash,
         "unknown source or control")
    new = template.replace(PRAGMA, body.rstrip(), 1)
    need(new.count("#pragma GLOBAL_ASM(") == len(RETAINED)
         and all(new.count(f"/{n}.s") == 1 for n in RETAINED), "retained owner changed")
    return new


def apply_owner(co, w, uv, jobs, doc):
    rows = doc["functions"]
    validate_rows("usa", rows)
    row = rows[0]
    src, obj = co / OWNER, co / OBJECT
    template = src.read_text()
    linker = (co / ".splat/usa/mnsg.ld").read_text()
    old, relocs, funcs, marks = object_evidence(obj)
    need(len(old) == 1680 and sha(old) == OWNER_TEXT and len(relocs) == 90,
         "original translation unit bytes/relocations changed")
    need(funcs == IDENTITIES and marks == set(RETAINED) | {TARGET},
         "original function identities or ownership changed")
    offset, size = funcs[TARGET]
    for variant, key, expected in (("negative", "negative_source", NEGATIVE), ("positive", "source", SOURCE)):
        body = Path(row[key]).read_text()
        src.write_text(replacement(template, body, expected))
        obj.unlink(missing_ok=True)
        stage.runmake(co, "usa", linker, [OBJECT], w / ("return-zero-" + variant + ".log"), uv, jobs)
        data, rr, ff, mm = object_evidence(obj)
        if variant == "negative":
            mismatch = next((i for i in range(size) if i + offset < len(data)
                             and data[offset+i] != old[offset+i]), None)
            need(mismatch is not None, "changed divisor does not disturb the target")
        else:
            need(old == data and rr == relocs and ff == funcs and mm == set(RETAINED),
                 "whole translation unit bytes, named relocations, FUNC identities or neighbors changed")
            need(sha(src.read_bytes()) == POST_SOURCE, "unexpected owner source")
    return {"source_owner": OWNER, "predecessor_source_sha256": PRE_SOURCE, "candidate_source_sha256": POST_SOURCE,
            "native_owner_text_sha256": OWNER_TEXT, "native_owner_bytes": 1680, "named_relocations": 90,
            "function_identities": dict(sorted(IDENTITIES.items())), "retained_asm": list(RETAINED),
            "negative_first_difference_in_target": mismatch, "all_owner_gates_exact": True}


def validate_evidence(rows, proof):
    validate_rows("usa", rows)
    need(isinstance(proof, dict), "missing whole translation-unit native evidence")
    expected = {"source_owner": OWNER, "predecessor_source_sha256": PRE_SOURCE, "candidate_source_sha256": POST_SOURCE,
                "native_owner_text_sha256": OWNER_TEXT, "native_owner_bytes": 1680, "named_relocations": 90,
                "function_identities": {n:list(v) for n,v in IDENTITIES.items()}, "retained_asm": list(RETAINED),
                "all_owner_gates_exact": True}
    need(all(proof.get(k) == v for k,v in expected.items()), "native owner evidence mismatch")
    need(type(proof.get("negative_first_difference_in_target")) is int and
         proof["negative_first_difference_in_target"] == 58, "missing in-target negative failure")
