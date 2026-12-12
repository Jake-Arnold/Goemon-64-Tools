# Japan-0 transitions: 3658, 381C and 3C90

This batch replaces only three marked assembly functions in the two
active wave194_051 owners. Source is a stock IDO witness, not a claim of
historical spelling, an in-game test or credit for USA. Git #379 is the
base. The date in the namespace and receipt is the start of this trial;
both final independent replays completed on 12 December UTC.

| Original identity | Bytes | Matching words | Named to native fixups | Negative expanded byte |
| --- | ---: | ---: | ---: | ---: |
| func_80002A58_3658 | 452 | 113/113 | 47 to 31 | 0x36B7 |
| func_80002C1C_381C | 280 | 70/70 | 23 to 15 | 0x387F |
| func_80003090_3C90 | 444 | 111/111 | 52 to 36 | 0x3CEB |

## What is being tested

3658 and 3C90 dispatch on the state byte, reload the owner after calls and
select a room group. 381C selects room 0x231 and tests a mask against two
controllers. The earlier 108/111 dispatcher did not keep the right temporary
at the first large-field access. Keeping an exhausted byte live across the
reload, and the selector live into case one for 3C90, fixes the emitted
words without instruction edits. Removing only the counter use leaves
92/113 and 90/111; removing only the selector use leaves 45/111 and adds
a word. These three lifetime controls are not candidate inputs.

The [manifest](japan_0-candidates.json) pins C, headers, literal controls,
original addresses, compiler ledger at admission, text, relocation sites
and complete flags (IDO 5.3, -O2 -mips2, no alternate SDK profile).
Each literal negative changes either the callback argument 15 to 14 or
the room ID 0x231 to 0x230. Each full negative has exactly the indicated
expanded byte wrong; recompression also changes the five expected N64
header checksum bytes 0x13 through 0x17. All three leave the candidate
graphs alone. The independent [host tests](host.py) exercise 1,753,088
synthetic cases on each of GCC and Clang with ASan and UBSan, plus a
rejected literal control per function and toolchain.

## Two independent assembly references, not an alias rule

* The 732-byte 000 and 856-byte tail owners have 70 and 96 original
  relocations. Authenticate their active inputs, assemble entire owners,
  and compare to split originals and to the pristine functions. The
  inactive 001 object is **not** a replacement target. Leave 3934, 3984,
  3A10 and 3A9C in their existing active owners.
* Assemble separate whole and split controls with only the four verified
  SYS_W field constants expressed numerically. Stock IDO measures their
  offsets and widths from the upstream header: stepw_end (0x3ADD5, 1),
  unk_3add6 (0x3ADD6, 1), intended_room_id (0x3ADF2, 2), and
  intended_room_group_index (0x3ADF4, 2). They are immediate offsets, not
  live pointers. The marked 412-byte 3AF4 retains its original assembly,
  44 fixups, five jump labels and five incoming table references.
* The predecessor and named split retain all 80,676 records. Numeric ASM
  and native C agree on 80,636 raw and named records. The ordinary exact
  predecessor graph gate **must fail**. Only 40 individual original
  HI16/LO16 records disappear (16/8/16 by function, 2/28/2/8 by field in
  the order above); there are no additions. [expected.json](expected.json)
  pins each original function, offset, type and spelling, then hashes
  of its owner, raw linked and named linked tuples. [objects.py](objects.py)
  and [graph.py](graph.py) recompute these from private inputs before and
  after linking. A count, field prefix or address alone never admits a
  change. The registry verifies the exact scope and rejects reordered,
  substituted, missing, additional or duplicated records.
* The unguarded C link reproduces the expanded ROM but fails the stable
  global check. [guards.py](guards.py) authenticates both labels, all
  pre-link uses, prior ABS NOTYPE bindings, raw and final objects, and
  exact changed bytes. In each of 3658 and 3C90 only, restore the undefined
  st_info at object offset 160 (func_801D0B90, 0x12 to 0x10) and 192
  (D_801D228C, 0x11 to 0x10). No change in 381C. Neither this guard nor
  the existing text packing alters instructions or relocation records.
  No post-link byte patches.
* Both reference links, the guarded native link and the final installed
  relink reproduce all 32 MiB expanded and 16 MiB retail bytes. All
  7,376 function identities, 26,393 stable globals, 1,118 program headers
  and 1,125 allocated sections agree. Only three NON_MATCHING markers
  disappear. The two selectors become four relative paths under
  `build/japan_0/jp_transition_20261211/`: 3658.candidate.o,
  381C.candidate.o, 3AF4.named.o and 3C90.candidate.o. Exactly 7,538
  other active inputs, including File 22, stay unchanged. No work path
  or overlay is needed for the installed linker.

## Reproduction

Base: [1a3d62b0](https://github.com/Jake-Arnold/Goemon-64-Tools/commit/1a3d62b0657c1cf0f72b208108d6470908f22138),
tree `863776c080eeed90f4837147af9e9e7f7de35482`.
The [source archive](https://github.com/Jake-Arnold/Goemon-64-Tools/actions/runs/48898583103)
(artifact 16580557744) has SHA-256
`c6648463e6f49e36d59fac266d19ced6979ff05741940181d77dba3d15fef7bb`.
The two prepared predecessors used physically separate installed #379
snapshots. The second replayed the registered [File 22 edge](../jptile332_20261211/README.md)
from a fresh #378 copy. All 7,540 active input objects matched across
those snapshots; none shared an inode. Earlier unregistered, #378 or
quota-interrupted runs do **not** supply either result.

| SHA-256 | Installed predecessor | Installed candidate |
| --- | --- | --- |
| ELF | `f2bde957eb47b136be2b7ec5dda594d51406cee45b8398d81e607c5c81f0578b` | `659a3ded335defb8fa50081d4d74b3d65ac6a6381839dd530f1c098df14dae2e` |
| Linker | `15cb9796dff6762312f733937102155f878ff84a5b047b81af1b4b332d59a9b3` | `8b1e41eba81341cdb4b1b6cbf767f55a3ad44ed93800f4ad360c2f69185ac6ca` |

The two [G2 receipts](../../results/japan_0_jp_transition_20261211_g2_20261211.json)
agree byte for byte: SHA-256
`6dba47f40b1131b51ab51abf210a7d961f357d8fad2128739403f19f34498b10`.
Only the second trial populated the disposable source staging tree.
The current edge adds 1,176 bytes, not padding or the sibling.

Run these **ROM-free** checks from the project root on Ubuntu with the
project dependencies and the GCC and Clang sanitizer runtimes installed:

```bash
set -eu
python3 -B -m decomp.research.jp_transition_20261211.host
python3 -B -m unittest -q decomp.test_jp_transition decomp.test_jptile332
python3 -B -m decomp.batch_registry
python3 -B -m decomp.promotion_integrity --validate
CC="gcc -no-pie" python3 -B -m decomp.local_ci
```

For a **private replay of the registered edge**, use pinned upstream
7e2029c5c7beca705e7ded2c8fa85a5a21d1c3ee with legally supplied Japanese
inputs, stock IDO, pyelftools, compatible MIPS GNU binutils, and an
installed #379 predecessor, not a checkout that already includes this
batch. Use one native linker at a time. Allow at least 8 GiB available
RAM and 4.3 GiB global scratch space. Check the **user quota** separately:
reserve the full predecessor copy cost plus two ELF sizes, 48 MiB of ROMs
and at least 200 MiB for auxiliary files and spare space (over 1.34 GB
total for the measured predecessor). The runner records hashes and
discards only its own verified transient link images. Do not use a
hardlinked copy or write to the prepared inputs.

```bash
set -euo pipefail
umask 077
: "${JP_STOCK:?missing pristine Japanese inputs}" "${JP379:?missing #379 predecessor}"
export JP_STOCK JP379
scratch=$(mktemp -d "${TMPDIR:-/tmp}/jp-transition-replay.XXXXXXXX")
export TMPDIR="$scratch" GOEMON_DECOMP_REPO="$PWD" GOEMON_PRISTINE_JAPAN="$JP_STOCK"
systemd-run --user --scope --quiet --collect -p MemoryMax=4G -p MemorySwapMax=0 \
  timeout --kill-after=15s 365s nice -n 8 prlimit --fsize=268435456:268435456 -- \
  bwrap --die-with-parent --ro-bind / / --dev /dev --proc /proc \
  --bind "$scratch" "$scratch" --chdir "$PWD" -- python3 -B - <<'PY'
from pathlib import Path
import os, shutil
from decomp import batch_registry as reg
from decomp.research.jp_transition_20261211 import adapter as a, scope as s
src, stock, out = (Path(os.environ[k]).resolve() for k in ("JP379", "JP_STOCK", "TMPDIR"))
entry, = [b for b in reg.jp_batches() if b["id"] == s.NS]
s.equal(entry, s.entry(), "registration drift")
a.separate(src, stock, out / "work")
a.preflight(src, stock)
a.active(src)
fresh = out / "checkout"
shutil.copytree(src, fresh, symlinks=True)
proof = reg.run_native_batch(entry, s.REGION, fresh, stock, out / "work", jobs=1)
s.equal(proof, reg.read(reg.ROOT / s.PROOF), "registered receipt drift")
s.require((out / "work/summary.json").read_bytes() == (reg.ROOT / s.PROOF).read_bytes(),
          "serialized receipt drift")
s.require(s.sha(fresh / a.ELF) == s.CANDIDATE and s.sha(fresh / a.LD) == s.PLAN, "installation")
print("PASS: reproduced the registered Japan-0 transitions; no activation")
PY
```

The registered dispatcher above uses the same proof path as initial
admission. Initial admission singles out the exact #379 registry, ledger,
region and predecessor before the new receipt or ledger note exists.
Do not use the admission CLI a second time to replay a registered batch.
