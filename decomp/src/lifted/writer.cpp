// TMB decompilation: writer, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// _write_r
TMB_ROUTINE(0x21fbb0, "_write_r", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21fbdcu: goto L_21fbdc;
    case 0x21fbfcu: goto L_21fbfc;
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
    BZ_D(6) = BZ_D(7) + BZ_D(0); if (call.callGuest(8, 0x223ac0u, 0x21fbdcu)) return; // write
L_21fbdc:;
    BZ_D(3) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); if (c) { goto L_21fbfc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xffffbfe8u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, BZ_W(16), BZ_W(2)); goto L_21fbfc; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
L_21fbfc:;
    BZ_D(2) = BZ_D(3) + BZ_D(0);
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x21fbb0, 0x21fbdcu, 0x21fbfcu);

}
