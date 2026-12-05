# Six warp-helper native C matches (PR #283 follow-up)

This fixed dual-reference batch contains three USA functions and their three
Japan-0 counterparts (128, 120 and 108 original bytes per region). They set
warp-related object/task state and callbacks. No specific in-game trigger is
claimed here. The starting source comes from the PR #283 warp experiments.

The stock compiler puts one original four-byte constant for each helper in
its local literal pool. An independent named ASM reference must match the
entire pre-batch relocation set, and a separately assembled local-pool
reference must match the entire native set. The only permitted changes are
the six original HI16/LO16 operands to the three named pool symbols, which
become six references to the original overlay section at the same sites.
Both complete original ROM images, every original function identity, global
metadata, and function ownership are checked. The negative C constant and
three independent address/word/addend mutations per function must fail.

Use the existing native verifier with exact current disposable USA and
Japan-0 checkouts and separately extracted pristine references:

```sh
python -m decomp.run_promotion --batch-id warp_literal_pools_20261205 \
  --namespace warp_literal_pools_20261205 \
  --research-dir research/warp_literal_pools_20261205 \
  --base-commit 3bf0d7e1d6d12b0ba56964d962cc6fb572624b8c \
  --usa-snapshot "$USA_CURRENT" --usa-pristine "$USA_ORIGINAL" \
  --jp-snapshot "$JP_CURRENT" --jp-pristine "$JP_ORIGINAL" \
  --work "$PRIVATE_TRIAL_DIR" --uv uv
```

The research directory is source only. No original ROM, ASM extraction,
compiled object, or tool is distributed.
