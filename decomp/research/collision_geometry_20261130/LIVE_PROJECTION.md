# First live Japanese graphics audit — 30 November 2026

Research only. The user ran the original retail Japanese ROM through the console collector. Its supplied aggregate audit shows loader selector 2/2, matching collision-table prefixes at both stopped PCs, unchanged root command prefix and camera matrix bytes in a single graphics bank. Used command bytes 16,752; conservative remaining region 68,368; estimated packet slack 67,248. These are not proof of exclusive free storage. No raw capture or matrix values committed.

Re-authenticated original expanded ROMs (USA 6ea0ed71032ce08fc2745f412d84936382197494; Japan 6f8745fecc3a5e7d4918c7a73353eb0726116ded). The second camera matrix's upper-left 3x3 determinant is approximately 0.999974; first is consistent with perspective, third and fourth are identity in the supplied capture. Reconstruct file 211 plane 323 from original expanded ROM, generate the same 17 rounded triangles and project in row-vector order M * E * V * P (the extra multiply was enabled). Homogeneous six-plane clipping finds 11 of 17 triangles with nonzero projected area inside the candidate frustum, all partially clipped. This is mathematical consistency, not proof of screenshot alignment, RSP fixed-point equivalence, occlusion, viewport or native rendering. The previous capture's player positions are not synchronized with this camera.

`camera_projection.py` reads a private 32 MiB expanded original ROM and a scoped audit JSON; optional SVG output stays private. Example from repo root:

```sh
python -m decomp.research.collision_geometry_20261130.camera_projection /private/japan-expanded.z64 /private/camera-audit.json --svg /private/wall-preview.svg
python -m unittest discover -s decomp -p 'test_collision*.py' -q
```

27 targeted tests passed, including six new projection tests. Fixed Pexpect startup UTF-8 decoding (`codec_errors='replace'`) after real Japanese startup emitted non-UTF-8 bytes; strict debugger response checks unchanged. No native IDO or ROM patch; no new addresses. Next: validate actual viewport and world display-list state, establish exclusive storage or dedicated allocation, and implement a bounded wall-only native rendering test. Do not infer unused memory ownership from cursor gap alone. No gameplay-state or graphics writes in this change.
