"""Host-only mock test. No compiler SDK, ROM or emulator required."""
from pathlib import Path
import os
import subprocess
from tempfile import TemporaryDirectory


def main():
    kit = Path(__file__).resolve().parent
    env = os.environ.copy()
    for var in ("LD_LIBRARY_PATH", "CPATH", "C_INCLUDE_PATH"):
        env.pop(var, None)
    env["ASAN_OPTIONS"] = "detect_leaks=0:halt_on_error=1"
    env["UBSAN_OPTIONS"] = "halt_on_error=1"
    source = kit / "test_pak.c"
    with TemporaryDirectory(prefix="pak-mock-") as td:
        exe = Path(td) / "test_pak"
        subprocess.run(["gcc", "-std=c11", "-O1", "-g", "-Wall", "-Wextra", "-Werror",
                        "-fsanitize=address,undefined", "-fno-sanitize-recover=all", "-no-pie",
                        "-I" + str(kit / "host"), "-I" + str(kit), source, "-o", exe],
                       env=env, check=True, timeout=40)
        subprocess.run([exe], env=env, check=True, timeout=15)


if __name__ == "__main__":
    main()
