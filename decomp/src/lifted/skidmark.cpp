// TMB decompilation: skidmark, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// draw__9SkidMarks
TMB_ROUTINE(0x169490, "draw__9SkidMarks", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1694f0u: goto L_1694f0;
    case 0x1694fcu: goto L_1694fc;
    case 0x169504u: goto L_169504;
    case 0x169514u: goto L_169514;
    case 0x169520u: goto L_169520;
    case 0x169528u: goto L_169528;
    case 0x1695b8u: goto L_1695b8;
    case 0x1695d0u: goto L_1695d0;
    case 0x1695d4u: goto L_1695d4;
    case 0x169628u: goto L_169628;
    case 0x169640u: goto L_169640;
    case 0x169690u: goto L_169690;
    case 0x1696e8u: goto L_1696e8;
    case 0x169750u: goto L_169750;
    case 0x1697b8u: goto L_1697b8;
    case 0x169850u: goto L_169850;
    case 0x1698bcu: goto L_1698bc;
    case 0x1698d0u: goto L_1698d0;
    case 0x1698e8u: goto L_1698e8;
    case 0x1698f8u: goto L_1698f8;
    case 0x169914u: goto L_169914;
    case 0x169930u: goto L_169930;
    case 0x169934u: goto L_169934;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff30u);
    BZ_D(2) = 0x20000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(17));
    BZ_D(22) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(31));
    BZ_D(17) = bozo::sx32(BZ_W(22) + BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(16));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x3a0u)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = BZ_D(2) | 0x8000ull; if (c) { goto L_169930; } }
    BZ_D(2) = bozo::sx32(BZ_W(22) + BZ_W(2));
    BZ_D(18) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x27c0u)));
    { const bool c = BZ_D(18) != BZ_D(0); BZ_D(2) = 0x440000ull; if (c) { goto L_169504; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x3a4u)));
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d4ed8u, 0x1694f0u)) return; // hierSetCsEpNode__FP3_csP9_hierhead
L_1694f0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x3a4u)));
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d4f28u, 0x1694fcu)) return; // hierSetCsDrawMe__FP3_csUc
L_1694fc:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u)); goto L_169934;
L_169504:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x3a4u)));
    BZ_D(16) = bozo::sx32(BZ_W(2) + 0x6810u);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1d4ed8u, 0x169514u)) return; // hierSetCsEpNode__FP3_csP9_hierhead
L_169514:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x3a4u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d4f28u, 0x169520u)) return; // hierSetCsDrawMe__FP3_csUc
L_169520:;
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(8) = BZ_D(0) + BZ_D(0);
L_169528:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x3a0u)));
    BZ_D(3) = bozo::sx32(BZ_W(8) << 4);
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = BZ_SD(8) < 9ll ? 1u : 0u;
    ld128(call, BZ_W(3), &BZ_Q(2));
    st128(call, BZ_W(16), &BZ_Q(2));
    { const bool c = BZ_D(4) != BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(16) + 0x10u); if (c) { if (call.checkpoint(32, 0x169528u)) return; goto L_169528; } }
    BZ_D(3) = 0x440000ull;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x44u);
    BZ_D(5) = bozo::sx32(BZ_W(3) + 0x6810u); // skidBuffer
    BZ_D(11) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x42u);
    st<uint64_t>(call, (BZ_W(5) + 0x80u), BZ_D(2));
    st<uint64_t>(call, (BZ_W(5) + 0x88u), BZ_D(3));
    BZ_D(21) = bozo::sx32(BZ_W(5) + 0x90u);
    BZ_D(3) = 0x440000ull;
    BZ_D(4) = BZ_D(21) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(3) + 0x6810u), BZ_W(0)); // skidBuffer
    BZ_D(2) = 0x20000ull;
    st<uint32_t>(call, (BZ_W(5) + 0x4u), BZ_W(21));
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    st<uint32_t>(call, (BZ_W(4) + 0x4u), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(22) + BZ_W(2));
    st<uint32_t>(call, BZ_W(4), BZ_W(0));
    BZ_D(20) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x27b8u)));
    { const bool c = BZ_SD(18) <= 0; BZ_D(25) = BZ_D(20) + BZ_D(0); if (c) { goto L_1698e8; } }
    BZ_D(2) = 0x10000ull;
    BZ_D(9) = bozo::sx32(BZ_W(5) + 0x98u);
    BZ_D(2) = bozo::sx32(BZ_W(22) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x7708u);
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_W(2));
L_1695b8:;
    BZ_D(2) = BZ_SD(18) < 48ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(19) = BZ_D(18) + BZ_D(0); if (c) { goto L_1695d0; } }
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x2fu);
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0xffffffd1u); goto L_1695d4;
L_1695d0:;
    BZ_D(18) = BZ_D(0) + BZ_D(0);
L_1695d4:;
    BZ_D(2) = 0x68000000ull;
    BZ_D(4) = 0x60010000ull;
    BZ_D(2) = BZ_D(2) | 0x40b5ull;
    BZ_D(5) = bozo::sx32(BZ_W(19) << 18);
    BZ_D(5) = BZ_D(5) | BZ_D(2);
    BZ_D(3) = bozo::sx32(BZ_W(19) << 2);
    BZ_D(4) = BZ_D(4) | 0xb4ull;
    st<uint32_t>(call, (BZ_W(9) + 0x4u), BZ_W(3));
    st<uint32_t>(call, BZ_W(9), BZ_W(4));
    BZ_D(11) = bozo::sx32(BZ_W(11) + 0x3u);
    st<uint32_t>(call, (BZ_W(9) + 0x8u), BZ_W(5));
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    { const bool c = BZ_D(25) == BZ_D(2); BZ_D(9) = bozo::sx32(BZ_W(9) + 0xcu); if (c) { goto L_169690; } }
    { const bool c = BZ_SD(19) <= 0; BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u))); if (c) { goto L_169690; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(6) = bozo::sx32(BZ_W(2) + 0x7708u);
    BZ_D(2) = bozo::sx32(BZ_W(25) << 6);
L_169628:;
    BZ_D(3) = bozo::sx32(BZ_W(11) << 2);
    BZ_D(15) = bozo::sx32(BZ_W(8) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(22));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(21));
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x3u);
L_169640:;
    BZ_F(0) = ld<uint32_t>(call, BZ_W(2));
    BZ_D(9) = bozo::sx32(BZ_W(9) + 0xcu);
    BZ_D(11) = bozo::sx32(BZ_W(11) + 0x3u);
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0xffffffffu);
    st<uint32_t>(call, BZ_W(3), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x4u));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x8u));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x10u);
    st<uint32_t>(call, (BZ_W(3) + 0x8u), BZ_F(0));
    { const bool c = BZ_SD(8) >= 0; BZ_D(3) = bozo::sx32(BZ_W(3) + 0xcu); if (c) { if (call.checkpoint(32, 0x169640u)) return; goto L_169640; } }
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(25), BZ_W(5));
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(6));
    BZ_D(25) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(25) == BZ_D(4); BZ_D(8) = BZ_D(15) + BZ_D(0); if (c) { goto L_169690; } }
    BZ_D(2) = BZ_SD(8) < BZ_SD(19) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(25) << 6); if (c) { if (call.checkpoint(32, 0x169628u)) return; goto L_169628; } }
L_169690:;
    BZ_D(2) = 0x1000000ull;
    BZ_D(3) = 0x15000000ull;
    BZ_D(2) = BZ_D(2) | 0x103ull;
    BZ_D(5) = 0x11000000ull;
    st<uint32_t>(call, (BZ_W(9) + 0x4u), BZ_W(3));
    BZ_D(11) = bozo::sx32(BZ_W(11) + 0x3u);
    st<uint32_t>(call, (BZ_W(9) + 0x8u), BZ_W(2));
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, BZ_W(9), BZ_W(5));
    { const bool c = BZ_SD(19) <= 0; BZ_D(9) = bozo::sx32(BZ_W(9) + 0xcu); if (c) { goto L_1698bc; } }
    BZ_D(3) = 0x20000ull;
    BZ_D(2) = 0x20000ull;
    BZ_D(23) = bozo::sx32(BZ_W(22) + BZ_W(3));
    BZ_D(24) = 0x6c010000ull;
    BZ_D(3) = bozo::sx32(BZ_W(23) + 0x78d8u);
    BZ_D(2) = BZ_D(2) | 0x9048ull;
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_W(3));
    BZ_D(30) = bozo::sx32(BZ_W(22) + BZ_W(2));
    BZ_D(24) = BZ_D(24) | 0x8000ull;
    BZ_D(7) = bozo::sx32(BZ_W(9) + 0x4u);
L_1696e8:;
    BZ_D(5) = 0x303e0000ull;
    BZ_D(5) = BZ_D(5) | 0x4000ull;
    BZ_D(5) = BZ_D(5) << 32;
    BZ_D(5) = BZ_D(5) | 0x8004ull;
    BZ_D(6) = BZ_D(8) < 0x1ull ? 1u : 0u;
    st<uint64_t>(call, BZ_W(29), BZ_D(5));
    BZ_D(3) = 0x6e040000ull;
    st<uint32_t>(call, BZ_W(9), BZ_W(24));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x412u);
    BZ_D(3) = BZ_D(3) | 0xc001ull;
    BZ_D(11) = bozo::sx32(BZ_W(11) + 0x6u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(15) = bozo::sx32(BZ_W(8) + 0x1u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    st<uint32_t>(call, BZ_W(7), BZ_W(2));
    st<uint32_t>(call, (BZ_W(7) + 0x4u), BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(11) << 2);
    st<uint32_t>(call, (BZ_W(7) + 0x8u), BZ_W(5));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(21));
    st<uint32_t>(call, (BZ_W(7) + 0xcu), BZ_W(6));
    BZ_D(5) = bozo::sx32(BZ_W(8) << 26);
    st<uint32_t>(call, (BZ_W(9) + 0x14u), BZ_W(3));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x18u);
    BZ_D(9) = bozo::sx32(BZ_W(9) + 0x18u);
    BZ_D(4) = bozo::sx32(BZ_W(20) << 2);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x3u);
L_169750:;
    st<uint32_t>(call, BZ_W(2), BZ_W(5));
    BZ_D(3) = 0x1000000ull;
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0xffffffffu);
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u);
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x4u);
    BZ_D(9) = bozo::sx32(BZ_W(9) + 0x4u);
    { const bool c = BZ_SD(8) >= 0; BZ_D(11) = bozo::sx32(BZ_W(11) + 0x1u); if (c) { if (call.checkpoint(32, 0x169750u)) return; goto L_169750; } }
    BZ_D(2) = 0x6e040000ull;
    BZ_D(3) = bozo::sx32(BZ_W(23) + 0x6168u);
    BZ_D(2) = BZ_D(2) | 0xc002ull;
    BZ_D(11) = bozo::sx32(BZ_W(11) + 0x1u);
    st<uint32_t>(call, (BZ_W(7) + 0xfffffffcu), BZ_W(2));
    BZ_D(14) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(2) = 0x440000ull;
    BZ_D(3) = bozo::sx32(BZ_W(11) << 2);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14u)));
    BZ_D(17) = bozo::sx32(BZ_W(2) + 0x6563u); // smcSkidColors+0x3
    BZ_D(13) = bozo::sx32(BZ_W(30) + BZ_W(4));
    BZ_D(10) = bozo::sx32(BZ_W(3) + BZ_W(21));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x4u);
    BZ_D(9) = bozo::sx32(BZ_W(9) + 0x4u);
    BZ_D(12) = bozo::sx32(BZ_W(5) + BZ_W(4));
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x1e0u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x3u);
L_1697b8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(12)));
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0xffffffffu);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(13)));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x4u);
    BZ_D(4) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(14)));
    BZ_D(3) = bozo::sx32(BZ_W(16) - BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(17));
    BZ_D(2) = bozo::sx32(BZ_W(3) >> 31);
    BZ_D(5) = ld<uint8_t>(call, BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(9) = bozo::sx32(BZ_W(9) + 0x4u);
    BZ_D(3) = bozo::sx32(static_cast<uint32_t>(BZ_SW(3) >> 1));
    BZ_D(11) = bozo::sx32(BZ_W(11) + 0x1u);
    BZ_D(2) = BZ_SD(5) < BZ_SD(3) ? 1u : 0u;
    if (BZ_D(2) != 0) BZ_D(3) = BZ_D(5);
    BZ_D(3) = bozo::sx32(BZ_W(3) << 24);
    BZ_D(6) = BZ_D(6) | BZ_D(3);
    st<uint32_t>(call, BZ_W(10), BZ_W(6));
    { const bool c = BZ_SD(8) >= 0; BZ_D(10) = bozo::sx32(BZ_W(10) + 0x4u); if (c) { if (call.checkpoint(32, 0x1697b8u)) return; goto L_1697b8; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x20u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_D(4) = 0x75040000ull;
    BZ_D(11) = bozo::sx32(BZ_W(11) + 0x1u);
    ctx->lo = BZ_D(3);
    BZ_D(4) = BZ_D(4) | 0x8003ull;
    BZ_D(2) = bozo::madd(ctx->hi, ctx->lo, BZ_W(20), BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(11) << 2);
    BZ_D(9) = bozo::sx32(BZ_W(9) + 0x4u);
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(3) + BZ_W(21));
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x1000u);
    BZ_D(6) = 0x10000000ull;
    BZ_D(20) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    st<uint32_t>(call, (BZ_W(7) + 0xfffffffcu), BZ_W(4));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x4u);
L_169850:;
    BZ_D(3) = bozo::sx32(BZ_W(8) >> 31);
    BZ_D(2) = BZ_D(8) & 0x1ull;
    BZ_D(3) = bozo::sx32(BZ_W(8) + BZ_W(3));
    BZ_D(4) = BZ_D(10) + BZ_D(0);
    if (BZ_D(2) != 0) BZ_D(4) = BZ_D(0);
    BZ_D(3) = bozo::sx32(static_cast<uint32_t>(BZ_SW(3) >> 1));
    BZ_D(2) = BZ_D(4) | BZ_D(6);
    BZ_D(3) = BZ_SD(0) < BZ_SD(3) ? 1u : 0u;
    if (BZ_D(3) == 0) BZ_D(4) = BZ_D(2);
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x1u);
    st<uint32_t>(call, BZ_W(5), BZ_W(4));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x4u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x4u);
    BZ_D(9) = bozo::sx32(BZ_W(9) + 0x4u);
    BZ_D(2) = BZ_SD(8) < 4ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(11) = bozo::sx32(BZ_W(11) + 0x1u); if (c) { if (call.checkpoint(32, 0x169850u)) return; goto L_169850; } }
    BZ_D(2) = 0x17000000ull;
    BZ_D(5) = 0x11000000ull;
    st<uint32_t>(call, BZ_W(7), BZ_W(2));
    BZ_D(8) = BZ_D(15) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(7) + 0xfffffffcu), BZ_W(5));
    BZ_D(9) = bozo::sx32(BZ_W(9) + 0x8u);
    BZ_D(11) = bozo::sx32(BZ_W(11) + 0x2u);
    BZ_D(2) = BZ_SD(8) < BZ_SD(19) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(7) = bozo::sx32(BZ_W(7) + 0x8u); if (c) { if (call.checkpoint(32, 0x1696e8u)) return; goto L_1696e8; } }
L_1698bc:;
    { const bool c = BZ_SD(18) <= 0; BZ_D(2) = 0x10000000ull; if (c) { goto L_1698d0; } }
    BZ_D(11) = bozo::sx32(BZ_W(11) + 0x1u);
    st<uint32_t>(call, BZ_W(9), BZ_W(2));
    BZ_D(9) = bozo::sx32(BZ_W(9) + 0x4u);
L_1698d0:;
    BZ_D(2) = 0x1000000ull;
    BZ_D(11) = bozo::sx32(BZ_W(11) + 0x1u);
    BZ_D(2) = BZ_D(2) | 0x404ull;
    st<uint32_t>(call, BZ_W(9), BZ_W(2));
    { const bool c = BZ_SD(18) > 0; BZ_D(9) = bozo::sx32(BZ_W(9) + 0x4u); if (c) { if (call.checkpoint(32, 0x1695b8u)) return; goto L_1695b8; } }
L_1698e8:;
    BZ_D(2) = BZ_D(11) & 0x3ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(11) << 2); if (c) { goto L_169914; } }
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(21));
L_1698f8:;
    st<uint32_t>(call, BZ_W(4), BZ_W(0));
    BZ_D(11) = bozo::sx32(BZ_W(11) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4u);
    BZ_D(2) = BZ_D(11) & 0x3ull;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x1698f8u)) return; goto L_1698f8; } }
L_169914:;
    BZ_D(2) = bozo::sx32(BZ_W(11) + 0xffffffffu);
    BZ_D(4) = 0x60000000ull;
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 2));
    BZ_D(5) = 0x440000ull;
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0x6810u); // skidBuffer
    BZ_D(2) = BZ_D(2) | BZ_D(4);
    st<uint32_t>(call, (BZ_W(3) + 0x90u), BZ_W(2));
L_169930:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
L_169934:;
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xd0u); return; }
}
TMB_RESUMES(0x169490, 0x1694f0u, 0x1694fcu, 0x169504u, 0x169514u, 0x169520u, 0x169528u, 0x1695b8u, 0x1695d0u, 0x1695d4u, 0x169628u, 0x169640u, 0x169690u, 0x1696e8u, 0x169750u, 0x1697b8u, 0x169850u, 0x1698bcu, 0x1698d0u, 0x1698e8u, 0x1698f8u, 0x169914u, 0x169930u, 0x169934u);

TMB_PORT_ORIGINAL(0x169490);
}
