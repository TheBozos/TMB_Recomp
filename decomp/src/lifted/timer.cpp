// TMB decompilation: timer, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// timer1Handler__FPUi
TMB_ROUTINE(0x1f6888, "timer1Handler__FPUi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1f68c8u: goto L_1f68c8;
    case 0x1f68d4u: goto L_1f68d4;
    case 0x1f68dcu: goto L_1f68dc;
    case 0x1f68e0u: goto L_1f68e0;
    case 0x1f68f4u: goto L_1f68f4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    BZ_D(3) = 0x10000000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0xfu);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::totalTics)));
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    st<uint32_t>(call, BZ_W(3), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(16));
    { const bool c = BZ_D(18) == BZ_D(0); st<uint32_t>(call, BZ_GP(sym::totalTics), BZ_W(2)); if (c) { goto L_1f68d4; } }
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x203b80u, 0x1f68c8u)) return;
L_1f68c8:;
    BZ_D(2) = BZ_D(2) < 0x1ull ? 1u : 0u;
    st<uint32_t>(call, BZ_W(18), BZ_W(2)); goto L_1f68dc;
L_1f68d4:;
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x203b80u, 0x1f68dcu)) return;
L_1f68dc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::fieldCount)));
L_1f68e0:;
    { const bool c = BZ_SD(16) <= 0; BZ_D(17) = bozo::sx32(BZ_W(17) + 0xffffffffu); if (c) { goto L_1f68f4; } }
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    { const bool c = BZ_SD(17) >= 0; BZ_D(16) = bozo::sx32(BZ_W(16) + 0xffffda6du); if (c) { if (call.checkpoint(32, 0x1f68e0u)) return; goto L_1f68e0; } }
L_1f68f4:;
    st<uint32_t>(call, BZ_GP(sym::fieldCount), BZ_W(2));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x1f6888, 0x1f68c8u, 0x1f68d4u, 0x1f68dcu, 0x1f68e0u, 0x1f68f4u);

TMB_PORT_ORIGINAL(0x1f6888);
TMB_WAITS(0x1f6888);
}
