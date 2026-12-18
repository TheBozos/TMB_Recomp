// TMB decompilation: atexit, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// atexit
TMB_ROUTINE(0x21c268, "atexit", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21c294u: goto L_21c294;
    case 0x21c2acu: goto L_21c2ac;
    case 0x21c2c0u: goto L_21c2c0;
    case 0x21c2d8u: goto L_21c2d8;
    case 0x21c2ecu: goto L_21c2ec;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(16) = 0x4e0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x429cu))); // o_impure_ptr
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x148u)));
    { const bool c = BZ_D(5) != BZ_D(0); BZ_D(17) = BZ_D(4) + BZ_D(0); if (c) { goto L_21c294; } }
    BZ_D(5) = bozo::sx32(BZ_W(2) + 0x14cu);
    st<uint32_t>(call, (BZ_W(2) + 0x148u), BZ_W(5));
L_21c294:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x4u)));
    BZ_D(2) = BZ_SD(4) < 32ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(4) << 2); if (c) { goto L_21c2d8; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x88u); if (call.callGuest(8, 0x21c600u, 0x21c2acu)) return;
L_21c2ac:;
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_D(5) != BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x429cu))); if (c) { goto L_21c2c0; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu); goto L_21c2ec;
L_21c2c0:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(5) + 0x4u), BZ_W(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x148u)));
    st<uint32_t>(call, BZ_W(5), BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x148u), BZ_W(5));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 2);
L_21c2d8:;
    BZ_D(2) = BZ_D(0) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(5) + BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(3) + 0x8u), BZ_W(17));
    st<uint32_t>(call, (BZ_W(5) + 0x4u), BZ_W(4));
L_21c2ec:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x21c268, 0x21c294u, 0x21c2acu, 0x21c2c0u, 0x21c2d8u, 0x21c2ecu);

}
