// TMB decompilation: trafficdirector, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// update__15TrafficDirector
TMB_ROUTINE(0x18d030, "update__15TrafficDirector", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x18d08cu: goto L_18d08c;
    case 0x18d098u: goto L_18d098;
    case 0x18d0a0u: goto L_18d0a0;
    case 0x18d0dcu: goto L_18d0dc;
    case 0x18d0ecu: goto L_18d0ec;
    case 0x18d0f0u: goto L_18d0f0;
    case 0x18d0fcu: goto L_18d0fc;
    case 0x18d110u: goto L_18d110;
    case 0x18d130u: goto L_18d130;
    case 0x18d140u: goto L_18d140;
    case 0x18d150u: goto L_18d150;
    case 0x18d160u: goto L_18d160;
    case 0x18d190u: goto L_18d190;
    case 0x18d19cu: goto L_18d19c;
    case 0x18d1a4u: goto L_18d1a4;
    case 0x18d1b8u: goto L_18d1b8;
    case 0x18d1bcu: goto L_18d1bc;
    case 0x18d1ecu: goto L_18d1ec;
    case 0x18d1f8u: goto L_18d1f8;
    case 0x18d200u: goto L_18d200;
    case 0x18d214u: goto L_18d214;
    case 0x18d218u: goto L_18d218;
    case 0x18d230u: goto L_18d230;
    case 0x18d248u: goto L_18d248;
    case 0x18d254u: goto L_18d254;
    case 0x18d25cu: goto L_18d25c;
    case 0x18d278u: goto L_18d278;
    case 0x18d284u: goto L_18d284;
    case 0x18d290u: goto L_18d290;
    case 0x18d29cu: goto L_18d29c;
    case 0x18d2a0u: goto L_18d2a0;
    case 0x18d2b8u: goto L_18d2b8;
    case 0x18d2d4u: goto L_18d2d4;
    case 0x18d300u: goto L_18d300;
    case 0x18d31cu: goto L_18d31c;
    case 0x18d328u: goto L_18d328;
    case 0x18d334u: goto L_18d334;
    case 0x18d360u: goto L_18d360;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint32_t>(call, (BZ_W(29) + 0x58u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_F(20));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x454u)));
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(19) = BZ_D(0) + BZ_D(0); if (c) { goto L_18d0a0; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(3) = 0x1b0000ull;
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2d00u);
    BZ_D(3) = bozo::sx32(BZ_W(5) + BZ_W(3));
    BZ_D(18) = bozo::sx32(BZ_W(16) + 0x230u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x3dd4u)));
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(6));
    BZ_D(17) = bozo::sx32(BZ_W(3) + BZ_W(5));
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x18d9c8u, 0x18d08cu)) return; // update__15HighwayDirectorP7Vehicle
L_18d08c:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x18d9c8u, 0x18d098u)) return; // update__15HighwayDirectorP7Vehicle
L_18d098:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2018u))); goto L_18d0f0;
L_18d0a0:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(2) = 0x1b0000ull;
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x2d00u);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(18) = bozo::sx32(BZ_W(16) + 0x230u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3dd8u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3dd4u)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(7));
    BZ_D(19) = bozo::sx32(BZ_W(2) + BZ_W(6));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(5), BZ_W(7));
    BZ_D(17) = bozo::sx32(BZ_W(2) + BZ_W(6));
    BZ_D(6) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x18dcc0u, 0x18d0dcu)) return; // update__15HighwayDirectorP7VehicleT1
L_18d0dc:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x18dcc0u, 0x18d0ecu)) return; // update__15HighwayDirectorP7VehicleT1
L_18d0ec:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2018u)));
L_18d0f0:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x18d958u, 0x18d0fcu)) return; // getRangeFromStart__15HighwayDirectorP8_fvector
L_18d0fc:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2018u)));
    BZ_F(20) = BZ_F(0);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x18d958u, 0x18d110u)) return; // getRangeFromStart__15HighwayDirectorP8_fvector
L_18d110:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x454u)));
    BZ_D(2) = BZ_SD(2) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_F(21) = BZ_F(0); if (c) { goto L_18d160; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2018u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x18d958u, 0x18d130u)) return; // getRangeFromStart__15HighwayDirectorP8_fvector
L_18d130:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(20)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(20) = BZ_F(0); goto L_18d140; } }
L_18d140:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2018u)));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x18d958u, 0x18d150u)) return; // getRangeFromStart__15HighwayDirectorP8_fvector
L_18d150:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(21)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(21) = BZ_F(0); goto L_18d160; } }
L_18d160:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa634u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_18d1a4; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x220u)));
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_18d1bc; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    st<uint32_t>(call, (BZ_W(16) + 0x220u), BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x139890u, 0x18d190u)) return; // setRoadblock__7Highwayi
L_18d190:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x230u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x52u); if (call.callGuest(8, 0x139890u, 0x18d19cu)) return; // setRoadblock__7Highwayi
L_18d19c:;
     goto L_18d1b8;
L_18d1a4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x220u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffffeu);
    BZ_D(2) = BZ_D(2) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(16) + 0x220u), BZ_W(0)); goto L_18d1b8; } }
L_18d1b8:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa638u));
L_18d1bc:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(21), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_18d200; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x450u)));
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x220u))); goto L_18d218; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x230u)));
    st<uint32_t>(call, (BZ_W(16) + 0x450u), BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x139890u, 0x18d1ecu)) return; // setRoadblock__7Highwayi
L_18d1ec:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x52u); if (call.callGuest(8, 0x139890u, 0x18d1f8u)) return; // setRoadblock__7Highwayi
L_18d1f8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x220u))); goto L_18d218;
L_18d200:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x450u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffffeu);
    BZ_D(2) = BZ_D(2) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(16) + 0x450u), BZ_W(0)); goto L_18d214; } }
L_18d214:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x220u)));
L_18d218:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_18d25c; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x230u))); if (call.callGuest(8, 0x18d380u, 0x18d230u)) return; // isTollClear__15TrafficDirectorP7HighwayT1
L_18d230:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_18d29c; } }
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x1fcu);
    st<uint32_t>(call, (BZ_W(16) + 0x220u), BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1bde30u, 0x18d248u)) return; // animationStart__FR11_animHandleb
L_18d248:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x214u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1bde30u, 0x18d254u)) return; // animationStart__FR11_animHandleb
L_18d254:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x450u))); goto L_18d2a0;
L_18d25c:;
    { const bool c = BZ_D(3) != BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x450u))); goto L_18d2a0; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    st<uint32_t>(call, (BZ_W(16) + 0x220u), BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x139838u, 0x18d278u)) return; // clearRoadblock__7Highwayi
L_18d278:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x230u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x52u); if (call.callGuest(8, 0x139838u, 0x18d284u)) return; // clearRoadblock__7Highwayi
L_18d284:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x1f0u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1bde30u, 0x18d290u)) return; // animationStart__FR11_animHandleb
L_18d290:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x208u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1bde30u, 0x18d29cu)) return; // animationStart__FR11_animHandleb
L_18d29c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x450u)));
L_18d2a0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_18d300; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x230u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(16))); if (call.callGuest(8, 0x18d380u, 0x18d2b8u)) return; // isTollClear__15TrafficDirectorP7HighwayT1
L_18d2b8:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); if (c) { goto L_18d360; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x42cu);
    st<uint32_t>(call, (BZ_W(16) + 0x450u), BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1bde30u, 0x18d2d4u)) return; // animationStart__FR11_animHandleb
L_18d2d4:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x444u);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x58u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); call.jumpGuest(0x1bde30u); return; /* animationStart__FR11_animHandleb */
L_18d300:;
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); if (c) { goto L_18d360; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x230u)));
    st<uint32_t>(call, (BZ_W(16) + 0x450u), BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x139838u, 0x18d31cu)) return; // clearRoadblock__7Highwayi
L_18d31c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x52u); if (call.callGuest(8, 0x139838u, 0x18d328u)) return; // clearRoadblock__7Highwayi
L_18d328:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x420u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1bde30u, 0x18d334u)) return; // animationStart__FR11_animHandleb
L_18d334:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x438u);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x58u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); call.jumpGuest(0x1bde30u); return; /* animationStart__FR11_animHandleb */
L_18d360:;
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x58u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x50u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x18d030, 0x18d08cu, 0x18d098u, 0x18d0a0u, 0x18d0dcu, 0x18d0ecu, 0x18d0f0u, 0x18d0fcu, 0x18d110u, 0x18d130u, 0x18d140u, 0x18d150u, 0x18d160u, 0x18d190u, 0x18d19cu, 0x18d1a4u, 0x18d1b8u, 0x18d1bcu, 0x18d1ecu, 0x18d1f8u, 0x18d200u, 0x18d214u, 0x18d218u, 0x18d230u, 0x18d248u, 0x18d254u, 0x18d25cu, 0x18d278u, 0x18d284u, 0x18d290u, 0x18d29cu, 0x18d2a0u, 0x18d2b8u, 0x18d2d4u, 0x18d300u, 0x18d31cu, 0x18d328u, 0x18d334u, 0x18d360u);

TMB_WAITS(0x18d030);
// getVehicleSection__15HighwayDirectorP7Vehicle
TMB_ROUTINE(0x18d770, "getVehicleSection__15HighwayDirectorP7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x18d7acu: goto L_18d7ac;
    case 0x18d7b8u: goto L_18d7b8;
    case 0x18d7f8u: goto L_18d7f8;
    case 0x18d818u: goto L_18d818;
    case 0x18d848u: goto L_18d848;
    case 0x18d858u: goto L_18d858;
    case 0x18d868u: goto L_18d868;
    case 0x18d894u: goto L_18d894;
    case 0x18d8b8u: goto L_18d8b8;
    case 0x18d8c8u: goto L_18d8c8;
    case 0x18d8f4u: goto L_18d8f4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff80u);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    BZ_D(19) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(6) = bozo::sx32(BZ_W(19) + 0x1c0u);
    st<uint32_t>(call, (BZ_W(29) + 0x70u), BZ_F(20));
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(31));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1daf28u, 0x18d7acu)) return; // mathfSubVector__FP8_fvectorT0T0
L_18d7ac:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(19) + 0x1d0u); if (call.callGuest(8, 0x1da710u, 0x18d7b8u)) return; // mathfDotProduct__FP8_fvectorT0
L_18d7b8:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(19) + 0x1e0u));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(19)));
    BZ_D(20) = bozo::sx32(BZ_W(3) + 0x10u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x2440u)));
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(18) = bozo::sx32(BZ_F(1));
    BZ_D(3) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 1));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(18), BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(16) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1dbae8u, 0x18d7f8u)) return; // mathfDist3Squared__FP8_fvectorT0
L_18d7f8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(19)));
    BZ_F(20) = BZ_F(0);
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2440u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(2));
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1dbae8u, 0x18d818u)) return; // mathfDist3Squared__FP8_fvectorT0
L_18d818:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(19))); if (c) { goto L_18d894; } }
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u);
    BZ_F(20) = BZ_F(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2444u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2440u)));
    bozo::div(ctx->hi, ctx->lo, BZ_W(3), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(2) << 4);
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { ctx->pc = 0x18d844u; bozo_break(rdram, ctx, rt, 0x7u); goto L_18d848; } }
L_18d848:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(4));
    BZ_D(3) = ctx->lo;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    BZ_D(17) = bozo::sx32(BZ_W(3) - BZ_W(18));
L_18d858:;
    { const bool c = BZ_D(17) == BZ_D(0); BZ_D(4) = BZ_D(20) + BZ_D(0); if (c) { goto L_18d8f4; } }
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1dbae8u, 0x18d868u)) return; // mathfDist3Squared__FP8_fvectorT0
L_18d868:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); BZ_F(20) = BZ_F(0); if (c) { goto L_18d8f4; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(19)));
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2440u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(2)); if (call.checkpoint(32, 0x18d858u)) return; goto L_18d858;
L_18d894:;
    BZ_D(2) = bozo::sx32(BZ_W(18) + 0xffffffffu);
    BZ_D(17) = BZ_D(2) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2440u)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    BZ_D(3) = bozo::sx32(static_cast<uint32_t>(BZ_SW(3) >> 1));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(16) = bozo::sx32(BZ_W(4) + BZ_W(2));
L_18d8b8:;
    { const bool c = BZ_SD(17) < 0; BZ_D(4) = BZ_D(20) + BZ_D(0); if (c) { goto L_18d8f4; } }
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1dbae8u, 0x18d8c8u)) return; // mathfDist3Squared__FP8_fvectorT0
L_18d8c8:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); BZ_F(20) = BZ_F(0); if (c) { goto L_18d8f4; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(19)));
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0xffffffffu);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2440u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(16) = bozo::sx32(BZ_W(16) - BZ_W(2)); if (call.checkpoint(32, 0x18d8b8u)) return; goto L_18d8b8;
L_18d8f4:;
    BZ_D(2) = BZ_D(18) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x70u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x80u); return; }
}
TMB_RESUMES(0x18d770, 0x18d7acu, 0x18d7b8u, 0x18d7f8u, 0x18d818u, 0x18d848u, 0x18d858u, 0x18d868u, 0x18d894u, 0x18d8b8u, 0x18d8c8u, 0x18d8f4u);

// update__15HighwayDirectorP7Vehicle
TMB_ROUTINE(0x18d9c8, "update__15HighwayDirectorP7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x18da0cu: goto L_18da0c;
    case 0x18da40u: goto L_18da40;
    case 0x18da7cu: goto L_18da7c;
    case 0x18da90u: goto L_18da90;
    case 0x18da98u: goto L_18da98;
    case 0x18dab0u: goto L_18dab0;
    case 0x18dab8u: goto L_18dab8;
    case 0x18dad0u: goto L_18dad0;
    case 0x18dad8u: goto L_18dad8;
    case 0x18daf0u: goto L_18daf0;
    case 0x18daf8u: goto L_18daf8;
    case 0x18db1cu: goto L_18db1c;
    case 0x18db28u: goto L_18db28;
    case 0x18db3cu: goto L_18db3c;
    case 0x18db4cu: goto L_18db4c;
    case 0x18db7cu: goto L_18db7c;
    case 0x18db80u: goto L_18db80;
    case 0x18db94u: goto L_18db94;
    case 0x18db9cu: goto L_18db9c;
    case 0x18dbe8u: goto L_18dbe8;
    case 0x18dbf0u: goto L_18dbf0;
    case 0x18dbf8u: goto L_18dbf8;
    case 0x18dbfcu: goto L_18dbfc;
    case 0x18dc38u: goto L_18dc38;
    case 0x18dc60u: goto L_18dc60;
    case 0x18dc68u: goto L_18dc68;
    case 0x18dc70u: goto L_18dc70;
    case 0x18dc84u: goto L_18dc84;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff50u);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(30) = BZ_D(5) + BZ_D(0);
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(31));
    BZ_D(23) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0xa8u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0xa0u), BZ_F(20)); if (call.callGuest(8, 0x18d920u, 0x18da0cu)) return; // getVehicleSegment__15HighwayDirectorP7Vehicle
L_18da0c:;
    BZ_D(20) = BZ_D(2) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1e4u)));
    BZ_D(5) = bozo::sx32(BZ_W(20) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(20) + 0xffffffffu);
    BZ_D(3) = BZ_SD(20) < 1ll ? 1u : 0u;
    BZ_D(21) = bozo::sx32(BZ_W(6) + 0xffffffffu);
    BZ_D(2) = BZ_SD(5) < BZ_SD(6) ? 1u : 0u;
    if (BZ_D(3) == 0) BZ_D(23) = BZ_D(4);
    { const bool c = BZ_SD(20) < 0; if (BZ_D(2) != 0) BZ_D(21) = BZ_D(5); if (c) { goto L_18da40; } }
    BZ_D(2) = BZ_SD(6) < BZ_SD(20) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(20) + 0xfffffffeu); if (c) { goto L_18da7c; } }
L_18da40:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0xa8u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xb0u); call.jumpGuest(0x18e7e8u); return; /* pruneAllVehicles__15HighwayDirector */
L_18da7c:;
    { const bool c = BZ_SD(18) <= 0; BZ_D(16) = BZ_D(0) + BZ_D(0); if (c) { goto L_18dab0; } }
    BZ_D(19) = bozo::sx32(BZ_W(20) + 0x2u);
    BZ_D(22) = BZ_SD(21) < BZ_SD(23) ? 1u : 0u;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
L_18da90:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x18e890u, 0x18da98u)) return; // pruneSegment__15HighwayDirectori
L_18da98:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
    BZ_D(2) = BZ_SD(16) < BZ_SD(18) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = BZ_D(16) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x18da90u)) return; goto L_18da90; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1e4u))); goto L_18dab8;
L_18dab0:;
    BZ_D(19) = bozo::sx32(BZ_W(20) + 0x2u);
    BZ_D(22) = BZ_SD(21) < BZ_SD(23) ? 1u : 0u;
L_18dab8:;
    BZ_D(16) = BZ_D(19) + BZ_D(0);
    BZ_D(2) = BZ_SD(16) < BZ_SD(6) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = BZ_D(30) + BZ_D(0); if (c) { goto L_18daf0; } }
    BZ_D(5) = BZ_D(16) + BZ_D(0);
L_18dad0:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x18e890u, 0x18dad8u)) return; // pruneSegment__15HighwayDirectori
L_18dad8:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1e4u)));
    BZ_D(2) = BZ_SD(16) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = BZ_D(16) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x18dad0u)) return; goto L_18dad0; } }
    BZ_D(5) = BZ_D(30) + BZ_D(0);
L_18daf0:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x18e1d0u, 0x18daf8u)) return; // notifyOfOncoming__15HighwayDirectorP7Vehicle
L_18daf8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1e4u)));
    BZ_D(1) = 0x3f000000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(2) = BZ_SD(21) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(19) = BZ_D(0) + BZ_D(0); if (c) { goto L_18db1c; } }
    BZ_D(1) = 0x3fc00000ull;
    BZ_F(20) = BZ_W(1);
L_18db1c:;
    { const bool c = BZ_D(22) != BZ_D(0); BZ_D(16) = BZ_D(23) + BZ_D(0); if (c) { goto L_18db4c; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x1ecu));
L_18db28:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(20)); if (call.callGuest(8, 0x18e4b8u, 0x18db3cu)) return; // getSegmentDensityMask__15HighwayDirectorif
L_18db3c:;
    BZ_D(19) = BZ_D(19) | BZ_D(2);
    BZ_D(2) = BZ_SD(21) < BZ_SD(16) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x1ecu)); if (call.checkpoint(32, 0x18db28u)) return; goto L_18db28; } }
L_18db4c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xcu)));
    { const bool c = BZ_D(20) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(20) - BZ_W(2)); if (c) { goto L_18db9c; } }
    BZ_D(5) = bozo::sx32(BZ_W(20) + BZ_W(2));
    { const bool c = BZ_SD(5) < 0; if (c) { st<uint32_t>(call, (BZ_W(17) + 0x10u), BZ_W(0)); goto L_18db80; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1e4u)));
    BZ_D(2) = BZ_SD(5) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(6) = BZ_D(19) + BZ_D(0); if (c) { goto L_18db7c; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x18e648u, 0x18db7cu)) return; // populateSegment__15HighwayDirectorii
L_18db7c:;
    st<uint32_t>(call, (BZ_W(17) + 0x10u), BZ_W(0));
L_18db80:;
    st<uint32_t>(call, (BZ_W(17) + 0xcu), BZ_W(20));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(13) = BZ_W(1);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x10u)); if (call.callGuest(8, 0x1dc1d0u, 0x18db94u)) return; // mathfRandf__Fff
L_18db94:;
    st<uint32_t>(call, (BZ_W(17) + 0x14u), BZ_F(0)); goto L_18dc84;
L_18db9c:;
    { const bool c = BZ_SD(23) <= 0; BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x10u)); if (c) { goto L_18dc70; } }
    BZ_D(1) = 0x42680000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(18) = BZ_D(0) + BZ_D(0); if (c) { goto L_18dc70; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1e8u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(23), BZ_W(2));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(21) = BZ_W(1);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2440u)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(16) = bozo::sx32(BZ_W(4) + BZ_W(2)); goto L_18dbfc;
L_18dbe8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(20));
L_18dbf0:;
    st<uint32_t>(call, (BZ_W(17) + 0x14u), BZ_F(0));
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u);
L_18dbf8:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x10u);
L_18dbfc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2440u)));
    BZ_D(2) = BZ_SD(18) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(19) >> (BZ_W(18) & 31u))); if (c) { goto L_18dc68; } }
    BZ_D(2) = BZ_D(2) & 0x1ull;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u); if (call.checkpoint(32, 0x18dbf8u)) return; goto L_18dbf8; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x14u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x1ecu));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xcu)));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(17) + 0x14u), BZ_F(0)); if (c) { goto L_18dc38; } }
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(21)); if (call.checkpoint(32, 0x18dbf0u)) return; goto L_18dbf0;
L_18dc38:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(20) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(20), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u); if (call.checkpoint(32, 0x18dbf8u)) return; goto L_18dbf8; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x18e768u, 0x18dc60u)) return; // spawn__15HighwayDirectorPQ27Highway8Waypoint
L_18dc60:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x14u)); if (call.checkpoint(32, 0x18dbe8u)) return; goto L_18dbe8; } }
L_18dc68:;
    st<uint32_t>(call, (BZ_W(17) + 0x10u), BZ_W(0)); goto L_18dc84;
L_18dc70:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x10u), BZ_F(0));
L_18dc84:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0xa8u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xa0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xb0u); return; }
}
TMB_RESUMES(0x18d9c8, 0x18da0cu, 0x18da40u, 0x18da7cu, 0x18da90u, 0x18da98u, 0x18dab0u, 0x18dab8u, 0x18dad0u, 0x18dad8u, 0x18daf0u, 0x18daf8u, 0x18db1cu, 0x18db28u, 0x18db3cu, 0x18db4cu, 0x18db7cu, 0x18db80u, 0x18db94u, 0x18db9cu, 0x18dbe8u, 0x18dbf0u, 0x18dbf8u, 0x18dbfcu, 0x18dc38u, 0x18dc60u, 0x18dc68u, 0x18dc70u, 0x18dc84u);

TMB_WAITS(0x18d9c8);
// update__15HighwayDirectorP7VehicleT1
TMB_ROUTINE(0x18dcc0, "update__15HighwayDirectorP7VehicleT1", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x18dd04u: goto L_18dd04;
    case 0x18dd14u: goto L_18dd14;
    case 0x18dd28u: goto L_18dd28;
    case 0x18dd2cu: goto L_18dd2c;
    case 0x18dd30u: goto L_18dd30;
    case 0x18dd38u: goto L_18dd38;
    case 0x18dd50u: goto L_18dd50;
    case 0x18dd68u: goto L_18dd68;
    case 0x18dd70u: goto L_18dd70;
    case 0x18dd78u: goto L_18dd78;
    case 0x18dd7cu: goto L_18dd7c;
    case 0x18dda8u: goto L_18dda8;
    case 0x18ddb0u: goto L_18ddb0;
    case 0x18ddc8u: goto L_18ddc8;
    case 0x18ddecu: goto L_18ddec;
    case 0x18de00u: goto L_18de00;
    case 0x18de08u: goto L_18de08;
    case 0x18de1cu: goto L_18de1c;
    case 0x18de30u: goto L_18de30;
    case 0x18de38u: goto L_18de38;
    case 0x18de50u: goto L_18de50;
    case 0x18de58u: goto L_18de58;
    case 0x18de68u: goto L_18de68;
    case 0x18de78u: goto L_18de78;
    case 0x18de80u: goto L_18de80;
    case 0x18dec4u: goto L_18dec4;
    case 0x18ded8u: goto L_18ded8;
    case 0x18def0u: goto L_18def0;
    case 0x18df10u: goto L_18df10;
    case 0x18df14u: goto L_18df14;
    case 0x18df40u: goto L_18df40;
    case 0x18df50u: goto L_18df50;
    case 0x18df70u: goto L_18df70;
    case 0x18dfd8u: goto L_18dfd8;
    case 0x18dfe4u: goto L_18dfe4;
    case 0x18dfe8u: goto L_18dfe8;
    case 0x18e01cu: goto L_18e01c;
    case 0x18e02cu: goto L_18e02c;
    case 0x18e060u: goto L_18e060;
    case 0x18e064u: goto L_18e064;
    case 0x18e0c0u: goto L_18e0c0;
    case 0x18e104u: goto L_18e104;
    case 0x18e12cu: goto L_18e12c;
    case 0x18e144u: goto L_18e144;
    case 0x18e148u: goto L_18e148;
    case 0x18e160u: goto L_18e160;
    case 0x18e164u: goto L_18e164;
    case 0x18e174u: goto L_18e174;
    case 0x18e178u: goto L_18e178;
    case 0x18e18cu: goto L_18e18c;
    case 0x18e19cu: goto L_18e19c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff20u);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(19));
    BZ_D(22) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(23));
    BZ_D(19) = BZ_D(4) + BZ_D(0);
    BZ_D(23) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0xd8u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0xd0u), BZ_F(20)); if (call.callGuest(8, 0x18d920u, 0x18dd04u)) return; // getVehicleSegment__15HighwayDirectorP7Vehicle
L_18dd04:;
    st<uint32_t>(call, BZ_W(29), BZ_W(2));
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(23) + BZ_D(0); if (call.callGuest(8, 0x18d920u, 0x18dd14u)) return; // getVehicleSegment__15HighwayDirectorP7Vehicle
L_18dd14:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(3) = BZ_D(2) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(3));
    BZ_D(6) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = BZ_SD(4) < BZ_SD(3) ? 1u : 0u;
L_18dd28:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = BZ_D(4) + BZ_D(0); if (c) { goto L_18dd38; } }
    goto L_18dd30;
L_18dd2c:;
    BZ_D(5) = BZ_D(4) + BZ_D(0);
L_18dd30:;
    BZ_D(5) = BZ_D(3) + BZ_D(0);
    BZ_D(3) = BZ_D(4) + BZ_D(0);
L_18dd38:;
    { const bool c = BZ_SD(6) < 0; if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u))); goto L_18dd50; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x1e4u)));
    BZ_D(2) = BZ_SD(2) < BZ_SD(4) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u))); if (c) { goto L_18dd78; } }
L_18dd50:;
    { const bool c = BZ_SD(4) < 0;  if (c) { goto L_18dd68; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x1e4u)));
    BZ_D(2) = BZ_SD(2) < BZ_SD(4) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(5) + 0xfffffffeu); if (c) { goto L_18dd7c; } }
L_18dd68:;
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x18e7e8u, 0x18dd70u)) return; // pruneAllVehicles__15HighwayDirector
L_18dd70:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u)); goto L_18e19c;
L_18dd78:;
    BZ_D(17) = bozo::sx32(BZ_W(5) + 0xfffffffeu);
L_18dd7c:;
    { const bool c = BZ_SD(17) <= 0; BZ_D(16) = BZ_D(0) + BZ_D(0); if (c) { goto L_18ddc8; } }
    BZ_D(21) = bozo::sx32(BZ_W(3) + 0x2u);
    BZ_D(18) = bozo::sx32(BZ_W(3) + 0xfffffffeu);
    BZ_D(2) = bozo::sx32(BZ_W(19) + 0xcu);
    BZ_D(3) = bozo::sx32(BZ_W(19) + 0x10u);
    st<uint32_t>(call, (BZ_W(29) + 0x24u), BZ_W(2));
    BZ_D(20) = bozo::sx32(BZ_W(5) + 0x2u);
    st<uint32_t>(call, (BZ_W(29) + 0x28u), BZ_W(3));
    BZ_D(30) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
L_18dda8:;
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x18e890u, 0x18ddb0u)) return; // pruneSegment__15HighwayDirectori
L_18ddb0:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
    BZ_D(2) = BZ_SD(16) < BZ_SD(17) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = BZ_D(16) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x18dda8u)) return; goto L_18dda8; } }
    BZ_D(16) = BZ_D(20) + BZ_D(0); goto L_18ddec;
L_18ddc8:;
    BZ_D(20) = bozo::sx32(BZ_W(5) + 0x2u);
    BZ_D(2) = bozo::sx32(BZ_W(19) + 0x10u);
    BZ_D(5) = bozo::sx32(BZ_W(19) + 0xcu);
    st<uint32_t>(call, (BZ_W(29) + 0x28u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(29) + 0x24u), BZ_W(5));
    BZ_D(21) = bozo::sx32(BZ_W(3) + 0x2u);
    BZ_D(18) = bozo::sx32(BZ_W(3) + 0xfffffffeu);
    BZ_D(30) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(16) = BZ_D(20) + BZ_D(0);
L_18ddec:;
    BZ_D(2) = BZ_SD(16) < BZ_SD(18) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x1e4u))); goto L_18de1c; } }
    BZ_D(5) = BZ_D(16) + BZ_D(0);
L_18de00:;
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x18e890u, 0x18de08u)) return; // pruneSegment__15HighwayDirectori
L_18de08:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
    BZ_D(2) = BZ_SD(16) < BZ_SD(18) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = BZ_D(16) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x18de00u)) return; goto L_18de00; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x1e4u)));
L_18de1c:;
    BZ_D(16) = BZ_D(21) + BZ_D(0);
    BZ_D(2) = BZ_SD(16) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = BZ_D(22) + BZ_D(0); if (c) { goto L_18de50; } }
    BZ_D(5) = BZ_D(16) + BZ_D(0);
L_18de30:;
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x18e890u, 0x18de38u)) return; // pruneSegment__15HighwayDirectori
L_18de38:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x1e4u)));
    BZ_D(2) = BZ_SD(16) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = BZ_D(16) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x18de30u)) return; goto L_18de30; } }
    BZ_D(5) = BZ_D(22) + BZ_D(0);
L_18de50:;
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x18e1d0u, 0x18de58u)) return; // notifyOfOncoming__15HighwayDirectorP7Vehicle
L_18de58:;
    BZ_D(21) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(5) = BZ_D(23) + BZ_D(0);
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x18e1d0u, 0x18de68u)) return; // notifyOfOncoming__15HighwayDirectorP7Vehicle
L_18de68:;
    BZ_D(4) = BZ_D(30) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x8u); if (call.callGuest(8, 0x21d0b8u, 0x18de78u)) return;
L_18de78:;
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(20) = bozo::sx32(BZ_W(7) << 2);
L_18de80:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x1e4u)));
    BZ_D(2) = bozo::sx32(BZ_W(29) + BZ_W(20));
    BZ_D(1) = 0x3f000000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(17) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(4) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffffffu);
    BZ_D(3) = BZ_SD(6) < BZ_SD(3) ? 1u : 0u;
    BZ_D(2) = BZ_SD(21) < BZ_SD(4) ? 1u : 0u;
    if (BZ_D(3) != 0) BZ_D(17) = BZ_D(6);
    BZ_D(5) = BZ_SD(17) < BZ_SD(5) ? 1u : 0u;
    { const bool c = BZ_D(5) == BZ_D(0); if (BZ_D(2) == 0) BZ_D(4) = BZ_D(0); if (c) { goto L_18dec4; } }
    BZ_D(1) = 0x3fc00000ull;
    BZ_F(20) = BZ_W(1);
L_18dec4:;
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = BZ_SD(17) < BZ_SD(16) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(7) + 0xffffffffu); if (c) { goto L_18df10; } }
L_18ded8:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(19) + 0x1ecu));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(20)); if (call.callGuest(8, 0x18e4b8u, 0x18def0u)) return; // getSegmentDensityMask__15HighwayDirectorif
L_18def0:;
    BZ_D(4) = bozo::sx32(BZ_W(30) + BZ_W(20));
    BZ_D(5) = BZ_SD(17) < BZ_SD(16) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    { const bool c = BZ_D(5) == BZ_D(0); st<uint32_t>(call, BZ_W(4), BZ_W(3)); if (c) { if (call.checkpoint(32, 0x18ded8u)) return; goto L_18ded8; } }
    BZ_D(7) = BZ_D(18) + BZ_D(0); goto L_18df14;
L_18df10:;
    BZ_D(7) = BZ_D(18) + BZ_D(0);
L_18df14:;
    { const bool c = BZ_SD(7) >= 0; BZ_D(20) = bozo::sx32(BZ_W(7) << 2); if (c) { if (call.checkpoint(32, 0x18de80u)) return; goto L_18de80; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_D(2) = BZ_SD(2) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u))); if (c) { goto L_18df40; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14u)));
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(2)); goto L_18df50;
L_18df40:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u)));
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_W(2));
L_18df50:;
    BZ_D(3) = bozo::sx32(BZ_W(19) + 0x14u);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(21) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_W(3));
    BZ_D(21) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(23) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x24u)));
L_18df70:;
    BZ_D(22) = bozo::sx32(BZ_W(21) << 2);
    ctx->lo = BZ_D(2);
    BZ_D(3) = bozo::madd(ctx->hi, ctx->lo, BZ_W(21), BZ_W(23));
    BZ_D(2) = bozo::sx32(BZ_W(29) + BZ_W(22));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_D(4) == BZ_D(3); BZ_D(6) = BZ_D(21) < 0x1ull ? 1u : 0u; if (c) { goto L_18e02c; } }
    BZ_D(2) = bozo::sx32(BZ_W(4) - BZ_W(3));
    BZ_D(5) = bozo::sx32(BZ_W(4) + BZ_W(2));
    { const bool c = BZ_SD(5) < 0; BZ_D(16) = bozo::mult(ctx->hi, ctx->lo, BZ_W(21), BZ_W(23)); if (c) { goto L_18dfe8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x1e4u)));
    BZ_D(2) = BZ_SD(5) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(6) << 2); if (c) { goto L_18dfe4; } }
    BZ_D(3) = bozo::sx32(BZ_W(29) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    BZ_D(2) = BZ_SD(5) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(30) + BZ_W(22)); if (c) { goto L_18dfd8; } }
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0x1u);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(30) + BZ_W(22)); if (c) { goto L_18dfe4; } }
L_18dfd8:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(2))); if (call.callGuest(8, 0x18e648u, 0x18dfe4u)) return; // populateSegment__15HighwayDirectorii
L_18dfe4:;
    BZ_D(16) = bozo::mult(ctx->hi, ctx->lo, BZ_W(21), BZ_W(23));
L_18dfe8:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x28u)));
    BZ_D(2) = bozo::sx32(BZ_W(29) + BZ_W(22));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(20) = bozo::sx32(BZ_W(21) + 0xffffffffu);
    BZ_D(3) = bozo::sx32(BZ_W(5) + BZ_W(16));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x24u)));
    st<uint32_t>(call, BZ_W(3), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(16));
    BZ_F(12) = ld<uint32_t>(call, BZ_W(3));
    st<uint32_t>(call, BZ_W(2), BZ_W(4)); if (call.callGuest(8, 0x1dc1d0u, 0x18e01cu)) return; // mathfRandf__Fff
L_18e01c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x20u)));
    BZ_D(16) = bozo::sx32(BZ_W(2) + BZ_W(16));
    st<uint32_t>(call, BZ_W(16), BZ_F(0)); goto L_18e18c;
L_18e02c:;
    BZ_D(2) = bozo::sx32(BZ_W(6) << 2);
    BZ_D(5) = BZ_SD(4) < 1ll ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(29) + BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffffffu);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    if (BZ_D(5) != 0) BZ_D(4) = BZ_D(0);
    BZ_D(2) = BZ_SD(4) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = BZ_D(0) + BZ_D(0); if (c) { goto L_18e060; } }
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0x1u);
    BZ_D(2) = BZ_SD(2) < BZ_SD(4) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_18e064; } }
L_18e060:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
L_18e064:;
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x28u))); if (c) { goto L_18e174; } }
    { const bool c = BZ_SD(4) <= 0; BZ_D(20) = bozo::sx32(BZ_W(21) + 0xffffffffu); if (c) { goto L_18e178; } }
    BZ_D(1) = 0x42680000ull;
    BZ_F(1) = BZ_W(1);
    ctx->lo = BZ_D(3);
    BZ_D(2) = bozo::madd(ctx->hi, ctx->lo, BZ_W(21), BZ_W(23));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(2));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(18) = BZ_D(0) + BZ_D(0); if (c) { goto L_18e178; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x1e8u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(19)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x2440u)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    { const bool c = BZ_SD(3) <= 0; BZ_D(17) = bozo::sx32(BZ_W(6) + BZ_W(2)); if (c) { goto L_18e160; } }
    BZ_D(20) = bozo::sx32(BZ_W(21) + 0xffffffffu);
L_18e0c0:;
    BZ_D(3) = bozo::sx32(BZ_W(30) + BZ_W(22));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> (BZ_W(18) & 31u)));
    BZ_D(2) = BZ_D(2) & 0x1ull;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x2440u))); goto L_18e148; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x20u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(19) + 0x1ecu));
    ctx->lo = BZ_D(2);
    BZ_D(16) = bozo::madd(ctx->hi, ctx->lo, BZ_W(21), BZ_W(23));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xcu)));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(16));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, BZ_W(16), BZ_F(0)); if (c) { goto L_18e104; } }
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(21));
    st<uint32_t>(call, BZ_W(16), BZ_F(0));
L_18e104:;
    BZ_F(0) = ld<uint32_t>(call, BZ_W(16));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(20) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(20), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = BZ_D(19) + BZ_D(0); if (c) { goto L_18e144; } }
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x18e768u, 0x18e12cu)) return; // spawn__15HighwayDirectorPQ27Highway8Waypoint
L_18e12c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x28u))); if (c) { goto L_18e164; } }
    BZ_F(0) = ld<uint32_t>(call, BZ_W(16));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(19)));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(20));
    st<uint32_t>(call, BZ_W(16), BZ_F(0));
L_18e144:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x2440u)));
L_18e148:;
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u);
    BZ_D(2) = BZ_SD(18) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(17) + 0x10u); if (c) { if (call.checkpoint(32, 0x18e0c0u)) return; goto L_18e0c0; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x28u))); goto L_18e164;
L_18e160:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x28u)));
L_18e164:;
    ctx->lo = BZ_D(3);
    BZ_D(2) = bozo::madd(ctx->hi, ctx->lo, BZ_W(21), BZ_W(23));
    st<uint32_t>(call, BZ_W(2), BZ_W(0)); goto L_18e18c;
L_18e174:;
    BZ_D(20) = bozo::sx32(BZ_W(21) + 0xffffffffu);
L_18e178:;
    ctx->lo = BZ_D(3);
    BZ_D(2) = bozo::madd(ctx->hi, ctx->lo, BZ_W(21), BZ_W(23));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(2));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(21));
    st<uint32_t>(call, BZ_W(2), BZ_F(0));
L_18e18c:;
    BZ_D(21) = BZ_D(20) + BZ_D(0);
    { const bool c = BZ_SD(21) >= 0; BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x24u))); if (c) { if (call.checkpoint(32, 0x18df70u)) return; goto L_18df70; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
L_18e19c:;
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0xd8u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xd0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xe0u); return; }
}
TMB_RESUMES(0x18dcc0, 0x18dd04u, 0x18dd14u, 0x18dd28u, 0x18dd2cu, 0x18dd30u, 0x18dd38u, 0x18dd50u, 0x18dd68u, 0x18dd70u, 0x18dd78u, 0x18dd7cu, 0x18dda8u, 0x18ddb0u, 0x18ddc8u, 0x18ddecu, 0x18de00u, 0x18de08u, 0x18de1cu, 0x18de30u, 0x18de38u, 0x18de50u, 0x18de58u, 0x18de68u, 0x18de78u, 0x18de80u, 0x18dec4u, 0x18ded8u, 0x18def0u, 0x18df10u, 0x18df14u, 0x18df40u, 0x18df50u, 0x18df70u, 0x18dfd8u, 0x18dfe4u, 0x18dfe8u, 0x18e01cu, 0x18e02cu, 0x18e060u, 0x18e064u, 0x18e0c0u, 0x18e104u, 0x18e12cu, 0x18e144u, 0x18e148u, 0x18e160u, 0x18e164u, 0x18e174u, 0x18e178u, 0x18e18cu, 0x18e19cu);

TMB_WAITS(0x18dcc0);
// notifyOfOncoming__15HighwayDirectorP7Vehicle
TMB_ROUTINE(0x18e1d0, "notifyOfOncoming__15HighwayDirectorP7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x18e1f8u: goto L_18e1f8;
    case 0x18e218u: goto L_18e218;
    case 0x18e24cu: goto L_18e24c;
    case 0x18e254u: goto L_18e254;
    case 0x18e288u: goto L_18e288;
    case 0x18e2d0u: goto L_18e2d0;
    case 0x18e2d8u: goto L_18e2d8;
    case 0x18e2ecu: goto L_18e2ec;
    case 0x18e2f0u: goto L_18e2f0;
    case 0x18e300u: goto L_18e300;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(19) = BZ_D(5) + BZ_D(0);
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_F(20)); if (call.callGuest(8, 0x18d770u, 0x18e1f8u)) return; // getVehicleSection__15HighwayDirectorP7Vehicle
L_18e1f8:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(1) = 0x43960000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x2440u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x2444u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x1e0u));
    { const bool c = BZ_D(5) == BZ_D(0); if (c) { ctx->pc = 0x18e214u; bozo_break(rdram, ctx, rt, 0x7u); goto L_18e218; } }
L_18e218:;
    bozo::div(ctx->hi, ctx->lo, BZ_W(3), BZ_W(5));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(3) = bozo::sx32(BZ_F(1));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(3) = bozo::sx32(BZ_W(2) - BZ_W(3));
    BZ_D(7) = ctx->lo;
    BZ_D(2) = BZ_SD(4) < BZ_SD(7) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (c) { goto L_18e254; } }
    { const bool c = BZ_D(5) == BZ_D(0); if (c) { ctx->pc = 0x18e248u; bozo_break(rdram, ctx, rt, 0x7u); goto L_18e24c; } }
L_18e24c:;
    BZ_D(4) = bozo::sx32(BZ_W(7) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
L_18e254:;
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(5));
    BZ_D(2) = BZ_SD(2) < BZ_SD(3) ? 1u : 0u;
    if (BZ_D(2) == 0) BZ_D(3) = BZ_D(0);
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(5));
    BZ_D(4) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(18) = bozo::sx32(BZ_W(6) + BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(6) + BZ_W(3));
    BZ_D(2) = BZ_D(3) < BZ_D(18) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); if (c) { goto L_18e300; } }
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa648u));
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0xcu)));
L_18e288:;
    { const bool c = BZ_D(16) == BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(3) + 0x10u); if (c) { goto L_18e2ec; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2018u)));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(3));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(2) + 0x14u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(2) + 0x10u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x4u));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(2));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(3));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(1));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(0));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); BZ_D(3) = BZ_D(17) + BZ_D(0); if (c) { goto L_18e2f0; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x200cu)));
L_18e2d0:;
    BZ_D(5) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x13a380u, 0x18e2d8u)) return; // dodgeVehicle__13HighwayDriverP7Vehicle
L_18e2d8:;
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2014u)));
    { const bool c = BZ_D(16) != BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x200cu))); if (call.checkpoint(32, 0x18e2d0u)) return; goto L_18e2d0; } }
    BZ_D(3) = BZ_D(17) + BZ_D(0); goto L_18e2f0;
L_18e2ec:;
    BZ_D(3) = BZ_D(17) + BZ_D(0);
L_18e2f0:;
    BZ_D(2) = BZ_D(3) < BZ_D(18) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0xcu))); if (call.checkpoint(32, 0x18e288u)) return; goto L_18e288; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
L_18e300:;
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x50u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x18e1d0, 0x18e1f8u, 0x18e218u, 0x18e24cu, 0x18e254u, 0x18e288u, 0x18e2d0u, 0x18e2d8u, 0x18e2ecu, 0x18e2f0u, 0x18e300u);

TMB_WAITS(0x18e1d0);
// getSegmentDensityMask__15HighwayDirectorif
TMB_ROUTINE(0x18e4b8, "getSegmentDensityMask__15HighwayDirectorif", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x18e4f0u: goto L_18e4f0;
    case 0x18e518u: goto L_18e518;
    case 0x18e528u: goto L_18e528;
    case 0x18e530u: goto L_18e530;
    case 0x18e564u: goto L_18e564;
    case 0x18e56cu: goto L_18e56c;
    case 0x18e578u: goto L_18e578;
    case 0x18e5b0u: goto L_18e5b0;
    case 0x18e5dcu: goto L_18e5dc;
    case 0x18e5f0u: goto L_18e5f0;
    case 0x18e600u: goto L_18e600;
    case 0x18e620u: goto L_18e620;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff80u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x18u);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    BZ_D(19) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x70u), BZ_F(20));
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    BZ_F(20) = BZ_F(12);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(31));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x21d0b8u, 0x18e4f0u)) return;
L_18e4f0:;
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x1e8u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(19)));
    BZ_D(16) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(8));
    BZ_D(3) = BZ_D(8) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x2440u)));
    BZ_D(16) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(2));
    BZ_D(16) = bozo::sx32(BZ_W(16) << 4);
    { const bool c = BZ_D(8) == BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(5) + BZ_W(16)); if (c) { goto L_18e578; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x2440u)));
L_18e518:;
    { const bool c = BZ_SD(2) <= 0; BZ_D(16) = BZ_D(0) + BZ_D(0); if (c) { goto L_18e564; } }
    BZ_D(18) = bozo::sx32(BZ_W(3) + 0xffffffffu);
L_18e528:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x139778u, 0x18e530u)) return; // getNumOccupants__Q27Highway8Waypoint
L_18e530:;
    BZ_D(3) = bozo::sx32(BZ_W(16) << 2);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(19)));
    BZ_D(4) = bozo::sx32(BZ_W(29) + BZ_W(3));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, BZ_W(4), BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x2440u)));
    BZ_D(2) = BZ_SD(16) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(17) + 0x10u); if (c) { if (call.checkpoint(32, 0x18e528u)) return; goto L_18e528; } }
    BZ_D(3) = BZ_D(18) + BZ_D(0); goto L_18e56c;
L_18e564:;
    BZ_D(18) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    BZ_D(3) = BZ_D(18) + BZ_D(0);
L_18e56c:;
    { const bool c = BZ_D(3) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x2440u))); if (call.checkpoint(32, 0x18e518u)) return; goto L_18e518; } }
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x1e8u)));
L_18e578:;
    BZ_F(1) = BZ_W(8);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x2440u)));
    BZ_D(3) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    { const bool c = BZ_SD(2) <= 0; BZ_F(1) = bozo::fdiv(ctx, BZ_F(0), BZ_F(1)); if (c) { goto L_18e5f0; } }
    BZ_D(9) = BZ_D(2) + BZ_D(0);
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
L_18e5b0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2)); if (c) { goto L_18e5dc; } }
    BZ_D(2) = bozo::sx32(BZ_W(10) << (BZ_W(6) & 31u));
    BZ_D(7) = BZ_D(7) | BZ_D(2);
L_18e5dc:;
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u);
    BZ_D(2) = BZ_SD(6) < BZ_SD(9) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4u); if (c) { if (call.checkpoint(32, 0x18e5b0u)) return; goto L_18e5b0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x2440u)));
L_18e5f0:;
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(8), BZ_W(2));
    bozo::div(ctx->hi1, ctx->lo1, BZ_W(3), BZ_W(2));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { ctx->pc = 0x18e5fcu; bozo_break(rdram, ctx, rt, 0x7u); goto L_18e600; } }
L_18e600:;
    BZ_D(3) = ctx->lo1;
    BZ_F(0) = BZ_W(3);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(7) = bozo::sx32(BZ_W(0) + 0xffffffffu); goto L_18e620; } }
L_18e620:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(2) = BZ_D(7) + BZ_D(0);
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x70u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x80u); return; }
}
TMB_RESUMES(0x18e4b8, 0x18e4f0u, 0x18e518u, 0x18e528u, 0x18e530u, 0x18e564u, 0x18e56cu, 0x18e578u, 0x18e5b0u, 0x18e5dcu, 0x18e5f0u, 0x18e600u, 0x18e620u);

// populateSegment__15HighwayDirectorii
TMB_ROUTINE(0x18e648, "populateSegment__15HighwayDirectorii", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x18e6b0u: goto L_18e6b0;
    case 0x18e6b8u: goto L_18e6b8;
    case 0x18e6c0u: goto L_18e6c0;
    case 0x18e6c4u: goto L_18e6c4;
    case 0x18e6c8u: goto L_18e6c8;
    case 0x18e6ccu: goto L_18e6cc;
    case 0x18e700u: goto L_18e700;
    case 0x18e728u: goto L_18e728;
    case 0x18e730u: goto L_18e730;
    case 0x18e73cu: goto L_18e73c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff80u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(20) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x68u), BZ_F(21));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint32_t>(call, (BZ_W(29) + 0x70u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0x60u), BZ_F(20));
    BZ_F(21) = BZ_W(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1e8u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(5) = bozo::mult(ctx->hi, ctx->lo, BZ_W(5), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2440u)));
    BZ_D(5) = bozo::mult(ctx->hi, ctx->lo, BZ_W(5), BZ_W(3));
    BZ_D(5) = bozo::sx32(BZ_W(5) << 4);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(4) + BZ_W(5)); if (c) { goto L_18e73c; } }
    BZ_D(1) = 0x3f800000ull;
    BZ_F(22) = BZ_W(1);
    BZ_D(18) = BZ_D(0) + BZ_D(0); goto L_18e6b8;
L_18e6b0:;
    BZ_D(18) = BZ_D(0) + BZ_D(0);
L_18e6b8:;
    BZ_D(19) = bozo::sx32(BZ_W(2) + 0xffffffffu); goto L_18e6cc;
L_18e6c0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
L_18e6c4:;
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u);
L_18e6c8:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x10u);
L_18e6cc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2440u)));
    BZ_D(2) = BZ_SD(18) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(20) >> (BZ_W(18) & 31u))); if (c) { goto L_18e730; } }
    BZ_D(2) = BZ_D(2) & 0x1ull;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u); if (call.checkpoint(32, 0x18e6c8u)) return; goto L_18e6c8; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x1ecu));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xcu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(21) = bozo::fadd(ctx, BZ_F(21), BZ_F(0)); if (c) { goto L_18e700; } }
    BZ_F(21) = bozo::fsub(ctx, BZ_F(21), BZ_F(22)); if (call.checkpoint(32, 0x18e6c4u)) return; goto L_18e6c4;
L_18e700:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(20) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(20), BZ_F(21)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u); if (call.checkpoint(32, 0x18e6c8u)) return; goto L_18e6c8; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x18e768u, 0x18e728u)) return; // spawn__15HighwayDirectorPQ27Highway8Waypoint
L_18e728:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_F(21) = bozo::fsub(ctx, BZ_F(21), BZ_F(20)); if (call.checkpoint(32, 0x18e6c0u)) return; goto L_18e6c0; } }
L_18e730:;
    BZ_D(2) = BZ_D(19) + BZ_D(0);
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(17))); if (call.checkpoint(32, 0x18e6b0u)) return; goto L_18e6b0; } }
L_18e73c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x70u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x68u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x60u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x80u); return; }
}
TMB_RESUMES(0x18e648, 0x18e6b0u, 0x18e6b8u, 0x18e6c0u, 0x18e6c4u, 0x18e6c8u, 0x18e6ccu, 0x18e700u, 0x18e728u, 0x18e730u, 0x18e73cu);

TMB_WAITS(0x18e648);
}
