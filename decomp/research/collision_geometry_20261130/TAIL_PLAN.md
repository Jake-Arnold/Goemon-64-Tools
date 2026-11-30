# First wall draw append plan — 2026-11-30

RESEARCH_ONLY. The original-ROM finaliser appends full sync and end-list at the shared cursor, then derives task data start from the active bank and task data size from the advanced cursor (JP 800012CC..800013F4). The existing cursor-append protocol is a candidate insertion point, not proof of free storage. The proposed root append first establishes segment zero, branches over aligned inline vertex data, replays a same-frame viewport, perspective normalization and original candidate camera matrices, disables texture/lighting/fog/culling/Z, selects opaque SHADE, and emits a pipe sync before the original finaliser. No injected root ENDDL, no second graphics arena. The intent is visible through-wall diagnostic rendering, not depth-correct gameplay rendering. No native rendering or state restoration proof.

`tail_plan.py` is a read-only console collector. It requires a live selected file 211 block matching its full 17,584-byte original SHA-256, the existing original code/pointer/loader guards, same-bank camera lifetime and unchanged viewport. It generates a private in-memory native command stream, reports aggregate sizes, and discards bytes. It never sends a debugger write command. `list_graph.py` traverses supported display-list calls with bounded reads (16,000 commands, recursion depth 16); unresolved segments, control flow, unknown opcodes and image extents remain explicit limitations. No result authorizes a write. A conditional branch or a new microcode can make the traversal incomplete; downstream segment state is not then guaranteed. The planner is not a playable ROM patch.

Original USA and JP expanded SHA-1s rechecked. Both file 211 block hashes matched, and each generated 17 wall triangles and identical 1,112-byte candidate append with illustrative camera command addresses and the previous 16,752-byte cursor usage. The original 16-byte terminator leaves an estimated 67,240-byte slack (alignment may change by eight bytes). Not a live plan result. No extracted bytes or private reports committed. 36 targeted tests passed (27 prior, 5 append tests, 4 graph tests). Native IDO NOT_RUN; no G2 change.

Run in the extracted source package (Python 3.10+, pexpect, debugger-enabled Mupen64Plus):

```sh
python -m decomp.research.collision_geometry_20261130.tail_plan /private/japan-normalized.z64 --out wall-tail-audit.json
python -m unittest discover -s decomp -p 'test_collision*.py' -v
```

Navigate to the prior wall location; press Enter in the terminal. No need to wall-run. This is a new read-only observation of viewport, full collision block and list graph, not a repeat of the earlier camera-only audit. Use the actual report to resolve remaining storage and graphics-state uncertainties. No guest memory writes, source ownership changes or ROM patch.
