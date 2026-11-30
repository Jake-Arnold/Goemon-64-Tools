# Live JP wall audit and RDP image-range model — 2026-11-30

RESEARCH_ONLY. A user-supplied stopped JP frame confirmed the full original file 211 collision block and stable camera/viewport and graphics prefix. The supported display-list traversal inspected 7,506 commands, 205 calls and 86 distinct entries, with no explicit overlap. The aligned 17-triangle append measured 1,120 bytes, leaving an estimated 67,232 bytes before the matrix region. The original audit still had unresolved texture and framebuffer extents; it did not authorize writing.

The read-only walker now estimates image spans at observed LOADBLOCK, LOADTILE and LOADTLUT commands, and color/depth accesses using observed image and scissor state. It uses conservative rounding, overestimation and a 128-byte margin; unsupported state or invalid ranges remain unresolved. The report includes final color width, size and scissor and whether that color target was previously drawn. These are model estimates, not a complete RDP implementation, exclusive allocator proof, state-restoration proof or write authorization.

```sh
python -m decomp.research.collision_geometry_20261130.tail_plan /private/japan-normalized.z64 --out wall-tail-audit-v2.json
python -m unittest discover -s decomp -p 'test_collision*.py' -v
```

42 read-only targeted tests passed (six new); the separate local experimental one-frame prototype passed five additional mock tests, but is deliberately not included in this decomp PR because runtime writes require separate review. No live injection or rendered frame, no native IDO attempt or G2 delta. No raw report or original game bytes committed.
