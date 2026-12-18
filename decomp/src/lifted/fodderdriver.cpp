// TMB decompilation: fodderdriver, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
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

}
