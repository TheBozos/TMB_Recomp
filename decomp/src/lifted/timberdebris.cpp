// TMB decompilation: timberdebris, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// InitBefore__16TimberDebrisPool
TMB_ROUTINE(0x189580, "InitBefore__16TimberDebrisPool", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x189588u: goto L_189588;
    default: break;
    }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xau);
L_189588:;
    st<uint32_t>(call, BZ_W(4), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    st<uint32_t>(call, (BZ_W(4) + 0x8u), BZ_W(0));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x110u);
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x189588u)) return; goto L_189588; } }
    { return; }
}
TMB_RESUMES(0x189580, 0x189588u);

// InitAfter__16TimberDebrisPool
TMB_ROUTINE(0x1895b0, "InitAfter__16TimberDebrisPool", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1895c8u: goto L_1895c8;
    case 0x1895d0u: goto L_1895d0;
    case 0x1895dcu: goto L_1895dc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0xau);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
L_1895c8:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0xffffffffu); if (call.callGuest(8, 0x1d4e58u, 0x1895d0u)) return; // csCreate__Fv
L_1895d0:;
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(2));
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x1d4eb8u, 0x1895dcu)) return; // hierCsAddToCsList__FP3_cs
L_1895dc:;
    { const bool c = BZ_D(17) != BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(16) + 0x110u); if (c) { if (call.checkpoint(32, 0x1895c8u)) return; goto L_1895c8; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1895b0, 0x1895c8u, 0x1895d0u, 0x1895dcu);

TMB_WAITS(0x1895b0);
// Update__16TimberDebrisPool
TMB_ROUTINE(0x1895f8, "Update__16TimberDebrisPool", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x189618u: goto L_189618;
    case 0x189630u: goto L_189630;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0xau);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
L_189618:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0xffffffffu);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(16) + 0x110u); if (c) { goto L_189630; } }
     if (call.callGuest(8, 0x189948u, 0x189630u)) return; // Update__12TimberDebris
L_189630:;
    { const bool c = BZ_D(17) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16))); if (call.checkpoint(32, 0x189618u)) return; goto L_189618; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1895f8, 0x189618u, 0x189630u);

TMB_WAITS(0x1895f8);
// BlowDebris__16TimberDebrisPoolP12DestructiblefP8_fvectorP10TakeHitDat
TMB_ROUTINE(0x189650, "BlowDebris__16TimberDebrisPoolP12DestructiblefP8_fvectorP10TakeHitDat", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x18968cu: goto L_18968c;
    case 0x1896a0u: goto L_1896a0;
    case 0x1896b4u: goto L_1896b4;
    case 0x1896bcu: goto L_1896bc;
    case 0x1896c4u: goto L_1896c4;
    case 0x1896c8u: goto L_1896c8;
    case 0x1896d8u: goto L_1896d8;
    case 0x1896ecu: goto L_1896ec;
    case 0x189714u: goto L_189714;
    case 0x189730u: goto L_189730;
    case 0x189748u: goto L_189748;
    case 0x189768u: goto L_189768;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff90u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa56cu));
    st<uint32_t>(call, (BZ_W(29) + 0x60u), BZ_F(20));
    BZ_F(20) = BZ_F(12);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(0)));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(18) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    BZ_D(17) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    { const bool c = !bozo::fcond(ctx); BZ_D(19) = BZ_D(7) + BZ_D(0); if (c) { goto L_18968c; } }
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa570u));
L_18968c:;
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(0) + 0xau); if (c) { goto L_1896b4; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffffffu);
L_1896a0:;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(16) + 0x110u); if (c) { goto L_1896bc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffffffu); if (call.checkpoint(32, 0x1896a0u)) return; goto L_1896a0; } }
L_1896b4:;
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1896c8; } }
L_1896bc:;
    BZ_D(16) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x189c08u, 0x1896c4u)) return; // Deactivate__12TimberDebris
L_1896c4:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_1896c8:;
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    st<uint32_t>(call, BZ_W(16), BZ_W(2));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1897b8u, 0x1896d8u)) return; // Init__12TimberDebrisP12Destructible
L_1896d8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x4u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = BZ_D(17) + BZ_D(0); if (c) { goto L_189714; } }
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1da778u, 0x1896ecu)) return; // mathfNormalize__FP8_fvectorT0
L_1896ec:;
    BZ_D(1) = 0x3f000000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(20) = BZ_F(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(20)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(20) = BZ_F(1); goto L_189730; } }
     goto L_189730;
L_189714:;
    BZ_D(1) = 0x3fc00000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(20)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(20) = BZ_F(0); goto L_189730; } }
L_189730:;
    BZ_D(1) = 0x42700000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_F(12) = bozo::fmul(ctx, BZ_F(20), BZ_F(12)); if (call.callGuest(8, 0x1daf60u, 0x189748u)) return; // mathfScaleVector__FP8_fvectorT0f
L_189748:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(19)));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x10u);
    BZ_F(12) = BZ_W(0);
    BZ_D(7) = BZ_D(17) + BZ_D(0);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa574u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa578u));
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1edc98u, 0x189768u)) return; // resolveCollision__9RigidBodyR8_fvectorT1T1fff
L_189768:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x60u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); return; }
}
TMB_RESUMES(0x189650, 0x18968cu, 0x1896a0u, 0x1896b4u, 0x1896bcu, 0x1896c4u, 0x1896c8u, 0x1896d8u, 0x1896ecu, 0x189714u, 0x189730u, 0x189748u, 0x189768u);

TMB_WAITS(0x189650);
// skipInstanceProxy__FP9_hierhead
TMB_ROUTINE(0x189788, "skipInstanceProxy__FP9_hierhead", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1897acu: goto L_1897ac;
    default: break;
    }
    BZ_D(5) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = 0xfffffffffffc0000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(4) = 0x68280000ull;
    BZ_D(3) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(3) != BZ_D(4);  if (c) { goto L_1897ac; } }
    { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x20u))); return; }
L_1897ac:;
    { BZ_D(2) = BZ_D(5) + BZ_D(0); return; }
}
TMB_RESUMES(0x189788, 0x1897acu);

// Init__12TimberDebrisP12Destructible
TMB_ROUTINE(0x1897b8, "Init__12TimberDebrisP12Destructible", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1897f0u: goto L_1897f0;
    case 0x18981cu: goto L_18981c;
    case 0x18983cu: goto L_18983c;
    case 0x18984cu: goto L_18984c;
    case 0x189878u: goto L_189878;
    case 0x189890u: goto L_189890;
    case 0x189898u: goto L_189898;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(20) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(19) = bozo::sx32(BZ_W(16) + 0x10u);
    BZ_D(18) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x14u))); if (call.callGuest(8, 0x189788u, 0x1897f0u)) return; // skipInstanceProxy__FP9_hierhead
L_1897f0:;
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 18);
    st<uint32_t>(call, (BZ_W(16) + 0x100u), BZ_W(2));
    st<uint8_t>(call, (BZ_W(18) + 0x8u), static_cast<uint8_t>(BZ_W(20)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    st<uint8_t>(call, (BZ_W(2) + 0x8u), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u))); if (call.callGuest(8, 0x1d4ed8u, 0x18981cu)) return; // hierSetCsEpNode__FP3_csP9_hierhead
L_18981c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u)));
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0x20u);
    st<uint8_t>(call, (BZ_W(3) + 0xcu), static_cast<uint8_t>(BZ_W(20)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u)));
    st<uint8_t>(call, (BZ_W(2) + 0xdu), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1daf88u, 0x18983cu)) return; // mathfCopyVector__FP8_fvectorT0
L_18983c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u)));
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0x30u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1db230u, 0x18984cu)) return; // mathfRotMatrixRPH__FPA3_fP8_fvector
L_18984c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u)));
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(1) = 0x41200000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(1) = 0x41c80000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(1) = 0x42480000ull;
    BZ_F(14) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(19) + 0x30u), BZ_W(2)); if (call.callGuest(8, 0x1ed1b0u, 0x189878u)) return; // initCylindrical__9RigidBodyffif
L_189878:;
    BZ_F(12) = BZ_W(0);
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(1) = 0x40c00000ull;
    BZ_F(14) = BZ_W(1);
    BZ_F(13) = BZ_F(12); if (call.callGuest(8, 0x1ecfc8u, 0x189890u)) return; // setCenterOfMass__9RigidBodyfff
L_189890:;
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1ed320u, 0x189898u)) return; // reset__9RigidBody
L_189898:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x104u);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); call.jumpGuest(0x186168u); return; /* initTimberDebrisSound__17TimberDebrisSound */
    call.jumpGuest(0x1898bcu); return; // falls through
}
TMB_RESUMES(0x1897b8, 0x1897f0u, 0x18981cu, 0x18983cu, 0x18984cu, 0x189878u, 0x189890u, 0x189898u);

TMB_WAITS(0x1897b8);
// TestHAT__12TimberDebrisP8_fvectorT1
TMB_ROUTINE(0x1898c0, "TestHAT__12TimberDebrisP8_fvectorT1", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x189900u: goto L_189900;
    case 0x189918u: goto L_189918;
    case 0x189920u: goto L_189920;
    case 0x189928u: goto L_189928;
    case 0x189934u: goto L_189934;
    case 0x189938u: goto L_189938;
    case 0x18993cu: goto L_18993c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 7);
    BZ_D(3) = BZ_D(2) & 0x7ffull;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(5) = BZ_D(6) + BZ_D(0); if (c) { goto L_189900; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_189928; } }
    BZ_F(0) = BZ_W(0);
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29)); goto L_18993c;
L_189900:;
    BZ_F(12) = BZ_W(0);
    BZ_D(4) = BZ_D(5) + BZ_D(0);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(14) = BZ_W(1);
    BZ_F(13) = BZ_F(12); if (call.callGuest(8, 0x1dc008u, 0x189918u)) return; // mathfSetFVector__FP8_fvectorfff
L_189918:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1f02b8u, 0x189920u)) return; // terrainGetQuickHAT__FP8_fvector
L_189920:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); goto L_189938;
L_189928:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1cec90u, 0x189934u)) return; // hdHatTest__FP8_fvectorT0P14ColorUnionType
L_189934:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
L_189938:;
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
L_18993c:;
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1898c0, 0x189900u, 0x189918u, 0x189920u, 0x189928u, 0x189934u, 0x189938u, 0x18993cu);

TMB_WAITS(0x1898c0);
// Update__12TimberDebris
TMB_ROUTINE(0x189948, "Update__12TimberDebris", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1899a8u: goto L_1899a8;
    case 0x1899b4u: goto L_1899b4;
    case 0x1899d4u: goto L_1899d4;
    case 0x1899dcu: goto L_1899dc;
    case 0x1899ecu: goto L_1899ec;
    case 0x189a08u: goto L_189a08;
    case 0x189a18u: goto L_189a18;
    case 0x189a30u: goto L_189a30;
    case 0x189a60u: goto L_189a60;
    case 0x189a7cu: goto L_189a7c;
    case 0x189a90u: goto L_189a90;
    case 0x189aa0u: goto L_189aa0;
    case 0x189ad4u: goto L_189ad4;
    case 0x189adcu: goto L_189adc;
    case 0x189aecu: goto L_189aec;
    case 0x189b0cu: goto L_189b0c;
    case 0x189b1cu: goto L_189b1c;
    case 0x189b64u: goto L_189b64;
    case 0x189b78u: goto L_189b78;
    case 0x189ba0u: goto L_189ba0;
    case 0x189bacu: goto L_189bac;
    case 0x189bb4u: goto L_189bb4;
    case 0x189bdcu: goto L_189bdc;
    case 0x189be0u: goto L_189be0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff40u);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(31));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0xb8u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0xb0u), BZ_F(20));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(2) = BZ_SD(3) < 20ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x4f0000ull; if (c) { goto L_189bb4; } }
    BZ_D(20) = bozo::sx32(BZ_W(17) + 0x10u);
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(2) + 0xffffad40u));
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0xffffad40u);
    BZ_D(6) = ld<uint64_t>(call, (BZ_W(3) + 0x8u));
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(5));
    BZ_D(19) = bozo::sx32(BZ_W(17) + 0x70u);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x8u), BZ_D(6)); if (call.callGuest(8, 0x1ed3d0u, 0x1899a8u)) return; // applyWorldForce__9RigidBodyR8_fvector
L_1899a8:;
    BZ_F(21) = BZ_W(0);
     if (call.callGuest(8, 0x1f6a40u, 0x1899b4u)) return; // timerGetUpdateRate__Fv
L_1899b4:;
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_F(12) = bozo::fdiv(ctx, BZ_F(12), BZ_F(0)); if (call.callGuest(8, 0x1ede08u, 0x1899d4u)) return; // resolveForces__9RigidBodyf
L_1899d4:;
    BZ_D(4) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1ed380u, 0x1899dcu)) return; // clearForces__9RigidBody
L_1899dc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x8u)));
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x40u); if (call.callGuest(8, 0x1da710u, 0x1899ecu)) return; // mathfDotProduct__FP8_fvectorT0
L_1899ec:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa57cu));
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x8u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(12) = bozo::fmul(ctx, BZ_F(0), BZ_F(12));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x40u); if (call.callGuest(8, 0x1daf60u, 0x189a08u)) return; // mathfScaleVector__FP8_fvectorT0f
L_189a08:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x189a18u)) return; // mathfSubVector__FP8_fvectorT0T0
L_189a18:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x8u)));
    BZ_D(18) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1898c0u, 0x189a30u)) return; // TestHAT__12TimberDebrisP8_fvectorT1
L_189a30:;
    BZ_F(20) = BZ_F(0);
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(20), BZ_F(21)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = BZ_D(20) + BZ_D(0); if (c) { goto L_189a60; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x8u)));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa580u));
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa584u));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u);
    BZ_F(12) = BZ_F(21); if (call.callGuest(8, 0x1ed9c8u, 0x189a60u)) return; // resolveCollision__9RigidBodyR8_fvectorT1fff
L_189a60:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x8u)));
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x30u);
    BZ_D(1) = 0x41c80000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x40u); if (call.callGuest(8, 0x1daf60u, 0x189a7cu)) return; // mathfScaleVector__FP8_fvectorT0f
L_189a7c:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x8u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x10u); if (call.callGuest(8, 0x1daef0u, 0x189a90u)) return; // mathfAddVector__FP8_fvectorT0T0
L_189a90:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1898c0u, 0x189aa0u)) return; // TestHAT__12TimberDebrisP8_fvectorT1
L_189aa0:;
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(0), BZ_F(21)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_189b78; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x9u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x10u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = BZ_D(2) & 0x3full;
    { const bool c = BZ_D(2) == BZ_D(5);  if (c) { goto L_189adc; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x189c08u, 0x189ad4u)) return; // Deactivate__12TimberDebris
L_189ad4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u)); goto L_189be0;
L_189adc:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(20)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(20) = BZ_F(0); goto L_189aec; } }
L_189aec:;
    BZ_D(1) = 0x3e800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa588u));
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa58cu));
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1ed9c8u, 0x189b0cu)) return; // resolveCollision__9RigidBodyR8_fvectorT1fff
L_189b0c:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa590u));
    BZ_D(5) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1daf60u, 0x189b1cu)) return; // mathfScaleVector__FP8_fvectorT0f
L_189b1c:;
    BZ_D(2) = bozo::sx32(BZ_W(17) + 0xc0u);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0xc0u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(2) + 0x4u));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x8u));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(2));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa594u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(0));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(2));
    BZ_F(12) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(12), BZ_F(3)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x100u))); goto L_189b64; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, BZ_W(17), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x100u)));
L_189b64:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1775u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(4) = bozo::sx32(BZ_W(17) + 0x104u); if (c) { goto L_189b78; } }
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x186190u, 0x189b78u)) return; // playLightPoleBounceSound__17TimberDebrisSoundP8_fvectorf
L_189b78:;
    BZ_F(12) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(20), BZ_F(12)));
    { const bool c = !bozo::fcond(ctx); BZ_D(16) = bozo::sx32(BZ_W(29) + 0x40u); if (c) { goto L_189bdc; } }
    BZ_F(14) = BZ_F(20) ^ 0x80000000u;
    BZ_F(13) = BZ_F(12);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1dc008u, 0x189ba0u)) return; // mathfSetFVector__FP8_fvectorfff
L_189ba0:;
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1ed088u, 0x189bacu)) return; // deltaTrans__9RigidBodyR8_fvector
L_189bac:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u)); goto L_189be0;
L_189bb4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x8u)));
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(4) + 0xeu));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u)); if (c) { goto L_189be0; } }
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0x1u);
    BZ_D(3) = BZ_SD(2) < 81ll ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); st<uint32_t>(call, BZ_W(17), BZ_W(2)); if (c) { goto L_189be0; } }
    st<uint32_t>(call, BZ_W(17), BZ_W(0));
    st<uint8_t>(call, (BZ_W(4) + 0xcu), static_cast<uint8_t>(BZ_W(0)));
L_189bdc:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
L_189be0:;
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0xb8u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xb0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xc0u); return; }
}
TMB_RESUMES(0x189948, 0x1899a8u, 0x1899b4u, 0x1899d4u, 0x1899dcu, 0x1899ecu, 0x189a08u, 0x189a18u, 0x189a30u, 0x189a60u, 0x189a7cu, 0x189a90u, 0x189aa0u, 0x189ad4u, 0x189adcu, 0x189aecu, 0x189b0cu, 0x189b1cu, 0x189b64u, 0x189b78u, 0x189ba0u, 0x189bacu, 0x189bb4u, 0x189bdcu, 0x189be0u);

TMB_WAITS(0x189948);
// Deactivate__12TimberDebris
TMB_ROUTINE(0x189c08, "Deactivate__12TimberDebris", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x189c38u: goto L_189c38;
    case 0x189c44u: goto L_189c44;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, BZ_W(16), BZ_W(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u)));
    st<uint8_t>(call, (BZ_W(2) + 0xcu), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u)));
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x60u);
    st<uint32_t>(call, BZ_W(4), BZ_W(0));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1dbc60u, 0x189c38u)) return; // mathfRPHFromMatrix__FPA3_fP8_fvector
L_189c38:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x10u))); if (call.callGuest(8, 0x189788u, 0x189c44u)) return; // skipInstanceProxy__FP9_hierhead
L_189c44:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u)));
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa598u));
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa59cu));
    BZ_D(7) = bozo::sx32(BZ_W(6) + 0x60u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x10u);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(13) = BZ_F(12);
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x168u);
    BZ_F(15) = BZ_F(14);
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x10de38u); return; /* BlowDebris__7TheGameP9_hierheadP8_fvectorT2fT2ffif */
    call.jumpGuest(0x189c80u); return; // falls through
}
TMB_RESUMES(0x189c08, 0x189c38u, 0x189c44u);

TMB_WAITS(0x189c08);
}
