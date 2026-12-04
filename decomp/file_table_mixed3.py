"""Exact mixed-C USA file-table owner adapter. No linker edits or general bypass."""
from __future__ import annotations

import hashlib
from pathlib import Path
import subprocess

from decomp.consolidated_batch_promotion import FLAGS, rels, stage, text

NAMESPACE = "aswfile3"
OWNER = "src/file_table.c"
OBJECT = "build/usa/" + OWNER + ".o"
TEMPLATE_SHA = "091ce2b034f4f617e8ca5d0eaacec336a266064e0e6da59b2dc7b93b7b63af71"
TEXT_SHA = "b45ab3b7f515132e1ae7926956b0b74e39096b7983fd49c0dfe56d0e18dfe0c1"
# name -> owner-local offset, exact original function extent
IDENTITIES = {
    "func_80001D68_2968": (0, 44),
    "func_80001D94_2994": (44, 44),
    "func_80001DC0_29C0": (88, 52),
    "func_80001DF4_29F4": (140, 92),
    "func_80001E50_2A50": (232, 96),
    "func_80001EB0_2AB0": (328, 312),
}
TARGETS = frozenset(("func_80001DC0_29C0", "func_80001DF4_29F4", "func_80001E50_2A50"))
RETAINED = frozenset(("func_80001D94_2994", "func_80001EB0_2AB0"))


def require(condition, message):
    if not condition:
        raise ValueError("USA mixed file table: " + message)


def sha(data):
    return hashlib.sha256(data).hexdigest()


def pragma(name):
    return f'#pragma GLOBAL_ASM("asm/usa/nonmatchings/file_table/{name}.s")'


def validate_rows(region, rows):
    require(region == "usa" and len(rows) == 3 and {r["name"] for r in rows} == TARGETS, "unrecognized mixed-owner target set")
    for row in rows:
        offset, size = IDENTITIES[row["name"]]
        require((row["region"], row["rom_offset"], row["vma"], row["original_bytes"], row["owner"]) ==
                ("usa", 0x2968 + offset, 0x80001D68 + offset, size, "2800.s"), "original identity mismatch")
        require(row["flags"] == FLAGS and not row.get("headers_sha256"), "unexpected mixed compiler flags/headers")


def staged(co, region, rows):
    validate_rows(region, rows)
    require(sha((co / OWNER).read_bytes()) == TEMPLATE_SHA, "predecessor owner source hash mismatch")
    ld = (co / ".splat/usa/mnsg.ld").read_text()
    require(ld.count(OBJECT + "(.text);") == 1, "missing or duplicated whole-owner linker input")
    files = []
    for row in rows:
        path = f"src/{NAMESPACE}/{row['name']}.c"
        p = co / path
        require(not p.exists() and path + ".o(" not in ld, "probe path is already owned")
        p.parent.mkdir(parents=True, exist_ok=True)
        p.write_bytes(Path(row["source"]).read_bytes())
        files.append({**row, "staged_path": path, "active_owner": OWNER, "section": ".text"})
    return {"region": region, "functions": files, "blocked": [], "fragments": [], "parents": [{"owner": OWNER}]}


def replacement(template, bodies):
    require(sha(template.encode()) == TEMPLATE_SHA and set(bodies) == TARGETS, "changed owner source or replacement set")
    updated = template
    for name in sorted(bodies):
        require(updated.count(pragma(name)) == 1, "target ASM pragma not unique: " + name)
        updated = updated.replace(pragma(name), bodies[name].rstrip() + "\n", 1)
    require(updated.count("#pragma GLOBAL_ASM(") == 2 and all(updated.count(pragma(n)) == 1 for n in RETAINED), "neighbor ownership changed")
    return updated


def object_evidence(path):
    symbol_text = subprocess.check_output(["readelf", "-Ws", str(path)], text=True)
    funcs, marks = {}, set()
    for line in symbol_text.splitlines():
        s = line.split()
        if len(s) != 8:
            continue
        if s[3] == "FUNC" and int(s[2], 0):
            require(s[7] not in funcs and s[4:6] == ["GLOBAL", "DEFAULT"], "changed or duplicated function identity")
            funcs[s[7]] = (int(s[1], 16), int(s[2], 0))
        if s[7].endswith(".NON_MATCHING"):
            require(s[7].removesuffix(".NON_MATCHING") not in marks, "duplicated ASM marker")
            marks.add(s[7].removesuffix(".NON_MATCHING"))
    return text(path), rels(path), funcs, marks


def apply_owner(co, w, uv, jobs, doc):
    rows = doc["functions"]
    validate_rows("usa", rows)
    target, obj = co / OWNER, co / OBJECT
    template = target.read_text()
    require(sha(template.encode()) == TEMPLATE_SHA, "baseline file table changed")
    baseline = object_evidence(obj)
    btext, brels, bfunc, bmarks = baseline
    require(len(btext) == 640 and sha(btext) == TEXT_SHA and len(brels) == 19, "unexpected source object text or relocations")
    require(bfunc == IDENTITIES and bmarks == TARGETS | RETAINED, "predecessor identities or ASM markers differ")
    ld = (co / ".splat/usa/mnsg.ld").read_text()
    bodies = {r["name"]: Path(r["source"]).read_text() for r in rows}

    def compile_owner(key, swaps):
        target.write_text(replacement(template, swaps))
        obj.unlink(missing_ok=True)
        stage.runmake(co, "usa", ld, [OBJECT], w / ("file-table-" + key + ".log"), uv, jobs)
        return object_evidence(obj)

    result = {"source_owner": OWNER, "predecessor_source_sha256": TEMPLATE_SHA,
              "native_owner_text_sha256": TEXT_SHA, "native_owner_bytes": len(btext), "named_relocations": len(brels),
              "function_identities": dict(sorted(IDENTITIES.items())), "retained_asm": sorted(RETAINED), "negative_first_difference": {}}
    for row in rows:
        n = row["name"]
        data, _, _, _ = compile_owner(n + "-negative", {**bodies, n: Path(row["negative_source"]).read_text()})
        start, size = IDENTITIES[n]
        # A negative must disturb at least one byte inside its own original function.
        require(data[start:start+size] != btext[start:start+size], "owner negative not rejected in its own extent")
        result["negative_first_difference"][n] = next(i for i in range(start, min(len(data), start + size)) if data[i] != btext[i])
    data, rr, ff, mm = compile_owner("positive", bodies)
    require(data == btext and rr == brels and ff == bfunc and mm == RETAINED, "owner positive differs in bytes, relocs, identities or neighbors")
    result["all_owner_gates_exact"] = True
    result["candidate_source_sha256"] = sha(target.read_bytes())
    return result

def validate_evidence(rows, proof):
    """ROM-free audit of the narrow proof in addition to (not instead of) G2."""
    validate_rows("usa", rows)
    expected = {
        "source_owner": OWNER,
        "predecessor_source_sha256": TEMPLATE_SHA,
        "candidate_source_sha256": "e0b2f72900f1f8c64c8635da0e6bb70ea2852666bf154ccc4fc1975369e7978d",
        "native_owner_text_sha256": TEXT_SHA,
        "native_owner_bytes": 640, "named_relocations": 19, "all_owner_gates_exact": True,
        "function_identities": {n:list(v) for n,v in IDENTITIES.items()},
        "retained_asm": sorted(RETAINED),
        "negative_first_difference": {"func_80001DC0_29C0": 115, "func_80001DF4_29F4": 159, "func_80001E50_2A50": 281},
    }
    require(isinstance(proof, dict) and all(proof.get(k) == v for k,v in expected.items()), "mixed full-owner proof does not match")
