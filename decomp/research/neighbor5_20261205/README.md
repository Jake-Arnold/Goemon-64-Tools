# Fifth neighbor sweep plus the USA resource setup function

Published predecessor: stable/decomp `a5adb3c729b96710ef27c217107dc39951e45af7` (#345). USA adds 19
functions (4,812 original bytes); Japan-0 adds 25 (6,392 bytes). This is
the 43 verified fifth-sweep functions plus USA `func_80211870_670820`
(1,952 bytes). The separate sixth sweep is not included.

Both expanded and retail regional ROMs, 7,376 original function
identities per region, full named relocation multisets, stable globals
and strict ownership passed. All 44 changed-behavior controls were rejected.
The USA file-table function keeps its entire existing translation unit.
The USA resource setup function's two original fixed texture addresses
are resolved by IDO's assembler from its unchanged compiler output.
The adapter restores only two now-unused symbol declarations from the
ordinary native object so the combined link keeps the canonical definitions.
No instructions or relocation records are patched. Plain direct compilation
and removing either definition fail the original relocations check;
moving either address fails the original byte check.

Run the canonical registry from the published sources. To run this
batch alone with private, verified regional predecessor snapshots:

```sh
python -m decomp.run_promotion --batch-id neighbor44 --namespace neighbor44 \
  --research-dir research/neighbor5_20261205 \
  --base-commit a5adb3c729b96710ef27c217107dc39951e45af7 \
  --work "$WORK" --usa-snapshot "$USA_PREDECESSOR" --usa-pristine "$USA_PRISTINE" \
  --jp-snapshot "$JP_PREDECESSOR" --jp-pristine "$JP_PRISTINE" \
  --uv "$PINNED_UV"
```

The retained isolated verifier and original comparison receipt are separate
from full-G2 receipts. Keep private ROMs, original extracted ASM and IDO
tools out of upstream source artifacts.
