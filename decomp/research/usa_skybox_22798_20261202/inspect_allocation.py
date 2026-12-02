"""Read the stock UOPT allocation listings for the packed CI8 tile word."""
import argparse
import json
from pathlib import Path
import re
import resource
import subprocess

from replay import CFLAGS, HERE, IDO_SHA256, PIN, USA, USA_CURSOR, REFERENCE, link, run, sha


def capture(root, private, variant, baseline_image):
    directories = []
    for flags, label in (([], "ordinary"), (["-Wo,-zdbug:6"], "listing")):
        directory = private / f"{variant}-{label}"
        directory.mkdir()
        directories.append(directory)
        for part in ("tools", "include", "libultra", "src"):
            (directory / part).symlink_to(root / part)
        (directory / "target.c").write_bytes((HERE / "sources" / (variant + ".c")).read_bytes())
        result = subprocess.run([str(root / "tools/ido-5.3/cc"), *CFLAGS, "-K", *flags,
                                 "-o", "target.o", "target.c"], cwd=directory,
                                capture_output=True, text=True)
        if label == "ordinary":
            result.check_returncode()
            obj = directory / "target.o"
            linked = link(root, directory, obj, USA, REFERENCE["usa"][3], USA_CURSOR, REFERENCE["usa"][4])
            if linked.code(linked.function(USA)) != baseline_image:
                raise ValueError("Ordinary build differs from the verified native replay")
        elif result.returncode and "wrapper_ecvt" not in result.stderr:
            raise RuntimeError(result.stderr)
    ordinary, listing = directories
    for suffix in (".B", ".T", ".O"):
        if (ordinary / ("target" + suffix)).read_bytes() != (listing / ("target" + suffix)).read_bytes():
            raise ValueError(f"Listing build differs in {suffix}")
    text = (listing / "uoptlist").read_text()
    # These table keys identify the final packed set-tile expression in both pinned builds.
    match = re.findall(r"^\{\s*989\|0\}\s+(\d+) isop\s+uior\{1147\|0\} \{1260\|0\}", text, re.M)
    if len(match) != 1:
        raise ValueError("Packed CI8 tile expression not uniquely identified")
    bit = int(match[0])
    stores = re.findall(r"^\{[^\n]+?isop\s+uistr\{[^}]+\} \{\s*989\|0\}", text, re.M)
    decisions = re.findall(rf"^\s*{bit}:\s+{bit} (.+)$", text, re.M)
    if len(stores) != 2 or len(decisions) != 1:
        raise ValueError("Expected two packet writes and one coloring decision")
    return {"expression": bit, "packet_stores": len(stores), "decision": " ".join(decisions[0].split()),
            "listing_exit_code": result.returncode, "optimized_ucode_sha256": sha((ordinary / "target.O").read_bytes())}


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    for name in ("checkout", "replay_output", "private_output"):
        parser.add_argument(name, type=Path)
    args = parser.parse_args()
    root = args.checkout.resolve()
    if run("git", "rev-parse", "HEAD", cwd=root) != PIN or sha((root/"tools/ido-5.3/cc").read_bytes()) != IDO_SHA256:
        raise ValueError("Wrong upstream or compiler")
    private = args.private_output.resolve()
    private.mkdir()
    # The pinned wrapper can abort while formatting its final diagnostic statistics.
    resource.setrlimit(resource.RLIMIT_CORE, (0, 0))
    rows = {v: capture(root, private, v, (args.replay_output / f"usa-{v}.bin").read_bytes())
            for v in ("doubled_x", "skybox_tile")}
    print(json.dumps(rows, indent=2))


if __name__ == "__main__":
    main()
