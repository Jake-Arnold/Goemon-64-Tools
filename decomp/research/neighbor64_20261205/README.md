# Neighbor sweep follow-up: 64 byte-exact C matches

Exact predecessor: stable/decomp `6326a5f1fd33bf879440ef86b58b747889832934`
(PR #342). USA +31 (3,940 original bytes); Japan-0 +33 (6,600 original
bytes). This is the separate six-lane follow-up, not any of #342’s 350
functions or targets from the next sweep.

Pinned native IDO replay on that published baseline matches the entire
expanded and retail ROMs in both regions. All 64 changed-source controls
were rejected. Original ELF identities, complete named relocations,
stable globals and strict ownership pass without relaxed comparison.
The only metadata adjustments are existing guarded ABS symbol-type
restorations (five USA and two Japan-0). Exact C, headers, controls and
flags are pinned in the manifests; no new global compiler policy.

To replay from a checkout of these sources, provide private verified
snapshots of the stated predecessor and its pristine original inputs.
Use the normal verifier with no activation:

```sh
python3 -m decomp.run_promotion --batch-id neighbor64 --namespace neighbor64 \
  --research-dir research/neighbor64_20261205 \
  --base-commit 6326a5f1fd33bf879440ef86b58b747889832934 \
  --work "$WORK" --usa-snapshot "$USA_PREDECESSOR" --usa-pristine "$USA_PRISTINE" \
  --jp-snapshot "$JP_PREDECESSOR" --jp-pristine "$JP_PRISTINE"
```

Use a source checkout with the predecessor registry for this standalone
command; the integrated checkout replays this batch through the normal
registry. Keep ROMs, generated ASM, proprietary IDO, and binaries private.
