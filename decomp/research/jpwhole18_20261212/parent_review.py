"""Read-only File 23 digest bridge. Never runs compilers or accepts a new parent.

The installed positive object hashes in v1 are archival SHA-256 values.
The v2 table maps pre-pack to post-pack; these are not v1/v2 pairs.
The output distinguishes a projection over hashes from verification of bytes.
Requires Python 3.11+ and the retained #383 relative replay outputs.
"""
from __future__ import annotations

import argparse
import hashlib
import json
from pathlib import Path
import re

NS = "jpfile23_pak_20261212"
NAMES = ("func_801D0E4C_6AE6CC", "func_801D0EB0_6AE730", "func_801D0F14_6AE794",
         "func_801D0FA0_6AE820", "func_801D1024_6AE8A4")
ARCHIVE = "4e8fa614b5b403797a46faded13f3cba0cbf9ec82092b72cf8cff338977a8e3e"
V1 = "d4bb01023a1042450d6a26cc9a7af2bc82af4fc51152d732ce75e08a4d3dca14"
V2 = "0e73290b64f24304246deaf6d7360a91203b7372736c4d5efd43bdfc2f08e6d2"
COMMON = "8b25afd1081bfda321e73b21c7e947cf8b67e988b76536adbbb25175cfa670fb"
CONSERVED = "fb2361598b0553ffcb2fe8a3a3a1ad2c9658b55124c637015cb228bdcccd926c"
INVARIANTS = "9f70d19c0ba3fc0b8dee3e502ea7ecaa8cde31ed7c7f437dd1beb9041d374768"
OBSERVATION = "d3cdecb098d7308f1312d975b14540ef72e53d72cf2e171af7fecea6f9388f32"
DETAIL = "1552c305de6be29fbd774bd5a9a0575f73a48c8a5cb07bab96b2cf8048fdbe0d"
PINSET = "8c207287812af72a8200a745967ae38a26fac2364cc124651f6fdd65d86f9c8e"
JSON_SET = "ea632ce6a024130fb260340903263ea1c44315ee3946959e6f61610c05ce32b6"
REF_SET = "27e1b339e6007d97729fee92f772c97732bb35ba518d1afa83006d77f8f09ccf"
V2_TABLE = {
  "build/japan_0/kit/func_801D0E4C_6AE6CC.negative.c.o": [
    "797c6567ae7f0cfad60a96babb83a32e8cf8feea2f5a52123fa4f334f1919449",
    "da0f319a854175cc1ba7e6fb68499d55dc2ca1dff9ebc0084b70416f40d20ad6"
  ],
  "build/japan_0/kit/func_801D0EB0_6AE730.negative.c.o": [
    "f099675c640bf0f2eee54392533cbf1aa7e4d71882082483d0607cdf05e45203",
    "a3259872c09a8a8ad9bf2d53b62fff0f02afcdc0123dc76f465812aca68d6685"
  ],
  "build/japan_0/kit/func_801D0F14_6AE794.negative.c.o": [
    "bb9d6f0ed3ba6be3fee88e20299ff77ff180cfa7a9f1bd717ad4685b90fc976a",
    "27f555d8ff944a4a2b70479e671bc740b3be9a3028e6e915291a3c78d6898ed1"
  ],
  "build/japan_0/kit/func_801D0FA0_6AE820.negative.c.o": [
    "d94cedb73572af26b174f19aae59c953b916e5e06b1b81d73a322eade7d1dc47",
    "d978fa119de864470f9d0718b77c6f9659160a15bbc6bd2abf33527cf133c829"
  ],
  "build/japan_0/kit/func_801D1024_6AE8A4.negative.c.o": [
    "f27d3713e16598da9d6fafdcb5ed1e9c20c414efbebcaff67737d7745378ec11",
    "ff158b8ad9a23d475a0ec780320c779bff848807a48f90fbc9777bbd679bcdda"
  ],
  "build/japan_0/src/jpfile23_pak_20261212/func_801D0E4C_6AE6CC.c.o": [
    "3da3be59c9f57a55cda3c5038ac23c85f37870b5d9fa339baba2a966027b0898",
    "a680e7ee1cfeee2130ce3d821e28dc616b92f8e1f07998cdc1a7585ef54afaf0"
  ],
  "build/japan_0/src/jpfile23_pak_20261212/func_801D0EB0_6AE730.c.o": [
    "55dcc90fa4f9f6b0d7c75a13dd9a5007bc3f20fdb110d36d639a24011b7d4603",
    "6a67f12cfbe46a694e1d0c0c75bc064da1084c3ca03b21ee0cc3a2f96edde78b"
  ],
  "build/japan_0/src/jpfile23_pak_20261212/func_801D0F14_6AE794.c.o": [
    "ac1c6e2a067648ac798c2724006ebb61bcca7b3d8fad493c4802ba7ee0f307f9",
    "587004f907a25a376d7885faae7688beb5e21bb99243e65b032509e80b2b646c"
  ],
  "build/japan_0/src/jpfile23_pak_20261212/func_801D0FA0_6AE820.c.o": [
    "dcad53c04be7ba15c5c54ee58cf6df7e35ee7f2ea030e28f3db89f728d987c5a",
    "43f68e410c0be2006618a5255f16c468087d3d71b7438d7502154f9582a90f40"
  ],
  "build/japan_0/src/jpfile23_pak_20261212/func_801D1024_6AE8A4.c.o": [
    "0709c8ef99102a88165e19eee1c0e4c4342e2307bb5c693ed876690fe0d0a93e",
    "0eb7699c2076b596f91704e0d9a4e341987d80fc7f1d0ef4d36af3eace1d5d06"
  ]
}


def require(ok, detail):
    if not ok:
        raise ValueError("File 23 review: " + detail)


def digest(data):
    return hashlib.sha256(data).hexdigest()


def fp(data):
    return digest(json.dumps(data, sort_keys=True, separators=(",", ":"), allow_nan=False).encode())


def positive(name):
    return "build/japan_0/src/" + NS + "/" + name + ".c.o"


def control(name):
    return "build/japan_0/kit/" + name + ".negative.c.o"


def static_checks(proof):
    require(digest(proof) == ARCHIVE, "archive pin")
    require(digest((json.dumps(V2_TABLE, indent=2, sort_keys=True) + "\n").encode()) == PINSET,
            "v2 object table pin")
    require(set(V2_TABLE) == {key(n) for n in NAMES for key in (positive, control)}, "object names")
    old = json.loads(proof)
    detail = old["file23_pak"]
    require(detail["active_digest"] == V1 != V2 and len(detail["installed"]) == 7,
            "archived active set")
    require(len(detail["links"]) == 10 and detail["links"]["installed"] == detail["links"]["candidate"],
            "archived links")
    return old


def differences(old, observed):
    section = observed["file23_pak"]
    before, after = old["file23_pak"]["installed"], section["installed"]
    require(set(before) == set(after) and len(after) == 7, "altered selectors")
    changed = {k for k in before if before[k] != after[k]}
    require(changed == {positive(n) for n in NAMES}, "not exactly five positive objects")
    require(all(after[k] == V2_TABLE[k][1] for k in changed), "not exact v2 packed objects")
    require(section["active_digest"] == V2 and old["file23_pak"]["active_digest"] == V1, "active set pin")

    def untouched(doc):
        return {**doc, "file23_pak": {k: v for k, v in doc["file23_pak"].items()
                                     if k not in ("installed", "active_digest")}}

    require(untouched(old) == untouched(observed) and fp(untouched(old)) == INVARIANTS,
            "history, controls, graph or inventory changed")
    require(fp(section) == DETAIL and fp(observed) == OBSERVATION, "relative receipt pin")
    return changed


def projection(actual, old, observed):
    """First check every actual v2 selector. Only then derive an archival map in memory."""
    changed = differences(old, observed)
    installed = observed["file23_pak"]["installed"]
    require(len(actual) == 7552 and fp(actual) == V2, "live v2 digest")
    require(all(actual.get(k) == v for k, v in installed.items()), "installed object bytes")
    common = {k: v for k, v in actual.items() if k not in changed}
    kept = {k: v for k, v in actual.items() if k not in installed}
    require(len(kept) == 7545 and fp(kept) == CONSERVED, "unrelated input drift")
    require(len(common) == 7547 and fp(common) == COMMON, "retained fragments")
    historical = old["file23_pak"]["installed"]
    projected = common | {k: historical[k] for k in changed}
    require(set(projected) == set(actual) and fp(projected) == V1, "v1 digest projection")
    return dict(observed_v2=fp(actual), projected_v1=fp(projected), common_digest=fp(common),
                distinct=len(actual), unchanged=len(kept), retained_fragments=len(common) - len(kept),
                changed_positive=len(changed), v1_object_bytes_verified=False, pre_pack_bytes_verified=False)


def location(p):
    require(p.is_absolute() and p.resolve() == p and p.is_dir(), "unresolved directory")


def file(p):
    require(p.resolve() == p and p.is_file() and p.stat().st_nlink == 1, "missing or aliased input")
    return p.read_bytes()


def collection(folder, count, checksum):
    location(folder)
    files = list(folder.iterdir())
    require(len(files) == count, "artifact count")
    hashes = {p.name: digest(file(p)) for p in files}
    require(fp(hashes) == checksum, "artifact set")
    return hashes


def installed(base, old, identities):
    location(base)
    co, receipts, refs = base / "checkout", base / NS, base / (NS + ".refs")
    location(co)
    collection(receipts, 13, JSON_SET)
    references = collection(refs, 27, REF_SET)
    original = file(receipts / "summary.json")
    require(original == file(receipts / "observed.json"), "receipt mismatch")
    observed = json.loads(original)
    differences(old, observed)
    section = observed["file23_pak"]
    links = section["links"]
    envelope = json.loads(file(receipts / "relative-v2.json"))
    require(envelope["v1_active"] == V1 and envelope["v2_active"] == V2
            and envelope["object_pins"] == PINSET and envelope["archived_sha256"] == ARCHIVE
            and envelope["observation_sha256"] == fp(observed), "lineage envelope")
    for name, row in links.items():
        require(json.loads(file(receipts / (name + ".json"))) == row, "link receipt")
        if name not in ("installed", "prior"):
            require(references[name + ".ld"] == row["script"], "reference plan")
    for i, owner in enumerate(section["owners"]):
        require(references[f"whole-{i}.o"] == owner["whole"] == owner["original"], "whole owner")
    for name in NAMES:
        require(references[name + ".negative.o"] == V2_TABLE[control(name)][1], "packed control")
    require(len(section["owners"]) == 2, "owner count")
    link = links["installed"]
    for path, key in (("build/japan_0/mnsg.elf", "elf"), ("build/japan_0/mnsg.z64", "expanded"),
                      ("config/japan_0/baserom.z64", "retail"), ("config/japan_0/baserom.decompressed.z64", "expanded")):
        require(digest(file(co / path)) == link[key], "image or ELF pin")
    require(file(base / (NS + ".pass")) == (link["elf"] + "\n").encode(), "stage marker")
    script = file(co / ".splat/japan_0/mnsg.ld")
    require(digest(script) == link["script"], "link plan")
    order = re.findall(rb"(?<![\w./+*-])build/japan_0/[A-Za-z0-9_./+-]+\.o(?=\s*\()", script)
    require(len(order) == len(re.findall(rb"\.o\b", script)) == 8112 and len(set(order)) == 7552,
            "selector count")
    keys = {k.decode("ascii") for k in order}
    require(all(".." not in Path(k).parts for k in keys), "selector escape")
    actual = {}
    for key in sorted(keys):
        p = co / key
        actual[key] = digest(file(p))
        st = p.stat()
        ino = (st.st_dev, st.st_ino)
        require(ino not in identities, "aliased object")
        identities.add(ino)
    return dict(projection(actual, old, observed), receipt_files=13, reference_files=27,
                packed_controls=5, plans=8, selectors=len(order))


def compare(archive, left, right):
    location(left)
    location(right)
    require(not left.is_relative_to(right) and not right.is_relative_to(left), "overlapping roots")
    old = static_checks(file(archive))
    identities = set()
    a, b = [installed(root, old, identities) for root in (left, right)]
    require(a == b and len(identities) == 15104, "two distinct parents required")
    return dict(a, status="READ_ONLY_COMPARISON", parents=2, native="NOT_RUN",
                registration=False, promotion=False)


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--archive", required=True, type=Path)
    parser.add_argument("--parents", required=True, type=Path, nargs=2)
    args = parser.parse_args()
    print(json.dumps(compare(args.archive, *args.parents), sort_keys=True))


if __name__ == "__main__":
    main()
