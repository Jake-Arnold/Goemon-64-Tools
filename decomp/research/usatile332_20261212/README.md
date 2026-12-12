# USA File 22 tilemap, 12 December 2026

[Research PR #332](https://github.com/Jake-Arnold/Goemon-64-Tools/pull/332)
identified the USA renderer at 0x801CC0C4 / ROM 0x69ECE4. The promotion uses
the paired-origin schedule from [#379](https://github.com/Jake-Arnold/Goemon-64-Tools/pull/379)
with USA labels. The control changes the right clipping boundary from 320
to 288. See the [manifest](usa-candidates.json) for the original extent,
ordered IDO flags, source and control hashes, and named fixups.

The [formal proof and strict inventory](../../results/usa_usatile332_20261212_g2_20261212.json)
add one USA function and 1,808 bytes. USA reaches 4,920 accepted C functions
and 541,008 bytes with 2,443 assembly entries remaining. Japan stays at 4,934.
The original USA ownership scan covered 4,919 accepted functions. No accepted
range overlapped. The research in #332 and the Japan promotion contribute no
additional USA credit.

## Proof boundary

The public predecessor is stable/decomp at
`533ddd76a6579f3ec27e91ed216c61ce66ec7881`. [Archive run 48926582595](https://github.com/Jake-Arnold/Goemon-64-Tools/actions/runs/48926582595)
published artifact 16595403873. The verified inner tarball SHA-256 is
`18a03d74c66a222255f14be1c144d47aca3df640186ee569ae87db277241c55d`.

The formal trial began at a prepared private snapshot. Reconstructing it
required replay corrections upstream of this batch. Of 37 historical stages,
35 were revalidated from saved trials and the last two ran afresh. File 13
used a private research profile because the historical script hash differed.
It required the replayed script to reproduce the full Ghost Toys predecessor
ELF and expanded ROM before either File 13 link. Seventeen complete archived
reports matched byte for byte. All 37 stages passed the registry and expected
ELF checks. The historical script check remains unchanged in this repository.
These results do not establish a fresh bootstrap from pristine inputs alone.

The adapter independently relinks the prepared predecessor, then compares
the split original, changed control, candidate and installed candidate. The
installed and trial candidate ELFs agree. The reference and candidate images
match the original expanded and recompressed retail ROMs byte for byte. Only
the control differs, at byte +259 within the renderer. The full link retains
7,376 function identities, 26,714 stable globals, 1,097 program headers,
1,105 allocated sections and both 82,106-record relocation graphs.

| Verified item | SHA-256 |
| --- | --- |
| Predecessor ELF | `182f73ec63f41d1bdb9bd091f742ee645a98595c28bc0c057807c3b97f3ea828` |
| Installed ELF | `9c21bd03ad82737066aea3e7563d08b27786622b2e5460364a2dcafe5931ad8c` |
| Installed relative linker script | `9b501055a82000da9b632e08e32f6e845bc9acdee97c1ce19eef7d8b42e81590` |
| Retail USA image | `1603be37427a33548857fc3d2e8867ede71121c353fb631b79b44f1d94845d80` |
| Expanded USA image | `e40bee20508c2e29e651dca4e47504e40f908f0a2186e34a582784bf5a64be4c` |

## Ownership and compiler evidence

The reconstructed active owner is consolidate42_019_tail.s. Its 2,120 bytes
split into the existing 300-byte ASM sibling, the renderer and 12 unowned zero
bytes. Those 12 bytes remain a separate input. This split makes no claim
about the original historical source files. The full original owner, split
reference, isolated function and recomposed native owner agree on text,
function boundaries and relocations.

JP-TILE332 reproduced with IDO 5.3 -O2 -mips2. The earlier US schedule first
diverged at word 72. The new source matches all 452 words. The existing
packer changes text alignment from 16 to 4 without trimming. A single guarded
undefined-symbol type byte restores the original cursor metadata. Both named
fixups at offsets 64 and 76 are preserved. The linker uses the same eight
inherited label annotations as the predecessor.

The [host results](host-results.json) cover 48 synthetic cases for each
source with ASan and UBSan. The control draws nine columns instead of ten.
They establish no gameplay claim.

## Replay

From the source root, run the ROM-free gates with Python 3.12 and the project
requirements.

```sh
python3 -m unittest decomp.test_usatile332
python3 -m decomp.promotion_integrity --validate
python3 -m decomp.local_ci
```

For the native trial supply private USA stock and prepared #383 checkouts at
upstream revision `7e2029c5c7beca705e7ded2c8fa85a5a21d1c3ee`, the pinned IDO
5.3 toolchain, MIPS GNU binutils, GCC, readelf, pyelftools 0.32 and the
checkout's rommy environment with PyYAML 6.0.3 and lzkn64 0.2.0. Use a
new private scratch directory outside the source and both inputs. Run with
assertions enabled. The adapter modifies only the copy made here.

```sh
umask 077
export GOEMON_PRISTINE_USA USA383 SCRATCH
python3 -B -m decomp.research.usatile332_20261212.host
python3 -B - <<'PY'
import os, shutil
from pathlib import Path
from decomp import batch_registry as reg
from decomp.research.usatile332_20261212 import scope
root = Path(os.environ["SCRATCH"]).resolve()
root.mkdir(mode=0o700, exist_ok=False)
co = root / "checkout"
shutil.copytree(os.environ["USA383"], co, symlinks=True)
batch = next(b for b in reg.usa_batches() if b["id"] == scope.NS)
trial = reg.run_native_batch(batch, "usa", co, Path(os.environ["GOEMON_PRISTINE_USA"]),
                             root / "trial", jobs=1)
if trial != reg.read(reg.ROOT / scope.PROOF):
    raise SystemExit("Replay differs from the registered proof")
print(trial["status"])
PY
```
