// TMB decompilation: ped, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// getDbId__10Pedestrian
TMB_ROUTINE(0x10e0b8, "getDbId__10Pedestrian", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { BZ_D(2) = bozo::sx32(BZ_W(2) >> 18); return; }
}

// set__Q210Pedestrian10AnimConfigfff
TMB_ROUTINE(0x152250, "set__Q210Pedestrian10AnimConfigfff", leaf, none)
{
    TMB_LIFTED;
    st<uint32_t>(call, (BZ_W(4) + 0x8u), BZ_F(14));
    st<uint32_t>(call, BZ_W(4), BZ_F(12));
    { st<uint32_t>(call, (BZ_W(4) + 0x4u), BZ_F(13)); return; }
}

TMB_WAITS(0x152250);
// init__10Pedestrian
TMB_ROUTINE(0x152260, "init__10Pedestrian", calls, none)
{
    TMB_LIFTED;
     call.jumpGuest(0x152268u); return; /* loadAnimConfig__10Pedestrian */
    call.jumpGuest(0x152268u); return; // falls through
}

TMB_WAITS(0x152260);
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
// saveAnimConfig__10Pedestrian
TMB_ROUTINE(0x1523b8, "saveAnimConfig__10Pedestrian", leaf, none)
{
    TMB_LIFTED;
    { return; }
}

TMB_WAITS(0x1523b8);
// init__10PedestrianP9_hierhead
TMB_ROUTINE(0x1523c0, "init__10PedestrianP9_hierhead", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1523f8u: goto L_1523f8;
    case 0x152404u: goto L_152404;
    case 0x152410u: goto L_152410;
    case 0x152430u: goto L_152430;
    case 0x152438u: goto L_152438;
    case 0x15245cu: goto L_15245c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(19) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0x10u);
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0xcu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x88u), BZ_W(0)); if (call.callGuest(8, 0x1d4e58u, 0x1523f8u)) return; // csCreate__Fv
L_1523f8:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(2)); if (call.callGuest(8, 0x1d4eb8u, 0x152404u)) return; // hierCsAddToCsList__FP3_cs
L_152404:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    st<uint32_t>(call, BZ_W(2), BZ_W(19));
L_152410:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(19)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(7) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(5) >> 7);
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(5) >> 18);
    BZ_D(6) = BZ_D(6) & 0x7ffull; if (call.callGuest(8, 0x1bdc20u, 0x152430u)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_152430:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1be190u, 0x152438u)) return; // animationPause__FR11_animHandle
L_152438:;
    BZ_D(2) = BZ_SD(18) < 10ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(16) + 0xcu); if (c) { if (call.checkpoint(32, 0x152410u)) return; goto L_152410; } }
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::interactives)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x10u); if (call.callGuest(8, 0x142d40u, 0x15245cu)) return; // Add__12Interactives16_interactiveTypeP13DbInteractiveP8_fvector
L_15245c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(19)));
    BZ_D(3) = 0xfffffffffffc0000ull;
    BZ_D(3) = BZ_D(3) | 0x7full;
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    BZ_D(4) = BZ_D(4) & BZ_D(3);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 7);
    BZ_D(4) = BZ_D(4) | BZ_D(2);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    st<uint32_t>(call, BZ_W(19), BZ_W(4));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x1523c0, 0x1523f8u, 0x152404u, 0x152410u, 0x152430u, 0x152438u, 0x15245cu);

TMB_WAITS(0x1523c0);
// addAttachment__10PedestrianP9_hierhead
TMB_ROUTINE(0x152498, "addAttachment__10PedestrianP9_hierhead", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1524c8u: goto L_1524c8;
    case 0x1524d0u: goto L_1524d0;
    default: break;
    }
    BZ_D(6) = BZ_D(5) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 18);
    BZ_D(5) = BZ_D(2) & 0x7ull;
    { const bool c = BZ_D(5) == BZ_D(3); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_1524c8; } }
    { const bool c = BZ_D(5) == BZ_D(2);  if (c) { goto L_1524d0; } }
    BZ_D(4) = 0x4e0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x73c0u); call.tailGuest(0x21d1c8u); return;
L_1524c8:;
    { st<uint32_t>(call, (BZ_W(4) + 0x8u), BZ_W(6)); return; }
L_1524d0:;
    { st<uint32_t>(call, (BZ_W(4) + 0xcu), BZ_W(6)); return; }
}
TMB_RESUMES(0x152498, 0x1524c8u, 0x1524d0u);

TMB_WAITS(0x152498);
// moveForward__10Pedestrianf
TMB_ROUTINE(0x1524d8, "moveForward__10Pedestrianf", leaf, none)
{
    TMB_LIFTED;
    { return; }
}

TMB_WAITS(0x1524d8);
// snapToGround__10Pedestrian
TMB_ROUTINE(0x1524e0, "snapToGround__10Pedestrian", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x152518u: goto L_152518;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_D(1) = 0x40a00000ull;
    BZ_F(1) = BZ_W(1);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x18u));
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0x10u);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_F(0)); if (call.callGuest(8, 0x1cec90u, 0x152518u)) return; // hdHatTest__FP8_fvectorT0P14ColorUnionType
L_152518:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x18u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_F(1));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1524e0, 0x152518u);

TMB_WAITS(0x1524e0);
// init__Q214CorpseStrategy6CorpseP3_csff
TMB_ROUTINE(0x152538, "init__Q214CorpseStrategy6CorpseP3_csff", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x152594u: goto L_152594;
    case 0x1525a4u: goto L_1525a4;
    case 0x1525c8u: goto L_1525c8;
    case 0x1525e0u: goto L_1525e0;
    case 0x1525e8u: goto L_1525e8;
    case 0x152608u: goto L_152608;
    case 0x152620u: goto L_152620;
    case 0x15263cu: goto L_15263c;
    case 0x152654u: goto L_152654;
    case 0x152668u: goto L_152668;
    case 0x152680u: goto L_152680;
    case 0x152698u: goto L_152698;
    case 0x1526b8u: goto L_1526b8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff90u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint32_t>(call, (BZ_W(29) + 0x48u), BZ_F(21));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0xf0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(18) = bozo::sx32(BZ_W(17) + 0x1c0u);
    st<uint32_t>(call, (BZ_W(29) + 0x68u), BZ_F(25));
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x60u), BZ_F(24));
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x10u);
    st<uint32_t>(call, (BZ_W(29) + 0x58u), BZ_F(23));
    BZ_F(24) = BZ_F(12);
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0x40u), BZ_F(20));
    BZ_D(1) = 0x3f000000ull;
    BZ_F(21) = BZ_W(1);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    st<uint32_t>(call, (BZ_W(17) + 0x4d0u), BZ_W(0));
    BZ_F(23) = BZ_W(0);
    BZ_F(20) = bozo::fmul(ctx, BZ_F(13), BZ_F(21)); if (call.callGuest(8, 0x1daf88u, 0x152594u)) return; // mathfCopyVector__FP8_fvectorT0
L_152594:;
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9e74u));
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x100u);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x20u); if (call.callGuest(8, 0x1daff8u, 0x1525a4u)) return; // mathfCopyMatrix__FPA3_fT0
L_1525a4:;
    BZ_F(25) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9e78u));
    st<uint32_t>(call, (BZ_W(17) + 0x30u), BZ_W(16));
    BZ_F(12) = BZ_F(20);
    BZ_D(1) = 0x41200000ull;
    BZ_F(14) = BZ_W(1);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_F(13) = BZ_F(24);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x1ed1b0u, 0x1525c8u)) return; // initCylindrical__9RigidBodyffif
L_1525c8:;
    BZ_F(14) = bozo::fmul(ctx, BZ_F(24), BZ_F(21));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_F(12) = BZ_F(23);
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9e7cu));
    BZ_F(13) = BZ_F(23); if (call.callGuest(8, 0x1ecfc8u, 0x1525e0u)) return; // setCenterOfMass__9RigidBodyfff
L_1525e0:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1ed320u, 0x1525e8u)) return; // reset__9RigidBody
L_1525e8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6u);
    st<uint32_t>(call, (BZ_W(17) + 0x140u), BZ_W(16));
    st<uint32_t>(call, (BZ_W(17) + 0x144u), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x1b0u);
    BZ_F(12) = BZ_F(23);
    BZ_F(13) = BZ_F(22);
    BZ_F(14) = BZ_F(23); if (call.callGuest(8, 0x1dc008u, 0x152608u)) return; // mathfSetFVector__FP8_fvectorfff
L_152608:;
    BZ_F(12) = BZ_F(20) ^ 0x80000000u;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_F(13) = BZ_F(22);
    BZ_F(14) = BZ_F(24);
    BZ_D(18) = bozo::sx32(BZ_W(17) + 0x1d0u); if (call.callGuest(8, 0x1dc008u, 0x152620u)) return; // mathfSetFVector__FP8_fvectorfff
L_152620:;
    BZ_F(12) = BZ_F(20);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_F(20) = bozo::fsub(ctx, BZ_F(20), BZ_F(21));
    BZ_F(13) = BZ_F(22);
    BZ_F(14) = BZ_F(24);
    BZ_D(18) = bozo::sx32(BZ_W(17) + 0x1e0u); if (call.callGuest(8, 0x1dc008u, 0x15263cu)) return; // mathfSetFVector__FP8_fvectorfff
L_15263c:;
    BZ_F(12) = BZ_F(20) ^ 0x80000000u;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_F(13) = BZ_F(25);
    BZ_F(14) = BZ_F(21);
    BZ_D(18) = bozo::sx32(BZ_W(17) + 0x1f0u); if (call.callGuest(8, 0x1dc008u, 0x152654u)) return; // mathfSetFVector__FP8_fvectorfff
L_152654:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(25);
    BZ_F(14) = BZ_F(21); if (call.callGuest(8, 0x1dc008u, 0x152668u)) return; // mathfSetFVector__FP8_fvectorfff
L_152668:;
    BZ_D(18) = bozo::sx32(BZ_W(17) + 0x200u);
    BZ_F(14) = bozo::fsub(ctx, BZ_F(24), BZ_F(21));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_F(12) = BZ_F(23);
    BZ_F(13) = BZ_F(25); if (call.callGuest(8, 0x1dc008u, 0x152680u)) return; // mathfSetFVector__FP8_fvectorfff
L_152680:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x144u)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(4) = BZ_D(0) + BZ_D(0); if (c) { goto L_1526b8; } }
    BZ_D(6) = bozo::sx32(BZ_W(17) + 0x148u);
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0x17au);
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(4));
L_152698:;
    BZ_D(3) = bozo::sx32(BZ_W(5) + BZ_W(4));
    st<uint8_t>(call, BZ_W(2), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint8_t>(call, BZ_W(3), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x144u)));
    BZ_D(2) = BZ_SD(4) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(4)); if (c) { if (call.checkpoint(32, 0x152698u)) return; goto L_152698; } }
L_1526b8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(25) = ld<uint32_t>(call, (BZ_W(29) + 0x68u));
    BZ_F(24) = ld<uint32_t>(call, (BZ_W(29) + 0x60u));
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(29) + 0x58u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x50u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x48u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x40u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); return; }
}
TMB_RESUMES(0x152538, 0x152594u, 0x1525a4u, 0x1525c8u, 0x1525e0u, 0x1525e8u, 0x152608u, 0x152620u, 0x15263cu, 0x152654u, 0x152668u, 0x152680u, 0x152698u, 0x1526b8u);

TMB_WAITS(0x152538);
// takeHit__Q214CorpseStrategy6CorpseR8_fvectorT1f
TMB_ROUTINE(0x1526e8, "takeHit__Q214CorpseStrategy6CorpseR8_fvectorT1f", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x152720u: goto L_152720;
    case 0x152740u: goto L_152740;
    default: break;
    }
    BZ_D(1) = 0x42700000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(0));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(17) = BZ_D(6) + BZ_D(0);
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(18) = BZ_D(5) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daf60u, 0x152720u)) return; // mathfScaleVector__FP8_fvectorT0f
L_152720:;
    BZ_F(12) = BZ_W(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9e80u));
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9e84u));
    BZ_D(7) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1edc98u, 0x152740u)) return; // resolveCollision__9RigidBodyR8_fvectorT1T1fff
L_152740:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x1526e8, 0x152720u, 0x152740u);

TMB_WAITS(0x1526e8);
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
// isResting__Q214CorpseStrategy6Corpse
TMB_ROUTINE(0x152c28, "isResting__Q214CorpseStrategy6Corpse", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4d0u)));
    BZ_D(2) = BZ_SD(2) < 21ll ? 1u : 0u;
    { BZ_D(2) = BZ_D(2) ^ 0x1ull; return; }
}

// init__Q214CorpseStrategy9AccessoryP9_hierheadR8_fvectorPA3_f
TMB_ROUTINE(0x152c38, "init__Q214CorpseStrategy9AccessoryP9_hierheadR8_fvectorPA3_f", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x152c74u: goto L_152c74;
    case 0x152c80u: goto L_152c80;
    case 0x152c90u: goto L_152c90;
    case 0x152c94u: goto L_152c94;
    case 0x152ca0u: goto L_152ca0;
    case 0x152cb0u: goto L_152cb0;
    case 0x152cbcu: goto L_152cbc;
    case 0x152cecu: goto L_152cec;
    case 0x152d00u: goto L_152d00;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(20) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(19) = BZ_D(7) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    { const bool c = BZ_D(4) != BZ_D(0); BZ_D(18) = BZ_D(6) + BZ_D(0); if (c) { goto L_152c90; } }
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0x10u); if (call.callGuest(8, 0x1d4e58u, 0x152c74u)) return; // csCreate__Fv
L_152c74:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    st<uint32_t>(call, BZ_W(16), BZ_W(2)); if (call.callGuest(8, 0x1d4eb8u, 0x152c80u)) return; // hierCsAddToCsList__FP3_cs
L_152c80:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    st<uint32_t>(call, (BZ_W(17) + 0x30u), BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(16))); goto L_152c94;
L_152c90:;
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0x10u);
L_152c94:;
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1daf88u, 0x152ca0u)) return; // mathfCopyVector__FP8_fvectorT0
L_152ca0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1daff8u, 0x152cb0u)) return; // mathfCopyMatrix__FPA3_fT0
L_152cb0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(5) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1d4ed8u, 0x152cbcu)) return; // hierSetCsEpNode__FP3_csP9_hierhead
L_152cbc:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(1) = 0x40a00000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    st<uint8_t>(call, (BZ_W(3) + 0xcu), static_cast<uint8_t>(BZ_W(2)));
    BZ_F(15) = BZ_F(12);
    BZ_F(13) = BZ_F(12);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_F(14) = BZ_F(12);
    st<uint8_t>(call, (BZ_W(2) + 0xdu), static_cast<uint8_t>(BZ_W(0))); if (call.callGuest(8, 0x1ed298u, 0x152cecu)) return; // initEllipsoid__9RigidBodyffff
L_152cec:;
    BZ_F(12) = BZ_W(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_F(13) = BZ_F(12);
    BZ_F(14) = BZ_F(12); if (call.callGuest(8, 0x1ecfc8u, 0x152d00u)) return; // setCenterOfMass__9RigidBodyfff
L_152d00:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); call.jumpGuest(0x1ed320u); return; /* reset__9RigidBody */
    call.jumpGuest(0x152d24u); return; // falls through
}
TMB_RESUMES(0x152c38, 0x152c74u, 0x152c80u, 0x152c90u, 0x152c94u, 0x152ca0u, 0x152cb0u, 0x152cbcu, 0x152cecu, 0x152d00u);

// takeHit__Q214CorpseStrategy9AccessoryR8_fvectorT1f
TMB_ROUTINE(0x152d28, "takeHit__Q214CorpseStrategy9AccessoryR8_fvectorT1f", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x152d60u: goto L_152d60;
    case 0x152d80u: goto L_152d80;
    default: break;
    }
    BZ_D(1) = 0x42700000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(0));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(17) = BZ_D(6) + BZ_D(0);
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(18) = BZ_D(5) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daf60u, 0x152d60u)) return; // mathfScaleVector__FP8_fvectorT0f
L_152d60:;
    BZ_F(12) = BZ_W(0);
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x10u);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9e9cu));
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9ea0u));
    BZ_D(7) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1edc98u, 0x152d80u)) return; // resolveCollision__9RigidBodyR8_fvectorT1T1fff
L_152d80:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x152d28, 0x152d60u, 0x152d80u);

// update__Q214CorpseStrategy9Accessory
TMB_ROUTINE(0x152d98, "update__Q214CorpseStrategy9Accessory", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x152dccu: goto L_152dcc;
    case 0x152dd4u: goto L_152dd4;
    case 0x152df4u: goto L_152df4;
    case 0x152dfcu: goto L_152dfc;
    default: break;
    }
    BZ_D(2) = 0x4e0000ull;
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(2) + 0x7400u));
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0x7400u);
    BZ_D(6) = ld<uint64_t>(call, (BZ_W(3) + 0x8u));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(16) = bozo::sx32(BZ_W(4) + 0x10u);
    st<uint64_t>(call, BZ_W(29), BZ_D(5));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x8u), BZ_D(6));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1ed3d0u, 0x152dccu)) return; // applyWorldForce__9RigidBodyR8_fvector
L_152dcc:;
     if (call.callGuest(8, 0x1f6a40u, 0x152dd4u)) return; // timerGetUpdateRate__Fv
L_152dd4:;
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(12) = bozo::fdiv(ctx, BZ_F(12), BZ_F(0)); if (call.callGuest(8, 0x1ede08u, 0x152df4u)) return; // resolveForces__9RigidBodyf
L_152df4:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1ed380u, 0x152dfcu)) return; // clearForces__9RigidBody
L_152dfc:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x152d98, 0x152dccu, 0x152dd4u, 0x152df4u, 0x152dfcu);

// init__14CorpseStrategy
TMB_ROUTINE(0x152e10, "init__14CorpseStrategy", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x152e3cu: goto L_152e3c;
    case 0x152e4cu: goto L_152e4c;
    case 0x152e58u: goto L_152e58;
    case 0x152e90u: goto L_152e90;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_D(2) = 0x240000ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(2) + 0xffffde30u); // CorpseStrategy_s_corpsePool
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(6) = BZ_D(0) | 0x9260ull;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(17) = 0x240000ull; if (call.callGuest(8, 0x21d0b8u, 0x152e3cu)) return;
L_152e3c:;
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x7090u);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1e20u); if (call.callGuest(8, 0x21d0b8u, 0x152e4cu)) return;
L_152e4c:;
    BZ_D(3) = BZ_D(0) | 0x925dull;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1du);
    BZ_D(3) = bozo::sx32(BZ_W(16) + BZ_W(3));
L_152e58:;
    st<uint8_t>(call, BZ_W(3), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    { const bool c = BZ_SD(2) >= 0;  if (c) { if (call.checkpoint(32, 0x152e58u)) return; goto L_152e58; } }
    BZ_D(2) = BZ_D(0) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x7090u);
    BZ_D(2) = bozo::sx32(BZ_W(16) + BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1du);
    st<uint8_t>(call, (BZ_W(2) + 0x125eu), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(2) = bozo::sx32(BZ_W(4) + 0x1e1du);
L_152e90:;
    st<uint8_t>(call, BZ_W(2), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    { const bool c = BZ_SD(3) >= 0;  if (c) { if (call.checkpoint(32, 0x152e90u)) return; goto L_152e90; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    st<uint8_t>(call, (BZ_W(4) + 0x1e1eu), static_cast<uint8_t>(BZ_W(0)));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x152e10, 0x152e3cu, 0x152e4cu, 0x152e58u, 0x152e90u);

// init__14CorpseStrategyP10Pedestrian
TMB_ROUTINE(0x152ec8, "init__14CorpseStrategyP10Pedestrian", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint32_t>(call, (BZ_W(4) + 0x4u), BZ_W(5));
    st<uint32_t>(call, (BZ_W(4) + 0x10u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(4) + 0x14u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(4) + 0x8u), BZ_W(0));
    { st<uint32_t>(call, (BZ_W(4) + 0xcu), BZ_W(0)); return; }
}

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
// update__14CorpseStrategy
TMB_ROUTINE(0x1532b8, "update__14CorpseStrategy", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1532dcu: goto L_1532dc;
    case 0x1532e0u: goto L_1532e0;
    case 0x1532f0u: goto L_1532f0;
    case 0x153308u: goto L_153308;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u)));
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_1532e0; } }
     if (call.callGuest(8, 0x152c28u, 0x1532dcu)) return; // isResting__Q214CorpseStrategy6Corpse
L_1532dc:;
    BZ_D(2) = BZ_D(2) < 0x1ull ? 1u : 0u;
L_1532e0:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_153308; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u))); if (call.callGuest(8, 0x152758u, 0x1532f0u)) return; // update__Q214CorpseStrategy6Corpse
L_1532f0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xcu)));
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_153308; } }
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x152d98u); return; /* update__Q214CorpseStrategy9Accessory */
L_153308:;
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1532b8, 0x1532dcu, 0x1532e0u, 0x1532f0u, 0x153308u);

TMB_WAITS(0x1532b8);
// deactivate__14CorpseStrategy
TMB_ROUTINE(0x153318, "deactivate__14CorpseStrategy", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x15333cu: goto L_15333c;
    case 0x15338cu: goto L_15338c;
    case 0x15339cu: goto L_15339c;
    case 0x1533e0u: goto L_1533e0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xcu))); goto L_15338c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10u))); if (call.callGuest(8, 0x1e70b0u, 0x15333cu)) return; // particleKillFx__Fi
L_15333c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(3) = 0x240000ull;
    st<uint32_t>(call, (BZ_W(16) + 0x10u), BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffde30u); // CorpseStrategy_s_corpsePool
    BZ_D(2) = BZ_D(0) | 0x8000ull;
    BZ_D(5) = bozo::sx32(BZ_W(5) - BZ_W(3));
    BZ_D(4) = 0xffffffff96f90000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = BZ_D(4) | 0x6f97ull;
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(3) + 0x125eu));
    BZ_D(5) = bozo::mult(ctx->hi, ctx->lo, BZ_W(5), BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    st<uint8_t>(call, (BZ_W(3) + 0x125eu), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(4) = BZ_D(2) & 0xffull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(5) = bozo::sx32(static_cast<uint32_t>(BZ_SW(5) >> 5));
    st<uint8_t>(call, (BZ_W(3) + 0x1240u), static_cast<uint8_t>(BZ_W(5)));
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xcu)));
L_15338c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_1533e0; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10u))); if (call.callGuest(8, 0x1e70b0u, 0x15339cu)) return; // particleKillFx__Fi
L_15339c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xcu)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint32_t>(call, (BZ_W(16) + 0x10u), BZ_W(2));
    BZ_D(3) = 0x240000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x7090u); // CorpseStrategy_s_accessoryPool
    BZ_D(4) = bozo::sx32(BZ_W(4) - BZ_W(3));
    st<uint8_t>(call, (BZ_W(2) + 0xcu), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(4) = bozo::sx32(static_cast<uint32_t>(BZ_SW(4) >> 8));
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(3) + 0x1e1eu));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    st<uint8_t>(call, (BZ_W(3) + 0x1e1eu), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(5) = BZ_D(2) & 0xffull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(5));
    st<uint8_t>(call, (BZ_W(3) + 0x1e00u), static_cast<uint8_t>(BZ_W(4)));
    st<uint32_t>(call, (BZ_W(16) + 0xcu), BZ_W(0));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
L_1533e0:;
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x153318, 0x15333cu, 0x15338cu, 0x15339cu, 0x1533e0u);

// init__7PedPimp
TMB_ROUTINE(0x1533f0, "init__7PedPimp", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x153400u: goto L_153400;
    case 0x153408u: goto L_153408;
    case 0x153418u: goto L_153418;
    case 0x153448u: goto L_153448;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
     if (call.callGuest(8, 0x152260u, 0x153400u)) return; // init__10Pedestrian
L_153400:;
     if (call.callGuest(8, 0x152e10u, 0x153408u)) return; // init__14CorpseStrategy
L_153408:;
    BZ_D(2) = 0x250000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x18u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffc430u); // PedPimp_s_numFreePedsByType
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x18u);
L_153418:;
    st<uint8_t>(call, BZ_W(2), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    { const bool c = BZ_SD(3) >= 0;  if (c) { if (call.checkpoint(32, 0x153418u)) return; goto L_153418; } }
    BZ_D(2) = 0x250000ull;
    st<uint8_t>(call, BZ_GP(sym::PedPimp_s_numPeds), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffff8eb0u); // PedPimp_s_ped
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x5fu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x33f8u);
L_153448:;
    st<uint32_t>(call, BZ_W(2), BZ_W(0));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffff74u);
    { const bool c = BZ_SD(3) >= 0;  if (c) { if (call.checkpoint(32, 0x153448u)) return; goto L_153448; } }
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x1533f0, 0x153400u, 0x153408u, 0x153418u, 0x153448u);

TMB_WAITS(0x1533f0);
// addPedEpNode__7PedPimpP9_hierhead
TMB_ROUTINE(0x153470, "addPedEpNode__7PedPimpP9_hierhead", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1534e0u: goto L_1534e0;
    case 0x1534f8u: goto L_1534f8;
    case 0x153518u: goto L_153518;
    case 0x153528u: goto L_153528;
    case 0x15353cu: goto L_15353c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_D(6) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(2) = bozo::sx32(BZ_W(8) >> 18);
    BZ_D(2) = BZ_D(2) & 0x7ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(0) + 0x8cu); if (c) { goto L_1534f8; } }
    BZ_D(4) = ld<uint8_t>(call, BZ_GP(sym::PedPimp_s_numPeds));
    BZ_D(2) = 0x250000ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xbc8u);
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffff8eb0u); // PedPimp_s_ped
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffff74u);
    BZ_D(7) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x4u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 18);
    { const bool c = BZ_D(2) != BZ_D(5); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); if (c) { goto L_1534e0; } }
    BZ_D(2) = 0xfffffffffffc0000ull;
    BZ_D(3) = 0x2f280000ull;
    BZ_D(2) = BZ_D(8) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(3); BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_15353c; } }
L_1534e0:;
    BZ_D(4) = BZ_D(7) + BZ_D(0);
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(5) = BZ_D(6) + BZ_D(0);
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); call.jumpGuest(0x152498u); return; /* addAttachment__10PedestrianP9_hierhead */
L_1534f8:;
    BZ_D(4) = ld<uint8_t>(call, BZ_GP(sym::PedPimp_s_numPeds));
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x8cu);
    BZ_D(16) = 0x250000ull;
    BZ_D(5) = BZ_D(6) + BZ_D(0);
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(17));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0xffff8eb0u); // PedPimp_s_ped
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(16)); if (call.callGuest(8, 0x1523c0u, 0x153518u)) return; // init__10PedestrianP9_hierhead
L_153518:;
    BZ_D(4) = ld<uint8_t>(call, BZ_GP(sym::PedPimp_s_numPeds));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(17));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(16)); if (call.callGuest(8, 0x1535c8u, 0x153528u)) return; // freePed__7PedPimpP10Pedestrian
L_153528:;
    BZ_D(2) = ld<uint8_t>(call, BZ_GP(sym::PedPimp_s_numPeds));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint8_t>(call, BZ_GP(sym::PedPimp_s_numPeds), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
L_15353c:;
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x153470, 0x1534e0u, 0x1534f8u, 0x153518u, 0x153528u, 0x15353cu);

TMB_WAITS(0x153470);
// allocPedDbId__7PedPimpi
TMB_ROUTINE(0x153548, "allocPedDbId__7PedPimpi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x15355cu: goto L_15355c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xfffff448u);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    BZ_D(4) = bozo::sx32(static_cast<uint32_t>(BZ_SW(4) >> 3)); if (call.callGuest(8, 0x153568u, 0x15355cu)) return; // allocPedType__7PedPimpi
L_15355c:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x153548, 0x15355cu);

// allocPedType__7PedPimpi
TMB_ROUTINE(0x153568, "allocPedType__7PedPimpi", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1535bcu: goto L_1535bc;
    default: break;
    }
    BZ_D(2) = 0x250000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffc430u); // PedPimp_s_numFreePedsByType
    BZ_D(8) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(6) = ld<uint8_t>(call, BZ_W(8));
    { const bool c = BZ_D(6) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(0) + 0xau); if (c) { goto L_1535bc; } }
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffffffu);
    BZ_D(5) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(5));
    BZ_D(3) = BZ_D(6) & 0xffull;
    BZ_D(2) = 0x250000ull;
    st<uint8_t>(call, BZ_W(8), static_cast<uint8_t>(BZ_W(6)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffc330u); // PedPimp_s_freePedsByType
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x8cu);
    BZ_D(4) = 0x250000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(5));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffff8eb0u); // PedPimp_s_ped
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(2) = ld<uint8_t>(call, BZ_W(3));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(7));
    { BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4)); return; }
L_1535bc:;
    { BZ_D(2) = BZ_D(0) + BZ_D(0); return; }
}
TMB_RESUMES(0x153568, 0x1535bcu);

// freePed__7PedPimpP10Pedestrian
TMB_ROUTINE(0x1535c8, "freePed__7PedPimpP10Pedestrian", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1535e0u: goto L_1535e0;
    case 0x153600u: goto L_153600;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(17) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x10e0b8u, 0x1535e0u)) return; // getDbId__10Pedestrian
L_1535e0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(16) = bozo::sx32(BZ_W(2) + 0xfffff448u);
    BZ_D(16) = bozo::sx32(static_cast<uint32_t>(BZ_SW(16) >> 3));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    st<uint8_t>(call, (BZ_W(3) + 0xcu), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    st<uint8_t>(call, (BZ_W(2) + 0xdu), static_cast<uint8_t>(BZ_W(0))); if (call.callGuest(8, 0x153650u, 0x153600u)) return; // getPedIndex__7PedPimpP10Pedestrian
L_153600:;
    BZ_D(3) = 0x250000ull;
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(6) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(6));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffc430u); // PedPimp_s_numFreePedsByType
    BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(3));
    BZ_D(5) = 0x250000ull;
    BZ_D(4) = ld<uint8_t>(call, BZ_W(16));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffc330u); // PedPimp_s_freePedsByType
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(3) = BZ_D(4) & 0xffull;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(6));
    st<uint8_t>(call, BZ_W(16), static_cast<uint8_t>(BZ_W(4)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(5));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    st<uint8_t>(call, BZ_W(3), static_cast<uint8_t>(BZ_W(2)));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1535c8, 0x1535e0u, 0x153600u);

// getPedIndex__7PedPimpP10Pedestrian
TMB_ROUTINE(0x153650, "getPedIndex__7PedPimpP10Pedestrian", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = 0x250000ull;
    BZ_D(5) = 0xffffffff8af80000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffff8eb0u); // PedPimp_s_ped
    BZ_D(5) = BZ_D(5) | 0xaf8bull;
    BZ_D(2) = bozo::sx32(BZ_W(4) - BZ_W(3));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(5));
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 2));
    { BZ_D(2) = BZ_D(2) & 0xffull; return; }
}

// getPedPointer__7PedPimpUc
TMB_ROUTINE(0x153678, "getPedPointer__7PedPimpUc", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x8cu);
    BZ_D(4) = BZ_D(4) & 0xffull;
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(2));
    BZ_D(2) = 0x250000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffff8eb0u); // PedPimp_s_ped
    { BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2)); return; }
}

// freeAccessory__14CorpseStrategyPQ214CorpseStrategy9Accessory
TMB_ROUTINE(0x153808, "freeAccessory__14CorpseStrategyPQ214CorpseStrategy9Accessory", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(3) = 0x240000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x7090u); // CorpseStrategy_s_accessoryPool
    st<uint8_t>(call, (BZ_W(2) + 0xcu), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(4) = bozo::sx32(BZ_W(4) - BZ_W(3));
    BZ_D(4) = bozo::sx32(static_cast<uint32_t>(BZ_SW(4) >> 8));
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(3) + 0x1e1eu));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    st<uint8_t>(call, (BZ_W(3) + 0x1e1eu), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(5) = BZ_D(2) & 0xffull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(5));
    { st<uint8_t>(call, (BZ_W(3) + 0x1e00u), static_cast<uint8_t>(BZ_W(4))); return; }
}

// grabAccessory__14CorpseStrategy
TMB_ROUTINE(0x153840, "grabAccessory__14CorpseStrategy", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x153874u: goto L_153874;
    default: break;
    }
    BZ_D(2) = 0x240000ull;
    BZ_D(5) = bozo::sx32(BZ_W(2) + 0x7090u); // CorpseStrategy_s_accessoryPool
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(5) + 0x1e1eu));
    BZ_D(4) = BZ_D(3) & 0xffull;
    BZ_D(2) = BZ_D(4) < 0x1eull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(3) + 0x1u); if (c) { goto L_153874; } }
    BZ_D(4) = bozo::sx32(BZ_W(5) + BZ_W(4));
    st<uint8_t>(call, (BZ_W(5) + 0x1e1eu), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(4) + 0x1e00u));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 8);
    { BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(5)); return; }
L_153874:;
    { BZ_D(2) = BZ_D(0) + BZ_D(0); return; }
}
TMB_RESUMES(0x153840, 0x153874u);

// freeCorpse__14CorpseStrategyPQ214CorpseStrategy6Corpse
TMB_ROUTINE(0x153880, "freeCorpse__14CorpseStrategyPQ214CorpseStrategy6Corpse", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = 0x240000ull;
    BZ_D(5) = 0xffffffff96f90000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffde30u); // CorpseStrategy_s_corpsePool
    BZ_D(3) = BZ_D(0) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(4) - BZ_W(2));
    BZ_D(5) = BZ_D(5) | 0x6f97ull;
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(3) + 0x125eu));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(5));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    st<uint8_t>(call, (BZ_W(3) + 0x125eu), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(5) = BZ_D(2) & 0xffull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(5));
    BZ_D(4) = bozo::sx32(static_cast<uint32_t>(BZ_SW(4) >> 5));
    { st<uint8_t>(call, (BZ_W(3) + 0x1240u), static_cast<uint8_t>(BZ_W(4))); return; }
}

// grabCorpse__14CorpseStrategy
TMB_ROUTINE(0x1538c0, "grabCorpse__14CorpseStrategy", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x153900u: goto L_153900;
    default: break;
    }
    BZ_D(2) = 0x240000ull;
    BZ_D(3) = BZ_D(0) | 0x8000ull;
    BZ_D(6) = bozo::sx32(BZ_W(2) + 0xffffde30u); // CorpseStrategy_s_corpsePool
    BZ_D(5) = bozo::sx32(BZ_W(6) + BZ_W(3));
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(5) + 0x125eu));
    BZ_D(4) = BZ_D(3) & 0xffull;
    BZ_D(2) = BZ_D(4) < 0x1eull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(3) + 0x1u); if (c) { goto L_153900; } }
    BZ_D(4) = bozo::sx32(BZ_W(5) + BZ_W(4));
    st<uint8_t>(call, (BZ_W(5) + 0x125eu), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x4e0u);
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(4) + 0x1240u));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    { BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(6)); return; }
L_153900:;
    { BZ_D(2) = BZ_D(0) + BZ_D(0); return; }
}
TMB_RESUMES(0x1538c0, 0x153900u);

// isDead__14CorpseStrategy
TMB_ROUTINE(0x153908, "isDead__14CorpseStrategy", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x153924u: goto L_153924;
    case 0x153928u: goto L_153928;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x8u)));
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_153928; } }
     if (call.callGuest(8, 0x152c28u, 0x153924u)) return; // isResting__Q214CorpseStrategy6Corpse
L_153924:;
    BZ_D(2) = BZ_D(0) < BZ_D(2) ? 1u : 0u;
L_153928:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x153908, 0x153924u, 0x153928u);

// isDying__14CorpseStrategy
TMB_ROUTINE(0x153938, "isDying__14CorpseStrategy", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x153954u: goto L_153954;
    case 0x153958u: goto L_153958;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x8u)));
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_153958; } }
     if (call.callGuest(8, 0x152c28u, 0x153954u)) return; // isResting__Q214CorpseStrategy6Corpse
L_153954:;
    BZ_D(2) = BZ_D(2) < 0x1ull ? 1u : 0u;
L_153958:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x153938, 0x153954u, 0x153958u);

// isActive__14CorpseStrategy
TMB_ROUTINE(0x153968, "isActive__14CorpseStrategy", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x8u)));
    { BZ_D(2) = BZ_D(0) < BZ_D(2) ? 1u : 0u; return; }
}

// __tf14CorpseStrategy
TMB_ROUTINE(0x153978, "__tf14CorpseStrategy", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x15399cu: goto L_15399c;
    case 0x1539b0u: goto L_1539b0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(3) = 0x750000ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x1a20u))); // o__ti14CorpseStrategy
    BZ_D(16) = bozo::sx32(BZ_W(3) + 0x1a20u); // o__ti14CorpseStrategy
    { const bool c = BZ_D(2) != BZ_D(0); st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31)); if (c) { goto L_1539b0; } }
     if (call.callGuest(8, 0x1539e0u, 0x15399cu)) return; // __tfQ210Pedestrian8Strategy
L_15399c:;
    BZ_D(5) = 0x4e0000ull;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_GP(sym::o__tiQ210Pedestrian8Strategy));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x7428u); if (call.callGuest(8, 0x21ae90u, 0x1539b0u)) return; // __rtti_si
L_1539b0:;
    BZ_D(2) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x153978, 0x15399cu, 0x1539b0u);

// __tfQ210Pedestrian8Strategy
TMB_ROUTINE(0x1539e0, "__tfQ210Pedestrian8Strategy", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x153a08u: goto L_153a08;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::o__tiQ210Pedestrian8Strategy)));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(16) = bozo::sx32(BZ_GP(sym::o__tiQ210Pedestrian8Strategy));
    { const bool c = BZ_D(2) != BZ_D(0); st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31)); if (c) { goto L_153a08; } }
    BZ_D(5) = 0x4e0000ull;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x7440u); if (call.callGuest(8, 0x21aeb0u, 0x153a08u)) return; // __rtti_user
L_153a08:;
    BZ_D(2) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1539e0, 0x153a08u);

}
