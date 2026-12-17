// TMB decompilation: timer, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "tmb/decomp/lifted.h"

namespace
{
// timerInit__Fi
TMB_ROUTINE(0x1f6788, "timerInit__Fi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1f67c8u: goto L_1f67c8;
    default: break;
    }
    BZ_D(5) = BZ_D(4) + BZ_D(0);
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3cu);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    st<uint32_t>(call, (BZ_W(28) + 0xffffd108u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(28) + 0xffffd128u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(28) + 0xffffd118u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(28) + 0xffffd11cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(28) + 0xffffd120u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(28) + 0xffffd124u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(28) + 0xffffd110u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(28) + 0xffffd114u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(28) + 0xffffd130u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(28) + 0xffffd10cu), BZ_W(5)); if (call.callGuest(8, 0x1f6a68u, 0x1f67c8u)) return; // timerSetMinUpdateRate__Fi
L_1f67c8:;
    BZ_D(2) = 0x10000000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x82u);
    BZ_D(2) = BZ_D(2) | 0x10ull;
    BZ_D(3) = 0x10000000ull;
    st<uint32_t>(call, BZ_W(2), BZ_W(4));
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    st<uint32_t>(call, BZ_W(3), BZ_W(0));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x1f6788, 0x1f67c8u);

// timerSetFieldCount__Fi
TMB_ROUTINE(0x1f6860, "timerSetFieldCount__Fi", leaf, none)
{
    TMB_LIFTED;
    { st<uint32_t>(call, (BZ_W(28) + 0xffffd110u), BZ_W(4)); return; }
}

TMB_WAITS(0x1f6860);
// timerSetFrameStart__Fv
TMB_ROUTINE(0x1f6868, "timerSetFrameStart__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1f6878u: goto L_1f6878;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
     if (call.callGuest(8, 0x1f6a28u, 0x1f6878u)) return; // timerGetCurTics__Fv
L_1f6878:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    st<uint32_t>(call, (BZ_W(28) + 0xffffd120u), BZ_W(2));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x1f6868, 0x1f6878u);

TMB_WAITS(0x1f6868);
// timerGetCurTics__Fv
TMB_ROUTINE(0x1f6a28, "timerGetCurTics__Fv", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = 0x10000000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd118u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2)); return; }
}

// timerSetFieldsLastFrame__Fi
TMB_ROUTINE(0x1f6a58, "timerSetFieldsLastFrame__Fi", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd114u)));
    st<uint32_t>(call, (BZ_W(28) + 0xffffd108u), BZ_W(4));
    { st<uint32_t>(call, (BZ_W(28) + 0xffffd110u), BZ_W(2)); return; }
}

// timerGetMinUpdateRate__Fv
TMB_ROUTINE(0x1f6b28, "timerGetMinUpdateRate__Fv", leaf, none)
{
    TMB_LIFTED;
    { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd12cu))); return; }
}

// timerGetFrameStart__Fv
TMB_ROUTINE(0x1f6b30, "timerGetFrameStart__Fv", leaf, none)
{
    TMB_LIFTED;
    { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd120u))); return; }
}

}
