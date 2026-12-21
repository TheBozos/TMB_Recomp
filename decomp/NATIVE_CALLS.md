# Native calls: what removing the guest calling convention means

The plan's last step ("Delete the guest side", README) leaves, once the state is native and named, the decompiled
routines' calling convention: the R5900 registers in `R5900Context`, the guest stack, and the call model around them
(`callGuest`, `checkpoint`, the resume labels). This note says why that last part cannot be removed under the check
every step so far has passed, and what the choices are.

## Why the registers and the stack are still there

Every routine runs on the guest thread's context and can stop half-way: each `jal` is a checkpoint
(`call.callGuest` -> `callSite` -> `checkpoint`: the original's cycles charged, and when the thread's time is used up
it leaves there, `ctx->pc` = the callee or the resume label). The scheduler then runs other threads and interrupt
handlers (vsync, the sound and CD threads), and later re-enters the routine at its label (`switch (call.from)`): the
routine's locals are gone by then, so whatever it needs after the call must be in a register or on the guest stack,
exactly where the original kept it. That is what the 15,739 `callGuest` sites, the 1,863 loop checkpoints, the
resume dispatch (about 7,000 of the 32,000 gotos), the `call.leave` writes and the frames are for.

It happens: the 1P route makes 101.5 million decompiled calls and 6.8 million resumes (a routine re-entered after its
thread left). 1,443 routines are `TMB_WAITS` (their calls can reach a wait: vsync, the CD, the memory card).

The record every version is checked against (`ac0c42592b3f`) is the PS2's timing: which thread runs when, to the EE
cycle, and the RAM the stops leave (spilled registers on the stacks are in the RAM hash). A routine that runs to its
end without stopping, or keeps its values in C++ locals instead of the guest stack, changes what other threads and
interrupts see and when, so the record changes. Nothing in this step can keep `ac0c42592b3f`.

## The choices

1. **Stop here (Dark Cloud's endpoint).** The game's state is native and named, every routine is C++, the generated
   code is gone (`TMB_NO_GENERATED`); the registers, the guest stack and the cycle-timed scheduler stay as the
   calling convention. Bit-exact with the PS2 record, as now. Dark Cloud's decomp ends at the same place.

2. **Run-to-block threads, native calls.** The main thread runs a frame's logic to its wait (vsync's semaphore)
   without cycle slicing; the other threads (sound, CD, memory card) run at their own wait points. Then a
   call cannot stop half-way, so a decompiled call becomes a plain C++ call: arguments and results as C++ values,
   locals instead of registers and frames, no resume labels, no `call.leave`. The game keeps its rules but not
   the PS2's interleaving to the cycle, so:
   - a new reference record, made once from the first run-to-block build and checked by play (the 1P and 4P routes
     end in the same match results; menus, saves, online play);
   - the check changes from "same RAM, same registers" to "same game state at each frame's end" between two builds
     of this model (the typed state: records, small data), with the registers and stacks out of it;
   - netplay and replays made with the PS2 timing would not match across the change (a version bump for them).

   Done in steps, each verified on the new record: (a) the scheduler change alone (calls still through the guest
   convention), (b) routine by routine, from the leaves up, callers calling C++ functions directly, the registers
   a routine leaves dropped once nothing reads them.

3. **Both, by mode.** Keep option 1's exact build as `TMB_DECOMP=on` and grow option 2 beside it. Every routine would
   exist twice for the whole change; the cost is high and the two drift.

## Decided (2026-12-21): option 1

The decomp stops at bit-exact, as Dark Cloud's does: the registers, the guest stack and the cycle-timed scheduler stay
as the routines' calling convention, and every version keeps the PS2 record (`ac0c42592b3f`).
