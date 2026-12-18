// TMB decompilation: city, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// CityInit__FP9_hierheadP8_fvector
TMB_ROUTINE(0x115110, "CityInit__FP9_hierheadP8_fvector", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x11513cu: goto L_11513c;
    case 0x115158u: goto L_115158;
    case 0x11516cu: goto L_11516c;
    case 0x115184u: goto L_115184;
    case 0x11519cu: goto L_11519c;
    default: break;
    }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x28d9u);
    BZ_D(5) = bozo::sx32(BZ_W(2) >> 18);
    { const bool c = BZ_D(5) == BZ_D(3); BZ_D(2) = BZ_SD(5) < 10458ll ? 1u : 0u; if (c) { goto L_11516c; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x28d7u); if (c) { goto L_11513c; } }
    { const bool c = BZ_D(5) == BZ_D(2); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (c) { goto L_115158; } }
    { return; }
L_11513c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x28dau);
    { const bool c = BZ_D(5) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x28dbu); if (c) { goto L_115184; } }
    { const bool c = BZ_D(5) == BZ_D(2); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (c) { goto L_11519c; } }
    { return; }
L_115158:;
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    { st<uint32_t>(call, (BZ_W(3) + 0x2c40u), BZ_W(4)); return; }
L_11516c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    { st<uint32_t>(call, (BZ_W(3) + 0x2cd0u), BZ_W(4)); return; }
L_115184:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    { st<uint32_t>(call, (BZ_W(3) + 0x2c48u), BZ_W(4)); return; }
L_11519c:;
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    { st<uint32_t>(call, (BZ_W(3) + 0x2cd8u), BZ_W(4)); return; }
}
TMB_RESUMES(0x115110, 0x11513cu, 0x115158u, 0x11516cu, 0x115184u, 0x11519cu);

TMB_WAITS(0x115110);
// CityInitAfter__Fv
TMB_ROUTINE(0x1151b0, "CityInitAfter__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1151c0u: goto L_1151c0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1e8238u, 0x1151c0u)) return;
L_1151c0:;
    BZ_D(1) = 0x457a0000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); call.jumpGuest(0x1e85c0u); return; /* particleRainSetPrecipitation__Ff */
    call.jumpGuest(0x1151d4u); return; // falls through
}
TMB_RESUMES(0x1151b0, 0x1151c0u);

TMB_WAITS(0x1151b0);
// CityUpdate__Fv
TMB_ROUTINE(0x1359a8, "CityUpdate__Fv", calls, none)
{
    TMB_LIFTED;
    BZ_D(1) = 0x457a0000ull;
    BZ_F(12) = BZ_W(1);
     call.jumpGuest(0x1e85c0u); return; /* particleRainSetPrecipitation__Ff */
    call.jumpGuest(0x1359b8u); return; // falls through
}

TMB_WAITS(0x1359a8);
}
