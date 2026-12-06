# Movement Inspector: live monitor, capture analysis and original-code research handoff

## v0.11.97 integrated native controller and movement

The native Inspector retains **Play with controller**, 64 typed watches,
F5/F7 managed states and trace recovery from #277. Its **Movement Inspector**
button opens the same live recording UI without starting a normal trace.
Native snapshots include a session generation and a load epoch; a managed
load clears the prior snapshot, skips intermediate callbacks and resumes only
at a subsequent callback. Do not bridge a displacement calculation across
epoch/session changes or gaps. Native requested scripted input is included,
but it is not proof of consumption; physical stick input is not measured
by this monitor. External recompilation captures retain the original polling
route and do not acquire frame or load identity from the native inspector.

## v0.11.93 direct live capture

For the Japanese recompilation or any working attached-memory monitor, open
Movement Inspector and press **Start capture**, play normally, press **Stop
capture**, then **Save capture JSON**. No Frame Inspector recording, bridge or
manual watches are required. The optional phase selector labels subsequent
samples; it does not control the game. Save the resulting JSON locally. This
new format (`goemon-live-movement-v1`) contains complete monitor values, elapsed
monotonic wall-clock seconds, regional identity, status, optional native serial
and repeated-serial flags. It is separate from the older Frame Inspector JSON
format and can be analysed externally. Sampling is nominally 100 ms while
recording, not frame synchronous; the limit is 6000 observations, including
unavailable samples. Never treat a polling gap or repeated serial as a native
update or calculate verified displacement across loads.

User live observation on JP recompilation v0.2.26-test.13: native magnitude
and horizontal movement both 3.19643, movement limit 2.8, vertical movement
zero during wall running. The user also reports the limit decreases at partial
stick input and reaches 2.8 at full input. Treat E4 as a variable movement
limit, not a direct stick measurement. The screenshot supports a 14.16% excess
relative to the observed limit, not an instruction-stage explanation or proven
world displacement. Compare baseline/contact/exit at similar observed E4 values;
measure full and partial stick separately. Capture feature not live tested yet.

## v0.11.92 live monitor (experimental)

Open **Movement Inspector** in the native Frame Inspector while the game runs. The live monitor is the default and requires no watches, recording or stepping. The verified native ROM session samples at core callbacks and refreshes the UI roughly five times a second when not recording. The attached-memory route in the PJ64 panel uses the existing selected-ROM attachment and is unsynchronised polling, not the PJ64 script itself. Current native magnitude (mode-dependent), horizontal movement, movement limit, vertical movement, raw fields and a rolling graph are shown. Capture analysis remains available separately.

Every sample validates normal gameplay, scene/character, two original file_11 entry SHA-256 fingerprints (64 bytes each), reciprocal task/object slots, task object/character, context bounds and callback within the original overlay text; it repeats identity checks after sampling. Callback range/fingerprint checks do not independently prove every action callback identity. Missing or mismatching samples clear the values; no writes, freezes, scratch reads or instruction tracing. Native exact ROM hash is checked on launch; external attachment relies on the existing selected-ROM verification and matching overlay fingerprints, not independent running-ROM hashing. No per-update displacement is claimed. Four reviewed pointer-slot records imported via the existing manifest importer from research PR #311; still reference-only for generic memory tools. Live monitor is a separately guarded consumer. No live emulator verification yet.


## What v0.11.91 implements

Open Movement Inspector from either Frame Inspector. It consumes the existing
backend report (or load a prior Frame Inspector JSON) and does not issue guest
reads, writes, freezes or input commands. Record through the original Frame
Inspector; the analysis window follows that recording and uses the existing
sampling boundary. The overview plots native magnitude, horizontal magnitude,
vertical movement, movement limit, position difference and unverified sample
difference simultaneously. Select any individual raw or derived field for a
separate plot; the table shows fields and applicable summary statistics. X/Z
samples are plotted separately. Set an explicitly calibrated heading offset
and sign; +X is 0 degrees and +Z is 90 degrees in the analysis convention.
Set a wall tangent in the same convention for signed tangent/normal projections.
Export analysed rows with JSON (including source watch schema, mapping, field
units and confidence), CSV or TSV. No private captures are committed.

Use **Map watch labels** to explicitly select existing typed watches, or name
them as below. Names are an interchange contract, not an address catalogue or
proof of identity. Existing manual watches still work. This stage does NOT
resolve a player task, validate the active overlay, or auto-install new watches.
Do not enter experimental scratch watches without independent live overlay
validation. Integrated native capacity is 64 watches. PJ64 has
12 fixed-address watches. No changes to capture schema or backend lifecycle.

| Group | Capture names |
|---|---|
| Basic movement | movement_x, movement_y, movement_z, native_magnitude, movement_limit, movement_e8, position_x/y/z |
| Direction and turning | direction, direction_override, orientation_a/b, copied_direction, history_0/1/2 |
| Wall acceleration | basic movement, aux_x/y/z, copied_x/y/z, direction, vertical_accumulator, movement_mode |
| Ebi Slide / transformation | action, action_callback, animation_frame, scale_x/y/z, miniature, transform_phase, movement_limit, movement_e8 |
| Superman / jumping / falling | action, action_callback, movement_y, native_magnitude, vertical_accumulator, position_y, contact_flags |
| Extended raw collision | contact_flags, geometry_result, geometry_aux, geometry_support, copied_x/y/z, working_x/y/z, resolved_x/y/z |

These are label groups for existing manually verified watches, not automatic
address presets. All movement, position and scale fields use f32; direction
and orientation fields use u16. Raw state fields retain integer values. Record
`task`, `object`, `context` (u32), `scene` and `character` (integer watches) and
a genuine `lifecycle` annotation from a verified capture mechanism. The
existing backends do not supply the lifecycle annotation automatically. The
inspector suppresses identity-consistent displacement, acceleration, travel
heading, total distance and wall projection unless recorded identity and
sample continuity are present. Legacy traces can show explicitly unverified
arithmetic position differences, not verified player motion. No native update
ID or wall-clock velocity is invented. A changed/invalid task or other recorded
identity, a gap or an error suppresses displacement. No claims of calibrated
axes, live verification, or game input consumption are made.

## Original-code findings, 2026-11-29 (research only)

Independent original ROM instruction review in private scratch; base toolkit
8f0b98c878e4a1292a8ba1b0819926939467c808, decomp
08a172362b32db89021443dd84e8986a16f283c1. Expanded USA SHA-1
6ea0ed71032ce08fc2745f412d84936382197494, Japan
6f8745fecc3a5e7d4918c7a73353eb0726116ded; authenticated retail sources and
original file_11 mappings USA ROM 0x587370 / VMA 0x801CB460, Japan ROM
0x58CB60 / VMA 0x801D0B90. Original code inspected with MIPS objdump 2.45.90.
No native IDO attempt or G2 promotion. Prior Q/R evidence: PRs #281 and #292;
#292 supersedes #290. Keep decomp research and toolkit histories separate.

| Role | USA | Japan |
|---|---|---|
| Task slot load in paired setup helper | 801CBC44 (slot 801FC604) | 801D1374 (slot 80201514) |
| Object pointer initialization store | 801CB6B8 (slot 801FC60C) | 801D0DE8 (slot 8020151C) |
| Movement orchestration reads object slot | 801CC4D8 | 801D1BD8 |
| Vector call | 801CC7E4 | 801D1EE4 |
| Direction store (skip returned 0x400) | 801CC830 | 801D1F30 |
| First collision call (working/resolved arguments) | 801CC8DC | 801D1FDC |
| Initial 3D clamp | 801CDCB8 | 801D336C |
| Conditional secondary horizontal clamp | 801CE0EC | 801D3764 |
| Additive correction block | 801D01F8–801D0224 | 801D5860–801D5880 |
| Resolved XYZ copied back to task | 801CCA24/34/44 | 801D2124/34/44 |
| Working XYZ copied to context +0C/10/14 | 801CCA54/68/74 | 801D2154/68/74 |
| Native magnitude store, full 3D | 801CCAF0 | 801D21B0 |
| Native magnitude store, horizontal branch | 801CCAB4 | absent from corresponding JP block |
| Native magnitude store, vertical branch | 801CCB18 (conditional C+18 bit 0) | 801D21C8 |
| C+0xB0 read and per-axis scale | 801CD65C/68/78 | 801D2D0C/18/28 |
| Further magnitude-dependent horizontal scaling | 801CE068 | 801D36E0 |
| Final position application entry | 801CD084 | 801D2734 |

Working vector bases USA 8020CAD0 and JP 802118C0; resolved displacement
bases USA 8020CAC0 and JP 802118B0. Three big-endian f32 components each.
Working stores immediately before first collision are USA 801CC8C0/D0/E0,
JP 801D1FC0/D0/E0. Final position addition uses resolved vector at USA
801CD0D8/F4/108 and JP 801D2788/A4/B8. Addresses are temporary player-overlay
scratch; working contents can be modified before a frame ends. The 0x4DF0
scratch pairing and 0x4F10 pointer-slot pairing follow independently decoded
instructions, not saved-game offset arithmetic. Neither slot value is a
permanent allocation, and overlay/runtime identity remains unproven. New
runtime address metadata must be reviewed in the separate decomp discovery
manifest and imported through the canonical metadata-only workflow before
adding automatic reads. No new address is enabled here.

T+74/78/7C are cleared together in USA 801CD328/2C/30 and JP
801D29D8/DC/E0 (runtime overlay guard still required); +74 is
reused, not universal speed. T+A4 is read and conditionally cleared in paired
orchestration (USA 801CC844/8AC; JP 801D1F44/FAC) and remains an accumulator
candidate. C+18 is a mode bitfield (USA 801CD6E4/EC and 801CD6F4/F8; JP
801D2D94/9C and 801D2DA4/A8), not a proven grounded bit. C+B0 is signed f32
when vertical-only, so preserve negative values and do not label as horizontal
speed. Conditional reads of C+B0 in both movement functions support a genuine
feedback path; they do not establish that wall-running executes that branch.

## Next read-only live experiment

1. Reconcile pending PRs #273, #277, #264; use canonical region metadata,
   verify exact ROM, active player overlay, dynamic task/object/context and
   callback signatures, character and scene lifecycle. Re-resolve after load,
   reset, scene/character transition and reconnection. Require a positive
   validation and negative controls before adding any automatic reads.
2. Capture no-wall baseline, before contact, sustained contact and after exit
   at 0/15/30/45/60/75/80/85/88/near-90 degrees from the wall tangent. Use
   constant processed analogue magnitude and repeat mirrored/opposite angles;
   measure actual world headings. Compare ordinary and miniature Ebisumaru
   separately; use the existing Q/R and D1/D2 controls, not a new initiation
   search. Compare native C+B0, E4, X/Z norm, Y, sample displacement and
   action, scale, contact fields together. Treat differences in scene/task
   identity, missing samples and input consumption as confounds.
3. Independently validate debugger capability. Current native core callback is
   a frame boundary, and PJ64 execution hook is uncalibrated. Do not call
   polling instruction tracing. Capture pre/post stage and player-update ID
   around the independently paired instruction sites above, with bounded
   trace, active-overlay check and overflow markers. Measure correction as
   resolved displacement minus proposed displacement only from stage-aligned
   vectors; do NOT subtract end-of-frame scratch snapshots and call that
   collision correction. Separate pre-clamp magnitude increases from additive
   correction and determine whether C+B0 is read on the following update.
4. For Superman, capture falling callback/action, position, vertical and
   horizontal movement, E4/E8, C+B0, scale and contact state together. Do not
   assume common cause with wall acceleration. Live emulator and ROM-region
   validation remains outstanding for both backends and both regions.
