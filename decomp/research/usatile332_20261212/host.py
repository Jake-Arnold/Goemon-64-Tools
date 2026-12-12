"""Host-test the unmodified witness and 320→288 control with private local SDK macros."""

import hashlib
import json
import os
import subprocess
import tempfile
from pathlib import Path

HERE = Path(__file__).resolve().parent
BRIDGE = """
#include <stdint.h>
typedef int8_t s8; typedef uint8_t u8;
typedef int16_t s16; typedef uint16_t u16;
typedef int32_t s32; typedef uint32_t u32;
typedef long long s64; typedef unsigned long long u64;
typedef float f32; typedef double f64;
#define _SHIFTL(a,b,c) ((((u32)(a)) & ((1u<<(c))-1u))<<(b))
#include <PR/gbi.h>
"""
CFLAGS = [
    "-std=c11",
    "-Wall",
    "-Wextra",
    "-Werror",
    "-Wno-pointer-to-int-cast",
    "-O1",
    "-D_LANGUAGE_C",
    "-DF3DEX_GBI",
    "-D_FINALROM",
    "-fno-pie",
    "-no-pie",
    "-fno-omit-frame-pointer",
    "-fsanitize=address,undefined",
    "-fno-sanitize-recover=all",
]


def check():
    reports = []
    for region, key in [("usa", "GOEMON_PRISTINE_USA")]:
        (row,) = json.loads((HERE / (region + "-candidates.json")).read_text())
        sdk = Path(os.environ[key]).resolve() / "libultra/include"
        for mode in (False, True):
            name = "negative_source" if mode else "source"
            src = HERE / row[name]
            digest = hashlib.sha256(src.read_bytes()).hexdigest()
            if digest != row["negative_sha256" if mode else "source_sha256"]:
                raise RuntimeError("unexpected fixture source hash")
            with tempfile.TemporaryDirectory() as tmp:
                d = Path(tmp)
                (d / "ultra64.h").write_text(BRIDGE)
                args = [
                    "gcc",
                    *CFLAGS,
                    '-DSOURCE="' + str(src) + '"',
                    "-DRENDER=" + row["name"],
                    "-DCURSOR=" + row["named_text_relocs"][0][2],
                    "-DMUTANT=" + str(int(mode)),
                    "-I" + tmp,
                    "-I" + str(sdk),
                    str(HERE.parent / "jptile332_20261211" / "host.c"),
                    "-o",
                    str(d / "host"),
                ]
                subprocess.run(args, cwd=d, check=True, timeout=45)
                report = subprocess.check_output([str(d / "host")], text=True, cwd=d, timeout=30).strip()
                fields = {k: int(v) for k, v in (s.split("=") for s in report.split())}
                if fields["cases"] != 48 or fields["rectangles"] != 48 * (72 if mode else 80):
                    raise RuntimeError("missing genuine clipping distinction")
                reports.append({"region": region, "fixture": name, "sha256": digest, **fields})
    return {
        "compiler": subprocess.check_output(["gcc", "-dumpfullversion"], text=True).strip(),
        "flags": CFLAGS,
        "test_sha256": hashlib.sha256(
            (HERE.parent / "jptile332_20261211" / "host.c").read_bytes()
        ).hexdigest(),
        "observed": reports,
        "status": "HOST_TESTED",
        "negative_distinguished": True,
    }


if __name__ == "__main__":
    print(json.dumps(check(), indent=2))
