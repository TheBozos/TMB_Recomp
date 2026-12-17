// TMB decompilation: CsColor, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "tmb/decomp/lifted.h"

namespace
{
// __Q27CsColor4Data
TMB_ROUTINE(0x1c00d0, "__Q27CsColor4Data", leaf, none)
{
    TMB_LIFTED;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(2) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, BZ_W(4), BZ_W(0));
    st<uint32_t>(call, (BZ_W(4) + 0x4u), BZ_F(0));
    { st<uint32_t>(call, (BZ_W(4) + 0x8u), BZ_W(0)); return; }
}

// isEnabled__7CsColorv
TMB_ROUTINE(0x1c00f0, "isEnabled__7CsColorv", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = 0x500000ull;
    { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x43d8u))); return; }
}

// contrast__7CsColorv
TMB_ROUTINE(0x1c0100, "contrast__7CsColorv", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = 0x500000ull;
    { BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x43dcu)); return; }
}

// brightness__7CsColorv
TMB_ROUTINE(0x1c0110, "brightness__7CsColorv", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = 0x500000ull;
    { BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x43e0u)); return; }
}

// load__7CsColorPCQ27CsColor4Data
TMB_ROUTINE(0x1c0120, "load__7CsColorPCQ27CsColor4Data", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1c0140u: goto L_1c0140;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xcu);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(4) = 0x4f0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1eb8u); if (call.callGuest(8, 0x21d1c8u, 0x1c0140u)) return;
L_1c0140:;
    BZ_D(3) = 0x500000ull;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(6) = bozo::sx32(BZ_W(3) + 0x43d8u);
    BZ_D(2) = bozo::ldl(rdram, ctx, rt, (BZ_W(16) + 0x7u), BZ_D(2));
    BZ_D(2) = bozo::ldr(rdram, ctx, rt, BZ_W(16), BZ_D(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u)));
    bozo::sdl(rdram, ctx, rt, (BZ_W(6) + 0x7u), BZ_D(2));
    bozo::sdr(rdram, ctx, rt, BZ_W(6), BZ_D(2));
    st<uint32_t>(call, (BZ_W(6) + 0x8u), BZ_W(4));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1c0120, 0x1c0140u);

// save__7CsColorPQ27CsColor4Data
TMB_ROUTINE(0x1c0170, "save__7CsColorPQ27CsColor4Data", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1c018cu: goto L_1c018c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(4) = 0x4f0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1ed0u); if (call.callGuest(8, 0x21d1c8u, 0x1c018cu)) return;
L_1c018c:;
    BZ_D(3) = 0x500000ull;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(6) = bozo::sx32(BZ_W(3) + 0x43d8u);
    BZ_D(2) = bozo::ldl(rdram, ctx, rt, (BZ_W(6) + 0x7u), BZ_D(2));
    BZ_D(2) = bozo::ldr(rdram, ctx, rt, BZ_W(6), BZ_D(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x8u)));
    bozo::sdl(rdram, ctx, rt, (BZ_W(16) + 0x7u), BZ_D(2));
    bozo::sdr(rdram, ctx, rt, BZ_W(16), BZ_D(2));
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(4));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1c0170, 0x1c018cu);

// _GLOBAL_$I$__Q27CsColor4Data
TMB_ROUTINE(0x1c01c0, "_GLOBAL_$I$__Q27CsColor4Data", calls, none)
{
    TMB_LIFTED;
    BZ_D(4) = 0x500000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x43d8u); call.jumpGuest(0x1c00d0u); return; /* __Q27CsColor4Data */
    call.jumpGuest(0x1c01ccu); return; // falls through
}

}
