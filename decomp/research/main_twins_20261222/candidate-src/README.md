# Goemon: four main collision-query controllers, isolated exact (r0003, 22 Dec 2026)

Parent checkpoint: r0002 SHA256 db26915d8466d020704523848aa5f2f7244cd5eaaef2241617765298c98e66da. Source baseline: stable/decomp b329f9ae7fefd87a9ed36f6061935ab8dd6fc33f. This isolated research finding does not change stable counts and is not a whole-ROM verification.

USA 2F710 and 31330; Japan 2F390 and 30FB0. Each compiles from ordinary C with native IDO 5.3 to exactly 7,032 bytes (1,758 words) at the original link address, with the original 312-byte frame and an exact 256-byte compiler-owned constant pool. Combined: 28,128 code bytes plus 1,024 bytes of constant pools. The last 49 differences per function were a consequence of two stack slots. The source computes the non-cardinal radius projections once as double-precision multiplies converted to float, then shares those true values between spokes. There is no assembly, code patch, hard-coded spill, fake object, or dummy frame padding.

Each controller appears to sample 12 directions at two heights, selects the nearest qualifying hit and accumulates the accepted horizontal response. This interpretation derives from code and independent tests, not original symbol names or documentation.

For all four, verified: two independent compilations and links; exact original linked function and original pool; original named relocation graph (48 calls, 48 HI16, 48 LO16) against region-specific assembly/objects; normalized raw function bytes accounting for relocation operands; independent repeated raw compiled bytes; and a changed search-range control (+4 rather than +2) that differs from the original by one MIPS instruction. Build flags are in replay.py. Reference raw representation used before masking relocation fields is the USA original ROM span or the Japanese original relocatable object's function span. We do not claim unnormalized bytes in an unlinked ELF are the original linked game. Normalization is comparison only, never modifies a built binary.

To verify from a fresh directory, run sha256sum -c SHA256SUMS, then:
    python replay.py --cc /path/to/ido-5.3/cc --ld /path/to/mips-linux-gnu-ld --usa /private/usa-expanded.z64 --usa-asm /private/upstream/asm/usa --jp-parts /private/part1.zip /private/part2.zip
    python behavior.py
Supply your own authenticated original private fixtures and compiler. pyelftools must be on PYTHONPATH; cross-binutils shared libraries on LD_LIBRARY_PATH as needed. behavior.py requires a native C compiler. It checks 700 synthetic boundary/random test cases per function (2,800 total, 67,200 independent probe-call observations), including parameters, closest record and response.

No ROM, disassembly, compiled objects or proprietary tools in this archive. Promotion requires both strict whole-ROM SHA tests against independently restored full regional builds, exact selected symbol/relocation accounting, repository inventory and CI. Isolated evidence alone is not permission to count these as promoted.
