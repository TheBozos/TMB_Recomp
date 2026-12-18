// TMB decompilation: thunderstorm, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// thunderstormCreate__FP8_fvectorf
TMB_ROUTINE(0x189050, "thunderstormCreate__FP8_fvectorf", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x189088u: goto L_189088;
    case 0x1890a4u: goto L_1890a4;
    case 0x1890d0u: goto L_1890d0;
    case 0x1890d4u: goto L_1890d4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcfa4u)));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint32_t>(call, (BZ_W(29) + 0x40u), BZ_F(20));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_F(20) = BZ_F(12);
    { const bool c = BZ_D(3) != BZ_D(2); st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16)); if (c) { goto L_1890d4; } }
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x10u); if (call.callGuest(8, 0x21d0b8u, 0x189088u)) return;
L_189088:;
    BZ_D(16) = 0x480000ull;
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(20));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x61e0u); // smoothCloudPos
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(28) + 0xffffcfa0u), BZ_W(17));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x1890a4u)) return; // mathfCopyVector__FP8_fvectorT0
L_1890a4:;
    BZ_D(5) = 0x480000ull;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_F(13) = BZ_W(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x6190u); // UpDir
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x24u);
    BZ_D(7) = BZ_D(29) + BZ_D(0);
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(9) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e67d0u, 0x1890d0u)) return; // particleCreateFx__FP8_fvectorPA3_fifT0T1bf
L_1890d0:;
    st<uint32_t>(call, (BZ_W(28) + 0xffffcfa4u), BZ_W(2));
L_1890d4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x40u));
    st<uint32_t>(call, BZ_GP(sym::LightningStrikeTime), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::LightningNumTargets), BZ_W(0));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x189050, 0x189088u, 0x1890a4u, 0x1890d0u, 0x1890d4u);

// thunderstormHitInit__Fi
TMB_ROUTINE(0x1890f8, "thunderstormHitInit__Fi", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, BZ_GP(sym::LightningStrikeCloudGlow), BZ_W(4));
    st<uint32_t>(call, BZ_GP(sym::LightningStrikeTime), BZ_W(2));
    st<uint32_t>(call, BZ_GP(sym::LightningStrikeTarget), BZ_W(3));
    st<uint32_t>(call, BZ_GP(sym::LightningStrikeDuration), BZ_W(0));
    { st<uint32_t>(call, BZ_GP(sym::LightningNumTargets), BZ_W(0)); return; }
}

// thunderstormHit__FP8_fvector
TMB_ROUTINE(0x189118, "thunderstormHit__FP8_fvector", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x189144u: goto L_189144;
    default: break;
    }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::LightningNumTargets)));
    BZ_D(2) = BZ_SD(5) < 10ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(6) = BZ_D(4) + BZ_D(0); if (c) { goto L_189144; } }
    BZ_D(2) = 0x480000ull;
    BZ_D(3) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x61f0u); // LightningTarget
    BZ_D(4) = bozo::sx32(BZ_W(5) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, BZ_GP(sym::LightningNumTargets), BZ_W(4));
    st<uint32_t>(call, BZ_W(3), BZ_W(6));
L_189144:;
    { return; }
}
TMB_RESUMES(0x189118, 0x189144u);

// thunderstormGetCloudPos__FP8_fvector
TMB_ROUTINE(0x189150, "thunderstormGetCloudPos__FP8_fvector", calls, none)
{
    TMB_LIFTED;
    BZ_D(5) = 0x480000ull;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x61e0u); call.jumpGuest(0x1daf88u); return; /* mathfCopyVector__FP8_fvectorT0 */ // smoothCloudPos
    call.jumpGuest(0x18915cu); return; // falls through
}

// thunderstormUpdate__Fv
TMB_ROUTINE(0x189160, "thunderstormUpdate__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1891a4u: goto L_1891a4;
    case 0x1891acu: goto L_1891ac;
    case 0x1891d0u: goto L_1891d0;
    case 0x1891e8u: goto L_1891e8;
    case 0x189204u: goto L_189204;
    case 0x189214u: goto L_189214;
    case 0x189224u: goto L_189224;
    case 0x18923cu: goto L_18923c;
    case 0x18924cu: goto L_18924c;
    case 0x189274u: goto L_189274;
    case 0x189288u: goto L_189288;
    case 0x1892bcu: goto L_1892bc;
    case 0x1892dcu: goto L_1892dc;
    case 0x1892e4u: goto L_1892e4;
    case 0x1892f4u: goto L_1892f4;
    case 0x189310u: goto L_189310;
    case 0x18938cu: goto L_18938c;
    case 0x1893a4u: goto L_1893a4;
    case 0x1893a8u: goto L_1893a8;
    case 0x1893b0u: goto L_1893b0;
    case 0x1893c8u: goto L_1893c8;
    case 0x1893d0u: goto L_1893d0;
    case 0x1893e8u: goto L_1893e8;
    case 0x189430u: goto L_189430;
    case 0x189438u: goto L_189438;
    case 0x18943cu: goto L_18943c;
    case 0x189440u: goto L_189440;
    case 0x189458u: goto L_189458;
    case 0x18945cu: goto L_18945c;
    case 0x189470u: goto L_189470;
    case 0x189490u: goto L_189490;
    case 0x189494u: goto L_189494;
    case 0x1894c8u: goto L_1894c8;
    case 0x1894e4u: goto L_1894e4;
    case 0x1894f0u: goto L_1894f0;
    case 0x189514u: goto L_189514;
    case 0x189530u: goto L_189530;
    case 0x189534u: goto L_189534;
    case 0x18953cu: goto L_18953c;
    case 0x189554u: goto L_189554;
    default: break;
    }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shapeCount)));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff50u);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(18));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcfa4u)));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(31));
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(16));
    { const bool c = BZ_D(4) == BZ_D(18); st<uint32_t>(call, BZ_GP(sym::shapeCount), BZ_W(2)); if (c) { goto L_189554; } }
     if (call.callGuest(8, 0x1e7088u, 0x1891a4u)) return; // particleGetParticle__Fi
L_1891a4:;
    BZ_D(21) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x1f6a50u, 0x1891acu)) return; // timerGetFieldsLastFrame__Fv
L_1891ac:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::LightningStrikeTime)));
    BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(2));
    { const bool c = BZ_SD(3) > 0; st<uint32_t>(call, BZ_GP(sym::LightningStrikeTime), BZ_W(3)); if (c) { goto L_189274; } }
    BZ_D(16) = 0x500000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x2d60u)));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0xffffe440u);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x1891d0u)) return; // mathfCopyVector__FP8_fvectorT0
L_1891d0:;
    BZ_D(17) = 0x500000ull;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0xffffe430u);
    BZ_D(6) = bozo::sx32(BZ_W(21) + 0x2cf0u);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1891e8u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1891e8:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x8u));
    BZ_D(1) = 0x42c80000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_F(0)); if (call.callGuest(8, 0x21d228u, 0x189204u)) return;
L_189204:;
    BZ_D(2) = BZ_D(2) & 0xffull;
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0x1fu);
    st<uint32_t>(call, BZ_GP(sym::LightningStrikeTime), BZ_W(3)); if (call.callGuest(8, 0x21d228u, 0x189214u)) return;
L_189214:;
    BZ_D(2) = BZ_D(2) & 0x1full;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, BZ_GP(sym::LightningStrikeDuration), BZ_W(2)); if (call.callGuest(8, 0x21d228u, 0x189224u)) return;
L_189224:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::LightningStrikeDuration)));
    BZ_D(2) = BZ_D(2) & 0x1full;
    st<uint32_t>(call, BZ_GP(sym::LightningStrikeTarget), BZ_W(0));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, BZ_GP(sym::LightningStrikeCloudGlow), BZ_W(3)); if (call.callGuest(8, 0x21d228u, 0x18923cu)) return;
L_18923c:;
    BZ_D(16) = 0x480000ull;
    st<uint32_t>(call, BZ_GP(sym::LightningStrikeShape), BZ_W(2));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x61d0u); if (call.callGuest(8, 0x21d228u, 0x18924cu)) return; // hue_804
L_18924c:;
    BZ_D(2) = BZ_D(2) & 0x3ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(4) = 0x1b0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(16));
    BZ_D(4) = BZ_D(4) | 0x3804ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(4) = bozo::sx32(BZ_W(5) + BZ_W(4));
    st<uint32_t>(call, BZ_GP(sym::LightningStrikeColor), BZ_W(3)); if (call.callGuest(8, 0x1734b8u, 0x189274u)) return; // terminateCloudSound__10CloudSound
L_189274:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::LightningStrikeTarget)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::LightningStrikeTime))); if (c) { goto L_1893d0; } }
     if (call.callGuest(8, 0x21d228u, 0x189288u)) return;
L_189288:;
    BZ_D(2) = BZ_D(2) & 0xaaull;
    BZ_D(3) = 0x8800000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 24);
    BZ_D(3) = BZ_D(3) | 0x8080ull;
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    BZ_D(1) = 0x41200000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(1) = 0x3e000000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(2));
    st<uint32_t>(call, BZ_W(29), BZ_W(2)); if (call.callGuest(8, 0x1e7e98u, 0x1892bcu)) return; // particleElectricArcPairs__Fffi
L_1892bc:;
    BZ_D(19) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_D(19) == BZ_D(18); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shapeCount))); if (c) { goto L_189438; } }
    BZ_D(2) = BZ_D(2) & 0x3ull;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x2d60u))); goto L_1892e4; } }
     if (call.callGuest(8, 0x21d228u, 0x1892dcu)) return;
L_1892dc:;
    st<uint32_t>(call, BZ_GP(sym::LightningStrikeShape), BZ_W(2));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x2d60u)));
L_1892e4:;
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(17) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::LightningStrikeShape)));
    BZ_D(6) = bozo::sx32(BZ_W(21) + 0x2cf0u); if (call.callGuest(8, 0x1daef0u, 0x1892f4u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1892f4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::LightningNumTargets)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(16) = BZ_D(0) + BZ_D(0); if (c) { goto L_1893a4; } }
    BZ_D(20) = 0x480000ull;
    BZ_D(18) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(22) = 0x480000ull;
    BZ_D(3) = bozo::sx32(BZ_W(16) << 2);
L_189310:;
    BZ_D(2) = bozo::sx32(BZ_W(20) + 0x61f0u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = 0x41c60000ull;
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa55cu));
    BZ_D(2) = BZ_D(2) | 0x4e6dull;
    BZ_F(0) = ld<uint32_t>(call, BZ_W(8));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(17), BZ_W(2));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x14u));
    BZ_D(6) = BZ_D(8) + BZ_D(0);
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(3));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x18u));
    BZ_D(1) = 0x42480000ull;
    BZ_F(4) = BZ_W(1);
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(17) = bozo::sx32(BZ_W(2) + 0x3039u);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(5));
    BZ_D(7) = BZ_D(17) + BZ_D(0);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(4));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
    BZ_F(3) = bozo::fadd(ctx, BZ_F(3), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_F(3));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(8) + 0x4u));
    st<uint32_t>(call, (BZ_W(29) + 0x28u), BZ_F(1));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(2));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(5));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x24u), BZ_F(2)); if (call.callGuest(8, 0x1e7f70u, 0x18938cu)) return; // particleElectricArcAddPair__FiP8_fvectorT1i
L_18938c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::LightningNumTargets)));
    BZ_D(2) = BZ_SD(16) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(16) << 2); if (c) { if (call.checkpoint(32, 0x189310u)) return; goto L_189310; } }
     goto L_1893a8;
L_1893a4:;
    BZ_D(22) = 0x480000ull;
L_1893a8:;
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1e7088u, 0x1893b0u)) return; // particleGetParticle__Fi
L_1893b0:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2e70u)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(5) = BZ_D(0) + BZ_D(0); if (c) { goto L_18943c; } }
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1e22f0u, 0x1893c8u)) return;
L_1893c8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::LightningStrikeTime))); goto L_189440;
L_1893d0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::LightningStrikeDuration)));
    BZ_D(2) = BZ_SD(3) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(22) = 0x480000ull; if (c) { goto L_189458; } }
     if (call.callGuest(8, 0x21d228u, 0x1893e8u)) return;
L_1893e8:;
    BZ_D(1) = 0x3f000000ull;
    BZ_F(14) = BZ_W(1);
    BZ_D(2) = BZ_D(2) & 0xaaull;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::LightningStrikeColor)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 24);
    BZ_D(4) = 0x500000ull;
    BZ_D(5) = 0x500000ull;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa560u));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffe430u);
    BZ_D(1) = 0x41a00000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffe440u);
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::LightningStrikeShape)));
    BZ_D(6) = BZ_D(2) | BZ_D(7);
    BZ_F(15) = BZ_F(14);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1e74c0u, 0x189430u)) return; // particleElectricArc__FP8_fvectorT0UiUiffffiUiUi
L_189430:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::LightningStrikeTime))); goto L_189440;
L_189438:;
    BZ_D(22) = 0x480000ull;
L_18943c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::LightningStrikeTime)));
L_189440:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::LightningStrikeDuration)));
    BZ_D(2) = BZ_SD(3) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x80u); if (c) { goto L_189490; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::LightningStrikeCloudGlow))); goto L_18945c;
L_189458:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::LightningStrikeCloudGlow)));
L_18945c:;
    BZ_D(2) = BZ_SD(2) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x80u); if (c) { goto L_189490; } }
     if (call.callGuest(8, 0x21d228u, 0x189470u)) return;
L_189470:;
    BZ_D(2) = BZ_D(2) & 0xffull;
    BZ_D(3) = bozo::sx32(BZ_W(2) << 1);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(3) = bozo::sx32(static_cast<uint32_t>(BZ_SW(3) >> 3));
    BZ_D(3) = BZ_D(3) & 0x60ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x80u);
    st<uint32_t>(call, (BZ_W(21) + 0x2e50u), BZ_W(3)); goto L_189494;
L_189490:;
    st<uint32_t>(call, (BZ_W(21) + 0x2e50u), BZ_W(2));
L_189494:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shapeCount)));
    BZ_D(2) = BZ_D(4) & 0x600ull;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_D(4) & 0x7ffull; if (c) { goto L_1894f0; } }
    BZ_D(17) = bozo::sx32(BZ_W(22) + 0x61e0u);
    BZ_D(3) = BZ_D(4) & 0x1ffull;
    { const bool c = BZ_SD(3) < 0; BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcfa0u))); if (c) { goto L_1894c8; } }
    BZ_F(0) = BZ_W(3);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
     goto L_1894e4;
L_1894c8:;
    BZ_D(2) = BZ_D(4) & 0x1ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) >> 1);
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(0));
L_1894e4:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa564u));
     goto L_189534;
L_1894f0:;
    BZ_D(17) = bozo::sx32(BZ_W(22) + 0x61e0u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x400u);
    { const bool c = BZ_SD(2) < 0; BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcfa0u))); if (c) { goto L_189514; } }
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
     goto L_189530;
L_189514:;
    BZ_D(3) = bozo::sx32(BZ_W(2) >> 1);
    BZ_D(2) = BZ_D(2) & 0x1ull;
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(0));
L_189530:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa568u));
L_189534:;
    BZ_F(12) = bozo::fmul(ctx, BZ_F(0), BZ_F(12)); if (call.callGuest(8, 0x2138b0u, 0x18953cu)) return; // cosf
L_18953c:;
    BZ_D(1) = 0x42700000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x8u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_F(1));
L_189554:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xb0u); return; }
}
TMB_RESUMES(0x189160, 0x1891a4u, 0x1891acu, 0x1891d0u, 0x1891e8u, 0x189204u, 0x189214u, 0x189224u, 0x18923cu, 0x18924cu, 0x189274u, 0x189288u, 0x1892bcu, 0x1892dcu, 0x1892e4u, 0x1892f4u, 0x189310u, 0x18938cu, 0x1893a4u, 0x1893a8u, 0x1893b0u, 0x1893c8u, 0x1893d0u, 0x1893e8u, 0x189430u, 0x189438u, 0x18943cu, 0x189440u, 0x189458u, 0x18945cu, 0x189470u, 0x189490u, 0x189494u, 0x1894c8u, 0x1894e4u, 0x1894f0u, 0x189514u, 0x189530u, 0x189534u, 0x18953cu, 0x189554u);

TMB_WAITS(0x189160);
}
