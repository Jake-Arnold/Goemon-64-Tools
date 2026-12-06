# 145 USA native G2 candidates, 6 December 2026

This is the verified USA subset of an isolated sweep. Source and negative
controls are declared by `usa-candidates.json`, hashed individually, and
associated with addresses in the USA original ROM. No private assets,
toolchains, or original assembly are part of this batch.

The held 128-byte File 35 function, `func_080017EC_6D773C`, changes the
interior label `D_08001810_6D7760` from FUNC to NOTYPE when staged as a
standalone native function. It remains ASM. No Japan-0 counts change.

Reproduce using the repository's standard `decomp.run_promotion` command
in [CONTINUE](../../CONTINUE.md), with batch and namespace `stock145`,
research directory `research/stock145_20261206`, base commit
`73c42dc4e56262454290ebe6dd07d5ded3f55695`, an exact #349 USA snapshot, and
the exact USA pristine snapshot. Use `--date-tag 20261206` and omit
`--activate` for a verification-only replay. The pre-existing File 32
symbol restoration is accepted only with the pinned #349 proof and
unchanged native owner. All regular G2 conditions remain in force.
