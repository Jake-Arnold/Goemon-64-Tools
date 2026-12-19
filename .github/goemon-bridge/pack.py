"""Create a compact, inert proof packet from two local JSON files."""
import argparse
import json
from pathlib import Path
import tempfile

from hydrate import Git, MAX_PACKET, MAX_PROOF, OID, PROOF, compact_sha, need, parse_packet


def pack(base, before, after):
    need(OID.fullmatch(base), "base commit must be a full Git SHA")
    need(0 < len(before) <= MAX_PROOF and 0 < len(after) <= MAX_PROOF, "proof bytes out of bounds")
    need(before != after, "no proof changes")
    with tempfile.TemporaryDirectory(prefix="goemon-pack-") as tmp:
        tmp = Path(tmp)
        git = Git(tmp)
        git("init", "--quiet")
        (tmp/".git/info/attributes").write_text(f"{PROOF} -diff\n", encoding="ascii")
        data = tmp/PROOF
        data.parent.mkdir(parents=True)
        data.write_bytes(before)
        git("add", "--", PROOF)
        data.write_bytes(after)
        delta = git("diff", "--binary", "--full-index", "--no-ext-diff", "--no-textconv", "--", PROOF)
    raw = (json.dumps(dict(version=1, base_commit=base, before_sha256=compact_sha(before),
                           after_sha256=compact_sha(after), patch=delta.decode("ascii")),
                      separators=(",", ":"))+"\n").encode()
    need(len(raw) <= MAX_PACKET, "delta too large for bridge; keep proof in separate bulk transport")
    parse_packet(raw)
    return raw


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--base", required=True)
    for name in ("before", "after", "output"):
        parser.add_argument("--"+name, type=Path, required=True)
    args = parser.parse_args()
    for f in (args.before, args.after):
        need(0 < f.stat().st_size <= MAX_PROOF, "proof bytes out of bounds")
    raw = pack(args.base, args.before.read_bytes(), args.after.read_bytes())
    with args.output.open("xb") as out:
        out.write(raw)
    print(f"Wrote {len(raw)} bytes of proof transport data")


if __name__ == "__main__":
    main()
