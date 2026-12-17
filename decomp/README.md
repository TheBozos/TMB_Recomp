# TMB decompilation: the game out of the 32 MB

Twisted Metal: Black's own routines rewritten as readable C++, one at a time, each replacing the recompiled routine at
its guest address; then the game's state moved out of the emulated 32 MB of EE RAM into native structs the port owns.
Not a matching decompilation: the goal is code that says what the game does, behaves exactly like the original, and
can own the game's state natively.

Started 2026-12-17 on the branch `decomp/native-state`, apart from `main`. The method and the harness are Dark Cloud's
(`decomp/` on TheBozos/DC_Recomp, which VP2S follows too); see its README for the reasoning behind each rule below.

## Why

The game logic is still recompiled MIPS running over one flat 32 MB array laid out like the PS2's EE RAM: PS2
addresses serve as pointers, the scratchpad sits after RAM. Rendering, sound, the HUD, menus, movies and much of the
math are already native (`runtime/`, the `docs/NATIVE_*.md` notes). What is left of the console is the memory model
under the game's own code and data. That is what this work removes.

## Plan

1. **Routines.** Each game function rewritten in C++ (`src/*.cpp`, `TMB_ROUTINE`), bound over the recompiled one, and
   checked against it (below). Readable: named fields, named globals, types.
2. **Typed views.** The game's records as C++ structs laid over the guest bytes (`ViewInfo`, `FVector`...), the
   globals by their symbol names (`src/globals.h`). Nothing moves yet; the RAM hashes do not change.
3. **Native state.** Once no recompiled routine reads or writes a piece of state, its storage leaves guest RAM for a
   native struct in a save-state section (BozoEngine 0.7.81's optional sections, so older states still load). Never
   two live copies. Pointers between records that move become handles, so a graph of records moves together.
4. **Delete the guest side.** What is left of the 32 MB shrinks as subsystems leave it; at the end only code not yet
   decompiled uses it.

The ELF is not stripped: 3,568 functions and every global are named (`objs`: 1,603 objects in `.data`, 2.8 MB; 27
in `.bss`). The biggest: `shellGame` (1.7 MB, the game's state), `skidBuffer`, `hierCsPool`, `shellDestructibles`,
`shellInfo`. The heap (the rest of RAM) holds the levels' loaded data and the objects made at run time.

109 functions are already answered natively by the port (`runtime/`: the renderer's, the math's, the particles'
overrides); a routine decompiled there is marked `TMB_REPLACED` and never bound.

## Layout

| Path | What |
|---|---|
| `include/tmb/decomp/guest.h` | Guest memory (`at`, `load`/`store`, `Ptr<T>`, `Vec4`) and the calling convention (`Call`). |
| `include/tmb/decomp/routine.h` | `TMB_ROUTINE(address, symbol, kind, result) { ... }`, `TMB_RESUMES`, `TMB_WAITS`, `TMB_REPLACED`, `TMB_PROBE`. |
| `include/tmb/decomp/ps2float.h` | The PS2's float arithmetic (BozoEngine's `bozo::ps2f`): never the host's float unit. |
| `core/install.cpp` | Binds every routine at start-up (`tmb::decomp::install`, from `bozo/tmb_headless.cpp` and `bozo/tmb_window.cpp`); the `TMB_DECOMP` modes and the differential check. |
| `src/globals.h` | The game's globals by name. |
| `src/*.cpp` | The routines, one file per source file of the game's (`timer.c`, `view.c`, `mathf.c`...). |

The address in each `TMB_ROUTINE` and `TMB_RESUMES` line is read by `tools/tmb_overrides_list.py`, which makes it an
external of the generated code, so every call to it, direct or indirect, reaches the decompiled routine.

## Writing a routine

- Read the recompiled routine. The build generates without comments; for reading, run `bozo-recomp` (in the build's
  `bozo/recompiler/`) on the ELF without `--no-comments`: one statement per MIPS instruction, the symbol and range in a
  comment above each function.
- Do exactly what the original does to memory and to every general and floating-point register, temporaries
  included (`call.leave*`, in a block of their own after the routine's real work): a register dead by the ABI can
  still reach memory when a later routine spills it, and the run is then no longer the reference's. HI/LO too (a
  `mult` leaves them). VU0 registers the original leaves (`vu0UnitMatrix`'s vf11) with `leaveVf`.
- PS2 floats are not IEEE: arithmetic through `ps2float.h`, in the original's order. Copies of float values are fine.
- A routine with calls or loops has checkpoints: it must stop where the original stops, with the original's frame
  (`call.open`/`close`, `callSite`, `callGuest`), and declare where it runs on after a stop (`TMB_RESUMES`). Dark
  Cloud's README explains each of these; none of the routines so far needed them (all are leaves).

## Verifying

Three checks, all needed before a routine counts as done, on the deterministic 1P route (9,500 frames from power-on
through the menus into a match, headless; `D:/BozoScratch/tmb/net/run1p.sh`, its pad script `ch1p_frames.txt`):

1. `TMB_DECOMP=off`: every routine bound, each calling its recompiled original. The run must be the baseline's, bit
   for bit (`TMB_DECOMP=none` binds nothing: the baseline itself).
2. `TMB_DECOMP=check`: at sampled calls the state is kept, the C++ runs, the state is put back, the original runs, and
   the two outcomes are compared: all of RAM and the scratchpad but the dead stack under the caller's sp, all 128 bits
   of every GPR, every FPR, HI/LO, FCR31, the return, the EE time charged. The run goes on from the original's
   outcome. At exit it prints each routine's calls, checks and failures. `TMB_DECOMP_EVERY=1` checks every call;
   `TMB_DECOMP_ONLY`/`SKIP`/`TRACE` (symbol parts or 0x addresses) narrow it down.
3. `TMB_DECOMP=on` (the default): the routines run. The run must be the baseline's.

| Batch | Routines | off | check | on |
|---|---|---|---|---|
| 1 (timer, tod, view, mathf, vu0UnitMatrix) | 25 | baseline | 10,040 checks, 0 failed | baseline |

The baseline: the whole reference record's sha1 `ac0c42592b3f` (main at 6f30c39, BozoEngine 0.7.79), the same in all
three modes: the decompiled routines change nothing the run records, RAM hashes included.

`TMB_PROBE(0xADDR, "symbol")` binds a routine without C++ only to count its calls (`TMB_DECOMP=check
TMB_DECOMP_PROBES=<file>`). The first probe build (every routine of at most 64 bytes not yet native, 1,175) found 341
called by the 1P route, 154 of them leaves with no call and no loop: the order the first batches follow. A probe build
is for counting only: an original run through a probe's override stops differently (its hash differs).

## Done

| File | Routines |
|---|---|
| `src/timer.cpp` | `timerGetUpdateRate`, `timerGetFieldCount`, `timerGetFieldsLastFrame`, `timerGetFrameTime`, `timerGetOverloadScale`, `todActive`, `todSetTimeActive` |
| `src/view.cpp` | `viewGetCurView`, `viewGetViewCs`, `viewGetWeTrans`, `viewGetDb`, `viewGetNumViews`, `viewIsRearView`, `viewIsRearViewSmall`, `viewIsRearViewLarge`, `viewIsRearLargeActive`, `viewGetCenter`, `viewGetWH`, `viewGetDef` |
| `src/math.cpp` | `mathfDotProduct`, `mathfPlaneTest`, `mathfScaleVector`, `mathfDist2Squared`, `mathfSetFVector`, `vu0UnitMatrix` |

## Next

- The rest of the called leaves (154), then routines with calls (they need checkpoints, frames and resume labels).
- A lifter: VP2S's `tools/vp2_decomp_lift.py` turns a generated function into a statement-for-statement draft in this
  form; adapted to TMB, it makes the thousands of routines left a matter of naming and structuring, not transcribing.
- The first state to move out: the view and timer globals once every reader is decompiled.
