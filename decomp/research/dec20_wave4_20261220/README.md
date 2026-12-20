# 20 December Wave 4 matching-C evidence

Candidate only until full hosted CI and source publication. The exact predecessor
is stable/decomp #425, e38000cf82c43843ba73a6f5fda02649ea7dd19f.

Japan-0: 6306B8 (380 B), 632748 (260 B), 636178 (272 B), 636768 (484 B);
total four functions, 1,396 original bytes. Two already-counted callers only
receive compatible declarations. For all four functions the scoped binding
preserves their 16 original HI/LO sites and keeps the File 12 FUNC and File 13
BSS object distinct. The missing-binding control preserves ROM bytes but fails
the typed-reference gate. The isolated D_801AB00 metadata correction changes
one undefined-symbol type byte, not instructions or relocation records.

See `japan-replay/replay.py` for the pinned native replay, expecting a pristine
regional upstream, matching original owner-source directory, and the exact
private #425 Japan predecessor and its immutable delta. The source files live in
`japan_0/<name>/`. Historical proof paths refer to private build-tree paths.
Fresh cold readback linked all 8,425 selected objects and reproduced both
original ROM forms and all 80,636 typed and named references. Original ROMs,
compiled objects, toolchain binaries and recovery archives are not tracked here.

USA: 59C854 (692 B), 5A2AD8 (360 B), 5A2C40 (360 B), and 5B0664
(560 B). Source and negative controls are in `usa/<name>/`. The first
whole-ROM gate rejects all four changed sources and the independent swapped
table case. A cold repeat matches both ROM forms and the exact 82,106-entry
typed and named reference graph. Seven USA ordinary inputs were freshly
compiled and preserve selected object bytes outside debug metadata. They
include four already-counted callers. The independent File 11 source replay
preserves all 8,825 File 11 references, the 252-byte table symbol and its
228-byte suffix. Its source controls change only the code byte at +87 or
swap table rows 1 and 2, respectively. The restored original data source
was admitted only after a fresh assembly reproduced the entire pinned
original object byte for byte.

Scope matters: this batch needs the File 11 code/table adapter and the Japan
File 13 binding adapter. The generic native replay cannot replace either.
No raw ROM, object, executable or original ASM data is part of the source
checkpoint.

The registry scope check rejects renamed registrations, wrong function sizes,
incomplete referenced evidence, and component-only proof. The scoped USA
whole-ROM driver is `replay_usa_whole.py`; run it privately with the exact
restored predecessor, the pinned first-run delta, independently replayed switch
objects, original retail/expanded reference, and the pinned compiler/linker.
Use its `--help` for the explicit inputs. The native runner requires pyelftools. It compares fresh ordinary objects to
the frozen inputs and rejects an unexpected change outside non-loadable debug
metadata before linking. A failed link or any out-of-scope negative-control
change blocks promotion.

The standard registry now dispatches this exact batch to the two scoped
drivers, rather than trying to reconstruct the switch and binding through the
generic promotion path. Private native calls require a JSON file specified by
`GOEMON_WAVE4_USA_INPUTS` (absolute `source`, `delta`, `labels`, `switch`,
`python`) or `GOEMON_WAVE4_JAPAN_INPUTS` (absolute `delta`, `python`).
These are private input locations, not keys or credentials. The restored
parent must have the pinned pre-batch linker layout and selected inputs.
The Japan driver recompiles four candidates and two retained callers, using
the pinned retained fragments whose ranges and references were checked by the
original two source-based runs. It tests both a changed instruction per
candidate and the deliberate omission of the scoped binding.

## Observed behavior

Names describe the operations visible in the matched source. Specific stages,
actors and story roles are not yet established.

| Region / offset | Original bytes | Observed behavior |
|---|---:|---|
| USA 59C854 | 692 | Dispatches six actor states; updates action and schedules follow-up callbacks. |
| USA 5A2AD8 | 360 | Reads three angles and updates transformed position and an attached-object field. |
| USA 5A2C40 | 360 | Companion transform update with a different offset and attached-object field handling. |
| USA 5B0664 | 560 | Selects actor actions from status checks and prepares a related object and callback. |
| Japan 6306B8 | 380 | Clears shared flags, initialises a task, and configures signed movement parameters. |
| Japan 632748 | 260 | Updates a task, conditionally triggers event 0x151, and switches callbacks on completion. |
| Japan 636178 | 272 | Copies position, angle and state fields into a 64-slot circular buffer. |
| Japan 636768 | 484 | Advances a multi-branch task state and resets or schedules the next callback. |
