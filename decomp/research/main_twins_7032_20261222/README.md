# Paired MAIN radial queries (USA / Japan-0)

| USA ROM start | Japan-0 ROM start | Code bytes per function |
| --- | --- | ---: |
| 0x2F710 | 0x2F390 | 7,032 |
| 0x31330 | 0x30FB0 | 7,032 |

Each routine samples twelve directions at two vertical offsets. It calls an external probe, selects qualifying hits, and combines horizontal response components. Collision response is an interpretation; the source names and in-game callers' high-level roles remain unknown. The host oracle exercises the C with instrumented probes, not the original game.

The four instruction spans total 28,128 bytes, excluding 256 bytes of linked constants per function. Both original ROMs (expanded and retail), the allocated ELF sections, all positive function and stable-global identities, and the complete named relocation graph are checked. Per region 192 original pool-label references instead use the main section plus the original offsets. The independent assembly shadow must recreate exactly this change. Original positive data symbols remain; only the two target assembly markers disappear. The scoped USA linker-symbol metadata restoration is inherited from the historical File 19 driver and changes no loadable data.

## Validation
Run the public ROM-free gate from the repository root: `python -m decomp.local_ci`. Run the focused tests with `python -m unittest decomp.test_main_twins_7032`. The regional candidate manifests identify the actual C and independent negative sources. The corresponding JSON under decomp/results records complete selected-input, relocation, inventory and trial identities.

For private native replay supply a disposable materialized original #429 predecessor for each region, a separate pristine upstream checkout at 7e2029c5c7beca705e7ded2c8fa85a5a21d1c3ee with the user's original ROMs, the pinned IDO compiler and cross-binutils, pyelftools, and the working compression environment. Set GOEMON_MAIN_BINUTILS to the pinned binutils directory and GOEMON_PYTHON to the ROM codec Python executable. Invoke the project's `decomp.batch_registry.run_native_batch` with this registered batch, region, disposable predecessor, pristine upstream, and a fresh independent work directory. Do not use your sole copy of a predecessor: a successful admission installs the successor into the disposable tree. No game image, original disassembly, compiler or object files are distributed here.

Per region the adapter measures the predecessor, builds twice from C, separately assembles the original symbolic reference, and independently changes each C routine. It checks whole receipts against the frozen private proofs before installation and then measures the installed tree. The negatives differ from the expanded ROM at 0x2F72B and 0x3134B (USA), or 0x2F3AB and 0x30FCB (Japan-0).
