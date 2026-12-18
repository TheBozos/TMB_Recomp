// TMB decompilation: ped, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// loadAnimConfig__10Pedestrian
TMB_ROUTINE(0x152268, "loadAnimConfig__10Pedestrian", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x152284u: goto L_152284;
    case 0x15229cu: goto L_15229c;
    case 0x1522a4u: goto L_1522a4;
    case 0x1522c8u: goto L_1522c8;
    case 0x1522d0u: goto L_1522d0;
    case 0x152308u: goto L_152308;
    case 0x152314u: goto L_152314;
    case 0x152338u: goto L_152338;
    case 0x152348u: goto L_152348;
    case 0x152390u: goto L_152390;
    case 0x152398u: goto L_152398;
    case 0x1523a4u: goto L_1523a4;
    case 0x1523a8u: goto L_1523a8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::PED_ANIM_CONFIG_FILE)));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(5) = 0x900000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16)); if (call.callGuest(8, 0x1c21d0u, 0x152284u)) return;
L_152284:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xfffffffeu);
    { const bool c = BZ_D(2) != BZ_D(3); BZ_D(2) = 0x10250000ull; if (c) { goto L_1522a4; } }
    BZ_D(4) = 0x4e0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x7368u); if (call.callGuest(8, 0x21d1c8u, 0x15229cu)) return;
L_15229c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); goto L_1523a8;
L_1522a4:;
    BZ_D(6) = 0x900000ull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(2) = BZ_D(2) | 0x2000ull;
    { const bool c = BZ_D(6) == BZ_D(2); BZ_D(4) = 0x4e0000ull; if (c) { goto L_1522d0; } }
    BZ_D(5) = 0x10250000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x7388u);
    BZ_D(5) = BZ_D(5) | 0x2000ull; if (call.callGuest(8, 0x21d1c8u, 0x1522c8u)) return;
L_1522c8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); goto L_1523a8;
L_1522d0:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffff00u);
    BZ_D(2) = 0x900000ull;
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(2) + 0x4u));
    BZ_D(16) = BZ_D(16) & BZ_D(3);
    BZ_D(4) = 0x900000ull;
    BZ_D(4) = ld<uint8_t>(call, (BZ_W(4) + 0x5u));
    BZ_D(16) = BZ_D(16) | BZ_D(2);
    BZ_D(17) = BZ_D(17) & BZ_D(3);
    BZ_D(8) = 0x900000ull;
    BZ_D(17) = BZ_D(17) | BZ_D(4);
    BZ_D(2) = BZ_SD(16) < 26ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(8) = BZ_D(8) | 0x6ull; if (c) { goto L_152308; } }
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x19u);
L_152308:;
    BZ_D(2) = BZ_SD(17) < 11ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(17) = bozo::sx32(BZ_W(0) + 0xau); goto L_152314; } }
L_152314:;
    { const bool c = BZ_SD(16) <= 0; BZ_D(6) = BZ_D(0) + BZ_D(0); if (c) { goto L_1523a4; } }
    BZ_D(2) = 0x240000ull;
    BZ_D(9) = BZ_D(17) + BZ_D(0);
    BZ_D(12) = bozo::sx32(BZ_W(2) + 0xffffd270u); // Pedestrian_s_animConfig
    BZ_D(13) = BZ_D(16) + BZ_D(0);
    BZ_D(11) = bozo::sx32(BZ_W(0) + 0x78u);
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0xcu);
L_152338:;
    { const bool c = BZ_SD(9) <= 0; BZ_D(5) = BZ_D(0) + BZ_D(0); if (c) { goto L_152390; } }
    BZ_D(7) = bozo::sx32(BZ_W(6) + 0x1u);
L_152348:;
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(5), BZ_W(10));
    BZ_D(2) = bozo::mult(ctx->hi1, ctx->lo1, BZ_W(6), BZ_W(11));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1u);
    BZ_D(4) = BZ_SD(5) < BZ_SD(9) ? 1u : 0u;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(12));
    BZ_D(3) = ldl(call, (BZ_W(8) + 0x7u), BZ_D(3));
    BZ_D(3) = ldr(call, BZ_W(8), BZ_D(3));
    BZ_D(14) = lwl(call, (BZ_W(8) + 0xbu), BZ_D(14));
    BZ_D(14) = lwr(call, (BZ_W(8) + 0x8u), BZ_D(14));
    sdl(call, (BZ_W(2) + 0x7u), BZ_D(3));
    sdr(call, BZ_W(2), BZ_D(3));
    swl(call, (BZ_W(2) + 0xbu), BZ_D(14));
    swr(call, (BZ_W(2) + 0x8u), BZ_D(14));
    { const bool c = BZ_D(4) != BZ_D(0); BZ_D(8) = bozo::sx32(BZ_W(8) + 0xcu); if (c) { if (call.checkpoint(32, 0x152348u)) return; goto L_152348; } }
    BZ_D(6) = BZ_D(7) + BZ_D(0); goto L_152398;
L_152390:;
    BZ_D(7) = bozo::sx32(BZ_W(6) + 0x1u);
    BZ_D(6) = BZ_D(7) + BZ_D(0);
L_152398:;
    BZ_D(2) = BZ_SD(6) < BZ_SD(13) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x152338u)) return; goto L_152338; } }
L_1523a4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
L_1523a8:;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x152268, 0x152284u, 0x15229cu, 0x1522a4u, 0x1522c8u, 0x1522d0u, 0x152308u, 0x152314u, 0x152338u, 0x152348u, 0x152390u, 0x152398u, 0x1523a4u, 0x1523a8u);

TMB_WAITS(0x152268);
// update__Q214CorpseStrategy6Corpse
TMB_ROUTINE(0x152758, "update__Q214CorpseStrategy6Corpse", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1527ccu: goto L_1527cc;
    case 0x1527d4u: goto L_1527d4;
    case 0x1527f4u: goto L_1527f4;
    case 0x1527fcu: goto L_1527fc;
    case 0x152818u: goto L_152818;
    case 0x152834u: goto L_152834;
    case 0x152848u: goto L_152848;
    case 0x15288cu: goto L_15288c;
    case 0x1528acu: goto L_1528ac;
    case 0x1528ccu: goto L_1528cc;
    case 0x1528ecu: goto L_1528ec;
    case 0x152908u: goto L_152908;
    case 0x152910u: goto L_152910;
    case 0x15292cu: goto L_15292c;
    case 0x152938u: goto L_152938;
    case 0x152948u: goto L_152948;
    case 0x152990u: goto L_152990;
    case 0x15299cu: goto L_15299c;
    case 0x1529a0u: goto L_1529a0;
    case 0x1529a4u: goto L_1529a4;
    case 0x1529b8u: goto L_1529b8;
    case 0x1529c4u: goto L_1529c4;
    case 0x152a08u: goto L_152a08;
    case 0x152a18u: goto L_152a18;
    case 0x152a28u: goto L_152a28;
    case 0x152a38u: goto L_152a38;
    case 0x152a80u: goto L_152a80;
    case 0x152abcu: goto L_152abc;
    case 0x152ac8u: goto L_152ac8;
    case 0x152ad4u: goto L_152ad4;
    case 0x152adcu: goto L_152adc;
    case 0x152aecu: goto L_152aec;
    case 0x152af0u: goto L_152af0;
    case 0x152af8u: goto L_152af8;
    case 0x152b04u: goto L_152b04;
    case 0x152b28u: goto L_152b28;
    case 0x152ba0u: goto L_152ba0;
    case 0x152bacu: goto L_152bac;
    case 0x152bb8u: goto L_152bb8;
    case 0x152bbcu: goto L_152bbc;
    case 0x152becu: goto L_152bec;
    case 0x152bf4u: goto L_152bf4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffd10u);
    BZ_D(2) = 0x4e0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x240u), BZ_D(16));
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0x73f0u);
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x2b0u), BZ_D(23));
    BZ_D(4) = ld<uint64_t>(call, (BZ_W(2) + 0x73f0u));
    BZ_D(23) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x2a0u), BZ_D(22));
    BZ_D(2) = bozo::sx32(BZ_W(16) + 0xf0u);
    st<uint64_t>(call, (BZ_W(29) + 0x260u), BZ_D(18));
    BZ_D(22) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x2d0u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x2c0u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0x290u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x280u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x270u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x250u), BZ_D(17));
    st<uint32_t>(call, (BZ_W(29) + 0x2e0u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(29) + 0x230u), BZ_W(2));
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(3) + 0x8u));
    BZ_D(2) = bozo::sx32(BZ_W(16) + 0x100u);
    BZ_D(19) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x30u)));
    st<uint64_t>(call, BZ_W(29), BZ_D(4));
    st<uint64_t>(call, (BZ_W(29) + 0x8u), BZ_D(5));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x234u), BZ_W(2));
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1ed3d0u, 0x1527ccu)) return; // applyWorldForce__9RigidBodyR8_fvector
L_1527cc:;
     if (call.callGuest(8, 0x1f6a40u, 0x1527d4u)) return; // timerGetUpdateRate__Fv
L_1527d4:;
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(12) = bozo::fdiv(ctx, BZ_F(12), BZ_F(0)); if (call.callGuest(8, 0x1ede08u, 0x1527f4u)) return; // resolveForces__9RigidBodyf
L_1527f4:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1ed380u, 0x1527fcu)) return; // clearForces__9RigidBody
L_1527fc:;
    BZ_D(2) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x230u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x234u)));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x140u);
    BZ_D(7) = BZ_D(2) + BZ_D(0);
    BZ_D(18) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x1c4ca8u, 0x152818u)) return; // hdCsTest__FP12_hdCsTestPtsP8_fvectorPA3_A3_fP9_hdResult
L_152818:;
    BZ_F(12) = BZ_W(0);
    BZ_D(2) = bozo::sx32(BZ_W(29) + 0x210u);
    st<uint32_t>(call, (BZ_W(29) + 0x238u), BZ_W(2));
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_F(13) = BZ_F(12);
    BZ_F(14) = BZ_F(12); if (call.callGuest(8, 0x1dc008u, 0x152834u)) return; // mathfSetFVector__FP8_fvectorfff
L_152834:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x144u)));
    { const bool c = BZ_SD(4) <= 0; BZ_D(21) = bozo::sx32(BZ_W(19) + 0x10u); if (c) { goto L_1529b8; } }
    BZ_D(20) = bozo::sx32(BZ_W(16) + 0xc0u);
    BZ_D(30) = bozo::sx32(BZ_W(19) + 0x20u);
L_152848:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(18) + 0x30u))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = ld<uint8_t>(call, (BZ_W(18) + 0x30u)); if (c) { goto L_1529a0; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(18) + 0x31u))));
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_152910; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(18) + 0x24u));
    BZ_F(20) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(12), BZ_F(20)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(23) = bozo::sx32(BZ_W(23) + 0x1u); goto L_1529a4; } }
    BZ_D(17) = bozo::sx32(BZ_W(18) + 0x10u);
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x220u);
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1daf60u, 0x15288cu)) return; // mathfScaleVector__FP8_fvectorT0f
L_15288c:;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x220u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x210u));
    BZ_F(1) = BZ_F(2) & 0x7FFFFFFFu;
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(29) + 0x210u), BZ_F(2)); goto L_1528ac; } }
L_1528ac:;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x224u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x214u));
    BZ_F(1) = BZ_F(2) & 0x7FFFFFFFu;
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(29) + 0x214u), BZ_F(2)); goto L_1528cc; } }
L_1528cc:;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x228u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x218u));
    BZ_F(1) = BZ_F(2) & 0x7FFFFFFFu;
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(29) + 0x218u), BZ_F(2)); goto L_1528ec; } }
L_1528ec:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9e88u));
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9e8cu));
    BZ_F(12) = BZ_F(20);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1ed9c8u, 0x152908u)) return; // resolveCollision__9RigidBodyR8_fvectorT1fff
L_152908:;
    BZ_D(22) = bozo::sx32(BZ_W(22) + 0x1u);
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(18) + 0x30u));
L_152910:;
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x144u))); goto L_1529a0; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(18) + 0x31u))));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x144u))); goto L_1529a0; } }
     if (call.callGuest(8, 0x1f6a48u, 0x15292cu)) return; // timerGetFieldCount__Fv
L_15292c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4d4u)));
    BZ_D(4) = bozo::sx32(BZ_W(2) - BZ_W(4)); if (call.callGuest(8, 0x218590u, 0x152938u)) return; // litodp
L_152938:;
    BZ_D(5) = BZ_D(0) | 0x8084ull;
    BZ_D(5) = BZ_D(5) << 47;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x218540u, 0x152948u)) return; // dpcmp
L_152948:;
    { const bool c = BZ_SD(2) <= 0; BZ_D(2) = bozo::sx32(BZ_W(16) + 0xb0u); if (c) { goto L_15299c; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0xb0u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(2) + 0x4u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x8u));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(2));
    BZ_D(1) = 0x41c00000ull;
    BZ_F(3) = BZ_W(1);
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(1));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(3), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x144u))); goto L_1529a0; } }
     if (call.callGuest(8, 0x1f6a48u, 0x152990u)) return; // timerGetFieldCount__Fv
L_152990:;
    st<uint32_t>(call, (BZ_W(16) + 0x4d4u), BZ_W(2));
    BZ_D(4) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x17e5e8u, 0x15299cu)) return; // playPedImpactSound__FP8_fvector
L_15299c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x144u)));
L_1529a0:;
    BZ_D(23) = bozo::sx32(BZ_W(23) + 0x1u);
L_1529a4:;
    BZ_D(2) = BZ_SD(23) < BZ_SD(4) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(18) + 0x40u); if (c) { if (call.checkpoint(32, 0x152848u)) return; goto L_152848; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0xc0u)); goto L_1529c4;
L_1529b8:;
    BZ_D(20) = bozo::sx32(BZ_W(16) + 0xc0u);
    BZ_D(30) = bozo::sx32(BZ_W(19) + 0x20u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0xc0u));
L_1529c4:;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(20) + 0x4u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(20) + 0x8u));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(2));
    BZ_D(1) = 0x42800000ull;
    BZ_F(3) = BZ_W(1);
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(1));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(3), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = BZ_D(20) + BZ_D(0); if (c) { goto L_152a18; } }
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9e90u));
    BZ_D(5) = BZ_D(4) + BZ_D(0);
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x1daf60u, 0x152a08u)) return; // mathfScaleVector__FP8_fvectorT0f
L_152a08:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x60u);
    BZ_F(12) = BZ_F(20);
    BZ_D(5) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1daf60u, 0x152a18u)) return; // mathfScaleVector__FP8_fvectorT0f
L_152a18:;
    { const bool c = BZ_D(22) == BZ_D(0); BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x238u))); if (c) { goto L_152adc; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1ed088u, 0x152a28u)) return; // deltaTrans__9RigidBodyR8_fvector
L_152a28:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x50u);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9e94u));
    BZ_D(5) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1daf60u, 0x152a38u)) return; // mathfScaleVector__FP8_fvectorT0f
L_152a38:;
    BZ_D(2) = bozo::sx32(BZ_W(16) + 0xb0u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0xb0u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(2) + 0x4u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x8u));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(2));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9e98u));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(1));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(3)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(2) = ld<uint32_t>(call, (BZ_W(19) + 0x38u)); goto L_152a80; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4d0u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, (BZ_W(16) + 0x4d0u), BZ_W(2));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(19) + 0x38u));
L_152a80:;
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x220u);
    BZ_F(3) = BZ_W(0);
    BZ_F(1) = BZ_F(2) & 0x7FFFFFFFu;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(3), BZ_F(2)));
    BZ_F(12) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    BZ_D(1) = 0x43fa0000ull;
    BZ_F(0) = BZ_W(1);
    { const bool c = !bozo::fcond(ctx); BZ_D(5) = bozo::sx32(BZ_W(19) + 0x30u); if (c) { goto L_152abc; } }
    BZ_D(1) = 0xffffffffc3fa0000ull;
    BZ_F(0) = BZ_W(1);
L_152abc:;
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(0));
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1daf60u, 0x152ac8u)) return; // mathfScaleVector__FP8_fvectorT0f
L_152ac8:;
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1ed3d0u, 0x152ad4u)) return; // applyWorldForce__9RigidBodyR8_fvector
L_152ad4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x230u))); goto L_152af0;
L_152adc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4d0u)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu); if (c) { goto L_152aec; } }
    st<uint32_t>(call, (BZ_W(16) + 0x4d0u), BZ_W(2));
L_152aec:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x230u)));
L_152af0:;
    BZ_D(5) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x152af8u)) return; // mathfCopyVector__FP8_fvectorT0
L_152af8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x234u)));
    BZ_D(5) = BZ_D(30) + BZ_D(0); if (call.callGuest(8, 0x1daff8u, 0x152b04u)) return; // mathfCopyMatrix__FPA3_fT0
L_152b04:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(19)));
    BZ_D(4) = 0xfffffffffffc0000ull;
    BZ_D(5) = 0x31400000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = BZ_D(2) & BZ_D(4);
    { const bool c = BZ_D(2) != BZ_D(5);  if (c) { goto L_152bec; } }
    BZ_D(17) = 0x1b0000ull; if (call.callGuest(8, 0x1f6a48u, 0x152b28u)) return; // timerGetFieldCount__Fv
L_152b28:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(3) = bozo::sx32(BZ_W(6) + BZ_W(17));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2a58u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(4));
    BZ_D(2) = BZ_SD(2) < 361ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4d8u))); goto L_152bbc; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(19) + 0x18u));
    BZ_D(1) = 0x43000000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4d8u))); goto L_152bbc; } }
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = 0x1b0000ull; if (c) { goto L_152bb8; } }
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(19) + 0x10u));
    BZ_D(2) = BZ_D(2) | 0x2ff0ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    st<uint64_t>(call, (BZ_W(2) + 0x30u), BZ_D(3));
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(21) + 0x8u));
    st<uint64_t>(call, (BZ_W(2) + 0x38u), BZ_D(3)); if (call.callGuest(8, 0x184ca8u, 0x152ba0u)) return; // setState__14StreamingSound18_ambientSoundState
L_152ba0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(16) + 0x4d8u), BZ_W(2)); if (call.callGuest(8, 0x1f6a48u, 0x152bacu)) return; // timerGetFieldCount__Fv
L_152bac:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(3) = bozo::sx32(BZ_W(6) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(3) + 0x2a58u), BZ_W(2));
L_152bb8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4d8u)));
L_152bbc:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x1b0000ull; if (c) { goto L_152bec; } }
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(19) + 0x10u));
    BZ_D(2) = BZ_D(2) | 0x2ff0ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    st<uint64_t>(call, (BZ_W(2) + 0x30u), BZ_D(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x40u)));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(21) + 0x8u));
    { const bool c = BZ_D(4) != BZ_D(5); st<uint64_t>(call, (BZ_W(2) + 0x38u), BZ_D(3)); if (c) { goto L_152bec; } }
    st<uint32_t>(call, (BZ_W(16) + 0x4d8u), BZ_W(0));
L_152bec:;
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1c89e8u, 0x152bf4u)) return; // hdReparentCsGrid__FP3_cs
L_152bf4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x2d0u));
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x2c0u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x2b0u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x2a0u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x290u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x280u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x270u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x260u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x250u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x240u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x2e0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x2f0u); return; }
}
TMB_RESUMES(0x152758, 0x1527ccu, 0x1527d4u, 0x1527f4u, 0x1527fcu, 0x152818u, 0x152834u, 0x152848u, 0x15288cu, 0x1528acu, 0x1528ccu, 0x1528ecu, 0x152908u, 0x152910u, 0x15292cu, 0x152938u, 0x152948u, 0x152990u, 0x15299cu, 0x1529a0u, 0x1529a4u, 0x1529b8u, 0x1529c4u, 0x152a08u, 0x152a18u, 0x152a28u, 0x152a38u, 0x152a80u, 0x152abcu, 0x152ac8u, 0x152ad4u, 0x152adcu, 0x152aecu, 0x152af0u, 0x152af8u, 0x152b04u, 0x152b28u, 0x152ba0u, 0x152bacu, 0x152bb8u, 0x152bbcu, 0x152becu, 0x152bf4u);

TMB_WAITS(0x152758);
// takeHit__14CorpseStrategyP8_fvectorii
TMB_ROUTINE(0x152ee8, "takeHit__14CorpseStrategyP8_fvectorii", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x152f44u: goto L_152f44;
    case 0x152f88u: goto L_152f88;
    case 0x152f90u: goto L_152f90;
    case 0x152f98u: goto L_152f98;
    case 0x152fb4u: goto L_152fb4;
    case 0x152fc8u: goto L_152fc8;
    case 0x152fdcu: goto L_152fdc;
    case 0x15305cu: goto L_15305c;
    case 0x15306cu: goto L_15306c;
    case 0x153078u: goto L_153078;
    case 0x153080u: goto L_153080;
    case 0x15308cu: goto L_15308c;
    case 0x1530a4u: goto L_1530a4;
    case 0x1530b8u: goto L_1530b8;
    case 0x1530c4u: goto L_1530c4;
    case 0x1530c8u: goto L_1530c8;
    case 0x1530e0u: goto L_1530e0;
    case 0x1530fcu: goto L_1530fc;
    case 0x153110u: goto L_153110;
    case 0x153120u: goto L_153120;
    case 0x153148u: goto L_153148;
    case 0x153188u: goto L_153188;
    case 0x15318cu: goto L_15318c;
    case 0x1531acu: goto L_1531ac;
    case 0x1531c0u: goto L_1531c0;
    case 0x1531d4u: goto L_1531d4;
    case 0x1531e4u: goto L_1531e4;
    case 0x153218u: goto L_153218;
    case 0x15321cu: goto L_15321c;
    case 0x153230u: goto L_153230;
    case 0x153240u: goto L_153240;
    case 0x153264u: goto L_153264;
    case 0x153278u: goto L_153278;
    case 0x153280u: goto L_153280;
    case 0x153290u: goto L_153290;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff40u);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(18));
    BZ_D(2) = 0x150000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(16));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(31));
    BZ_D(2) = BZ_D(2) | 0x560ull;
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(21));
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(20));
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(19));
    BZ_D(5) = BZ_D(7) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(17));
    st<uint32_t>(call, (BZ_W(29) + 0xb0u), BZ_F(20));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x8u)));
    { const bool c = BZ_D(4) != BZ_D(0); BZ_D(21) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x4u))); if (c) { goto L_153080; } }
    BZ_D(4) = BZ_D(6) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x30u); if (call.callGuest(8, 0x133e00u, 0x152f44u)) return; // IsInteractiveAVehicle__7TheGameiPi
L_152f44:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x30u))); if (c) { goto L_153080; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2d00u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    BZ_F(0) = BZ_W(0);
    BZ_D(17) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(17) + 0x2c4u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(5) = BZ_D(16) + BZ_D(0); if (c) { goto L_152f90; } }
    BZ_D(1) = 0xffffffffbf800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_F(20) = BZ_F(20) & 0x7FFFFFFFu;
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daf60u, 0x152f88u)) return; // mathfScaleVector__FP8_fvectorT0f
L_152f88:;
     goto L_152f98;
L_152f90:;
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x152f98u)) return; // mathfCopyVector__FP8_fvectorT0
L_152f98:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(20) = BZ_F(0); goto L_152fb4; } }
L_152fb4:;
    BZ_D(19) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(20) = bozo::sx32(BZ_W(21) + 0x10u);
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x152fc8u)) return; // mathfCopyVector__FP8_fvectorT0
L_152fc8:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9ea4u));
    BZ_D(1) = 0x40900000ull;
    BZ_F(13) = BZ_W(1);
     if (call.callGuest(8, 0x1dc1d0u, 0x152fdcu)) return; // mathfRandf__Fff
L_152fdc:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x18u));
    BZ_D(5) = 0xfffffffffffc0000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(21)));
    BZ_D(4) = 0x2f200000ull;
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(1));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = BZ_D(2) & BZ_D(5);
    { const bool c = BZ_D(2) != BZ_D(4); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x8u)); goto L_1530c8; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x580u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(5) != BZ_D(2); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x8u)); goto L_1530c8; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(17) + 0x475u))));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x8u)); goto L_1530c8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x14u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x8u)); goto L_1530c8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(4) = 0x1b0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db8u)));
    BZ_D(3) = BZ_SD(3) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::numMercyHits))); if (c) { goto L_15305c; } }
    BZ_D(3) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    BZ_D(3) = BZ_SD(3) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); st<uint32_t>(call, BZ_GP(sym::numMercyHits), BZ_W(2)); if (c) { goto L_1530c4; } }
L_15305c:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9ea8u));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(18) + 0x14u), BZ_W(5)); if (call.callGuest(8, 0x1ae0c8u, 0x15306cu)) return; // vehicleRestoreHealth__7Vehiclef
L_15306c:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x8u); if (call.callGuest(8, 0x186920u, 0x153078u)) return; // soundPlayPickupSound__FP7Vehiclei
L_153078:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x8u)); goto L_1530c8;
L_153080:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1da778u, 0x15308cu)) return; // mathfNormalize__FP8_fvectorT0
L_15308c:;
    BZ_D(20) = bozo::sx32(BZ_W(21) + 0x10u);
    BZ_D(19) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9eacu));
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x1530a4u)) return; // mathfCopyVector__FP8_fvectorT0
L_1530a4:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9eb0u));
    BZ_D(1) = 0x40900000ull;
    BZ_F(13) = BZ_W(1);
     if (call.callGuest(8, 0x1dc1d0u, 0x1530b8u)) return; // mathfRandf__Fff
L_1530b8:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x18u));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(1));
L_1530c4:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
L_1530c8:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9eb4u));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(0)); if (call.callGuest(8, 0x1da778u, 0x1530e0u)) return; // mathfNormalize__FP8_fvectorT0
L_1530e0:;
    st<uint8_t>(call, (BZ_W(21) + 0xdu), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x8u)));
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_1530fc; } }
    st<uint8_t>(call, (BZ_W(2) + 0x8u), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u)));
L_1530fc:;
    BZ_D(1) = 0x43000000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4cu);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1bd530u, 0x153110u)) return; // animationTransitionInto__FR11_animHandlefi
L_153110:;
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x4cu); if (call.callGuest(8, 0x10e0b8u, 0x153120u)) return; // getDbId__10Pedestrian
L_153120:;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffff448u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x78u);
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 3));
    BZ_D(3) = 0x240000ull;
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffd270u); // Pedestrian_s_animConfig
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(3) + 0x44u)); if (call.callGuest(8, 0x1be2e0u, 0x153148u)) return; // animationSetSpeed__FR11_animHandlef
L_153148:;
    BZ_D(2) = 0x240000ull;
    BZ_D(3) = BZ_D(0) | 0x8000ull;
    BZ_D(6) = bozo::sx32(BZ_W(2) + 0xffffde30u); // CorpseStrategy_s_corpsePool
    BZ_D(5) = bozo::sx32(BZ_W(6) + BZ_W(3));
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(5) + 0x125eu));
    BZ_D(4) = BZ_D(3) & 0xffull;
    BZ_D(2) = BZ_D(4) < 0x1eull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(3) + 0x1u); if (c) { goto L_153188; } }
    BZ_D(4) = bozo::sx32(BZ_W(5) + BZ_W(4));
    st<uint8_t>(call, (BZ_W(5) + 0x125eu), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x4e0u);
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(4) + 0x1240u));
    BZ_D(5) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(5) + BZ_W(6)); goto L_15318c;
L_153188:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
L_15318c:;
    { const bool c = BZ_D(4) == BZ_D(0); st<uint32_t>(call, (BZ_W(18) + 0x8u), BZ_W(4)); if (c) { goto L_153290; } }
    BZ_D(1) = 0x40e00000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(1) = 0x40c00000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(5) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x152538u, 0x1531acu)) return; // init__Q214CorpseStrategy6CorpseP3_csff
L_1531ac:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x8u)));
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x1526e8u, 0x1531c0u)) return; // takeHit__Q214CorpseStrategy6CorpseR8_fvectorT1f
L_1531c0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xcu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = BZ_D(0) + BZ_D(0); if (c) { goto L_1531d4; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x10u)));
L_1531d4:;
    { const bool c = BZ_D(5) == BZ_D(0);  if (c) { goto L_153278; } }
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint8_t>(call, (BZ_W(2) + 0x8u), static_cast<uint8_t>(BZ_W(0))); goto L_1531e4; } }
L_1531e4:;
    BZ_D(2) = 0x240000ull;
    BZ_D(6) = bozo::sx32(BZ_W(2) + 0x7090u); // CorpseStrategy_s_accessoryPool
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(6) + 0x1e1eu));
    BZ_D(4) = BZ_D(3) & 0xffull;
    BZ_D(2) = BZ_D(4) < 0x1eull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(3) + 0x1u); if (c) { goto L_153218; } }
    BZ_D(4) = bozo::sx32(BZ_W(6) + BZ_W(4));
    st<uint8_t>(call, (BZ_W(6) + 0x1e1eu), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(4) + 0x1e00u));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 8);
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(6)); goto L_15321c;
L_153218:;
    BZ_D(2) = BZ_D(0) + BZ_D(0);
L_15321c:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(21) + 0x20u);
    st<uint32_t>(call, (BZ_W(18) + 0xcu), BZ_W(2));
    BZ_D(6) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x152c38u, 0x153230u)) return; // init__Q214CorpseStrategy9AccessoryP9_hierheadR8_fvectorPA3_f
L_153230:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x153240u)) return; // mathfCopyVector__FP8_fvectorT0
L_153240:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x28u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9eb8u));
    BZ_D(1) = 0x3f400000ull;
    BZ_F(12) = BZ_W(1);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    BZ_D(1) = 0x3fc00000ull;
    BZ_F(13) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(29) + 0x28u), BZ_F(0)); if (call.callGuest(8, 0x1dc1d0u, 0x153264u)) return; // mathfRandf__Fff
L_153264:;
    BZ_F(12) = bozo::fmul(ctx, BZ_F(20), BZ_F(0));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0xcu)));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x152d28u, 0x153278u)) return; // takeHit__Q214CorpseStrategy9AccessoryR8_fvectorT1f
L_153278:;
     if (call.callGuest(8, 0x1f6a48u, 0x153280u)) return; // timerGetFieldCount__Fv
L_153280:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x8u)));
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(3) + 0x4d4u), BZ_W(2)); if (call.callGuest(8, 0x17e5e8u, 0x153290u)) return; // playPedImpactSound__FP8_fvector
L_153290:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xb0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xc0u); return; }
}
TMB_RESUMES(0x152ee8, 0x152f44u, 0x152f88u, 0x152f90u, 0x152f98u, 0x152fb4u, 0x152fc8u, 0x152fdcu, 0x15305cu, 0x15306cu, 0x153078u, 0x153080u, 0x15308cu, 0x1530a4u, 0x1530b8u, 0x1530c4u, 0x1530c8u, 0x1530e0u, 0x1530fcu, 0x153110u, 0x153120u, 0x153148u, 0x153188u, 0x15318cu, 0x1531acu, 0x1531c0u, 0x1531d4u, 0x1531e4u, 0x153218u, 0x15321cu, 0x153230u, 0x153240u, 0x153264u, 0x153278u, 0x153280u, 0x153290u);

TMB_WAITS(0x152ee8);
}
