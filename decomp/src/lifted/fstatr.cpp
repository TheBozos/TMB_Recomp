// TMB decompilation: fstatr, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// _fstat_r
TMB_ROUTINE(0x223118, "_fstat_r", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x223140u: goto L_223140;
    case 0x223160u: goto L_223160;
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
    st<uint32_t>(call, (BZ_W(17) + 0xffffbfe8u), BZ_W(0)); if (call.callGuest(8, 0x223cb0u, 0x223140u)) return; // fstat
L_223140:;
    BZ_D(3) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); if (c) { goto L_223160; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xffffbfe8u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, BZ_W(16), BZ_W(2)); goto L_223160; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
L_223160:;
    BZ_D(2) = BZ_D(3) + BZ_D(0);
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x223118, 0x223140u, 0x223160u);

}
