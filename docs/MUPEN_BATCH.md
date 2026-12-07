# Experimental native savestate batch replay (v0.11.104)

Phase 1 of automated glitch research. Source mode on Linux/macOS with the same Mupen64Plus **2.6.0** native core, graphics/audio/RSP libraries, shared data and compiled Goemon input plugin as [the native Frame Inspector](MUPEN_NATIVE.md). Uses its pure interpreter and disabled PI/SI randomization. The CLI starts a new process for each case; it neither attaches to nor alters a running GUI session. No Controller Pak, arbitrary RAM writes, parallelism or execution breakpoints in this phase. Linux GUI batches can render to a private virtual display; this is not a graphics-free core.

## Run through Frame Inspector

1. In native Mupen64Plus Frame Inspector, save a private starting state in a slot (pause and stop recording first), wait for confirmation, then stop the interactive emulator.
2. Select **Batch Experiments** next to the managed state controls. Choose **USA** or **Japan (JP)**. The verified configured ROM preselects its region; for another region browse to its own exact retail ROM once. Core and plugin paths are inherited from setup, without changing the interactive ROM.
3. Set the **Savestate folder** and **Experiment plan folder** once per region. Choose filenames from the dropdowns, or use Browse for an individual file and Refresh to rescan. The managed state directory and Downloads (if present) are defaults. A unique matching file in the selected slot or a sole matching file may be preselected. Files are listed by native v1.9 header/selected ROM MD5 or declared plan region, not filename; missing and corrupt headers are excluded. The scan is limited to 1024 immediate entries, not recursive. Folder and last-selection settings are saved locally in the selected config directory under `goemon-batches/library.json`. Header and plan-list matching are preliminary filters; full plan validation and the core's successful load remain required. Adjust inclusive sweep bounds if desired; common timeline, reference/control cases and assertions remain intact.
4. On Linux, **Background execution** is checked by default: install `xvfb` and `xauth` (`sudo apt install xvfb xauth` on Ubuntu/Debian). The entire suite runs on one private authenticated Xvfb display with SDL X11, while the GUI remains on your normal desktop. Missing dependencies stop launch with an explicit error; disable the checkbox to observe the actual emulator windows or troubleshoot rendering. macOS and the interactive inspector are unchanged. The display and runner share the existing cancellable process group. `display.log` and `launcher.log` record private startup diagnostics. Actual native Glide64mk2 replay in this mode is experimental and software rendering may be slower. Press **Run experiments**. The private runner validates ROM/state/plan and starts a fresh process for each case. See current case name/index, measured core-frame samples, loading/replaying/finalizing phase, overall progress, elapsed time and estimated remaining time (after the first case completes). Explicit case plans show the number of predefined cases; their timing bounds are fixed in the plan. A progress update occurs at the first sample and existing 60-sample stepping boundaries, not every rendered frame. After 15 seconds without a changed snapshot, the UI reports waiting, not a failed replay; the per-case timeout is unchanged. A private atomic `progress.json` contains advisory telemetry; `summary.json` and the case reports remain authoritative. See incremental case status and duration in the table; cancel to stop the private process group. Completed results stay in the displayed private output folder beneath the selected configuration directory. The original state is not overwritten.

Select a result row to inspect the first failed assertion, failure count or execution error. Explicit plan roles distinguish controls, references and candidate matches; an identical-input repeat mismatch takes priority over an assertion match. A passed reference or control means its own assertions passed, not necessarily a successful skip. A candidate match is not a confirmed gameplay outcome. The launcher imports plans and remembers its regional library selections across restarts; it does not yet author arbitrary watches and assertions graphically. Keep the configuration and experiment files outside the repository. No terminal commands are required for an imported plan. Native calibration is still outstanding.

## Inputs and reproducibility

Use your own exact USA/Japan rev-0 retail ROM and your own native gzip Mupen v1.9 savestate (`.st0` etc.). The original ROM's canonical MD5 is compared with the native state header before execution; the core must also acknowledge successful loading. The parent makes one private temporary copy of the state, and each attempt uses a fresh config/SRAM directory. Original files are not overwritten. Keep the state, plan, logs and output directory outside the repository; never commit original game data or raw traces. Reproduce the same core/plugin versions and configuration; fresh defaults may differ from an interactive session. Capture a control and repeat a known successful timeline to establish equivalence before trusting a sweep.

An experiment plan is a JSON object. Example with illustrative read-only watch (replace with a validated regional watch and real expectations):

```json
{
  "region": "japan",
  "steps": 120,
  "watches": "example u32 80001000",
  "initial": [{"watch": "example", "equals": 0}],
  "timeline": ["20 A 0 0"],
  "assertions": [{"watch": "example", "step": "all", "equals": 0}],
  "cases": [{"name": "neutral-control", "role": "control", "timeline": ["20 - 0 0"]}],
  "sweep": {"first": 40, "last": 45, "input": "START 0 0", "role": "candidate"}
}
```

The same watch syntax and input validation as the native inspector apply. Timeline entries are one-based, one core-frame sample each (not held until the next entry); all unspecified input is neutral. Cases overlay the common timeline at explicit steps, and may replace its assertions. `sweep` adds one case for each inclusive step, overlaying a single input; optional sweep-specific assertions may replace common assertions. Maximum 256 cases, 600 samples per case, 64 watches. Require at least one initial loaded-state assertion and at least one outcome assertion per case. Assertions use exact numeric equality at a specific sample, all samples (`all`), or at least one sample (`any`). An unavailable watch fails the assertion; a failed load, initial mismatch, extra callbacks, timeout or process exit is an error, not a skip. The `passed` status only means all specified assertions matched, not a verified speedrun outcome. Each explicit case and sweep may specify `role`: `control`, `reference`, `candidate` or `experiment` (default for legacy plans). These roles affect presentation only, not assertions or exit codes. The summary includes role, failure count and first failed assertion, and is atomically replaced after each case; all failures remain in the case JSON.

Validate without native libraries:

```sh
python3 -m practice.mupen_batch --rom /private/game.z64 --state /private/input.st4 \
  --plan /private/plan.json --validate-only
```

Use the exact library paths shown in the existing Frame Inspector setup:

```sh
python3 -m practice.mupen_batch --rom /private/game.z64 --state /private/input.st4 \
  --plan /private/plan.json --output /private/new-result-directory \
  --core /path/to/libmupen64plus.so.2 --gfx /path/to/video.so \
  --audio /path/to/audio.so --rsp /path/to/rsp.so \
  --input "$PWD/build/goemon_mupen_input.so" --data /path/to/mupen64plus-data
```

Output directory must not exist. Each case produces a private JSON report (initial sampled state, input sequence, assertion failures, rows and elapsed seconds), log, and the incrementally written summary including ROM/state/plan and native library hashes. Identical input timelines are additionally compared across all watched values and poll counts (ignoring absolute core-frame and serial numbers). Exit 0 if all assertions and repeat comparisons pass, 1 if any fail or error, 2 for invalid setup. `--timeout` caps each child process (default 180 s). Batch continues after a failed case, including timeout. Exit 1 is expected when negative controls deliberately fail success assertions.

## Native timing and limits

Core 2.6.0 `CoreDoCommand(M64CMD_STATE_LOAD)` queues a load, not a synchronous RAM replacement. `src/device/r4300/interrupt.c` services it at a safe CPU interrupt; `src/main/savestates.c` emits `M64CORE_STATE_LOADCOMPLETE` before returning. The native child's load-completion callback verifies initial watches on the emulator thread, sets the first P1 input and requests `M64CMD_ADVANCE_FRAME`. Ignore pre-load callbacks. The remaining inputs reuse existing bounded Inspector stepping, waiting for exactly one callback and paused state per request; no hidden warm-up frame is counted. Frame callbacks are rendered core-frame boundaries, not guaranteed game updates. Poll counts and requested inputs are not proof of consumption. Initial reads in the load callback are new and require actual native calibration. No attempt to reload a paused core, because its pause loop does not service CPU interrupt jobs. See upstream 2.6.0 [frontend API](https://github.com/mupen64plus/mupen64plus-core/blob/2.6.0/src/api/frontend.c), [interrupt scheduling](https://github.com/mupen64plus/mupen64plus-core/blob/2.6.0/src/device/r4300/interrupt.c), [savestates](https://github.com/mupen64plus/mupen64plus-core/blob/2.6.0/src/main/savestates.c), and [frame/pause loop](https://github.com/mupen64plus/mupen64plus-core/blob/2.6.0/src/main/main.c).

First live acceptance: same private pre-bomb state and watch schema, repeat the established A40/Start67/Start188 sequence, compare the watched cursor/phase/flags and checkpoint against the earlier Inspector trace, and run neutral/early/late controls. Do not assume startup replay matches manual stepping until measured. Keep all raw evidence local. No automatic save-prompt override or state modification. Subsequent work: calibrated reload within one process, optional configuration snapshot, headless/parallel performance, richer conditions and graphical plan authoring.
