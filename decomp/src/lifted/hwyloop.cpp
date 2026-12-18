// TMB decompilation: hwyloop, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// initBefore__11HighwayLoop
TMB_ROUTINE(0x142cd8, "initBefore__11HighwayLoop", calls, none)
{
    TMB_LIFTED;
     call.jumpGuest(0x1515d8u); return; /* InitLoopTankBefore__8LoopTank */
    call.jumpGuest(0x142ce0u); return; // falls through
}

TMB_WAITS(0x142cd8);
// initAfter__11HighwayLoop
TMB_ROUTINE(0x142ce0, "initAfter__11HighwayLoop", calls, none)
{
    TMB_LIFTED;
     call.jumpGuest(0x1515e8u); return; /* InitLoopTankAfter__8LoopTank */
    call.jumpGuest(0x142ce8u); return; // falls through
}

TMB_WAITS(0x142ce0);
// update__11HighwayLoop
TMB_ROUTINE(0x142ce8, "update__11HighwayLoop", calls, none)
{
    TMB_LIFTED;
     call.jumpGuest(0x1517a8u); return; /* update__8LoopTank */
    call.jumpGuest(0x142cf0u); return; // falls through
}

TMB_WAITS(0x142ce8);
// addNode__11HighwayLoopiP9_hierhead
TMB_ROUTINE(0x142cf0, "addNode__11HighwayLoopiP9_hierhead", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x142cfcu: goto L_142cfc;
    default: break;
    }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2972u);
    { const bool c = BZ_D(5) == BZ_D(2); if (c) { st<uint32_t>(call, (BZ_W(4) + 0x84u), BZ_W(6)); goto L_142cfc; } }
L_142cfc:;
    { return; }
}
TMB_RESUMES(0x142cf0, 0x142cfcu);

}
