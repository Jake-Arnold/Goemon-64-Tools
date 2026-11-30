# Pending USA 69 — staging, not canonical acceptance

Base: `face34b5377bbb31d67d69b1261eb25b94cbc425`. 69 standalone standard-O2 source/negative pairs, 12,600 original code bytes. Fresh full current-base canonical native G2 passed on 30 November 2026: exact expanded/retail ROMs, 7,376 function identities, 82,080 relocations, 26,714 stable globals, strict inventory and ownership; all 69 negative controls rejected. See `decomp/results/usa_pending_replay_usa69_g2_20261130.json`. The source-tree successor contains 3,602 reconstructed USA C functions; stable publication requires passing hosted PR CI and merge. Two remaining standard candidates are held separately (ABS function-symbol metadata and mixed owner). No counts or verifier changes.

Authenticate the current source artifact and current ownership first. Rebuild the pinned pristine and full canonical USA checkouts via the unchanged `decomp.verify` on a persistent private disk. Confirm current canonical ELF SHA-256 `27093e500c0534b645ec430585076de3d7b29950b15eca75beb5b08318018a26` against the fresh predecessor. Then run the existing runner with verified paths:

```sh
python3 -m decomp.run_promotion --batch-id pending_replay_usa69 --namespace pendingusa69 --research-dir research/pending_usa_replay_20261130 --base-commit "$LIVE_BASE" --work "$PRIVATE_WORK/promotion" --usa-snapshot "$USA_SNAPSHOT" --usa-pristine "$USA_PRISTINE" --uv "$UV" --jobs 5 --date-tag 20261130 --activate
```

Only on passing G2: validate registry and promotion integrity, update CONTINUE/PROGRESS with measured results, publish coherent candidate PR against stable/decomp, inspect actual full hosted ROM-free and branch-routing checks at current head/base. Preserve private builds locally; do not commit original binaries, generated original ASM, ROMs or toolchains. Use the previous replay ZIP for detailed negative controls and mixed-owner research. The existing native verification and hosted PR gates remain unchanged; this source-tree successor is not canonical until merged.
