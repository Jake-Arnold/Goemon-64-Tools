"""Run the three synthetic C checks, one positive and one negative source each."""
import json
from pathlib import Path
import subprocess
from tempfile import TemporaryDirectory


def main():
    folder = Path(__file__).resolve().parent
    rows = json.loads((folder / "japan_0-candidates.json").read_text())
    if len(rows) != 3:
        raise ValueError("expected three held-out Japan slots")
    with TemporaryDirectory() as tmp:
        for i, row in enumerate(rows):
            for key, expected in (("source", 0), ("negative_source", 1)):
                path = (folder / row[key]).resolve()
                if not path.is_relative_to(folder) or path.suffix != ".c":
                    raise ValueError("source path")
                out = Path(tmp) / f"check-{i}-{expected}"
                subprocess.run(["gcc", "-std=gnu11", "-O1", "-g", "-no-pie", "-Wall", "-Wextra",
                                "-Werror", "-fsanitize=address,undefined", "-fno-sanitize-recover=all",
                                "-fno-omit-frame-pointer", f"-DSLOT={i}", f'-DSOURCE="{path}"',
                                str(folder / "test_slots.c"), "-o", str(out)], check=True)
                result = subprocess.run([str(out)], capture_output=True)
                if result.returncode != expected or result.stderr or result.stdout:
                    raise RuntimeError(f"{row['name']} {key} returned {result.returncode}: {result.stderr}")
                print(row["name"], key, "matched" if not expected else "rejected")


if __name__ == "__main__":
    main()
