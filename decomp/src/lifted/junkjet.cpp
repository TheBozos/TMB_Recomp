// TMB decompilation: junkjet, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "tmb/decomp/lifted.h"

namespace
{
// InitJetBefore__7JunkJet
TMB_ROUTINE(0x1430f0, "InitJetBefore__7JunkJet", leaf, none)
{
    TMB_LIFTED;
    st<uint32_t>(call, (BZ_W(4) + 0xf8u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(4) + 0x70u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(4) + 0xf0u), BZ_W(0));
    { st<uint32_t>(call, (BZ_W(4) + 0xf4u), BZ_W(0)); return; }
}

// InitJetAfter__7JunkJet
TMB_ROUTINE(0x143108, "InitJetAfter__7JunkJet", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x143160u: goto L_143160;
    case 0x14317cu: goto L_14317c;
    case 0x143194u: goto L_143194;
    case 0x1431acu: goto L_1431ac;
    case 0x1431c4u: goto L_1431c4;
    case 0x1431d8u: goto L_1431d8;
    case 0x1431f4u: goto L_1431f4;
    case 0x143210u: goto L_143210;
    case 0x143218u: goto L_143218;
    case 0x143228u: goto L_143228;
    case 0x143244u: goto L_143244;
    case 0x14325cu: goto L_14325c;
    case 0x14326cu: goto L_14326c;
    case 0x14329cu: goto L_14329c;
    case 0x1432d4u: goto L_1432d4;
    case 0x1432f4u: goto L_1432f4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    BZ_D(1) = 0x3f000000ull;
    BZ_F(0) = BZ_W(1);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(20));
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x20u);
    st<uint32_t>(call, (BZ_W(29) + 0x38u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(16) + 0x10u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(0));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(16) + 0x10u));
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0xcu), BZ_W(0));
    BZ_F(12) = BZ_F(21);
    st<uint32_t>(call, (BZ_W(16) + 0x74u), BZ_W(17));
    BZ_F(14) = BZ_F(21);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9398u));
    st<uint32_t>(call, (BZ_W(16) + 0x14u), BZ_F(0)); if (call.callGuest(8, 0x1dc008u, 0x143160u)) return; // mathfSetFVector__FP8_fvectorfff
L_143160:;
    BZ_D(1) = 0x43480000ull;
    BZ_F(20) = BZ_W(1);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff939cu));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x80u);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff93a0u));
    BZ_F(14) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x14317cu)) return; // mathfSetFVector__FP8_fvectorfff
L_14317c:;
    BZ_D(1) = 0xffffffffc2fc0000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x90u);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff93a4u));
    BZ_F(14) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x143194u)) return; // mathfSetFVector__FP8_fvectorfff
L_143194:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff93a8u));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0xa0u);
    BZ_D(1) = 0x41980000ull;
    BZ_F(13) = BZ_W(1);
    BZ_F(14) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x1431acu)) return; // mathfSetFVector__FP8_fvectorfff
L_1431ac:;
    BZ_D(1) = 0x40000000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0xb0u);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff93acu));
    BZ_F(14) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x1431c4u)) return; // mathfSetFVector__FP8_fvectorfff
L_1431c4:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff93b0u));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0xc0u);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff93b4u));
    BZ_F(14) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x1431d8u)) return; // mathfSetFVector__FP8_fvectorfff
L_1431d8:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff93b8u));
    BZ_D(1) = 0xffffffffc3000000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(1) = 0x44160000ull;
    BZ_F(14) = BZ_W(1);
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0xd0u); if (call.callGuest(8, 0x1dc008u, 0x1431f4u)) return; // mathfSetFVector__FP8_fvectorfff
L_1431f4:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff93bcu));
    BZ_D(1) = 0x43a00000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2700000ull;
    BZ_F(14) = BZ_W(1);
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0xe0u); if (call.callGuest(8, 0x1dc008u, 0x143210u)) return; // mathfSetFVector__FP8_fvectorfff
L_143210:;
     if (call.callGuest(8, 0x1d4e58u, 0x143218u)) return; // csCreate__Fv
L_143218:;
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x70u), BZ_W(2)); if (c) { goto L_1432f4; } }
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x1d4eb8u, 0x143228u)) return; // hierCsAddToCsList__FP3_cs
L_143228:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x70u)));
    BZ_F(14) = BZ_F(20);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff93c0u));
    BZ_D(1) = 0xffffffffc4e00000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1dc008u, 0x143244u)) return; // mathfSetFVector__FP8_fvectorfff
L_143244:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x70u)));
    BZ_F(12) = BZ_F(21);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff93c4u));
    BZ_F(13) = BZ_F(12);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x60u); if (call.callGuest(8, 0x1dc008u, 0x14325cu)) return; // mathfSetFVector__FP8_fvectorfff
L_14325c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x70u)));
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x60u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1db230u, 0x14326cu)) return; // mathfRotMatrixRPH__FPA3_fP8_fvector
L_14326c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x70u)));
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xf0u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x6u);
    st<uint8_t>(call, (BZ_W(3) + 0xcu), static_cast<uint8_t>(BZ_W(17)));
    st<uint32_t>(call, BZ_W(3), BZ_W(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x70u)));
    st<uint8_t>(call, (BZ_W(2) + 0xdu), static_cast<uint8_t>(BZ_W(17)));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x70u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb0u)));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x10u); if (call.callGuest(8, 0x142d40u, 0x14329cu)) return; // Add__12Interactives16_interactiveTypeP13DbInteractiveP8_fvector
L_14329c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x70u)));
    BZ_D(5) = 0xfffffffffffc0000ull;
    BZ_D(5) = BZ_D(5) | 0x7full;
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 7);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(3) = BZ_D(3) & BZ_D(5);
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    st<uint32_t>(call, BZ_W(6), BZ_W(3));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x70u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x133eb0u, 0x1432d4u)) return; // RegisterFodderLock__7TheGameP8_fvector
L_1432d4:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x104u);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x38u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); call.jumpGuest(0x1781f8u); return; /* initJetSound__8JetSound */
L_1432f4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x38u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x143108, 0x143160u, 0x14317cu, 0x143194u, 0x1431acu, 0x1431c4u, 0x1431d8u, 0x1431f4u, 0x143210u, 0x143218u, 0x143228u, 0x143244u, 0x14325cu, 0x14326cu, 0x14329cu, 0x1432d4u, 0x1432f4u);

TMB_WAITS(0x143108);
// UpdateJet__7JunkJet
TMB_ROUTINE(0x143310, "UpdateJet__7JunkJet", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x14335cu: goto L_14335c;
    case 0x143364u: goto L_143364;
    case 0x14336cu: goto L_14336c;
    case 0x1433a0u: goto L_1433a0;
    case 0x1433a8u: goto L_1433a8;
    case 0x1433b4u: goto L_1433b4;
    case 0x1433d0u: goto L_1433d0;
    case 0x1433e8u: goto L_1433e8;
    case 0x143414u: goto L_143414;
    case 0x143418u: goto L_143418;
    case 0x143428u: goto L_143428;
    case 0x14343cu: goto L_14343c;
    case 0x143450u: goto L_143450;
    case 0x143468u: goto L_143468;
    case 0x14347cu: goto L_14347c;
    case 0x143498u: goto L_143498;
    case 0x1434e8u: goto L_1434e8;
    case 0x143500u: goto L_143500;
    case 0x143510u: goto L_143510;
    case 0x143528u: goto L_143528;
    case 0x143544u: goto L_143544;
    case 0x143554u: goto L_143554;
    case 0x143558u: goto L_143558;
    case 0x143568u: goto L_143568;
    case 0x143570u: goto L_143570;
    case 0x143574u: goto L_143574;
    case 0x143578u: goto L_143578;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_F(20));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xcu)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); if (c) { goto L_143574; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x70u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_143578; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x74u))); goto L_14336c; } }
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u);
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x104u); if (call.callGuest(8, 0x1782f0u, 0x14335cu)) return; // updateJetSound__8JetSoundP8_fvector
L_14335c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x143728u, 0x143364u)) return; // UpdateDeath__7JunkJet
L_143364:;
     goto L_143568;
L_14336c:;
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(5) + 0x14u));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_F(20) = BZ_W(0);
    BZ_D(2) = bozo::sx32(BZ_W(16) + BZ_W(2));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(5) + 0x10u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x84u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x80u));
    BZ_F(13) = bozo::fsub(ctx, BZ_F(0), BZ_F(3));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(13), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); BZ_F(12) = bozo::fsub(ctx, BZ_F(1), BZ_F(2)); if (c) { goto L_1433a0; } }
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff93c8u));
L_1433a0:;
     if (call.callGuest(8, 0x213ca0u, 0x1433a8u)) return; // atan2f
L_1433a8:;
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(0));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x10u); if (call.callGuest(8, 0x1bffc8u, 0x1433b4u)) return; // boundFAngle__FPf
L_1433b4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x70u)));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x14u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x1433d0u)) return; // boundFAngle__FPf
L_1433d0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x70u)));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff93ccu));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff93d0u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x68u)); if (call.callGuest(8, 0x1ee258u, 0x1433e8u)) return; // smoothEasyInAngle__Fffff
L_1433e8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x70u)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff93d4u));
    st<uint32_t>(call, (BZ_W(2) + 0x68u), BZ_F(0));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x14u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x64u)); if (c) { goto L_143414; } }
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff93d8u));
     goto L_143418;
L_143414:;
    BZ_F(13) = BZ_F(20);
L_143418:;
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff93dcu));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff93e0u));
     if (call.callGuest(8, 0x1ee1c8u, 0x143428u)) return; // smoothEasyIn__Fffff
L_143428:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x70u)));
    st<uint32_t>(call, (BZ_W(4) + 0x64u), BZ_F(0));
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x60u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1db230u, 0x14343cu)) return; // mathfRotMatrixRPH__FPA3_fP8_fvector
L_14343c:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff93e4u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff93e8u));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff93ecu));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x24u)); if (call.callGuest(8, 0x1ee1c8u, 0x143450u)) return; // smoothEasyIn__Fffff
L_143450:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x70u)));
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x20u);
    st<uint32_t>(call, (BZ_W(16) + 0x24u), BZ_F(0));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da298u, 0x143468u)) return;
L_143468:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x70u)));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(5) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x14347cu)) return; // mathfAddVector__FP8_fvectorT0T0
L_14347c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x74u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x70u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x80u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(5) = bozo::sx32(BZ_W(16) + BZ_W(5)); if (call.callGuest(8, 0x1dbb28u, 0x143498u)) return; // mathfManhatDist__FP8_fvectorT0
L_143498:;
    BZ_D(1) = 0x43960000ull;
    BZ_F(1) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(17) = bozo::sx32(BZ_W(16) + 0x104u); if (c) { goto L_143558; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x74u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    BZ_D(3) = BZ_SD(2) < 5ll ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x74u), BZ_W(2)); if (c) { goto L_143558; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6u); if (c) { goto L_143510; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x70u)));
    st<uint32_t>(call, (BZ_W(16) + 0x74u), BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0xd0u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1daf88u, 0x1434e8u)) return; // mathfCopyVector__FP8_fvectorT0
L_1434e8:;
    BZ_F(12) = BZ_W(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x70u)));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff93f0u));
    BZ_F(13) = BZ_F(12);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x60u); if (call.callGuest(8, 0x1dc008u, 0x143500u)) return; // mathfSetFVector__FP8_fvectorfff
L_143500:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x14u), BZ_W(2)); goto L_143544;
L_143510:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x70u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(16) + 0x74u), BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x80u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1daf88u, 0x143528u)) return; // mathfCopyVector__FP8_fvectorT0
L_143528:;
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0x104u);
    BZ_F(12) = BZ_W(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x70u)));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff93f4u));
    BZ_F(13) = BZ_F(12);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x60u); if (call.callGuest(8, 0x1dc008u, 0x143544u)) return; // mathfSetFVector__FP8_fvectorfff
L_143544:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x70u)));
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x60u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1db230u, 0x143554u)) return; // mathfRotMatrixRPH__FPA3_fP8_fvector
L_143554:;
    st<uint32_t>(call, (BZ_W(16) + 0x24u), BZ_W(0));
L_143558:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x70u)));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1782f0u, 0x143568u)) return; // updateJetSound__8JetSoundP8_fvector
L_143568:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x70u))); if (call.callGuest(8, 0x1c89e8u, 0x143570u)) return; // hdReparentCsGrid__FP3_cs
L_143570:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
L_143574:;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
L_143578:;
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x50u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x143310, 0x14335cu, 0x143364u, 0x14336cu, 0x1433a0u, 0x1433a8u, 0x1433b4u, 0x1433d0u, 0x1433e8u, 0x143414u, 0x143418u, 0x143428u, 0x14343cu, 0x143450u, 0x143468u, 0x14347cu, 0x143498u, 0x1434e8u, 0x143500u, 0x143510u, 0x143528u, 0x143544u, 0x143554u, 0x143558u, 0x143568u, 0x143570u, 0x143574u, 0x143578u);

TMB_WAITS(0x143310);
// TakeHit__7JunkJetP8_fvectorii
TMB_ROUTINE(0x143588, "TakeHit__7JunkJetP8_fvectorii", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1435c4u: goto L_1435c4;
    case 0x1435ecu: goto L_1435ec;
    case 0x143620u: goto L_143620;
    case 0x143628u: goto L_143628;
    case 0x143634u: goto L_143634;
    case 0x143650u: goto L_143650;
    case 0x143678u: goto L_143678;
    case 0x143680u: goto L_143680;
    case 0x1436b0u: goto L_1436b0;
    case 0x1436e0u: goto L_1436e0;
    case 0x14370cu: goto L_14370c;
    case 0x143710u: goto L_143710;
    case 0x143714u: goto L_143714;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x38u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(20));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = BZ_D(7) + BZ_D(0); if (c) { goto L_143710; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); if (c) { goto L_143714; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x133e00u, 0x1435c4u)) return; // IsInteractiveAVehicle__7TheGameiPi
L_1435c4:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(29))); if (c) { goto L_1435ec; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2d00u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x580u)));
    { const bool c = BZ_D(3) != BZ_D(5); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); if (c) { goto L_143714; } }
L_1435ec:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x70u)));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(16) + 0xe4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x14u));
    BZ_F(3) = BZ_W(0);
    BZ_F(13) = bozo::fsub(ctx, BZ_F(2), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0xe0u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x10u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(13), BZ_F(3)));
    { const bool c = !bozo::fcond(ctx); BZ_F(12) = bozo::fsub(ctx, BZ_F(1), BZ_F(0)); if (c) { goto L_143620; } }
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff93f8u));
L_143620:;
     if (call.callGuest(8, 0x213ca0u, 0x143628u)) return; // atan2f
L_143628:;
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(0));
    BZ_D(4) = BZ_D(29) | 0x4ull; if (call.callGuest(8, 0x1bffc8u, 0x143634u)) return; // boundFAngle__FPf
L_143634:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x70u)));
    BZ_D(4) = BZ_D(29) | 0x8ull;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x143650u)) return; // boundFAngle__FPf
L_143650:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff93fcu));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_143678; } }
    st<uint32_t>(call, (BZ_W(16) + 0xcu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(2)); goto L_143680;
L_143678:;
    st<uint32_t>(call, (BZ_W(16) + 0x11cu), BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(2));
L_143680:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x70u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x16u);
    BZ_F(20) = BZ_W(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x20u);
    BZ_D(1) = 0x40a00000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(9) = BZ_D(0) + BZ_D(0);
    BZ_F(13) = BZ_F(20); if (call.callGuest(8, 0x1e67d0u, 0x1436b0u)) return; // particleCreateFx__FP8_fvectorPA3_fifT0T1bf
L_1436b0:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(21) = BZ_W(1);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x70u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x36u);
    BZ_F(12) = BZ_F(21);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x20u);
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(9) = BZ_D(0) + BZ_D(0);
    BZ_F(13) = BZ_F(20); if (call.callGuest(8, 0x1e67d0u, 0x1436e0u)) return; // particleCreateFx__FP8_fvectorPA3_fifT0T1bf
L_1436e0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x70u)));
    BZ_F(12) = BZ_F(21);
    st<uint32_t>(call, (BZ_W(16) + 0xfcu), BZ_W(2));
    BZ_F(13) = BZ_F(20);
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x20u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x37u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(9) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e67d0u, 0x14370cu)) return; // particleCreateFx__FP8_fvectorPA3_fifT0T1bf
L_14370c:;
    st<uint32_t>(call, (BZ_W(16) + 0x100u), BZ_W(2));
L_143710:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
L_143714:;
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x38u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x143588, 0x1435c4u, 0x1435ecu, 0x143620u, 0x143628u, 0x143634u, 0x143650u, 0x143678u, 0x143680u, 0x1436b0u, 0x1436e0u, 0x14370cu, 0x143710u, 0x143714u);

TMB_WAITS(0x143588);
// UpdateDeath__7JunkJet
TMB_ROUTINE(0x143728, "UpdateDeath__7JunkJet", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x14377cu: goto L_14377c;
    case 0x143784u: goto L_143784;
    case 0x143794u: goto L_143794;
    case 0x1437b0u: goto L_1437b0;
    case 0x1437d0u: goto L_1437d0;
    case 0x1437e4u: goto L_1437e4;
    case 0x1437ecu: goto L_1437ec;
    case 0x1437fcu: goto L_1437fc;
    case 0x143814u: goto L_143814;
    case 0x143830u: goto L_143830;
    case 0x143850u: goto L_143850;
    case 0x143864u: goto L_143864;
    case 0x143878u: goto L_143878;
    case 0x1438acu: goto L_1438ac;
    case 0x1438bcu: goto L_1438bc;
    case 0x1438d0u: goto L_1438d0;
    case 0x1438f0u: goto L_1438f0;
    case 0x1438f8u: goto L_1438f8;
    case 0x143910u: goto L_143910;
    case 0x143928u: goto L_143928;
    case 0x143940u: goto L_143940;
    case 0x143954u: goto L_143954;
    case 0x14396cu: goto L_14396c;
    case 0x143980u: goto L_143980;
    case 0x1439bcu: goto L_1439bc;
    case 0x1439d8u: goto L_1439d8;
    case 0x1439f0u: goto L_1439f0;
    case 0x143a18u: goto L_143a18;
    case 0x143a2cu: goto L_143a2c;
    case 0x143a44u: goto L_143a44;
    case 0x143a58u: goto L_143a58;
    case 0x143a60u: goto L_143a60;
    case 0x143a68u: goto L_143a68;
    case 0x143a70u: goto L_143a70;
    case 0x143a8cu: goto L_143a8c;
    case 0x143aa0u: goto L_143aa0;
    case 0x143adcu: goto L_143adc;
    case 0x143b0cu: goto L_143b0c;
    case 0x143b20u: goto L_143b20;
    case 0x143b38u: goto L_143b38;
    case 0x143b60u: goto L_143b60;
    case 0x143b74u: goto L_143b74;
    case 0x143b8cu: goto L_143b8c;
    case 0x143ba8u: goto L_143ba8;
    case 0x143bb8u: goto L_143bb8;
    case 0x143bc0u: goto L_143bc0;
    case 0x143bc8u: goto L_143bc8;
    case 0x143bd8u: goto L_143bd8;
    case 0x143bdcu: goto L_143bdc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff90u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x58u), BZ_F(21));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    st<uint32_t>(call, (BZ_W(29) + 0x68u), BZ_F(23));
    st<uint32_t>(call, (BZ_W(29) + 0x60u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_F(20));
    BZ_F(21) = BZ_W(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x70u)));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(16) + 0xe4u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x14u));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(16) + 0xe0u));
    BZ_F(13) = bozo::fsub(ctx, BZ_F(2), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x10u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(13), BZ_F(21)));
    { const bool c = !bozo::fcond(ctx); BZ_F(12) = bozo::fsub(ctx, BZ_F(3), BZ_F(0)); if (c) { goto L_14377c; } }
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9400u));
L_14377c:;
     if (call.callGuest(8, 0x213ca0u, 0x143784u)) return; // atan2f
L_143784:;
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9404u));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(0));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x10u); if (call.callGuest(8, 0x1bffc8u, 0x143794u)) return; // boundFAngle__FPf
L_143794:;
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9408u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x70u)));
    BZ_F(14) = BZ_F(23);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(15) = BZ_F(22);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x68u)); if (call.callGuest(8, 0x1ee258u, 0x1437b0u)) return; // smoothEasyInAngle__Fffff
L_1437b0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x70u)));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0xe0u);
    st<uint32_t>(call, (BZ_W(2) + 0x68u), BZ_F(0));
    BZ_D(5) = bozo::sx32(BZ_W(2) + 0x10u);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x18u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0xe8u));
    BZ_F(20) = bozo::fsub(ctx, BZ_F(0), BZ_F(1)); if (call.callGuest(8, 0x1dbb28u, 0x1437d0u)) return; // mathfManhatDist__FP8_fvectorT0
L_1437d0:;
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(21)));
    { const bool c = !bozo::fcond(ctx); BZ_F(12) = BZ_F(20); if (c) { goto L_1437e4; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff940cu));
L_1437e4:;
    BZ_F(13) = BZ_F(0); if (call.callGuest(8, 0x213ca0u, 0x1437ecu)) return; // atan2f
L_1437ec:;
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0x20u);
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_F(0));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x14u); if (call.callGuest(8, 0x1bffc8u, 0x1437fcu)) return; // boundFAngle__FPf
L_1437fc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x70u)));
    BZ_F(14) = BZ_F(23);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(29) + 0x14u));
    BZ_F(15) = BZ_F(22);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x60u)); if (call.callGuest(8, 0x1ee258u, 0x143814u)) return; // smoothEasyInAngle__Fffff
L_143814:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x70u)));
    BZ_F(14) = BZ_F(23);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9410u));
    BZ_F(15) = BZ_F(22);
    st<uint32_t>(call, (BZ_W(2) + 0x60u), BZ_F(0));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x10u)); if (call.callGuest(8, 0x1ee1c8u, 0x143830u)) return; // smoothEasyIn__Fffff
L_143830:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x70u)));
    st<uint32_t>(call, (BZ_W(16) + 0x10u), BZ_F(0));
    BZ_D(5) = bozo::sx32(BZ_W(2) + 0x60u);
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0x20u);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x64u));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(2) + 0x64u), BZ_F(1)); if (call.callGuest(8, 0x1db230u, 0x143850u)) return; // mathfRotMatrixRPH__FPA3_fP8_fvector
L_143850:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x70u)));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da298u, 0x143864u)) return;
L_143864:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x70u)));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(5) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x143878u)) return; // mathfAddVector__FP8_fvectorT0T0
L_143878:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x70u)));
    BZ_D(1) = 0x42480000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0x18u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_F(14) = BZ_F(23); if (c) { goto L_143980; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x24u));
    BZ_D(1) = 0x41200000ull;
    BZ_F(13) = BZ_W(1);
    BZ_F(15) = BZ_F(22); if (call.callGuest(8, 0x1ee1c8u, 0x1438acu)) return; // smoothEasyIn__Fffff
L_1438ac:;
    st<uint32_t>(call, (BZ_W(16) + 0x24u), BZ_F(0));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x7u); if (call.callGuest(8, 0x1dc248u, 0x1438bcu)) return; // mathfRand__Fii
L_1438bc:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(2) != BZ_D(3); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); if (c) { goto L_143bdc; } }
     if (call.callGuest(8, 0x21d228u, 0x1438d0u)) return;
L_1438d0:;
    BZ_D(2) = BZ_D(2) & 0xffffull;
    BZ_D(2) = BZ_SD(2) < 32767ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_1438f0; } }
    BZ_D(1) = 0x42a00000ull;
    BZ_F(0) = BZ_W(1);
     goto L_1438f8;
L_1438f0:;
    BZ_D(1) = 0xffffffffc2a00000ull;
    BZ_F(0) = BZ_W(1);
L_1438f8:;
    BZ_D(1) = 0xffffffffc2c80000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(1) = 0x43960000ull;
    BZ_F(13) = BZ_W(1);
    st<uint32_t>(call, BZ_W(29), BZ_F(0)); if (call.callGuest(8, 0x1dc1d0u, 0x143910u)) return; // mathfRandf__Fff
L_143910:;
    BZ_D(1) = 0xffffffffc2200000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(1) = 0x42200000ull;
    BZ_F(13) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(0)); if (call.callGuest(8, 0x1dc1d0u, 0x143928u)) return; // mathfRandf__Fff
L_143928:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x70u)));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(0));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da298u, 0x143940u)) return;
L_143940:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x70u)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1daef0u, 0x143954u)) return; // mathfAddVector__FP8_fvectorT0T0
L_143954:;
    BZ_D(1) = 0x40a00000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(1) = 0x41400000ull;
    BZ_F(13) = BZ_W(1);
     if (call.callGuest(8, 0x1dc1d0u, 0x14396cu)) return; // mathfRandf__Fff
L_14396c:;
    BZ_F(13) = BZ_W(0);
    BZ_F(12) = BZ_F(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x17u); goto L_143a58;
L_143980:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(21), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_143a68; } }
    BZ_D(1) = 0x43960000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u);
    BZ_D(1) = 0xffffffffc1a00000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(0));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(1));
    st<uint32_t>(call, BZ_W(29), BZ_F(21)); if (call.callGuest(8, 0x1da298u, 0x1439bcu)) return;
L_1439bc:;
    BZ_D(1) = 0x41400000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x70u)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1daef0u, 0x1439d8u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1439d8:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x17u);
    BZ_F(12) = BZ_F(20);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_F(13) = BZ_F(21); if (call.callGuest(8, 0x1e6610u, 0x1439f0u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_1439f0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x70u)));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(1) = 0x43160000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u);
    st<uint32_t>(call, BZ_W(29), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(21)); if (call.callGuest(8, 0x1da298u, 0x143a18u)) return;
L_143a18:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x70u)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1daef0u, 0x143a2cu)) return; // mathfAddVector__FP8_fvectorT0T0
L_143a2c:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x17u);
    BZ_F(12) = BZ_F(20);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_F(13) = BZ_F(21); if (call.callGuest(8, 0x1e6610u, 0x143a44u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_143a44:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x70u)));
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(21);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x17u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
L_143a58:;
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e6610u, 0x143a60u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_143a60:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); goto L_143bdc;
L_143a68:;
     if (call.callGuest(8, 0x143c38u, 0x143a70u)) return; // BlowCarsInJetCrash__Fv
L_143a70:;
    BZ_D(1) = 0x41400000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_F(12) = BZ_F(21);
    BZ_F(13) = BZ_F(21);
    BZ_F(14) = BZ_F(21); if (call.callGuest(8, 0x1dc008u, 0x143a8cu)) return; // mathfSetFVector__FP8_fvectorfff
L_143a8c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xf4u)));
    st<uint32_t>(call, (BZ_W(16) + 0xcu), BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d4ff8u, 0x143aa0u)) return; // hierSetSwitch__FP11_hierswitchi
L_143aa0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x70u)));
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x168u);
    st<uint8_t>(call, (BZ_W(2) + 0xcu), static_cast<uint8_t>(BZ_W(0)));
    BZ_F(12) = BZ_F(21);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9414u));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x70u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(7) = bozo::sx32(BZ_W(6) + 0x60u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xf8u)));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9418u));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x10u); if (call.callGuest(8, 0x10de38u, 0x143adcu)) return; // BlowDebris__7TheGameP9_hierheadP8_fvectorT2fT2ffif
L_143adc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x70u)));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(1) = 0x43480000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(1) = 0xffffffffc1a00000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u);
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(0));
    st<uint32_t>(call, BZ_W(29), BZ_F(21)); if (call.callGuest(8, 0x1da298u, 0x143b0cu)) return;
L_143b0c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x70u)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1daef0u, 0x143b20u)) return; // mathfAddVector__FP8_fvectorT0T0
L_143b20:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x17u);
    BZ_F(12) = BZ_F(20);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_F(13) = BZ_F(21); if (call.callGuest(8, 0x1e6610u, 0x143b38u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_143b38:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x70u)));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(1) = 0x42c80000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u);
    st<uint32_t>(call, BZ_W(29), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(21)); if (call.callGuest(8, 0x1da298u, 0x143b60u)) return;
L_143b60:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x70u)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1daef0u, 0x143b74u)) return; // mathfAddVector__FP8_fvectorT0T0
L_143b74:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x17u);
    BZ_F(12) = BZ_F(20);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_F(13) = BZ_F(21); if (call.callGuest(8, 0x1e6610u, 0x143b8cu)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_143b8c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x70u)));
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(21);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x17u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e6610u, 0x143ba8u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_143ba8:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x70u)));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x104u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x178228u, 0x143bb8u)) return; // terminateJetSound__8JetSoundP8_fvector
L_143bb8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xfcu))); if (call.callGuest(8, 0x1e70b0u, 0x143bc0u)) return; // particleKillFx__Fi
L_143bc0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x100u))); if (call.callGuest(8, 0x1e70b0u, 0x143bc8u)) return; // particleKillFx__Fi
L_143bc8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint32_t>(call, (BZ_W(16) + 0x100u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0xfcu), BZ_W(2)); if (call.callGuest(8, 0x144f30u, 0x143bd8u)) return; // junkyardAddPointsAfterJetCrash__Fv
L_143bd8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
L_143bdc:;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(29) + 0x68u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x60u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x58u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x50u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); return; }
}
TMB_RESUMES(0x143728, 0x14377cu, 0x143784u, 0x143794u, 0x1437b0u, 0x1437d0u, 0x1437e4u, 0x1437ecu, 0x1437fcu, 0x143814u, 0x143830u, 0x143850u, 0x143864u, 0x143878u, 0x1438acu, 0x1438bcu, 0x1438d0u, 0x1438f0u, 0x1438f8u, 0x143910u, 0x143928u, 0x143940u, 0x143954u, 0x14396cu, 0x143980u, 0x1439bcu, 0x1439d8u, 0x1439f0u, 0x143a18u, 0x143a2cu, 0x143a44u, 0x143a58u, 0x143a60u, 0x143a68u, 0x143a70u, 0x143a8cu, 0x143aa0u, 0x143adcu, 0x143b0cu, 0x143b20u, 0x143b38u, 0x143b60u, 0x143b74u, 0x143b8cu, 0x143ba8u, 0x143bb8u, 0x143bc0u, 0x143bc8u, 0x143bd8u, 0x143bdcu);

TMB_WAITS(0x143728);
// AddEpNode__7JunkJetiP9_hierhead
TMB_ROUTINE(0x143c00, "AddEpNode__7JunkJetiP9_hierhead", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x143c14u: goto L_143c14;
    case 0x143c24u: goto L_143c24;
    case 0x143c2cu: goto L_143c2c;
    default: break;
    }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2713u);
    { const bool c = BZ_D(5) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2714u); if (c) { goto L_143c14; } }
    { st<uint32_t>(call, (BZ_W(4) + 0xf0u), BZ_W(6)); return; }
L_143c14:;
    { const bool c = BZ_D(5) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2715u); if (c) { goto L_143c24; } }
    { st<uint32_t>(call, (BZ_W(4) + 0xf4u), BZ_W(6)); return; }
L_143c24:;
    { const bool c = BZ_D(5) == BZ_D(2); if (c) { st<uint32_t>(call, (BZ_W(4) + 0xf8u), BZ_W(6)); goto L_143c2c; } }
L_143c2c:;
    { return; }
}
TMB_RESUMES(0x143c00, 0x143c14u, 0x143c24u, 0x143c2cu);

// BlowCarsInJetCrash__Fv
TMB_ROUTINE(0x143c38, "BlowCarsInJetCrash__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x143cacu: goto L_143cac;
    case 0x143cc8u: goto L_143cc8;
    case 0x143d00u: goto L_143d00;
    case 0x143d40u: goto L_143d40;
    case 0x143d70u: goto L_143d70;
    case 0x143d80u: goto L_143d80;
    case 0x143db0u: goto L_143db0;
    case 0x143de0u: goto L_143de0;
    case 0x143dfcu: goto L_143dfc;
    case 0x143e14u: goto L_143e14;
    case 0x143e24u: goto L_143e24;
    case 0x143e2cu: goto L_143e2c;
    case 0x143e54u: goto L_143e54;
    case 0x143e6cu: goto L_143e6c;
    case 0x143e80u: goto L_143e80;
    case 0x143e84u: goto L_143e84;
    case 0x143e9cu: goto L_143e9c;
    case 0x143eb8u: goto L_143eb8;
    case 0x143ef8u: goto L_143ef8;
    case 0x143f28u: goto L_143f28;
    case 0x143f38u: goto L_143f38;
    case 0x143f68u: goto L_143f68;
    case 0x143f88u: goto L_143f88;
    case 0x143f98u: goto L_143f98;
    case 0x143fb0u: goto L_143fb0;
    case 0x143fc0u: goto L_143fc0;
    case 0x143fc8u: goto L_143fc8;
    case 0x143ff0u: goto L_143ff0;
    case 0x144008u: goto L_144008;
    case 0x14401cu: goto L_14401c;
    case 0x144020u: goto L_144020;
    case 0x144038u: goto L_144038;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff20u);
    BZ_D(2) = 0x4e0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(21));
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0x6f90u);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(20));
    BZ_D(5) = 0x4e0000ull;
    st<uint32_t>(call, (BZ_W(29) + 0xd8u), BZ_F(21));
    BZ_D(6) = bozo::sx32(BZ_W(5) + 0x6fa0u);
    st<uint32_t>(call, (BZ_W(29) + 0xd0u), BZ_F(20));
    BZ_D(21) = bozo::sx32(BZ_W(29) + 0x30u);
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(31));
    BZ_D(4) = BZ_D(21) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(22));
    BZ_D(20) = bozo::sx32(BZ_W(0) + 0x3u);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(16));
    BZ_D(7) = ld<uint64_t>(call, (BZ_W(2) + 0x6f90u));
    BZ_D(8) = ld<uint64_t>(call, (BZ_W(3) + 0x8u));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(5) + 0x6fa0u));
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(6) + 0x8u));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x10u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(7));
    st<uint64_t>(call, (BZ_W(29) + 0x18u), BZ_D(8));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(3));
    st<uint64_t>(call, (BZ_W(29) + 0x28u), BZ_D(2)); if (call.callGuest(8, 0x21d0b8u, 0x143cacu)) return;
L_143cac:;
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffff941cu));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(2) = bozo::sx32(BZ_W(29) + 0xcu);
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9420u));
    st<uint32_t>(call, (BZ_W(29) + 0x38u), BZ_F(0));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
L_143cc8:;
    st<uint32_t>(call, BZ_W(2), BZ_W(0));
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffffcu);
    { const bool c = BZ_SD(20) >= 0;  if (c) { if (call.checkpoint(32, 0x143cc8u)) return; goto L_143cc8; } }
    BZ_D(2) = 0x1b0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db8u)));
    { const bool c = BZ_SD(3) <= 0; BZ_D(20) = BZ_D(0) + BZ_D(0); if (c) { goto L_143e9c; } }
    BZ_D(22) = 0x1b0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(20) << 2);
L_143d00:;
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(22));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(1) = 0xffffffffc1a00000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x28b0u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x1d8u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(17) = bozo::sx32(BZ_W(29) + 0x40u); if (c) { goto L_143e84; } }
    BZ_D(18) = bozo::sx32(BZ_W(16) + 0x1d0u);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(19) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x143d40u)) return; // mathfSubVector__FP8_fvectorT0T0
L_143d40:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x40u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x44u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x48u));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(2));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(1));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(21)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(19) = bozo::sx32(BZ_W(0) + 0x1u); goto L_143d70; } }
L_143d70:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x20u); if (call.callGuest(8, 0x1daf28u, 0x143d80u)) return; // mathfSubVector__FP8_fvectorT0T0
L_143d80:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x40u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x44u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x48u));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(2));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(1));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(20)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(19) = bozo::sx32(BZ_W(0) + 0x1u); goto L_143db0; } }
L_143db0:;
    { const bool c = BZ_D(19) == BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_143e84; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x484u))));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20bcu))); goto L_143de0; } }
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(16) + 0x488u));
    BZ_D(3) = 0xff0000ull;
    BZ_D(3) = BZ_D(3) | 0xff00ull;
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20c0u))); goto L_143e2c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20bcu)));
L_143de0:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(0) + 0xe5u); if (c) { goto L_143dfc; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20c0u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(8) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x112358u, 0x143dfcu)) return; // AddMessage__7TheGameiiii
L_143dfc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = 0x150000ull;
    BZ_D(4) = BZ_D(4) | 0x5290ull;
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x1e70u);
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4)); if (call.callGuest(8, 0x108f70u, 0x143e14u)) return; // attractGetClosestPoint__15AttractorPointsP8_fvector
L_143e14:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x133ed8u, 0x143e24u)) return; // gameGetStartPoint__7TheGameP7Vehiclei
L_143e24:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); goto L_143e84;
L_143e2c:;
    BZ_D(2) = bozo::sx32(BZ_W(7) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(29) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_D(4) != BZ_D(0); if (c) { BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20b0u))); goto L_143e6c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xe0u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x112358u, 0x143e54u)) return; // AddMessage__7TheGameiiii
L_143e54:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20c0u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(29) + BZ_W(2));
    st<uint32_t>(call, BZ_W(3), BZ_W(4));
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20b0u)));
L_143e6c:;
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb0u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x190u);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x142d98u, 0x143e80u)) return; // DispatchHit__12InteractivesP8_fvectoriii
L_143e80:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
L_143e84:;
    BZ_D(3) = bozo::sx32(BZ_W(4) + BZ_W(22));
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x1u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x3db8u)));
    BZ_D(2) = BZ_SD(20) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(20) << 2); if (c) { if (call.checkpoint(32, 0x143d00u)) return; goto L_143d00; } }
L_143e9c:;
    BZ_D(2) = 0x1b0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3dccu)));
    { const bool c = BZ_SD(3) <= 0; BZ_D(20) = BZ_D(0) + BZ_D(0); if (c) { goto L_144038; } }
    BZ_D(22) = 0x1b0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(20) << 2);
L_143eb8:;
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(22));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(1) = 0xffffffffc1a00000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x28c0u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x1d8u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(17) = bozo::sx32(BZ_W(29) + 0x40u); if (c) { goto L_144020; } }
    BZ_D(18) = bozo::sx32(BZ_W(16) + 0x1d0u);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(19) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x143ef8u)) return; // mathfSubVector__FP8_fvectorT0T0
L_143ef8:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x40u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x44u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x48u));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(2));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(1));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(21)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(19) = bozo::sx32(BZ_W(0) + 0x1u); goto L_143f28; } }
L_143f28:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x20u); if (call.callGuest(8, 0x1daf28u, 0x143f38u)) return; // mathfSubVector__FP8_fvectorT0T0
L_143f38:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x40u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x44u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x48u));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(2));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(1));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(20)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(19) = bozo::sx32(BZ_W(0) + 0x1u); goto L_143f68; } }
L_143f68:;
    { const bool c = BZ_D(19) == BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_144020; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x484u))));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(0) + 0xe1u); if (c) { goto L_143f88; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x489u))));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20c0u))); goto L_143fc8; } }
L_143f88:;
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x112358u, 0x143f98u)) return; // AddMessage__7TheGameiiii
L_143f98:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = 0x150000ull;
    BZ_D(4) = BZ_D(4) | 0x5290ull;
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x1e70u);
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4)); if (call.callGuest(8, 0x108f70u, 0x143fb0u)) return; // attractGetClosestPoint__15AttractorPointsP8_fvector
L_143fb0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x133ed8u, 0x143fc0u)) return; // gameGetStartPoint__7TheGameP7Vehiclei
L_143fc0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); goto L_144020;
L_143fc8:;
    BZ_D(2) = bozo::sx32(BZ_W(7) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(29) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_D(4) != BZ_D(0); if (c) { BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20b0u))); goto L_144008; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xe0u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x112358u, 0x143ff0u)) return; // AddMessage__7TheGameiiii
L_143ff0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20c0u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(29) + BZ_W(2));
    st<uint32_t>(call, BZ_W(3), BZ_W(4));
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20b0u)));
L_144008:;
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb0u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x190u);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x142d98u, 0x14401cu)) return; // DispatchHit__12InteractivesP8_fvectoriii
L_14401c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
L_144020:;
    BZ_D(3) = bozo::sx32(BZ_W(4) + BZ_W(22));
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x1u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x3dccu)));
    BZ_D(2) = BZ_SD(20) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(20) << 2); if (c) { if (call.checkpoint(32, 0x143eb8u)) return; goto L_143eb8; } }
L_144038:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0xd8u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xd0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xe0u); return; }
}
TMB_RESUMES(0x143c38, 0x143cacu, 0x143cc8u, 0x143d00u, 0x143d40u, 0x143d70u, 0x143d80u, 0x143db0u, 0x143de0u, 0x143dfcu, 0x143e14u, 0x143e24u, 0x143e2cu, 0x143e54u, 0x143e6cu, 0x143e80u, 0x143e84u, 0x143e9cu, 0x143eb8u, 0x143ef8u, 0x143f28u, 0x143f38u, 0x143f68u, 0x143f88u, 0x143f98u, 0x143fb0u, 0x143fc0u, 0x143fc8u, 0x143ff0u, 0x144008u, 0x14401cu, 0x144020u, 0x144038u);

TMB_WAITS(0x143c38);
}
