"""Pack or check regional source pairs without a ROM, compiler or network.

The ZIP is a handoff, never a proof. Every regional manifest, positive and
negative C file, and declared local header is required. Other files stay out.
"""

from __future__ import annotations

import argparse
import hashlib
import json
import re
import zipfile
from collections import Counter
from pathlib import Path, PurePosixPath

REGIONS = ("usa", "japan_0")
HEX = r"[0-9a-f]{64}"
LIMIT = 64 * 1024 * 1024


def check(ok, reason):
    if not ok:
        raise ValueError(reason)


def digest(data):
    return hashlib.sha256(data).hexdigest()


def encode(value):
    return (json.dumps(value, sort_keys=True, indent=2, allow_nan=False) + "\n").encode()


def safe(name):
    check(
        isinstance(name, str)
        and re.fullmatch(r"[a-zA-Z0-9_+./-]+", name)
        and not PurePosixPath(name).is_absolute()
        and not set(name.split("/")) & {"", ".", ".."},
        "unsafe kit path",
    )
    return name


def read_source(root, name):
    f = root / safe(name)
    check(
        f.resolve() == f and f.is_file() and f.stat().st_size <= LIMIT,
        "missing or linked source " + name,
    )
    return f.read_bytes()


def add(files, name, data, expected=None):
    safe(name)
    check(name not in files, "duplicate path " + name)
    check(
        data
        and b"\0" not in data
        and not re.search(
            rb"-----BEGIN [A-Z ]*PRIVATE KEY-----|/(?:home|Users)/[^/]+/|/t[m]p/|[A-Za-z]:\\Users\\",
            data,
        ),
        "empty, binary or private content in " + name,
    )
    data.decode("utf-8")
    if expected is not None:
        check(digest(data) == expected, "hash mismatch " + name)
    files[name] = data


def collect(regions, read):
    """Use only the allowlisted inputs. Fail before opening the output ZIP."""
    files = {}
    totals = {}
    for region in regions:
        file = region + "-candidates.json"
        data = read(file)
        add(files, file, data)
        rows = json.loads(data)
        check(isinstance(rows, list) and rows, "empty " + region + " manifest")
        names = set()
        spans = []
        owners = Counter()
        for row in rows:
            name = row["name"]
            check(
                row["region"] == region
                and re.fullmatch(r"[a-zA-Z_]\w*", name, re.ASCII)
                and name not in names,
                "duplicate name or region mismatch " + name,
            )
            names.add(name)
            pos, size, vma = (row[k] for k in ("rom_offset", "original_bytes", "vma"))
            check(
                all(type(n) is int and n % 4 == 0 for n in (pos, size, vma))
                and size > 0
                and 0 <= pos < pos + size <= 33554432
                and 0 < vma <= 0xFFFFFFFF,
                "invalid target " + name,
            )
            if name.startswith("func_"):
                check(name == f"func_{vma:08X}_{pos:X}", "name/address mismatch " + name)
            spans.append((pos, pos + size))
            owner = safe(row["active_owner"])
            owners[owner] += 1
            safe(row["owner"])
            check(
                re.fullmatch(HEX, row["code_sha256"])
                and row["source_sha256"] != row["negative_sha256"]
                and isinstance(row["flags"], list)
                and "-c" in row["flags"]
                and all(isinstance(f, str) and f for f in row["flags"]),
                "missing evidence " + name,
            )
            positive = safe(row["source"])
            directory = PurePosixPath(positive).parent
            for field, hashfield, base in (
                ("source", "source_sha256", "candidate.c"),
                ("negative_source", "negative_sha256", "negative.c"),
            ):
                path = safe(row[field])
                check(
                    path == str(directory / base), "source and control must share a folder " + name
                )
                add(files, path, read(path), row[hashfield])
            for header, pin in row.get("headers_sha256", {}).items():
                check(safe(header).endswith(".h"), "non-header dependency")
                path = str(directory / header)
                add(files, path, read(path), pin)
        spans.sort()
        check(
            all(a[1] <= b[0] for a, b in zip(spans, spans[1:])), "overlapping " + region + " claims"
        )
        totals[region] = dict(
            functions=len(rows),
            original_bytes=sum(b - a for a, b in spans),
            active_owners=len(owners),
            additional_functions_sharing_owners=len(rows) - len(owners),
        )
    check(totals, "no regional candidate manifest")
    return files, totals


def pack(root, destination, base):
    root = root.resolve()
    check(re.fullmatch(r"[0-9a-f]{40}", base), "supply the full predecessor SHA")
    regions = [r for r in REGIONS if (root / (r + "-candidates.json")).exists()]
    files, totals = collect(regions, lambda name: read_source(root, name))
    add(files, "verify_kit.py", Path(__file__).read_bytes())
    add(
        files,
        "kit.json",
        encode(
            dict(
                format=1,
                base=base,
                regions=totals,
                sha256={k: digest(v) for k, v in files.items()},
                status="SOURCE_ONLY",
            )
        ),
    )
    check(sum(map(len, files.values())) <= LIMIT, "source packet too large")
    with zipfile.ZipFile(destination, "x", compression=zipfile.ZIP_DEFLATED) as z:
        for name, data in sorted(files.items()):
            info = zipfile.ZipInfo(name, date_time=(1980, 1, 1, 0, 0, 0))
            info.external_attr = 0o100644 << 16
            z.writestr(info, data, compress_type=zipfile.ZIP_DEFLATED)
    return verify(destination, base)


def verify(path, base=None):
    with zipfile.ZipFile(path) as z:
        entries = z.infolist()
        names = {safe(i.filename) for i in entries}
        check(
            len(names) == len(entries) and sum(i.file_size for i in entries) <= LIMIT,
            "duplicate or oversized ZIP",
        )
        check(
            all((i.external_attr >> 16) & 0o170000 in (0, 0o100000) for i in entries),
            "linked ZIP entry",
        )
        meta = json.loads(z.read("kit.json"))
        check(
            meta["format"] == 1
            and meta["status"] == "SOURCE_ONLY"
            and re.fullmatch(r"[0-9a-f]{40}", meta["base"]),
            "unknown kit format",
        )
        check(base is None or base == meta["base"], "kit base differs from requested commit")
        files, totals = collect([r for r in REGIONS if r in meta["regions"]], z.read)
        add(files, "verify_kit.py", z.read("verify_kit.py"))
        check(
            names == files.keys() | {"kit.json"}
            and totals == meta["regions"]
            and {k: digest(v) for k, v in files.items()} == meta["sha256"],
            "unexpected source or checksum",
        )
    return dict(
        base=meta["base"], regions=totals, source_only=True, zip_sha256=digest(path.read_bytes())
    )


def main():
    parser = argparse.ArgumentParser(description=__doc__, allow_abbrev=False)
    actions = parser.add_subparsers(dest="action", required=True)
    create = actions.add_parser("pack")
    create.add_argument("folder", type=Path)
    create.add_argument("zip", type=Path)
    create.add_argument("--base", required=True)
    test = actions.add_parser("verify")
    test.add_argument("zip", type=Path)
    test.add_argument("--base")
    args = parser.parse_args()
    result = (
        pack(args.folder, args.zip, args.base)
        if args.action == "pack"
        else verify(args.zip, args.base)
    )
    print(json.dumps(result, indent=2))


if __name__ == "__main__":
    main()
