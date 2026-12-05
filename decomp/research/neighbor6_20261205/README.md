# Sixth neighbor sweep: 122 native C matches

Exact published #346 predecessor: `a828245db6a997374476c6439717c9296e3ae801`. This batch adds 95 USA
(19,396 original bytes) and 27 Japan-0 (6,316 bytes). The seventh sweep is
not included.

The pinned native replay verifies both complete expanded and retail ROMs,
all 7,376 original ELF function identities in each region, complete named
relocation graphs, stable globals and strict ownership. All 122
changed-behavior controls fail as expected.

For eight original SDK graphics matrix wrappers (guAlign, guFrustum,
guPosition and guLookAt in each region), the original IDO driver needs
`-O3`. Each wrapper matches only under that scoped flag and the same source
compiled using stock flags rejects. The allowlist binds region, original
address/extent/owner, exact compiler flags and source, negative and original
code hashes. No global optimization-level change.
USA File 32 retains the originally annotated zero-size absolute function
symbol `D_08003D10_6D2DF0`: split-link loses its original FUNC type, so its
one symbol-info byte is restored only after original ASM, pristine ELF,
predecessor ELF and current split identity all agree. Code and relocations
are untouched.

For a standalone replay from authenticated regional predecessor states
and private pristine originals, use:

```sh
python -m decomp.run_promotion --batch-id neighbor122 --namespace neighbor122 \
  --research-dir research/neighbor6_20261205 --base-commit a828245db6a997374476c6439717c9296e3ae801 \
  --work "$WORK" --usa-snapshot "$USA_PREDECESSOR" --usa-pristine "$USA_PRISTINE" \
  --jp-snapshot "$JP_PREDECESSOR" --jp-pristine "$JP_PRISTINE" --uv "$PINNED_UV"
```

Published code never includes private native build inputs, ROMs, ASM or tools.
