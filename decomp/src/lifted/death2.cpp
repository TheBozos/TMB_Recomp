// TMB decompilation: death2, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// Death2Init__Fv
TMB_ROUTINE(0x120020, "Death2Init__Fv", leaf, none)
{
    TMB_LIFTED;
    { return; }
}

TMB_WAITS(0x120020);
// Death2InitAfter__Fv
TMB_ROUTINE(0x120028, "Death2InitAfter__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x120038u: goto L_120038;
    case 0x120048u: goto L_120048;
    case 0x120050u: goto L_120050;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e8238u, 0x120038u)) return;
L_120038:;
    BZ_D(1) = 0x457a0000ull;
    BZ_F(12) = BZ_W(1);
     if (call.callGuest(8, 0x1e85c0u, 0x120048u)) return; // particleRainSetPrecipitation__Ff
L_120048:;
     if (call.callGuest(8, 0x189040u, 0x120050u)) return; // thunderstormInit__Fv
L_120050:;
    BZ_D(4) = 0x230000ull;
    BZ_D(1) = 0x43960000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x5100u); // cloudPosDeath2
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); call.jumpGuest(0x189050u); return; /* thunderstormCreate__FP8_fvectorf */
    call.jumpGuest(0x12006cu); return; // falls through
}
TMB_RESUMES(0x120028, 0x120038u, 0x120048u, 0x120050u);

TMB_WAITS(0x120028);
// Death2Update__Fv
TMB_ROUTINE(0x120070, "Death2Update__Fv", calls, none)
{
    TMB_LIFTED;
     call.jumpGuest(0x189160u); return; /* thunderstormUpdate__Fv */
    call.jumpGuest(0x120078u); return; // falls through
}

TMB_WAITS(0x120070);
}
