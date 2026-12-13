# Held native-matched C candidate intake — 13 December 2026

> The stage below is the original intake. See the [subsequent paired proof](../combined_dec13_20261213/README.md) for accepted functions and remaining holds.

Base: `623c94b4682e86d528a63e58749d993a586ea94f` (#391). **Research-only staging, not a promotion.** No ownership, manifests in the canonical registry, counts, or production build files are changed.

| Region | Uncredited candidate functions | Original code bytes |
| --- | ---: | ---: |
| USA | 77 | 19,260 |
| Japan-0 | 81 | 21,356 |
| Total | 158 | 40,616 |

The candidate manifests preserve intake provenance, region, ROM offset, VMA, extent, compiler flags, source/control hashes, original-code hash, and relocation/owner notes. Paths to C sources and controls are relative to this research directory. Each candidate is uncredited in the pinned canonical inventory. The `stock-link-evidence.json` report records the independent original-address comparisons against freshly built pristine regional stock; all 158 candidate links matched and all 158 changed-source links were rejected. `native_attempt: NOT_RUN` in the stock-link report refers to that stage reusing existing pinned-compiler replay objects, not a fresh compiler invocation in the stock-link stage. No ROM, original extracted assembly, toolchain or object is included.

## Required promotion work (not complete)

1. Establish authenticated installed native predecessors at the live stable/decomp SHA; compare object, link, ELF and inventory identities with the current published proofs. Refresh if the base changes.
2. Reconcile each exact source against the current active owner and ABI. Treat mixed owners, lane-only flags, local literals/tables, recursive labels and return conventions as scoped holds rather than unconditional standalone substitutions. Use fresh pinned IDO with documented controls and preserve original owner/relocation semantics.
3. Use the live promotion workflow to run complete regional native G2, inventory, and promotion-integrity validation. Publish only functions with all required proofs, with canonical count changes in the same verified transaction.
4. Obtain current required hosted regression and branch routing results before merging any promotion. An intake-only regression pass does not establish G2.

**G2 for these candidates: NOT_RUN.** The current installed native predecessors were not recovered; historical rebuilds and stock-link verification are insufficient to grant canonical credit. No compiler quirk finding is asserted beyond the supplied evidence.
