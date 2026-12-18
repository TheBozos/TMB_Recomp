// TMB decompilation: deci2, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// kputs
TMB_ROUTINE(0x228948, "kputs", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x228960u: goto L_228960;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint32_t>(call, BZ_W(29), BZ_W(4));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x10u); if (call.callGuest(8, 0x2239d0u, 0x228960u)) return;
L_228960:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x228948, 0x228960u);

}
