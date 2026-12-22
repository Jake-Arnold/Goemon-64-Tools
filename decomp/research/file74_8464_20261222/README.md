# File 74 scene controller: research checkpoint

This is **not a matching-C promotion**. These paired controllers share a code layout but have separately measured regional references. Both currently match **1,828 of 2,116 linked instruction words at the original offsets** (86.39%); 288 still differ in each. The code extent is 8,464 bytes **per region**, not 8,464 matched bytes. Neither candidate replaces assembly, adds to the canonical function count, or has a G2, whole-ROM or hosted-CI promotion result.

| Region | Symbol | Comparator |
| --- | --- | --- |
| USA | `func_08000AAC_73523C` | Original expanded USA ROM at 0x73523C, independently linked C |
| Japan 0 | `func_08000AAC_7395EC` | Independently relinked original regional assembly objects and data |

Both start at overlay address 0x08000AAC. The 128-byte stack frame, 19 jump destinations, 264-byte owned read-only window and preceding 2,288 bytes match. Fresh builds reproduce the result, and a deliberately changed phase-13 constant alters one native word without disturbing the neighbour or read-only window. This is a control against the **candidate**, not evidence that the candidate is exact. The Japan negative even keeps the same total score while changing which code was emitted.

## What to resume (and what not to repeat)

In phase 13, reordering the existing motion 6–9 field writes without changing their values gained eight matching words in each region. The two regions' accepted sources differ, notably in the Japan phase-17 floating-point argument. Preserve each baseline separately. Look at the lifetime of motion 9 across the phase-5/13 guards and the placement of the guarded motion-6 load relative to the camera argument. Previous flag reorderings and local aliases can change a register allocation without recovering the original branch and spill pattern. Re-run the structural and mutation controls before accepting a score improvement; do not promote a score alone.

## Contents and repeat checks

- `usa/usa/candidate.c` and `japan_0/candidate.c`: standalone editable C; `with-verified-neighbor.c` in the same directories records the exact combined source context for native compilation.
- `usa/usa/validated.json` and `japan_0/receipt.json`: regional recorded results, not statements of whole-ROM equality.
- Python 3 with **pyelftools** (both regions) and **capstone** (USA). Native replay requires the legitimately held regional data and symbols, IDO 5.3, and GNU big-endian MIPS binutils. No original output bytes, compiler, ROM or reference objects are included; do not commit locally generated intermediates.
- Run on a **private copy** of this folder in scratch. The USA driver writes a `scratch/` folder next to itself. The Japan driver writes to the private replay directory. Use a fresh directory for each attempt. Do not use Python's `-O` option, which disables the research checks.

USA: set `GOEMON_PRIVATE_ROOT` to the matching workspace. The scripts read the original USA ROM and IDO under `usa-pristine`, the regional parent ELF under `usa-dispatch-parent`, the MIPS linker under `toolchain/root`, and the checked-in source for predecessor `func_080001BC_73494C` under `checkout/decomp/research`. See the assignments in `usa/score.py` and `usa/neighbor.py` for their complete relative paths. Use the release's normal dynamic-library setup for the cross-linker. With these inputs available:

```sh
cd usa
python3 -B verify_phase13.py usa
```

This reruns standalone and contextual compilation, repeat, changed-event and changed-phase-13 tests. Optional previous-source comparison: from that same directory, set `PREVIOUS_C` to the standalone regional r0010 C file and run:

```sh
python3 -B -c 'import os; from pathlib import Path; import verify_phase13 as v; v.run(v.base, Path(os.environ["PREVIOUS_C"]).read_text())' usa
```

Japan 0: set `GOEMON_PRIVATE_WORKSPACE` to the matching workspace (holds `upstream/tools/ido-5.3/cc` and regional symbol addresses). Set `GOEMON_MIPS_USR` to the cross-binutils prefix. In a new directory, place the separately held private input archives named `p1.zip`, `p2.zip`, `r8.zip` and `baseline1820.zip`; point `GOEMON_PRIVATE_JP_REPLAY` there. The driver pins these inputs, compiler and replay oracle by digest; runs previous, native, repeat, and changed-source tests; and writes the JSON receipt to standard output:

```sh
cd japan_0
python3 -B verify.py
```

Before promoting either region: require full original-byte equality, named/typed/final-address relocation and inventory checks, independently reproduced complete original ROM builds, changed-input failure, and the normal hosted test/review gates. Neither region meets that bar here.
