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
| `src/globals.h` | The game's globals by name, with notes (hand-written). |
| `src/symbols.h` | Every named data object of the ELF (`tools/tmb_decomp_symbols.py`, generated): 1,661. |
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
  Cloud's README explains each of these. The lifted routines (below) have them all from the generated code.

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
| 4 (everything: the kernel side of Sony's libraries, VU0 calls, the movie player) | 3,208 | none's record (06d6b2c5221e) | 32,545 checks over 1,436 routines, 0 failed (1,519 left to on: those that wait, recurse or jump through a register) | baseline: 1,420 routines run, 96.7 million calls, 6.7 million resumes |
| 3 (recursion, register jumps and tail calls lifted too) | 3,003 | (see below) | not run | baseline: 1,361 routines run, 90.3 million calls, 2.5 million resumes |
| 2 (every function the lifter takes, below) | 2,918 | baseline | 39,897 checks over 1,344 routines, 0 failed (1,402 `TMB_WAITS` left to on) | baseline: 1,326 routines run, 86.4 million calls, 1.1 million resumes |

The baseline: the whole reference record's sha1 `ac0c42592b3f` (main at 6f30c39, BozoEngine 0.7.79), the same in all
three modes: the decompiled routines change nothing the run records, RAM hashes included. Since batch 2 the check binds
routines as out-calls and on/off as generated code (below), so the check's own record is not the baseline's: an
out-call stops elsewhere. It rolls back the native state the game's calls change outside RAM (rand, heap, memory
card, disc, SIF and pad libraries, the port's scene records); missing the pad's and SIF's gave 5 false failures.

`TMB_PROBE(0xADDR, "symbol")` binds a routine without C++ only to count its calls (`TMB_DECOMP=check
TMB_DECOMP_PROBES=<file>`). The first probe build (every routine of at most 64 bytes not yet native, 1,175) found 341
called by the 1P route, 154 of them leaves with no call and no loop: the order the first batches follow. A probe build
is for counting only: an original run through a probe's override stops differently (its hash differs).

## Lifted routines

`tools/tmb_decomp_lift.py <gen> <elf> <build>/tmb_gen/tmb_externals.txt decomp` turns every recompiled function into
a routine of this form, statement for statement (Dark Cloud's routines are the same kind of lift): `decomp/src/lifted/`,
one file per source file of the game's (the ELF's `.mdebug`), generated. `<gen>` is `bozo-recomp`'s output for the ELF
with comments (`bozo-recomp <ELF> <gen> --prefix tmb --files 64 --externals <build>/tmb_gen/tmb_externals.txt`). What
it does to the generated code:

- Memory through `ld`/`st` (`include/tmb/decomp/lifted.h`): the one place native state will hook in.
- A call becomes `call.callGuest(8, callee, site)`, the generated entry switch the routine's `TMB_RESUMES` labels, a
  loop's checkpoint `call.checkpoint`, a return a plain `return` (the harness sets the pc), a tail jump or a jump
  table's exit `call.jumpGuest(target)` (the callee returns for us; on the check's side on a copy of the context).
- Recursion and jumps through a register keep the generated code's own machinery (`recursed`, `innerDepth`,
  `entryRa`, `bozo::innerCall`/`innerReturn`, `bozo_jump`), which behaves as in the original since routines are bound
  as generated code; a `j` to code the engine answers is `call.tailGuest`, a jump back to a saved ra `call.returnTo`.
- Engine services the generated code calls with the instruction's pc (a syscall, a `break` for a division by zero,
  a COP0 read, a VU0 microprogram call, interrupts on and off) stay as generated.
- Not lifted: BozoEngine's stubs and the port's overrides (what `runtime/` answers is not the game's code here) and
  hand-written routines (`decomp/src/*.cpp` win). Every other function of the ELF is lifted: 3,183
  (`decomp/src/lifted/NOT_LIFTED.txt` is empty; `tools/tmb_decomp_exclude.txt` can still hold some back).
- `TMB_WAITS` on every routine whose direct calls can reach a call that waits (vsync, the CD's and memory card's
  syncs, `WaitSema`, `SleepThread`, `RotateThreadReadyQueue`...; `BLOCKING` in the lifter, and
  `tools/tmb_decomp_waits.txt` for those reached through a register): the check runs guest calls on a copy of the
  context, where nothing can wait. Those are checked by the on mode's hashes only.

To change a lifted routine, move it to a hand-written file (named fields, types) and lift again: it is then skipped.

**Names in the lifted code.** SCUS_971.01 is not stripped: its symbol table names 1,661 data objects
(`src/symbols.h`, `tools/tmb_decomp_symbols.py <ELF> decomp/src/symbols.h`). The lifter writes a gp-relative address as
`BZ_GP(sym::object + offset)`, the same 32-bit sum as the original's (gp plus the instruction's offset), 6,841 of
them, and a constant added to a register holding a `lui`'s upper half gets the object's name as a comment
(`// displayBuffer`). Calls already carry their callee's symbol. The ELF has no types for the game's own files (its
`.mdebug` holds stabs only for newlib, libgcc and two of the SDK's files), so fields stay offsets.

**Straight-line routines.** `tools/tmb_decomp_simple.py <ELF>` rewrites the lifted leaves with no branch, call or loop
(getters, setters, initialisers) as hand-written C++: evaluated symbolically, each load and store by name in order,
the result (`call.ret`), then the registers the original leaves. About 390 so far, in `src/<file>.cpp` beside the lifted
`src/lifted/<file>.cpp` (the lifter then skips them). `--branches` takes leaves whose branches only go forward too,
as nested `if`/`else`; few are left of either kind: the other leaves loop, and a loop has checkpoints. A routine
touching a hardware register (0x10000000 and up: a timer's count, the IPU's control) stays lifted, since `Call`'s
reads and writes reach memory only.

**Written by hand.** The rest is read from the lifted routine and the original's source where it is known (newlib,
libgcc, the SDK), and written as C++ with the original's names, fields and constants: loops as loops, each loop's
checkpoint where the original has it (its state left in the registers the original keeps it in, since a stop resumes
there), calls resuming at their return labels (`switch (call.from)`), frames opened and closed with the original's
8-byte saves (`call.open64`/`close64`), and the temporaries the original leaves. Whole files so far: `ctx`, `CsList`,
`CsColor`, `death2`, `hwyloop`, `city`, `readbuf`, `bit` (the SDK's bitstream reader), `flipbufferi`, `bound`,
`graphdev` (libgraph's offsets and Z buffer), `memorystack`, `defhandler`, `libmtap`, `tty`, `iopheap`, the C++ start
file's frame registration (`ccEdaaaa`), `stl_algobase`, `new_cc`, and from newlib `fabsf`/`finitef`/`isnanf`/
`copysignf`/`isnan`/`isinf` (`newlib_float`), `ceilf`, `floorf`, `sinf`/`cosf` (`sf_sincos`), `memcmp`, `locale`,
the reentrant system call wrappers (`reent_syscalls`) and `_mbtowc_r`, `abort`, `atexit`, `_fwalk`, `_printf_r`,
`_sprintf_r`, `matherr`, `kputs` (`newlib_misc`). Then the hottest routines a race runs (by the check mode's call
counts): the terrain's height queries (`terrainGetHATflat`, `terrainGetQuickHAT`), the height and line-of-sight
stacks (`hdhat`, `hdlos`), the BSP point test (`bsp`), libgcc's software doubles and floats (`dp_bit`, `fp_bit`:
unpack, pack, add, subtract, compare, conversions; `__muldi3`), the rotation matrices and vector helpers (`mathf`),
the HUD's player colours, animation time and dirty bits, input, sound volume, particles and vehicle checks.
1,953 routines are hand-written, 1,350 lifted.

**How they are bound.** In the on and off modes every routine and label goes straight into the engine's function
table (`Runtime::functions.setOverride`), as generated code is, not through the port's registry, which would make each
one a native out-call (BozoEngine kernel.md section 3b). Guest code then runs in a routine exactly as in its original:
a stop is taken where the original takes it (no deferred leave), a recursive original's inner calls take their events
in place (bound as out-calls, `bspVecTestIn` under the decompiled `aiUpdateCarToPlayerInfo` left at each inner return:
the EE clock 56 cycles behind at frame 5,593), and after a stop the dispatcher comes back in at a label. Since the
player's registry no longer sees them, `install` checks every address and label against the generated code's
externals itself. The check keeps the out-call binding: its sides run guest calls on copies of the context, which
only an out-call keeps from stopping.

Two BozoEngine fixes came out of it (TheBozos/BozoEngine#371, merged, in no release yet: the check's out-calls want them; the on mode no longer does):
a time slice's end inside an override now deschedules the thread as anywhere (`dispSetTags` on the loading screen's
thread otherwise left at its every checkpoint, 16 cycles behind at frame 4), and an override ending at pc 0 ends its
thread (`videoDecMain`, resumed at a label, ended the movie decoder with a stop at address 0). And TMB's stack-switch
hooks (`runtime/tmb_stack_switch.cpp`) park nothing on an override's own context (the check's copies).

`TMB_TRACE_CHECKPOINTS=from[,frames]` prints the engine's checkpoint trace over those frames (every checkpoint's pc
and cycle, every dispatch): a none run's and an on run's, diffed, show where the EE clocks part.

**The yardstick since batch 3 is main's record, ac0c42592b3f, not this branch's none.** A function that calls
itself is compiled with its self-calls inline (`innerCall`/`innerReturn`) only while it is not an external; once it is
decompiled it is one, and its original's self-calls become ordinary calls (`bspVecTestIn`, `hdTraverse`, the
`_Rb_tree` erases...), so none and off here run differently from main (bc9e30e9e749). The lifted routines are made from
a generation without them as externals (the lifter's `<gen>`), so they keep the inline form, and on is main's record.

## Native state

With `TMB_DECOMP=on` the game no longer lives in the guest's 32 MB (`core/blocks.cpp`, `include/tmb/decomp/blocks.h`;
Dark Cloud's record is the model): at the first decompiled call, the main program (0x100000..0x751B1C: its code bytes,
`.data`, small data, `.bss`; 40 blocks of whole host pages) moves into native arrays, and once the kernel's SetupHeap
has placed the heap, so does the rest of RAM from there (the C heap, the threads' and the interrupt handlers' stacks,
the level memory the game manages itself: loaded files, models, textures, packets; 24 blocks). Only the first megabyte
(below the program) stays in guest RAM. What reaches them where they live:

- the decompiled routines: `lifted.h`'s loads and stores (the unaligned ones too, the uncached mirrors folded onto RAM)
  and `guest.h`'s `at()`;
- the port's native code: `runtime/tmb_native_blocks.h` (`quadSpan`, `guestAt`, `flatAt`, `load`, and `pageAt`, a
  branchless page table for the 2D builders' readers: a test there split the float code GCC fuses for the draws, and
  five frames of the 4P route drew differently), the mesh renderer's reader; the port's calls of the game's originals run their lifted routines (`runtime/tmb_original.h`,
  `tmb::original`; the overridden functions are lifted as `TMB_PORT_ORIGINAL`, their labels bound);
- the engine's services: the memory's resolver (BozoEngine 0.7.82's `GuestMemory::setResolver`, asked by its
  libraries' guest accessors: libc, libm, the SIF RPCs, the pad; and, since 0.7.84, by `hostPointer`: the kernel's
  parameter blocks, the IOP libraries' copies, the mirrors' slow path); what reads all of memory (the records' RAM hash,
  netplay's memory hash, save states) through `GuestMemory::visit` (0.7.83), a host page at a time from where it lives.

Anything else that touches a block (DMA, a raw pointer) faults: the block is copied back into its guest pages and given
back, and comes home again when the decompiled call that took it out returns, else at a routine's entry in a later
vblank. Nothing reads a stale copy; the record stays main's bit for bit. `TMB_BLOCKS=0` keeps the data in guest RAM,
`TMB_BLOCKS_HEAP=0` the heap; `TMB_BLOCKS_REPORT=1` lists, by block, the callees, guest addresses and native
instructions that took it out. The check and off leave everything in guest RAM.

9,500 frames of the 1P route: 22 evictions, all the mesh pack's checks of level files as they load (BozoEngine's
`LoadedImages::bind` reads them through guest RAM), each brought home when the call that took it out returned; all 64
blocks native at the end (4P: 12). The run is as fast as with
the data in guest RAM (1 min 16 s against 1 min 24 s, the same build, `TMB_BLOCKS=0`). A state saved at frame 3,000 of
an on run and loaded into another plays the same 1,000 frames on, bit for bit.

## Without the recompiled code

`TMB_CMAKE_ARGS=-DTMB_NO_GENERATED=ON python tools/tmb_build.py ...` builds the game without its recompiled MIPS:
the generated functions' table stays (the addresses the dispatcher and the resumes go by, the keys `tmb::original`
finds the decompiled routines by), each generated function an abort that names it (`tools/tmb_no_generated.py`).
Only `TMB_DECOMP=on` runs it; the check and off need the generated code beside the decompiled.

Nothing generated runs: the 1P route gives main's record (ac0c42592b3f) and the 4P route (`p1..p4_frames.txt`,
20,000 frames, the four players on the multitap) main's record too, draws included. The game is
21.6 MB instead of 40.7 MB. `TMB_DECOMP_GENERATED_REPORT=1` lists, in a build with it, the generated functions the
dispatcher still enters (none on either route).

What is left of the guest: the 32 MB block itself, as the place a block is copied back to when something outside the
decompiled code touches it, and its first megabyte; the decompiled routines'
calling convention (the R5900 registers in `R5900Context`, the guest stack); the HUD, vehicle and contact fixtures
(`native_original/`, copies of generated blocks), which only the `TMB_NATIVE_*_CHECK` diagnostics run.

## Done

| File | Routines |
|---|---|
| `src/timer.cpp` | `timerGetUpdateRate`, `timerGetFieldCount`, `timerGetFieldsLastFrame`, `timerGetFrameTime`, `timerGetOverloadScale`, `todActive`, `todSetTimeActive` |
| `src/view.cpp` | `viewGetCurView`, `viewGetViewCs`, `viewGetWeTrans`, `viewGetDb`, `viewGetNumViews`, `viewIsRearView`, `viewIsRearViewSmall`, `viewIsRearViewLarge`, `viewIsRearLargeActive`, `viewGetCenter`, `viewGetWH`, `viewGetDef` |
| `src/math.cpp` | `mathfDotProduct`, `mathfPlaneTest`, `mathfScaleVector`, `mathfDist2Squared`, `mathfSetFVector`, `vu0UnitMatrix` |

## Next

- Naming: the lifted routines are first drafts, statement for statement; the typed views (`src/globals.h`) and named
  routines replace them file by file.
