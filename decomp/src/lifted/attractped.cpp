// TMB decompilation: attractped, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "tmb/decomp/lifted.h"

namespace
{
// isIn__15PedAttractGroupP8_fvector
TMB_ROUTINE(0x10b120, "isIn__15PedAttractGroupP8_fvector", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x10b1a4u: goto L_10b1a4;
    default: break;
    }
    BZ_F(1) = ld<uint32_t>(call, BZ_W(5));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x10u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_10b1a4; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x20u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_10b1a4; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x14u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_10b1a4; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x24u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_10b1a4; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x8u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x18u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_10b1a4; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x28u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_10b1a4; } }
L_10b1a4:;
    { return; }
}
TMB_RESUMES(0x10b120, 0x10b1a4u);

// init__10AttractPedP10PedestrianP15PedAttractGroupiQ210AttractPed8Behavior
TMB_ROUTINE(0x10b1b0, "init__10AttractPedP10PedestrianP15PedAttractGroupiQ210AttractPed8Behavior", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x10b1e0u: goto L_10b1e0;
    case 0x10b200u: goto L_10b200;
    case 0x10b218u: goto L_10b218;
    case 0x10b21cu: goto L_10b21c;
    case 0x10b268u: goto L_10b268;
    case 0x10b270u: goto L_10b270;
    case 0x10b290u: goto L_10b290;
    case 0x10b294u: goto L_10b294;
    case 0x10b29cu: goto L_10b29c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(19) = BZ_D(8) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(18) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    BZ_D(17) = BZ_D(7) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20)); if (call.callGuest(8, 0x152ec8u, 0x10b1e0u)) return; // init__14CorpseStrategyP10Pedestrian
L_10b1e0:;
    BZ_F(12) = BZ_W(0);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(16) + 0x24u), BZ_W(0));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x40u);
    st<uint32_t>(call, (BZ_W(16) + 0x20u), BZ_W(2));
    BZ_F(13) = BZ_F(12);
    BZ_F(14) = BZ_F(12); if (call.callGuest(8, 0x1dc008u, 0x10b200u)) return; // mathfSetFVector__FP8_fvectorfff
L_10b200:;
    { const bool c = BZ_SD(17) < 0; st<uint32_t>(call, (BZ_W(16) + 0x6cu), BZ_W(18)); if (c) { goto L_10b218; } }
    BZ_D(2) = bozo::sx32(BZ_W(17) << 5);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x30u);
    BZ_D(2) = bozo::sx32(BZ_W(18) + BZ_W(2)); goto L_10b21c;
L_10b218:;
    BZ_D(2) = BZ_D(0) + BZ_D(0);
L_10b21c:;
    st<uint32_t>(call, (BZ_W(16) + 0x70u), BZ_W(2));
    BZ_D(6) = 0x230000ull;
    BZ_D(2) = bozo::sx32(BZ_W(6) + 0x5048u);
    BZ_D(8) = bozo::sx32(BZ_W(19) << 3);
    st<uint32_t>(call, (BZ_W(16) + 0x74u), BZ_W(0));
    BZ_D(3) = bozo::sx32(BZ_W(8) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x78u), BZ_W(0));
    BZ_D(5) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(3) + 0x2u))));
    { const bool c = BZ_SD(5) <= 0; BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(8)); if (c) { goto L_10b268; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(3) + 0x4u))));
    BZ_D(3) = bozo::sx32(BZ_W(5) << 3);
    BZ_D(2) = bozo::sx32(BZ_W(16) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(3) + 0xfffffff8u));
    BZ_D(3) = static_cast<uint64_t>(BZ_SD(20) >> 32);
    BZ_D(2) = bozo::sx32(BZ_W(6) + 0x5048u); goto L_10b270;
L_10b268:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(6) + 0x5048u);
L_10b270:;
    BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(2));
    { const bool c = BZ_SD(5) <= 0; BZ_D(8) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, BZ_W(2)))); if (c) { goto L_10b290; } }
    BZ_D(2) = BZ_D(20) & 0xffffull;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 16);
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 16));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(8)); goto L_10b294;
L_10b290:;
    BZ_D(2) = BZ_D(8) + BZ_D(0);
L_10b294:;
    { const uint32_t target = BZ_W(3); BZ_D(4) = bozo::sx32(BZ_W(16) + BZ_W(2)); if (call.callGuest(8, target, 0x10b29cu)) return; }
L_10b29c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); call.jumpGuest(0x10d2a0u); return; /* regenPed__10AttractPedb */
    call.jumpGuest(0x10b2c4u); return; // falls through
}
TMB_RESUMES(0x10b1b0, 0x10b1e0u, 0x10b200u, 0x10b218u, 0x10b21cu, 0x10b268u, 0x10b270u, 0x10b290u, 0x10b294u, 0x10b29cu);

TMB_WAITS(0x10b1b0);
// update__10AttractPed
TMB_ROUTINE(0x10b2c8, "update__10AttractPed", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x10b2e8u: goto L_10b2e8;
    case 0x10b300u: goto L_10b300;
    case 0x10b310u: goto L_10b310;
    case 0x10b328u: goto L_10b328;
    case 0x10b350u: goto L_10b350;
    case 0x10b358u: goto L_10b358;
    case 0x10b370u: goto L_10b370;
    case 0x10b374u: goto L_10b374;
    case 0x10b37cu: goto L_10b37c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    BZ_D(5) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x20u)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_10b2e8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x24u)));
    BZ_D(2) = BZ_SD(2) < 1ll ? 1u : 0u;
L_10b2e8:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(5) + BZ_D(0); if (c) { goto L_10b300; } }
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); call.jumpGuest(0x10d2a0u); return; /* regenPed__10AttractPedb */
L_10b300:;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_10b310; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x24u)));
    BZ_D(2) = BZ_SD(0) < BZ_SD(2) ? 1u : 0u;
L_10b310:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(6) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(5) + 0x8au)))); goto L_10b328; } }
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(4) = BZ_D(5) + BZ_D(0);
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); call.jumpGuest(0x10d1a8u); return; /* updateDeath__10AttractPed */
L_10b328:;
    { const bool c = BZ_SD(6) <= 0; BZ_D(3) = bozo::sx32(BZ_W(6) << 3); if (c) { goto L_10b350; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(5) + 0x8cu))));
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(8) = ld<uint64_t>(call, (BZ_W(3) + 0xfffffff8u));
    BZ_D(7) = static_cast<uint64_t>(BZ_SD(8) >> 32);
    BZ_D(3) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(5) + 0x88u)))); goto L_10b358;
L_10b350:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x8cu)));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(5) + 0x88u))));
L_10b358:;
    { const bool c = BZ_SD(6) <= 0; BZ_D(2) = BZ_D(8) & 0xffffull; if (c) { goto L_10b370; } }
    BZ_D(2) = bozo::sx32(BZ_W(2) << 16);
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 16));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3)); goto L_10b374;
L_10b370:;
    BZ_D(2) = BZ_D(3) + BZ_D(0);
L_10b374:;
    { const uint32_t target = BZ_W(7); BZ_D(4) = bozo::sx32(BZ_W(5) + BZ_W(2)); if (call.callGuest(8, target, 0x10b37cu)) return; }
L_10b37c:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x10b2c8, 0x10b2e8u, 0x10b300u, 0x10b310u, 0x10b328u, 0x10b350u, 0x10b358u, 0x10b370u, 0x10b374u, 0x10b37cu);

TMB_WAITS(0x10b2c8);
// shutdown__10AttractPed
TMB_ROUTINE(0x10b388, "shutdown__10AttractPed", calls, none)
{
    TMB_LIFTED;
     call.jumpGuest(0x10d220u); return; /* killPed__10AttractPed */
    call.jumpGuest(0x10b390u); return; // falls through
}

TMB_WAITS(0x10b388);
// testBehaviorInit__10AttractPed
TMB_ROUTINE(0x10b390, "testBehaviorInit__10AttractPed", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = 0x500000ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(9) = bozo::sx32(BZ_W(3) + 0xffffa908u);
    BZ_D(6) = bozo::ldl(rdram, ctx, rt, (BZ_W(9) + 0x7u), BZ_D(6));
    BZ_D(6) = bozo::ldr(rdram, ctx, rt, BZ_W(9), BZ_D(6));
    bozo::sdl(rdram, ctx, rt, (BZ_W(4) + 0x8fu), BZ_D(6));
    bozo::sdr(rdram, ctx, rt, (BZ_W(4) + 0x88u), BZ_D(6));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    st<uint8_t>(call, (BZ_W(4) + 0x80u), static_cast<uint8_t>(BZ_W(2)));
    st<uint8_t>(call, (BZ_W(4) + 0x81u), static_cast<uint8_t>(BZ_W(5)));
    { st<uint32_t>(call, (BZ_W(4) + 0x28u), BZ_W(0)); return; }
}

TMB_WAITS(0x10b390);
// testBehaviorUpdate__10AttractPed
TMB_ROUTINE(0x10b3c0, "testBehaviorUpdate__10AttractPed", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x10b3fcu: goto L_10b3fc;
    case 0x10b478u: goto L_10b478;
    case 0x10b488u: goto L_10b488;
    case 0x10b4acu: goto L_10b4ac;
    case 0x10b4bcu: goto L_10b4bc;
    case 0x10b4ccu: goto L_10b4cc;
    case 0x10b4e0u: goto L_10b4e0;
    case 0x10b504u: goto L_10b504;
    case 0x10b524u: goto L_10b524;
    case 0x10b52cu: goto L_10b52c;
    case 0x10b538u: goto L_10b538;
    case 0x10b548u: goto L_10b548;
    case 0x10b57cu: goto L_10b57c;
    case 0x10b580u: goto L_10b580;
    case 0x10b5b0u: goto L_10b5b0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(16) = bozo::sx32(BZ_W(18) + 0x80u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint32_t>(call, (BZ_W(29) + 0x58u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_F(20));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x28u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(16) + BZ_W(2));
    BZ_D(17) = ld<uint8_t>(call, BZ_W(2)); if (call.callGuest(8, 0x10e0b8u, 0x10b3fcu)) return; // getDbId__10Pedestrian
L_10b3fc:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x28u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffff448u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x78u);
    BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(7));
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 3));
    BZ_D(5) = ld<uint8_t>(call, BZ_W(16));
    BZ_D(17) = bozo::mult(ctx->hi, ctx->lo, BZ_W(17), BZ_W(6));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    BZ_D(4) = 0x240000ull;
    BZ_D(5) = bozo::mult(ctx->hi, ctx->lo, BZ_W(5), BZ_W(6));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffd270u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u)));
    BZ_D(17) = bozo::sx32(BZ_W(17) + BZ_W(4));
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x4u)));
    BZ_D(17) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u);
    { const bool c = BZ_D(7) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(3) + BZ_W(5)); if (c) { goto L_10b478; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(7) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); if (c) { goto L_10b5b0; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x8u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x58u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); call.jumpGuest(0x1be2e0u); return; /* animationSetSpeed__FR11_animHandlef */
L_10b478:;
    BZ_D(19) = bozo::sx32(BZ_W(16) + 0x10u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x74u)));
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1dbac0u, 0x10b488u)) return; // mathfDist2Squared__FP8_fvectorT0
L_10b488:;
    BZ_D(1) = 0x42440000ull;
    BZ_F(1) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(18) + 0x7cu), BZ_F(0)); if (c) { goto L_10b4bc; } }
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x10c8c8u, 0x10b4acu)) return; // getRandNeighbor__10AttractPed
L_10b4ac:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x74u)));
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x10ca00u, 0x10b4bcu)) return; // changePts__10AttractPedP15PedAttractPointT1
L_10b4bc:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x74u)));
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x10cb70u, 0x10b4ccu)) return; // getHeadingToTarget__10AttractPedP8_fvectorT1
L_10b4cc:;
    BZ_F(20) = BZ_F(0);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x68u));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_F(13) = BZ_F(20); if (call.callGuest(8, 0x10cbc8u, 0x10b4e0u)) return; // getRelativeHeading__10AttractPedff
L_10b4e0:;
    BZ_F(21) = BZ_F(0) & 0x7FFFFFFFu;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8444u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(21), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_F(13) = BZ_F(20); if (c) { goto L_10b504; } }
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8448u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x68u)); goto L_10b52c;
L_10b504:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff844cu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(21), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x68u)); if (c) { goto L_10b524; } }
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8450u));
     goto L_10b52c;
L_10b524:;
    BZ_F(13) = BZ_F(20);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8454u));
L_10b52c:;
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8458u));
     if (call.callGuest(8, 0x1ee828u, 0x10b538u)) return; // smoothEasyInAngleTC__Fffff
L_10b538:;
    st<uint32_t>(call, (BZ_W(16) + 0x68u), BZ_F(0));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x68u));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x20u); if (call.callGuest(8, 0x1db120u, 0x10b548u)) return; // mathfRotMatrixH__FPA3_ff
L_10b548:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(18) + 0x7cu));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff845cu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); BZ_F(1) = ld<uint32_t>(call, BZ_W(17)); if (c) { goto L_10b57c; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8460u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(21), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_10b57c; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x8u)); goto L_10b580;
L_10b57c:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x4u));
L_10b580:;
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(18) + 0x44u), BZ_F(0));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x58u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); call.jumpGuest(0x10cbf0u); return; /* updateTrans__10AttractPed */
L_10b5b0:;
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x58u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x50u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x10b3c0, 0x10b3fcu, 0x10b478u, 0x10b488u, 0x10b4acu, 0x10b4bcu, 0x10b4ccu, 0x10b4e0u, 0x10b504u, 0x10b524u, 0x10b52cu, 0x10b538u, 0x10b548u, 0x10b57cu, 0x10b580u, 0x10b5b0u);

TMB_WAITS(0x10b3c0);
// standerInit__10AttractPed
TMB_ROUTINE(0x10b5d0, "standerInit__10AttractPed", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = 0x500000ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(9) = bozo::sx32(BZ_W(3) + 0xffffa910u);
    BZ_D(6) = bozo::ldl(rdram, ctx, rt, (BZ_W(9) + 0x7u), BZ_D(6));
    BZ_D(6) = bozo::ldr(rdram, ctx, rt, BZ_W(9), BZ_D(6));
    bozo::sdl(rdram, ctx, rt, (BZ_W(4) + 0x8fu), BZ_D(6));
    bozo::sdr(rdram, ctx, rt, (BZ_W(4) + 0x88u), BZ_D(6));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    st<uint8_t>(call, (BZ_W(4) + 0x81u), static_cast<uint8_t>(BZ_W(2)));
    st<uint8_t>(call, (BZ_W(4) + 0x80u), static_cast<uint8_t>(BZ_W(5)));
    { st<uint32_t>(call, (BZ_W(4) + 0x28u), BZ_W(0)); return; }
}

TMB_WAITS(0x10b5d0);
// standerUpdate__10AttractPed
TMB_ROUTINE(0x10b600, "standerUpdate__10AttractPed", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x10b628u: goto L_10b628;
    case 0x10b650u: goto L_10b650;
    case 0x10b670u: goto L_10b670;
    case 0x10b678u: goto L_10b678;
    case 0x10b690u: goto L_10b690;
    case 0x10b694u: goto L_10b694;
    case 0x10b698u: goto L_10b698;
    case 0x10b6a8u: goto L_10b6a8;
    case 0x10b6f4u: goto L_10b6f4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u)));
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u))); if (call.callGuest(8, 0x10cde8u, 0x10b628u)) return; // getClosestVehicle__10AttractPedPf
L_10b628:;
    BZ_F(1) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8464u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(5) = BZ_D(16) + BZ_D(0); if (c) { goto L_10b678; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8468u));
    BZ_D(6) = bozo::sx32(BZ_W(2) + 0x1d0u);
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x10caf8u, 0x10b650u)) return; // isTargetInFOV__10AttractPedP3_csP8_fvectorf
L_10b650:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_10b678; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x28u)));
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(16) = bozo::sx32(BZ_W(18) + 0x80u); if (c) { goto L_10b698; } }
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x10caa0u, 0x10b670u)) return; // setState__10AttractPedi
L_10b670:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x28u))); goto L_10b694;
L_10b678:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x28u)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(18) + 0x80u); if (c) { goto L_10b698; } }
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x10caa0u, 0x10b690u)) return; // setState__10AttractPedi
L_10b690:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x28u)));
L_10b694:;
    BZ_D(16) = bozo::sx32(BZ_W(18) + 0x80u);
L_10b698:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(16) + BZ_W(3));
    BZ_D(17) = ld<uint8_t>(call, BZ_W(2)); if (call.callGuest(8, 0x10e0b8u, 0x10b6a8u)) return; // getDbId__10Pedestrian
L_10b6a8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x28u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffff448u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x78u);
    BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(3));
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 3));
    BZ_D(4) = ld<uint8_t>(call, BZ_W(16));
    BZ_D(17) = bozo::mult(ctx->hi, ctx->lo, BZ_W(17), BZ_W(6));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(5));
    BZ_D(3) = 0x240000ull;
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(6));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffd270u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u)));
    BZ_D(17) = bozo::sx32(BZ_W(17) + BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x8u));
    BZ_D(4) = bozo::sx32(BZ_W(5) + BZ_W(4)); if (call.callGuest(8, 0x1be2e0u, 0x10b6f4u)) return; // animationSetSpeed__FR11_animHandlef
L_10b6f4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x10b600, 0x10b628u, 0x10b650u, 0x10b670u, 0x10b678u, 0x10b690u, 0x10b694u, 0x10b698u, 0x10b6a8u, 0x10b6f4u);

TMB_WAITS(0x10b600);
// runnerInit__10AttractPed
TMB_ROUTINE(0x10b710, "runnerInit__10AttractPed", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = 0x500000ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(10) = bozo::sx32(BZ_W(3) + 0xffffa918u);
    BZ_D(7) = bozo::ldl(rdram, ctx, rt, (BZ_W(10) + 0x7u), BZ_D(7));
    BZ_D(7) = bozo::ldr(rdram, ctx, rt, BZ_W(10), BZ_D(7));
    bozo::sdl(rdram, ctx, rt, (BZ_W(4) + 0x8fu), BZ_D(7));
    bozo::sdr(rdram, ctx, rt, (BZ_W(4) + 0x88u), BZ_D(7));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint8_t>(call, (BZ_W(4) + 0x84u), static_cast<uint8_t>(BZ_W(5)));
    st<uint8_t>(call, (BZ_W(4) + 0x81u), static_cast<uint8_t>(BZ_W(2)));
    st<uint8_t>(call, (BZ_W(4) + 0x83u), static_cast<uint8_t>(BZ_W(6)));
    st<uint32_t>(call, (BZ_W(4) + 0x28u), BZ_W(0));
    st<uint8_t>(call, (BZ_W(4) + 0x80u), static_cast<uint8_t>(BZ_W(5)));
    { st<uint8_t>(call, (BZ_W(4) + 0x82u), static_cast<uint8_t>(BZ_W(6))); return; }
}

TMB_WAITS(0x10b710);
// runnerUpdate__10AttractPed
TMB_ROUTINE(0x10b750, "runnerUpdate__10AttractPed", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x10b774u: goto L_10b774;
    case 0x10b788u: goto L_10b788;
    case 0x10b7e0u: goto L_10b7e0;
    case 0x10b838u: goto L_10b838;
    case 0x10b850u: goto L_10b850;
    case 0x10b868u: goto L_10b868;
    case 0x10b878u: goto L_10b878;
    case 0x10b888u: goto L_10b888;
    case 0x10b890u: goto L_10b890;
    case 0x10b8a0u: goto L_10b8a0;
    case 0x10b8c8u: goto L_10b8c8;
    case 0x10b8d8u: goto L_10b8d8;
    case 0x10b8ecu: goto L_10b8ec;
    case 0x10b910u: goto L_10b910;
    case 0x10b930u: goto L_10b930;
    case 0x10b938u: goto L_10b938;
    case 0x10b944u: goto L_10b944;
    case 0x10b954u: goto L_10b954;
    case 0x10b97cu: goto L_10b97c;
    case 0x10b98cu: goto L_10b98c;
    case 0x10b998u: goto L_10b998;
    case 0x10b9c0u: goto L_10b9c0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    st<uint32_t>(call, (BZ_W(29) + 0x48u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x40u), BZ_F(20)); if (call.callGuest(8, 0x10b9e0u, 0x10b774u)) return; // runnerUpdateState__10AttractPed
L_10b774:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x28u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(2));
    BZ_D(16) = ld<uint8_t>(call, (BZ_W(2) + 0x80u)); if (call.callGuest(8, 0x10e0b8u, 0x10b788u)) return; // getDbId__10Pedestrian
L_10b788:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffff448u);
    BZ_D(16) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x78u);
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 3));
    BZ_D(4) = 0x240000ull;
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x28u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffd270u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(4));
    BZ_D(5) = BZ_D(6) < 0x5ull ? 1u : 0u;
    BZ_D(18) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x4u)));
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(2) + BZ_W(16)); if (c) { goto L_10b9c0; } }
    BZ_D(2) = 0x4e0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(6) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4b80u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const uint32_t target = BZ_W(4);   switch (target) { case 0x10b8c8u: goto L_10b8c8; case 0x10b7e0u: goto L_10b7e0; case 0x10b9c0u: goto L_10b9c0; default: break; } call.jumpGuest(target); return; }
L_10b7e0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x74u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x8u);
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(3) = BZ_D(3) | 0x7c0ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x80u);
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(2) + 0x10u));
    BZ_D(3) = BZ_D(5) & BZ_D(3);
    { const bool c = BZ_D(3) != BZ_D(4);  if (c) { goto L_10b888; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2cu)));
    BZ_D(2) = BZ_SD(2) < 360ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_10b888; } }
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(5) >> 32);
    BZ_D(3) = BZ_D(2) & 0x7ull;
    { const bool c = BZ_SD(3) < 0; BZ_D(2) = BZ_D(2) & 0x1ull; if (c) { goto L_10b838; } }
    BZ_F(0) = BZ_W(3);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
     goto L_10b850;
L_10b838:;
    BZ_D(3) = bozo::sx32(BZ_W(3) >> 1);
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(0));
L_10b850:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff846cu));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(18) + 0x68u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8470u));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8474u));
    BZ_F(13) = bozo::fmul(ctx, BZ_F(0), BZ_F(13)); if (call.callGuest(8, 0x1ee828u, 0x10b868u)) return; // smoothEasyInAngleTC__Fffff
L_10b868:;
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x20u);
    BZ_F(12) = BZ_F(0);
    st<uint32_t>(call, (BZ_W(18) + 0x68u), BZ_F(0)); if (call.callGuest(8, 0x1db120u, 0x10b878u)) return; // mathfRotMatrixH__FPA3_ff
L_10b878:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2cu)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, (BZ_W(17) + 0x2cu), BZ_W(2)); goto L_10b9c0;
L_10b888:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x10c8c8u, 0x10b890u)) return; // getRandNeighbor__10AttractPed
L_10b890:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x74u)));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x10ca00u, 0x10b8a0u)) return; // changePts__10AttractPedP15PedAttractPointT1
L_10b8a0:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x48u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); call.jumpGuest(0x10caa0u); return; /* setState__10AttractPedi */
L_10b8c8:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x74u)));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(18) + 0x10u); if (call.callGuest(8, 0x10cb70u, 0x10b8d8u)) return; // getHeadingToTarget__10AttractPedP8_fvectorT1
L_10b8d8:;
    BZ_F(20) = BZ_F(0);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(18) + 0x68u));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_F(13) = BZ_F(20); if (call.callGuest(8, 0x10cbc8u, 0x10b8ecu)) return; // getRelativeHeading__10AttractPedff
L_10b8ec:;
    BZ_F(21) = BZ_F(0) & 0x7FFFFFFFu;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8478u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(21), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_F(13) = BZ_F(20); if (c) { goto L_10b910; } }
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff847cu));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(18) + 0x68u)); goto L_10b938;
L_10b910:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8480u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(21), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_F(12) = ld<uint32_t>(call, (BZ_W(18) + 0x68u)); if (c) { goto L_10b930; } }
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8484u));
     goto L_10b938;
L_10b930:;
    BZ_F(13) = BZ_F(20);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8488u));
L_10b938:;
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff848cu));
     if (call.callGuest(8, 0x1ee828u, 0x10b944u)) return; // smoothEasyInAngleTC__Fffff
L_10b944:;
    st<uint32_t>(call, (BZ_W(18) + 0x68u), BZ_F(0));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(18) + 0x68u));
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x20u); if (call.callGuest(8, 0x1db120u, 0x10b954u)) return; // mathfRotMatrixH__FPA3_ff
L_10b954:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8490u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(21), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_F(0) = ld<uint32_t>(call, BZ_W(16)); if (c) { goto L_10b97c; } }
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x8u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x44u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8494u));
    BZ_F(13) = bozo::fmul(ctx, BZ_F(13), BZ_F(0)); goto L_10b98c;
L_10b97c:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x4u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x44u));
    BZ_F(13) = bozo::fmul(ctx, BZ_F(13), BZ_F(0));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8498u));
L_10b98c:;
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff849cu));
     if (call.callGuest(8, 0x1ee778u, 0x10b998u)) return; // smoothEasyInTC__Fffff
L_10b998:;
    st<uint32_t>(call, (BZ_W(17) + 0x44u), BZ_F(0));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x48u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); call.jumpGuest(0x10cbf0u); return; /* updateTrans__10AttractPed */
L_10b9c0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x48u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x40u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x10b750, 0x10b774u, 0x10b788u, 0x10b7e0u, 0x10b838u, 0x10b850u, 0x10b868u, 0x10b878u, 0x10b888u, 0x10b890u, 0x10b8a0u, 0x10b8c8u, 0x10b8d8u, 0x10b8ecu, 0x10b910u, 0x10b930u, 0x10b938u, 0x10b944u, 0x10b954u, 0x10b97cu, 0x10b98cu, 0x10b998u, 0x10b9c0u);

TMB_WAITS(0x10b750);
// runnerUpdateState__10AttractPed
TMB_ROUTINE(0x10b9e0, "runnerUpdateState__10AttractPed", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x10ba10u: goto L_10ba10;
    case 0x10ba30u: goto L_10ba30;
    case 0x10ba4cu: goto L_10ba4c;
    case 0x10ba78u: goto L_10ba78;
    case 0x10ba98u: goto L_10ba98;
    case 0x10bac0u: goto L_10bac0;
    case 0x10bac8u: goto L_10bac8;
    case 0x10bad8u: goto L_10bad8;
    case 0x10baecu: goto L_10baec;
    case 0x10baf4u: goto L_10baf4;
    case 0x10bb18u: goto L_10bb18;
    case 0x10bb2cu: goto L_10bb2c;
    case 0x10bb34u: goto L_10bb34;
    case 0x10bb78u: goto L_10bb78;
    case 0x10bb94u: goto L_10bb94;
    case 0x10bbbcu: goto L_10bbbc;
    case 0x10bbccu: goto L_10bbcc;
    case 0x10bbd4u: goto L_10bbd4;
    case 0x10bbdcu: goto L_10bbdc;
    case 0x10bbe8u: goto L_10bbe8;
    case 0x10bbf0u: goto L_10bbf0;
    case 0x10bbf8u: goto L_10bbf8;
    case 0x10bc28u: goto L_10bc28;
    case 0x10bc30u: goto L_10bc30;
    case 0x10bc34u: goto L_10bc34;
    case 0x10bc38u: goto L_10bc38;
    case 0x10bc40u: goto L_10bc40;
    case 0x10bc5cu: goto L_10bc5c;
    case 0x10bcbcu: goto L_10bcbc;
    case 0x10bcc4u: goto L_10bcc4;
    case 0x10bd10u: goto L_10bd10;
    case 0x10bd18u: goto L_10bd18;
    case 0x10bd20u: goto L_10bd20;
    case 0x10bd30u: goto L_10bd30;
    case 0x10bd34u: goto L_10bd34;
    case 0x10bd44u: goto L_10bd44;
    case 0x10bd54u: goto L_10bd54;
    case 0x10bd58u: goto L_10bd58;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff90u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint32_t>(call, (BZ_W(29) + 0x60u), BZ_F(20));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(17) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u))); if (call.callGuest(8, 0x10cde8u, 0x10ba10u)) return; // getClosestVehicle__10AttractPedPf
L_10ba10:;
    BZ_D(18) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_D(18) == BZ_D(0); BZ_D(19) = bozo::sx32(BZ_W(18) + 0x1d0u); if (c) { goto L_10bbf0; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff84a0u));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x10caf8u, 0x10ba30u)) return; // isTargetInFOV__10AttractPedP3_csP8_fvectorf
L_10ba30:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_10ba4c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x28u)));
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_10ba4c; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x10caa0u, 0x10ba4cu)) return; // setState__10AttractPedi
L_10ba4c:;
    { const bool c = BZ_D(18) == BZ_D(0); BZ_F(1) = ld<uint32_t>(call, BZ_W(29)); if (c) { goto L_10bbf0; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff84a4u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_10bb34; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff84a8u));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x10caf8u, 0x10ba78u)) return; // isTargetInFOV__10AttractPedP3_csP8_fvectorf
L_10ba78:;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_10bb34; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x28u)));
    BZ_D(2) = BZ_D(3) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_10bac8; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x10caa0u, 0x10ba98u)) return; // setState__10AttractPedi
L_10ba98:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x28u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(16) + BZ_W(2));
    BZ_D(4) = ld<uint8_t>(call, (BZ_W(2) + 0x80u));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(4) = bozo::sx32(BZ_W(6) + BZ_W(4)); if (call.callGuest(8, 0x1be2c0u, 0x10bac0u)) return; // animationLoop__FR11_animHandleb
L_10bac0:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x78u))); goto L_10bad8;
L_10bac8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_10baf4; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x78u)));
L_10bad8:;
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_10bc30; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x74u)));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x10u); if (call.callGuest(8, 0x10ca00u, 0x10baecu)) return; // changePts__10AttractPedP15PedAttractPointT1
L_10baec:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x74u))); goto L_10bc38;
L_10baf4:;
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(17) = bozo::sx32(BZ_W(17) + 0x10u); goto L_10bc34; } }
    BZ_D(4) = ld<uint8_t>(call, (BZ_W(16) + 0x82u));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(4) = bozo::sx32(BZ_W(3) + BZ_W(4)); if (call.callGuest(8, 0x1be660u, 0x10bb18u)) return; // animationIsRunning__FR11_animHandle
L_10bb18:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(17) = bozo::sx32(BZ_W(17) + 0x10u); goto L_10bc34; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u); if (call.callGuest(8, 0x10caa0u, 0x10bb2cu)) return; // setState__10AttractPedi
L_10bb2c:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x10u); goto L_10bc34;
L_10bb34:;
    { const bool c = BZ_D(18) == BZ_D(0); BZ_F(2) = ld<uint32_t>(call, BZ_W(29)); if (c) { goto L_10bbf0; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(18) + 0x2c4u));
    BZ_D(1) = 0x45c80000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffff84acu));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(3));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(6) = BZ_D(19) + BZ_D(0); if (c) { goto L_10bbf0; } }
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffff84b0u));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x10caf8u, 0x10bb78u)) return; // isTargetInFOV__10AttractPedP3_csP8_fvectorf
L_10bb78:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(12) = BZ_F(20); if (c) { goto L_10bbf0; } }
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x10u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2018u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x10caf8u, 0x10bb94u)) return; // isTargetInFOV__10AttractPedP3_csP8_fvectorf
L_10bb94:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x28u))); goto L_10bbf8; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x28u)));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_10bbbc; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x78u)));
    { const bool c = BZ_D(5) == BZ_D(0); if (c) { BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x74u))); goto L_10bc38; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x74u))); goto L_10bbd4;
L_10bbbc:;
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x74u))); goto L_10bc38; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x10c8c8u, 0x10bbccu)) return; // getRandNeighbor__10AttractPed
L_10bbcc:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x74u)));
    BZ_D(5) = BZ_D(2) + BZ_D(0);
L_10bbd4:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x10ca00u, 0x10bbdcu)) return; // changePts__10AttractPedP15PedAttractPointT1
L_10bbdc:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u); if (call.callGuest(8, 0x10caa0u, 0x10bbe8u)) return; // setState__10AttractPedi
L_10bbe8:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x74u))); goto L_10bc38;
L_10bbf0:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x10u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x28u)));
L_10bbf8:;
    BZ_D(2) = BZ_D(2) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x74u))); goto L_10bc38; } }
    { const bool c = BZ_D(18) == BZ_D(0); BZ_F(1) = ld<uint32_t>(call, BZ_W(29)); if (c) { goto L_10bc34; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff84b4u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_10bc34; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x10caa0u, 0x10bc28u)) return; // setState__10AttractPedi
L_10bc28:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x74u))); goto L_10bc38;
L_10bc30:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x10u);
L_10bc34:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x74u)));
L_10bc38:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1dbac0u, 0x10bc40u)) return; // mathfDist2Squared__FP8_fvectorT0
L_10bc40:;
    BZ_F(1) = BZ_F(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x28u)));
    { const bool c = BZ_D(5) == BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x7cu), BZ_F(1)); if (c) { goto L_10bc5c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    { const bool c = BZ_D(5) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u)); if (c) { goto L_10bd58; } }
L_10bc5c:;
    BZ_D(1) = 0x42440000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x80u); if (c) { goto L_10bd54; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x74u)));
    BZ_D(4) = ld<uint64_t>(call, (BZ_W(6) + 0x10u));
    BZ_D(3) = BZ_D(4) & 0x7c0ull;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_10bcc4; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    { const bool c = BZ_D(5) == BZ_D(2); BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_10bd34; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x8u);
    BZ_D(2) = BZ_D(2) << 32;
    BZ_D(2) = BZ_D(2) | 0x7ull;
    BZ_D(2) = BZ_D(4) & BZ_D(2);
    { const bool c = BZ_D(2) != BZ_D(3);  if (c) { goto L_10bd34; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x10caa0u, 0x10bcbcu)) return; // setState__10AttractPedi
L_10bcbc:;
    st<uint32_t>(call, (BZ_W(16) + 0x2cu), BZ_W(0)); goto L_10bd30;
L_10bcc4:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x40u);
    { const bool c = BZ_D(3) != BZ_D(2);  if (c) { goto L_10bd34; } }
    BZ_D(2) = BZ_D(0) | 0x8000ull;
    BZ_D(2) = BZ_D(2) << 25;
    BZ_D(2) = BZ_D(4) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_10bd34; } }
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(6) + 0x14u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x6cu)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 5);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x30u);
    BZ_D(5) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(5) + 0x10u));
    BZ_D(3) = BZ_D(3) & 0x7ull;
    { const bool c = BZ_D(3) != BZ_D(0);  if (c) { goto L_10bd18; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x10ca00u, 0x10bd10u)) return; // changePts__10AttractPedP15PedAttractPointT1
L_10bd10:;
    BZ_D(7) = BZ_D(0) + BZ_D(0); goto L_10bd34;
L_10bd18:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x10c8c8u, 0x10bd20u)) return; // getRandNeighbor__10AttractPed
L_10bd20:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x74u)));
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x10ca00u, 0x10bd30u)) return; // changePts__10AttractPedP15PedAttractPointT1
L_10bd30:;
    BZ_D(7) = BZ_D(0) + BZ_D(0);
L_10bd34:;
    { const bool c = BZ_D(7) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u)); if (c) { goto L_10bd58; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x10c8c8u, 0x10bd44u)) return; // getRandNeighbor__10AttractPed
L_10bd44:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x74u))); if (call.callGuest(8, 0x10ca00u, 0x10bd54u)) return; // changePts__10AttractPedP15PedAttractPointT1
L_10bd54:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
L_10bd58:;
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x60u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); return; }
}
TMB_RESUMES(0x10b9e0, 0x10ba10u, 0x10ba30u, 0x10ba4cu, 0x10ba78u, 0x10ba98u, 0x10bac0u, 0x10bac8u, 0x10bad8u, 0x10baecu, 0x10baf4u, 0x10bb18u, 0x10bb2cu, 0x10bb34u, 0x10bb78u, 0x10bb94u, 0x10bbbcu, 0x10bbccu, 0x10bbd4u, 0x10bbdcu, 0x10bbe8u, 0x10bbf0u, 0x10bbf8u, 0x10bc28u, 0x10bc30u, 0x10bc34u, 0x10bc38u, 0x10bc40u, 0x10bc5cu, 0x10bcbcu, 0x10bcc4u, 0x10bd10u, 0x10bd18u, 0x10bd20u, 0x10bd30u, 0x10bd34u, 0x10bd44u, 0x10bd54u, 0x10bd58u);

TMB_WAITS(0x10b9e0);
// guardInit__10AttractPed
TMB_ROUTINE(0x10bd78, "guardInit__10AttractPed", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = 0x500000ull;
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(11) = bozo::sx32(BZ_W(3) + 0xffffa920u);
    BZ_D(8) = bozo::ldl(rdram, ctx, rt, (BZ_W(11) + 0x7u), BZ_D(8));
    BZ_D(8) = bozo::ldr(rdram, ctx, rt, BZ_W(11), BZ_D(8));
    bozo::sdl(rdram, ctx, rt, (BZ_W(4) + 0x8fu), BZ_D(8));
    bozo::sdr(rdram, ctx, rt, (BZ_W(4) + 0x88u), BZ_D(8));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x6u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x8u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u);
    st<uint8_t>(call, (BZ_W(4) + 0x85u), static_cast<uint8_t>(BZ_W(6)));
    st<uint8_t>(call, (BZ_W(4) + 0x82u), static_cast<uint8_t>(BZ_W(2)));
    st<uint8_t>(call, (BZ_W(4) + 0x83u), static_cast<uint8_t>(BZ_W(7)));
    st<uint8_t>(call, (BZ_W(4) + 0x84u), static_cast<uint8_t>(BZ_W(5)));
    st<uint32_t>(call, (BZ_W(4) + 0x28u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(4) + 0x18u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(4) + 0x1cu), BZ_W(0));
    st<uint8_t>(call, (BZ_W(4) + 0x80u), static_cast<uint8_t>(BZ_W(6)));
    { st<uint8_t>(call, (BZ_W(4) + 0x81u), static_cast<uint8_t>(BZ_W(7))); return; }
}

TMB_WAITS(0x10bd78);
// guardUpdate__10AttractPed
TMB_ROUTINE(0x10bdc8, "guardUpdate__10AttractPed", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x10bdecu: goto L_10bdec;
    case 0x10be00u: goto L_10be00;
    case 0x10be58u: goto L_10be58;
    case 0x10beb0u: goto L_10beb0;
    case 0x10bec8u: goto L_10bec8;
    case 0x10bee0u: goto L_10bee0;
    case 0x10bef0u: goto L_10bef0;
    case 0x10bf00u: goto L_10bf00;
    case 0x10bf08u: goto L_10bf08;
    case 0x10bf18u: goto L_10bf18;
    case 0x10bf40u: goto L_10bf40;
    case 0x10bf50u: goto L_10bf50;
    case 0x10bf64u: goto L_10bf64;
    case 0x10bf88u: goto L_10bf88;
    case 0x10bfa8u: goto L_10bfa8;
    case 0x10bfb0u: goto L_10bfb0;
    case 0x10bfbcu: goto L_10bfbc;
    case 0x10bfccu: goto L_10bfcc;
    case 0x10bff4u: goto L_10bff4;
    case 0x10c004u: goto L_10c004;
    case 0x10c010u: goto L_10c010;
    case 0x10c038u: goto L_10c038;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    st<uint32_t>(call, (BZ_W(29) + 0x48u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x40u), BZ_F(20)); if (call.callGuest(8, 0x10c058u, 0x10bdecu)) return; // guardUpdateState__10AttractPed
L_10bdec:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x28u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(2));
    BZ_D(16) = ld<uint8_t>(call, (BZ_W(2) + 0x80u)); if (call.callGuest(8, 0x10e0b8u, 0x10be00u)) return; // getDbId__10Pedestrian
L_10be00:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffff448u);
    BZ_D(16) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x78u);
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 3));
    BZ_D(4) = 0x240000ull;
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x28u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffd270u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(4));
    BZ_D(5) = BZ_D(6) < 0x6ull ? 1u : 0u;
    BZ_D(18) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x4u)));
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(2) + BZ_W(16)); if (c) { goto L_10c038; } }
    BZ_D(2) = 0x4e0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(6) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4ba0u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const uint32_t target = BZ_W(4);   switch (target) { case 0x10bf40u: goto L_10bf40; case 0x10be58u: goto L_10be58; case 0x10c038u: goto L_10c038; default: break; } call.jumpGuest(target); return; }
L_10be58:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x74u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x8u);
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(3) = BZ_D(3) | 0x7c0ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x80u);
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(2) + 0x10u));
    BZ_D(3) = BZ_D(5) & BZ_D(3);
    { const bool c = BZ_D(3) != BZ_D(4);  if (c) { goto L_10bf00; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2cu)));
    BZ_D(2) = BZ_SD(2) < 360ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_10bf00; } }
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(5) >> 32);
    BZ_D(3) = BZ_D(2) & 0x7ull;
    { const bool c = BZ_SD(3) < 0; BZ_D(2) = BZ_D(2) & 0x1ull; if (c) { goto L_10beb0; } }
    BZ_F(0) = BZ_W(3);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
     goto L_10bec8;
L_10beb0:;
    BZ_D(3) = bozo::sx32(BZ_W(3) >> 1);
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(0));
L_10bec8:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff84b8u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(18) + 0x68u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff84bcu));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff84c0u));
    BZ_F(13) = bozo::fmul(ctx, BZ_F(0), BZ_F(13)); if (call.callGuest(8, 0x1ee828u, 0x10bee0u)) return; // smoothEasyInAngleTC__Fffff
L_10bee0:;
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x20u);
    BZ_F(12) = BZ_F(0);
    st<uint32_t>(call, (BZ_W(18) + 0x68u), BZ_F(0)); if (call.callGuest(8, 0x1db120u, 0x10bef0u)) return; // mathfRotMatrixH__FPA3_ff
L_10bef0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2cu)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, (BZ_W(17) + 0x2cu), BZ_W(2)); goto L_10c038;
L_10bf00:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x10c8c8u, 0x10bf08u)) return; // getRandNeighbor__10AttractPed
L_10bf08:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x74u)));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x10ca00u, 0x10bf18u)) return; // changePts__10AttractPedP15PedAttractPointT1
L_10bf18:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x48u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); call.jumpGuest(0x10caa0u); return; /* setState__10AttractPedi */
L_10bf40:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x74u)));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(18) + 0x10u); if (call.callGuest(8, 0x10cb70u, 0x10bf50u)) return; // getHeadingToTarget__10AttractPedP8_fvectorT1
L_10bf50:;
    BZ_F(20) = BZ_F(0);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(18) + 0x68u));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_F(13) = BZ_F(20); if (call.callGuest(8, 0x10cbc8u, 0x10bf64u)) return; // getRelativeHeading__10AttractPedff
L_10bf64:;
    BZ_F(21) = BZ_F(0) & 0x7FFFFFFFu;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff84c4u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(21), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_F(13) = BZ_F(20); if (c) { goto L_10bf88; } }
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff84c8u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(18) + 0x68u)); goto L_10bfb0;
L_10bf88:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff84ccu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(21), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_F(12) = ld<uint32_t>(call, (BZ_W(18) + 0x68u)); if (c) { goto L_10bfa8; } }
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff84d0u));
     goto L_10bfb0;
L_10bfa8:;
    BZ_F(13) = BZ_F(20);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff84d4u));
L_10bfb0:;
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff84d8u));
     if (call.callGuest(8, 0x1ee828u, 0x10bfbcu)) return; // smoothEasyInAngleTC__Fffff
L_10bfbc:;
    st<uint32_t>(call, (BZ_W(18) + 0x68u), BZ_F(0));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(18) + 0x68u));
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x20u); if (call.callGuest(8, 0x1db120u, 0x10bfccu)) return; // mathfRotMatrixH__FPA3_ff
L_10bfcc:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff84dcu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(21), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_F(0) = ld<uint32_t>(call, BZ_W(16)); if (c) { goto L_10bff4; } }
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x8u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x44u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff84e0u));
    BZ_F(13) = bozo::fmul(ctx, BZ_F(13), BZ_F(0)); goto L_10c004;
L_10bff4:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x4u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x44u));
    BZ_F(13) = bozo::fmul(ctx, BZ_F(13), BZ_F(0));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff84e4u));
L_10c004:;
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff84e8u));
     if (call.callGuest(8, 0x1ee778u, 0x10c010u)) return; // smoothEasyInTC__Fffff
L_10c010:;
    st<uint32_t>(call, (BZ_W(17) + 0x44u), BZ_F(0));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x48u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); call.jumpGuest(0x10cbf0u); return; /* updateTrans__10AttractPed */
L_10c038:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x48u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x40u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x10bdc8, 0x10bdecu, 0x10be00u, 0x10be58u, 0x10beb0u, 0x10bec8u, 0x10bee0u, 0x10bef0u, 0x10bf00u, 0x10bf08u, 0x10bf18u, 0x10bf40u, 0x10bf50u, 0x10bf64u, 0x10bf88u, 0x10bfa8u, 0x10bfb0u, 0x10bfbcu, 0x10bfccu, 0x10bff4u, 0x10c004u, 0x10c010u, 0x10c038u);

TMB_WAITS(0x10bdc8);
// guardUpdateState__10AttractPed
TMB_ROUTINE(0x10c058, "guardUpdateState__10AttractPed", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x10c084u: goto L_10c084;
    case 0x10c0b4u: goto L_10c0b4;
    case 0x10c0d4u: goto L_10c0d4;
    case 0x10c0e4u: goto L_10c0e4;
    case 0x10c10cu: goto L_10c10c;
    case 0x10c114u: goto L_10c114;
    case 0x10c11cu: goto L_10c11c;
    case 0x10c144u: goto L_10c144;
    case 0x10c148u: goto L_10c148;
    case 0x10c15cu: goto L_10c15c;
    case 0x10c164u: goto L_10c164;
    case 0x10c190u: goto L_10c190;
    case 0x10c1a4u: goto L_10c1a4;
    case 0x10c1acu: goto L_10c1ac;
    case 0x10c1f0u: goto L_10c1f0;
    case 0x10c20cu: goto L_10c20c;
    case 0x10c23cu: goto L_10c23c;
    case 0x10c240u: goto L_10c240;
    case 0x10c248u: goto L_10c248;
    case 0x10c25cu: goto L_10c25c;
    case 0x10c284u: goto L_10c284;
    case 0x10c28cu: goto L_10c28c;
    case 0x10c2b4u: goto L_10c2b4;
    case 0x10c2c8u: goto L_10c2c8;
    case 0x10c2d0u: goto L_10c2d0;
    case 0x10c2d8u: goto L_10c2d8;
    case 0x10c2f0u: goto L_10c2f0;
    case 0x10c2f8u: goto L_10c2f8;
    case 0x10c2fcu: goto L_10c2fc;
    case 0x10c300u: goto L_10c300;
    case 0x10c308u: goto L_10c308;
    case 0x10c324u: goto L_10c324;
    case 0x10c384u: goto L_10c384;
    case 0x10c38cu: goto L_10c38c;
    case 0x10c3d8u: goto L_10c3d8;
    case 0x10c3e0u: goto L_10c3e0;
    case 0x10c3e8u: goto L_10c3e8;
    case 0x10c3f8u: goto L_10c3f8;
    case 0x10c3fcu: goto L_10c3fc;
    case 0x10c40cu: goto L_10c40c;
    case 0x10c41cu: goto L_10c41c;
    case 0x10c420u: goto L_10c420;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_F(20));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(18) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u))); if (call.callGuest(8, 0x10cde8u, 0x10c084u)) return; // getClosestVehicle__10AttractPedPf
L_10c084:;
    BZ_D(17) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_D(17) == BZ_D(0); BZ_F(1) = ld<uint32_t>(call, BZ_W(29)); if (c) { goto L_10c2d0; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff84ecu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_10c1ac; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff84f0u));
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(17) + 0x1d0u); if (call.callGuest(8, 0x10caf8u, 0x10c0b4u)) return; // isTargetInFOV__10AttractPedP3_csP8_fvectorf
L_10c0b4:;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_10c1ac; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x28u)));
    BZ_D(2) = BZ_D(3) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(0) + BZ_D(0); if (c) { goto L_10c164; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1dc248u, 0x10c0d4u)) return; // mathfRand__Fii
L_10c0d4:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_10c114; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u); if (call.callGuest(8, 0x10caa0u, 0x10c0e4u)) return; // setState__10AttractPedi
L_10c0e4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x28u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(16) + BZ_W(2));
    BZ_D(4) = ld<uint8_t>(call, (BZ_W(2) + 0x80u));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(4) = bozo::sx32(BZ_W(6) + BZ_W(4)); if (call.callGuest(8, 0x1be2c0u, 0x10c10cu)) return; // animationLoop__FR11_animHandleb
L_10c10c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x78u))); goto L_10c148;
L_10c114:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x10caa0u, 0x10c11cu)) return; // setState__10AttractPedi
L_10c11c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x28u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(16) + BZ_W(2));
    BZ_D(4) = ld<uint8_t>(call, (BZ_W(2) + 0x80u));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(4) = bozo::sx32(BZ_W(6) + BZ_W(4)); if (call.callGuest(8, 0x1be2c0u, 0x10c144u)) return; // animationLoop__FR11_animHandleb
L_10c144:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x78u)));
L_10c148:;
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_10c2f8; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x74u)));
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x10u); if (call.callGuest(8, 0x10ca00u, 0x10c15cu)) return; // changePts__10AttractPedP15PedAttractPointT1
L_10c15c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x74u))); goto L_10c300;
L_10c164:;
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0xfffffffeu);
    BZ_D(2) = BZ_D(2) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(16) + BZ_W(3)); if (c) { goto L_10c2f8; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(4) = ld<uint8_t>(call, (BZ_W(2) + 0x80u));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(4) = bozo::sx32(BZ_W(5) + BZ_W(4)); if (call.callGuest(8, 0x1be660u, 0x10c190u)) return; // animationIsRunning__FR11_animHandle
L_10c190:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(18) = bozo::sx32(BZ_W(18) + 0x10u); goto L_10c2fc; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x5u); if (call.callGuest(8, 0x10caa0u, 0x10c1a4u)) return; // setState__10AttractPedi
L_10c1a4:;
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x10u); goto L_10c2fc;
L_10c1ac:;
    { const bool c = BZ_D(17) == BZ_D(0); BZ_F(2) = ld<uint32_t>(call, BZ_W(29)); if (c) { goto L_10c2d0; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x2c4u));
    BZ_D(1) = 0x45c80000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffff84f4u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(3));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_10c2d0; } }
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffff84f8u));
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(17) + 0x1d0u);
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x10caf8u, 0x10c1f0u)) return; // isTargetInFOV__10AttractPedP3_csP8_fvectorf
L_10c1f0:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(12) = BZ_F(20); if (c) { goto L_10c2d0; } }
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x10u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2018u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x10caf8u, 0x10c20cu)) return; // isTargetInFOV__10AttractPedP3_csP8_fvectorf
L_10c20c:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x28u))); goto L_10c2d8; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x28u)));
    BZ_D(2) = BZ_D(3) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(3) + 0xfffffffeu); if (c) { goto L_10c28c; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x78u)));
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(4) = BZ_D(0) + BZ_D(0); if (c) { goto L_10c240; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x74u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x10ca00u, 0x10c23cu)) return; // changePts__10AttractPedP15PedAttractPointT1
L_10c23c:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
L_10c240:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1dc248u, 0x10c248u)) return; // mathfRand__Fii
L_10c248:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x10caa0u, 0x10c25cu)) return; // setState__10AttractPedi
L_10c25c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x28u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(16) + BZ_W(2));
    BZ_D(4) = ld<uint8_t>(call, (BZ_W(2) + 0x80u));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(4) = bozo::sx32(BZ_W(6) + BZ_W(4)); if (call.callGuest(8, 0x1be2c0u, 0x10c284u)) return; // animationLoop__FR11_animHandleb
L_10c284:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x74u))); goto L_10c300;
L_10c28c:;
    BZ_D(2) = BZ_D(2) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(16) + BZ_W(3)); if (c) { goto L_10c2fc; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(4) = ld<uint8_t>(call, (BZ_W(2) + 0x80u));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(4) = bozo::sx32(BZ_W(5) + BZ_W(4)); if (call.callGuest(8, 0x1be660u, 0x10c2b4u)) return; // animationIsRunning__FR11_animHandle
L_10c2b4:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x74u))); goto L_10c300; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x5u); if (call.callGuest(8, 0x10caa0u, 0x10c2c8u)) return; // setState__10AttractPedi
L_10c2c8:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x74u))); goto L_10c300;
L_10c2d0:;
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x10u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x28u)));
L_10c2d8:;
    BZ_D(2) = BZ_D(2) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x74u))); goto L_10c300; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x10caa0u, 0x10c2f0u)) return; // setState__10AttractPedi
L_10c2f0:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x74u))); goto L_10c300;
L_10c2f8:;
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x10u);
L_10c2fc:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x74u)));
L_10c300:;
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1dbac0u, 0x10c308u)) return; // mathfDist2Squared__FP8_fvectorT0
L_10c308:;
    BZ_F(1) = BZ_F(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x28u)));
    { const bool c = BZ_D(5) == BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x7cu), BZ_F(1)); if (c) { goto L_10c324; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u);
    { const bool c = BZ_D(5) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); if (c) { goto L_10c420; } }
L_10c324:;
    BZ_D(1) = 0x42440000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x80u); if (c) { goto L_10c41c; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x74u)));
    BZ_D(4) = ld<uint64_t>(call, (BZ_W(6) + 0x10u));
    BZ_D(3) = BZ_D(4) & 0x7c0ull;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_10c38c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u);
    { const bool c = BZ_D(5) == BZ_D(2); BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_10c3fc; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x8u);
    BZ_D(2) = BZ_D(2) << 32;
    BZ_D(2) = BZ_D(2) | 0x7ull;
    BZ_D(2) = BZ_D(4) & BZ_D(2);
    { const bool c = BZ_D(2) != BZ_D(3);  if (c) { goto L_10c3fc; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x10caa0u, 0x10c384u)) return; // setState__10AttractPedi
L_10c384:;
    st<uint32_t>(call, (BZ_W(16) + 0x2cu), BZ_W(0)); goto L_10c3f8;
L_10c38c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x40u);
    { const bool c = BZ_D(3) != BZ_D(2);  if (c) { goto L_10c3fc; } }
    BZ_D(2) = BZ_D(0) | 0x8000ull;
    BZ_D(2) = BZ_D(2) << 25;
    BZ_D(2) = BZ_D(4) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_10c3fc; } }
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(6) + 0x14u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x6cu)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 5);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x30u);
    BZ_D(5) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(5) + 0x10u));
    BZ_D(3) = BZ_D(3) & 0x7ull;
    { const bool c = BZ_D(3) != BZ_D(0);  if (c) { goto L_10c3e0; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x10ca00u, 0x10c3d8u)) return; // changePts__10AttractPedP15PedAttractPointT1
L_10c3d8:;
    BZ_D(7) = BZ_D(0) + BZ_D(0); goto L_10c3fc;
L_10c3e0:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x10c8c8u, 0x10c3e8u)) return; // getRandNeighbor__10AttractPed
L_10c3e8:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x74u)));
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x10ca00u, 0x10c3f8u)) return; // changePts__10AttractPedP15PedAttractPointT1
L_10c3f8:;
    BZ_D(7) = BZ_D(0) + BZ_D(0);
L_10c3fc:;
    { const bool c = BZ_D(7) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); if (c) { goto L_10c420; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x10c8c8u, 0x10c40cu)) return; // getRandNeighbor__10AttractPed
L_10c40c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x74u))); if (call.callGuest(8, 0x10ca00u, 0x10c41cu)) return; // changePts__10AttractPedP15PedAttractPointT1
L_10c41c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
L_10c420:;
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x50u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x10c058, 0x10c084u, 0x10c0b4u, 0x10c0d4u, 0x10c0e4u, 0x10c10cu, 0x10c114u, 0x10c11cu, 0x10c144u, 0x10c148u, 0x10c15cu, 0x10c164u, 0x10c190u, 0x10c1a4u, 0x10c1acu, 0x10c1f0u, 0x10c20cu, 0x10c23cu, 0x10c240u, 0x10c248u, 0x10c25cu, 0x10c284u, 0x10c28cu, 0x10c2b4u, 0x10c2c8u, 0x10c2d0u, 0x10c2d8u, 0x10c2f0u, 0x10c2f8u, 0x10c2fcu, 0x10c300u, 0x10c308u, 0x10c324u, 0x10c384u, 0x10c38cu, 0x10c3d8u, 0x10c3e0u, 0x10c3e8u, 0x10c3f8u, 0x10c3fcu, 0x10c40cu, 0x10c41cu, 0x10c420u);

TMB_WAITS(0x10c058);
// skaterInit__10AttractPed
TMB_ROUTINE(0x10c438, "skaterInit__10AttractPed", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = 0x500000ull;
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(10) = bozo::sx32(BZ_W(3) + 0xffffa928u);
    BZ_D(7) = bozo::ldl(rdram, ctx, rt, (BZ_W(10) + 0x7u), BZ_D(7));
    BZ_D(7) = bozo::ldr(rdram, ctx, rt, BZ_W(10), BZ_D(7));
    bozo::sdl(rdram, ctx, rt, (BZ_W(4) + 0x8fu), BZ_D(7));
    bozo::sdr(rdram, ctx, rt, (BZ_W(4) + 0x88u), BZ_D(7));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    st<uint8_t>(call, (BZ_W(4) + 0x81u), static_cast<uint8_t>(BZ_W(5)));
    st<uint8_t>(call, (BZ_W(4) + 0x83u), static_cast<uint8_t>(BZ_W(2)));
    st<uint8_t>(call, (BZ_W(4) + 0x82u), static_cast<uint8_t>(BZ_W(6)));
    st<uint32_t>(call, (BZ_W(4) + 0x28u), BZ_W(0));
    { st<uint8_t>(call, (BZ_W(4) + 0x80u), static_cast<uint8_t>(BZ_W(6))); return; }
}

// skaterUpdate__10AttractPed
TMB_ROUTINE(0x10c478, "skaterUpdate__10AttractPed", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x10c49cu: goto L_10c49c;
    case 0x10c4b0u: goto L_10c4b0;
    case 0x10c4f0u: goto L_10c4f0;
    case 0x10c504u: goto L_10c504;
    case 0x10c530u: goto L_10c530;
    case 0x10c544u: goto L_10c544;
    case 0x10c554u: goto L_10c554;
    case 0x10c570u: goto L_10c570;
    case 0x10c598u: goto L_10c598;
    case 0x10c5c0u: goto L_10c5c0;
    case 0x10c5d0u: goto L_10c5d0;
    case 0x10c5d4u: goto L_10c5d4;
    case 0x10c5fcu: goto L_10c5fc;
    case 0x10c60cu: goto L_10c60c;
    case 0x10c618u: goto L_10c618;
    case 0x10c640u: goto L_10c640;
    case 0x10c648u: goto L_10c648;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x48u), BZ_F(21));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    st<uint32_t>(call, (BZ_W(29) + 0x40u), BZ_F(20)); if (call.callGuest(8, 0x10c660u, 0x10c49cu)) return; // skaterUpdateState__10AttractPed
L_10c49c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x28u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(2));
    BZ_D(16) = ld<uint8_t>(call, (BZ_W(2) + 0x80u)); if (call.callGuest(8, 0x10e0b8u, 0x10c4b0u)) return; // getDbId__10Pedestrian
L_10c4b0:;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffff448u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_D(16) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(4));
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 3));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x78u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x74u)));
    BZ_D(3) = 0x240000ull;
    BZ_D(18) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffd270u);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(3));
    BZ_D(5) = bozo::sx32(BZ_W(18) + 0x10u);
    BZ_D(16) = bozo::sx32(BZ_W(2) + BZ_W(16)); if (call.callGuest(8, 0x10cb70u, 0x10c4f0u)) return; // getHeadingToTarget__10AttractPedP8_fvectorT1
L_10c4f0:;
    BZ_F(21) = BZ_F(0);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(18) + 0x68u));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_F(13) = BZ_F(21); if (call.callGuest(8, 0x10cbc8u, 0x10c504u)) return; // getRelativeHeading__10AttractPedff
L_10c504:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x28u)));
    { const bool c = BZ_SD(3) < 0; BZ_F(1) = BZ_F(0) & 0x7FFFFFFFu; if (c) { goto L_10c640; } }
    BZ_D(2) = BZ_SD(3) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_F(13) = BZ_F(21); goto L_10c530; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_10c598; } }
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); goto L_10c648;
L_10c530:;
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffff84fcu));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(18) + 0x68u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8500u));
    BZ_F(15) = BZ_F(20); if (call.callGuest(8, 0x1ee828u, 0x10c544u)) return; // smoothEasyInAngleTC__Fffff
L_10c544:;
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x20u);
    st<uint32_t>(call, (BZ_W(18) + 0x68u), BZ_F(0));
    BZ_F(12) = BZ_F(0); if (call.callGuest(8, 0x1db120u, 0x10c554u)) return; // mathfRotMatrixH__FPA3_ff
L_10c554:;
    BZ_F(0) = ld<uint32_t>(call, BZ_W(16));
    BZ_F(15) = BZ_F(20);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x8u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x44u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8504u));
    BZ_F(13) = bozo::fmul(ctx, BZ_F(13), BZ_F(0)); if (call.callGuest(8, 0x1ee778u, 0x10c570u)) return; // smoothEasyInTC__Fffff
L_10c570:;
    st<uint32_t>(call, (BZ_W(17) + 0x44u), BZ_F(0));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x48u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); call.jumpGuest(0x10cbf0u); return; /* updateTrans__10AttractPed */
L_10c598:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8508u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x7cu)); goto L_10c5d4; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(18) + 0x68u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff850cu));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8510u));
    BZ_F(13) = BZ_F(21); if (call.callGuest(8, 0x1ee828u, 0x10c5c0u)) return; // smoothEasyInAngleTC__Fffff
L_10c5c0:;
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x20u);
    BZ_F(12) = BZ_F(0);
    st<uint32_t>(call, (BZ_W(18) + 0x68u), BZ_F(0)); if (call.callGuest(8, 0x1db120u, 0x10c5d0u)) return; // mathfRotMatrixH__FPA3_ff
L_10c5d0:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x7cu));
L_10c5d4:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8514u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_F(0) = ld<uint32_t>(call, BZ_W(16)); if (c) { goto L_10c5fc; } }
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x8u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x44u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8518u));
    BZ_F(13) = bozo::fmul(ctx, BZ_F(13), BZ_F(0)); goto L_10c60c;
L_10c5fc:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x4u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x44u));
    BZ_F(13) = bozo::fmul(ctx, BZ_F(13), BZ_F(0));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff851cu));
L_10c60c:;
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8520u));
     if (call.callGuest(8, 0x1ee778u, 0x10c618u)) return; // smoothEasyInTC__Fffff
L_10c618:;
    st<uint32_t>(call, (BZ_W(17) + 0x44u), BZ_F(0));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x48u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); call.jumpGuest(0x10cbf0u); return; /* updateTrans__10AttractPed */
L_10c640:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
L_10c648:;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x48u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x40u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x10c478, 0x10c49cu, 0x10c4b0u, 0x10c4f0u, 0x10c504u, 0x10c530u, 0x10c544u, 0x10c554u, 0x10c570u, 0x10c598u, 0x10c5c0u, 0x10c5d0u, 0x10c5d4u, 0x10c5fcu, 0x10c60cu, 0x10c618u, 0x10c640u, 0x10c648u);

TMB_WAITS(0x10c478);
// skaterUpdateState__10AttractPed
TMB_ROUTINE(0x10c660, "skaterUpdateState__10AttractPed", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x10c698u: goto L_10c698;
    case 0x10c6ccu: goto L_10c6cc;
    case 0x10c6fcu: goto L_10c6fc;
    case 0x10c72cu: goto L_10c72c;
    case 0x10c770u: goto L_10c770;
    case 0x10c78cu: goto L_10c78c;
    case 0x10c7b0u: goto L_10c7b0;
    case 0x10c7b8u: goto L_10c7b8;
    case 0x10c7c4u: goto L_10c7c4;
    case 0x10c7ccu: goto L_10c7cc;
    case 0x10c7d4u: goto L_10c7d4;
    case 0x10c7ecu: goto L_10c7ec;
    case 0x10c7f4u: goto L_10c7f4;
    case 0x10c7f8u: goto L_10c7f8;
    case 0x10c7fcu: goto L_10c7fc;
    case 0x10c82cu: goto L_10c82c;
    case 0x10c834u: goto L_10c834;
    case 0x10c864u: goto L_10c864;
    case 0x10c868u: goto L_10c868;
    case 0x10c870u: goto L_10c870;
    case 0x10c894u: goto L_10c894;
    case 0x10c8a4u: goto L_10c8a4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff90u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x60u), BZ_F(20));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x28u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(2));
    BZ_D(16) = ld<uint8_t>(call, (BZ_W(2) + 0x80u));
    BZ_D(18) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u))); if (call.callGuest(8, 0x10e0b8u, 0x10c698u)) return; // getDbId__10Pedestrian
L_10c698:;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffff448u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_D(16) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(3));
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 3));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x78u);
    BZ_D(3) = 0x240000ull;
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffd270u);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(3));
    BZ_D(19) = bozo::sx32(BZ_W(2) + BZ_W(16)); if (call.callGuest(8, 0x10cde8u, 0x10c6ccu)) return; // getClosestVehicle__10AttractPedPf
L_10c6cc:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_D(16) == BZ_D(0); BZ_F(1) = ld<uint32_t>(call, BZ_W(29)); if (c) { goto L_10c7cc; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8524u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = BZ_D(17) + BZ_D(0); if (c) { goto L_10c72c; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8528u));
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(16) + 0x1d0u); if (call.callGuest(8, 0x10caf8u, 0x10c6fcu)) return; // isTargetInFOV__10AttractPedP3_csP8_fvectorf
L_10c6fc:;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_10c72c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x28u)));
    BZ_D(2) = BZ_D(3) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(18) = bozo::sx32(BZ_W(18) + 0x10u); goto L_10c7f8; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x78u)));
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(4) = BZ_D(17) + BZ_D(0); if (c) { goto L_10c7f4; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x74u)));
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x10u); goto L_10c7b0;
L_10c72c:;
    { const bool c = BZ_D(16) == BZ_D(0); BZ_F(2) = ld<uint32_t>(call, BZ_W(29)); if (c) { goto L_10c7cc; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x2c4u));
    BZ_D(1) = 0x45c80000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffff852cu));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(3));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = BZ_D(17) + BZ_D(0); if (c) { goto L_10c7cc; } }
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8530u));
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(16) + 0x1d0u);
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x10caf8u, 0x10c770u)) return; // isTargetInFOV__10AttractPedP3_csP8_fvectorf
L_10c770:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(12) = BZ_F(20); if (c) { goto L_10c7cc; } }
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x10u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x10caf8u, 0x10c78cu)) return; // isTargetInFOV__10AttractPedP3_csP8_fvectorf
L_10c78c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x28u))); if (c) { goto L_10c7d4; } }
    BZ_D(2) = BZ_D(3) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_10c7fc; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x78u)));
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(4) = BZ_D(17) + BZ_D(0); if (c) { goto L_10c7fc; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x74u)));
L_10c7b0:;
     if (call.callGuest(8, 0x10ca00u, 0x10c7b8u)) return; // changePts__10AttractPedP15PedAttractPointT1
L_10c7b8:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x10caa0u, 0x10c7c4u)) return; // setState__10AttractPedi
L_10c7c4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x28u))); goto L_10c7f8;
L_10c7cc:;
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x10u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x28u)));
L_10c7d4:;
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0xfffffffeu);
    BZ_D(2) = BZ_D(2) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(17) + BZ_D(0); if (c) { goto L_10c7f8; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x10caa0u, 0x10c7ecu)) return; // setState__10AttractPedi
L_10c7ec:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x28u))); goto L_10c7f8;
L_10c7f4:;
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x10u);
L_10c7f8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_10c7fc:;
    { const bool c = BZ_D(3) != BZ_D(2);  if (c) { goto L_10c834; } }
    BZ_F(0) = ld<uint32_t>(call, BZ_W(19));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(19) + 0x8u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(17) + 0x44u));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(2), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = BZ_D(17) + BZ_D(0); if (c) { goto L_10c864; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x10caa0u, 0x10c82cu)) return; // setState__10AttractPedi
L_10c82c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x74u))); goto L_10c868;
L_10c834:;
    { const bool c = BZ_D(3) != BZ_D(0); if (c) { BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x74u))); goto L_10c868; } }
    BZ_F(0) = ld<uint32_t>(call, BZ_W(19));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(19) + 0x4u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(17) + 0x44u));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(1), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = BZ_D(17) + BZ_D(0); if (c) { goto L_10c864; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x10caa0u, 0x10c864u)) return; // setState__10AttractPedi
L_10c864:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x74u)));
L_10c868:;
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1dbac0u, 0x10c870u)) return; // mathfDist2Squared__FP8_fvectorT0
L_10c870:;
    BZ_D(1) = 0x42440000ull;
    BZ_F(1) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(17) + 0x7cu), BZ_F(0)); if (c) { goto L_10c8a4; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x10c8c8u, 0x10c894u)) return; // getRandNeighbor__10AttractPed
L_10c894:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x74u))); if (call.callGuest(8, 0x10ca00u, 0x10c8a4u)) return; // changePts__10AttractPedP15PedAttractPointT1
L_10c8a4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x60u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); return; }
}
TMB_RESUMES(0x10c660, 0x10c698u, 0x10c6ccu, 0x10c6fcu, 0x10c72cu, 0x10c770u, 0x10c78cu, 0x10c7b0u, 0x10c7b8u, 0x10c7c4u, 0x10c7ccu, 0x10c7d4u, 0x10c7ecu, 0x10c7f4u, 0x10c7f8u, 0x10c7fcu, 0x10c82cu, 0x10c834u, 0x10c864u, 0x10c868u, 0x10c870u, 0x10c894u, 0x10c8a4u);

TMB_WAITS(0x10c660);
// getRandNeighbor__10AttractPed
TMB_ROUTINE(0x10c8c8, "getRandNeighbor__10AttractPed", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x10c908u: goto L_10c908;
    case 0x10c948u: goto L_10c948;
    case 0x10c954u: goto L_10c954;
    case 0x10c95cu: goto L_10c95c;
    case 0x10c978u: goto L_10c978;
    case 0x10c97cu: goto L_10c97c;
    case 0x10c994u: goto L_10c994;
    case 0x10c9d4u: goto L_10c9d4;
    case 0x10c9e4u: goto L_10c9e4;
    case 0x10c9e8u: goto L_10c9e8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x74u)));
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(3) + 0x10u));
    BZ_D(2) = BZ_D(2) << 29;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(5) = BZ_D(2) & 0x7ull;
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_10c948; } }
    { const bool c = BZ_D(5) == BZ_D(2); BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffffffu); if (c) { goto L_10c95c; } }
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1dc248u, 0x10c908u)) return; // mathfRand__Fii
L_10c908:;
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0xffu);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x74u)));
    BZ_D(2) = BZ_D(2) & 0xffull;
    BZ_D(6) = BZ_D(2) + BZ_D(0);
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(7) + 0x10u));
    BZ_D(3) = BZ_D(3) >> 3;
    BZ_D(3) = BZ_D(3) & 0xffull;
    BZ_D(3) = BZ_D(3) & 0x7ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(8) = BZ_D(2) & 0xffull;
    BZ_D(2) = BZ_D(6) < BZ_D(8) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(10) = BZ_D(0) + BZ_D(0); if (c) { goto L_10c9e4; } }
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x78u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x6cu))); goto L_10c978;
L_10c948:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x10d2a0u, 0x10c954u)) return; // regenPed__10AttractPedb
L_10c954:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x74u))); goto L_10c9e8;
L_10c95c:;
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(3) + 0x18u));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x6cu)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 5);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x30u);
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(2)); goto L_10c9e8;
L_10c978:;
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(7) + 0x10u));
L_10c97c:;
    BZ_D(2) = BZ_D(2) << 29;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(2) = BZ_D(2) & 0x7ull;
    bozo::divu(ctx->hi, ctx->lo, BZ_W(6), BZ_W(2));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { ctx->pc = 0x10c990u; bozo_break(rdram, ctx, rt, 0x7u); goto L_10c994; } }
L_10c994:;
    BZ_D(3) = ctx->hi;
    BZ_D(3) = bozo::sx32(BZ_W(7) + BZ_W(3));
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(3) + 0x18u));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 5);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x30u);
    BZ_D(5) = bozo::sx32(BZ_W(4) + BZ_W(2));
    { const bool c = BZ_D(5) == BZ_D(9); BZ_D(2) = bozo::sx32(BZ_W(6) + 0x1u); if (c) { goto L_10c9d4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x10u)));
    BZ_D(2) = BZ_D(2) & 0x7ull;
    BZ_D(3) = BZ_D(2) < BZ_D(17) ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(BZ_W(6) + 0x1u); goto L_10c9d4; } }
    BZ_D(10) = BZ_D(5) + BZ_D(0);
    BZ_D(17) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(6) + 0x1u);
L_10c9d4:;
    BZ_D(6) = BZ_D(2) & 0xffull;
    BZ_D(3) = BZ_D(6) < BZ_D(8) ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); if (c) { BZ_D(2) = ld<uint64_t>(call, (BZ_W(7) + 0x10u)); if (call.checkpoint(32, 0x10c97cu)) return; goto L_10c97c; } }
L_10c9e4:;
    BZ_D(2) = BZ_D(10) + BZ_D(0);
L_10c9e8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x10c8c8, 0x10c908u, 0x10c948u, 0x10c954u, 0x10c95cu, 0x10c978u, 0x10c97cu, 0x10c994u, 0x10c9d4u, 0x10c9e4u, 0x10c9e8u);

TMB_WAITS(0x10c8c8);
// changePts__10AttractPedP15PedAttractPointT1
TMB_ROUTINE(0x10ca00, "changePts__10AttractPedP15PedAttractPointT1", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x10ca78u: goto L_10ca78;
    case 0x10ca84u: goto L_10ca84;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_D(2) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0xfffffff8u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(16) + 0x78u), BZ_W(2));
    BZ_D(8) = BZ_D(5) + BZ_D(0);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x74u)));
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0x50u);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x10u)));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(7) + 0x10u));
    BZ_D(2) = BZ_D(2) & 0x7ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(3) = BZ_D(3) & BZ_D(9);
    BZ_D(2) = BZ_D(2) & 0x7ull;
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    st<uint64_t>(call, (BZ_W(7) + 0x10u), BZ_D(3));
    st<uint32_t>(call, (BZ_W(16) + 0x74u), BZ_W(8));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x10u)));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(8) + 0x10u));
    BZ_D(2) = BZ_D(2) & 0x7ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    BZ_D(3) = BZ_D(3) & BZ_D(9);
    BZ_D(2) = BZ_D(2) & 0x7ull;
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    st<uint64_t>(call, (BZ_W(8) + 0x10u), BZ_D(3)); if (call.callGuest(8, 0x1daf28u, 0x10ca78u)) return; // mathfSubVector__FP8_fvectorT0T0
L_10ca78:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1da778u, 0x10ca84u)) return; // mathfNormalize__FP8_fvectorT0
L_10ca84:;
    st<uint32_t>(call, (BZ_W(16) + 0x5cu), BZ_F(0));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x10ca00, 0x10ca78u, 0x10ca84u);

// setState__10AttractPedi
TMB_ROUTINE(0x10caa0, "setState__10AttractPedi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x10cad8u: goto L_10cad8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xcu);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint32_t>(call, (BZ_W(4) + 0x28u), BZ_W(5));
    BZ_D(5) = bozo::sx32(BZ_W(4) + BZ_W(5));
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u)));
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(5) + 0x80u));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x10u);
    BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(2));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1be2c0u, 0x10cad8u)) return; // animationLoop__FR11_animHandleb
L_10cad8:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(1) = 0x43800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x1bd530u); return; /* animationTransitionInto__FR11_animHandlefi */
    call.jumpGuest(0x10caf8u); return; // falls through
}
TMB_RESUMES(0x10caa0, 0x10cad8u);

TMB_WAITS(0x10caa0);
// isTargetInFOV__10AttractPedP3_csP8_fvectorf
TMB_ROUTINE(0x10caf8, "isTargetInFOV__10AttractPedP3_csP8_fvectorf", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x10cb20u: goto L_10cb20;
    case 0x10cb30u: goto L_10cb30;
    case 0x10cb58u: goto L_10cb58;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(20));
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    BZ_F(20) = BZ_F(12);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x10u); if (call.callGuest(8, 0x10cb70u, 0x10cb20u)) return; // getHeadingToTarget__10AttractPedP8_fvectorT1
L_10cb20:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x68u));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_F(12) = BZ_F(0); if (call.callGuest(8, 0x10cbc8u, 0x10cb30u)) return; // getRelativeHeading__10AttractPedff
L_10cb30:;
    BZ_D(1) = 0x3f000000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    BZ_F(20) = bozo::fmul(ctx, BZ_F(20), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_10cb58; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_10cb58:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x10caf8, 0x10cb20u, 0x10cb30u, 0x10cb58u);

TMB_WAITS(0x10caf8);
// getHeadingToTarget__10AttractPedP8_fvectorT1
TMB_ROUTINE(0x10cb70, "getHeadingToTarget__10AttractPedP8_fvectorT1", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x10cba4u: goto L_10cba4;
    case 0x10cbacu: goto L_10cbac;
    case 0x10cbb8u: goto L_10cbb8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_F(3) = BZ_W(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(6));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0x4u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(6) + 0x4u));
    BZ_F(13) = bozo::fsub(ctx, BZ_F(2), BZ_F(0));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(5));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(13), BZ_F(3)));
    { const bool c = !bozo::fcond(ctx); BZ_F(12) = bozo::fsub(ctx, BZ_F(1), BZ_F(0)); if (c) { goto L_10cba4; } }
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8534u));
L_10cba4:;
     if (call.callGuest(8, 0x213ca0u, 0x10cbacu)) return; // atan2f
L_10cbac:;
    st<uint32_t>(call, BZ_W(29), BZ_F(0));
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1bffc8u, 0x10cbb8u)) return; // boundFAngle__FPf
L_10cbb8:;
    BZ_F(0) = ld<uint32_t>(call, BZ_W(29));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x10cb70, 0x10cba4u, 0x10cbacu, 0x10cbb8u);

TMB_WAITS(0x10cb70);
// getRelativeHeading__10AttractPedff
TMB_ROUTINE(0x10cbc8, "getRelativeHeading__10AttractPedff", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x10cbe0u: goto L_10cbe0;
    default: break;
    }
    BZ_F(12) = bozo::fsub(ctx, BZ_F(12), BZ_F(13));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, BZ_W(29), BZ_F(12)); if (call.callGuest(8, 0x1bffc8u, 0x10cbe0u)) return; // boundFAngle__FPf
L_10cbe0:;
    BZ_F(0) = ld<uint32_t>(call, BZ_W(29));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x10cbc8, 0x10cbe0u);

TMB_WAITS(0x10cbc8);
// updateTrans__10AttractPed
TMB_ROUTINE(0x10cbf0, "updateTrans__10AttractPed", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x10cc20u: goto L_10cc20;
    case 0x10cc2cu: goto L_10cc2c;
    case 0x10cc60u: goto L_10cc60;
    case 0x10cc7cu: goto L_10cc7c;
    case 0x10cc8cu: goto L_10cc8c;
    case 0x10cca8u: goto L_10cca8;
    case 0x10ccf8u: goto L_10ccf8;
    case 0x10cd0cu: goto L_10cd0c;
    case 0x10cd14u: goto L_10cd14;
    case 0x10cd18u: goto L_10cd18;
    case 0x10cd1cu: goto L_10cd1c;
    case 0x10cd34u: goto L_10cd34;
    case 0x10cd88u: goto L_10cd88;
    case 0x10cd94u: goto L_10cd94;
    case 0x10cda4u: goto L_10cda4;
    case 0x10cdb4u: goto L_10cdb4;
    case 0x10cdb8u: goto L_10cdb8;
    case 0x10cdc0u: goto L_10cdc0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff80u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    st<uint32_t>(call, (BZ_W(29) + 0x78u), BZ_F(21));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x70u), BZ_F(20));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u)));
    BZ_D(19) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u))); if (call.callGuest(8, 0x1f6a40u, 0x10cc20u)) return; // timerGetUpdateRate__Fv
L_10cc20:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3cu);
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { ctx->pc = 0x10cc28u; bozo_break(rdram, ctx, rt, 0x7u); goto L_10cc2c; } }
L_10cc2c:;
    bozo::div(ctx->hi, ctx->lo, BZ_W(3), BZ_W(2));
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(19) + 0xeu));
    BZ_D(3) = ctx->lo;
    BZ_F(21) = BZ_W(3);
    BZ_F(21) = bozo::ps2f::fromInt(BZ_F(21));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_F(12) = ld<uint32_t>(call, (BZ_W(18) + 0x44u)); goto L_10cd94; } }
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(18) + 0x40u);
    BZ_F(12) = BZ_F(21);
    BZ_D(17) = bozo::sx32(BZ_W(19) + 0x10u); if (call.callGuest(8, 0x1daf60u, 0x10cc60u)) return; // mathfScaleVector__FP8_fvectorT0f
L_10cc60:;
    BZ_D(1) = 0x40a00000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(4) = bozo::sx32(BZ_W(19) + 0x20u);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1da298u, 0x10cc7cu)) return;
L_10cc7c:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x10cc8cu)) return; // mathfAddVector__FP8_fvectorT0T0
L_10cc8c:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(19) + 0x18u));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(20));
    st<uint32_t>(call, (BZ_W(19) + 0x18u), BZ_F(0)); if (call.callGuest(8, 0x1cec90u, 0x10cca8u)) return; // hdHatTest__FP8_fvectorT0P14ColorUnionType
L_10cca8:;
    BZ_F(1) = bozo::fsub(ctx, BZ_F(0), BZ_F(20));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x60u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(19) + 0x18u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(20));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(19) + 0x18u), BZ_F(0)); if (c) { goto L_10cd14; } }
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(18) + 0x48u), BZ_F(0)); goto L_10ccf8; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8538u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(18) + 0x48u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(21), BZ_F(0));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(18) + 0x48u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(19) + 0x18u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1)); goto L_10cd18;
L_10ccf8:;
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff853cu));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(19) + 0x18u));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8540u));
    BZ_F(13) = bozo::fsub(ctx, BZ_F(12), BZ_F(1)); if (call.callGuest(8, 0x1ee778u, 0x10cd0cu)) return; // smoothEasyInTC__Fffff
L_10cd0c:;
    st<uint32_t>(call, (BZ_W(19) + 0x18u), BZ_F(0)); goto L_10cd1c;
L_10cd14:;
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
L_10cd18:;
    st<uint32_t>(call, (BZ_W(19) + 0x18u), BZ_F(0));
L_10cd1c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x28u)));
    BZ_D(17) = bozo::sx32(BZ_W(18) + 0x80u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(2));
    BZ_D(16) = ld<uint8_t>(call, BZ_W(2)); if (call.callGuest(8, 0x10e0b8u, 0x10cd34u)) return; // getDbId__10Pedestrian
L_10cd34:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffff448u);
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 3));
    BZ_D(16) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(5));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x78u);
    BZ_D(3) = 0x240000ull;
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffd270u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x28u)));
    BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(3));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(18) + 0x44u));
    BZ_D(17) = bozo::sx32(BZ_W(17) + BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(16));
    BZ_D(4) = ld<uint8_t>(call, BZ_W(17));
    BZ_F(12) = ld<uint32_t>(call, BZ_W(2));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(5));
    BZ_F(12) = bozo::fdiv(ctx, BZ_F(0), BZ_F(12));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(4) = bozo::sx32(BZ_W(3) + BZ_W(4)); if (call.callGuest(8, 0x1be2e0u, 0x10cd88u)) return; // animationSetSpeed__FR11_animHandlef
L_10cd88:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(18) + 0x60u), BZ_W(2)); goto L_10cdb8;
L_10cd94:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(18) + 0x50u);
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(21)); if (call.callGuest(8, 0x1daf60u, 0x10cda4u)) return; // mathfScaleVector__FP8_fvectorT0f
L_10cda4:;
    BZ_D(4) = bozo::sx32(BZ_W(19) + 0x10u);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x10cdb4u)) return; // mathfAddVector__FP8_fvectorT0T0
L_10cdb4:;
    st<uint32_t>(call, (BZ_W(18) + 0x60u), BZ_W(0));
L_10cdb8:;
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1c89e8u, 0x10cdc0u)) return; // hdReparentCsGrid__FP3_cs
L_10cdc0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x78u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x70u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x80u); return; }
}
TMB_RESUMES(0x10cbf0, 0x10cc20u, 0x10cc2cu, 0x10cc60u, 0x10cc7cu, 0x10cc8cu, 0x10cca8u, 0x10ccf8u, 0x10cd0cu, 0x10cd14u, 0x10cd18u, 0x10cd1cu, 0x10cd34u, 0x10cd88u, 0x10cd94u, 0x10cda4u, 0x10cdb4u, 0x10cdb8u, 0x10cdc0u);

TMB_WAITS(0x10cbf0);
// getClosestVehicle__10AttractPedPf
TMB_ROUTINE(0x10cde8, "getClosestVehicle__10AttractPedPf", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x10ce40u: goto L_10ce40;
    case 0x10ce5cu: goto L_10ce5c;
    case 0x10ce94u: goto L_10ce94;
    case 0x10ce98u: goto L_10ce98;
    case 0x10cea0u: goto L_10cea0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff80u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(20));
    BZ_D(3) = 0x1b0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    BZ_D(2) = 0x1b0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(3) = bozo::sx32(BZ_W(7) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(29) + 0x70u), BZ_F(20));
    BZ_D(2) = BZ_D(2) | 0x28b0ull;
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(31));
    BZ_D(16) = bozo::sx32(BZ_W(7) + BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    BZ_D(20) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    BZ_D(17) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x3db8u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u)));
    BZ_D(4) = 0x500000ull;
    BZ_D(19) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x4u)));
    { const bool c = BZ_D(17) == BZ_D(0); BZ_F(20) = ld<uint32_t>(call, (BZ_W(4) + 0xffffa930u)); if (c) { goto L_10cea0; } }
L_10ce40:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x580u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1d0u); if (c) { goto L_10ce94; } }
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(19) + 0x10u); if (call.callGuest(8, 0x1daf28u, 0x10ce5cu)) return; // mathfSubVector__FP8_fvectorT0T0
L_10ce5c:;
    BZ_F(0) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(2));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(1));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(17) = bozo::sx32(BZ_W(17) + 0xffffffffu); goto L_10ce98; } }
    BZ_D(18) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_F(20) = BZ_F(0);
L_10ce94:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0xffffffffu);
L_10ce98:;
    { const bool c = BZ_D(17) != BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(16) + 0x4u); if (c) { if (call.checkpoint(32, 0x10ce40u)) return; goto L_10ce40; } }
L_10cea0:;
    st<uint32_t>(call, BZ_W(20), BZ_F(20));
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
TMB_RESUMES(0x10cde8, 0x10ce40u, 0x10ce5cu, 0x10ce94u, 0x10ce98u, 0x10cea0u);

// takeHit__10AttractPedP8_fvectorii
TMB_ROUTINE(0x10ced0, "takeHit__10AttractPedP8_fvectorii", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x10cf40u: goto L_10cf40;
    case 0x10cf70u: goto L_10cf70;
    case 0x10cf90u: goto L_10cf90;
    case 0x10cfa4u: goto L_10cfa4;
    case 0x10cfd0u: goto L_10cfd0;
    case 0x10cfd8u: goto L_10cfd8;
    case 0x10cff0u: goto L_10cff0;
    case 0x10cff8u: goto L_10cff8;
    case 0x10d018u: goto L_10d018;
    case 0x10d02cu: goto L_10d02c;
    case 0x10d058u: goto L_10d058;
    case 0x10d060u: goto L_10d060;
    case 0x10d0ecu: goto L_10d0ec;
    case 0x10d0f0u: goto L_10d0f0;
    case 0x10d0f8u: goto L_10d0f8;
    case 0x10d108u: goto L_10d108;
    case 0x10d150u: goto L_10d150;
    case 0x10d158u: goto L_10d158;
    case 0x10d168u: goto L_10d168;
    case 0x10d170u: goto L_10d170;
    case 0x10d180u: goto L_10d180;
    case 0x10d184u: goto L_10d184;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff70u);
    BZ_D(2) = 0x150000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    BZ_D(2) = BZ_D(2) | 0x560ull;
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(20));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(19));
    BZ_D(20) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    BZ_D(19) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(31));
    BZ_D(18) = BZ_D(7) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    st<uint32_t>(call, (BZ_W(29) + 0x80u), BZ_F(20));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20u)));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(4) + BZ_W(2)); if (c) { goto L_10d180; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x12cu);
    st<uint32_t>(call, (BZ_W(16) + 0x24u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x20u), BZ_W(3));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x10u)));
    { const bool c = BZ_D(5) != BZ_D(3); BZ_D(3) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_10cf90; } }
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x10u); if (call.callGuest(8, 0x133e00u, 0x10cf40u)) return; // IsInteractiveAVehicle__7TheGameiPi
L_10cf40:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u))); if (c) { goto L_10d180; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2d00u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x180u);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    BZ_D(17) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20a8u)));
    { const bool c = BZ_D(3) == BZ_D(4); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1e0u); if (c) { goto L_10cf70; } }
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_10d158; } }
L_10cf70:;
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2ce0u)));
    { const bool c = BZ_D(3) == BZ_D(0);  if (c) { goto L_10cfd0; } }
     goto L_10cff8;
L_10cf90:;
    { const bool c = BZ_D(5) != BZ_D(3); BZ_D(2) = bozo::sx32(BZ_W(5) + 0xfffffffeu); if (c) { goto L_10d060; } }
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x10u); if (call.callGuest(8, 0x133e00u, 0x10cfa4u)) return; // IsInteractiveAVehicle__7TheGameiPi
L_10cfa4:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u))); if (c) { goto L_10cff8; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2d00u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(4));
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2ce0u)));
    { const bool c = BZ_D(4) != BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(5) + BZ_W(3)); if (c) { goto L_10cff8; } }
L_10cfd0:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x10d220u, 0x10cfd8u)) return; // killPed__10AttractPed
L_10cfd8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u)));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x10u); if (call.callGuest(8, 0x134c50u, 0x10cff0u)) return; // spawnBurningPed__7TheGameP7VehicleP8_fvector
L_10cff0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u)); goto L_10d184;
L_10cff8:;
    BZ_F(20) = BZ_W(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(1) = 0x40a00000ull;
    BZ_F(14) = BZ_W(1);
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(20);
    BZ_F(15) = BZ_F(20); if (call.callGuest(8, 0x1dc018u, 0x10d018u)) return; // mathfSetFVector__FP8_fvectorffff
L_10d018:;
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = BZ_D(20) + BZ_D(0);
    BZ_D(7) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x152ee8u, 0x10d02cu)) return; // takeHit__14CorpseStrategyP8_fvectorii
L_10d02c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_F(13) = BZ_F(20);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8544u));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u)));
    BZ_D(7) = BZ_D(29) + BZ_D(0);
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(9) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x20u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1e67d0u, 0x10d058u)) return; // particleCreateFx__FP8_fvectorPA3_fifT0T1bf
L_10d058:;
    st<uint32_t>(call, (BZ_W(16) + 0x10u), BZ_W(2)); goto L_10d180;
L_10d060:;
    BZ_D(2) = BZ_D(2) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_10d0ec; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6u);
    { const bool c = BZ_D(5) == BZ_D(2); if (c) { BZ_D(5) = BZ_D(18) + BZ_D(0); goto L_10d0f0; } }
    { const bool c = BZ_D(5) == BZ_D(3); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7u); if (c) { goto L_10d0ec; } }
    { const bool c = BZ_D(5) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xbu); if (c) { goto L_10d0ec; } }
    { const bool c = BZ_D(5) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xcu); if (c) { goto L_10d0ec; } }
    { const bool c = BZ_D(5) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xdu); if (c) { goto L_10d0ec; } }
    { const bool c = BZ_D(5) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xfu); if (c) { goto L_10d0ec; } }
    { const bool c = BZ_D(5) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x10u); if (c) { goto L_10d0ec; } }
    { const bool c = BZ_D(5) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x11u); if (c) { goto L_10d0ec; } }
    { const bool c = BZ_D(5) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x12u); if (c) { goto L_10d0ec; } }
    { const bool c = BZ_D(5) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x14u); if (c) { goto L_10d0ec; } }
    { const bool c = BZ_D(5) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x15u); if (c) { goto L_10d0ec; } }
    { const bool c = BZ_D(5) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x17u); if (c) { goto L_10d0ec; } }
    { const bool c = BZ_D(5) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x18u); if (c) { goto L_10d0ec; } }
    { const bool c = BZ_D(5) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1au); if (c) { goto L_10d0ec; } }
    { const bool c = BZ_D(5) != BZ_D(2); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_10d170; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
L_10d0ec:;
    BZ_D(5) = BZ_D(18) + BZ_D(0);
L_10d0f0:;
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x10u); if (call.callGuest(8, 0x133e00u, 0x10d0f8u)) return; // IsInteractiveAVehicle__7TheGameiPi
L_10d0f8:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_10d158; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x10d220u, 0x10d108u)) return; // killPed__10AttractPed
L_10d108:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = 0x190000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = BZ_D(2) | 0xc20ull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x4u)));
    BZ_D(3) = BZ_D(0) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_F(12) = BZ_W(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(7) = bozo::sx32(BZ_W(6) + 0x60u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2fa0u)));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x10u);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8548u));
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff854cu));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8550u));
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x168u); if (call.callGuest(8, 0x10de38u, 0x10d150u)) return; // BlowDebris__7TheGameP9_hierheadP8_fvectorT2fT2ffif
L_10d150:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u)); goto L_10d184;
L_10d158:;
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = BZ_D(20) + BZ_D(0);
    BZ_D(7) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x152ee8u, 0x10d168u)) return; // takeHit__14CorpseStrategyP8_fvectorii
L_10d168:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u)); goto L_10d184;
L_10d170:;
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = BZ_D(20) + BZ_D(0);
    BZ_D(7) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x152ee8u, 0x10d180u)) return; // takeHit__14CorpseStrategyP8_fvectorii
L_10d180:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
L_10d184:;
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x80u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x90u); return; }
}
TMB_RESUMES(0x10ced0, 0x10cf40u, 0x10cf70u, 0x10cf90u, 0x10cfa4u, 0x10cfd0u, 0x10cfd8u, 0x10cff0u, 0x10cff8u, 0x10d018u, 0x10d02cu, 0x10d058u, 0x10d060u, 0x10d0ecu, 0x10d0f0u, 0x10d0f8u, 0x10d108u, 0x10d150u, 0x10d158u, 0x10d168u, 0x10d170u, 0x10d180u, 0x10d184u);

TMB_WAITS(0x10ced0);
// updateDeath__10AttractPed
TMB_ROUTINE(0x10d1a8, "updateDeath__10AttractPed", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x10d1bcu: goto L_10d1bc;
    case 0x10d1d0u: goto L_10d1d0;
    case 0x10d1d4u: goto L_10d1d4;
    case 0x10d1f4u: goto L_10d1f4;
    case 0x10d200u: goto L_10d200;
    case 0x10d210u: goto L_10d210;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1532b8u, 0x10d1bcu)) return; // update__14CorpseStrategy
L_10d1bc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u)));
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_10d1d4; } }
     if (call.callGuest(8, 0x152c28u, 0x10d1d0u)) return; // isResting__Q214CorpseStrategy6Corpse
L_10d1d0:;
    BZ_D(2) = BZ_D(0) < BZ_D(2) ? 1u : 0u;
L_10d1d4:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u))); goto L_10d1f4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u)));
    BZ_D(4) = ld<uint8_t>(call, (BZ_W(3) + 0xeu));
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_10d200; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u)));
L_10d1f4:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_10d210; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0);
L_10d200:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x10d220u); return; /* killPed__10AttractPed */
L_10d210:;
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x10d1a8, 0x10d1bcu, 0x10d1d0u, 0x10d1d4u, 0x10d1f4u, 0x10d200u, 0x10d210u);

TMB_WAITS(0x10d1a8);
// killPed__10AttractPed
TMB_ROUTINE(0x10d220, "killPed__10AttractPed", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x10d244u: goto L_10d244;
    case 0x10d248u: goto L_10d248;
    case 0x10d280u: goto L_10d280;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_10d248; } }
     if (call.callGuest(8, 0x153318u, 0x10d244u)) return; // deactivate__14CorpseStrategy
L_10d244:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_10d248:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x74u)));
    st<uint32_t>(call, (BZ_W(16) + 0x20u), BZ_W(2));
    { const bool c = BZ_D(5) == BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x24u), BZ_W(0)); if (c) { goto L_10d280; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x10u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xfffffff8u);
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(5) + 0x10u));
    BZ_D(2) = BZ_D(2) & 0x7ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(3) = BZ_D(3) & BZ_D(4);
    BZ_D(2) = BZ_D(2) & 0x7ull;
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    st<uint64_t>(call, (BZ_W(5) + 0x10u), BZ_D(3));
    st<uint32_t>(call, (BZ_W(16) + 0x74u), BZ_W(0));
L_10d280:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u)));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    st<uint8_t>(call, (BZ_W(3) + 0xdu), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(3) + 0xcu), static_cast<uint8_t>(BZ_W(0)));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x10d220, 0x10d244u, 0x10d248u, 0x10d280u);

TMB_WAITS(0x10d220);
// regenPed__10AttractPedb
TMB_ROUTINE(0x10d2a0, "regenPed__10AttractPedb", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x10d2f0u: goto L_10d2f0;
    case 0x10d308u: goto L_10d308;
    case 0x10d368u: goto L_10d368;
    case 0x10d37cu: goto L_10d37c;
    case 0x10d39cu: goto L_10d39c;
    case 0x10d3c0u: goto L_10d3c0;
    case 0x10d40cu: goto L_10d40c;
    case 0x10d430u: goto L_10d430;
    case 0x10d448u: goto L_10d448;
    case 0x10d45cu: goto L_10d45c;
    case 0x10d4a0u: goto L_10d4a0;
    case 0x10d4b4u: goto L_10d4b4;
    case 0x10d4c8u: goto L_10d4c8;
    case 0x10d4d4u: goto L_10d4d4;
    case 0x10d4e0u: goto L_10d4e0;
    case 0x10d4e8u: goto L_10d4e8;
    case 0x10d510u: goto L_10d510;
    case 0x10d514u: goto L_10d514;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff90u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint32_t>(call, (BZ_W(29) + 0x60u), BZ_F(20));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(19) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x70u)));
    { const bool c = BZ_D(19) != BZ_D(0); BZ_D(16) = BZ_D(5) + BZ_D(0); if (c) { goto L_10d308; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x6cu)));
    BZ_F(12) = BZ_W(0);
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(3) + 0x1u));
    BZ_F(13) = BZ_W(2);
    BZ_F(13) = bozo::ps2f::fromInt(BZ_F(13));
     if (call.callGuest(8, 0x1dc1d0u, 0x10d2f0u)) return; // mathfRandf__Fff
L_10d2f0:;
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(2) = bozo::sx32(BZ_F(1));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x6cu)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 5);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x30u);
    BZ_D(19) = bozo::sx32(BZ_W(3) + BZ_W(2));
L_10d308:;
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(19) + 0x10u));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x8u);
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(3) = BZ_D(3) | 0x7c0ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x8u);
    BZ_D(4) = BZ_D(4) << 32;
    BZ_D(4) = BZ_D(4) | 0x80ull;
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    { const bool c = BZ_D(2) == BZ_D(4); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u)); if (c) { goto L_10d514; } }
    { const bool c = BZ_D(16) == BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_10d3c0; } }
    BZ_D(2) = 0x140000ull;
    BZ_D(2) = BZ_D(2) | 0xc0d0ull;
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x43e0u)));
    { const bool c = BZ_SD(3) <= 0; BZ_D(17) = BZ_D(0) + BZ_D(0); if (c) { goto L_10d3c0; } }
    BZ_D(20) = 0x140000ull;
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8554u));
    BZ_D(20) = BZ_D(20) | 0xc0d0ull;
    BZ_D(3) = bozo::sx32(BZ_W(4) + BZ_W(20));
    BZ_D(2) = bozo::sx32(BZ_W(17) << 2);
L_10d368:;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x42a0u)));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x10u); if (call.callGuest(8, 0x1dbac0u, 0x10d37cu)) return; // mathfDist2Squared__FP8_fvectorT0
L_10d37c:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(20)));
    { const bool c = bozo::fcond(ctx); BZ_D(5) = BZ_D(16) + BZ_D(0); if (c) { goto L_10d510; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8558u));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x10caf8u, 0x10d39cu)) return; // isTargetInFOV__10AttractPedP3_csP8_fvectorf
L_10d39c:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_10d510; } }
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(4) + BZ_W(20));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x43e0u)));
    BZ_D(2) = BZ_SD(17) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(17) << 2); if (c) { if (call.checkpoint(32, 0x10d368u)) return; goto L_10d368; } }
L_10d3c0:;
    st<uint32_t>(call, (BZ_W(18) + 0x74u), BZ_W(19));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xfffffff8u);
    BZ_F(20) = BZ_W(0);
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x50u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x10u)));
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(19) + 0x10u));
    BZ_F(12) = BZ_F(20);
    BZ_D(3) = BZ_D(3) & 0x7ull;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    BZ_D(5) = BZ_D(5) & BZ_D(2);
    BZ_D(3) = BZ_D(3) & 0x7ull;
    BZ_F(14) = BZ_F(20);
    BZ_D(5) = BZ_D(5) | BZ_D(3);
    BZ_F(15) = BZ_F(20);
    st<uint64_t>(call, (BZ_W(19) + 0x10u), BZ_D(5));
    st<uint32_t>(call, (BZ_W(18) + 0x78u), BZ_W(0)); if (call.callGuest(8, 0x1dc018u, 0x10d40cu)) return; // mathfSetFVector__FP8_fvectorffff
L_10d40c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(18) + 0x20u), BZ_W(0));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x8u)));
    st<uint32_t>(call, (BZ_W(18) + 0x24u), BZ_W(0));
    { const bool c = BZ_D(3) == BZ_D(0); st<uint32_t>(call, (BZ_W(18) + 0x2cu), BZ_W(0)); if (c) { goto L_10d430; } }
    st<uint8_t>(call, (BZ_W(3) + 0x8u), static_cast<uint8_t>(BZ_W(6)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u)));
L_10d430:;
    BZ_D(17) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u)));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    st<uint8_t>(call, (BZ_W(17) + 0xdu), static_cast<uint8_t>(BZ_W(6)));
    st<uint8_t>(call, (BZ_W(17) + 0xcu), static_cast<uint8_t>(BZ_W(6))); if (call.callGuest(8, 0x10caa0u, 0x10d448u)) return; // setState__10AttractPedi
L_10d448:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x28u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(18) + BZ_W(2));
    BZ_D(16) = ld<uint8_t>(call, (BZ_W(2) + 0x80u)); if (call.callGuest(8, 0x10e0b8u, 0x10d45cu)) return; // getDbId__10Pedestrian
L_10d45c:;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffff448u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_D(16) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(3));
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 3));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x78u);
    BZ_D(3) = 0x240000ull;
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffd270u);
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x40u);
    BZ_F(12) = BZ_F(20);
    BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(3));
    BZ_F(14) = BZ_F(20);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(16));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(2));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(2) + 0x4u));
    BZ_F(13) = bozo::fmul(ctx, BZ_F(13), BZ_F(0)); if (call.callGuest(8, 0x1dc008u, 0x10d4a0u)) return; // mathfSetFVector__FP8_fvectorfff
L_10d4a0:;
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x60u);
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(20);
    BZ_F(14) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x10d4b4u)) return; // mathfSetFVector__FP8_fvectorfff
L_10d4b4:;
    BZ_F(12) = BZ_F(20);
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x30u);
    BZ_F(13) = BZ_F(12);
    BZ_F(14) = BZ_F(12); if (call.callGuest(8, 0x1dc008u, 0x10d4c8u)) return; // mathfSetFVector__FP8_fvectorfff
L_10d4c8:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x68u));
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x20u); if (call.callGuest(8, 0x1db120u, 0x10d4d4u)) return; // mathfRotMatrixH__FPA3_ff
L_10d4d4:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x74u)));
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x10u); if (call.callGuest(8, 0x1daf88u, 0x10d4e0u)) return; // mathfCopyVector__FP8_fvectorT0
L_10d4e0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u))); if (call.callGuest(8, 0x1524e0u, 0x10d4e8u)) return; // snapToGround__10Pedestrian
L_10d4e8:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); call.jumpGuest(0x1c89e8u); return; /* hdReparentCsGrid__FP3_cs */
L_10d510:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
L_10d514:;
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x60u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); return; }
}
TMB_RESUMES(0x10d2a0, 0x10d2f0u, 0x10d308u, 0x10d368u, 0x10d37cu, 0x10d39cu, 0x10d3c0u, 0x10d40cu, 0x10d430u, 0x10d448u, 0x10d45cu, 0x10d4a0u, 0x10d4b4u, 0x10d4c8u, 0x10d4d4u, 0x10d4e0u, 0x10d4e8u, 0x10d510u, 0x10d514u);

TMB_WAITS(0x10d2a0);
// init__15PedWorldManager
TMB_ROUTINE(0x10d538, "init__15PedWorldManager", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x10d548u: goto L_10d548;
    case 0x10d588u: goto L_10d588;
    default: break;
    }
    BZ_D(5) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = BZ_D(0) | 0xb753ull;
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x13u);
L_10d548:;
    st<uint8_t>(call, BZ_W(2), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    { const bool c = BZ_SD(3) >= 0;  if (c) { if (call.checkpoint(32, 0x10d548u)) return; goto L_10d548; } }
    BZ_D(2) = BZ_D(0) | 0x8000ull;
    BZ_D(3) = BZ_D(0) | 0x80d0ull;
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(2) + 0x3944u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(2) + 0x3934u), BZ_W(0));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x5fu);
    BZ_D(2) = bozo::sx32(BZ_W(5) + 0x365fu);
L_10d588:;
    st<uint8_t>(call, BZ_W(2), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    { const bool c = BZ_SD(3) >= 0;  if (c) { if (call.checkpoint(32, 0x10d588u)) return; goto L_10d588; } }
    { st<uint8_t>(call, (BZ_W(5) + 0x3660u), static_cast<uint8_t>(BZ_W(0))); return; }
}
TMB_RESUMES(0x10d538, 0x10d548u, 0x10d588u);

// update__15PedWorldManager
TMB_ROUTINE(0x10d5b0, "update__15PedWorldManager", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x10d5fcu: goto L_10d5fc;
    case 0x10d620u: goto L_10d620;
    case 0x10d640u: goto L_10d640;
    case 0x10d648u: goto L_10d648;
    case 0x10d668u: goto L_10d668;
    case 0x10d66cu: goto L_10d66c;
    case 0x10d67cu: goto L_10d67c;
    case 0x10d684u: goto L_10d684;
    case 0x10d694u: goto L_10d694;
    case 0x10d698u: goto L_10d698;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff60u);
    BZ_D(2) = BZ_D(0) | 0x8000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(20) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(31));
    BZ_D(16) = bozo::sx32(BZ_W(20) + BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x3944u)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x90u)); if (c) { goto L_10d698; } }
     if (call.callGuest(8, 0x10d6c8u, 0x10d5fcu)) return; // managePedGroups__15PedWorldManager
L_10d5fc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x3934u)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(5) = BZ_D(0) + BZ_D(0); if (c) { goto L_10d694; } }
    BZ_D(19) = BZ_D(16) + BZ_D(0);
    BZ_D(30) = bozo::sx32(BZ_W(0) + 0x18u);
    BZ_D(22) = bozo::sx32(BZ_W(19) + 0x3938u);
    BZ_D(21) = bozo::sx32(BZ_W(19) + 0x3740u);
    BZ_D(23) = BZ_D(0) | 0xb754ull;
    BZ_D(2) = bozo::sx32(BZ_W(22) + BZ_W(5));
L_10d620:;
    BZ_D(3) = ld<uint8_t>(call, BZ_W(2));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(30));
    BZ_D(3) = bozo::sx32(BZ_W(21) + BZ_W(3));
    BZ_D(16) = ld<uint8_t>(call, BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(23));
    { const bool c = BZ_D(16) == BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(20) + BZ_W(4)); if (c) { goto L_10d67c; } }
    BZ_D(18) = bozo::sx32(BZ_W(5) + 0x1u);
L_10d640:;
    BZ_D(4) = ld<uint8_t>(call, BZ_W(17)); if (call.callGuest(8, 0x153678u, 0x10d648u)) return; // getPedPointer__7PedPimpUc
L_10d648:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x88u)));
    { const bool c = BZ_D(5) == BZ_D(0); if (c) { BZ_D(16) = bozo::sx32(BZ_W(16) + 0xffffffffu); goto L_10d66c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(4) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(2) + 0x8u))));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xcu)));
    { const uint32_t target = BZ_W(3); BZ_D(4) = bozo::sx32(BZ_W(5) + BZ_W(4)); if (call.callGuest(8, target, 0x10d668u)) return; }
L_10d668:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0xffffffffu);
L_10d66c:;
    { const bool c = BZ_D(16) != BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); if (c) { if (call.checkpoint(32, 0x10d640u)) return; goto L_10d640; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x3934u))); goto L_10d684;
L_10d67c:;
    BZ_D(18) = bozo::sx32(BZ_W(5) + 0x1u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x3934u)));
L_10d684:;
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(2) = BZ_SD(5) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(22) + BZ_W(5)); if (c) { if (call.checkpoint(32, 0x10d620u)) return; goto L_10d620; } }
L_10d694:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
L_10d698:;
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xa0u); return; }
}
TMB_RESUMES(0x10d5b0, 0x10d5fcu, 0x10d620u, 0x10d640u, 0x10d648u, 0x10d668u, 0x10d66cu, 0x10d67cu, 0x10d684u, 0x10d694u, 0x10d698u);

TMB_WAITS(0x10d5b0);
// managePedGroups__15PedWorldManager
TMB_ROUTINE(0x10d6c8, "managePedGroups__15PedWorldManager", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x10d720u: goto L_10d720;
    case 0x10d730u: goto L_10d730;
    case 0x10d768u: goto L_10d768;
    case 0x10d774u: goto L_10d774;
    case 0x10d784u: goto L_10d784;
    case 0x10d798u: goto L_10d798;
    case 0x10d7a0u: goto L_10d7a0;
    case 0x10d7a8u: goto L_10d7a8;
    case 0x10d7b8u: goto L_10d7b8;
    case 0x10d7bcu: goto L_10d7bc;
    case 0x10d7ccu: goto L_10d7cc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff60u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(3) = 0x150000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(19) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(31));
    BZ_D(18) = bozo::sx32(BZ_W(19) + 0x10u);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(30));
    BZ_D(16) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(4) = ld<uint8_t>(call, BZ_W(19));
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(23) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4b0u))); if (c) { goto L_10d7cc; } }
    BZ_D(30) = bozo::sx32(BZ_W(0) + 0x2d00u);
L_10d720:;
    BZ_D(20) = BZ_D(0) + BZ_D(0);
    BZ_D(17) = BZ_D(0) + BZ_D(0);
    BZ_D(21) = bozo::sx32(BZ_W(16) + 0x1u);
    BZ_D(22) = bozo::sx32(BZ_W(18) + 0x670u);
L_10d730:;
    BZ_D(2) = BZ_SD(17) < BZ_SD(23) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_10d774; } }
    BZ_D(3) = 0x1b0000ull;
    BZ_D(6) = bozo::sx32(BZ_W(17) << 2);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(6));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3dd4u)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(30));
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2018u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x10b120u, 0x10d768u)) return; // isIn__15PedAttractGroupP8_fvector
L_10d768:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); if (call.checkpoint(32, 0x10d730u)) return; goto L_10d730; } }
    BZ_D(20) = bozo::sx32(BZ_W(0) + 0x1u);
L_10d774:;
    { const bool c = BZ_D(20) == BZ_D(0); BZ_D(4) = BZ_D(19) + BZ_D(0); if (c) { goto L_10d7a0; } }
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x10dd38u, 0x10d784u)) return; // isGroupActive__15PedWorldManagerUc
L_10d784:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = ld<uint8_t>(call, BZ_W(19)); goto L_10d7bc; } }
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x10d800u, 0x10d798u)) return; // activateGroup__15PedWorldManagerUc
L_10d798:;
    BZ_D(2) = ld<uint8_t>(call, BZ_W(19)); goto L_10d7bc;
L_10d7a0:;
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x10dd38u, 0x10d7a8u)) return; // isGroupActive__15PedWorldManagerUc
L_10d7a8:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = BZ_D(16) + BZ_D(0); if (c) { goto L_10d7b8; } }
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x10db38u, 0x10d7b8u)) return; // deactivateGroup__15PedWorldManagerUc
L_10d7b8:;
    BZ_D(2) = ld<uint8_t>(call, BZ_W(19));
L_10d7bc:;
    BZ_D(16) = BZ_D(21) & 0xffull;
    BZ_D(2) = BZ_D(16) < BZ_D(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(18) = BZ_D(22) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x10d720u)) return; goto L_10d720; } }
L_10d7cc:;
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
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xa0u); return; }
}
TMB_RESUMES(0x10d6c8, 0x10d720u, 0x10d730u, 0x10d768u, 0x10d774u, 0x10d784u, 0x10d798u, 0x10d7a0u, 0x10d7a8u, 0x10d7b8u, 0x10d7bcu, 0x10d7ccu);

TMB_WAITS(0x10d6c8);
// activateGroup__15PedWorldManagerUc
TMB_ROUTINE(0x10d800, "activateGroup__15PedWorldManagerUc", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x10d880u: goto L_10d880;
    case 0x10d888u: goto L_10d888;
    case 0x10d8a0u: goto L_10d8a0;
    case 0x10d8acu: goto L_10d8ac;
    case 0x10d8e0u: goto L_10d8e0;
    case 0x10d8e4u: goto L_10d8e4;
    case 0x10d8fcu: goto L_10d8fc;
    case 0x10d908u: goto L_10d908;
    case 0x10d924u: goto L_10d924;
    case 0x10d930u: goto L_10d930;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff60u);
    BZ_D(2) = BZ_D(0) | 0x8000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    BZ_D(5) = BZ_D(5) & 0xffull;
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(22));
    BZ_D(21) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(6) = bozo::sx32(BZ_W(21) + BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(31));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x670u);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(30));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(5), BZ_W(4));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(22) = bozo::sx32(BZ_W(21) + BZ_W(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x3934u)));
    BZ_D(3) = bozo::sx32(BZ_W(6) + BZ_W(2));
    st<uint8_t>(call, (BZ_W(3) + 0x3938u), static_cast<uint8_t>(BZ_W(5)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, (BZ_W(6) + 0x3934u), BZ_W(2));
    BZ_D(19) = ld<uint8_t>(call, (BZ_W(22) + 0x1u));
    { const bool c = BZ_D(19) == BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(22) + 0x630u); if (c) { goto L_10d930; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x18u);
    BZ_D(3) = bozo::sx32(BZ_W(6) + 0x3740u);
    BZ_D(30) = bozo::mult(ctx->hi, ctx->lo, BZ_W(5), BZ_W(2));
    BZ_D(20) = bozo::sx32(BZ_W(3) + BZ_W(5));
    BZ_D(23) = bozo::sx32(BZ_W(6) + 0x3754u);
L_10d880:;
    BZ_D(4) = ld<uint8_t>(call, (BZ_W(18) + 0x1u)); if (call.callGuest(8, 0x153568u, 0x10d888u)) return; // allocPedType__7PedPimpi
L_10d888:;
    BZ_D(17) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_D(17) != BZ_D(0); BZ_D(2) = BZ_D(0) | 0x80d0ull; if (c) { goto L_10d8ac; } }
    BZ_D(5) = ld<uint8_t>(call, (BZ_W(18) + 0x1u));
    BZ_D(4) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x10d960u, 0x10d8a0u)) return; // stealPedFromOldGroup__15PedWorldManageri
L_10d8a0:;
    BZ_D(17) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_D(17) == BZ_D(0); BZ_D(2) = BZ_D(0) | 0x80d0ull; if (c) { goto L_10d924; } }
L_10d8ac:;
    BZ_D(5) = bozo::sx32(BZ_W(21) + BZ_W(2));
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(5) + 0x3660u));
    BZ_D(4) = BZ_D(3) & 0xffull;
    BZ_D(2) = BZ_D(4) < 0x60ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(3) + 0x1u); if (c) { goto L_10d8e0; } }
    BZ_D(4) = bozo::sx32(BZ_W(5) + BZ_W(4));
    st<uint8_t>(call, (BZ_W(5) + 0x3660u), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x90u);
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(4) + 0x3600u));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(2));
    BZ_D(16) = bozo::sx32(BZ_W(2) + BZ_W(5)); goto L_10d8e4;
L_10d8e0:;
    BZ_D(16) = BZ_D(0) + BZ_D(0);
L_10d8e4:;
    BZ_D(7) = ld<uint8_t>(call, BZ_W(18));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(8) = ld<uint8_t>(call, (BZ_W(18) + 0x2u));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(22) + BZ_D(0); if (call.callGuest(8, 0x10b1b0u, 0x10d8fcu)) return; // init__10AttractPedP10PedestrianP15PedAttractGroupiQ210AttractPed8Behavior
L_10d8fc:;
    st<uint32_t>(call, (BZ_W(17) + 0x88u), BZ_W(16));
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x153650u, 0x10d908u)) return; // getPedIndex__7PedPimpP10Pedestrian
L_10d908:;
    BZ_D(3) = ld<uint8_t>(call, BZ_W(20));
    BZ_D(4) = BZ_D(3) & 0xffull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(30));
    st<uint8_t>(call, BZ_W(20), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(4) = bozo::sx32(BZ_W(23) + BZ_W(4));
    st<uint8_t>(call, BZ_W(4), static_cast<uint8_t>(BZ_W(2)));
L_10d924:;
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0xffffffffu);
    { const bool c = BZ_D(19) != BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(18) + 0x3u); if (c) { if (call.checkpoint(32, 0x10d880u)) return; goto L_10d880; } }
L_10d930:;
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
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xa0u); return; }
}
TMB_RESUMES(0x10d800, 0x10d880u, 0x10d888u, 0x10d8a0u, 0x10d8acu, 0x10d8e0u, 0x10d8e4u, 0x10d8fcu, 0x10d908u, 0x10d924u, 0x10d930u);

TMB_WAITS(0x10d800);
// stealPedFromOldGroup__15PedWorldManageri
TMB_ROUTINE(0x10d960, "stealPedFromOldGroup__15PedWorldManageri", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x10d9c8u: goto L_10d9c8;
    case 0x10da20u: goto L_10da20;
    case 0x10da28u: goto L_10da28;
    case 0x10da34u: goto L_10da34;
    case 0x10da64u: goto L_10da64;
    case 0x10dab0u: goto L_10dab0;
    case 0x10dad0u: goto L_10dad0;
    case 0x10dad8u: goto L_10dad8;
    case 0x10dae8u: goto L_10dae8;
    case 0x10db04u: goto L_10db04;
    case 0x10db08u: goto L_10db08;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff40u);
    BZ_D(2) = BZ_D(0) | 0x8000ull;
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    BZ_D(30) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(31));
    BZ_D(3) = bozo::sx32(BZ_W(30) + BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    st<uint32_t>(call, BZ_W(29), BZ_W(5));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x3934u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    { const bool c = BZ_SD(2) <= 0; BZ_D(16) = BZ_D(0) + BZ_D(0); if (c) { goto L_10db04; } }
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0x3740u);
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(29) + 0xcu), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_D(5) = BZ_D(0) | 0xb754ull;
L_10d9c8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14u)));
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(16));
    BZ_D(23) = ld<uint8_t>(call, (BZ_W(2) + 0x3938u));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x18u);
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(23), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(23));
    BZ_D(4) = ld<uint8_t>(call, BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(5));
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(30) + BZ_W(3)); if (c) { goto L_10dae8; } }
    BZ_D(3) = BZ_D(0) | 0xb740ull;
    BZ_D(2) = BZ_D(0) | 0x80d0ull;
    BZ_D(3) = bozo::sx32(BZ_W(30) + BZ_W(3));
    BZ_D(19) = bozo::sx32(BZ_W(30) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(19) + 0x3600u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xcu)));
    BZ_D(22) = 0x38e30000ull;
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(2));
    BZ_D(22) = BZ_D(22) | 0x8e39ull;
    BZ_D(21) = bozo::sx32(BZ_W(3) + BZ_W(23));
L_10da20:;
    BZ_D(4) = ld<uint8_t>(call, BZ_W(17)); if (call.callGuest(8, 0x153678u, 0x10da28u)) return; // getPedPointer__7PedPimpUc
L_10da28:;
    BZ_D(20) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x10e0b8u, 0x10da34u)) return; // getDbId__10Pedestrian
L_10da34:;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffff448u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 3));
    { const bool c = BZ_D(2) != BZ_D(4); if (c) { BZ_D(2) = ld<uint8_t>(call, BZ_W(21)); goto L_10dad8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x4u)));
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(2) + 0xeu));
    { const bool c = BZ_D(3) != BZ_D(0); if (c) { BZ_D(2) = ld<uint8_t>(call, BZ_W(21)); goto L_10dad8; } }
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x88u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x10b388u, 0x10da64u)) return; // shutdown__10AttractPed
L_10da64:;
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(19) + 0x3660u));
    BZ_D(16) = bozo::sx32(BZ_W(16) - BZ_W(19));
    BZ_D(16) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(22));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    st<uint8_t>(call, (BZ_W(19) + 0x3660u), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(3) = BZ_D(2) & 0xffull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u)));
    BZ_D(16) = bozo::sx32(static_cast<uint32_t>(BZ_SW(16) >> 4));
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint8_t>(call, BZ_W(3), static_cast<uint8_t>(BZ_W(16)));
    BZ_D(2) = ld<uint8_t>(call, BZ_W(21));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(3) = BZ_D(2) & 0xffull;
    BZ_D(3) = BZ_SD(18) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); st<uint8_t>(call, BZ_W(21), static_cast<uint8_t>(BZ_W(2))); if (c) { goto L_10dad0; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u)));
    BZ_D(3) = bozo::sx32(BZ_W(4) + BZ_W(23));
L_10dab0:;
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(17) + 0x1u));
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u);
    st<uint8_t>(call, BZ_W(17), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = ld<uint8_t>(call, BZ_W(3));
    BZ_D(2) = BZ_SD(18) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x10dab0u)) return; goto L_10dab0; } }
L_10dad0:;
    BZ_D(2) = BZ_D(20) + BZ_D(0); goto L_10db08;
L_10dad8:;
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u);
    BZ_D(2) = BZ_SD(18) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); if (c) { if (call.checkpoint(32, 0x10da20u)) return; goto L_10da20; } }
L_10dae8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x3934u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(2) = BZ_SD(16) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = BZ_D(0) | 0xb754ull; if (c) { if (call.checkpoint(32, 0x10d9c8u)) return; goto L_10d9c8; } }
L_10db04:;
    BZ_D(2) = BZ_D(0) + BZ_D(0);
L_10db08:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xc0u); return; }
}
TMB_RESUMES(0x10d960, 0x10d9c8u, 0x10da20u, 0x10da28u, 0x10da34u, 0x10da64u, 0x10dab0u, 0x10dad0u, 0x10dad8u, 0x10dae8u, 0x10db04u, 0x10db08u);

TMB_WAITS(0x10d960);
// deactivateGroup__15PedWorldManagerUc
TMB_ROUTINE(0x10db38, "deactivateGroup__15PedWorldManagerUc", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x10dba0u: goto L_10dba0;
    case 0x10dbb8u: goto L_10dbb8;
    case 0x10dbe0u: goto L_10dbe0;
    case 0x10dc00u: goto L_10dc00;
    case 0x10dc50u: goto L_10dc50;
    case 0x10dc5cu: goto L_10dc5c;
    case 0x10dc6cu: goto L_10dc6c;
    case 0x10dc98u: goto L_10dc98;
    case 0x10dca0u: goto L_10dca0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff60u);
    BZ_D(2) = BZ_D(0) | 0x8000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(23));
    BZ_D(22) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(31));
    BZ_D(6) = bozo::sx32(BZ_W(22) + BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x3934u)));
    BZ_D(2) = BZ_SD(3) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(23) = BZ_D(5) & 0xffull; if (c) { goto L_10dc00; } }
    { const bool c = BZ_SD(3) <= 0; BZ_D(4) = BZ_D(0) + BZ_D(0); if (c) { goto L_10dbb8; } }
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(6) + 0x3938u));
    { const bool c = BZ_D(2) == BZ_D(23); BZ_D(5) = bozo::sx32(BZ_W(6) + 0x3938u); if (c) { goto L_10dbb8; } }
    BZ_D(7) = BZ_D(3) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
L_10dba0:;
    BZ_D(2) = BZ_SD(4) < BZ_SD(7) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(4)); if (c) { goto L_10dbb8; } }
    BZ_D(3) = ld<uint8_t>(call, BZ_W(2));
    { const bool c = BZ_D(3) != BZ_D(23); if (c) { BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u); if (call.checkpoint(32, 0x10dba0u)) return; goto L_10dba0; } }
L_10dbb8:;
    BZ_D(3) = BZ_D(0) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(22) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x3934u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(2) = BZ_SD(4) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(0) | 0xb938ull; if (c) { goto L_10dc00; } }
    BZ_D(5) = BZ_D(3) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(22));
L_10dbe0:;
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(3) + 0x1u));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint8_t>(call, BZ_W(3), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x3934u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(2) = BZ_SD(4) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u); if (c) { if (call.checkpoint(32, 0x10dbe0u)) return; goto L_10dbe0; } }
L_10dc00:;
    BZ_D(3) = BZ_D(0) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x18u);
    BZ_D(3) = bozo::sx32(BZ_W(22) + BZ_W(3));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(23), BZ_W(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x3934u)));
    BZ_D(6) = bozo::sx32(BZ_W(3) + BZ_W(23));
    BZ_D(5) = BZ_D(0) | 0xb754ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    st<uint32_t>(call, (BZ_W(3) + 0x3934u), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(5));
    BZ_D(19) = ld<uint8_t>(call, (BZ_W(6) + 0x3740u));
    { const bool c = BZ_D(19) == BZ_D(0); BZ_D(20) = bozo::sx32(BZ_W(22) + BZ_W(4)); if (c) { goto L_10dca0; } }
    BZ_D(2) = BZ_D(0) | 0x80d0ull;
    BZ_D(21) = 0x38e30000ull;
    BZ_D(18) = bozo::sx32(BZ_W(22) + BZ_W(2));
    BZ_D(21) = BZ_D(21) | 0x8e39ull;
    BZ_D(30) = bozo::sx32(BZ_W(18) + 0x3600u);
    BZ_D(4) = ld<uint8_t>(call, BZ_W(20));
L_10dc50:;
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0xffffffffu);
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x1u); if (call.callGuest(8, 0x153678u, 0x10dc5cu)) return; // getPedPointer__7PedPimpUc
L_10dc5c:;
    BZ_D(17) = BZ_D(2) + BZ_D(0);
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x88u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x10b388u, 0x10dc6cu)) return; // shutdown__10AttractPed
L_10dc6c:;
    BZ_D(16) = bozo::sx32(BZ_W(16) - BZ_W(18));
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(18) + 0x3660u));
    BZ_D(16) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(21));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(3) = BZ_D(2) & 0xffull;
    st<uint8_t>(call, (BZ_W(18) + 0x3660u), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(3) = bozo::sx32(BZ_W(30) + BZ_W(3));
    BZ_D(16) = bozo::sx32(static_cast<uint32_t>(BZ_SW(16) >> 4));
    st<uint8_t>(call, BZ_W(3), static_cast<uint8_t>(BZ_W(16))); if (call.callGuest(8, 0x1535c8u, 0x10dc98u)) return; // freePed__7PedPimpP10Pedestrian
L_10dc98:;
    { const bool c = BZ_D(19) != BZ_D(0); if (c) { BZ_D(4) = ld<uint8_t>(call, BZ_W(20)); if (call.checkpoint(32, 0x10dc50u)) return; goto L_10dc50; } }
L_10dca0:;
    BZ_D(2) = BZ_D(0) | 0xb740ull;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(2) = bozo::sx32(BZ_W(22) + BZ_W(2));
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(23));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    st<uint8_t>(call, BZ_W(2), static_cast<uint8_t>(BZ_W(0)));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xa0u); return; }
}
TMB_RESUMES(0x10db38, 0x10dba0u, 0x10dbb8u, 0x10dbe0u, 0x10dc00u, 0x10dc50u, 0x10dc5cu, 0x10dc6cu, 0x10dc98u, 0x10dca0u);

TMB_WAITS(0x10db38);
// deactivateAllGroups__15PedWorldManager
TMB_ROUTINE(0x10dce0, "deactivateAllGroups__15PedWorldManager", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x10dd10u: goto L_10dd10;
    case 0x10dd18u: goto L_10dd18;
    case 0x10dd24u: goto L_10dd24;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_D(2) = BZ_D(0) | 0x8000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3934u)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(16) = BZ_D(2) + BZ_D(0); if (c) { goto L_10dd24; } }
    BZ_D(5) = ld<uint8_t>(call, (BZ_W(16) + 0x3938u));
L_10dd10:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x10db38u, 0x10dd18u)) return; // deactivateGroup__15PedWorldManagerUc
L_10dd18:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x3934u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(5) = ld<uint8_t>(call, (BZ_W(16) + 0x3938u)); if (call.checkpoint(32, 0x10dd10u)) return; goto L_10dd10; } }
L_10dd24:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x10dce0, 0x10dd10u, 0x10dd18u, 0x10dd24u);

TMB_WAITS(0x10dce0);
// isGroupActive__15PedWorldManagerUc
TMB_ROUTINE(0x10dd38, "isGroupActive__15PedWorldManagerUc", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x10dd60u: goto L_10dd60;
    case 0x10dd74u: goto L_10dd74;
    case 0x10dd80u: goto L_10dd80;
    default: break;
    }
    BZ_D(2) = BZ_D(0) | 0x8000ull;
    BZ_D(5) = BZ_D(5) & 0xffull;
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3934u)));
    { const bool c = BZ_SD(3) <= 0; BZ_D(6) = BZ_D(0) + BZ_D(0); if (c) { goto L_10dd80; } }
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0x3938u);
    BZ_D(7) = BZ_D(3) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(6));
L_10dd60:;
    BZ_D(3) = ld<uint8_t>(call, BZ_W(2));
    { const bool c = BZ_D(3) != BZ_D(5); BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u); if (c) { goto L_10dd74; } }
    { BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); return; }
L_10dd74:;
    BZ_D(2) = BZ_SD(6) < BZ_SD(7) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(6)); if (c) { if (call.checkpoint(32, 0x10dd60u)) return; goto L_10dd60; } }
L_10dd80:;
    { BZ_D(2) = BZ_D(0) + BZ_D(0); return; }
}
TMB_RESUMES(0x10dd38, 0x10dd60u, 0x10dd74u, 0x10dd80u);

TMB_WAITS(0x10dd38);
// handleDestruct__15PedWorldManagerUii
TMB_ROUTINE(0x10dd88, "handleDestruct__15PedWorldManagerUii", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x10ddb8u: goto L_10ddb8;
    case 0x10ddc0u: goto L_10ddc0;
    case 0x10dddcu: goto L_10dddc;
    case 0x10ddf0u: goto L_10ddf0;
    case 0x10de08u: goto L_10de08;
    case 0x10de20u: goto L_10de20;
    default: break;
    }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(6) = 0x1b0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(6));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db0u)));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1789u); if (c) { goto L_10ddb8; } }
    { const bool c = BZ_D(5) == BZ_D(2); BZ_D(2) = BZ_D(5) < 0x178aull ? 1u : 0u; if (c) { goto L_10ddf0; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1788u); if (c) { goto L_10ddc0; } }
    { const bool c = BZ_D(5) == BZ_D(2); if (c) { BZ_D(2) = ld<uint64_t>(call, (BZ_W(4) + 0xd70u)); goto L_10dddc; } }
L_10ddb8:;
    { return; }
L_10ddc0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x178au);
    { const bool c = BZ_D(5) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x178bu); if (c) { goto L_10de08; } }
    { const bool c = BZ_D(5) == BZ_D(2); if (c) { BZ_D(2) = ld<uint64_t>(call, (BZ_W(4) + 0xd30u)); goto L_10de20; } }
    { return; }
L_10dddc:;
    BZ_D(3) = BZ_D(0) | 0x8000ull;
    BZ_D(3) = BZ_D(3) << 25;
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    { st<uint64_t>(call, (BZ_W(4) + 0xd70u), BZ_D(2)); return; }
L_10ddf0:;
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(4) + 0xd50u));
    BZ_D(3) = BZ_D(0) | 0x8000ull;
    BZ_D(3) = BZ_D(3) << 25;
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    { st<uint64_t>(call, (BZ_W(4) + 0xd50u), BZ_D(2)); return; }
L_10de08:;
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(4) + 0xd90u));
    BZ_D(3) = BZ_D(0) | 0x8000ull;
    BZ_D(3) = BZ_D(3) << 25;
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    { st<uint64_t>(call, (BZ_W(4) + 0xd90u), BZ_D(2)); return; }
L_10de20:;
    BZ_D(3) = BZ_D(0) | 0x8000ull;
    BZ_D(3) = BZ_D(3) << 25;
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    st<uint64_t>(call, (BZ_W(4) + 0xd30u), BZ_D(2));
    { return; }
}
TMB_RESUMES(0x10dd88, 0x10ddb8u, 0x10ddc0u, 0x10dddcu, 0x10ddf0u, 0x10de08u, 0x10de20u);

TMB_WAITS(0x10dd88);
// getNeighbor__10AttractPedi
TMB_ROUTINE(0x10de48, "getNeighbor__10AttractPedi", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x74u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x6cu)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(5));
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(3) + 0x18u));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 5);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x30u);
    { BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2)); return; }
}

// getPt__10AttractPedi
TMB_ROUTINE(0x10de68, "getPt__10AttractPedi", leaf, none)
{
    TMB_LIFTED;
    BZ_D(5) = bozo::sx32(BZ_W(5) << 5);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x6cu)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x30u);
    { BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(5)); return; }
}

// behaviorUpdate__10AttractPed
TMB_ROUTINE(0x10de80, "behaviorUpdate__10AttractPed", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x10deb8u: goto L_10deb8;
    case 0x10dec0u: goto L_10dec0;
    case 0x10ded8u: goto L_10ded8;
    case 0x10dedcu: goto L_10dedc;
    case 0x10dee4u: goto L_10dee4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    BZ_D(5) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    BZ_D(6) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(5) + 0x8au))));
    { const bool c = BZ_SD(6) <= 0; BZ_D(3) = bozo::sx32(BZ_W(6) << 3); if (c) { goto L_10deb8; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(5) + 0x8cu))));
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(3) + 0xfffffff8u));
    BZ_D(7) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(3) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(5) + 0x88u)))); goto L_10dec0;
L_10deb8:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x8cu)));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(5) + 0x88u))));
L_10dec0:;
    { const bool c = BZ_SD(6) <= 0; BZ_D(2) = BZ_D(2) & 0xffffull; if (c) { goto L_10ded8; } }
    BZ_D(2) = bozo::sx32(BZ_W(2) << 16);
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 16));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3)); goto L_10dedc;
L_10ded8:;
    BZ_D(2) = BZ_D(3) + BZ_D(0);
L_10dedc:;
    { const uint32_t target = BZ_W(7); BZ_D(4) = bozo::sx32(BZ_W(5) + BZ_W(2)); if (call.callGuest(8, target, 0x10dee4u)) return; }
L_10dee4:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x10de80, 0x10deb8u, 0x10dec0u, 0x10ded8u, 0x10dedcu, 0x10dee4u);

// behaviorInit__10AttractPedQ210AttractPed8Behavior
TMB_ROUTINE(0x10def0, "behaviorInit__10AttractPedQ210AttractPed8Behavior", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x10df38u: goto L_10df38;
    case 0x10df44u: goto L_10df44;
    case 0x10df64u: goto L_10df64;
    case 0x10df68u: goto L_10df68;
    case 0x10df70u: goto L_10df70;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    BZ_D(9) = 0x230000ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    BZ_D(5) = bozo::sx32(BZ_W(5) << 3);
    BZ_D(2) = bozo::sx32(BZ_W(9) + 0x5048u);
    BZ_D(3) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(6) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(3) + 0x2u))));
    { const bool c = BZ_SD(6) <= 0; BZ_D(8) = BZ_D(4) + BZ_D(0); if (c) { goto L_10df38; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(3) + 0x4u))));
    BZ_D(3) = bozo::sx32(BZ_W(6) << 3);
    BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(7) = ld<uint64_t>(call, (BZ_W(3) + 0xfffffff8u));
    BZ_D(3) = static_cast<uint64_t>(BZ_SD(7) >> 32);
    BZ_D(2) = bozo::sx32(BZ_W(9) + 0x5048u); goto L_10df44;
L_10df38:;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(9) + 0x5048u);
L_10df44:;
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    { const bool c = BZ_SD(6) <= 0; BZ_D(5) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, BZ_W(2)))); if (c) { goto L_10df64; } }
    BZ_D(2) = BZ_D(7) & 0xffffull;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 16);
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 16));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(5)); goto L_10df68;
L_10df64:;
    BZ_D(2) = BZ_D(5) + BZ_D(0);
L_10df68:;
    { const uint32_t target = BZ_W(3); BZ_D(4) = bozo::sx32(BZ_W(8) + BZ_W(2)); if (call.callGuest(8, target, 0x10df70u)) return; }
L_10df70:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x10def0, 0x10df38u, 0x10df44u, 0x10df64u, 0x10df68u, 0x10df70u);

// getAnimConfigForState__10AttractPedi
TMB_ROUTINE(0x10df80, "getAnimConfigForState__10AttractPedi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x10df9cu: goto L_10df9c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(5) = bozo::sx32(BZ_W(4) + BZ_W(5));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(16) = ld<uint8_t>(call, (BZ_W(5) + 0x80u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u))); if (call.callGuest(8, 0x10e0b8u, 0x10df9cu)) return; // getDbId__10Pedestrian
L_10df9c:;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffff448u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_D(16) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x78u);
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 3));
    BZ_D(3) = 0x240000ull;
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffd270u);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(16));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x10df80, 0x10df9cu);

// getAnimForState__10AttractPedi
TMB_ROUTINE(0x10dfd8, "getAnimForState__10AttractPedi", leaf, none)
{
    TMB_LIFTED;
    BZ_D(5) = bozo::sx32(BZ_W(4) + BZ_W(5));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(5) + 0x80u));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x10u);
    { BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2)); return; }
}

// setAnimForState__10AttractPedii
TMB_ROUTINE(0x10dff8, "setAnimForState__10AttractPedii", leaf, none)
{
    TMB_LIFTED;
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(6));
    { st<uint8_t>(call, (BZ_W(4) + 0x80u), static_cast<uint8_t>(BZ_W(5))); return; }
}

// getState__10AttractPed
TMB_ROUTINE(0x10e008, "getState__10AttractPed", leaf, none)
{
    TMB_LIFTED;
    { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x28u))); return; }
}

// isDying__10AttractPed
TMB_ROUTINE(0x10e010, "isDying__10AttractPed", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x10e024u: goto L_10e024;
    default: break;
    }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x20u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = BZ_D(0) + BZ_D(0); if (c) { goto L_10e024; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x24u)));
    BZ_D(3) = BZ_SD(0) < BZ_SD(2) ? 1u : 0u;
L_10e024:;
    { BZ_D(2) = BZ_D(3) + BZ_D(0); return; }
}
TMB_RESUMES(0x10e010, 0x10e024u);

// isDead__10AttractPed
TMB_ROUTINE(0x10e030, "isDead__10AttractPed", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x10e044u: goto L_10e044;
    default: break;
    }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x20u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = BZ_D(0) + BZ_D(0); if (c) { goto L_10e044; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x24u)));
    BZ_D(3) = BZ_SD(2) < 1ll ? 1u : 0u;
L_10e044:;
    { BZ_D(2) = BZ_D(3) + BZ_D(0); return; }
}
TMB_RESUMES(0x10e030, 0x10e044u);

// __10AttractPed
TMB_ROUTINE(0x10e050, "__10AttractPed", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = 0x4e0000ull;
    BZ_D(2) = BZ_D(4) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4bb8u);
    { st<uint32_t>(call, BZ_W(4), BZ_W(3)); return; }
}

// __tf10AttractPed
TMB_ROUTINE(0x10e068, "__tf10AttractPed", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x10e08cu: goto L_10e08c;
    case 0x10e0a4u: goto L_10e0a4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(3) = 0x750000ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x1a10u)));
    BZ_D(16) = bozo::sx32(BZ_W(3) + 0x1a10u);
    { const bool c = BZ_D(2) != BZ_D(0); st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31)); if (c) { goto L_10e0a4; } }
     if (call.callGuest(8, 0x153978u, 0x10e08cu)) return; // __tf14CorpseStrategy
L_10e08c:;
    BZ_D(5) = 0x4e0000ull;
    BZ_D(6) = 0x750000ull;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x4bd0u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1a20u);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x21ae90u, 0x10e0a4u)) return; // __rtti_si
L_10e0a4:;
    BZ_D(2) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x10e068, 0x10e08cu, 0x10e0a4u);

}
