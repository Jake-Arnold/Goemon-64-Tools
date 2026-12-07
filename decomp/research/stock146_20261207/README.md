# 146 Japan-0 native G2 candidates, 7 December 2026

This Japan-0 batch contains 146 matches (31,932 original bytes) from the
same sweep as the earlier USA batch. It does not change USA ownership.
The manifest records each original ROM extent, C source and deliberately
changed C control. No original ROMs, original assembly, compiler binaries
or generated objects are included.

Replay with the standard `decomp.run_promotion` command described in
[CONTINUE](../../CONTINUE.md). Use batch and namespace `stock146`, research
directory `research/stock146_20261207`, date tag `20261207`, and exact base
`2350aadba27cf2a5d8e8a644187ece88f6e71e44`. Omit `--activate` to verify
without registering anything. The private Japan-0 baseline ELF is
`6d50d40585006169d2228ca972e2d6ff68b9b030762179573652481f8cfbe0f3`.
The pristine reference view uses the original unpromoted splits at each
manifest owner path. Where an earlier split grouped an owner differently,
use the stock split and verify the corresponding ROM extent and boundary.
The replay itself checks object bytes and relocations against those original
owners, then verifies the complete expanded and retail ROMs, function
identities, globals, named relocations and exact ownership.
