# Japan-0 File 12: three 280-byte held-outs

This is a single two-owner follow-up to [the registered pair](../jpfile12_pair_20261212/PROMOTION.md),
not a new count for that pair. The region is Japan-0 (NG5J-0) throughout.
The USA sources are already registered; neither their ownership nor their ELF changes.

## Inputs and crosswalk

Source predecessor: stable/decomp #381, commit
`cf37588d932b98856fae53f4b56eba583d507c50`, tree
`c9f2714c46546959387a208ecbc79f90fa494fea` (19,214 files).
[Archive run 48916520224](https://github.com/Jake-Arnold/Goemon-64-Tools/actions/runs/48916520224),
artifact 16590843359, ZIP SHA-256
`3fc749b8af8a60876ad9c78aa742ee021c3188e7a47805d9ab57c4fe5e227f6f`.
The installed #381 pair receipt SHA-256 is
`9ff401a0e796a3c712c677bd8b7ad25c2aee9b4c3cd4e9b3bbd613247e41460c`.
Admission pins the prior registry and the Japan region document in adapter.py.
The frozen USA manifest, combined and inventory SHA-256s remain respectively:

- `e37fdfea7cccebd7502914b1749abb441b462dbae8ca6e72b0fa265cf3b879b9`
- `6baa4eac3488de223aeb3549803319a965177e8daa4b9d94b0751e4c22130d71`
- `a0fab6765d4d5ce8a6934a172219c6f1366d68d2e6a1cf64ba966b27fc630a50`

| JP ROM / VMA | USA donor ROM / VMA | Named fixups | Negative: first word / sole changed expanded byte |
| --- | --- | ---: | --- |
| 5D6FE0 / 8021BA50 | 5D21B0 / 80216CE0 | 11 | +E0 / 5D70C3 |
| 5D5D94 / 8021A804 | 5D0F44 / 80215A74 | 6 | +FC / 5D5E93 |
| 5D5EAC / 8021A91C | 5D105C / 80215B8C | 7 | +A8 / 5D5F57 |

The [#376 donors](../wave1_files11_12_20261211/README.md) are the only positive
starting points. See targets.py for exact count-checked substitutions, origin
hashes, raw records and controls. The 5D6FE0 donor keeps the minus-one table
index on its first lookup. Its two Japanese table names and four distinct
helper symbols come from Japanese references, not address arithmetic.

5D5D94 transfers coordinates, invokes an angle helper and copies four signed
halves of two task words. The two USA page symbols use the already-known
Japanese union views from [5B9C6C](../neighbor64_20261205/japan_0/func_801FDC9C_5B9C6C/candidate.c).
5D5EAC searches for an empty key and fills one record. The USA first-key
symbol and indexed records correspond to the same Japanese object, as in
[5BA6AC](../pr_cleanup_donor_20261204/README.md). The existing
[USA camera research](../branch_archive/camera_runtime_20261119/decomp/results/usa_camera_runtime_trace_20261116.json)
also describes ten records of stride 0x28. These are relative views of known
objects, not discoveries of new fixed RAM identities. No fixed-delta mapping,
address-catalogue changes, runtime semantics, writes or Toolkit changes.

The ten-element declaration reflects the independently observed reset range.
It does **not** add a bound to the original search or prove that a full list
is safe. Only valid inputs with at least one empty record are exercised.
The C spelling and historical source layout are not claimed.

## Stock IDO and controls

Before each compile read the pinned COMPILER_QUIRKS.md. These are standard
IDO 5.3 -O2 -mips2 attempts; exact ordered flags, owner, source and control
hashes are in japan_0-candidates.json. Compiler SHA-256:
`76d796c9591c9f5504949f85b29c32a6039a663791afe2f36f34ca18425b64d0`.
No applicable new quirk or ledger ID: **NO_NEW_COMPILER_FINDING** for each
positive, each changed source and the preliminary declaration probe.

Hypothesis: the existing US control flow works after binding the actual JP
relocations, without flags, patches or metadata exceptions. All three stock
bodies matched 70/70 words on their first supported declaration, all original
named records including encoded addends and the single 280-byte FUNC. The
one preliminary 5D5EAC source with `Entry entries[];` in place of
`Entry entries[10];` (SHA-256
`3e40af1ced59269870e97b3e0acb2f297b48dbe1efd217b54bc4624a20e32397`)
had no instruction or relocation difference but produced diagnostic 807
for the incomplete member. Changing only that declaration eliminated the
diagnostic with identical words, extent and all seven fixups. The earlier
version is not registered. No other positive variants were needed.

Each negative changes exactly one operation, never the fixups or scope:
0x152 becomes 0x153; the final parameter receives the other half of the
second word; the fifth record parameter receives the other half of the first
word. The first differences are listed above, with full body hashes and
single replacements in targets.py. Only the existing verified eight zero
bytes of per-slot alignment beyond each FUNC are discarded. No payload is
edited, no ABS restoration is used and no named edge is substituted.

## Owner, link and independent installation checks

* In `jp55_jpeq36_006_000_00.s`, retain 5D694C, 5D6B38 and 5D6DB8
  (1,684 bytes, 30 fixups). Replace only the last slot, 5D6FE0.
* In `jpfile12_pair_20261212_001_tail.s`, replace the first two slots,
  5D5D94 and 5D5EAC, together. Retain 5D5FC4 (1,216 bytes, 65 fixups).
  The #381 pair and intervening 5D5AE4 bridge remain installed unchanged.
* Require the exact active owner text, objects and pristine Splat blocks.
  Reassemble each whole owner and each split form. Both original intervals
  have exactly the same bytes, function spans and all 41 + 78 REL tuples.
  Check all nine original incoming records, with zero addends: three calls
  to 5D6FE0; a File 11 HI/LO and File 12 pointer for each of the other two.
* Compare eight links on each independent root: predecessor, whole-owner
  reference, split reference, native candidate, three one-at-a-time controls,
  installed relink. Compare 1,118 program headers, 1,125 allocated sections,
  7,376 positive-size FUNC identities, 26,393 stable globals and all 80,636
  raw and named records each time. Only the three intended ownership markers
  change in the C layout. Every positive must match the original 32 MiB
  expanded and 16 MiB recompressed retail images. Each negative must fail
  both, changing exactly the one expanded byte and only compressed index 11.
* The first proof used an isolated copy of installed #381. The second rebuilt
  #381 from the other independently installed #380 root with the registered
  pair adapter, verified its byte-identical pair receipt, then used a new
  copy and this batch's registered path. No shared input inodes across the
  two active predecessor sets. Separate checkout and trial outputs. Both
  [proofs](../../results/japan_0_jpfile12_three_20261212_g2_20261212.json)
  are byte-identical, including installed LD, ELF and all 7,547 object hashes.
  The baseline digest and the five changed input hashes are checked
  separately. The prior owners remain available, not active.

## Reproduce

From the complete source root, with normal project dependencies:

```sh
python3 -B -m unittest -q decomp.test_jpfile12_three decomp.test_jpfile12_pair decomp.test_jp_transition
python3 -B -m decomp.research.jpfile12_three_20261212.host_checks
python3 -B -m decomp.batch_registry
CC="gcc -no-pie" python3 -B -m decomp.local_ci
```

The additional host checks compile all six actual sources independently
under ASan/UBSan against synthetic objects. They exercise table lookup hits,
misses and ID cancellation; signed halves, coordinates and helper arguments;
and every valid first-empty position while protecting neighboring entries.
These are not gameplay or native evidence.

Private replay requires authenticated Japan-0 inputs under pinned upstream
`7e2029c5c7beca705e7ded2c8fa85a5a21d1c3ee`, the original compiler, normal
cross tools, pyelftools and lzkn64. Use assertions, distinct absolute paths,
real user quota and a fresh disposable copy of a verified #381 installation.
Keep the pristine checkout read-only. Do not run this on the retained original.

```sh
python3 -B - <<'PY'
import os
from pathlib import Path
from decomp import batch_registry as registry
from decomp.research.jpfile12_three_20261212 import scope, targets

co = Path(os.environ["JP381_DISPOSABLE"])
stock = Path(os.environ["JP_PRISTINE"])
out = co.parent / "japan_0-trial"
assert not out.exists() and not (co.parent / "trial").exists()
result = registry.run_native_batch(scope.entry(), targets.REGION, co, stock, out, jobs=1)
assert result == registry.read(registry.ROOT / targets.PROOF)
assert (out / "summary.json").read_bytes() == (registry.ROOT / targets.PROOF).read_bytes()
PY
```

Repeat on a second, physically independent installed predecessor. Failed
workspaces are not reusable. The admission CLI is for the unregistered
source base only and rejects duplicates. Keep the registry, region and
proof in the same change. Require exact-head hosted CI and verify the
post-merge source archive before reporting publication.
