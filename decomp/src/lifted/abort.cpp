// TMB decompilation: abort, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// abort
TMB_ROUTINE(0x21c248, "abort", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21c250u: goto L_21c250;
    case 0x21c258u: goto L_21c258;
    case 0x21c260u: goto L_21c260;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
L_21c250:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x6u); if (call.callGuest(8, 0x21d560u, 0x21c258u)) return; // raise
L_21c258:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1000b0u, 0x21c260u)) return; // _exit
L_21c260:;
     if (call.checkpoint(32, 0x21c250u)) return; goto L_21c250;
    call.jumpGuest(0x21c268u); return; // falls through
}
TMB_RESUMES(0x21c248, 0x21c250u, 0x21c258u, 0x21c260u);

TMB_WAITS(0x21c248);
}
