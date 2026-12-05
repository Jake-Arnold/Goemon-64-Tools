# Fourth neighbor sweep: 91 native C functions

Exact published predecessor: #344, stable/decomp
`1e86204930fa1c4dcb590e9dc5cade7b1532fbe2`.
This batch adds 53 USA (6,516 bytes) and 38 Japan-0 (6,144 bytes).
The separate fifth sweep and 1,952-byte USA counterpart are not included.

The native trial recompiles candidates and changed-behavior negatives in
both regions, and compares the entire expanded and recompressed retail ROM,
original ELF function identities, named relocations, globals and strict
ownership to the authenticated original and exact predecessor. Two USA
empty handlers replace original ASM in their existing dialogue translation
unit, with whole-unit text, named relocations, function extents and all
other ownership markers preserved.

Exactly 15 original libultra arithmetic helpers per region use scoped IDO
`-O1 -mips3 -32`. Default flags are negative controls. IDO's ELF32
MIPS3 header omits the O32/32bitmode flags, which the independently
reassembled original SDK objects carry. Preserve those two original ABI
bits only, checking the untouched remainder of the object and its exact
instructions and relocations before/after; unmarked objects are rejected
by the original full link. No global compiler flags, code, relocations or
acceptance comparisons are changed. The other SDK/debug flags are already
allowed by the existing proof gate.

From the verifier sources, replay using private verified snapshots of
both published regional predecessor builds and their pristine originals:

```sh
python -m decomp.run_promotion --batch-id neighbor91 --namespace neighbor91 \
  --research-dir research/neighbor4_20261205 \
  --base-commit 1e86204930fa1c4dcb590e9dc5cade7b1532fbe2 \
  --work "$WORK" --usa-snapshot "$USA_PREDECESSOR" --usa-pristine "$USA_PRISTINE" \
  --jp-snapshot "$JP_PREDECESSOR" --jp-pristine "$JP_PRISTINE" \
  --uv "$PINNED_UV"
```

Use the integrated canonical registry for full replay. Never publish ROMs,
generated original ASM, original ELF, proprietary tools or private build paths.
