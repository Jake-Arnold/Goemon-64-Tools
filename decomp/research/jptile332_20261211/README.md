# Japan-0 File 22 tile renderer | #332 | 11 December 2026

One 1,808-byte Japan-0 native promotion from the exact #378 predecessor
`6a8df63084933e14b4c6df284098a382bb28cfa2`. Source archive run
[48864353230](https://github.com/Jake-Arnold/Goemon-64-Tools/actions/runs/48864353230),
artifact 16564502222, SHA-256
`59e971138c0b0f674185c4d47e45c2f1b65a30c74adc315ba2867022899f74e9`,
tree `211891a9a3363803e8991835065952a535cd8ffe`. The prior JP registry
proof is unchanged. This single new edge raises Japan-0 from 4,920 to 4,921
C entries (541,228 original bytes), leaving 2,455 ASM. USA stays at 4,919.
The exact [dated proof and strict inventory](../../results/japan_0_jptile332_20261211_g2_20261211.json)
contain metadata only.

## What changed

In Japan-0 `func_801D17F4_6A37D4` starts at ROM 0x6A37D4 (virtual 0x801D17F4).
The reconstructed renderer visits a clipped tile grid and builds display
commands. Stock IDO 5.3 previously emitted the horizontal coordinate copy
too early in the masked row calculations (US baseline word 72, zero-based;
register scheduling, not a relocation mismatch). Refreshing the next origin
on the loop back edge and computing paired origins after the left clip
restores the schedule. Preserve packet-write grouping. This is not a claim
about original identifiers or exact historical C.

* JP-TILE332: NEW_REPRODUCIBLE_QUIRK. Prior ledger SHA-256
  `f827cdfc3b6f63d504e27f455500030e3766006e9e39c50600243d2e6012980a`.
  The earlier USA diagnostic grid exceeded the normal attempt budget. This
  Japan-only replay does not run a grid or count its output as promotions.
* One frozen positive source: 452/452 words, no first difference. Its only two
  text fixups are HI16 at 64 and LO16 at 76 to `D_801DC74C_6AE72C`, no pool.
  One source control changes the right clip from 320 to 288 (not an object edit):
  451/452, only byte +259 at word 64, expanded ROM 0x6A38D7. Both fixups match.
* JSON manifest contains exact source and original-code hashes, provenance
  and ordered flags. Stock compiler SHA-256
  `76d796c9591c9f5504949f85b29c32a6039a663791afe2f36f34ca18425b64d0`.
  In an isolated directory with stock include, libultra and src in scope,
  IDO takes the manifest flags followed by `-Ijptile332_20261211 -o OBJECT
  jptile332_20261211/candidate.c` (or `negative.c`). No changed optimisation
  settings, instructions, borrowed bodies, binary rewrites or relocation repair.
* F3DEX synthetic check: 48 cases per source, 3,840 vs 3,456 rectangles,
  i.e. 80 vs 72 per case. The missing rightmost column is observable. GCC
  15.2 ASan/UBSan host run only, not gameplay or proof for arbitrary inputs.

## Layout and controls

Pristine `6A2B70.s` is not the current owner. File 22's active
`promo367_006_tail.s.o` has 15 text fixups and is exactly 2,120 bytes:
300 bytes of `func_801D16C8_6A36A8` (still assembly), 1,808 bytes of the
renderer and 12 unowned zero bytes without symbols or relocations. Assemble
the original owner afresh, compare the whole with 300 + 1,820 and separately
300 + 1,808 + 12, including relocated words, addends, symbols and spans.
Keep the reference suffix with the original target. For candidate and
control the linker emits exactly 12 bytes via `. += 12;` before the unchanged
following alignment directive. Neither the prefix nor tail receives C credit.

Use the existing checked section-metadata packer. The 1,808-byte native
object's sole change is a single metadata byte (text alignment 16 to 4);
zero text bytes are trimmed. Compare all input/output object hashes including
debug. Early trials compiled absolute filenames; the corresponding full
object fingerprints failed on relocation of the scratch tree. Stable relative
filenames fixed that: both controls agreed across two fresh roots, and the only
section payload difference from the earlier objects was `.mdebug`. It is
neither stripped nor exempted. Every ELF digest is pinned in scope.py.

Unlike early trial-only paths, the durable linker selects relative
`build/japan_0/jptile332_20261211/{prefix,candidate}.o` without an overlay.
Original no-overlay relink, original split and native relink are separate
checks. Install only in a disposable checkout and link from its installed
script again. The latter two native links agree byte for byte. Original split
and installed candidate both reproduce the original 32 MiB expanded and
16 MiB recompressed retail images. The independent changed control fails at
the single expected byte. Unchanged: 7,376 function identities, 26,393
stable globals, 1,118 program headers, 1,125 allocated sections and both
80,676-record graphs. Only the renderer's NON_MATCHING symbol disappears;
no ABS, relocation or layout exemption applies.

## Receipts (SHA-256; private inputs and full receipts stay local)

| Check | Digest |
|---|---|
| First: original split log | `c9a6315d76613d933a75027910e51fd6a7d1ebae3633d591033fd7cfa4ec1b3c` |
| First: native and control log | `48214fd831077ea33f2c08900f64c1ff080877f7ddc28890d7428ae03324ae1c` |
| Second: fresh #378, independent assembly, native and control summary | `d3c216690c74bbae38c9b5031af0382807afcd7c5ad05f3032f975027f60d0ba` |
| Durable dry-run summary | `000556b1310da39c34ed11634ee00768ee19087ef16e0d1dfb43c19b99a85660` |
| Durable linker | `15cb9796dff6762312f733937102155f878ff84a5b047b81af1b4b332d59a9b3` |
| Native ELF | `f2bde957eb47b136be2b7ec5dda594d51406cee45b8398d81e607c5c81f0578b` |

## Reproduction on a registered source tree

A separate full replay after registration must start from the exact #378
**prepared private input**, not a newer checkout. The ordinary promotion
CLI refuses to activate a duplicate. Its historical dispatch goes through
`batch_registry.run_native_batch` with the batch's original predecessor.
Neither the ordinary runner nor this source tree contains the predecessor
build, the private inputs or a #378 bootstrapper. Do not infer a clean
whole-project bootstrap or hosted verification from a local pass.

Requirements: Python 3.12, psutil, pyelftools 0.32, the repository modules,
git, GCC with ASan/UBSan, readelf, MIPS GNU assembler/linker/objcopy, IDO 5.3
and private Japan-0 SDK, baseroms and rommy environment. Use your own inputs.
Both upstream checkouts must have git HEAD
`7e2029c5c7beca705e7ded2c8fa85a5a21d1c3ee`. Set JP378 to the separately
verified prepared #378 checkout and JP_STOCK to the original Japan-0
checkout. Use an environment with those dependencies and no Python
optimisation. From the repository root:

```bash
set -euo pipefail
umask 077
export PYTHONDONTWRITEBYTECODE=1 PYTHONNOUSERSITE=1 GIT_OPTIONAL_LOCKS=0
python3 -B -m unittest -q decomp.test_jptile332
python3 -B -m decomp.batch_registry
python3 -B -m decomp.promotion_integrity --validate
: "${JP_STOCK:?provide the private original checkout}"
export GOEMON_PRISTINE_JAPAN="$JP_STOCK"
python3 -B decomp/research/jptile332_20261211/host.py
```

Only with the serial native-link lease, at least 4 GiB available on the
temporary filesystem and 8 GiB available RAM. Use private scratch disjoint
from the source and both prepared inputs. On Linux with systemd user
scopes and bubblewrap, run the following **read-only input** replay
from the repository root. The receipt must equal the registered one.

```bash
set -euo pipefail
umask 077
: "${JP_STOCK:?missing stock}" "${JP378:?missing prepared predecessor}"
export JP_STOCK JP378
scratch=$(mktemp -d "${TMPDIR:-/tmp}/jptile-durable.XXXXXXXX")
export TMPDIR="$scratch" GOEMON_DECOMP_REPO="$PWD"
systemd-run --user --scope --quiet --collect -p MemoryMax=4G -p MemorySwapMax=0 \
  timeout --kill-after=15s 365s nice -n 8 prlimit --fsize=268435456:268435456 -- \
  bwrap --die-with-parent --ro-bind / / --dev /dev --proc /proc \
  --bind "$scratch" "$scratch" --chdir "$PWD" -- python3 -B - <<'PY'
import os
import shutil
from pathlib import Path
from decomp import batch_registry as reg
from decomp.research.jptile332_20261211 import adapter, scope
src, stock, out = (Path(os.environ[k]).resolve() for k in ("JP378", "JP_STOCK", "TMPDIR"))
entry, = [b for b in reg.jp_batches() if b["id"] == scope.NS]
scope.require(entry == scope.entry(), "registration drift")
adapter.separate(src, stock, out / "work")
adapter.preflight(src, stock)
fresh = out / "checkout"
shutil.copytree(src, fresh, symlinks=True)
proof = reg.run_native_batch(entry, scope.REGION, fresh, stock, out / "work", jobs=1)
scope.require(scope.canonical(proof) == scope.canonical(reg.read(reg.ROOT / scope.PROOF)),
              "registered receipt drift")
print("PASS: reproduced the registered File 22 edge; no activation")
PY
```

The earlier two private proofs used independent owners and native objects.
The durable runner was tested before registration, via the same native
dispatch; it produced the registered receipt and verified the installed
no-overlay linker. The replay commands above are for checking the already
registered edge, not for creating another. The complete PR revision must
also pass the unchanged ROM-free CI and post-merge archive checks. No
gameplay, source fidelity beyond this witness or USA promotion is claimed.
