# USA F0E4 mixed-owner replay and 60F448 type correction

Parent: stable/decomp #413, e9ac86780582dcc7268c13f62231d4ee1363fefa.
This profile proposes one USA match, 332 original bytes. It has no Japan
registration and does not count the already-native 60F448 caller again.

## Evidence

The five-function, 1,024-byte installed `src/math_helpers.c` owner is retained.
Exactly F0E4's last assembly marker is replaced. All original owner words,
user-visible extents, 13 named call sites and linked function targets are
preserved; the compiled negative alters F0E4 byte +323 only. Japan EEA4 is
already published and is independently verified, not awarded a second claim.

The separate, already-published 60F448 caller originally declared the third
and fourth arguments as integers and its three outputs as byte pointers.
The revised call takes the same output addresses but uses the actual float
types. Under the exact IDO flags, the historical and revised caller compile
to the same raw and trimmed objects, and isolated links match all 300 caller
bytes and its six original named relocations. The revised negative still
changes caller byte +63. This fixes the caller's incompatible prototype,
not the other older sources' use of compiler-specific pointer conversions.
The 35 calls from 27 USA functions were audited; four have C declarations.

See [function context](function-context.tsv) for the observed operation and
confidence. The intended gameplay purpose remains unknown. The whole-project
compiler ledger is unmodified: ordinary prototype correction, no new
compiler quirk or flag exception.

## Reproduce

Prepare two separate, read-only, verified installed #413 USA snapshots,
plus the independently rebuilt original upstream stock tree. Private ROM
and output paths must remain outside the source repository. Use the pinned
`klorfmorf/mnsg` Git commit 7e2029c5c7beca705e7ded2c8fa85a5a21d1c3ee,
Splat 0.36.3, the pinned IDO set, and project-pinned MIPS binutils. Generate
authentic `asm/usa/E7F0.s` and stock ELF 83eda0f1…; do not use the #413 ELF
as the stock reference. Use the exact original expanded and retail ROMs and
the checkpoint's verified compression manifest.

With an offline, pinned `uv` environment (or `GOEMON_PYTHON` pointing at a
private Python 3.8.20 runner with lzkn64 0.2.0 and PyYAML 6.0.3), run this
from the compatible source checkout on fresh private work. The generic CLI
accepts Japan path arguments, but this USA-only profile never opens them.

```sh
python -m decomp.paired_promotion --batch usa_f0e4_20261216 \
  --usa "$USA_A" "$USA_B" --usa-pristine "$USA_STOCK" \
  --jp /dev/null /dev/null --jp-pristine /dev/null --work "$NEW_PRIVATE_PROOF" --jobs 1
```

Before local activation the paired receipt and its bound summaries, both
successor inventories and complete ROM identities must pass. For this
profile, both successor trees must also contain the revised caller source
at the existing path, with its exact unchanged installed object. The
coordinator must verify the exact source checkout and pinned predecessor
before using the standard local `--activate --resume-verified` invocation.
Keep the restored source in the private successor backup alongside its
unchanged object. A restore should recheck both hashes before reuse.

A full historical replay first needs the original 60F448 source to reproduce
the original backlog receipt. The new F0E4 replay then authenticates the old
source/object and applies the typed replacement only to disposable successors.
Historical canonical source hashes, earlier reports, and the Japan donor
receipt are unchanged. The separate additive witness is carried by this
profile's new dated G2 proof. `caller/historical-references.json` identifies
old proof dependencies; do not update their hashes to admit this revision.

Local G2 and ROM-free tests are not hosted CI, merge or publication. To
promote, require the complete GitHub **Decomp ROM-free regression** against
the exact merge revision, then verify the source archive and the private
successor backup restore under the normal branch policy.
