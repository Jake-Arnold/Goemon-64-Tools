"""Recover the exact diagnostic sources in a new private directory."""
import argparse
import hashlib
import json
from pathlib import Path
import re

HERE = Path(__file__).resolve().parent
EARLY = (4, 8, 9, 16, 17, 22, 23, 24, 25, 31, 32, 33, 34, 40, 42, 45, 46)


def variants(region):
    text = (HERE / region / "candidate.c").read_text()
    jp = region == "japan_0"
    yield ("donor" if jp else "compact"), text
    text, n = re.subn(
        r"^( +)(for .*?\{) (w->\w+\[i\] = func_\w+\(w->\w+\[i\]\);) }$",
        r"\1\2\n\1    \3\n\1}", text, flags=re.M)
    if n != 6:
        raise ValueError("unexpected number of release loops")
    yield ("order" if jp else "base"), text
    if not jp:
        return
    ptr = "    View *view;\n"
    decl = "    f32 dx, dy, dz, distance, angle, pitch;\n"
    text = text.replace(ptr, "").replace(decl, decl + ptr)
    yield "implicit", text
    text = text.replace("w->count * 42 + 128", "((w->count * 0x2A) + 0x80) & 0xFF")
    yield "byte", text
    text = text.replace("typedef struct { u8 pad[0x3ADD5]; u8 counter; } SystemCounters;\n", "")
    text = text.replace("((SystemCounters *)g_system_ptr)->counter", "(*(u8 *)(g_system_ptr + 0x3ADD5))")
    yield "guards", text
    for state in EARLY:
        start = text.index(f"\n    case {state}:")
        end = text.index(f"\n    case {state+1}:")
        lines = text[start:end].splitlines()
        i, = [i for i, line in enumerate(lines)
              if line.startswith("        if (") and lines[i+1] == "            break;"]
        test = lines[i].strip()[4:-3]
        cond = test.replace(" < ", " >= ") if test.startswith("w->timer < ") else f"!({test})"
        body = ["    " + line if line else line for line in lines[i+3:-1]]
        lines = lines[:i] + [f"        if ({cond}) {{", *body, "        }", "        break;"]
        text = text[:start] + "\n".join(lines) + text[end:]
    yield "base", text


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("out", type=Path)
    out = parser.parse_args().out
    out.mkdir(exist_ok=False)
    for task in json.loads((HERE / "attempts.json").read_text()):
        region = task["region"]
        directory = out / region
        directory.mkdir()
        sources = dict(variants(region))
        for record in task["probes"]:
            stem = record["variant"]
            data = sources.pop(stem).encode()
            if hashlib.sha256(data).hexdigest() != record["source_sha256"]:
                raise ValueError(f"source drift in {region}/{stem}")
            (directory / (stem + ".c")).write_bytes(data)
        if sources:
            raise ValueError("unrecorded variants")


if __name__ == "__main__":
    main()
