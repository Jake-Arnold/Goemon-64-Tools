"""Native in-place replay of the USA texture loader in its Batch 302 owner.
The whole translation unit remains the sole production linker input.
"""
from pathlib import Path
from .consolidated_batch_promotion import FLAGS, stage
from .file_table_mixed3 import object_evidence, sha

NAMESPACE = 'texload2'
TARGET = 'func_80009548_A148'
OWNER = 'src/92F0.c'
PRAGMA = '#pragma GLOBAL_ASM("asm/usa/nonmatchings/92F0/func_80009548_A148.s")'
PRE_SOURCE = 'b84f712eb7d94ebfee8504d8bbca8d18c33c92a7e7f784b05074eff9c8f3d64f'
POST_SOURCE = 'd18ab493181db4cd0787153d3200520b9ceacb9c95351324d1e83e5238a2a996'
SOURCE = '9d9b1d7b598d5d32b91777473b7a2306c1fc27db5c477b8d024c8345222b8b56'
NEGATIVE = 'eca250c6e53491e0c794df91d1aa3476e75664e012e6802801246cbb8eb31ca9'
OWNER_TEXT = '1d01468257a45174ea9bcb450689e9d7023ffba7f67eadd0b21eee2e92c96bac'
IDENTITIES = {'func_800086F0_92F0': (0, 168), 'func_80008798_9398': (168, 44), 'func_800087C4_93C4': (212, 348), 'func_80008920_9520': (560, 2792), 'func_80009408_A008': (3352, 320), 'func_80009548_A148': (3672, 2984), 'func_8000A0F0_ACF0': (6656, 64), 'func_8000A130_AD30': (6720, 92), 'func_8000A18C_AD8C': (6812, 48), 'func_8000A1BC_ADBC': (6860, 108), 'func_8000A228_AE28': (6968, 160), 'func_8000A2C8_AEC8': (7128, 124), 'func_8000A344_AF44': (7252, 80), 'func_8000A394_AF94': (7332, 156), 'func_8000A430_B030': (7488, 80), 'func_8000A480_B080': (7568, 120), 'func_8000A4F8_B0F8': (7688, 80), 'func_8000A548_B148': (7768, 124), 'func_8000A5C4_B1C4': (7892, 80), 'func_8000A614_B214': (7972, 108)}
RETAINED = ('D_8007AAE0_7B6E0', 'func_800086F0_92F0', 'func_800087C4_93C4', 'func_80008920_9520', 'func_80009408_A008', 'func_8000A1BC_ADBC', 'func_8000A228_AE28', 'func_8000A2C8_AEC8', 'func_8000A394_AF94', 'func_8000A614_B214', 'jtbl_8007AAC8_7B6C8')

OBJECT = "build/usa/" + OWNER + ".o"


def need(ok, message):
    if not ok:
        raise ValueError("USA texture loader mixed owner: " + message)


def validate_rows(region, rows):
    need(region == "usa" and len(rows) == 1, "single USA identity required")
    row = rows[0]
    need((row["region"], row["name"], row["rom_offset"], row["vma"], row["original_bytes"]) ==
         ("usa", TARGET, 0xA148, 0x80009548, 2984), "original identity mismatch")
    need(row["owner"] == 'nonmatchings/92F0/func_80009548_A148.s' and row["flags"] == FLAGS and not row["headers_sha256"]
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
    # Use the existing same-unit declarations; convert the pointer value,
    # not the address or lvalue of the display-list cursor.
    body = body.replace("extern const u32 D_8007AAB4_7B6B4[], D_8007AAA0_7B6A0[];\n", "")
    body = body.replace("extern Gfx *D_8015C5CC_15D1CC;\n", "")
    body = body.replace("D_8015C5CC_15D1CC++", "((Gfx *)D_8015C5CC_15D1CC++)")
    body = body.rstrip() + "\n#undef CMS\n#undef CMT\n#undef MASKS\n#undef MASKT"
    new = template.replace(PRAGMA, body, 1)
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
    need(len(old) == 8080 and sha(old) == OWNER_TEXT and len(relocs) == 156,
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
            need(mismatch == 367 and len(data) == len(old) and rr == relocs
                 and ff == funcs and mm == set(RETAINED)
                 and [i for i, (a, b) in enumerate(zip(old, data)) if a != b] == [offset + 367],
                 "changed palette control must give the single reviewed in-target difference")
        else:
            need(old == data and rr == relocs and ff == funcs and mm == set(RETAINED),
                 "whole translation unit bytes, named relocations, FUNC identities or neighbors changed")
            need(sha(src.read_bytes()) == POST_SOURCE, "unexpected owner source")
    return {"source_owner": OWNER, "predecessor_source_sha256": PRE_SOURCE, "candidate_source_sha256": POST_SOURCE,
            "native_owner_text_sha256": OWNER_TEXT, "native_owner_bytes": 8080, "named_relocations": 156,
            "function_identities": dict(sorted(IDENTITIES.items())), "retained_asm": list(RETAINED),
            "negative_first_difference_in_target": mismatch, "all_owner_gates_exact": True}


def validate_evidence(rows, proof):
    validate_rows("usa", rows)
    need(isinstance(proof, dict), "missing whole translation-unit native evidence")
    expected = {"source_owner": OWNER, "predecessor_source_sha256": PRE_SOURCE, "candidate_source_sha256": POST_SOURCE,
                "native_owner_text_sha256": OWNER_TEXT, "native_owner_bytes": 8080, "named_relocations": 156,
                "function_identities": {n:list(v) for n,v in IDENTITIES.items()}, "retained_asm": list(RETAINED),
                "all_owner_gates_exact": True}
    need(all(proof.get(k) == v for k,v in expected.items()), "native owner evidence mismatch")
    need(type(proof.get("negative_first_difference_in_target")) is int and
         proof["negative_first_difference_in_target"] == 367, "missing in-target negative failure")
