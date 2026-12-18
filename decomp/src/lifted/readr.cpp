// TMB decompilation: readr, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// _read_r
TMB_ROUTINE(0x222fb0, "_read_r", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x222fdcu: goto L_222fdc;
    case 0x222ffcu: goto L_222ffc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(4) = BZ_D(5) + BZ_D(0);
    BZ_D(17) = 0x500000ull;
    BZ_D(5) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    st<uint32_t>(call, (BZ_W(17) + 0xffffbfe8u), BZ_W(0)); // errno_
    BZ_D(6) = BZ_D(7) + BZ_D(0); if (call.callGuest(8, 0x223b40u, 0x222fdcu)) return; // read
L_222fdc:;
    BZ_D(3) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); if (c) { goto L_222ffc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xffffbfe8u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, BZ_W(16), BZ_W(2)); goto L_222ffc; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
L_222ffc:;
    BZ_D(2) = BZ_D(3) + BZ_D(0);
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x222fb0, 0x222fdcu, 0x222ffcu);

}
