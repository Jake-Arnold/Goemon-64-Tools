# Neighbor200: 233 original-ROM matches after PR #343

Exact predecessor: stable/decomp `c8ea41b7f42700efad5cb4a9cad8c399e120e9ac`,
verified through the source archive and private regional original-ROM builds.
USA +135 (25,800 original bytes), Japan-0 +98 (16,256). The later
91-function and fifth sweeps are not included.

USA uses ordinary full named G2. Five functions are reconstructed in their
existing mixed owners; the enclosing text, named relocations, all function
extents and unrelated assembly ownership are preserved. Separate altered C
controls change the intended target. Historical source-file boundaries
are not claimed.

For Japan-0, four previously assembly-only functions have original local
interior branch labels also referenced from elsewhere. Prior synthetic ASM
splitting added a global declaration to each label and consequently produced
four internal R_MIPS_PC16 records. For these four only, the scoped build
uses section-relative linker aliases at the exact original addresses.
Three complete links independently verify this: native C, untouched
original local-label ASM in place of those four native objects, and
the predecessor-globalized ASM. The native and original-local relocation
multisets match exactly; the globalized reference matches the entire
predecessor graph. No compiled text or relocation records are rewritten.
All four missing-alias links fail at the expected name. All previous
external HI16/LO16 records, label identities, stable globals, original
7,376 function identities per region, and exact ownership delta pass.
The ordinary Japan named predecessor comparison remains explicitly unequal
by four PC16 entries. Both complete expanded and recompressed retail ROMs
are byte exact. No gameplay claim is implied.

Replay with pinned original IDO on verified, private #343 snapshots.
The standard batch pipeline will dispatch the scoped adapter:

```sh
python3 -m decomp.run_promotion --batch-id neighbor200 --namespace neighbor200 \
  --research-dir research/neighbor200_20261205 \
  --base-commit c8ea41b7f42700efad5cb4a9cad8c399e120e9ac \
  --work "$WORK" --usa-snapshot "$USA_PREDECESSOR" --usa-pristine "$USA_PRISTINE" \
  --jp-snapshot "$JP_PREDECESSOR" --jp-pristine "$JP_PRISTINE"
```

Use the predecessor registry for standalone command replay; the integrated
checkout replays the batch through its registered canonical verifier.
Never include original ROMs, ASM, proprietary tools or generated binaries
with sources/evidence. Do not activate a replay in an already integrated checkout.
