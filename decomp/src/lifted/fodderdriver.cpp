// TMB decompilation: fodderdriver, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// init__12FodderDriverP15AttractorPoints
TMB_ROUTINE(0x12bde0, "init__12FodderDriverP15AttractorPoints", leaf, none)
{
    TMB_LIFTED;
    { st<uint32_t>(call, BZ_GP(sym::FodderDriver_s_points), BZ_W(4)); return; }
}

TMB_WAITS(0x12bde0);
// initToPoint__12FodderDriverP7Vehiclei
TMB_ROUTINE(0x12bde8, "initToPoint__12FodderDriverP7Vehiclei", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x12be44u: goto L_12be44;
    case 0x12be6cu: goto L_12be6c;
    case 0x12bea0u: goto L_12bea0;
    case 0x12beb0u: goto L_12beb0;
    case 0x12bebcu: goto L_12bebc;
    case 0x12bec8u: goto L_12bec8;
    case 0x12bed8u: goto L_12bed8;
    case 0x12bee4u: goto L_12bee4;
    case 0x12bef4u: goto L_12bef4;
    case 0x12bf04u: goto L_12bf04;
    case 0x12bf0cu: goto L_12bf0c;
    case 0x12bf14u: goto L_12bf14;
    case 0x12bf24u: goto L_12bf24;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff70u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    BZ_D(18) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(31));
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(20) = bozo::sx32(BZ_W(17) + 0x50u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2018u)));
    BZ_D(21) = bozo::sx32(BZ_W(17) + 0x40u);
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(6));
    BZ_D(19) = bozo::sx32(BZ_W(17) + 0x20u);
    st<uint32_t>(call, BZ_W(17), BZ_W(18));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(3)); if (call.callGuest(8, 0x1342a0u, 0x12be44u)) return; // gameCheckStartPoint__7TheGamePib
L_12be44:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::FodderDriver_s_points)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u)));
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 5);
    BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x10u), BZ_W(16));
    BZ_D(5) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x1eu))));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffffffu); if (call.callGuest(8, 0x1dc248u, 0x12be6cu)) return; // mathfRand__Fii
L_12be6c:;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 1);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::FodderDriver_s_points)));
    BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(2));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10u)));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(16) + 0x10u))));
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 5);
    st<uint32_t>(call, (BZ_W(17) + 0xcu), BZ_W(6));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = BZ_D(6) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(17) + 0x14u), BZ_W(2)); if (call.callGuest(8, 0x108af8u, 0x12bea0u)) return; // addOccupant__12AttractPointP7Vehicle
L_12bea0:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x14u)));
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10u))); if (call.callGuest(8, 0x1daf28u, 0x12beb0u)) return; // mathfSubVector__FP8_fvectorT0T0
L_12beb0:;
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1da778u, 0x12bebcu)) return; // mathfNormalize__FP8_fvectorT0
L_12bebc:;
    st<uint32_t>(call, (BZ_W(17) + 0x5cu), BZ_F(0));
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x12c600u, 0x12bec8u)) return; // getRandomNextPoint__12FodderDriver
L_12bec8:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(21) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x12cd10u, 0x12bed8u)) return; // vectorCrossUp__12FodderDriverP8_fvectorT1
L_12bed8:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10u)));
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x12cd30u, 0x12bee4u)) return; // getHalfLaneWidth__12FodderDriverP12AttractPoint
L_12bee4:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_F(12) = BZ_F(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daf60u, 0x12bef4u)) return; // mathfScaleVector__FP8_fvectorT0f
L_12bef4:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10u)));
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x12bf04u)) return; // mathfAddVector__FP8_fvectorT0T0
L_12bf04:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x12cc08u, 0x12bf0cu)) return; // computeLane__12FodderDriver
L_12bf0c:;
    BZ_D(4) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x1dbe58u, 0x12bf14u)) return; // mathfHeadingFromVector__FP8_fvector
L_12bf14:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_F(12) = BZ_F(0); if (call.callGuest(8, 0x1a3c68u, 0x12bf24u)) return; // vehicleSetToPosition__7VehicleP8_fvectorf
L_12bf24:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x90u); return; }
}
TMB_RESUMES(0x12bde8, 0x12be44u, 0x12be6cu, 0x12bea0u, 0x12beb0u, 0x12bebcu, 0x12bec8u, 0x12bed8u, 0x12bee4u, 0x12bef4u, 0x12bf04u, 0x12bf0cu, 0x12bf14u, 0x12bf24u);

TMB_WAITS(0x12bde8);
// disable__12FodderDriver
TMB_ROUTINE(0x12bf48, "disable__12FodderDriver", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x12bf64u: goto L_12bf64;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xcu)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(16))); if (call.callGuest(8, 0x108b08u, 0x12bf64u)) return; // removeOccupant__12AttractPointP7Vehicle
L_12bf64:;
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(0));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x12bf48, 0x12bf64u);

TMB_WAITS(0x12bf48);
// setupCheapDriving__12FodderDriver
TMB_ROUTINE(0x12bf78, "setupCheapDriving__12FodderDriver", leaf, none)
{
    TMB_LIFTED;
    { return; }
}

TMB_WAITS(0x12bf78);
// updateCheapDriving__12FodderDriver
TMB_ROUTINE(0x12bf80, "updateCheapDriving__12FodderDriver", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x12bf94u: goto L_12bf94;
    case 0x12bfa0u: goto L_12bfa0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x12c180u, 0x12bf94u)) return; // updateSteering__12FodderDriver
L_12bf94:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x12bfc0u, 0x12bfa0u)) return; // updatePosition__12FodderDriverb
L_12bfa0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x17c8u)));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, (BZ_W(3) + 0x17c8u), BZ_W(2));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x12bf80, 0x12bf94u, 0x12bfa0u);

TMB_WAITS(0x12bf80);
// updatePosition__12FodderDriverb
TMB_ROUTINE(0x12bfc0, "updatePosition__12FodderDriverb", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x12bff4u: goto L_12bff4;
    case 0x12c000u: goto L_12c000;
    case 0x12c038u: goto L_12c038;
    case 0x12c03cu: goto L_12c03c;
    case 0x12c064u: goto L_12c064;
    case 0x12c074u: goto L_12c074;
    case 0x12c07cu: goto L_12c07c;
    case 0x12c080u: goto L_12c080;
    case 0x12c0a8u: goto L_12c0a8;
    case 0x12c0b0u: goto L_12c0b0;
    case 0x12c0bcu: goto L_12c0bc;
    case 0x12c0f0u: goto L_12c0f0;
    case 0x12c104u: goto L_12c104;
    case 0x12c114u: goto L_12c114;
    case 0x12c140u: goto L_12c140;
    case 0x12c148u: goto L_12c148;
    case 0x12c14cu: goto L_12c14c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff90u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x60u), BZ_F(20));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(19) = bozo::sx32(BZ_W(2) + 0x584u);
    BZ_D(16) = bozo::sx32(BZ_W(2) + 0x10u);
    BZ_D(18) = bozo::sx32(BZ_W(2) + 0x300u); if (call.callGuest(8, 0x1f6a40u, 0x12bff4u)) return; // timerGetUpdateRate__Fv
L_12bff4:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3cu);
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { ctx->pc = 0x12bffcu; bozo_break(rdram, ctx, rt, 0x7u); goto L_12c000; } }
L_12c000:;
    bozo::div(ctx->hi, ctx->lo, BZ_W(3), BZ_W(2));
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(19) + 0x9u));
    BZ_D(3) = ctx->lo;
    BZ_F(20) = BZ_W(3);
    BZ_F(20) = bozo::ps2f::fromInt(BZ_F(20));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(18) + 0x3cu)); goto L_12c038; } }
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(19) + 0xau));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(16) + 0x1e8u), BZ_W(0)); goto L_12c07c; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8ff0u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(18) + 0x3cu)); goto L_12c03c;
L_12c038:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8ff4u));
L_12c03c:;
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0x1e8u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x1e8u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(20));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0x68u);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(2) + 0x68u), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x12c064u)) return; // boundFAngle__FPf
L_12c064:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(4) + 0x68u));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1db120u, 0x12c074u)) return; // mathfRotMatrixH__FPA3_ff
L_12c074:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x2b4u)); goto L_12c080;
L_12c07c:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x2b4u));
L_12c080:;
    st<uint32_t>(call, (BZ_W(16) + 0x2b8u), BZ_F(12));
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(19) + 0x8u));
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_12c0a8; } }
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(19) + 0x4u));
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_12c0a8; } }
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(18) + 0x14u));
    BZ_F(14) = ld<uint32_t>(call, BZ_W(18)); goto L_12c0b0;
L_12c0a8:;
    BZ_F(13) = BZ_W(0);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(18) + 0x28u));
L_12c0b0:;
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8ff8u));
     if (call.callGuest(8, 0x1ee778u, 0x12c0bcu)) return; // smoothEasyInTC__Fffff
L_12c0bc:;
    st<uint32_t>(call, (BZ_W(16) + 0x2b4u), BZ_F(0));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x2b4u));
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(12), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u)); if (c) { goto L_12c14c; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(20));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x30u); if (call.callGuest(8, 0x1daf60u, 0x12c0f0u)) return; // mathfScaleVector__FP8_fvectorT0f
L_12c0f0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(5) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x12c104u)) return; // mathfAddVector__FP8_fvectorT0T0
L_12c104:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x12cd80u, 0x12c114u)) return; // getDistFromPrev__12FodderDriverP8_fvector
L_12c114:;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(17) + 0x48u));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x1c0u);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x28u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(18) + 0x94u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    BZ_D(5) = bozo::sx32(BZ_W(2) + 0x10u);
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(3));
    st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_F(1)); if (call.callGuest(8, 0x1daf88u, 0x12c140u)) return; // mathfCopyVector__FP8_fvectorT0
L_12c140:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u))); if (call.callGuest(8, 0x1c89e8u, 0x12c148u)) return; // hdReparentCsGrid__FP3_cs
L_12c148:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
L_12c14c:;
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x60u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); return; }
}
TMB_RESUMES(0x12bfc0, 0x12bff4u, 0x12c000u, 0x12c038u, 0x12c03cu, 0x12c064u, 0x12c074u, 0x12c07cu, 0x12c080u, 0x12c0a8u, 0x12c0b0u, 0x12c0bcu, 0x12c0f0u, 0x12c104u, 0x12c114u, 0x12c140u, 0x12c148u, 0x12c14cu);

TMB_WAITS(0x12bfc0);
// restoreNormalDriving__12FodderDriver
TMB_ROUTINE(0x12c168, "restoreNormalDriving__12FodderDriver", calls, none)
{
    TMB_LIFTED;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(5) + 0x68u));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); call.jumpGuest(0x1a3c68u); return; /* vehicleSetToPosition__7VehicleP8_fvectorf */
    call.jumpGuest(0x12c17cu); return; // falls through
}

TMB_WAITS(0x12c168);
// updateSteering__12FodderDriver
TMB_ROUTINE(0x12c180, "updateSteering__12FodderDriver", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x12c1b0u: goto L_12c1b0;
    case 0x12c1f4u: goto L_12c1f4;
    case 0x12c1fcu: goto L_12c1fc;
    case 0x12c208u: goto L_12c208;
    case 0x12c218u: goto L_12c218;
    case 0x12c22cu: goto L_12c22c;
    case 0x12c238u: goto L_12c238;
    case 0x12c25cu: goto L_12c25c;
    case 0x12c27cu: goto L_12c27c;
    case 0x12c294u: goto L_12c294;
    case 0x12c298u: goto L_12c298;
    case 0x12c2a0u: goto L_12c2a0;
    case 0x12c2ecu: goto L_12c2ec;
    case 0x12c340u: goto L_12c340;
    case 0x12c344u: goto L_12c344;
    case 0x12c378u: goto L_12c378;
    case 0x12c384u: goto L_12c384;
    case 0x12c394u: goto L_12c394;
    case 0x12c43cu: goto L_12c43c;
    case 0x12c444u: goto L_12c444;
    case 0x12c454u: goto L_12c454;
    case 0x12c45cu: goto L_12c45c;
    case 0x12c4acu: goto L_12c4ac;
    case 0x12c4bcu: goto L_12c4bc;
    case 0x12c4c4u: goto L_12c4c4;
    case 0x12c4c8u: goto L_12c4c8;
    case 0x12c508u: goto L_12c508;
    case 0x12c50cu: goto L_12c50c;
    case 0x12c514u: goto L_12c514;
    case 0x12c518u: goto L_12c518;
    case 0x12c51cu: goto L_12c51c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff70u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(17));
    st<uint32_t>(call, (BZ_W(29) + 0x78u), BZ_F(21));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x80u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0x70u), BZ_F(20));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x12cd80u, 0x12c1b0u)) return; // getDistFromPrev__12FodderDriverP8_fvector
L_12c1b0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(1) = 0x41200000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x2c4u));
    BZ_D(1) = 0x42280000ull;
    BZ_F(3) = BZ_W(1);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(17) + 0x4cu));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(3));
    BZ_F(21) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(4), BZ_F(21)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = BZ_D(29) + BZ_D(0); if (c) { goto L_12c1fc; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x12c5a0u, 0x12c1f4u)) return; // nextSegment__12FodderDriver
L_12c1f4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u)); goto L_12c51c;
L_12c1fc:;
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0x40u);
    BZ_F(12) = BZ_F(21); if (call.callGuest(8, 0x1daf60u, 0x12c208u)) return; // mathfScaleVector__FP8_fvectorT0f
L_12c208:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(17) + 0x20u); if (call.callGuest(8, 0x1daef0u, 0x12c218u)) return; // mathfAddVector__FP8_fvectorT0T0
L_12c218:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x10u); if (call.callGuest(8, 0x1daf28u, 0x12c22cu)) return; // mathfSubVector__FP8_fvectorT0T0
L_12c22c:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1da778u, 0x12c238u)) return; // mathfNormalize__FP8_fvectorT0
L_12c238:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x17c8u)));
    BZ_D(2) = BZ_SD(2) < 180ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(3) + 0x584u); if (c) { goto L_12c508; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x20u); if (call.callGuest(8, 0x1da710u, 0x12c25cu)) return; // mathfDotProduct__FP8_fvectorT0
L_12c25c:;
    BZ_F(22) = BZ_F(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8ffcu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(22)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_12c27c; } }
    st<uint8_t>(call, (BZ_W(18) + 0xau), static_cast<uint8_t>(BZ_W(2))); goto L_12c294;
L_12c27c:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9000u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(22), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = BZ_D(17) + BZ_D(0); if (c) { goto L_12c298; } }
    st<uint8_t>(call, (BZ_W(18) + 0x9u), static_cast<uint8_t>(BZ_W(2)));
L_12c294:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
L_12c298:;
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x20u); if (call.callGuest(8, 0x12c790u, 0x12c2a0u)) return; // getClosestCarInPath__12FodderDriverPf
L_12c2a0:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_D(16) == BZ_D(0); BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x20u)); if (c) { goto L_12c340; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9004u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x2c4u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9008u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(0));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(3));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xcu))); goto L_12c344; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x30u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x30u); if (call.callGuest(8, 0x1da710u, 0x12c2ecu)) return; // mathfDotProduct__FP8_fvectorT0
L_12c2ec:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_F(2) = BZ_F(0);
    BZ_F(1) = BZ_W(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x2c4u));
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_12c50c; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x2c4u));
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { st<uint8_t>(call, (BZ_W(18) + 0x8u), static_cast<uint8_t>(BZ_W(2))); goto L_12c518; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff900cu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { st<uint8_t>(call, (BZ_W(18) + 0x8u), static_cast<uint8_t>(BZ_W(2))); goto L_12c518; } }
    st<uint8_t>(call, (BZ_W(18) + 0xau), static_cast<uint8_t>(BZ_W(2)));
    st<uint8_t>(call, (BZ_W(18) + 0x6u), static_cast<uint8_t>(BZ_W(2))); goto L_12c518;
L_12c340:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xcu)));
L_12c344:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10u)));
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(17))); goto L_12c4c4; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x14u)));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(3) + 0x1eu))));
    BZ_D(2) = BZ_SD(2) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(17))); goto L_12c4c4; } }
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(17) + 0x60u); if (call.callGuest(8, 0x12cd10u, 0x12c378u)) return; // vectorCrossUp__12FodderDriverP8_fvectorT1
L_12c378:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0x50u); if (call.callGuest(8, 0x1da710u, 0x12c384u)) return; // mathfDotProduct__FP8_fvectorT0
L_12c384:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x14u)));
    BZ_F(20) = BZ_F(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x12cd30u, 0x12c394u)) return; // getHalfLaneWidth__12FodderDriverP12AttractPoint
L_12c394:;
    BZ_D(1) = 0x40400000ull;
    BZ_F(2) = BZ_W(1);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(20), BZ_F(2));
    BZ_D(1) = 0x41a00000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(4) + 0x2c4u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x14u)));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(3), BZ_F(1));
    BZ_D(5) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(2) + 0x1eu))));
    { const bool c = BZ_D(5) != BZ_D(3); BZ_F(12) = bozo::fadd(ctx, BZ_F(0), BZ_F(1)); if (c) { goto L_12c45c; } }
    BZ_F(1) = BZ_F(20) & 0x7FFFFFFFu;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9010u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(3) = BZ_F(22) & 0x7FFFFFFFu; goto L_12c4c8; } }
    BZ_F(1) = bozo::fadd(ctx, BZ_F(21), BZ_F(12));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x4cu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(3) = BZ_F(22) & 0x7FFFFFFFu; goto L_12c4c8; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x314u));
    BZ_D(1) = 0x3f000000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(3), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_12c50c; } }
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(20)));
    { const bool c = bozo::fcond(ctx); BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_12c43c; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0);
L_12c43c:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x12c958u, 0x12c444u)) return; // isThreeWayIntersectionClear__12FodderDriverb
L_12c444:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(17) + BZ_D(0); if (c) { goto L_12c508; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x14u))); if (call.callGuest(8, 0x12c540u, 0x12c454u)) return; // reattach__12FodderDriverP12AttractPoint
L_12c454:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_12c50c;
L_12c45c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    { const bool c = BZ_D(5) != BZ_D(2); if (c) { BZ_F(3) = BZ_F(22) & 0x7FFFFFFFu; goto L_12c4c8; } }
    BZ_F(1) = bozo::fadd(ctx, BZ_F(21), BZ_F(12));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x4cu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(3) = BZ_F(22) & 0x7FFFFFFFu; goto L_12c4c8; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x314u));
    BZ_D(1) = 0x3e800000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(3), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_12c50c; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x12cb50u, 0x12c4acu)) return; // isFourWayIntersectionClear__12FodderDriver
L_12c4ac:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(17) + BZ_D(0); if (c) { goto L_12c508; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x14u))); if (call.callGuest(8, 0x12c540u, 0x12c4bcu)) return; // reattach__12FodderDriverP12AttractPoint
L_12c4bc:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_12c50c;
L_12c4c4:;
    BZ_F(3) = BZ_F(22) & 0x7FFFFFFFu;
L_12c4c8:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(17) + 0x48u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x314u));
    BZ_F(4) = ld<uint32_t>(call, BZ_GP(sym::FodderDriver_s_speedFactor));
    BZ_F(3) = bozo::fsub(ctx, BZ_F(1), BZ_F(3));
    BZ_F(2) = BZ_F(2) & 0x7FFFFFFFu;
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(4) + 0x2c4u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(4));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(2));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(3));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(5)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_12c514; } }
L_12c508:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_12c50c:;
    st<uint8_t>(call, (BZ_W(18) + 0x8u), static_cast<uint8_t>(BZ_W(2))); goto L_12c518;
L_12c514:;
    st<uint8_t>(call, (BZ_W(18) + 0x4u), static_cast<uint8_t>(BZ_W(2)));
L_12c518:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
L_12c51c:;
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x80u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x78u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x70u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x90u); return; }
}
TMB_RESUMES(0x12c180, 0x12c1b0u, 0x12c1f4u, 0x12c1fcu, 0x12c208u, 0x12c218u, 0x12c22cu, 0x12c238u, 0x12c25cu, 0x12c27cu, 0x12c294u, 0x12c298u, 0x12c2a0u, 0x12c2ecu, 0x12c340u, 0x12c344u, 0x12c378u, 0x12c384u, 0x12c394u, 0x12c43cu, 0x12c444u, 0x12c454u, 0x12c45cu, 0x12c4acu, 0x12c4bcu, 0x12c4c4u, 0x12c4c8u, 0x12c508u, 0x12c50cu, 0x12c514u, 0x12c518u, 0x12c51cu);

// reattach__12FodderDriverP12AttractPoint
TMB_ROUTINE(0x12c540, "reattach__12FodderDriverP12AttractPoint", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x12c56cu: goto L_12c56c;
    case 0x12c58cu: goto L_12c58c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xcu)));
    { const bool c = BZ_D(4) == BZ_D(17); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); if (c) { goto L_12c58c; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(16))); if (call.callGuest(8, 0x108b08u, 0x12c56cu)) return; // removeOccupant__12AttractPointP7Vehicle
L_12c56c:;
    st<uint32_t>(call, (BZ_W(16) + 0xcu), BZ_W(17));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); call.jumpGuest(0x108af8u); return; /* addOccupant__12AttractPointP7Vehicle */
L_12c58c:;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x12c540, 0x12c56cu, 0x12c58cu);

// nextSegment__12FodderDriver
TMB_ROUTINE(0x12c5a0, "nextSegment__12FodderDriver", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x12c5ccu: goto L_12c5cc;
    case 0x12c5d8u: goto L_12c5d8;
    case 0x12c5e0u: goto L_12c5e0;
    case 0x12c5e8u: goto L_12c5e8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x50u);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x60u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x18u)));
    st<uint32_t>(call, (BZ_W(16) + 0x10u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(16) + 0x14u), BZ_W(2)); if (call.callGuest(8, 0x1daf88u, 0x12c5ccu)) return; // mathfCopyVector__FP8_fvectorT0
L_12c5cc:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x20u);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x30u); if (call.callGuest(8, 0x1daf88u, 0x12c5d8u)) return; // mathfCopyVector__FP8_fvectorT0
L_12c5d8:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x12c600u, 0x12c5e0u)) return; // getRandomNextPoint__12FodderDriver
L_12c5e0:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x12cc08u, 0x12c5e8u)) return; // computeLane__12FodderDriver
L_12c5e8:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x10u)));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x12c540u); return; /* reattach__12FodderDriverP12AttractPoint */
    call.jumpGuest(0x12c600u); return; // falls through
}
TMB_RESUMES(0x12c5a0, 0x12c5ccu, 0x12c5d8u, 0x12c5e0u, 0x12c5e8u);

// getRandomNextPoint__12FodderDriver
TMB_ROUTINE(0x12c600, "getRandomNextPoint__12FodderDriver", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x12c664u: goto L_12c664;
    case 0x12c670u: goto L_12c670;
    case 0x12c67cu: goto L_12c67c;
    case 0x12c680u: goto L_12c680;
    case 0x12c694u: goto L_12c694;
    case 0x12c6b0u: goto L_12c6b0;
    case 0x12c6b4u: goto L_12c6b4;
    case 0x12c6f8u: goto L_12c6f8;
    case 0x12c704u: goto L_12c704;
    case 0x12c714u: goto L_12c714;
    case 0x12c724u: goto L_12c724;
    case 0x12c738u: goto L_12c738;
    case 0x12c744u: goto L_12c744;
    case 0x12c758u: goto L_12c758;
    case 0x12c764u: goto L_12c764;
    case 0x12c768u: goto L_12c768;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff80u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint32_t>(call, (BZ_W(29) + 0x70u), BZ_F(20));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u)));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(7) + 0x1eu))));
    BZ_D(2) = BZ_SD(2) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::FodderDriver_s_points))); if (c) { goto L_12c67c; } }
    BZ_D(20) = bozo::sx32(BZ_W(16) + 0x60u);
    BZ_D(3) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(7) + 0x10u))));
    BZ_D(6) = BZ_D(7) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 5);
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(16) + 0x18u), BZ_W(2)); if (call.callGuest(8, 0x1daf28u, 0x12c664u)) return; // mathfSubVector__FP8_fvectorT0T0
L_12c664:;
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1da778u, 0x12c670u)) return; // mathfNormalize__FP8_fvectorT0
L_12c670:;
    st<uint32_t>(call, (BZ_W(16) + 0x6cu), BZ_F(0));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u))); goto L_12c680;
L_12c67c:;
    BZ_D(20) = bozo::sx32(BZ_W(16) + 0x60u);
L_12c680:;
    BZ_D(5) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(7) + 0x1eu))));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(21) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffffffu); if (call.callGuest(8, 0x1dc248u, 0x12c694u)) return; // mathfRand__Fii
L_12c694:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u)));
    BZ_D(19) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(7) + 0x1eu))));
    { const bool c = BZ_D(19) == BZ_D(0); BZ_D(17) = BZ_D(2) + BZ_D(0); if (c) { goto L_12c744; } }
    BZ_F(20) = BZ_W(0);
    BZ_D(18) = BZ_D(20) + BZ_D(0); goto L_12c6b4;
L_12c6b0:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u)));
L_12c6b4:;
    BZ_D(3) = bozo::sx32(BZ_W(17) << 1);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::FodderDriver_s_points)));
    BZ_D(3) = bozo::sx32(BZ_W(7) + BZ_W(3));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10u)));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(3) + 0x10u))));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 5);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    { const bool c = BZ_D(4) == BZ_D(6);  if (c) { goto L_12c724; } }
    BZ_D(21) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xcu)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(6) = BZ_D(7) + BZ_D(0); if (c) { goto L_12c724; } }
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x12c6f8u)) return; // mathfSubVector__FP8_fvectorT0T0
L_12c6f8:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1da778u, 0x12c704u)) return; // mathfNormalize__FP8_fvectorT0
L_12c704:;
    st<uint32_t>(call, (BZ_W(16) + 0x6cu), BZ_F(0));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x50u); if (call.callGuest(8, 0x1da710u, 0x12c714u)) return; // mathfDotProduct__FP8_fvectorT0
L_12c714:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(16) + 0x18u), BZ_W(21)); goto L_12c768; } }
L_12c724:;
    { const bool c = BZ_SD(17) > 0; BZ_D(2) = bozo::sx32(BZ_W(17) + 0xffffffffu); if (c) { goto L_12c738; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u)));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(2) + 0x1eu))));
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0xffffffffu);
L_12c738:;
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0xffffffffu);
    { const bool c = BZ_D(19) != BZ_D(0); BZ_D(17) = BZ_D(2) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x12c6b0u)) return; goto L_12c6b0; } }
L_12c744:;
    st<uint32_t>(call, (BZ_W(16) + 0x18u), BZ_W(21));
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u)));
    BZ_D(4) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x12c758u)) return; // mathfSubVector__FP8_fvectorT0T0
L_12c758:;
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1da778u, 0x12c764u)) return; // mathfNormalize__FP8_fvectorT0
L_12c764:;
    st<uint32_t>(call, (BZ_W(16) + 0x6cu), BZ_F(0));
L_12c768:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x70u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x80u); return; }
}
TMB_RESUMES(0x12c600, 0x12c664u, 0x12c670u, 0x12c67cu, 0x12c680u, 0x12c694u, 0x12c6b0u, 0x12c6b4u, 0x12c6f8u, 0x12c704u, 0x12c714u, 0x12c724u, 0x12c738u, 0x12c744u, 0x12c758u, 0x12c764u, 0x12c768u);

// getClosestCarInPath__12FodderDriverPf
TMB_ROUTINE(0x12c790, "getClosestCarInPath__12FodderDriverPf", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x12c7b0u: goto L_12c7b0;
    case 0x12c7c8u: goto L_12c7c8;
    case 0x12c7e0u: goto L_12c7e0;
    case 0x12c7e4u: goto L_12c7e4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10u))); if (call.callGuest(8, 0x12c7f8u, 0x12c7b0u)) return; // getClosestCarInPath__12FodderDriverPfP12AttractPoint
L_12c7b0:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); if (c) { goto L_12c7e4; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x12c7f8u, 0x12c7c8u)) return; // getClosestCarInPath__12FodderDriverPfP12AttractPoint
L_12c7c8:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); if (c) { goto L_12c7e4; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x18u))); if (call.callGuest(8, 0x12c7f8u, 0x12c7e0u)) return; // getClosestCarInPath__12FodderDriverPfP12AttractPoint
L_12c7e0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
L_12c7e4:;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x12c790, 0x12c7b0u, 0x12c7c8u, 0x12c7e0u, 0x12c7e4u);

// getClosestCarInPath__12FodderDriverPfP12AttractPoint
TMB_ROUTINE(0x12c7f8, "getClosestCarInPath__12FodderDriverPfP12AttractPoint", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x12c858u: goto L_12c858;
    case 0x12c874u: goto L_12c874;
    case 0x12c8acu: goto L_12c8ac;
    case 0x12c8b0u: goto L_12c8b0;
    case 0x12c8bcu: goto L_12c8bc;
    case 0x12c8d0u: goto L_12c8d0;
    case 0x12c90cu: goto L_12c90c;
    case 0x12c910u: goto L_12c910;
    case 0x12c918u: goto L_12c918;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff70u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    BZ_D(19) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x70u), BZ_F(22));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    st<uint32_t>(call, (BZ_W(29) + 0x88u), BZ_F(25));
    st<uint32_t>(call, (BZ_W(29) + 0x80u), BZ_F(24));
    st<uint32_t>(call, (BZ_W(29) + 0x78u), BZ_F(23));
    st<uint32_t>(call, (BZ_W(29) + 0x68u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x60u), BZ_F(20));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0xcu)));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9014u));
    { const bool c = BZ_D(16) == BZ_D(0); BZ_D(17) = BZ_D(4) + BZ_D(0); if (c) { goto L_12c918; } }
    BZ_D(1) = 0x43c80000ull;
    BZ_F(25) = BZ_W(1);
    BZ_F(24) = BZ_W(0);
    BZ_D(1) = 0x41700000ull;
    BZ_F(23) = BZ_W(1);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
L_12c858:;
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(4) = BZ_D(29) + BZ_D(0); if (c) { goto L_12c90c; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x10u); if (call.callGuest(8, 0x1daf28u, 0x12c874u)) return; // mathfSubVector__FP8_fvectorT0T0
L_12c874:;
    BZ_F(1) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(2));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(0));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(2));
    BZ_F(21) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(21), BZ_F(25)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u))); goto L_12c8b0; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x12ccf8u, 0x12c8acu)) return; // forceFullCollis__12FodderDriver
L_12c8ac:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
L_12c8b0:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x30u); if (call.callGuest(8, 0x1da710u, 0x12c8bcu)) return; // mathfDotProduct__FP8_fvectorT0
L_12c8bc:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_F(20) = BZ_F(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x20u); if (call.callGuest(8, 0x1da710u, 0x12c8d0u)) return; // mathfDotProduct__FP8_fvectorT0
L_12c8d0:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(24), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2014u))); goto L_12c910; } }
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(23)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2014u))); goto L_12c910; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(21), BZ_F(22)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2014u))); goto L_12c910; } }
    BZ_F(22) = BZ_F(21);
    BZ_D(18) = BZ_D(16) + BZ_D(0);
L_12c90c:;
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2014u)));
L_12c910:;
    { const bool c = BZ_D(16) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(17))); if (call.checkpoint(32, 0x12c858u)) return; goto L_12c858; } }
L_12c918:;
    st<uint32_t>(call, BZ_W(19), BZ_F(22));
    BZ_D(2) = BZ_D(18) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(25) = ld<uint32_t>(call, (BZ_W(29) + 0x88u));
    BZ_F(24) = ld<uint32_t>(call, (BZ_W(29) + 0x80u));
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(29) + 0x78u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x70u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x68u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x60u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x90u); return; }
}
TMB_RESUMES(0x12c7f8, 0x12c858u, 0x12c874u, 0x12c8acu, 0x12c8b0u, 0x12c8bcu, 0x12c8d0u, 0x12c90cu, 0x12c910u, 0x12c918u);

// isThreeWayIntersectionClear__12FodderDriverb
TMB_ROUTINE(0x12c958, "isThreeWayIntersectionClear__12FodderDriverb", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x12c998u: goto L_12c998;
    case 0x12c9a8u: goto L_12c9a8;
    case 0x12c9d0u: goto L_12c9d0;
    case 0x12ca18u: goto L_12ca18;
    case 0x12ca54u: goto L_12ca54;
    case 0x12ca68u: goto L_12ca68;
    case 0x12ca8cu: goto L_12ca8c;
    case 0x12caa0u: goto L_12caa0;
    case 0x12cae0u: goto L_12cae0;
    case 0x12caecu: goto L_12caec;
    case 0x12caf0u: goto L_12caf0;
    case 0x12cafcu: goto L_12cafc;
    case 0x12cb00u: goto L_12cb00;
    case 0x12cb10u: goto L_12cb10;
    case 0x12cb1cu: goto L_12cb1c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff70u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    BZ_D(19) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x70u), BZ_F(22));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x60u), BZ_F(20));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x80u), BZ_F(24));
    st<uint32_t>(call, (BZ_W(29) + 0x78u), BZ_F(23));
    st<uint32_t>(call, (BZ_W(29) + 0x68u), BZ_F(21));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x14u))); if (call.callGuest(8, 0x12cd30u, 0x12c998u)) return; // getHalfLaneWidth__12FodderDriverP12AttractPoint
L_12c998:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x14u)));
    BZ_F(20) = BZ_F(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x12cd30u, 0x12c9a8u)) return; // getHalfLaneWidth__12FodderDriverP12AttractPoint
L_12c9a8:;
    BZ_D(1) = 0x40a00000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x14u)));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_F(20) = bozo::fmul(ctx, BZ_F(20), BZ_F(1));
    BZ_D(8) = BZ_D(7) + BZ_D(0);
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(8) + 0x1eu))));
    { const bool c = BZ_SD(2) <= 0; BZ_F(22) = bozo::fmul(ctx, BZ_F(20), BZ_F(0)); if (c) { goto L_12cb10; } }
    BZ_D(3) = bozo::sx32(BZ_W(18) << 1);
L_12c9d0:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::FodderDriver_s_points)));
    BZ_D(3) = bozo::sx32(BZ_W(8) + BZ_W(3));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10u)));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(3) + 0x10u))));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 5);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    { const bool c = BZ_D(4) == BZ_D(6); if (c) { BZ_D(8) = BZ_D(7) + BZ_D(0); goto L_12cafc; } }
    { const bool c = BZ_D(4) == BZ_D(8); BZ_D(8) = BZ_D(7) + BZ_D(0); if (c) { goto L_12cafc; } }
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xcu)));
    { const bool c = BZ_D(16) == BZ_D(0); if (c) { BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u); goto L_12cb00; } }
    BZ_F(24) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9018u));
    BZ_D(1) = 0x42a00000ull;
    BZ_F(23) = BZ_W(1);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2010u)));
L_12ca18:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x14u)));
    { const bool c = BZ_D(3) != BZ_D(7); if (c) { BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2014u))); goto L_12caf0; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x2c4u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(24)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2014u))); goto L_12caf0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2018u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x10u); if (call.callGuest(8, 0x1daf28u, 0x12ca54u)) return; // mathfSubVector__FP8_fvectorT0T0
L_12ca54:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2018u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da710u, 0x12ca68u)) return; // mathfDotProduct__FP8_fvectorT0
L_12ca68:;
    BZ_F(21) = BZ_F(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x2c4u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(23));
    { const bool c = BZ_D(19) == BZ_D(0); BZ_F(20) = bozo::fadd(ctx, BZ_F(22), BZ_F(0)); if (c) { goto L_12ca8c; } }
    BZ_F(0) = BZ_F(21) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(20)));
     goto L_12cae0;
L_12ca8c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x30u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x30u); if (call.callGuest(8, 0x1da710u, 0x12caa0u)) return; // mathfDotProduct__FP8_fvectorT0
L_12caa0:;
    BZ_F(1) = BZ_F(0);
    BZ_F(0) = BZ_F(20) ^ 0x80000000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(21)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x14u))); goto L_12caec; } }
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(21), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x14u))); goto L_12caec; } }
    BZ_F(1) = BZ_F(1) & 0x7FFFFFFFu;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff901cu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
L_12cae0:;
    { const bool c = bozo::fcond(ctx); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_12cb1c; } }
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x14u)));
L_12caec:;
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2014u)));
L_12caf0:;
    { const bool c = BZ_D(16) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2010u))); if (call.checkpoint(32, 0x12ca18u)) return; goto L_12ca18; } }
    BZ_D(8) = BZ_D(7) + BZ_D(0);
L_12cafc:;
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u);
L_12cb00:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(8) + 0x1eu))));
    BZ_D(2) = BZ_SD(18) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(18) << 1); if (c) { if (call.checkpoint(32, 0x12c9d0u)) return; goto L_12c9d0; } }
L_12cb10:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x14u))); if (call.callGuest(8, 0x12cb70u, 0x12cb1cu)) return; // isIntersectionClear__12FodderDriverP12AttractPoint
L_12cb1c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(24) = ld<uint32_t>(call, (BZ_W(29) + 0x80u));
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(29) + 0x78u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x70u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x68u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x60u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x90u); return; }
}
TMB_RESUMES(0x12c958, 0x12c998u, 0x12c9a8u, 0x12c9d0u, 0x12ca18u, 0x12ca54u, 0x12ca68u, 0x12ca8cu, 0x12caa0u, 0x12cae0u, 0x12caecu, 0x12caf0u, 0x12cafcu, 0x12cb00u, 0x12cb10u, 0x12cb1cu);

// isFourWayIntersectionClear__12FodderDriver
TMB_ROUTINE(0x12cb50, "isFourWayIntersectionClear__12FodderDriver", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x12cb60u: goto L_12cb60;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x14u))); if (call.callGuest(8, 0x12cb70u, 0x12cb60u)) return; // isIntersectionClear__12FodderDriverP12AttractPoint
L_12cb60:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x12cb50, 0x12cb60u);

// isIntersectionClear__12FodderDriverP12AttractPoint
TMB_ROUTINE(0x12cb70, "isIntersectionClear__12FodderDriverP12AttractPoint", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x12cb90u: goto L_12cb90;
    case 0x12cba0u: goto L_12cba0;
    case 0x12cbc0u: goto L_12cbc0;
    case 0x12cbccu: goto L_12cbcc;
    case 0x12cbe8u: goto L_12cbe8;
    case 0x12cbecu: goto L_12cbec;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(20));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x12cd30u, 0x12cb90u)) return; // getHalfLaneWidth__12FodderDriverP12AttractPoint
L_12cb90:;
    BZ_F(20) = BZ_F(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x12cd30u, 0x12cba0u)) return; // getHalfLaneWidth__12FodderDriverP12AttractPoint
L_12cba0:;
    BZ_D(1) = 0x40a00000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xcu)));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_F(20) = bozo::fmul(ctx, BZ_F(20), BZ_F(1));
    { const bool c = BZ_D(16) == BZ_D(0); BZ_F(20) = bozo::fmul(ctx, BZ_F(20), BZ_F(0)); if (c) { goto L_12cbe8; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
L_12cbc0:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1dbae8u, 0x12cbccu)) return; // mathfDist3Squared__FP8_fvectorT0
L_12cbcc:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(20)));
    { const bool c = bozo::fcond(ctx); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_12cbec; } }
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2014u)));
    { const bool c = BZ_D(16) != BZ_D(0); if (c) { BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u))); if (call.checkpoint(32, 0x12cbc0u)) return; goto L_12cbc0; } }
L_12cbe8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_12cbec:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x12cb70, 0x12cb90u, 0x12cba0u, 0x12cbc0u, 0x12cbccu, 0x12cbe8u, 0x12cbecu);

// computeLane__12FodderDriver
TMB_ROUTINE(0x12cc08, "computeLane__12FodderDriver", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x12cc44u: goto L_12cc44;
    case 0x12cc58u: goto L_12cc58;
    case 0x12cc64u: goto L_12cc64;
    case 0x12cc78u: goto L_12cc78;
    case 0x12cc84u: goto L_12cc84;
    case 0x12cc94u: goto L_12cc94;
    case 0x12cca4u: goto L_12cca4;
    case 0x12ccb4u: goto L_12ccb4;
    case 0x12ccc4u: goto L_12ccc4;
    case 0x12ccd0u: goto L_12ccd0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff70u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    BZ_D(18) = bozo::sx32(BZ_W(16) + 0x50u);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x80u), BZ_F(20));
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0x30u);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(31));
    BZ_D(20) = bozo::sx32(BZ_W(16) + 0x40u); if (call.callGuest(8, 0x12cd10u, 0x12cc44u)) return; // vectorCrossUp__12FodderDriverP8_fvectorT1
L_12cc44:;
    BZ_D(19) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(16) + 0x60u); if (call.callGuest(8, 0x12cd10u, 0x12cc58u)) return; // vectorCrossUp__12FodderDriverP8_fvectorT1
L_12cc58:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x12cd30u, 0x12cc64u)) return; // getHalfLaneWidth__12FodderDriverP12AttractPoint
L_12cc64:;
    BZ_F(20) = BZ_F(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_F(12) = BZ_F(20);
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daf60u, 0x12cc78u)) return; // mathfScaleVector__FP8_fvectorT0f
L_12cc78:;
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1da710u, 0x12cc84u)) return; // mathfDotProduct__FP8_fvectorT0
L_12cc84:;
    BZ_F(12) = bozo::fmul(ctx, BZ_F(0), BZ_F(20));
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1daf60u, 0x12cc94u)) return; // mathfScaleVector__FP8_fvectorT0f
L_12cc94:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x12cca4u)) return; // mathfAddVector__FP8_fvectorT0T0
L_12cca4:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u)));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x12ccb4u)) return; // mathfAddVector__FP8_fvectorT0T0
L_12ccb4:;
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(16) + 0x20u); if (call.callGuest(8, 0x1daf28u, 0x12ccc4u)) return; // mathfSubVector__FP8_fvectorT0T0
L_12ccc4:;
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1da778u, 0x12ccd0u)) return; // mathfNormalize__FP8_fvectorT0
L_12ccd0:;
    st<uint32_t>(call, (BZ_W(16) + 0x4cu), BZ_F(0));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x80u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x90u); return; }
}
TMB_RESUMES(0x12cc08, 0x12cc44u, 0x12cc58u, 0x12cc64u, 0x12cc78u, 0x12cc84u, 0x12cc94u, 0x12cca4u, 0x12ccb4u, 0x12ccc4u, 0x12ccd0u);

// forceFullCollis__12FodderDriver
TMB_ROUTINE(0x12ccf8, "forceFullCollis__12FodderDriver", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(3) + 0x1a54u), BZ_W(2));
    { st<uint32_t>(call, (BZ_W(3) + 0x17c0u), BZ_W(0)); return; }
}

// vectorCrossUp__12FodderDriverP8_fvectorT1
TMB_ROUTINE(0x12cd10, "vectorCrossUp__12FodderDriverP8_fvectorT1", leaf, none)
{
    TMB_LIFTED;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(6) + 0x4u));
    st<uint32_t>(call, BZ_W(5), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(6));
    st<uint32_t>(call, (BZ_W(5) + 0x8u), BZ_W(0));
    BZ_F(0) = BZ_F(0) ^ 0x80000000u;
    { st<uint32_t>(call, (BZ_W(5) + 0x4u), BZ_F(0)); return; }
}

// getHalfLaneWidth__12FodderDriverP12AttractPoint
TMB_ROUTINE(0x12cd30, "getHalfLaneWidth__12FodderDriverP12AttractPoint", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x12cd68u: goto L_12cd68;
    default: break;
    }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(4) = 0x1b0000ull;
    BZ_D(6) = BZ_D(5) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x6u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x3db0u)));
    { const bool c = BZ_D(2) != BZ_D(5); BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(6) + 0x1cu)))); if (c) { goto L_12cd68; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9020u));
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    { BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1)); return; }
L_12cd68:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9024u));
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    { BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1)); return; }
}
TMB_RESUMES(0x12cd30, 0x12cd68u);

// getDistFromPrev__12FodderDriverP8_fvector
TMB_ROUTINE(0x12cd80, "getDistFromPrev__12FodderDriverP8_fvector", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x12cd9cu: goto L_12cd9c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(6) = bozo::sx32(BZ_W(16) + 0x20u);
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x12cd9cu)) return; // mathfSubVector__FP8_fvectorT0T0
L_12cd9c:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x44u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x40u));
    BZ_F(2) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(3));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x12cd80, 0x12cd9cu);

// getDistFromLane__12FodderDriverP8_fvector
TMB_ROUTINE(0x12cdc8, "getDistFromLane__12FodderDriverP8_fvector", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x12cdf8u: goto L_12cdf8;
    case 0x12ce0cu: goto L_12ce0c;
    case 0x12ce18u: goto L_12ce18;
    case 0x12ce28u: goto L_12ce28;
    case 0x12ce38u: goto L_12ce38;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff90u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    BZ_D(19) = BZ_D(5) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(16) + 0x40u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(31));
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x12cd10u, 0x12cdf8u)) return; // vectorCrossUp__12FodderDriverP8_fvectorT1
L_12cdf8:;
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(6) = bozo::sx32(BZ_W(16) + 0x20u);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x12ce0cu)) return; // mathfSubVector__FP8_fvectorT0T0
L_12ce0c:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1da710u, 0x12ce18u)) return; // mathfDotProduct__FP8_fvectorT0
L_12ce18:;
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_F(12) = BZ_F(0); if (call.callGuest(8, 0x1daf60u, 0x12ce28u)) return; // mathfScaleVector__FP8_fvectorT0f
L_12ce28:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x12ce38u)) return; // mathfSubVector__FP8_fvectorT0T0
L_12ce38:;
    BZ_F(1) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x14u));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(3));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); return; }
}
TMB_RESUMES(0x12cdc8, 0x12cdf8u, 0x12ce0cu, 0x12ce18u, 0x12ce28u, 0x12ce38u);

}
