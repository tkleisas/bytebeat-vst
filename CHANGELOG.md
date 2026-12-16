# Changelog

## Bytebeat Drums 0.3.0

- Added an experimental **on-screen formula keyboard** on the 15th tab (`EDIT`).
  It edits the selected pad's formula with the same token keys as Bytebeat
  Machine and applies it as a per-pad **Custom** formula.
- Added an **Edit Pad** selector on the EDIT page; LOAD copies that pad's
  current formula (including Custom), APPLY compiles and plays it, and DEL/CLR
  edit the buffer.
- Custom per-pad formulas are compiled into project state (`BDF1` block) and
  survive project reload. User kits still store the standard pad settings;
  custom formula text is project-level in this prototype.
- Added the Custom choice at the end of each pad's formula menu; existing
  formula indices are unchanged.

## Bytebeat Machine 0.5.0

- Added an experimental **on-screen formula keyboard** on the 6th MPC function
  key (`EDIT`). It provides letter, digit, operator and function keys, a live
  expression/status display, and LOAD, APPLY, DEL and CLR actions.
- The edited source is compiled when APPLY is pressed, played immediately, and
  saved with the project state. Selecting a library formula returns to normal
  formula selection.
- Formula keyboard support uses 7 hidden row-choice parameters plus display
  parameters; parameter order for existing parameters is unchanged.
- The MPC touch UI now uses a hand-written skin under `mpc/skins/`; the build
  regenerates the base pages only when that folder is absent.

## Bytebeat Machine 0.4.1 / Bytebeat Drums 0.2.1

- Refreshed the MPC touch interfaces for Plugin SDK 1.2: larger knobs, faders,
  segmented switches, larger touch targets and lighter text.
- Machine: Play Mode is now a menu knob (avoids clipped "Gated Free" text);
  User Slot appears only when User Bank is on; Reset appears only in Trigger;
  Gated Jump appears only in Gated Free.
- Added Sounds mode tiles and Track Edit icons for both instruments.
- Build scripts now use SDK 1.2; the generic desktop VST2 is packaged from the
  SDK's native build.

## Bytebeat Machine 0.4.0

- Added a **Start** offset in seconds, applied at note-on in Trigger and when
  the free clock initializes.
- Added a **Start LFO** with sine, triangle, saw, square and random shapes.
  Mode **Start** samples the LFO per note; **Cont** offsets the effective `t`
  continuously. Rate and depth are automatable.
- Gated Free can jump to `Start + LFO` on each pad hit; the **Gated Jump**
  switch can disable it.
- New MOD page in the MPC UI and a MOD tab in the VST3 editor. New parameters
  are appended after the existing ones.

## Bytebeat Drums 0.2.0

- Added a **Start** offset for each pad, applied when the pad is triggered.
- Added the shared Start LFO (Off/Start/Cont), with sine, triangle, saw,
  square and random shapes.
- Kit state now includes per-pad starts and LFO settings. Existing BDK1 user
  kits still load.
- Added the P1–P16 Start row to the M pages and LFO controls to MASTER.
- VST3 editor gained a per-pad Start knob and LFO controls; the plugin now
  exposes 200 parameters.
- Version 0.2.0.

## Bytebeat Machine 0.3.1

- Pitch tracking is now on by default, and the MPC Root default is 36, so
  pads transpose the running pattern instead of all sounding at one pitch.
- Free and Sync now accept pad notes as pitch/velocity modulation while their
  clocks keep running. Free remains un-gated; Sync follows the transport when
  it is playing and free-runs from its current position when stopped.
- Fixed Sync mode being silent while the MPC transport was stopped.

## Bytebeat Machine 0.3.0

- New **Gated Free** play mode: one continuous clock and formula state, pads
  gate the output and apply note, pitch, velocity and aftertouch while held.
  `t` never resets in this mode.
- MPC default play mode is now **Trigger**, so the instrument is silent until a
  note is played. Free remains available as the un-gated drone mode.
- Free-running MPC factory programs now use **Gated Free**, so their patterns
  keep evolving but only sound while a pad is held.
- New `aftertouch` formula global (0–1, smoothed), fed by MIDI channel pressure
  and polyphonic aftertouch. JavaScript engine arguments include it too.
- Trigger mode now applies channel/poly aftertouch per voice.
- Play mode choices are now Free/Sync/Trigger/Gated Free. Existing project
  values keep their meaning.
- Added engine tests for free-running gates, last-note priority, `t`
  continuity and aftertouch.

## Bytebeat Drums 0.1.0

- New 16-pad bytebeat drum instrument for MPC OS 3.10.1+, desktop VST2 and
  Linux/Windows VST3.
- Per-pad formula from the built-in bank or user `.bb` files, level, pan,
  ±24 semitone tune, decay, choke group, One-shot/Hold mode and macros A–D.
- MIDI notes 36–51 by default, with a Note Base master parameter.
- One-shot 2 ms gate plus decay envelope; Hold mode gates on note-off.
- 5 ms choke fade, cross-pad choke groups, all-notes-off panic.
- Six factory kits: Init, Bytebeat Kit, Metal Kit, Acid Kit, Ambient Kit,
  Glitch Kit.
- 14-tab MPC UI and 184 parameters (181 pad/master + kit browser actions).
- KIT page: factory/user kit browser with four user kit slots stored in the
  project state; Load Kit / Save Kit switches.
- Linux/Windows VST3 with a 4×4 pad grid, per-pad formula and controls, master
  section, kit browser with four user slots, and a preview scope.
- Shared factory kit definitions (`DrumKits.h`) and shared native bytebeat core.
- Shared engine gained an optional one-shot gate (`oneShotSamples`) and
  `hasActiveVoices()`.

## Bytebeat Machine 0.2.0

- Optional QuickJS-NG JavaScript engine in the VST3: Expression, Function and
  Script modes; persistent per-voice state; Math aliases; number or
  `[left, right]` results; compile-time smoke test at t=0; runtime error
  reporting; 1.5 ms interrupt budget. The MPC stays on the native VM.
- Engine and JS mode are stored in the VST3 state; changing either applies the
  current editor text. Ctrl+E toggles the engine, Ctrl+J cycles the JS mode.
- A library entry or factory program that is not valid in the selected JS mode
  falls back to the native engine instead of being silently ignored.
- QuickJS-NG MIT licence shipped with the VST3.
- Version 0.2.0.

## Bytebeat Machine 0.1.0

- Initial release.
- Formula compiler and bytecode VM with JS-like arithmetic and bitwise
  semantics, persistent per-voice state, stereo `[left, right]` output.
- Bytebeat, signed bytebeat and floatbeat modes; 4 kHz–48 kHz clock with
  free/sync/trigger play modes and 1–8 voices.
- A–H macro parameters; tone, drive, DC block, width, pan and soft clip.
- 24 built-in formulas plus user `.bb` files with metadata directives.
- MPC OS 3.10.1+ plugin (ARM32/ARM64) with four scripted UI pages and 13
  factory programs.
- Desktop VST2 build for testing.
- Linux VST3 with a syntax-highlighted formula editor, library, preview scope,
  macro/play pages, state persistence and factory programs.
- Windows VST3 via the included `build.ps1` and GitHub Actions workflow.
- Optional QuickJS-NG JavaScript engine in the VST3 with Expression, Function
  and Script modes, persistent per-voice JS state, compile-time smoke tests and
  runtime error reporting. The MPC stays on the native VM.
- YAWN integration through its VST3 hosting and the state-sync patch.
- Core unit tests, `bbtool` validator/renderer, MPC host-simulator validation
  and pluginval validation.
