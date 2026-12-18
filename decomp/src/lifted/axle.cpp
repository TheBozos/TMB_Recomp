// TMB decompilation: axle, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// axleInit__7Vehicle
TMB_ROUTINE(0x10e0d0, "axleInit__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x10e154u: goto L_10e154;
    case 0x10e178u: goto L_10e178;
    case 0x10e18cu: goto L_10e18c;
    case 0x10e19cu: goto L_10e19c;
    case 0x10e1a4u: goto L_10e1a4;
    case 0x10e1bcu: goto L_10e1bc;
    case 0x10e1e4u: goto L_10e1e4;
    case 0x10e1f4u: goto L_10e1f4;
    case 0x10e1fcu: goto L_10e1fc;
    case 0x10e214u: goto L_10e214;
    case 0x10e23cu: goto L_10e23c;
    case 0x10e264u: goto L_10e264;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    BZ_D(2) = 0x500000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffc1d0u); // axleState
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0xcu);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(7) = 0x500000ull;
    st<uint32_t>(call, (BZ_W(29) + 0x40u), BZ_F(20));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(4) = 0x500000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffc180u); // axleHeading
    BZ_D(1) = 0x3f000000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a4u)));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffc1a8u); // axleFallTime
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x166u);
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, BZ_W(2), BZ_W(0));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(2) = 0x500000ull;
    st<uint32_t>(call, BZ_W(3), BZ_F(20));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a4u)));
    BZ_D(17) = bozo::sx32(BZ_W(2) + 0xffffc018u); // axleTurning
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(6), BZ_W(18));
    BZ_D(2) = bozo::sx32(BZ_W(6) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(7));
    st<uint32_t>(call, BZ_W(2), BZ_W(0));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1au);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(17)); if (call.callGuest(8, 0x1bdc20u, 0x10e154u)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_10e154:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a4u)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(6), BZ_W(18));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(6), BZ_W(18)); goto L_10e1a4; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff855cu));
     if (call.callGuest(8, 0x1be2e0u, 0x10e178u)) return; // animationSetSpeed__FR11_animHandlef
L_10e178:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a4u)));
    BZ_F(12) = BZ_F(20);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(18));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(17)); if (call.callGuest(8, 0x1be078u, 0x10e18cu)) return; // animationSetToPercent__FR11_animHandlef
L_10e18c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a4u)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(18));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(17)); if (call.callGuest(8, 0x1be190u, 0x10e19cu)) return; // animationPause__FR11_animHandle
L_10e19c:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a4u)));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(6), BZ_W(18));
L_10e1a4:;
    BZ_D(2) = 0x500000ull;
    BZ_D(17) = bozo::sx32(BZ_W(2) + 0xffffc090u); // axleAirborne
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x166u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1bu);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(17)); if (call.callGuest(8, 0x1bdc20u, 0x10e1bcu)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_10e1bc:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a4u)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(6), BZ_W(18));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(6), BZ_W(18)); goto L_10e1fc; } }
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
     if (call.callGuest(8, 0x1be2e0u, 0x10e1e4u)) return; // animationSetSpeed__FR11_animHandlef
L_10e1e4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a4u)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(18));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(17)); if (call.callGuest(8, 0x1be190u, 0x10e1f4u)) return; // animationPause__FR11_animHandle
L_10e1f4:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a4u)));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(6), BZ_W(18));
L_10e1fc:;
    BZ_D(2) = 0x500000ull;
    BZ_D(17) = bozo::sx32(BZ_W(2) + 0xffffc108u); // axleLanding
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x166u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1cu);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(17)); if (call.callGuest(8, 0x1bdc20u, 0x10e214u)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_10e214:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a4u)));
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(18));
    BZ_D(4) = bozo::sx32(BZ_W(3) + BZ_W(17));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_10e264; } }
    BZ_D(1) = 0x40000000ull;
    BZ_F(12) = BZ_W(1);
     if (call.callGuest(8, 0x1be2e0u, 0x10e23cu)) return; // animationSetSpeed__FR11_animHandlef
L_10e23c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a4u)));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(18));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); call.jumpGuest(0x1be190u); return; /* animationPause__FR11_animHandle */
L_10e264:;
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x40u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x10e0d0, 0x10e154u, 0x10e178u, 0x10e18cu, 0x10e19cu, 0x10e1a4u, 0x10e1bcu, 0x10e1e4u, 0x10e1f4u, 0x10e1fcu, 0x10e214u, 0x10e23cu, 0x10e264u);

TMB_WAITS(0x10e0d0);
// axleUpdate__7Vehicle
TMB_ROUTINE(0x10e280, "axleUpdate__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x10e2f0u: goto L_10e2f0;
    case 0x10e310u: goto L_10e310;
    case 0x10e354u: goto L_10e354;
    case 0x10e388u: goto L_10e388;
    case 0x10e3acu: goto L_10e3ac;
    case 0x10e3d4u: goto L_10e3d4;
    case 0x10e3dcu: goto L_10e3dc;
    case 0x10e3e0u: goto L_10e3e0;
    case 0x10e3fcu: goto L_10e3fc;
    case 0x10e468u: goto L_10e468;
    case 0x10e470u: goto L_10e470;
    case 0x10e478u: goto L_10e478;
    case 0x10e47cu: goto L_10e47c;
    case 0x10e480u: goto L_10e480;
    case 0x10e498u: goto L_10e498;
    case 0x10e4bcu: goto L_10e4bc;
    case 0x10e4c0u: goto L_10e4c0;
    case 0x10e4c4u: goto L_10e4c4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x23bcu)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); if (c) { goto L_10e4c0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2200u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_10e4c4; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20a4u)));
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_D(18) = 0x500000ull;
    BZ_D(5) = bozo::mult(ctx->hi, ctx->lo, BZ_W(6), BZ_W(16));
    BZ_D(2) = bozo::sx32(BZ_W(18) + 0xffffc018u); // axleTurning
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(19) = 0x500000ull; if (c) { goto L_10e3fc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1ef8u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = 0x500000ull; if (c) { goto L_10e3e0; } }
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffc108u);
    BZ_D(4) = bozo::sx32(BZ_W(5) + BZ_W(4)); if (call.callGuest(8, 0x1be660u, 0x10e2f0u)) return; // animationIsRunning__FR11_animHandle
L_10e2f0:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20a4u))); goto L_10e3dc; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20a4u)));
    BZ_D(19) = 0x500000ull;
    BZ_D(2) = bozo::sx32(BZ_W(19) + 0xffffc090u); // axleAirborne
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(16));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2)); if (call.callGuest(8, 0x1be660u, 0x10e310u)) return; // animationIsRunning__FR11_animHandle
L_10e310:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20a4u))); goto L_10e3e0; } }
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(17) + 0x2dcu));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(13)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(13) = BZ_F(0); goto L_10e354; } }
    BZ_D(1) = 0xffffffffbf800000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(13), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(13) = BZ_F(0); goto L_10e354; } }
L_10e354:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(1) = 0x3f000000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(13) = bozo::fadd(ctx, BZ_F(13), BZ_F(1));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8560u));
    BZ_F(13) = bozo::fmul(ctx, BZ_F(13), BZ_F(0));
    BZ_F(13) = bozo::fsub(ctx, BZ_F(1), BZ_F(13));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(13)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(13) = BZ_F(2); goto L_10e388; } }
L_10e388:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20a4u)));
    BZ_D(16) = 0x500000ull;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0xffffc180u); // axleHeading
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8564u));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8568u));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(16));
    BZ_F(12) = ld<uint32_t>(call, BZ_W(2)); if (call.callGuest(8, 0x1ee1c8u, 0x10e3acu)) return; // smoothEasyIn__Fffff
L_10e3ac:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20a4u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_D(3) = bozo::sx32(BZ_W(18) + 0xffffc018u);
    BZ_F(12) = BZ_F(0);
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(16));
    st<uint32_t>(call, BZ_W(2), BZ_F(0));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(3)); if (call.callGuest(8, 0x1be078u, 0x10e3d4u)) return; // animationSetToPercent__FR11_animHandlef
L_10e3d4:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20a4u))); goto L_10e3fc;
L_10e3dc:;
    BZ_D(19) = 0x500000ull;
L_10e3e0:;
    BZ_D(2) = 0x500000ull;
    BZ_D(3) = bozo::sx32(BZ_W(6) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffc180u); // axleHeading
    BZ_D(1) = 0x3f000000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, BZ_W(3), BZ_F(0));
L_10e3fc:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_D(2) = bozo::sx32(BZ_W(19) + 0xffffc090u);
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(6), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = 0x500000ull; if (c) { goto L_10e4bc; } }
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffc108u);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); if (c) { goto L_10e4c0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1ef8u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x500000ull; if (c) { goto L_10e498; } }
    BZ_D(3) = bozo::sx32(BZ_W(6) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffc1d0u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_D(4) == BZ_D(5); BZ_D(2) = 0x500000ull; if (c) { goto L_10e480; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(17) + 0x47eu))));
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_10e470; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x10e548u, 0x10e468u)) return; // axleForceAirborne__7Vehicle
L_10e468:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20a4u))); goto L_10e47c;
L_10e470:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x10e5f8u, 0x10e478u)) return; // axleCheckAirborneStart__7Vehicle
L_10e478:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20a4u)));
L_10e47c:;
    BZ_D(2) = 0x500000ull;
L_10e480:;
    BZ_D(3) = bozo::sx32(BZ_W(6) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffc1a8u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x1be0u));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, BZ_W(3), BZ_F(0)); goto L_10e4bc;
L_10e498:;
    BZ_D(3) = bozo::sx32(BZ_W(6) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffc1d0u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_D(4) != BZ_D(5); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); if (c) { goto L_10e4c0; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x10e6f0u, 0x10e4bcu)) return; // axleForceLanding__7Vehicle
L_10e4bc:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
L_10e4c0:;
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
L_10e4c4:;
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x10e280, 0x10e2f0u, 0x10e310u, 0x10e354u, 0x10e388u, 0x10e3acu, 0x10e3d4u, 0x10e3dcu, 0x10e3e0u, 0x10e3fcu, 0x10e468u, 0x10e470u, 0x10e478u, 0x10e47cu, 0x10e480u, 0x10e498u, 0x10e4bcu, 0x10e4c0u, 0x10e4c4u);

TMB_WAITS(0x10e280);
// axlePauseAll__7Vehicle
TMB_ROUTINE(0x10e4d8, "axlePauseAll__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x10e508u: goto L_10e508;
    case 0x10e520u: goto L_10e520;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0xcu);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(4) = 0x500000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a4u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffc018u); // axleTurning
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(17));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4)); if (call.callGuest(8, 0x1be190u, 0x10e508u)) return; // animationPause__FR11_animHandle
L_10e508:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a4u)));
    BZ_D(4) = 0x500000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffc090u); // axleAirborne
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(17));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4)); if (call.callGuest(8, 0x1be190u, 0x10e520u)) return; // animationPause__FR11_animHandle
L_10e520:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a4u)));
    BZ_D(4) = 0x500000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffc108u); // axleLanding
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(17));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); call.jumpGuest(0x1be190u); return; /* animationPause__FR11_animHandle */
    call.jumpGuest(0x10e548u); return; // falls through
}
TMB_RESUMES(0x10e4d8, 0x10e508u, 0x10e520u);

TMB_WAITS(0x10e4d8);
// axleForceAirborne__7Vehicle
TMB_ROUTINE(0x10e548, "axleForceAirborne__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x10e57cu: goto L_10e57c;
    case 0x10e59cu: goto L_10e59c;
    case 0x10e5acu: goto L_10e5ac;
    case 0x10e5c0u: goto L_10e5c0;
    case 0x10e5c4u: goto L_10e5c4;
    case 0x10e5e0u: goto L_10e5e0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0xcu);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(4) = 0x500000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffc108u); // axleLanding
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a4u)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(17));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4)); if (call.callGuest(8, 0x1be660u, 0x10e57cu)) return; // animationIsRunning__FR11_animHandle
L_10e57c:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_10e5e0; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a4u)));
    BZ_D(2) = 0x500000ull;
    BZ_D(18) = bozo::sx32(BZ_W(2) + 0xffffc090u); // axleAirborne
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(17));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(18)); if (call.callGuest(8, 0x1be660u, 0x10e59cu)) return; // animationIsRunning__FR11_animHandle
L_10e59c:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a4u))); goto L_10e5c4; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x10e4d8u, 0x10e5acu)) return; // axlePauseAll__7Vehicle
L_10e5ac:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a4u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(17));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(18)); if (call.callGuest(8, 0x1bde30u, 0x10e5c0u)) return; // animationStart__FR11_animHandleb
L_10e5c0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a4u)));
L_10e5c4:;
    BZ_D(3) = 0x500000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffc1d0u); // axleState
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint32_t>(call, BZ_W(2), BZ_W(4));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
L_10e5e0:;
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x10e548, 0x10e57cu, 0x10e59cu, 0x10e5acu, 0x10e5c0u, 0x10e5c4u, 0x10e5e0u);

TMB_WAITS(0x10e548);
// axleCheckAirborneStart__7Vehicle
TMB_ROUTINE(0x10e5f8, "axleCheckAirborneStart__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x10e62cu: goto L_10e62c;
    case 0x10e64cu: goto L_10e64c;
    case 0x10e664u: goto L_10e664;
    case 0x10e6a0u: goto L_10e6a0;
    case 0x10e6a8u: goto L_10e6a8;
    case 0x10e6bcu: goto L_10e6bc;
    case 0x10e6c0u: goto L_10e6c0;
    case 0x10e6dcu: goto L_10e6dc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0xcu);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    BZ_D(4) = 0x500000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffc108u); // axleLanding
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a4u)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(17));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4)); if (call.callGuest(8, 0x1be660u, 0x10e62cu)) return; // animationIsRunning__FR11_animHandle
L_10e62c:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); if (c) { goto L_10e6dc; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a4u)));
    BZ_D(2) = 0x500000ull;
    BZ_D(18) = bozo::sx32(BZ_W(2) + 0xffffc090u); // axleAirborne
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(17));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(18)); if (call.callGuest(8, 0x1be660u, 0x10e64cu)) return; // animationIsRunning__FR11_animHandle
L_10e64c:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a4u))); goto L_10e6c0; } }
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x1d0u);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1cec90u, 0x10e664u)) return; // hdHatTest__FP8_fvectorT0P14ColorUnionType
L_10e664:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x1be0u));
    BZ_D(1) = 0x41a00000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(16) + 0x394u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); BZ_F(1) = bozo::fadd(ctx, BZ_F(0), BZ_F(3)); if (c) { goto L_10e6a0; } }
    BZ_D(1) = 0x40400000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); if (c) { goto L_10e6dc; } }
L_10e6a0:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x10e4d8u, 0x10e6a8u)) return; // axlePauseAll__7Vehicle
L_10e6a8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a4u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(17));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(18)); if (call.callGuest(8, 0x1bde30u, 0x10e6bcu)) return; // animationStart__FR11_animHandleb
L_10e6bc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a4u)));
L_10e6c0:;
    BZ_D(3) = 0x500000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffc1d0u); // axleState
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint32_t>(call, BZ_W(2), BZ_W(4));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
L_10e6dc:;
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x10e5f8, 0x10e62cu, 0x10e64cu, 0x10e664u, 0x10e6a0u, 0x10e6a8u, 0x10e6bcu, 0x10e6c0u, 0x10e6dcu);

TMB_WAITS(0x10e5f8);
// axleForceLanding__7Vehicle
TMB_ROUTINE(0x10e6f0, "axleForceLanding__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x10e724u: goto L_10e724;
    case 0x10e738u: goto L_10e738;
    case 0x10e75cu: goto L_10e75c;
    case 0x10e764u: goto L_10e764;
    case 0x10e780u: goto L_10e780;
    case 0x10e788u: goto L_10e788;
    case 0x10e794u: goto L_10e794;
    case 0x10e7acu: goto L_10e7ac;
    case 0x10e7b4u: goto L_10e7b4;
    case 0x10e7c8u: goto L_10e7c8;
    case 0x10e7d8u: goto L_10e7d8;
    case 0x10e7e0u: goto L_10e7e0;
    case 0x10e7f4u: goto L_10e7f4;
    case 0x10e7f8u: goto L_10e7f8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    BZ_D(2) = 0x500000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(18) = bozo::sx32(BZ_W(2) + 0xffffc090u); // axleAirborne
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0xcu);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a4u)));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(17));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(18)); if (call.callGuest(8, 0x1be660u, 0x10e724u)) return; // animationIsRunning__FR11_animHandle
L_10e724:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a4u))); if (c) { goto L_10e7b4; } }
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(17));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(18)); if (call.callGuest(8, 0x1be048u, 0x10e738u)) return; // animationGetCurrentFrame__FR11_animHandle
L_10e738:;
    BZ_D(1) = 0x41a00000ull;
    BZ_F(1) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a4u))); goto L_10e788; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x10e4d8u, 0x10e75cu)) return; // axlePauseAll__7Vehicle
L_10e75c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x10e828u, 0x10e764u)) return; // axleSetLandingSpeed__7Vehicle
L_10e764:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a4u)));
    BZ_D(4) = 0x500000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffc108u); // axleLanding
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(17));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4)); if (call.callGuest(8, 0x1bde30u, 0x10e780u)) return; // animationStart__FR11_animHandleb
L_10e780:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a4u))); goto L_10e7f8;
L_10e788:;
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(17));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(18)); if (call.callGuest(8, 0x1be5f0u, 0x10e794u)) return; // animationGetDirection__FR11_animHandle
L_10e794:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = BZ_D(0) + BZ_D(0); if (c) { goto L_10e7f4; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a4u)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(17));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(18)); if (call.callGuest(8, 0x1bdee0u, 0x10e7acu)) return; // animationStartReverse__FR11_animHandleb
L_10e7ac:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a4u))); goto L_10e7f8;
L_10e7b4:;
    BZ_D(2) = 0x500000ull;
    BZ_D(18) = bozo::sx32(BZ_W(2) + 0xffffc108u); // axleLanding
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(17));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(18)); if (call.callGuest(8, 0x1be660u, 0x10e7c8u)) return; // animationIsRunning__FR11_animHandle
L_10e7c8:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a4u))); goto L_10e7f8; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x10e4d8u, 0x10e7d8u)) return; // axlePauseAll__7Vehicle
L_10e7d8:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x10e828u, 0x10e7e0u)) return; // axleSetLandingSpeed__7Vehicle
L_10e7e0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a4u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(17));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(18)); if (call.callGuest(8, 0x1bde30u, 0x10e7f4u)) return; // animationStart__FR11_animHandleb
L_10e7f4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a4u)));
L_10e7f8:;
    BZ_D(3) = 0x500000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffc1d0u); // axleState
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    st<uint32_t>(call, BZ_W(2), BZ_W(4));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x10e6f0, 0x10e724u, 0x10e738u, 0x10e75cu, 0x10e764u, 0x10e780u, 0x10e788u, 0x10e794u, 0x10e7acu, 0x10e7b4u, 0x10e7c8u, 0x10e7d8u, 0x10e7e0u, 0x10e7f4u, 0x10e7f8u);

TMB_WAITS(0x10e6f0);
// axleSetLandingSpeed__7Vehicle
TMB_ROUTINE(0x10e828, "axleSetLandingSpeed__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x10e850u: goto L_10e850;
    case 0x10e860u: goto L_10e860;
    case 0x10e868u: goto L_10e868;
    case 0x10e8a4u: goto L_10e8a4;
    case 0x10e8a8u: goto L_10e8a8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(3) = 0x500000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffc1a8u); // axleFallTime
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x20a4u)));
    BZ_D(2) = bozo::sx32(BZ_W(16) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_F(12) = ld<uint32_t>(call, BZ_W(2)); if (call.callGuest(8, 0x219b38u, 0x10e850u)) return; // fptodp
L_10e850:;
    BZ_D(1) = 0x4e0000ull;
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(1) + 0x4bf8u));
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x218018u, 0x10e860u)) return; // dpmul
L_10e860:;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x2187e8u, 0x10e868u)) return; // dptofp
L_10e868:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(1) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(0) = BZ_F(1); goto L_10e8a4; } }
    BZ_D(1) = 0x40400000ull;
    BZ_F(1) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xcu); if (c) { goto L_10e8a8; } }
    BZ_F(0) = BZ_F(1);
L_10e8a4:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xcu);
L_10e8a8:;
    BZ_D(4) = 0x500000ull;
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffc108u); // axleLanding
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(12) = BZ_F(0);
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x1be2e0u); return; /* animationSetSpeed__FR11_animHandlef */
    call.jumpGuest(0x10e8ccu); return; // falls through
}
TMB_RESUMES(0x10e828, 0x10e850u, 0x10e860u, 0x10e868u, 0x10e8a4u, 0x10e8a8u);

}
