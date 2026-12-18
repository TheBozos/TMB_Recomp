// TMB decompilation: helicop, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// Update__10Helicopter
TMB_ROUTINE(0x1382a0, "Update__10Helicopter", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1382c0u: goto L_1382c0;
    case 0x1382ccu: goto L_1382cc;
    case 0x1382f4u: goto L_1382f4;
    case 0x1382fcu: goto L_1382fc;
    case 0x138338u: goto L_138338;
    case 0x138348u: goto L_138348;
    case 0x13835cu: goto L_13835c;
    case 0x138378u: goto L_138378;
    case 0x138398u: goto L_138398;
    case 0x1383b4u: goto L_1383b4;
    case 0x1383c8u: goto L_1383c8;
    case 0x1383d0u: goto L_1383d0;
    case 0x1383e0u: goto L_1383e0;
    case 0x138408u: goto L_138408;
    case 0x138410u: goto L_138410;
    case 0x138460u: goto L_138460;
    case 0x138470u: goto L_138470;
    case 0x138478u: goto L_138478;
    case 0x1384a0u: goto L_1384a0;
    case 0x1384d0u: goto L_1384d0;
    case 0x1384ecu: goto L_1384ec;
    case 0x1384f4u: goto L_1384f4;
    case 0x138508u: goto L_138508;
    case 0x138514u: goto L_138514;
    case 0x138528u: goto L_138528;
    case 0x138548u: goto L_138548;
    case 0x138550u: goto L_138550;
    case 0x138554u: goto L_138554;
    case 0x138558u: goto L_138558;
    case 0x13858cu: goto L_13858c;
    case 0x1385a8u: goto L_1385a8;
    case 0x1385b4u: goto L_1385b4;
    case 0x1385d8u: goto L_1385d8;
    case 0x1385f0u: goto L_1385f0;
    case 0x138608u: goto L_138608;
    case 0x138624u: goto L_138624;
    case 0x138658u: goto L_138658;
    case 0x138670u: goto L_138670;
    case 0x13868cu: goto L_13868c;
    case 0x1386a8u: goto L_1386a8;
    case 0x1386bcu: goto L_1386bc;
    case 0x1386c4u: goto L_1386c4;
    case 0x1386dcu: goto L_1386dc;
    case 0x1386f0u: goto L_1386f0;
    case 0x138718u: goto L_138718;
    case 0x138720u: goto L_138720;
    case 0x138728u: goto L_138728;
    case 0x138730u: goto L_138730;
    case 0x138758u: goto L_138758;
    case 0x13875cu: goto L_13875c;
    case 0x138760u: goto L_138760;
    case 0x138774u: goto L_138774;
    case 0x138778u: goto L_138778;
    case 0x13878cu: goto L_13878c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x58u), BZ_F(21));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_F(20)); if (call.callGuest(8, 0x1f6a40u, 0x1382c0u)) return; // timerGetUpdateRate__Fv
L_1382c0:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3cu);
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { ctx->pc = 0x1382c8u; bozo_break(rdram, ctx, rt, 0x7u); goto L_1382cc; } }
L_1382cc:;
    bozo::div(ctx->hi, ctx->lo, BZ_W(3), BZ_W(2));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x5u))));
    BZ_D(3) = ctx->lo;
    BZ_F(21) = BZ_W(3);
    BZ_F(21) = bozo::ps2f::fromInt(BZ_F(21));
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_1382f4; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x138eb8u, 0x1382f4u)) return; // GetClosestPlayer__10Helicopter
L_1382f4:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1387a8u, 0x1382fcu)) return; // FigureOutState__10Helicopter
L_1382fc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xacu)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x30u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xb4u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(4));
    BZ_D(7) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x6u))));
    { const bool c = BZ_D(7) == BZ_D(5); BZ_D(17) = bozo::sx32(BZ_W(3) + BZ_W(2)); if (c) { goto L_1385b4; } }
    BZ_D(2) = BZ_SD(7) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_138338; } }
    { const bool c = BZ_D(7) == BZ_D(0); if (c) { BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xa8u))); goto L_138348; } }
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x5u)))); goto L_138760;
L_138338:;
    { const bool c = BZ_D(7) == BZ_D(2);  if (c) { goto L_138728; } }
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x5u)))); goto L_138760;
L_138348:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9140u));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1394f8u, 0x13835cu)) return; // GetHeading__10HelicopterP8_fvectorT1
L_13835c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xa8u)));
    BZ_F(20) = BZ_F(0);
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(20));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x138378u)) return; // boundFAngle__FPf
L_138378:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(15) = BZ_F(21);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x94u));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9144u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9148u));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(0)); if (call.callGuest(8, 0x1ee778u, 0x138398u)) return; // smoothEasyInTC__Fffff
L_138398:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xa8u)));
    BZ_F(14) = BZ_F(0);
    st<uint32_t>(call, (BZ_W(16) + 0x94u), BZ_F(0));
    BZ_F(13) = BZ_F(20);
    BZ_F(15) = BZ_F(21);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x68u)); if (call.callGuest(8, 0x1ee828u, 0x1383b4u)) return; // smoothEasyInAngleTC__Fffff
L_1383b4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xa8u)));
    BZ_F(12) = BZ_F(20);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(2) + 0x68u), BZ_F(0)); if (call.callGuest(8, 0x138828u, 0x1383c8u)) return; // UpdateRot__10Helicopterf
L_1383c8:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x138980u, 0x1383d0u)) return; // UpdateTrans__10Helicopter
L_1383d0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xa8u)));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1dbbf0u, 0x1383e0u)) return; // mathfManhatDist2D__FP8_fvectorT0
L_1383e0:;
    BZ_F(1) = BZ_F(0);
    BZ_D(1) = 0x42480000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_138410; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x138fa0u, 0x138408u)) return; // GetNextAttractPt__10Helicopter
L_138408:;
    st<uint32_t>(call, (BZ_W(16) + 0x94u), BZ_F(21)); goto L_138554;
L_138410:;
    BZ_D(1) = 0x437a0000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_1384a0; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff914cu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xa8u))); goto L_138460; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x18u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xa8u))); if (c) { goto L_138460; } }
    BZ_F(15) = BZ_F(21);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9150u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9154u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x60u)); goto L_138470;
L_138460:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9158u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x60u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff915cu));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9160u));
L_138470:;
     if (call.callGuest(8, 0x1ee778u, 0x138478u)) return; // smoothEasyInTC__Fffff
L_138478:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xa8u)));
    st<uint32_t>(call, (BZ_W(2) + 0x60u), BZ_F(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x18u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_138558; } }
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9164u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9168u));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff916cu));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x34u)); goto L_138548;
L_1384a0:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9170u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x18u))); if (c) { goto L_1384ec; } }
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xa8u))); if (c) { goto L_1384f4; } }
    BZ_F(15) = BZ_F(21);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9174u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9178u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x60u)); if (call.callGuest(8, 0x1ee778u, 0x1384d0u)) return; // smoothEasyInTC__Fffff
L_1384d0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xa8u)));
    BZ_F(15) = BZ_F(21);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff917cu));
    st<uint32_t>(call, (BZ_W(2) + 0x60u), BZ_F(0));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9180u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x34u)); goto L_138548;
L_1384ec:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xa8u))); if (c) { goto L_138514; } }
L_1384f4:;
    BZ_F(15) = BZ_F(21);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9184u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9188u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x60u)); if (call.callGuest(8, 0x1ee778u, 0x138508u)) return; // smoothEasyInTC__Fffff
L_138508:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xa8u)));
    st<uint32_t>(call, (BZ_W(2) + 0x60u), BZ_F(0)); goto L_138554;
L_138514:;
    BZ_F(15) = BZ_F(21);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff918cu));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9190u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x60u)); if (call.callGuest(8, 0x1ee778u, 0x138528u)) return; // smoothEasyInTC__Fffff
L_138528:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xa8u)));
    BZ_F(15) = BZ_F(21);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9194u));
    st<uint32_t>(call, (BZ_W(2) + 0x60u), BZ_F(0));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9198u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x98u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x34u));
    BZ_F(13) = bozo::fmul(ctx, BZ_F(13), BZ_F(1));
L_138548:;
     if (call.callGuest(8, 0x1ee778u, 0x138550u)) return; // smoothEasyInTC__Fffff
L_138550:;
    st<uint32_t>(call, (BZ_W(16) + 0x34u), BZ_F(0));
L_138554:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
L_138558:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff919cu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x5u)))); goto L_13875c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xa8u)));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffff91a0u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffff91a4u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x10u));
    BZ_F(14) = BZ_F(20);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0xc0u));
    BZ_F(15) = BZ_F(21); if (call.callGuest(8, 0x1ee778u, 0x13858cu)) return; // smoothEasyInTC__Fffff
L_13858c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xa8u)));
    BZ_F(14) = BZ_F(20);
    BZ_F(15) = BZ_F(21);
    st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_F(0));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x14u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0xc4u)); if (call.callGuest(8, 0x1ee778u, 0x1385a8u)) return; // smoothEasyInTC__Fffff
L_1385a8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xa8u)));
    st<uint32_t>(call, (BZ_W(2) + 0x14u), BZ_F(0)); goto L_138758;
L_1385b4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    BZ_D(3) = BZ_SD(2) < 301ll ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x14u), BZ_W(2)); if (c) { goto L_1385d8; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff91a8u));
    st<uint32_t>(call, (BZ_W(16) + 0x10u), BZ_W(7));
    st<uint32_t>(call, (BZ_W(16) + 0x94u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x14u), BZ_W(0));
L_1385d8:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xa8u)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xdcu)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1d0u); if (call.callGuest(8, 0x1dbd58u, 0x1385f0u)) return; // mathfRotationFromPointToPoint__FP8_fvectorT0T0
L_1385f0:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff91acu));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(29));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, BZ_W(29), BZ_F(1)); goto L_138608; } }
L_138608:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xa8u)));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x138624u)) return; // boundFAngle__FPf
L_138624:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff91b0u));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(0)); if (c) { goto L_138658; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x34u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff91b4u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xa8u))); goto L_1386c4; } }
L_138658:;
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffff91b8u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x94u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff91bcu));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff91c0u));
    BZ_F(15) = BZ_F(20); if (call.callGuest(8, 0x1ee778u, 0x138670u)) return; // smoothEasyInTC__Fffff
L_138670:;
    st<uint32_t>(call, (BZ_W(16) + 0x94u), BZ_F(0));
    BZ_F(14) = BZ_F(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xa8u)));
    BZ_F(15) = BZ_F(20);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x68u)); if (call.callGuest(8, 0x1ee828u, 0x13868cu)) return; // smoothEasyInAngleTC__Fffff
L_13868c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xa8u)));
    BZ_F(15) = BZ_F(20);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff91c4u));
    st<uint32_t>(call, (BZ_W(2) + 0x68u), BZ_F(0));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x60u));
    BZ_F(13) = ld<uint32_t>(call, BZ_W(29)); if (call.callGuest(8, 0x1ee828u, 0x1386a8u)) return; // smoothEasyInAngleTC__Fffff
L_1386a8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xa8u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(2) + 0x60u), BZ_F(0));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(29) + 0x8u)); if (call.callGuest(8, 0x138828u, 0x1386bcu)) return; // UpdateRot__10Helicopterf
L_1386bc:;
     goto L_1386f0;
L_1386c4:;
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff91c8u));
    st<uint32_t>(call, (BZ_W(16) + 0x94u), BZ_F(15));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff91ccu));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff91d0u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x60u)); if (call.callGuest(8, 0x1ee828u, 0x1386dcu)) return; // smoothEasyInAngleTC__Fffff
L_1386dc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xa8u)));
    st<uint32_t>(call, (BZ_W(4) + 0x60u), BZ_F(0));
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x60u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1db230u, 0x1386f0u)) return; // mathfRotMatrixRPH__FPA3_fP8_fvector
L_1386f0:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff91d4u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x34u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(21), BZ_F(0));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff91d8u));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(16) + 0x34u), BZ_F(1)); if (c) { goto L_138718; } }
    st<uint32_t>(call, (BZ_W(16) + 0x34u), BZ_F(2));
L_138718:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x138980u, 0x138720u)) return; // UpdateTrans__10Helicopter
L_138720:;
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x5u)))); goto L_13875c;
L_138728:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x138980u, 0x138730u)) return; // UpdateTrans__10Helicopter
L_138730:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xa8u)));
    BZ_D(1) = 0x44960000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x18u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x5u)))); goto L_13875c; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x139390u, 0x138758u)) return; // Regen__10Helicopter
L_138758:;
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x5u))));
L_13875c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
L_138760:;
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xa8u))); goto L_138778; } }
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0xe8u);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x137c58u, 0x138774u)) return; // Update__5CableP10Helicopter
L_138774:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xa8u)));
L_138778:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0xf4u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x178848u, 0x13878cu)) return; // updateHelicopterSound__15HelicopterSoundP8_fvectorii
L_13878c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x58u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x50u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x1382a0, 0x1382c0u, 0x1382ccu, 0x1382f4u, 0x1382fcu, 0x138338u, 0x138348u, 0x13835cu, 0x138378u, 0x138398u, 0x1383b4u, 0x1383c8u, 0x1383d0u, 0x1383e0u, 0x138408u, 0x138410u, 0x138460u, 0x138470u, 0x138478u, 0x1384a0u, 0x1384d0u, 0x1384ecu, 0x1384f4u, 0x138508u, 0x138514u, 0x138528u, 0x138548u, 0x138550u, 0x138554u, 0x138558u, 0x13858cu, 0x1385a8u, 0x1385b4u, 0x1385d8u, 0x1385f0u, 0x138608u, 0x138624u, 0x138658u, 0x138670u, 0x13868cu, 0x1386a8u, 0x1386bcu, 0x1386c4u, 0x1386dcu, 0x1386f0u, 0x138718u, 0x138720u, 0x138728u, 0x138730u, 0x138758u, 0x13875cu, 0x138760u, 0x138774u, 0x138778u, 0x13878cu);

TMB_WAITS(0x1382a0);
// UpdateTrans__10Helicopter
TMB_ROUTINE(0x138980, "UpdateTrans__10Helicopter", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1389c0u: goto L_1389c0;
    case 0x1389ccu: goto L_1389cc;
    case 0x138a04u: goto L_138a04;
    case 0x138a10u: goto L_138a10;
    case 0x138a98u: goto L_138a98;
    case 0x138ab0u: goto L_138ab0;
    case 0x138ac0u: goto L_138ac0;
    case 0x138b00u: goto L_138b00;
    case 0x138b0cu: goto L_138b0c;
    case 0x138b34u: goto L_138b34;
    case 0x138b64u: goto L_138b64;
    case 0x138b68u: goto L_138b68;
    case 0x138ba4u: goto L_138ba4;
    case 0x138bb4u: goto L_138bb4;
    case 0x138bc4u: goto L_138bc4;
    case 0x138bf8u: goto L_138bf8;
    case 0x138c14u: goto L_138c14;
    case 0x138c24u: goto L_138c24;
    case 0x138c54u: goto L_138c54;
    case 0x138c60u: goto L_138c60;
    case 0x138c90u: goto L_138c90;
    case 0x138c9cu: goto L_138c9c;
    case 0x138cb0u: goto L_138cb0;
    case 0x138cc8u: goto L_138cc8;
    case 0x138cd0u: goto L_138cd0;
    case 0x138cdcu: goto L_138cdc;
    case 0x138ce8u: goto L_138ce8;
    case 0x138d10u: goto L_138d10;
    case 0x138d30u: goto L_138d30;
    case 0x138d40u: goto L_138d40;
    case 0x138d54u: goto L_138d54;
    case 0x138d5cu: goto L_138d5c;
    case 0x138d7cu: goto L_138d7c;
    case 0x138d88u: goto L_138d88;
    case 0x138de8u: goto L_138de8;
    case 0x138e18u: goto L_138e18;
    case 0x138e28u: goto L_138e28;
    case 0x138e44u: goto L_138e44;
    case 0x138e5cu: goto L_138e5c;
    case 0x138e78u: goto L_138e78;
    case 0x138e80u: goto L_138e80;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff10u);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(17));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(18));
    BZ_D(19) = bozo::sx32(BZ_W(17) + 0x40u);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0xe0u), BZ_F(22));
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x30u);
    st<uint32_t>(call, (BZ_W(29) + 0xd8u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0xd0u), BZ_F(20));
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(20)); if (call.callGuest(8, 0x1f6a40u, 0x1389c0u)) return; // timerGetUpdateRate__Fv
L_1389c0:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3cu);
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { ctx->pc = 0x1389c8u; bozo_break(rdram, ctx, rt, 0x7u); goto L_1389cc; } }
L_1389cc:;
    bozo::div(ctx->hi, ctx->lo, BZ_W(3), BZ_W(2));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xb0u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xa8u)));
    BZ_D(18) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xb4u)));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u);
    BZ_D(3) = ctx->lo;
    BZ_D(6) = bozo::mult(ctx->hi, ctx->lo, BZ_W(6), BZ_W(16));
    BZ_F(22) = BZ_W(3);
    BZ_F(22) = bozo::ps2f::fromInt(BZ_F(22));
    BZ_D(6) = bozo::sx32(BZ_W(2) + BZ_W(6)); if (call.callGuest(8, 0x1daf28u, 0x138a04u)) return; // mathfSubVector__FP8_fvectorT0T0
L_138a04:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1da710u, 0x138a10u)) return; // mathfDotProduct__FP8_fvectorT0
L_138a10:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x4cu));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xb0u)));
    BZ_F(6) = bozo::fdiv(ctx, BZ_F(0), BZ_F(1));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xacu)));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x34u));
    BZ_D(6) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(16));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(16));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xb4u)));
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(22));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(2) = BZ_W(1);
    BZ_D(1) = 0x420c0000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(3) = bozo::sx32(BZ_W(6) + BZ_W(5));
    BZ_D(1) = 0x40a00000ull;
    BZ_F(5) = BZ_W(1);
    BZ_F(2) = bozo::fsub(ctx, BZ_F(2), BZ_F(6));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0xcu));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(2) + 0xcu));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x8u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(2), BZ_F(0));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(3) + 0x8u));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(6), BZ_F(3));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(6), BZ_F(1));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xa8u)));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(4));
    BZ_F(12) = bozo::fadd(ctx, BZ_F(12), BZ_F(5));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x30u);
    BZ_F(21) = bozo::fadd(ctx, BZ_F(3), BZ_F(0));
    BZ_F(20) = bozo::fadd(ctx, BZ_F(1), BZ_F(2)); if (call.callGuest(8, 0x1daf60u, 0x138a98u)) return; // mathfScaleVector__FP8_fvectorT0f
L_138a98:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xa8u)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(0));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x10u); if (call.callGuest(8, 0x1daef0u, 0x138ab0u)) return; // mathfAddVector__FP8_fvectorT0T0
L_138ab0:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1cec90u, 0x138ac0u)) return; // hdHatTest__FP8_fvectorT0P14ColorUnionType
L_138ac0:;
    BZ_F(4) = BZ_F(0);
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(17) + 0x5u))));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(3) != BZ_D(2); st<uint32_t>(call, (BZ_W(17) + 0x90u), BZ_F(4)); if (c) { goto L_138b0c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xa8u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x9cu));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0x18u));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(21), BZ_F(0));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(4));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_F(13) = BZ_F(2); if (c) { goto L_138b00; } }
    BZ_F(13) = BZ_F(0);
L_138b00:;
    BZ_F(21) = BZ_F(13);
    BZ_D(4) = ld<uint8_t>(call, (BZ_W(17) + 0x6u)); goto L_138b68;
L_138b0c:;
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(17) + 0x6u))));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(4) = ld<uint8_t>(call, (BZ_W(17) + 0x6u)); if (c) { goto L_138b34; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xa8u)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0xa4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x18u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(4));
    BZ_F(21) = bozo::fadd(ctx, BZ_F(0), BZ_F(1)); goto L_138b68;
L_138b34:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xa8u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x9cu));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0x18u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(17) + 0xa0u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(21), BZ_F(0));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(4));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(2));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_F(13) = BZ_F(0); if (c) { goto L_138b64; } }
    BZ_F(13) = BZ_F(1);
L_138b64:;
    BZ_F(21) = BZ_F(13);
L_138b68:;
    BZ_D(2) = bozo::sx32(BZ_W(4) << 24);
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 24));
    { const bool c = BZ_D(2) != BZ_D(16);  if (c) { goto L_138bc4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xdcu)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0xa4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x1d8u));
    BZ_F(13) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(13)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_138ba4; } }
    BZ_F(13) = BZ_F(20); goto L_138bb4;
L_138ba4:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(13), BZ_F(21)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(13) = BZ_F(21); goto L_138bb4; } }
L_138bb4:;
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9218u));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff921cu));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(3) + 0x18u)); goto L_138cc8;
L_138bc4:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x38u)); goto L_138cdc; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x18u));
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(21), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(1) = bozo::fsub(ctx, BZ_F(21), BZ_F(0)); goto L_138c24; } }
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9220u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x38u));
    BZ_F(13) = BZ_W(0);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9224u));
    BZ_F(15) = BZ_F(20); if (call.callGuest(8, 0x1ee778u, 0x138bf8u)) return; // smoothEasyInTC__Fffff
L_138bf8:;
    st<uint32_t>(call, (BZ_W(17) + 0x38u), BZ_F(0));
    BZ_F(13) = BZ_F(21);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xa8u)));
    BZ_F(15) = BZ_F(20);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9228u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x18u)); if (call.callGuest(8, 0x1ee778u, 0x138c14u)) return; // smoothEasyInTC__Fffff
L_138c14:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xa8u)));
    st<uint32_t>(call, (BZ_W(17) + 0x18u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(3) + 0x18u), BZ_F(0)); goto L_138ce8;
L_138c24:;
    BZ_D(1) = 0x40800000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(17) + 0x18u), BZ_W(0)); goto L_138c60; } }
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff922cu));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9230u));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9234u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x34u)); if (call.callGuest(8, 0x1ee778u, 0x138c54u)) return; // smoothEasyInTC__Fffff
L_138c54:;
    st<uint32_t>(call, (BZ_W(17) + 0x34u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x18u), BZ_W(16));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xa8u)));
L_138c60:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x18u));
    BZ_D(1) = 0x3f400000ull;
    BZ_F(13) = BZ_W(1);
    BZ_F(0) = bozo::fsub(ctx, BZ_F(21), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(13), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x38u)); goto L_138c9c; } }
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9238u));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff923cu));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x38u)); if (call.callGuest(8, 0x1ee778u, 0x138c90u)) return; // smoothEasyInTC__Fffff
L_138c90:;
    st<uint32_t>(call, (BZ_W(17) + 0x38u), BZ_F(0));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xa8u))); goto L_138ce8;
L_138c9c:;
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9240u));
    BZ_F(13) = BZ_W(0);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9244u));
    BZ_F(15) = BZ_F(20); if (call.callGuest(8, 0x1ee778u, 0x138cb0u)) return; // smoothEasyInTC__Fffff
L_138cb0:;
    st<uint32_t>(call, (BZ_W(17) + 0x38u), BZ_F(0));
    BZ_F(13) = BZ_F(21);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xa8u)));
    BZ_F(15) = BZ_F(20);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9248u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x18u));
L_138cc8:;
     if (call.callGuest(8, 0x1ee778u, 0x138cd0u)) return; // smoothEasyInTC__Fffff
L_138cd0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xa8u)));
    st<uint32_t>(call, (BZ_W(3) + 0x18u), BZ_F(0)); goto L_138ce8;
L_138cdc:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff924cu));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x38u), BZ_F(0));
L_138ce8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::o__tmp_0_817)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x18u)); goto L_138d10; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x98u));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9250u));
    st<uint32_t>(call, BZ_GP(sym::o__tmp_0_817), BZ_W(2));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, BZ_GP(sym::MAX_V_816), BZ_F(0));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x18u));
L_138d10:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x38u));
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0x60u);
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x30u);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(3) + 0x18u), BZ_F(0));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x34u)); if (call.callGuest(8, 0x1daf60u, 0x138d30u)) return; // mathfScaleVector__FP8_fvectorT0f
L_138d30:;
    BZ_F(12) = BZ_F(22);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daf60u, 0x138d40u)) return; // mathfScaleVector__FP8_fvectorT0f
L_138d40:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xa8u)));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(5) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x138d54u)) return; // mathfAddVector__FP8_fvectorT0T0
L_138d54:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xa8u))); if (call.callGuest(8, 0x1c89e8u, 0x138d5cu)) return; // hdReparentCsGrid__FP3_cs
L_138d5c:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xb0u)));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xa8u)));
    BZ_D(6) = bozo::mult(ctx->hi, ctx->lo, BZ_W(6), BZ_W(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xb4u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u);
    BZ_D(6) = bozo::sx32(BZ_W(2) + BZ_W(6)); if (call.callGuest(8, 0x1daf28u, 0x138d7cu)) return; // mathfSubVector__FP8_fvectorT0T0
L_138d7c:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1da710u, 0x138d88u)) return; // mathfDotProduct__FP8_fvectorT0
L_138d88:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xb0u)));
    BZ_F(6) = BZ_F(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xb4u)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(16));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x40u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(17) + 0x44u));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(6), BZ_F(1));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(17) + 0x48u));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(6), BZ_F(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::locatorEnable)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(6), BZ_F(3));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(2));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0xc0u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x4u));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0xc4u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x8u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(3));
    { const bool c = BZ_D(4) == BZ_D(0); st<uint32_t>(call, (BZ_W(17) + 0xc8u), BZ_F(0)); if (c) { goto L_138e80; } }
    BZ_D(18) = bozo::sx32(BZ_W(17) + 0xc0u); if (call.callGuest(8, 0x1c1b20u, 0x138de8u)) return; // drawInit__Fv
L_138de8:;
    BZ_D(1) = 0xffffffffc0e00000ull;
    BZ_F(21) = BZ_W(1);
    BZ_D(2) = 0x4e0000ull;
    BZ_D(1) = 0x40e00000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(2) + 0x56d0u));
    BZ_D(22) = bozo::sx32(BZ_W(29) + 0x30u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x56d0u);
    BZ_D(21) = bozo::sx32(BZ_W(29) + 0x40u);
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(2) + 0x8u));
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x4u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
L_138e18:;
    BZ_F(12) = BZ_F(21);
    st<uint64_t>(call, (BZ_W(29) + 0x48u), BZ_D(19));
    BZ_F(13) = BZ_F(20); if (call.callGuest(8, 0x1dc1d0u, 0x138e28u)) return; // mathfRandf__Fff
L_138e28:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0xffffffffu);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0xc0u));
    BZ_F(12) = BZ_F(21);
    BZ_F(13) = BZ_F(20);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(1)); if (call.callGuest(8, 0x1dc1d0u, 0x138e44u)) return; // mathfRandf__Fff
L_138e44:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0xc4u));
    BZ_F(12) = BZ_F(21);
    BZ_F(13) = BZ_F(20);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x34u), BZ_F(1)); if (call.callGuest(8, 0x1dc1d0u, 0x138e5cu)) return; // mathfRandf__Fff
L_138e5c:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0xc8u));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(22) + BZ_D(0);
    BZ_D(6) = BZ_D(21) + BZ_D(0);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x38u), BZ_F(1)); if (call.callGuest(8, 0x1f4d60u, 0x138e78u)) return; // terrainDrawLine__FP8_fvectorT0T0
L_138e78:;
    { const bool c = BZ_SD(16) >= 0; if (c) { st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20)); if (call.checkpoint(32, 0x138e18u)) return; goto L_138e18; } }
L_138e80:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0xe0u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0xd8u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xd0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xf0u); return; }
}
TMB_RESUMES(0x138980, 0x1389c0u, 0x1389ccu, 0x138a04u, 0x138a10u, 0x138a98u, 0x138ab0u, 0x138ac0u, 0x138b00u, 0x138b0cu, 0x138b34u, 0x138b64u, 0x138b68u, 0x138ba4u, 0x138bb4u, 0x138bc4u, 0x138bf8u, 0x138c14u, 0x138c24u, 0x138c54u, 0x138c60u, 0x138c90u, 0x138c9cu, 0x138cb0u, 0x138cc8u, 0x138cd0u, 0x138cdcu, 0x138ce8u, 0x138d10u, 0x138d30u, 0x138d40u, 0x138d54u, 0x138d5cu, 0x138d7cu, 0x138d88u, 0x138de8u, 0x138e18u, 0x138e28u, 0x138e44u, 0x138e5cu, 0x138e78u, 0x138e80u);

TMB_WAITS(0x138980);
}
