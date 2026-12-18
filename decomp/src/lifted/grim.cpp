// TMB decompilation: grim, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// grimInit__7Vehicle
TMB_ROUTINE(0x136468, "grimInit__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1364ecu: goto L_1364ec;
    case 0x136510u: goto L_136510;
    case 0x136524u: goto L_136524;
    case 0x136534u: goto L_136534;
    case 0x13653cu: goto L_13653c;
    case 0x136554u: goto L_136554;
    case 0x13657cu: goto L_13657c;
    case 0x13658cu: goto L_13658c;
    case 0x136594u: goto L_136594;
    case 0x1365acu: goto L_1365ac;
    case 0x1365d4u: goto L_1365d4;
    case 0x1365fcu: goto L_1365fc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    BZ_D(2) = 0x500000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffc5f8u); // grimState
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0xcu);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(7) = 0x500000ull;
    st<uint32_t>(call, (BZ_W(29) + 0x40u), BZ_F(20));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(4) = 0x500000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffc5a8u); // grimHeading
    BZ_D(1) = 0x3f000000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a4u)));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffc5d0u); // grimFallTime
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x146u);
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, BZ_W(2), BZ_W(0));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(2) = 0x500000ull;
    st<uint32_t>(call, BZ_W(3), BZ_F(20));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a4u)));
    BZ_D(17) = bozo::sx32(BZ_W(2) + 0xffffc440u); // grimHandlebar
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(6), BZ_W(18));
    BZ_D(2) = bozo::sx32(BZ_W(6) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(7));
    st<uint32_t>(call, BZ_W(2), BZ_W(0));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1au);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(17)); if (call.callGuest(8, 0x1bdc20u, 0x1364ecu)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_1364ec:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a4u)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(6), BZ_W(18));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(6), BZ_W(18)); goto L_13653c; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff911cu));
     if (call.callGuest(8, 0x1be2e0u, 0x136510u)) return; // animationSetSpeed__FR11_animHandlef
L_136510:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a4u)));
    BZ_F(12) = BZ_F(20);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(18));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(17)); if (call.callGuest(8, 0x1be078u, 0x136524u)) return; // animationSetToPercent__FR11_animHandlef
L_136524:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a4u)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(18));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(17)); if (call.callGuest(8, 0x1be190u, 0x136534u)) return; // animationPause__FR11_animHandle
L_136534:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a4u)));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(6), BZ_W(18));
L_13653c:;
    BZ_D(2) = 0x500000ull;
    BZ_D(17) = bozo::sx32(BZ_W(2) + 0xffffc4b8u); // grimAirborne
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x146u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1bu);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(17)); if (call.callGuest(8, 0x1bdc20u, 0x136554u)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_136554:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a4u)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(6), BZ_W(18));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(6), BZ_W(18)); goto L_136594; } }
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
     if (call.callGuest(8, 0x1be2e0u, 0x13657cu)) return; // animationSetSpeed__FR11_animHandlef
L_13657c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a4u)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(18));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(17)); if (call.callGuest(8, 0x1be190u, 0x13658cu)) return; // animationPause__FR11_animHandle
L_13658c:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a4u)));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(6), BZ_W(18));
L_136594:;
    BZ_D(2) = 0x500000ull;
    BZ_D(17) = bozo::sx32(BZ_W(2) + 0xffffc530u); // grimLanding
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x146u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1cu);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(17)); if (call.callGuest(8, 0x1bdc20u, 0x1365acu)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_1365ac:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a4u)));
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(18));
    BZ_D(4) = bozo::sx32(BZ_W(3) + BZ_W(17));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_1365fc; } }
    BZ_D(1) = 0x40000000ull;
    BZ_F(12) = BZ_W(1);
     if (call.callGuest(8, 0x1be2e0u, 0x1365d4u)) return; // animationSetSpeed__FR11_animHandlef
L_1365d4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a4u)));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(18));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); call.jumpGuest(0x1be190u); return; /* animationPause__FR11_animHandle */
L_1365fc:;
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x40u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x136468, 0x1364ecu, 0x136510u, 0x136524u, 0x136534u, 0x13653cu, 0x136554u, 0x13657cu, 0x13658cu, 0x136594u, 0x1365acu, 0x1365d4u, 0x1365fcu);

TMB_WAITS(0x136468);
// grimUpdate__7Vehicle
TMB_ROUTINE(0x136618, "grimUpdate__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x13668cu: goto L_13668c;
    case 0x1366acu: goto L_1366ac;
    case 0x1366f0u: goto L_1366f0;
    case 0x136724u: goto L_136724;
    case 0x136748u: goto L_136748;
    case 0x136770u: goto L_136770;
    case 0x136778u: goto L_136778;
    case 0x13677cu: goto L_13677c;
    case 0x136798u: goto L_136798;
    case 0x136804u: goto L_136804;
    case 0x13680cu: goto L_13680c;
    case 0x136814u: goto L_136814;
    case 0x136818u: goto L_136818;
    case 0x13681cu: goto L_13681c;
    case 0x136834u: goto L_136834;
    case 0x136858u: goto L_136858;
    case 0x13685cu: goto L_13685c;
    case 0x136860u: goto L_136860;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2140u)));
    { const bool c = BZ_D(2) == BZ_D(3); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); if (c) { goto L_13685c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2200u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_136860; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20a4u)));
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_D(18) = 0x500000ull;
    BZ_D(5) = bozo::mult(ctx->hi, ctx->lo, BZ_W(6), BZ_W(16));
    BZ_D(2) = bozo::sx32(BZ_W(18) + 0xffffc440u); // grimHandlebar
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(19) = 0x500000ull; if (c) { goto L_136798; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1ef8u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = 0x500000ull; if (c) { goto L_13677c; } }
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffc530u);
    BZ_D(4) = bozo::sx32(BZ_W(5) + BZ_W(4)); if (call.callGuest(8, 0x1be660u, 0x13668cu)) return; // animationIsRunning__FR11_animHandle
L_13668c:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20a4u))); goto L_136778; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20a4u)));
    BZ_D(19) = 0x500000ull;
    BZ_D(2) = bozo::sx32(BZ_W(19) + 0xffffc4b8u); // grimAirborne
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(16));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2)); if (call.callGuest(8, 0x1be660u, 0x1366acu)) return; // animationIsRunning__FR11_animHandle
L_1366ac:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20a4u))); goto L_13677c; } }
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(17) + 0x2dcu));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(13)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(13) = BZ_F(0); goto L_1366f0; } }
    BZ_D(1) = 0xffffffffbf800000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(13), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(13) = BZ_F(0); goto L_1366f0; } }
L_1366f0:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(1) = 0x3f000000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(13) = bozo::fadd(ctx, BZ_F(13), BZ_F(1));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9120u));
    BZ_F(13) = bozo::fmul(ctx, BZ_F(13), BZ_F(0));
    BZ_F(13) = bozo::fsub(ctx, BZ_F(1), BZ_F(13));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(13)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(13) = BZ_F(2); goto L_136724; } }
L_136724:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20a4u)));
    BZ_D(16) = 0x500000ull;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0xffffc5a8u); // grimHeading
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9124u));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9128u));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(16));
    BZ_F(12) = ld<uint32_t>(call, BZ_W(2)); if (call.callGuest(8, 0x1ee1c8u, 0x136748u)) return; // smoothEasyIn__Fffff
L_136748:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20a4u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_D(3) = bozo::sx32(BZ_W(18) + 0xffffc440u);
    BZ_F(12) = BZ_F(0);
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(16));
    st<uint32_t>(call, BZ_W(2), BZ_F(0));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(3)); if (call.callGuest(8, 0x1be078u, 0x136770u)) return; // animationSetToPercent__FR11_animHandlef
L_136770:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20a4u))); goto L_136798;
L_136778:;
    BZ_D(19) = 0x500000ull;
L_13677c:;
    BZ_D(2) = 0x500000ull;
    BZ_D(3) = bozo::sx32(BZ_W(6) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffc5a8u); // grimHeading
    BZ_D(1) = 0x3f000000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, BZ_W(3), BZ_F(0));
L_136798:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_D(2) = bozo::sx32(BZ_W(19) + 0xffffc4b8u);
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(6), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = 0x500000ull; if (c) { goto L_136858; } }
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffc530u);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); if (c) { goto L_13685c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1ef8u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x500000ull; if (c) { goto L_136834; } }
    BZ_D(3) = bozo::sx32(BZ_W(6) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffc5f8u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_D(4) == BZ_D(5); BZ_D(2) = 0x500000ull; if (c) { goto L_13681c; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(17) + 0x47eu))));
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_13680c; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1368e8u, 0x136804u)) return; // grimForceAirborne__7Vehicle
L_136804:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20a4u))); goto L_136818;
L_13680c:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x136998u, 0x136814u)) return; // grimCheckAirborneStart__7Vehicle
L_136814:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20a4u)));
L_136818:;
    BZ_D(2) = 0x500000ull;
L_13681c:;
    BZ_D(3) = bozo::sx32(BZ_W(6) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffc5d0u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x1be0u));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, BZ_W(3), BZ_F(0)); goto L_136858;
L_136834:;
    BZ_D(3) = bozo::sx32(BZ_W(6) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffc5f8u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_D(4) != BZ_D(5); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); if (c) { goto L_13685c; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x136a90u, 0x136858u)) return; // grimForceLanding__7Vehicle
L_136858:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
L_13685c:;
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
L_136860:;
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x136618, 0x13668cu, 0x1366acu, 0x1366f0u, 0x136724u, 0x136748u, 0x136770u, 0x136778u, 0x13677cu, 0x136798u, 0x136804u, 0x13680cu, 0x136814u, 0x136818u, 0x13681cu, 0x136834u, 0x136858u, 0x13685cu, 0x136860u);

TMB_WAITS(0x136618);
// grimPauseAll__7Vehicle
TMB_ROUTINE(0x136878, "grimPauseAll__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1368a8u: goto L_1368a8;
    case 0x1368c0u: goto L_1368c0;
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
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffc440u); // grimHandlebar
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(17));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4)); if (call.callGuest(8, 0x1be190u, 0x1368a8u)) return; // animationPause__FR11_animHandle
L_1368a8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a4u)));
    BZ_D(4) = 0x500000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffc4b8u); // grimAirborne
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(17));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4)); if (call.callGuest(8, 0x1be190u, 0x1368c0u)) return; // animationPause__FR11_animHandle
L_1368c0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a4u)));
    BZ_D(4) = 0x500000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffc530u); // grimLanding
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(17));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); call.jumpGuest(0x1be190u); return; /* animationPause__FR11_animHandle */
    call.jumpGuest(0x1368e8u); return; // falls through
}
TMB_RESUMES(0x136878, 0x1368a8u, 0x1368c0u);

TMB_WAITS(0x136878);
// grimForceAirborne__7Vehicle
TMB_ROUTINE(0x1368e8, "grimForceAirborne__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x13691cu: goto L_13691c;
    case 0x13693cu: goto L_13693c;
    case 0x13694cu: goto L_13694c;
    case 0x136960u: goto L_136960;
    case 0x136964u: goto L_136964;
    case 0x136980u: goto L_136980;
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
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffc530u); // grimLanding
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a4u)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(17));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4)); if (call.callGuest(8, 0x1be660u, 0x13691cu)) return; // animationIsRunning__FR11_animHandle
L_13691c:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_136980; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a4u)));
    BZ_D(2) = 0x500000ull;
    BZ_D(18) = bozo::sx32(BZ_W(2) + 0xffffc4b8u); // grimAirborne
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(17));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(18)); if (call.callGuest(8, 0x1be660u, 0x13693cu)) return; // animationIsRunning__FR11_animHandle
L_13693c:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a4u))); goto L_136964; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x136878u, 0x13694cu)) return; // grimPauseAll__7Vehicle
L_13694c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a4u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(17));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(18)); if (call.callGuest(8, 0x1bde30u, 0x136960u)) return; // animationStart__FR11_animHandleb
L_136960:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a4u)));
L_136964:;
    BZ_D(3) = 0x500000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffc5f8u); // grimState
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint32_t>(call, BZ_W(2), BZ_W(4));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
L_136980:;
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x1368e8, 0x13691cu, 0x13693cu, 0x13694cu, 0x136960u, 0x136964u, 0x136980u);

TMB_WAITS(0x1368e8);
// grimCheckAirborneStart__7Vehicle
TMB_ROUTINE(0x136998, "grimCheckAirborneStart__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1369ccu: goto L_1369cc;
    case 0x1369ecu: goto L_1369ec;
    case 0x136a04u: goto L_136a04;
    case 0x136a40u: goto L_136a40;
    case 0x136a48u: goto L_136a48;
    case 0x136a5cu: goto L_136a5c;
    case 0x136a60u: goto L_136a60;
    case 0x136a7cu: goto L_136a7c;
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
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffc530u); // grimLanding
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a4u)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(17));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4)); if (call.callGuest(8, 0x1be660u, 0x1369ccu)) return; // animationIsRunning__FR11_animHandle
L_1369cc:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); if (c) { goto L_136a7c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a4u)));
    BZ_D(2) = 0x500000ull;
    BZ_D(18) = bozo::sx32(BZ_W(2) + 0xffffc4b8u); // grimAirborne
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(17));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(18)); if (call.callGuest(8, 0x1be660u, 0x1369ecu)) return; // animationIsRunning__FR11_animHandle
L_1369ec:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a4u))); goto L_136a60; } }
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x1d0u);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1cec90u, 0x136a04u)) return; // hdHatTest__FP8_fvectorT0P14ColorUnionType
L_136a04:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x1be0u));
    BZ_D(1) = 0x41a00000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(16) + 0x394u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); BZ_F(1) = bozo::fadd(ctx, BZ_F(0), BZ_F(3)); if (c) { goto L_136a40; } }
    BZ_D(1) = 0x40400000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); if (c) { goto L_136a7c; } }
L_136a40:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x136878u, 0x136a48u)) return; // grimPauseAll__7Vehicle
L_136a48:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a4u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(17));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(18)); if (call.callGuest(8, 0x1bde30u, 0x136a5cu)) return; // animationStart__FR11_animHandleb
L_136a5c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a4u)));
L_136a60:;
    BZ_D(3) = 0x500000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffc5f8u); // grimState
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint32_t>(call, BZ_W(2), BZ_W(4));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
L_136a7c:;
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x136998, 0x1369ccu, 0x1369ecu, 0x136a04u, 0x136a40u, 0x136a48u, 0x136a5cu, 0x136a60u, 0x136a7cu);

TMB_WAITS(0x136998);
// grimForceLanding__7Vehicle
TMB_ROUTINE(0x136a90, "grimForceLanding__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x136ac4u: goto L_136ac4;
    case 0x136ad8u: goto L_136ad8;
    case 0x136afcu: goto L_136afc;
    case 0x136b04u: goto L_136b04;
    case 0x136b20u: goto L_136b20;
    case 0x136b28u: goto L_136b28;
    case 0x136b34u: goto L_136b34;
    case 0x136b4cu: goto L_136b4c;
    case 0x136b54u: goto L_136b54;
    case 0x136b68u: goto L_136b68;
    case 0x136b78u: goto L_136b78;
    case 0x136b80u: goto L_136b80;
    case 0x136b94u: goto L_136b94;
    case 0x136b98u: goto L_136b98;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    BZ_D(2) = 0x500000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(18) = bozo::sx32(BZ_W(2) + 0xffffc4b8u); // grimAirborne
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0xcu);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a4u)));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(17));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(18)); if (call.callGuest(8, 0x1be660u, 0x136ac4u)) return; // animationIsRunning__FR11_animHandle
L_136ac4:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a4u))); if (c) { goto L_136b54; } }
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(17));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(18)); if (call.callGuest(8, 0x1be048u, 0x136ad8u)) return; // animationGetCurrentFrame__FR11_animHandle
L_136ad8:;
    BZ_D(1) = 0x41a00000ull;
    BZ_F(1) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a4u))); goto L_136b28; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x136878u, 0x136afcu)) return; // grimPauseAll__7Vehicle
L_136afc:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x136bc8u, 0x136b04u)) return; // grimSetLandingSpeed__7Vehicle
L_136b04:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a4u)));
    BZ_D(4) = 0x500000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffc530u); // grimLanding
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(17));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4)); if (call.callGuest(8, 0x1bde30u, 0x136b20u)) return; // animationStart__FR11_animHandleb
L_136b20:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a4u))); goto L_136b98;
L_136b28:;
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(17));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(18)); if (call.callGuest(8, 0x1be5f0u, 0x136b34u)) return; // animationGetDirection__FR11_animHandle
L_136b34:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = BZ_D(0) + BZ_D(0); if (c) { goto L_136b94; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a4u)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(17));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(18)); if (call.callGuest(8, 0x1bdee0u, 0x136b4cu)) return; // animationStartReverse__FR11_animHandleb
L_136b4c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a4u))); goto L_136b98;
L_136b54:;
    BZ_D(2) = 0x500000ull;
    BZ_D(18) = bozo::sx32(BZ_W(2) + 0xffffc530u); // grimLanding
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(17));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(18)); if (call.callGuest(8, 0x1be660u, 0x136b68u)) return; // animationIsRunning__FR11_animHandle
L_136b68:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a4u))); goto L_136b98; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x136878u, 0x136b78u)) return; // grimPauseAll__7Vehicle
L_136b78:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x136bc8u, 0x136b80u)) return; // grimSetLandingSpeed__7Vehicle
L_136b80:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a4u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(17));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(18)); if (call.callGuest(8, 0x1bde30u, 0x136b94u)) return; // animationStart__FR11_animHandleb
L_136b94:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a4u)));
L_136b98:;
    BZ_D(3) = 0x500000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffc5f8u); // grimState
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
TMB_RESUMES(0x136a90, 0x136ac4u, 0x136ad8u, 0x136afcu, 0x136b04u, 0x136b20u, 0x136b28u, 0x136b34u, 0x136b4cu, 0x136b54u, 0x136b68u, 0x136b78u, 0x136b80u, 0x136b94u, 0x136b98u);

TMB_WAITS(0x136a90);
// grimSetLandingSpeed__7Vehicle
TMB_ROUTINE(0x136bc8, "grimSetLandingSpeed__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x136bf0u: goto L_136bf0;
    case 0x136c00u: goto L_136c00;
    case 0x136c08u: goto L_136c08;
    case 0x136c44u: goto L_136c44;
    case 0x136c48u: goto L_136c48;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(3) = 0x500000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffc5d0u); // grimFallTime
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x20a4u)));
    BZ_D(2) = bozo::sx32(BZ_W(16) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_F(12) = ld<uint32_t>(call, BZ_W(2)); if (call.callGuest(8, 0x219b38u, 0x136bf0u)) return; // fptodp
L_136bf0:;
    BZ_D(1) = 0x4e0000ull;
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(1) + 0x5638u));
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x218018u, 0x136c00u)) return; // dpmul
L_136c00:;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x2187e8u, 0x136c08u)) return; // dptofp
L_136c08:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(1) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(0) = BZ_F(1); goto L_136c44; } }
    BZ_D(1) = 0x40400000ull;
    BZ_F(1) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xcu); if (c) { goto L_136c48; } }
    BZ_F(0) = BZ_F(1);
L_136c44:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xcu);
L_136c48:;
    BZ_D(4) = 0x500000ull;
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffc530u); // grimLanding
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(12) = BZ_F(0);
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x1be2e0u); return; /* animationSetSpeed__FR11_animHandlef */
    call.jumpGuest(0x136c6cu); return; // falls through
}
TMB_RESUMES(0x136bc8, 0x136bf0u, 0x136c00u, 0x136c08u, 0x136c44u, 0x136c48u);

}
