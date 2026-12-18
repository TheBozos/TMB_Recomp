// TMB decompilation: s_matherr, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// matherr
TMB_ROUTINE(0x216368, "matherr", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21637cu: goto L_21637c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    BZ_D(4) = ld<uint64_t>(call, (BZ_W(4) + 0x8u));
    BZ_D(5) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x218540u, 0x21637cu)) return; // dpcmp
L_21637c:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(2) = BZ_D(0) + BZ_D(0);
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x216368, 0x21637cu);

}
