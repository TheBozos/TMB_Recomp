// TMB decompilation: ccEdaaaa, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// reg_frame
TMB_ROUTINE(0x1082d8, "reg_frame", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x108300u: goto L_108300;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    st<uint64_t>(call, BZ_W(29), BZ_D(30));
    BZ_D(30) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = 0x230000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4d00u); // frame_table
    BZ_D(5) = 0x500000ull;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffc000u);
     if (call.callGuest(8, 0x21a768u, 0x108300u)) return; // __register_frame_info_table
L_108300:;
    BZ_D(29) = BZ_D(30) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(30) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u);
    { return; }
}
TMB_RESUMES(0x1082d8, 0x108300u);

TMB_WAITS(0x1082d8);
// dereg_frame
TMB_ROUTINE(0x108318, "dereg_frame", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x108338u: goto L_108338;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    st<uint64_t>(call, BZ_W(29), BZ_D(30));
    BZ_D(30) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = 0x230000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4d00u); // frame_table
     if (call.callGuest(8, 0x21a7c0u, 0x108338u)) return; // __deregister_frame_info
L_108338:;
    BZ_D(29) = BZ_D(30) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(30) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u);
    { return; }
}
TMB_RESUMES(0x108318, 0x108338u);

TMB_WAITS(0x108318);
}
