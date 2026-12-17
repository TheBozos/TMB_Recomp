// TMB decompilation: ferris, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "tmb/decomp/lifted.h"

namespace
{
// InitFerrisWheelBefore__11FerrisWheel
TMB_ROUTINE(0x12a3b8, "InitFerrisWheelBefore__11FerrisWheel", leaf, none)
{
    TMB_LIFTED;
    st<uint32_t>(call, (BZ_W(4) + 0x94u), BZ_W(0));
    { st<uint32_t>(call, (BZ_W(4) + 0x90u), BZ_W(0)); return; }
}

// InitFerrisWheelAfter__11FerrisWheel
TMB_ROUTINE(0x12a3c8, "InitFerrisWheelAfter__11FerrisWheel", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x12a404u: goto L_12a404;
    case 0x12a418u: goto L_12a418;
    case 0x12a434u: goto L_12a434;
    case 0x12a450u: goto L_12a450;
    case 0x12a46cu: goto L_12a46c;
    case 0x12a488u: goto L_12a488;
    case 0x12a49cu: goto L_12a49c;
    case 0x12a4acu: goto L_12a4ac;
    case 0x12a4b0u: goto L_12a4b0;
    case 0x12a4c8u: goto L_12a4c8;
    case 0x12a4e0u: goto L_12a4e0;
    case 0x12a4f0u: goto L_12a4f0;
    case 0x12a514u: goto L_12a514;
    case 0x12a528u: goto L_12a528;
    case 0x12a530u: goto L_12a530;
    case 0x12a540u: goto L_12a540;
    case 0x12a548u: goto L_12a548;
    case 0x12a54cu: goto L_12a54c;
    case 0x12a564u: goto L_12a564;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(20));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_F(20) = BZ_W(0);
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x20u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_F(12) = BZ_F(20);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(0));
    BZ_F(13) = BZ_F(20);
    st<uint32_t>(call, (BZ_W(16) + 0xcu), BZ_W(0));
    BZ_F(14) = BZ_F(20);
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(0)); if (call.callGuest(8, 0x1dc008u, 0x12a404u)) return; // mathfSetFVector__FP8_fvectorfff
L_12a404:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x30u);
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(20);
    BZ_F(14) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x12a418u)) return; // mathfSetFVector__FP8_fvectorfff
L_12a418:;
    st<uint32_t>(call, (BZ_W(16) + 0x10u), BZ_W(0));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8f84u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8f88u));
    BZ_D(1) = 0x42f20000ull;
    BZ_F(14) = BZ_W(1);
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x50u); if (call.callGuest(8, 0x1dc008u, 0x12a434u)) return; // mathfSetFVector__FP8_fvectorfff
L_12a434:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8f8cu));
    BZ_D(1) = 0x43220000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(1) = 0x42b20000ull;
    BZ_F(14) = BZ_W(1);
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x60u); if (call.callGuest(8, 0x1dc008u, 0x12a450u)) return; // mathfSetFVector__FP8_fvectorfff
L_12a450:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8f90u));
    BZ_D(1) = 0xffffffffc44d0000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(1) = 0x42ae0000ull;
    BZ_F(14) = BZ_W(1);
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x70u); if (call.callGuest(8, 0x1dc008u, 0x12a46cu)) return; // mathfSetFVector__FP8_fvectorfff
L_12a46c:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8f94u));
    BZ_D(1) = 0xffffffffc4bd0000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(1) = 0x42a40000ull;
    BZ_F(14) = BZ_W(1);
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x80u); if (call.callGuest(8, 0x1dc008u, 0x12a488u)) return; // mathfSetFVector__FP8_fvectorfff
L_12a488:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x90u)));
    { const bool c = BZ_D(4) != BZ_D(0);  if (c) { goto L_12a4b0; } }
     if (call.callGuest(8, 0x1d4e58u, 0x12a49cu)) return; // csCreate__Fv
L_12a49c:;
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x90u), BZ_W(2)); if (c) { goto L_12a564; } }
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x1d4eb8u, 0x12a4acu)) return; // hierCsAddToCsList__FP3_cs
L_12a4ac:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x90u)));
L_12a4b0:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8f98u));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8f9cu));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8fa0u));
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0x9cu); if (call.callGuest(8, 0x1dc008u, 0x12a4c8u)) return; // mathfSetFVector__FP8_fvectorfff
L_12a4c8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x90u)));
    BZ_F(12) = BZ_F(20);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8fa4u));
    BZ_F(13) = BZ_F(12);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x60u); if (call.callGuest(8, 0x1dc008u, 0x12a4e0u)) return; // mathfSetFVector__FP8_fvectorfff
L_12a4e0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x90u)));
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x60u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1db230u, 0x12a4f0u)) return; // mathfRotMatrixRPH__FPA3_fP8_fvector
L_12a4f0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x90u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x94u)));
    st<uint8_t>(call, (BZ_W(4) + 0xcu), static_cast<uint8_t>(BZ_W(5)));
    st<uint32_t>(call, BZ_W(4), BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x90u)));
    st<uint8_t>(call, (BZ_W(2) + 0xdu), static_cast<uint8_t>(BZ_W(5)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x90u))); if (call.callGuest(8, 0x1c89e8u, 0x12a514u)) return; // hdReparentCsGrid__FP3_cs
L_12a514:;
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x28a4u); if (call.callGuest(8, 0x1bdc20u, 0x12a528u)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_12a528:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1be660u, 0x12a530u)) return; // animationIsRunning__FR11_animHandle
L_12a530:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(16) + 0xa8u); if (c) { goto L_12a54c; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1be210u, 0x12a540u)) return; // animationResume__FR11_animHandle
L_12a540:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1be3a0u, 0x12a548u)) return; // animationResetSpeed__FR11_animHandle
L_12a548:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0xa8u);
L_12a54c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); call.jumpGuest(0x1726e0u); return; /* initFerrisWheelSound__16FerrisWheelSound */
L_12a564:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x12a3c8, 0x12a404u, 0x12a418u, 0x12a434u, 0x12a450u, 0x12a46cu, 0x12a488u, 0x12a49cu, 0x12a4acu, 0x12a4b0u, 0x12a4c8u, 0x12a4e0u, 0x12a4f0u, 0x12a514u, 0x12a528u, 0x12a530u, 0x12a540u, 0x12a548u, 0x12a54cu, 0x12a564u);

TMB_WAITS(0x12a3c8);
// UpdateFerrisWheel__11FerrisWheel
TMB_ROUTINE(0x12a580, "UpdateFerrisWheel__11FerrisWheel", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x12a5d4u: goto L_12a5d4;
    case 0x12a614u: goto L_12a614;
    case 0x12a650u: goto L_12a650;
    case 0x12a658u: goto L_12a658;
    case 0x12a664u: goto L_12a664;
    case 0x12a688u: goto L_12a688;
    case 0x12a6a0u: goto L_12a6a0;
    case 0x12a6b4u: goto L_12a6b4;
    case 0x12a6c4u: goto L_12a6c4;
    case 0x12a6d8u: goto L_12a6d8;
    case 0x12a6ecu: goto L_12a6ec;
    case 0x12a70cu: goto L_12a70c;
    case 0x12a740u: goto L_12a740;
    case 0x12a754u: goto L_12a754;
    case 0x12a7b4u: goto L_12a7b4;
    case 0x12a7bcu: goto L_12a7bc;
    case 0x12a7c4u: goto L_12a7c4;
    case 0x12a7ccu: goto L_12a7cc;
    case 0x12a7d4u: goto L_12a7d4;
    case 0x12a7dcu: goto L_12a7dc;
    case 0x12a800u: goto L_12a800;
    case 0x12a81cu: goto L_12a81c;
    case 0x12a82cu: goto L_12a82c;
    case 0x12a83cu: goto L_12a83c;
    case 0x12a858u: goto L_12a858;
    case 0x12a868u: goto L_12a868;
    case 0x12a878u: goto L_12a878;
    case 0x12a894u: goto L_12a894;
    case 0x12a8a4u: goto L_12a8a4;
    case 0x12a8b0u: goto L_12a8b0;
    case 0x12a8bcu: goto L_12a8bc;
    case 0x12a8c4u: goto L_12a8c4;
    case 0x12a8dcu: goto L_12a8dc;
    case 0x12a8ecu: goto L_12a8ec;
    case 0x12a904u: goto L_12a904;
    case 0x12a918u: goto L_12a918;
    case 0x12a930u: goto L_12a930;
    case 0x12a944u: goto L_12a944;
    case 0x12a95cu: goto L_12a95c;
    case 0x12a978u: goto L_12a978;
    case 0x12a998u: goto L_12a998;
    case 0x12a9a8u: goto L_12a9a8;
    case 0x12a9c8u: goto L_12a9c8;
    case 0x12a9ccu: goto L_12a9cc;
    case 0x12a9e8u: goto L_12a9e8;
    case 0x12a9fcu: goto L_12a9fc;
    case 0x12aa10u: goto L_12aa10;
    case 0x12aa2cu: goto L_12aa2c;
    case 0x12aa4cu: goto L_12aa4c;
    case 0x12aa5cu: goto L_12aa5c;
    case 0x12aa7cu: goto L_12aa7c;
    case 0x12aa80u: goto L_12aa80;
    case 0x12aa84u: goto L_12aa84;
    case 0x12aa88u: goto L_12aa88;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff30u);
    BZ_D(2) = 0x4e0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(16));
    BZ_D(5) = bozo::sx32(BZ_W(2) + 0x5100u);
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(31));
    BZ_D(3) = 0x4e0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(18));
    BZ_D(6) = bozo::sx32(BZ_W(3) + 0x5110u);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(17));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0xc0u), BZ_F(20));
    BZ_D(7) = ld<uint64_t>(call, (BZ_W(2) + 0x5100u));
    BZ_D(8) = ld<uint64_t>(call, (BZ_W(5) + 0x8u));
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(3) + 0x5110u));
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(6) + 0x8u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(7));
    st<uint64_t>(call, (BZ_W(29) + 0x18u), BZ_D(8));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(2));
    st<uint64_t>(call, (BZ_W(29) + 0x28u), BZ_D(5)); if (call.callGuest(8, 0x133dc0u, 0x12a5d4u)) return; // InitTakeHitInfo__7TheGame
L_12a5d4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xcu)));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u)); if (c) { goto L_12aa80; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x90u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u)); if (c) { goto L_12aa84; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x90u)); if (c) { goto L_12aa88; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(16) + 0xa8u); if (c) { goto L_12a7cc; } }
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1726f0u, 0x12a614u)) return; // updateFerrisWheelSound__16FerrisWheelSoundP8_fvector
L_12a614:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x90u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_F(4) = BZ_W(0);
    BZ_D(2) = bozo::sx32(BZ_W(16) + BZ_W(2));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(3) + 0x14u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x54u));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(2) + 0x50u));
    BZ_F(13) = bozo::fsub(ctx, BZ_F(1), BZ_F(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x10u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(13), BZ_F(4)));
    { const bool c = !bozo::fcond(ctx); BZ_F(12) = bozo::fsub(ctx, BZ_F(3), BZ_F(0)); if (c) { goto L_12a650; } }
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8fa8u));
L_12a650:;
    BZ_D(18) = bozo::sx32(BZ_W(16) + 0x40u); if (call.callGuest(8, 0x213ca0u, 0x12a658u)) return; // atan2f
L_12a658:;
    st<uint32_t>(call, (BZ_W(29) + 0x70u), BZ_F(0));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x70u); if (call.callGuest(8, 0x1bffc8u, 0x12a664u)) return; // boundFAngle__FPf
L_12a664:;
    BZ_D(1) = 0x41a00000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x90u)));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x74u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x70u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x74u), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x12a688u)) return; // boundFAngle__FPf
L_12a688:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x90u)));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(29) + 0x70u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8facu));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8fb0u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x68u)); if (call.callGuest(8, 0x1ee258u, 0x12a6a0u)) return; // smoothEasyInAngle__Fffff
L_12a6a0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x90u)));
    st<uint32_t>(call, (BZ_W(4) + 0x68u), BZ_F(0));
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x60u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1db230u, 0x12a6b4u)) return; // mathfRotMatrixRPH__FPA3_fP8_fvector
L_12a6b4:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x90u)));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1daf88u, 0x12a6c4u)) return; // mathfCopyVector__FP8_fvectorT0
L_12a6c4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x90u)));
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x30u);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da298u, 0x12a6d8u)) return;
L_12a6d8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x90u)));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(5) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x12a6ecu)) return; // mathfAddVector__FP8_fvectorT0T0
L_12a6ec:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x90u)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x18u));
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0x10u);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(20));
    st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_F(0)); if (call.callGuest(8, 0x1cec90u, 0x12a70cu)) return; // hdHatTest__FP8_fvectorT0P14ColorUnionType
L_12a70c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x90u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10u)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0x18u));
    BZ_D(2) = BZ_SD(5) < 4ll ? 1u : 0u;
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(4) + 0x18u), BZ_F(1)); if (c) { goto L_12a740; } }
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(16) + 0x48u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(2), BZ_F(20));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(4) + 0x18u), BZ_F(2)); goto L_12a740; } }
L_12a740:;
    BZ_D(5) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x50u);
    BZ_D(5) = bozo::sx32(BZ_W(16) + BZ_W(5)); if (call.callGuest(8, 0x1dbbf0u, 0x12a754u)) return; // mathfManhatDist2D__FP8_fvectorT0
L_12a754:;
    BZ_D(1) = 0x42480000ull;
    BZ_F(1) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_12a7bc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    BZ_D(3) = BZ_SD(2) < 4ll ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x10u), BZ_W(2)); if (c) { goto L_12a7bc; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x90u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u);
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    st<uint32_t>(call, (BZ_W(16) + 0x38u), BZ_F(0));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xfu);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1f4u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x3e8u); if (call.callGuest(8, 0x185f90u, 0x12a7b4u)) return; // playDestructibleSound__FP8_fvectoriiii
L_12a7b4:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1726e8u, 0x12a7bcu)) return; // terminateFerrisWheelSound__16FerrisWheelSound
L_12a7bc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x90u))); if (call.callGuest(8, 0x1c89e8u, 0x12a7c4u)) return; // hdReparentCsGrid__FP3_cs
L_12a7c4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10u))); goto L_12a7dc;
L_12a7cc:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x12aa98u, 0x12a7d4u)) return; // UpdateFalling__11FerrisWheel
L_12a7d4:;
    BZ_D(18) = bozo::sx32(BZ_W(16) + 0x40u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10u)));
L_12a7dc:;
    BZ_D(2) = BZ_D(3) < 0x5ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x4e0000ull; if (c) { goto L_12a8ec; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x5120u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const uint32_t target = BZ_W(4);   switch (target) { case 0x12a800u: goto L_12a800; case 0x12a878u: goto L_12a878; case 0x12a83cu: goto L_12a83c; case 0x12a8c4u: goto L_12a8c4; default: break; } call.jumpGuest(target); return; }
L_12a800:;
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8fb4u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x14u));
    BZ_D(1) = 0x3fc00000ull;
    BZ_F(13) = BZ_W(1);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8fb8u));
    BZ_F(15) = BZ_F(20); if (call.callGuest(8, 0x1ee1c8u, 0x12a81cu)) return; // smoothEasyIn__Fffff
L_12a81c:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x9cu);
    BZ_F(12) = BZ_F(0);
    st<uint32_t>(call, (BZ_W(16) + 0x14u), BZ_F(0)); if (call.callGuest(8, 0x1be2e0u, 0x12a82cu)) return; // animationSetSpeed__FR11_animHandlef
L_12a82c:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x34u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8fbcu));
    BZ_F(15) = BZ_F(20); goto L_12a8b0;
L_12a83c:;
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8fc0u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x14u));
    BZ_D(1) = 0x3fc00000ull;
    BZ_F(13) = BZ_W(1);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8fc4u));
    BZ_F(15) = BZ_F(20); if (call.callGuest(8, 0x1ee1c8u, 0x12a858u)) return; // smoothEasyIn__Fffff
L_12a858:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x9cu);
    BZ_F(12) = BZ_F(0);
    st<uint32_t>(call, (BZ_W(16) + 0x14u), BZ_F(0)); if (call.callGuest(8, 0x1be2e0u, 0x12a868u)) return; // animationSetSpeed__FR11_animHandlef
L_12a868:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x34u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8fc8u));
    BZ_F(15) = BZ_F(20); goto L_12a8b0;
L_12a878:;
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8fccu));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x14u));
    BZ_D(1) = 0x40000000ull;
    BZ_F(13) = BZ_W(1);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8fd0u));
    BZ_F(15) = BZ_F(20); if (call.callGuest(8, 0x1ee1c8u, 0x12a894u)) return; // smoothEasyIn__Fffff
L_12a894:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x9cu);
    BZ_F(12) = BZ_F(0);
    st<uint32_t>(call, (BZ_W(16) + 0x14u), BZ_F(0)); if (call.callGuest(8, 0x1be2e0u, 0x12a8a4u)) return; // animationSetSpeed__FR11_animHandlef
L_12a8a4:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x34u));
    BZ_F(15) = BZ_F(20);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8fd4u));
L_12a8b0:;
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8fd8u));
     if (call.callGuest(8, 0x1ee1c8u, 0x12a8bcu)) return; // smoothEasyIn__Fffff
L_12a8bc:;
    st<uint32_t>(call, (BZ_W(16) + 0x34u), BZ_F(0)); goto L_12a8ec;
L_12a8c4:;
    BZ_D(1) = 0x40400000ull;
    BZ_F(13) = BZ_W(1);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8fdcu));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8fe0u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x14u)); if (call.callGuest(8, 0x1ee1c8u, 0x12a8dcu)) return; // smoothEasyIn__Fffff
L_12a8dc:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x9cu);
    BZ_F(12) = BZ_F(0);
    st<uint32_t>(call, (BZ_W(16) + 0x14u), BZ_F(0)); if (call.callGuest(8, 0x1be2e0u, 0x12a8ecu)) return; // animationSetSpeed__FR11_animHandlef
L_12a8ec:;
    BZ_D(1) = 0xffffffffc1200000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(1) = 0x41200000ull;
    BZ_F(13) = BZ_W(1);
     if (call.callGuest(8, 0x1dc1d0u, 0x12a904u)) return; // mathfRandf__Fff
L_12a904:;
    BZ_F(12) = BZ_W(0);
    BZ_D(1) = 0x41a00000ull;
    BZ_F(13) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(0)); if (call.callGuest(8, 0x1dc1d0u, 0x12a918u)) return; // mathfRandf__Fff
L_12a918:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x90u)));
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x10u);
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(0));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da298u, 0x12a930u)) return;
L_12a930:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x90u)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1daef0u, 0x12a944u)) return; // mathfAddVector__FP8_fvectorT0T0
L_12a944:;
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x30u);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c4e70u, 0x12a95cu)) return; // hdPntSphereTest__FP8_fvectorT0P9_hdResultUi
L_12a95c:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(29) + 0x60u))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = ld<uint16_t>(call, (BZ_W(29) + 0x5cu)); if (c) { goto L_12a9c8; } }
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10u))); goto L_12a9cc; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (call.callGuest(8, 0x133dc0u, 0x12a978u)) return; // InitTakeHitInfo__7TheGame
L_12a978:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x90u)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(0));
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x10u);
    BZ_D(5) = BZ_D(3) + BZ_D(0);
    st<uint32_t>(call, BZ_W(2), BZ_W(3)); if (call.callGuest(8, 0x1daf28u, 0x12a998u)) return; // mathfSubVector__FP8_fvectorT0T0
L_12a998:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x78u);
    BZ_D(5) = ld<uint16_t>(call, (BZ_W(29) + 0x5cu)); if (call.callGuest(8, 0x133e00u, 0x12a9a8u)) return; // IsInteractiveAVehicle__7TheGameiPi
L_12a9a8:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x64u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb0u)));
    if (BZ_D(2) == 0) BZ_D(6) = BZ_D(3);
    BZ_D(8) = ld<uint16_t>(call, (BZ_W(29) + 0x5cu));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x142d98u, 0x12a9c8u)) return; // DispatchHit__12InteractivesP8_fvectoriii
L_12a9c8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10u)));
L_12a9cc:;
    BZ_D(2) = BZ_SD(2) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(29) + 0x20u); if (c) { goto L_12aa7c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x90u)));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da298u, 0x12a9e8u)) return;
L_12a9e8:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x90u)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1daef0u, 0x12a9fcu)) return; // mathfAddVector__FP8_fvectorT0T0
L_12a9fc:;
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c4e70u, 0x12aa10u)) return; // hdPntSphereTest__FP8_fvectorT0P9_hdResultUi
L_12aa10:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(29) + 0x60u))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = ld<uint16_t>(call, (BZ_W(29) + 0x5cu)); if (c) { goto L_12aa7c; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u)); if (c) { goto L_12aa80; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (call.callGuest(8, 0x133dc0u, 0x12aa2cu)) return; // InitTakeHitInfo__7TheGame
L_12aa2c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x90u)));
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(0));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x10u);
    BZ_D(5) = BZ_D(3) + BZ_D(0);
    st<uint32_t>(call, BZ_W(2), BZ_W(3)); if (call.callGuest(8, 0x1daf28u, 0x12aa4cu)) return; // mathfSubVector__FP8_fvectorT0T0
L_12aa4c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x7cu);
    BZ_D(5) = ld<uint16_t>(call, (BZ_W(29) + 0x5cu)); if (call.callGuest(8, 0x133e00u, 0x12aa5cu)) return; // IsInteractiveAVehicle__7TheGameiPi
L_12aa5c:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x64u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb0u)));
    if (BZ_D(2) == 0) BZ_D(6) = BZ_D(3);
    BZ_D(8) = ld<uint16_t>(call, (BZ_W(29) + 0x5cu));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x142d98u, 0x12aa7cu)) return; // DispatchHit__12InteractivesP8_fvectoriii
L_12aa7c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
L_12aa80:;
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
L_12aa84:;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
L_12aa88:;
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xc0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xd0u); return; }
}
TMB_RESUMES(0x12a580, 0x12a5d4u, 0x12a614u, 0x12a650u, 0x12a658u, 0x12a664u, 0x12a688u, 0x12a6a0u, 0x12a6b4u, 0x12a6c4u, 0x12a6d8u, 0x12a6ecu, 0x12a70cu, 0x12a740u, 0x12a754u, 0x12a7b4u, 0x12a7bcu, 0x12a7c4u, 0x12a7ccu, 0x12a7d4u, 0x12a7dcu, 0x12a800u, 0x12a81cu, 0x12a82cu, 0x12a83cu, 0x12a858u, 0x12a868u, 0x12a878u, 0x12a894u, 0x12a8a4u, 0x12a8b0u, 0x12a8bcu, 0x12a8c4u, 0x12a8dcu, 0x12a8ecu, 0x12a904u, 0x12a918u, 0x12a930u, 0x12a944u, 0x12a95cu, 0x12a978u, 0x12a998u, 0x12a9a8u, 0x12a9c8u, 0x12a9ccu, 0x12a9e8u, 0x12a9fcu, 0x12aa10u, 0x12aa2cu, 0x12aa4cu, 0x12aa5cu, 0x12aa7cu, 0x12aa80u, 0x12aa84u, 0x12aa88u);

TMB_WAITS(0x12a580);
// UpdateFalling__11FerrisWheel
TMB_ROUTINE(0x12aa98, "UpdateFalling__11FerrisWheel", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x12aad4u: goto L_12aad4;
    case 0x12aae8u: goto L_12aae8;
    case 0x12ab10u: goto L_12ab10;
    case 0x12ab3cu: goto L_12ab3c;
    case 0x12ab40u: goto L_12ab40;
    case 0x12ab70u: goto L_12ab70;
    case 0x12ab74u: goto L_12ab74;
    case 0x12aba4u: goto L_12aba4;
    case 0x12abe4u: goto L_12abe4;
    case 0x12abecu: goto L_12abec;
    case 0x12ac3cu: goto L_12ac3c;
    case 0x12ac5cu: goto L_12ac5c;
    case 0x12ac6cu: goto L_12ac6c;
    case 0x12ac84u: goto L_12ac84;
    case 0x12ac88u: goto L_12ac88;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8fe4u));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x30u);
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_F(20));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x38u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x90u)));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u);
    st<uint32_t>(call, (BZ_W(16) + 0x38u), BZ_F(0)); if (call.callGuest(8, 0x1da298u, 0x12aad4u)) return;
L_12aad4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x90u)));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(5) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x12aae8u)) return; // mathfAddVector__FP8_fvectorT0T0
L_12aae8:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x90u)));
    BZ_D(1) = 0x41200000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(7) + 0x18u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffced4u))); if (c) { goto L_12ab10; } }
    st<uint32_t>(call, (BZ_W(28) + 0xffffced4u), BZ_W(0)); goto L_12ac84;
L_12ab10:;
    BZ_D(2) = BZ_D(3) & 0x1ull;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = BZ_D(3) + BZ_D(0); if (c) { goto L_12aba4; } }
    { const bool c = BZ_D(3) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); goto L_12ab40; } }
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_12ab3c; } }
    st<uint32_t>(call, (BZ_W(28) + 0xffffced4u), BZ_W(3)); goto L_12ac84;
L_12ab3c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
L_12ab40:;
    { const bool c = BZ_D(4) != BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); goto L_12ab74; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(7) + 0x18u));
    BZ_D(1) = 0xffffffffc2b40000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_12ab70; } }
    st<uint32_t>(call, (BZ_W(28) + 0xffffced4u), BZ_W(3)); goto L_12ac84;
L_12ab70:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
L_12ab74:;
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); if (c) { goto L_12ac88; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(7) + 0x18u));
    BZ_D(1) = 0xffffffffc33e0000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(3) = bozo::sx32(BZ_W(0) + 0x5u); if (c) { goto L_12ac88; } }
    st<uint32_t>(call, (BZ_W(28) + 0xffffced4u), BZ_W(3)); goto L_12ac88;
L_12aba4:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(7) + 0x10u));
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(1) = 0x40f00000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(0));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x43u);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(7) + 0x14u));
    BZ_F(13) = BZ_W(0);
    BZ_F(12) = BZ_F(20);
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(1)); if (call.callGuest(8, 0x1e6610u, 0x12abe4u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_12abe4:;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x1e7088u, 0x12abecu)) return; // particleGetParticle__Fi
L_12abec:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffced4u))); if (c) { goto L_12ac3c; } }
    BZ_D(1) = 0x41c80000ull;
    BZ_F(3) = BZ_W(1);
    BZ_F(2) = BZ_W(3);
    BZ_F(2) = bozo::ps2f::fromInt(BZ_F(2));
    BZ_D(2) = bozo::sx32(BZ_W(3) >> 31);
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8fe8u));
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 1));
    BZ_F(2) = bozo::fdiv(ctx, BZ_F(2), BZ_F(3));
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(20));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(2));
    st<uint32_t>(call, (BZ_W(4) + 0x2d8cu), BZ_F(0));
    st<uint32_t>(call, (BZ_W(4) + 0x2da0u), BZ_F(1));
L_12ac3c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u); if (c) { goto L_12ac6c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0xcu), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x9cu); if (call.callGuest(8, 0x1be190u, 0x12ac5cu)) return; // animationPause__FR11_animHandle
L_12ac5c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x90u)));
    st<uint8_t>(call, (BZ_W(2) + 0xcu), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffced4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
L_12ac6c:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(28) + 0xffffced4u), BZ_W(3));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xe1u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x226u); if (call.callGuest(8, 0x1862b8u, 0x12ac84u)) return; // playLevelSpecificSound__FP8_fvectoriii
L_12ac84:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
L_12ac88:;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x50u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x12aa98, 0x12aad4u, 0x12aae8u, 0x12ab10u, 0x12ab3cu, 0x12ab40u, 0x12ab70u, 0x12ab74u, 0x12aba4u, 0x12abe4u, 0x12abecu, 0x12ac3cu, 0x12ac5cu, 0x12ac6cu, 0x12ac84u, 0x12ac88u);

TMB_WAITS(0x12aa98);
// AddEpNode__11FerrisWheeliP9_hierhead
TMB_ROUTINE(0x12aca0, "AddEpNode__11FerrisWheeliP9_hierhead", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x12acb4u: goto L_12acb4;
    case 0x12acbcu: goto L_12acbc;
    default: break;
    }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x28a1u);
    { const bool c = BZ_D(5) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x28a2u); if (c) { goto L_12acb4; } }
    { st<uint32_t>(call, (BZ_W(4) + 0x94u), BZ_W(6)); return; }
L_12acb4:;
    { const bool c = BZ_D(5) == BZ_D(2); if (c) { st<uint32_t>(call, (BZ_W(4) + 0x98u), BZ_W(6)); goto L_12acbc; } }
L_12acbc:;
    { return; }
}
TMB_RESUMES(0x12aca0, 0x12acb4u, 0x12acbcu);

}
