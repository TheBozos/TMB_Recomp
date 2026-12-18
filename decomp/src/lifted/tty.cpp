// TMB decompilation: tty, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// QueuePeekWriteDone
TMB_ROUTINE(0x2246e8, "QueuePeekWriteDone", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x22471cu: goto L_22471c;
    default: break;
    }
    BZ_D(5) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x4u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0xcu)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(5) + 0x4u), BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x10u);
    BZ_D(3) = bozo::sx32(BZ_W(5) + BZ_W(3));
    { const bool c = BZ_D(4) != BZ_D(3); st<uint32_t>(call, (BZ_W(5) + 0xcu), BZ_W(4)); if (c) { goto L_22471c; } }
    BZ_D(2) = bozo::sx32(BZ_W(5) + 0x10u);
    st<uint32_t>(call, (BZ_W(5) + 0xcu), BZ_W(2));
L_22471c:;
    { return; }
}
TMB_RESUMES(0x2246e8, 0x22471cu);

// QueuePeekReadDone
TMB_ROUTINE(0x224728, "QueuePeekReadDone", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x22475cu: goto L_22475c;
    default: break;
    }
    BZ_D(5) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x4u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x8u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(5) + 0x4u), BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x10u);
    BZ_D(3) = bozo::sx32(BZ_W(5) + BZ_W(3));
    { const bool c = BZ_D(4) != BZ_D(3); st<uint32_t>(call, (BZ_W(5) + 0x8u), BZ_W(4)); if (c) { goto L_22475c; } }
    BZ_D(2) = bozo::sx32(BZ_W(5) + 0x10u);
    st<uint32_t>(call, (BZ_W(5) + 0x8u), BZ_W(2));
L_22475c:;
    { return; }
}
TMB_RESUMES(0x224728, 0x22475cu);

}
