// TMB decompilation: crt0, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// _start
TMB_ROUTINE(0x100008, "_start", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x100018u: goto L_100018;
    case 0x100088u: goto L_100088;
    case 0x100090u: goto L_100090;
    case 0x1000a8u: goto L_1000a8;
    default: break;
    }
    BZ_D(2) = 0x500000ull;
    BZ_D(3) = 0x750000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffbd00u); // o_fbss
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1b1cu); // end
L_100018:;
    st128(call, BZ_W(2), &BZ_Q(0));
    BZ_D(1) = BZ_D(2) < BZ_D(3) ? 1u : 0u;
    { const bool c = BZ_D(1) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(2) + 0x10u); if (c) { if (call.checkpoint(32, 0x100018u)) return; goto L_100018; } }
    BZ_D(4) = 0x500000ull;
    BZ_D(5) = 0x900000ull;
    BZ_D(6) = 0x0ull;
    BZ_D(7) = 0x500000ull;
    BZ_D(8) = 0x100000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffee70u); // o_gp
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xfffff800u); // o_stack
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x0u);
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffc240u); // o_args
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0xb8u);
    BZ_D(28) = BZ_D(4) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3cu);
    ctx->pc = 0x100060u; bozo_syscall(rdram, ctx, rt, 0x0u);
    BZ_D(29) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = 0x750000ull;
    BZ_D(5) = 0x0ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1b1cu); // end
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffffffu);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3du);
    ctx->pc = 0x10007cu; bozo_syscall(rdram, ctx, rt, 0x0u);
     if (call.callGuest(8, 0x224438u, 0x100088u)) return;
L_100088:;
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x223820u, 0x100090u)) return;
L_100090:;
    ctx->pc = 0x100090u; bozo_set_interrupts(rdram, ctx, rt, true);
    BZ_D(2) = 0x500000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffc240u); // o_args
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(5) = bozo::sx32(BZ_W(2) + 0x4u); if (call.callGuest(8, 0x15e5f8u, 0x1000a8u)) return; // main
L_1000a8:;
    BZ_D(4) = BZ_D(2) + BZ_D(0); call.jumpGuest(0x2231c0u); return; /* Exit */
    call.jumpGuest(0x1000b0u); return; // falls through
}
TMB_RESUMES(0x100008, 0x100018u, 0x100088u, 0x100090u, 0x1000a8u);

TMB_WAITS(0x100008);
// _exit
TMB_ROUTINE(0x1000b0, "_exit", calls, none)
{
    TMB_LIFTED;
    BZ_D(4) = BZ_D(0) + BZ_D(0); call.jumpGuest(0x2231c0u); return; /* Exit */
    call.jumpGuest(0x1000b8u); return; // falls through
}

TMB_WAITS(0x1000b0);
// _root
TMB_ROUTINE(0x1000b8, "_root", calls, none)
{
    TMB_LIFTED;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x23u);
    ctx->pc = 0x1000bcu; bozo_syscall(rdram, ctx, rt, 0x0u);
    call.jumpGuest(0x1000c0u); return; // falls through
}

TMB_WAITS(0x1000b8);
}
