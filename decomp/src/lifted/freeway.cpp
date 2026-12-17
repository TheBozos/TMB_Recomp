// TMB decompilation: freeway, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "tmb/decomp/lifted.h"

namespace
{
// freewayInitBefore__7Freeway
TMB_ROUTINE(0x12d858, "freewayInitBefore__7Freeway", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x12d87cu: goto L_12d87c;
    case 0x12d884u: goto L_12d884;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    st<uint32_t>(call, BZ_W(16), BZ_W(0));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x60u);
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0xcu), BZ_W(0)); if (call.callGuest(8, 0x12e200u, 0x12d87cu)) return; // initBefore__12FreewayTrain
L_12d87c:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x1e0u); if (call.callGuest(8, 0x12e200u, 0x12d884u)) return; // initBefore__12FreewayTrain
L_12d884:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint32_t>(call, (BZ_W(16) + 0x24u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x1cu), BZ_W(3));
    st<uint32_t>(call, (BZ_W(16) + 0x360u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x14u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x18u), BZ_W(3));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x12d858, 0x12d87cu, 0x12d884u);

TMB_WAITS(0x12d858);
// freewayInitAfter__7Freeway
TMB_ROUTINE(0x12d8b0, "freewayInitAfter__7Freeway", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x12d8c8u: goto L_12d8c8;
    case 0x12d8d0u: goto L_12d8d0;
    case 0x12d8e4u: goto L_12d8e4;
    case 0x12d8f0u: goto L_12d8f0;
    case 0x12d904u: goto L_12d904;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x60u); if (call.callGuest(8, 0x12e240u, 0x12d8c8u)) return; // initAfter__12FreewayTrain
L_12d8c8:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x1e0u); if (call.callGuest(8, 0x12e240u, 0x12d8d0u)) return; // initAfter__12FreewayTrain
L_12d8d0:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2849u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1bdc20u, 0x12d8e4u)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_12d8e4:;
    BZ_F(12) = BZ_W(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1be078u, 0x12d8f0u)) return; // animationSetToPercent__FR11_animHandlef
L_12d8f0:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x50u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x17dfu);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bdc20u, 0x12d904u)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_12d904:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x12d8b0, 0x12d8c8u, 0x12d8d0u, 0x12d8e4u, 0x12d8f0u, 0x12d904u);

TMB_WAITS(0x12d8b0);
// freewayUpdate__7Freeway
TMB_ROUTINE(0x12d918, "freewayUpdate__7Freeway", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x12d92cu: goto L_12d92c;
    case 0x12d934u: goto L_12d934;
    case 0x12d93cu: goto L_12d93c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x12d950u, 0x12d92cu)) return; // updateCraneAnim__7Freeway
L_12d92c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x12da30u, 0x12d934u)) return; // updateTrainWreck__7Freeway
L_12d934:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x60u); if (call.callGuest(8, 0x12e280u, 0x12d93cu)) return; // update__12FreewayTrain
L_12d93c:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x1e0u);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x12e280u); return; /* update__12FreewayTrain */
    call.jumpGuest(0x12d950u); return; // falls through
}
TMB_RESUMES(0x12d918, 0x12d92cu, 0x12d934u, 0x12d93cu);

TMB_WAITS(0x12d918);
// updateCraneAnim__7Freeway
TMB_ROUTINE(0x12d950, "updateCraneAnim__7Freeway", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x12d978u: goto L_12d978;
    case 0x12d9a4u: goto L_12d9a4;
    case 0x12d9d0u: goto L_12d9d0;
    case 0x12d9e0u: goto L_12d9e0;
    case 0x12d9fcu: goto L_12d9fc;
    case 0x12da08u: goto L_12da08;
    case 0x12da1cu: goto L_12da1c;
    case 0x12da20u: goto L_12da20;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); if (c) { goto L_12da20; } }
     if (call.callGuest(8, 0x1f6a48u, 0x12d978u)) return; // timerGetFieldCount__Fv
L_12d978:;
    BZ_D(3) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0xfffffceau);
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(3) + 0xfffffce0u); if (c) { goto L_12da08; } }
    BZ_D(1) = 0x43480000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_F(13) = BZ_F(12);
    BZ_F(14) = BZ_F(12); if (call.callGuest(8, 0x1eb990u, 0x12d9a4u)) return; // plightCreateWeapLight__FfffP3_cs
L_12d9a4:;
    BZ_D(3) = 0x230000ull;
    BZ_D(1) = 0x42480000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(16) = bozo::sx32(BZ_W(3) + 0x52a0u);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(3) + 0x52a0u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(16) + 0x8u));
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x4u));
    BZ_F(14) = bozo::fadd(ctx, BZ_F(14), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x360u), BZ_W(2)); if (call.callGuest(8, 0x1eb180u, 0x12d9d0u)) return; // plightSetPosition__FP11_pointlightfff
L_12d9d0:;
    BZ_D(1) = 0x43af0000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x360u))); if (call.callGuest(8, 0x1eb2d8u, 0x12d9e0u)) return; // plightSetRange__FP11_pointlightf
L_12d9e0:;
    BZ_D(1) = 0x40c00000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(13) = BZ_W(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3fu);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e6610u, 0x12d9fcu)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_12d9fc:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(17) + 0xcu), BZ_W(3)); goto L_12da1c;
L_12da08:;
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); if (c) { goto L_12da20; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9048u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x360u))); if (call.callGuest(8, 0x1eb2d8u, 0x12da1cu)) return; // plightSetRange__FP11_pointlightf
L_12da1c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
L_12da20:;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x12d950, 0x12d978u, 0x12d9a4u, 0x12d9d0u, 0x12d9e0u, 0x12d9fcu, 0x12da08u, 0x12da1cu, 0x12da20u);

TMB_WAITS(0x12d950);
// updateTrainWreck__7Freeway
TMB_ROUTINE(0x12da30, "updateTrainWreck__7Freeway", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x12da80u: goto L_12da80;
    case 0x12da94u: goto L_12da94;
    case 0x12dab4u: goto L_12dab4;
    case 0x12dae8u: goto L_12dae8;
    case 0x12db10u: goto L_12db10;
    case 0x12db20u: goto L_12db20;
    case 0x12db2cu: goto L_12db2c;
    case 0x12db38u: goto L_12db38;
    case 0x12db44u: goto L_12db44;
    case 0x12db50u: goto L_12db50;
    case 0x12db54u: goto L_12db54;
    case 0x12db60u: goto L_12db60;
    case 0x12db64u: goto L_12db64;
    case 0x12db70u: goto L_12db70;
    case 0x12db88u: goto L_12db88;
    case 0x12dbb8u: goto L_12dbb8;
    case 0x12dbe8u: goto L_12dbe8;
    case 0x12dbf0u: goto L_12dbf0;
    case 0x12dc24u: goto L_12dc24;
    case 0x12dc4cu: goto L_12dc4c;
    case 0x12dce8u: goto L_12dce8;
    case 0x12dcfcu: goto L_12dcfc;
    case 0x12dd1cu: goto L_12dd1c;
    case 0x12dd80u: goto L_12dd80;
    case 0x12dd8cu: goto L_12dd8c;
    case 0x12dd94u: goto L_12dd94;
    case 0x12dd9cu: goto L_12dd9c;
    case 0x12ddd8u: goto L_12ddd8;
    case 0x12de04u: goto L_12de04;
    case 0x12de20u: goto L_12de20;
    case 0x12de44u: goto L_12de44;
    case 0x12de4cu: goto L_12de4c;
    case 0x12de74u: goto L_12de74;
    case 0x12de90u: goto L_12de90;
    case 0x12deb4u: goto L_12deb4;
    case 0x12deb8u: goto L_12deb8;
    case 0x12ded4u: goto L_12ded4;
    case 0x12ded8u: goto L_12ded8;
    case 0x12dedcu: goto L_12dedc;
    case 0x12deecu: goto L_12deec;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffed0u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x17ddu);
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(19));
    BZ_D(2) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(19) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x110u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x100u), BZ_D(30));
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xf0u), BZ_D(23));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xe0u), BZ_D(22));
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xd0u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x120u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(29) + 0x70u), BZ_W(2)); if (call.callGuest(8, 0x1bdc20u, 0x12da80u)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_12da80:;
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x1cu);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x17deu);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bdc20u, 0x12da94u)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_12da94:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x24u)));
    { const bool c = BZ_SD(3) < 0; BZ_D(2) = bozo::sx32(BZ_W(0) + 0xau); if (c) { goto L_12db60; } }
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x46u); if (c) { goto L_12db10; } }
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(19) + 0x30u); if (call.callGuest(8, 0x12df20u, 0x12dab4u)) return; // bridgeDust__7Freewayb
L_12dab4:;
    BZ_D(17) = bozo::sx32(BZ_W(19) + 0x50u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20u)));
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x168u);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff904cu));
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x14u)));
    BZ_D(7) = bozo::sx32(BZ_W(19) + 0x40u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_F(15) = BZ_F(14);
    BZ_F(12) = BZ_W(0);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9050u));
    BZ_D(8) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x10de38u, 0x12dae8u)) return; // BlowDebris__7TheGameP9_hierheadP8_fvectorT2fT2ffif
L_12dae8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = 0x160000ull;
    BZ_D(2) = BZ_D(2) | 0x3070ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(3) + 0x14u), BZ_W(5));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x41u);
    BZ_D(5) = BZ_D(0) + BZ_D(0); goto L_12db44;
L_12db10:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(17) = bozo::sx32(BZ_W(19) + 0x50u); if (c) { goto L_12db54; } }
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x12df20u, 0x12db20u)) return; // bridgeDust__7Freewayb
L_12db20:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d4ff8u, 0x12db2cu)) return; // hierSetSwitch__FP11_hierswitchi
L_12db2c:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1bde30u, 0x12db38u)) return; // animationStart__FR11_animHandleb
L_12db38:;
    BZ_D(4) = bozo::sx32(BZ_W(19) + 0x30u);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x41u);
L_12db44:;
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x44cu);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x9c4u); if (call.callGuest(8, 0x185f90u, 0x12db50u)) return; // playDestructibleSound__FP8_fvectoriiii
L_12db50:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x24u)));
L_12db54:;
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0x1u);
    st<uint32_t>(call, (BZ_W(19) + 0x24u), BZ_W(2)); goto L_12db64;
L_12db60:;
    BZ_D(17) = bozo::sx32(BZ_W(19) + 0x50u);
L_12db64:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x5u); if (call.callGuest(8, 0x1be048u, 0x12db70u)) return; // animationGetCurrentFrame__FR11_animHandle
L_12db70:;
    BZ_D(2) = 0x4e0000ull;
    BZ_D(3) = 0x230000ull;
    BZ_F(20) = BZ_F(0);
    BZ_D(17) = bozo::sx32(BZ_W(2) + 0x52a8u);
    BZ_D(16) = bozo::sx32(BZ_W(3) + 0x52b0u);
L_12db88:;
    BZ_F(0) = ld<uint32_t>(call, BZ_W(17));
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(20), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_12dbb8; } }
    BZ_D(1) = 0x41c80000ull;
    BZ_F(12) = BZ_W(1);
    BZ_F(13) = BZ_W(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3fu);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e6610u, 0x12dbb8u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_12dbb8:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x10u);
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0xffffffffu);
    { const bool c = BZ_SD(18) >= 0; BZ_D(17) = bozo::sx32(BZ_W(17) + 0x4u); if (c) { if (call.checkpoint(32, 0x12db88u)) return; goto L_12db88; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x14u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = 0x4e0000ull; if (c) { goto L_12dc4c; } }
    st<uint32_t>(call, (BZ_W(19) + 0x10u), BZ_W(0));
    BZ_D(2) = 0x4e0000ull;
    BZ_D(17) = bozo::sx32(BZ_W(2) + 0x5298u);
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x70u)));
L_12dbe8:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1be048u, 0x12dbf0u)) return; // animationGetCurrentFrame__FR11_animHandle
L_12dbf0:;
    BZ_F(1) = ld<uint32_t>(call, BZ_W(17));
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(20) = BZ_F(0);
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(1), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); BZ_D(3) = BZ_D(0) + BZ_D(0); if (c) { goto L_12dc24; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x4u));
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(20), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u); goto L_12dc24; } }
L_12dc24:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x10u)));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x8u);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0xcu);
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0xffffffffu);
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    BZ_D(2) = BZ_D(0) < BZ_D(2) ? 1u : 0u;
    { const bool c = BZ_SD(18) >= 0; st<uint32_t>(call, (BZ_W(19) + 0x10u), BZ_W(2)); if (c) { if (call.checkpoint(32, 0x12dbe8u)) return; goto L_12dbe8; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x110u)); goto L_12deec;
L_12dc4c:;
    BZ_D(3) = 0x4e0000ull;
    BZ_D(7) = bozo::sx32(BZ_W(2) + 0x5240u);
    BZ_D(4) = bozo::ldl(rdram, ctx, rt, (BZ_W(7) + 0x7u), BZ_D(4));
    BZ_D(4) = bozo::ldr(rdram, ctx, rt, BZ_W(7), BZ_D(4));
    BZ_D(5) = bozo::ldl(rdram, ctx, rt, (BZ_W(7) + 0xfu), BZ_D(5));
    BZ_D(5) = bozo::ldr(rdram, ctx, rt, (BZ_W(7) + 0x8u), BZ_D(5));
    BZ_D(6) = bozo::ldl(rdram, ctx, rt, (BZ_W(7) + 0x17u), BZ_D(6));
    BZ_D(6) = bozo::ldr(rdram, ctx, rt, (BZ_W(7) + 0x10u), BZ_D(6));
    bozo::sdl(rdram, ctx, rt, (BZ_W(29) + 0x37u), BZ_D(4));
    bozo::sdr(rdram, ctx, rt, (BZ_W(29) + 0x30u), BZ_D(4));
    bozo::sdl(rdram, ctx, rt, (BZ_W(29) + 0x3fu), BZ_D(5));
    bozo::sdr(rdram, ctx, rt, (BZ_W(29) + 0x38u), BZ_D(5));
    bozo::sdl(rdram, ctx, rt, (BZ_W(29) + 0x47u), BZ_D(6));
    bozo::sdr(rdram, ctx, rt, (BZ_W(29) + 0x40u), BZ_D(6));
    BZ_D(4) = bozo::ldl(rdram, ctx, rt, (BZ_W(7) + 0x1fu), BZ_D(4));
    BZ_D(4) = bozo::ldr(rdram, ctx, rt, (BZ_W(7) + 0x18u), BZ_D(4));
    bozo::sdl(rdram, ctx, rt, (BZ_W(29) + 0x4fu), BZ_D(4));
    bozo::sdr(rdram, ctx, rt, (BZ_W(29) + 0x48u), BZ_D(4));
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(3) + 0x5260u);
    BZ_D(2) = bozo::ldl(rdram, ctx, rt, (BZ_W(6) + 0x7u), BZ_D(2));
    BZ_D(2) = bozo::ldr(rdram, ctx, rt, BZ_W(6), BZ_D(2));
    BZ_D(4) = bozo::ldl(rdram, ctx, rt, (BZ_W(6) + 0xfu), BZ_D(4));
    BZ_D(4) = bozo::ldr(rdram, ctx, rt, (BZ_W(6) + 0x8u), BZ_D(4));
    BZ_D(5) = bozo::ldl(rdram, ctx, rt, (BZ_W(6) + 0x17u), BZ_D(5));
    BZ_D(5) = bozo::ldr(rdram, ctx, rt, (BZ_W(6) + 0x10u), BZ_D(5));
    bozo::sdl(rdram, ctx, rt, (BZ_W(29) + 0x57u), BZ_D(2));
    bozo::sdr(rdram, ctx, rt, (BZ_W(29) + 0x50u), BZ_D(2));
    bozo::sdl(rdram, ctx, rt, (BZ_W(29) + 0x5fu), BZ_D(4));
    bozo::sdr(rdram, ctx, rt, (BZ_W(29) + 0x58u), BZ_D(4));
    bozo::sdl(rdram, ctx, rt, (BZ_W(29) + 0x67u), BZ_D(5));
    bozo::sdr(rdram, ctx, rt, (BZ_W(29) + 0x60u), BZ_D(5));
    BZ_D(2) = bozo::ldl(rdram, ctx, rt, (BZ_W(6) + 0x1fu), BZ_D(2));
    BZ_D(2) = bozo::ldr(rdram, ctx, rt, (BZ_W(6) + 0x18u), BZ_D(2));
    bozo::sdl(rdram, ctx, rt, (BZ_W(29) + 0x6fu), BZ_D(2));
    bozo::sdr(rdram, ctx, rt, (BZ_W(29) + 0x68u), BZ_D(2));
    BZ_D(7) = bozo::sx32(BZ_W(19) + 0x18u);
    st<uint32_t>(call, (BZ_W(29) + 0x78u), BZ_W(7));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x70u)));
L_12dce8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xcu);
    ctx->lo = BZ_D(3);
    BZ_D(16) = bozo::madd(ctx->hi, ctx->lo, BZ_W(18), BZ_W(2));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1be048u, 0x12dcfcu)) return; // animationGetCurrentFrame__FR11_animHandle
L_12dcfc:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x17deu);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x17ddu);
    if (BZ_D(18) != 0) BZ_D(5) = BZ_D(2);
    BZ_F(20) = BZ_F(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1bdc20u, 0x12dd1cu)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_12dd1c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x78u)));
    BZ_D(2) = bozo::sx32(BZ_W(18) << 2);
    BZ_D(17) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = 0x4e0000ull; if (c) { goto L_12dd94; } }
    BZ_D(3) = bozo::sx32(BZ_W(18) << 3);
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0x5298u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(3));
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(0), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(18) << 3); if (c) { goto L_12ded4; } }
    BZ_D(2) = BZ_D(2) | 0x4ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(2));
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(20), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_12ded4; } }
    BZ_D(22) = bozo::sx32(BZ_W(18) + 0x1u); if (call.callGuest(8, 0x1be190u, 0x12dd80u)) return; // animationPause__FR11_animHandle
L_12dd80:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1bde30u, 0x12dd8cu)) return; // animationStart__FR11_animHandleb
L_12dd8c:;
    st<uint32_t>(call, BZ_W(17), BZ_W(0)); goto L_12ded8;
L_12dd94:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1be048u, 0x12dd9cu)) return; // animationGetCurrentFrame__FR11_animHandle
L_12dd9c:;
    BZ_F(1) = BZ_W(0);
    BZ_F(20) = BZ_F(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(20), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); BZ_D(22) = bozo::sx32(BZ_W(18) + 0x1u); if (c) { goto L_12ded8; } }
    BZ_D(5) = bozo::sx32(BZ_W(18) << 4);
    BZ_D(20) = bozo::sx32(BZ_W(29) + 0x30u);
    st<uint32_t>(call, (BZ_W(29) + 0x74u), BZ_W(5));
    BZ_D(16) = BZ_D(0) + BZ_D(0);
    BZ_D(23) = bozo::sx32(BZ_W(29) + 0x50u);
    BZ_D(30) = BZ_D(0) + BZ_D(0);
    BZ_D(21) = bozo::sx32(BZ_W(5) + BZ_W(20));
L_12ddd8:;
    { const bool c = BZ_D(18) != BZ_D(0); BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x74u))); if (c) { goto L_12de4c; } }
    BZ_F(0) = ld<uint32_t>(call, BZ_W(20));
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = bozo::sx32(BZ_W(19) + 0x60u); if (c) { goto L_12de20; } }
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x12ea00u, 0x12de04u)) return; // getCarPos__12FreewayTrainiP8_fvector
L_12de04:;
    BZ_D(1) = 0x40000000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_F(13) = BZ_W(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e6610u, 0x12de20u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_12de20:;
    BZ_D(2) = bozo::sx32(BZ_W(23) + BZ_W(30));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(2));
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = bozo::sx32(BZ_W(19) + 0x60u); if (c) { goto L_12deb4; } }
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x12ea18u, 0x12de44u)) return; // popCar__12FreewayTraini
L_12de44:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u); goto L_12deb8;
L_12de4c:;
    BZ_F(0) = ld<uint32_t>(call, BZ_W(21));
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); BZ_D(17) = bozo::sx32(BZ_W(30) + BZ_W(6)); if (c) { goto L_12de90; } }
    BZ_D(4) = bozo::sx32(BZ_W(19) + 0x1e0u);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x12ea00u, 0x12de74u)) return; // getCarPos__12FreewayTrainiP8_fvector
L_12de74:;
    BZ_D(1) = 0x40000000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_F(13) = BZ_W(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e6610u, 0x12de90u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_12de90:;
    BZ_D(2) = bozo::sx32(BZ_W(23) + BZ_W(17));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(2));
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = bozo::sx32(BZ_W(19) + 0x1e0u); if (c) { goto L_12deb4; } }
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x12ea18u, 0x12deb4u)) return; // popCar__12FreewayTraini
L_12deb4:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
L_12deb8:;
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x4u);
    BZ_D(21) = bozo::sx32(BZ_W(21) + 0x4u);
    BZ_D(2) = BZ_SD(16) < 4ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(30) = bozo::sx32(BZ_W(30) + 0x4u); if (c) { if (call.checkpoint(32, 0x12ddd8u)) return; goto L_12ddd8; } }
    BZ_D(18) = BZ_D(22) + BZ_D(0); goto L_12dedc;
L_12ded4:;
    BZ_D(22) = bozo::sx32(BZ_W(18) + 0x1u);
L_12ded8:;
    BZ_D(18) = BZ_D(22) + BZ_D(0);
L_12dedc:;
    BZ_D(2) = BZ_SD(18) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x70u))); if (c) { if (call.checkpoint(32, 0x12dce8u)) return; goto L_12dce8; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x110u));
L_12deec:;
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x100u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0xf0u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0xe0u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0xd0u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x120u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x130u); return; }
}
TMB_RESUMES(0x12da30, 0x12da80u, 0x12da94u, 0x12dab4u, 0x12dae8u, 0x12db10u, 0x12db20u, 0x12db2cu, 0x12db38u, 0x12db44u, 0x12db50u, 0x12db54u, 0x12db60u, 0x12db64u, 0x12db70u, 0x12db88u, 0x12dbb8u, 0x12dbe8u, 0x12dbf0u, 0x12dc24u, 0x12dc4cu, 0x12dce8u, 0x12dcfcu, 0x12dd1cu, 0x12dd80u, 0x12dd8cu, 0x12dd94u, 0x12dd9cu, 0x12ddd8u, 0x12de04u, 0x12de20u, 0x12de44u, 0x12de4cu, 0x12de74u, 0x12de90u, 0x12deb4u, 0x12deb8u, 0x12ded4u, 0x12ded8u, 0x12dedcu, 0x12deecu);

TMB_WAITS(0x12da30);
// bridgeDust__7Freewayb
TMB_ROUTINE(0x12df20, "bridgeDust__7Freewayb", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x12df78u: goto L_12df78;
    case 0x12df88u: goto L_12df88;
    case 0x12df98u: goto L_12df98;
    case 0x12dfa8u: goto L_12dfa8;
    case 0x12dfbcu: goto L_12dfbc;
    case 0x12dfd4u: goto L_12dfd4;
    case 0x12dfe0u: goto L_12dfe0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff80u);
    BZ_D(4) = BZ_D(4) ^ 0x1ull;
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(18) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(2));
    st<uint32_t>(call, (BZ_W(29) + 0x70u), BZ_F(22));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    BZ_D(17) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1eu);
    st<uint32_t>(call, (BZ_W(29) + 0x68u), BZ_F(21));
    BZ_F(22) = BZ_W(4);
    BZ_F(22) = bozo::ps2f::fromInt(BZ_F(22));
    { const bool c = BZ_SD(18) <= 0; st<uint32_t>(call, (BZ_W(29) + 0x60u), BZ_F(20)); if (c) { goto L_12dfe0; } }
    BZ_D(19) = 0x230000ull;
    BZ_D(16) = bozo::sx32(BZ_W(19) + 0x5310u);
L_12df78:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(19) + 0x5310u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x4u));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); if (call.callGuest(8, 0x1dc1d0u, 0x12df88u)) return; // mathfRandf__Fff
L_12df88:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x8u));
    BZ_F(21) = BZ_F(0);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0xcu)); if (call.callGuest(8, 0x1dc1d0u, 0x12df98u)) return; // mathfRandf__Fff
L_12df98:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x14u));
    BZ_F(20) = BZ_F(0);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x10u)); if (call.callGuest(8, 0x1dc1d0u, 0x12dfa8u)) return; // mathfRandf__Fff
L_12dfa8:;
    BZ_F(14) = BZ_F(0);
    BZ_F(12) = BZ_F(21);
    BZ_F(13) = BZ_F(20);
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1dc008u, 0x12dfbcu)) return; // mathfSetFVector__FP8_fvectorfff
L_12dfbc:;
    BZ_F(13) = BZ_W(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3fu);
    BZ_F(12) = BZ_F(22);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e6610u, 0x12dfd4u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_12dfd4:;
    BZ_D(3) = BZ_SD(17) < BZ_SD(18) ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(19) + 0x5310u); if (c) { if (call.checkpoint(32, 0x12df78u)) return; goto L_12df78; } }
L_12dfe0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x70u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x68u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x60u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x80u); return; }
}
TMB_RESUMES(0x12df20, 0x12df78u, 0x12df88u, 0x12df98u, 0x12dfa8u, 0x12dfbcu, 0x12dfd4u, 0x12dfe0u);

TMB_WAITS(0x12df20);
// triggerCarUnlock__7Freeway
TMB_ROUTINE(0x12e008, "triggerCarUnlock__7Freeway", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x12e01cu: goto L_12e01c;
    case 0x12e054u: goto L_12e054;
    case 0x12e06cu: goto L_12e06c;
    case 0x12e088u: goto L_12e088;
    case 0x12e0a4u: goto L_12e0a4;
    case 0x12e0a8u: goto L_12e0a8;
    case 0x12e0bcu: goto L_12e0bc;
    case 0x12e0c0u: goto L_12e0c0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1f6a48u, 0x12e01cu)) return; // timerGetFieldCount__Fv
L_12e01c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffe70u);
    BZ_D(2) = BZ_SD(2) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_12e0bc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(16) = ld<uint64_t>(call, BZ_W(29)); goto L_12e0c0; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xdeu);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x112358u, 0x12e054u)) return; // AddMessage__7TheGameiiii
L_12e054:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xcdu);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x112358u, 0x12e06cu)) return; // AddMessage__7TheGameiiii
L_12e06c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0xa220ull;
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x160u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xfu);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
L_12e088:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0xa8u)));
    { const bool c = BZ_D(2) != BZ_D(6); if (c) { BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffffffu); goto L_12e0a8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_D(2) != BZ_D(5); st<uint32_t>(call, (BZ_W(3) + 0xffffff6cu), BZ_W(0)); if (c) { goto L_12e0a4; } }
    st<uint32_t>(call, BZ_W(3), BZ_W(0));
L_12e0a4:;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffffffu);
L_12e0a8:;
    { const bool c = BZ_SD(4) >= 0; BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u); if (c) { if (call.checkpoint(32, 0x12e088u)) return; goto L_12e088; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(2));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
L_12e0bc:;
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
L_12e0c0:;
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x12e008, 0x12e01cu, 0x12e054u, 0x12e06cu, 0x12e088u, 0x12e0a4u, 0x12e0a8u, 0x12e0bcu, 0x12e0c0u);

TMB_WAITS(0x12e008);
// addNode__7FreewayiP9_hierhead
TMB_ROUTINE(0x12e0c8, "addNode__7FreewayiP9_hierhead", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x12e0fcu: goto L_12e0fc;
    case 0x12e128u: goto L_12e128;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2845u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = BZ_D(6) + BZ_D(0);
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    { const bool c = BZ_D(16) != BZ_D(2); st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31)); if (c) { goto L_12e0fc; } }
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x60u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2845u); if (call.callGuest(8, 0x12e300u, 0x12e0fcu)) return; // addNode__12FreewayTrainiP9_hierhead
L_12e0fc:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2846u);
    { const bool c = BZ_D(16) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_12e128; } }
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x1e0u);
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2846u);
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); call.jumpGuest(0x12e300u); return; /* addNode__12FreewayTrainiP9_hierhead */
L_12e128:;
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x12e0c8, 0x12e0fcu, 0x12e128u);

// cleanupOnShutdown__7Freeway
TMB_ROUTINE(0x12e140, "cleanupOnShutdown__7Freeway", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x12e154u: goto L_12e154;
    default: break;
    }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x360u)));
    { const bool c = BZ_D(4) == BZ_D(0);  if (c) { goto L_12e154; } }
     call.jumpGuest(0x1eb130u); return; /* plightDestroy__FP11_pointlight */
L_12e154:;
    { return; }
}
TMB_RESUMES(0x12e140, 0x12e154u);

// startBridgeDestruct__7FreewayP11_hierswitchP8_fvectorT2
TMB_ROUTINE(0x12e160, "startBridgeDestruct__7FreewayP11_hierswitchP8_fvectorT2", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x12e19cu: goto L_12e19c;
    case 0x12e1b8u: goto L_12e1b8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = BZ_D(7) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(4) = BZ_D(5) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x24u)));
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(5) = BZ_D(6) + BZ_D(0); if (c) { goto L_12e1b8; } }
    st<uint32_t>(call, (BZ_W(16) + 0x20u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(16) + 0x24u), BZ_W(0));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x30u); if (call.callGuest(8, 0x1daf88u, 0x12e19cu)) return; // mathfCopyVector__FP8_fvectorT0
L_12e19c:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x40u);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); call.jumpGuest(0x1daf88u); return; /* mathfCopyVector__FP8_fvectorT0 */
L_12e1b8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x12e160, 0x12e19cu, 0x12e1b8u);

}
