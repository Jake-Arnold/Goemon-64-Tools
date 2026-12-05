# Seventh neighbor sweep: 34 native C matches

Exact published #347 predecessor: `49f65ced26ec3d377dd9c7d74c7b0dd9a70a92f1`. Adds 23 USA
(5,832 original bytes) and 11 Japan-0 (1,764 bytes). The eighth sweep is
separate and not included. The largest addition is the 1,036-byte USA
tile-layout routine, counterpart of the Japanese routine promoted in #347.

Both entire expanded and retail ROMs, all 7,376 original ELF function
identities per region, complete named relocations, stable globals, and exact
ownership pass. All 34 changed-behavior compiled controls reject.

The six audio wrappers, alSynSetFXParam, alResampleNew and alEnvmixerNew in
both releases, use original scoped IDO `-O3`. Compiling the unchanged sources
with default flags is insufficient. The allowlist binds region, original
address, extent, owner, flags and source, negative and original code digests.
No global optimization settings changed.

USA linking also preserves the existing File 32 zero-size ABS FUNC label
verified in #347. The guard pins the exact inherited source, prior proof and
native ELF, checks that the only File 32 split is an exact disjoint sibling, and invokes
the existing pristine/predecessor/current symbol-type repair. No code or
relocation bytes change.


This is source and proof only; private native build inputs are not included.
