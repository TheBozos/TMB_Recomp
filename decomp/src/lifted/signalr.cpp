// TMB decompilation: signalr, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// _kill_r
TMB_ROUTINE(0x21d608, "_kill_r", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21d630u: goto L_21d630;
    case 0x21d650u: goto L_21d650;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(4) = BZ_D(5) + BZ_D(0);
    BZ_D(17) = 0x500000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(5) = BZ_D(6) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(17) + 0xffffbfe8u), BZ_W(0)); if (call.callGuest(8, 0x223cd0u, 0x21d630u)) return; // kill
L_21d630:;
    BZ_D(3) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); if (c) { goto L_21d650; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xffffbfe8u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, BZ_W(16), BZ_W(2)); goto L_21d650; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
L_21d650:;
    BZ_D(2) = BZ_D(3) + BZ_D(0);
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x21d608, 0x21d630u, 0x21d650u);

// _getpid_r
TMB_ROUTINE(0x21d668, "_getpid_r", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21d678u: goto L_21d678;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
     if (call.callGuest(8, 0x223cc8u, 0x21d678u)) return; // getpid
L_21d678:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x21d668, 0x21d678u);

}
