// TMB decompilation: boss, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "tmb/decomp/lifted.h"

namespace
{
// InitBossBefore__9FinalBoss
TMB_ROUTINE(0x10f1c0, "InitBossBefore__9FinalBoss", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x10f22cu: goto L_10f22c;
    case 0x10f244u: goto L_10f244;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbac4u)));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(20));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x40u);
    BZ_F(20) = BZ_W(0);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(17));
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(0));
    BZ_F(12) = BZ_F(20);
    st<uint32_t>(call, (BZ_W(16) + 0x20u), BZ_W(0));
    BZ_F(13) = BZ_F(20);
    st<uint32_t>(call, (BZ_W(16) + 0x24u), BZ_W(0));
    BZ_F(14) = BZ_F(20);
    st<uint32_t>(call, (BZ_W(16) + 0x28u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x2cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x30u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x34u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x3cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x1cu), BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x10u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(16) + 0x18u), BZ_W(2)); if (call.callGuest(8, 0x1dc008u, 0x10f22cu)) return; // mathfSetFVector__FP8_fvectorfff
L_10f22c:;
    BZ_D(1) = 0x3f000000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x50u);
    BZ_F(12) = BZ_F(20);
    BZ_F(14) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x10f244u)) return; // mathfSetFVector__FP8_fvectorfff
L_10f244:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint32_t>(call, (BZ_W(16) + 0xf0u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0xf4u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0xe4u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(16) + 0x90u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(16) + 0x94u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(16) + 0xe8u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(28) + 0xffffbb00u), BZ_W(17));
    st<uint32_t>(call, (BZ_W(16) + 0x9cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0xe0u), BZ_W(0));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x10f1c0, 0x10f22cu, 0x10f244u);

// InitBossAfter__9FinalBoss
TMB_ROUTINE(0x10f288, "InitBossAfter__9FinalBoss", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x10f308u: goto L_10f308;
    case 0x10f32cu: goto L_10f32c;
    case 0x10f350u: goto L_10f350;
    case 0x10f378u: goto L_10f378;
    case 0x10f39cu: goto L_10f39c;
    case 0x10f3c0u: goto L_10f3c0;
    case 0x10f3e4u: goto L_10f3e4;
    case 0x10f408u: goto L_10f408;
    case 0x10f42cu: goto L_10f42c;
    case 0x10f454u: goto L_10f454;
    case 0x10f464u: goto L_10f464;
    case 0x10f478u: goto L_10f478;
    case 0x10f4c0u: goto L_10f4c0;
    case 0x10f504u: goto L_10f504;
    case 0x10f50cu: goto L_10f50c;
    case 0x10f528u: goto L_10f528;
    case 0x10f568u: goto L_10f568;
    case 0x10f570u: goto L_10f570;
    case 0x10f584u: goto L_10f584;
    case 0x10f598u: goto L_10f598;
    case 0x10f5acu: goto L_10f5ac;
    case 0x10f5c0u: goto L_10f5c0;
    case 0x10f5d4u: goto L_10f5d4;
    case 0x10f5e8u: goto L_10f5e8;
    case 0x10f600u: goto L_10f600;
    case 0x10f614u: goto L_10f614;
    case 0x10f628u: goto L_10f628;
    case 0x10f638u: goto L_10f638;
    case 0x10f664u: goto L_10f664;
    case 0x10f66cu: goto L_10f66c;
    case 0x10f68cu: goto L_10f68c;
    case 0x10f694u: goto L_10f694;
    case 0x10f69cu: goto L_10f69c;
    case 0x10f6d4u: goto L_10f6d4;
    case 0x10f6e4u: goto L_10f6e4;
    case 0x10f6f0u: goto L_10f6f0;
    case 0x10f6f8u: goto L_10f6f8;
    case 0x10f6fcu: goto L_10f6fc;
    case 0x10f700u: goto L_10f700;
    case 0x10f70cu: goto L_10f70c;
    case 0x10f720u: goto L_10f720;
    case 0x10f778u: goto L_10f778;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff40u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x200u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(19) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint32_t>(call, (BZ_W(29) + 0xa0u), BZ_F(24));
    BZ_D(18) = bozo::sx32(BZ_W(19) + 0x100u);
    st<uint32_t>(call, (BZ_W(29) + 0x90u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0x80u), BZ_F(20));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(1) = 0xffffffffc2c80000ull;
    BZ_F(20) = BZ_W(1);
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(28) + 0xffff85c0u));
    BZ_F(24) = ld<uint32_t>(call, (BZ_W(28) + 0xffff85c4u));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    BZ_D(22) = bozo::sx32(BZ_W(0) + 0x4u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(20) = BZ_D(18) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x6u);
    st<uint32_t>(call, (BZ_W(29) + 0xa8u), BZ_F(25));
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint32_t>(call, (BZ_W(29) + 0x98u), BZ_F(23));
    BZ_D(18) = bozo::sx32(BZ_W(19) + 0x130u);
    st<uint32_t>(call, (BZ_W(29) + 0x88u), BZ_F(21));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(31));
    st<uint32_t>(call, (BZ_W(29) + 0xb8u), BZ_F(27));
    st<uint32_t>(call, (BZ_W(29) + 0xb0u), BZ_F(26)); if (call.callGuest(8, 0x130e48u, 0x10f308u)) return; // GetVehicleFromName__7TheGameii
L_10f308:;
    BZ_D(1) = 0xffffffffc42a0000ull;
    BZ_F(25) = BZ_W(1);
    BZ_F(12) = BZ_F(22);
    BZ_D(21) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_F(13) = BZ_F(24);
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffff85c8u));
    BZ_F(14) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x10f32cu)) return; // mathfSetFVector__FP8_fvectorfff
L_10f32c:;
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(28) + 0xffff85ccu));
    st<uint32_t>(call, (BZ_W(20) + 0x10u), BZ_W(16));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(20) + 0x14u), BZ_W(16));
    BZ_F(12) = BZ_F(22);
    st<uint32_t>(call, (BZ_W(20) + 0x18u), BZ_W(17));
    BZ_F(13) = BZ_F(25);
    BZ_F(14) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x10f350u)) return; // mathfSetFVector__FP8_fvectorfff
L_10f350:;
    st<uint32_t>(call, (BZ_W(18) + 0x18u), BZ_W(16));
    BZ_F(12) = BZ_F(22);
    st<uint32_t>(call, (BZ_W(18) + 0x10u), BZ_W(16));
    BZ_F(13) = BZ_F(21);
    st<uint32_t>(call, (BZ_W(18) + 0x14u), BZ_W(0));
    BZ_F(14) = BZ_F(20);
    BZ_D(18) = bozo::sx32(BZ_W(19) + 0x160u);
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(28) + 0xffff85d0u));
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1dc008u, 0x10f378u)) return; // mathfSetFVector__FP8_fvectorfff
L_10f378:;
    st<uint32_t>(call, (BZ_W(18) + 0x18u), BZ_W(22));
    BZ_F(12) = BZ_F(23);
    st<uint32_t>(call, (BZ_W(18) + 0x10u), BZ_W(16));
    BZ_F(13) = BZ_F(21);
    st<uint32_t>(call, (BZ_W(18) + 0x14u), BZ_W(0));
    BZ_F(14) = BZ_F(20);
    BZ_D(18) = bozo::sx32(BZ_W(19) + 0x190u);
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1dc008u, 0x10f39cu)) return; // mathfSetFVector__FP8_fvectorfff
L_10f39c:;
    st<uint32_t>(call, (BZ_W(18) + 0x18u), BZ_W(22));
    BZ_F(13) = BZ_F(21);
    st<uint32_t>(call, (BZ_W(18) + 0x10u), BZ_W(16));
    BZ_F(12) = BZ_F(22);
    st<uint32_t>(call, (BZ_W(18) + 0x14u), BZ_W(16));
    BZ_F(14) = BZ_F(20);
    BZ_D(18) = bozo::sx32(BZ_W(19) + 0x1c0u);
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1dc008u, 0x10f3c0u)) return; // mathfSetFVector__FP8_fvectorfff
L_10f3c0:;
    st<uint32_t>(call, (BZ_W(18) + 0x18u), BZ_W(17));
    BZ_F(12) = BZ_F(22);
    st<uint32_t>(call, (BZ_W(18) + 0x10u), BZ_W(16));
    BZ_F(13) = BZ_F(25);
    st<uint32_t>(call, (BZ_W(18) + 0x14u), BZ_W(16));
    BZ_F(14) = BZ_F(20);
    BZ_D(18) = bozo::sx32(BZ_W(19) + 0x1f0u);
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1dc008u, 0x10f3e4u)) return; // mathfSetFVector__FP8_fvectorfff
L_10f3e4:;
    st<uint32_t>(call, (BZ_W(18) + 0x18u), BZ_W(17));
    BZ_F(12) = BZ_F(22);
    st<uint32_t>(call, (BZ_W(18) + 0x10u), BZ_W(16));
    BZ_F(13) = BZ_F(24);
    st<uint32_t>(call, (BZ_W(18) + 0x14u), BZ_W(22));
    BZ_F(14) = BZ_F(20);
    BZ_D(18) = bozo::sx32(BZ_W(19) + 0x220u);
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1dc008u, 0x10f408u)) return; // mathfSetFVector__FP8_fvectorfff
L_10f408:;
    st<uint32_t>(call, (BZ_W(18) + 0x18u), BZ_W(22));
    BZ_F(13) = BZ_F(24);
    st<uint32_t>(call, (BZ_W(18) + 0x10u), BZ_W(16));
    BZ_F(14) = BZ_F(20);
    st<uint32_t>(call, (BZ_W(18) + 0x14u), BZ_W(0));
    BZ_F(12) = BZ_F(23);
    BZ_D(18) = bozo::sx32(BZ_W(19) + 0x250u);
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1dc008u, 0x10f42cu)) return; // mathfSetFVector__FP8_fvectorfff
L_10f42c:;
    st<uint32_t>(call, (BZ_W(18) + 0x18u), BZ_W(17));
    BZ_F(12) = BZ_F(23);
    st<uint32_t>(call, (BZ_W(18) + 0x10u), BZ_W(16));
    BZ_F(13) = BZ_F(25);
    st<uint32_t>(call, (BZ_W(18) + 0x14u), BZ_W(0));
    BZ_D(18) = bozo::sx32(BZ_W(19) + 0x280u);
    BZ_D(1) = 0x43570000ull;
    BZ_F(14) = BZ_W(1);
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1dc008u, 0x10f454u)) return; // mathfSetFVector__FP8_fvectorfff
L_10f454:;
    st<uint32_t>(call, (BZ_W(18) + 0x10u), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x9u);
    st<uint32_t>(call, (BZ_W(19) + 0xecu), BZ_W(2)); if (call.callGuest(8, 0x1d4e58u, 0x10f464u)) return; // csCreate__Fv
L_10f464:;
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(19) + 0xe0u), BZ_W(2)); if (c) { goto L_10f778; } }
    BZ_F(20) = BZ_W(0);
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x1d4eb8u, 0x10f478u)) return; // hierCsAddToCsList__FP3_cs
L_10f478:;
    BZ_D(1) = 0xffffffffc2480000ull;
    BZ_F(27) = BZ_W(1);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0xe0u)));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x9cu)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xcu);
    st<uint8_t>(call, (BZ_W(3) + 0xcu), static_cast<uint8_t>(BZ_W(7)));
    BZ_D(6) = BZ_D(19) + BZ_D(0);
    st<uint32_t>(call, BZ_W(3), BZ_W(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0xe0u)));
    BZ_F(24) = ld<uint32_t>(call, (BZ_W(28) + 0xffff85d4u));
    st<uint8_t>(call, (BZ_W(2) + 0xdu), static_cast<uint8_t>(BZ_W(7)));
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(28) + 0xffff85d8u));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0xe0u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb0u)));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(28) + 0xffff85dcu));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x10u); if (call.callGuest(8, 0x142d40u, 0x10f4c0u)) return; // Add__12Interactives16_interactiveTypeP13DbInteractiveP8_fvector
L_10f4c0:;
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffff85e0u));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0xe0u)));
    BZ_D(4) = 0xfffffffffffc0000ull;
    BZ_D(4) = BZ_D(4) | 0x7full;
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 7);
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_F(26) = ld<uint32_t>(call, (BZ_W(28) + 0xffff85e4u));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_F(25) = ld<uint32_t>(call, (BZ_W(28) + 0xffff85e8u));
    BZ_D(3) = BZ_D(3) & BZ_D(4);
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    st<uint32_t>(call, BZ_W(6), BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0xe0u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1daf88u, 0x10f504u)) return; // mathfCopyVector__FP8_fvectorT0
L_10f504:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0xe0u))); if (call.callGuest(8, 0x1eb900u, 0x10f50cu)) return; // plightCreateBossLight__FP3_cs
L_10f50c:;
    BZ_D(1) = 0xffffffffbf800000ull;
    BZ_F(14) = BZ_W(1);
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(19) + 0x9e0u), BZ_W(2));
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(20); if (call.callGuest(8, 0x1eb1a0u, 0x10f528u)) return; // plightSetDirection__FP11_pointlightfff
L_10f528:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0xe0u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x9e0u)));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(1) = 0x43480000ull;
    BZ_F(15) = BZ_W(1);
    BZ_D(1) = 0x42960000ull;
    BZ_F(16) = BZ_W(1);
    BZ_F(12) = BZ_F(27);
    BZ_D(1) = 0x42c80000ull;
    BZ_F(14) = BZ_W(1);
    BZ_F(13) = BZ_F(20);
    st<uint32_t>(call, (BZ_W(2) + 0x34u), BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x12ce88u, 0x10f568u)) return; // forceFieldCreate__FPA3_A3_fP8_fvectorifffff
L_10f568:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x12d030u, 0x10f570u)) return; // forceFieldSetState__Fi
L_10f570:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff85ecu));
    BZ_D(4) = bozo::sx32(BZ_W(19) + 0x710u);
    BZ_F(13) = BZ_F(24);
    BZ_F(14) = BZ_F(23); if (call.callGuest(8, 0x1dc008u, 0x10f584u)) return; // mathfSetFVector__FP8_fvectorfff
L_10f584:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff85f0u));
    BZ_F(13) = BZ_F(24);
    BZ_F(14) = BZ_F(23);
    BZ_D(4) = bozo::sx32(BZ_W(19) + 0x720u); if (call.callGuest(8, 0x1dc008u, 0x10f598u)) return; // mathfSetFVector__FP8_fvectorfff
L_10f598:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff85f4u));
    BZ_F(12) = BZ_F(20);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff85f8u));
    BZ_D(4) = bozo::sx32(BZ_W(19) + 0x730u); if (call.callGuest(8, 0x1dc008u, 0x10f5acu)) return; // mathfSetFVector__FP8_fvectorfff
L_10f5ac:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff85fcu));
    BZ_D(4) = bozo::sx32(BZ_W(19) + 0x740u);
    BZ_F(13) = BZ_F(22);
    BZ_F(14) = BZ_F(21); if (call.callGuest(8, 0x1dc008u, 0x10f5c0u)) return; // mathfSetFVector__FP8_fvectorfff
L_10f5c0:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8600u));
    BZ_D(4) = bozo::sx32(BZ_W(19) + 0x750u);
    BZ_F(13) = BZ_F(22);
    BZ_F(14) = BZ_F(21); if (call.callGuest(8, 0x1dc008u, 0x10f5d4u)) return; // mathfSetFVector__FP8_fvectorfff
L_10f5d4:;
    BZ_F(12) = BZ_F(27);
    BZ_D(4) = bozo::sx32(BZ_W(19) + 0x760u);
    BZ_F(13) = BZ_F(22);
    BZ_F(14) = BZ_F(21); if (call.callGuest(8, 0x1dc008u, 0x10f5e8u)) return; // mathfSetFVector__FP8_fvectorfff
L_10f5e8:;
    BZ_D(1) = 0x42480000ull;
    BZ_F(12) = BZ_W(1);
    BZ_F(13) = BZ_F(22);
    BZ_F(14) = BZ_F(21);
    BZ_D(4) = bozo::sx32(BZ_W(19) + 0x770u); if (call.callGuest(8, 0x1dc008u, 0x10f600u)) return; // mathfSetFVector__FP8_fvectorfff
L_10f600:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8604u));
    BZ_D(4) = bozo::sx32(BZ_W(19) + 0x780u);
    BZ_F(13) = BZ_F(26);
    BZ_F(14) = BZ_F(25); if (call.callGuest(8, 0x1dc008u, 0x10f614u)) return; // mathfSetFVector__FP8_fvectorfff
L_10f614:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8608u));
    BZ_F(13) = BZ_F(26);
    BZ_F(14) = BZ_F(25);
    BZ_D(4) = bozo::sx32(BZ_W(19) + 0x790u); if (call.callGuest(8, 0x1dc008u, 0x10f628u)) return; // mathfSetFVector__FP8_fvectorfff
L_10f628:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0xe0u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x133eb0u, 0x10f638u)) return; // RegisterFodderLock__7TheGameP8_fvector
L_10f638:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x6650u)));
    { const bool c = BZ_D(4) != BZ_D(22);  if (c) { goto L_10f664; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffbac4u));
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(0)); goto L_10f66c;
L_10f664:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffbac4u));
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
L_10f66c:;
    st<uint32_t>(call, (BZ_W(21) + 0x3f0u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(21) + 0x3f4u), BZ_F(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x2068u)));
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_10f68c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x10u)));
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(28) + 0xffffbac4u));
    st<uint16_t>(call, (BZ_W(3) + 0xau), static_cast<uint16_t>(BZ_W(2)));
L_10f68c:;
    BZ_D(4) = bozo::sx32(BZ_W(19) + 0x9e4u); if (call.callGuest(8, 0x171c10u, 0x10f694u)) return; // initFinalBossSound__14FinalBossSound
L_10f694:;
    BZ_D(4) = bozo::sx32(BZ_W(19) + 0x700u); if (call.callGuest(8, 0x178838u, 0x10f69cu)) return; // initHelicopterSound__15HelicopterSound
L_10f69c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x6654u)));
    { const bool c = BZ_D(3) == BZ_D(4); BZ_D(2) = BZ_SD(3) < 2ll ? 1u : 0u; if (c) { goto L_10f6f0; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_10f6d4; } }
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(19) + 0x9fcu); if (c) { goto L_10f6e4; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x206u); goto L_10f700;
L_10f6d4:;
    { const bool c = BZ_D(3) == BZ_D(2); if (c) { st<uint32_t>(call, (BZ_W(28) + 0xffffce90u), BZ_W(4)); goto L_10f6f8; } }
    BZ_D(4) = bozo::sx32(BZ_W(19) + 0x9fcu); goto L_10f6fc;
L_10f6e4:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    st<uint32_t>(call, (BZ_W(28) + 0xffffce90u), BZ_W(2)); goto L_10f6f8;
L_10f6f0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint32_t>(call, (BZ_W(28) + 0xffffce90u), BZ_W(2));
L_10f6f8:;
    BZ_D(4) = bozo::sx32(BZ_W(19) + 0x9fcu);
L_10f6fc:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x206u);
L_10f700:;
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x14u); if (call.callGuest(8, 0x1bdc20u, 0x10f70cu)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_10f70c:;
    BZ_D(4) = bozo::sx32(BZ_W(19) + 0xa08u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x206u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x5u); if (call.callGuest(8, 0x1bdc20u, 0x10f720u)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_10f720:;
    BZ_D(4) = bozo::sx32(BZ_W(19) + 0xa14u);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x206u);
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(27) = ld<uint32_t>(call, (BZ_W(29) + 0xb8u));
    BZ_F(26) = ld<uint32_t>(call, (BZ_W(29) + 0xb0u));
    BZ_F(25) = ld<uint32_t>(call, (BZ_W(29) + 0xa8u));
    BZ_F(24) = ld<uint32_t>(call, (BZ_W(29) + 0xa0u));
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(29) + 0x98u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x90u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x88u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xc0u); call.jumpGuest(0x1bdc20u); return; /* animationGetHandle__FP11_animHandleUiUiUi */
L_10f778:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(27) = ld<uint32_t>(call, (BZ_W(29) + 0xb8u));
    BZ_F(26) = ld<uint32_t>(call, (BZ_W(29) + 0xb0u));
    BZ_F(25) = ld<uint32_t>(call, (BZ_W(29) + 0xa8u));
    BZ_F(24) = ld<uint32_t>(call, (BZ_W(29) + 0xa0u));
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(29) + 0x98u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x90u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x88u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x80u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xc0u); return; }
}
TMB_RESUMES(0x10f288, 0x10f308u, 0x10f32cu, 0x10f350u, 0x10f378u, 0x10f39cu, 0x10f3c0u, 0x10f3e4u, 0x10f408u, 0x10f42cu, 0x10f454u, 0x10f464u, 0x10f478u, 0x10f4c0u, 0x10f504u, 0x10f50cu, 0x10f528u, 0x10f568u, 0x10f570u, 0x10f584u, 0x10f598u, 0x10f5acu, 0x10f5c0u, 0x10f5d4u, 0x10f5e8u, 0x10f600u, 0x10f614u, 0x10f628u, 0x10f638u, 0x10f664u, 0x10f66cu, 0x10f68cu, 0x10f694u, 0x10f69cu, 0x10f6d4u, 0x10f6e4u, 0x10f6f0u, 0x10f6f8u, 0x10f6fcu, 0x10f700u, 0x10f70cu, 0x10f720u, 0x10f778u);

TMB_WAITS(0x10f288);
// UpdateRot__9FinalBossf
TMB_ROUTINE(0x111340, "UpdateRot__9FinalBossf", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x111368u: goto L_111368;
    case 0x111380u: goto L_111380;
    case 0x1113d8u: goto L_1113d8;
    case 0x1113e4u: goto L_1113e4;
    case 0x11140cu: goto L_11140c;
    case 0x111418u: goto L_111418;
    case 0x111454u: goto L_111454;
    case 0x111478u: goto L_111478;
    case 0x11147cu: goto L_11147c;
    case 0x111480u: goto L_111480;
    case 0x11148cu: goto L_11148c;
    case 0x1114d0u: goto L_1114d0;
    case 0x1114e8u: goto L_1114e8;
    case 0x1114fcu: goto L_1114fc;
    case 0x111510u: goto L_111510;
    case 0x111514u: goto L_111514;
    case 0x111518u: goto L_111518;
    case 0x111524u: goto L_111524;
    case 0x11152cu: goto L_11152c;
    case 0x111530u: goto L_111530;
    case 0x111538u: goto L_111538;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(20));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_F(20) = BZ_F(12);
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0xa0u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xe0u)));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x68u)); if (call.callGuest(8, 0x1db120u, 0x111368u)) return; // mathfRotMatrixH__FPA3_ff
L_111368:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xe0u)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_F(20) = bozo::fsub(ctx, BZ_F(20), BZ_F(0));
    st<uint32_t>(call, BZ_W(29), BZ_F(20)); if (call.callGuest(8, 0x1bffc8u, 0x111380u)) return; // boundFAngle__FPf
L_111380:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x54u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff872cu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_F(1) = ld<uint32_t>(call, BZ_W(29)); if (c) { goto L_111418; } }
    BZ_F(13) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(13), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1113e4; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8730u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1113d8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xe0u)));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffffbaf4u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8734u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x64u)); goto L_111480;
L_1113d8:;
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8738u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xe0u))); goto L_11147c;
L_1113e4:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff873cu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_11140c; } }
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffffbaf4u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xe0u)));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8740u));
    BZ_F(13) = BZ_F(13) ^ 0x80000000u; goto L_11147c;
L_11140c:;
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8744u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xe0u))); goto L_11147c;
L_111418:;
    BZ_F(13) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(13), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_111454; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8748u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xe0u))); if (c) { goto L_111478; } }
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffffbaf8u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff874cu));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x64u)); goto L_111480;
L_111454:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8750u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xe0u))); if (c) { goto L_111478; } }
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffffbaf8u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8754u));
    BZ_F(13) = BZ_F(13) ^ 0x80000000u; goto L_11147c;
L_111478:;
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8758u));
L_11147c:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x64u));
L_111480:;
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff875cu));
     if (call.callGuest(8, 0x1ee1c8u, 0x11148cu)) return; // smoothEasyIn__Fffff
L_11148c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xe0u)));
    st<uint32_t>(call, (BZ_W(4) + 0x64u), BZ_F(0));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u);
    { const bool c = BZ_D(3) == BZ_D(5); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6u); if (c) { goto L_11152c; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7u); if (c) { goto L_11152c; } }
    { const bool c = BZ_D(3) == BZ_D(2); if (c) { BZ_D(5) = bozo::sx32(BZ_W(4) + 0x60u); goto L_111530; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xcu)));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1114d0; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(4) + 0x60u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8760u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffffbae4u)); goto L_111518;
L_1114d0:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_1114e8; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(4) + 0x60u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8764u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffffbae8u)); goto L_111518;
L_1114e8:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffffbaecu)); if (c) { goto L_1114fc; } }
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8768u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(4) + 0x60u)); goto L_111518;
L_1114fc:;
    { const bool c = BZ_D(3) != BZ_D(5); BZ_F(12) = ld<uint32_t>(call, (BZ_W(4) + 0x60u)); if (c) { goto L_111510; } }
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff876cu));
     goto L_111514;
L_111510:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffffbaf0u));
L_111514:;
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8770u));
L_111518:;
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8774u));
     if (call.callGuest(8, 0x1ee1c8u, 0x111524u)) return; // smoothEasyIn__Fffff
L_111524:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xe0u)));
    st<uint32_t>(call, (BZ_W(4) + 0x60u), BZ_F(0));
L_11152c:;
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x60u);
L_111530:;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1db230u, 0x111538u)) return; // mathfRotMatrixRPH__FPA3_fP8_fvector
L_111538:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x111340, 0x111368u, 0x111380u, 0x1113d8u, 0x1113e4u, 0x11140cu, 0x111418u, 0x111454u, 0x111478u, 0x11147cu, 0x111480u, 0x11148cu, 0x1114d0u, 0x1114e8u, 0x1114fcu, 0x111510u, 0x111514u, 0x111518u, 0x111524u, 0x11152cu, 0x111530u, 0x111538u);

// UpdateTrans__9FinalBoss
TMB_ROUTINE(0x111550, "UpdateTrans__9FinalBoss", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x111584u: goto L_111584;
    case 0x11159cu: goto L_11159c;
    case 0x1115b0u: goto L_1115b0;
    case 0x1115c8u: goto L_1115c8;
    case 0x111600u: goto L_111600;
    case 0x111610u: goto L_111610;
    case 0x111640u: goto L_111640;
    case 0x111674u: goto L_111674;
    case 0x111684u: goto L_111684;
    case 0x1116b4u: goto L_1116b4;
    case 0x1116ecu: goto L_1116ec;
    case 0x1116fcu: goto L_1116fc;
    case 0x11171cu: goto L_11171c;
    case 0x111730u: goto L_111730;
    case 0x111738u: goto L_111738;
    case 0x111744u: goto L_111744;
    case 0x111750u: goto L_111750;
    case 0x111768u: goto L_111768;
    case 0x11176cu: goto L_11176c;
    case 0x111774u: goto L_111774;
    case 0x111778u: goto L_111778;
    case 0x11177cu: goto L_11177c;
    case 0x111788u: goto L_111788;
    case 0x11179cu: goto L_11179c;
    case 0x1117a4u: goto L_1117a4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x38u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(20));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u)));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u); if (c) { goto L_111584; } }
    BZ_D(1) = 0xffffffffc2c80000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xe0u))); goto L_111730;
L_111584:;
    { const bool c = BZ_D(3) == BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xe0u))); goto L_11159c; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x8u);
    { const bool c = BZ_D(3) != BZ_D(4); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_1115b0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xe0u)));
L_11159c:;
    BZ_D(1) = 0x43af0000ull;
    BZ_F(13) = BZ_W(1);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8778u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x18u)); goto L_111738;
L_1115b0:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_1115c8; } }
    BZ_D(1) = 0x43960000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xe0u))); goto L_111730;
L_1115c8:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6u); if (c) { goto L_111610; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xe0u)));
    BZ_D(1) = 0x437a0000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x18u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffffbae0u)); if (c) { goto L_111600; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x58u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff877cu));
    BZ_F(13) = BZ_F(13) ^ 0x80000000u; goto L_111768;
L_111600:;
    BZ_F(13) = BZ_W(0);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8780u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x58u)); goto L_111768;
L_111610:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7u); if (c) { goto L_111684; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xcu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffffbae0u)); if (c) { goto L_111778; } }
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8784u));
    BZ_F(13) = BZ_F(13) ^ 0x80000000u;
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8788u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x58u));
    BZ_F(14) = BZ_F(21);
    BZ_F(15) = BZ_F(20); if (call.callGuest(8, 0x1ee1c8u, 0x111640u)) return; // smoothEasyIn__Fffff
L_111640:;
    BZ_F(12) = BZ_F(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xe0u)));
    st<uint32_t>(call, (BZ_W(16) + 0x58u), BZ_F(12));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff878cu));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x18u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffffbae0u)); if (c) { goto L_111674; } }
    BZ_F(14) = BZ_F(21);
    BZ_F(15) = BZ_F(20);
    BZ_F(13) = BZ_F(13) ^ 0x80000000u; goto L_11176c;
L_111674:;
    BZ_F(13) = BZ_W(0);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8790u));
    BZ_F(15) = BZ_F(20); goto L_11176c;
L_111684:;
    { const bool c = BZ_D(3) != BZ_D(2);  if (c) { goto L_1116fc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xcu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffffbae0u)); if (c) { goto L_111778; } }
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8794u));
    BZ_F(13) = BZ_F(13) ^ 0x80000000u;
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8798u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x58u));
    BZ_F(14) = BZ_F(21);
    BZ_F(15) = BZ_F(20); if (call.callGuest(8, 0x1ee1c8u, 0x1116b4u)) return; // smoothEasyIn__Fffff
L_1116b4:;
    BZ_F(12) = BZ_F(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xe0u)));
    st<uint32_t>(call, (BZ_W(16) + 0x58u), BZ_F(12));
    BZ_D(1) = 0x43610000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x18u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffffbae0u)); if (c) { goto L_1116ec; } }
    BZ_F(14) = BZ_F(21);
    BZ_F(15) = BZ_F(20);
    BZ_F(13) = BZ_F(13) ^ 0x80000000u; goto L_11176c;
L_1116ec:;
    BZ_F(13) = BZ_W(0);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff879cu));
    BZ_F(15) = BZ_F(20); goto L_11176c;
L_1116fc:;
    { const bool c = BZ_D(3) != BZ_D(4); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_11171c; } }
    st<uint32_t>(call, (BZ_W(16) + 0x58u), BZ_W(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xe0u)));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff87a0u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff87a4u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x18u)); goto L_111738;
L_11171c:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_111750; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xe0u)));
    BZ_D(1) = 0x43c80000ull;
    BZ_F(13) = BZ_W(1);
L_111730:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x18u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff87a8u));
L_111738:;
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff87acu));
     if (call.callGuest(8, 0x1ee1c8u, 0x111744u)) return; // smoothEasyIn__Fffff
L_111744:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xe0u)));
    st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_F(0)); goto L_111778;
L_111750:;
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(4) = bozo::sx32(BZ_W(16) + 0xa0u); goto L_11177c; } }
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffffbae0u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x58u));
    BZ_F(13) = BZ_F(13) ^ 0x80000000u;
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff87b0u));
L_111768:;
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff87b4u));
L_11176c:;
     if (call.callGuest(8, 0x1ee1c8u, 0x111774u)) return; // smoothEasyIn__Fffff
L_111774:;
    st<uint32_t>(call, (BZ_W(16) + 0x58u), BZ_F(0));
L_111778:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0xa0u);
L_11177c:;
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x50u);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1da298u, 0x111788u)) return;
L_111788:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xe0u)));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(5) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x11179cu)) return; // mathfAddVector__FP8_fvectorT0T0
L_11179c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xe0u))); if (call.callGuest(8, 0x1c89e8u, 0x1117a4u)) return; // hdReparentCsGrid__FP3_cs
L_1117a4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x38u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x111550, 0x111584u, 0x11159cu, 0x1115b0u, 0x1115c8u, 0x111600u, 0x111610u, 0x111640u, 0x111674u, 0x111684u, 0x1116b4u, 0x1116ecu, 0x1116fcu, 0x11171cu, 0x111730u, 0x111738u, 0x111744u, 0x111750u, 0x111768u, 0x11176cu, 0x111774u, 0x111778u, 0x11177cu, 0x111788u, 0x11179cu, 0x1117a4u);

TMB_WAITS(0x111550);
// GetClosestPlayer__9FinalBoss
TMB_ROUTINE(0x1117c0, "GetClosestPlayer__9FinalBoss", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x111808u: goto L_111808;
    case 0x111828u: goto L_111828;
    case 0x111844u: goto L_111844;
    case 0x111850u: goto L_111850;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(2) = 0x1b0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff87b8u));
    BZ_D(19) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db8u)));
    { const bool c = BZ_SD(19) <= 0; st<uint32_t>(call, (BZ_W(17) + 0xe4u), BZ_F(0)); if (c) { goto L_111850; } }
    BZ_D(20) = 0x1b0000ull;
L_111808:;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(20));
    BZ_D(2) = bozo::sx32(BZ_W(18) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x28b0u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x1d0u); if (call.callGuest(8, 0x1dbb28u, 0x111828u)) return; // mathfManhatDist__FP8_fvectorT0
L_111828:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0xe4u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u); if (c) { goto L_111844; } }
    st<uint32_t>(call, (BZ_W(17) + 0xe4u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0xe8u), BZ_W(16));
L_111844:;
    BZ_D(2) = BZ_SD(18) < BZ_SD(19) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { if (call.checkpoint(32, 0x111808u)) return; goto L_111808; } }
L_111850:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x1117c0, 0x111808u, 0x111828u, 0x111844u, 0x111850u);

TMB_WAITS(0x1117c0);
// GetNextAttractPt__9FinalBoss
TMB_ROUTINE(0x111870, "GetNextAttractPt__9FinalBoss", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1118bcu: goto L_1118bc;
    case 0x1118e0u: goto L_1118e0;
    case 0x11190cu: goto L_11190c;
    case 0x111910u: goto L_111910;
    case 0x11191cu: goto L_11191c;
    case 0x111924u: goto L_111924;
    case 0x11195cu: goto L_11195c;
    case 0x11196cu: goto L_11196c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x30u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xf0u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10u)));
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffffeu);
    BZ_D(2) = BZ_D(2) < 0x2ull ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x100u);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(16) + BZ_W(3)); if (c) { goto L_1118bc; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x8u);
    st<uint32_t>(call, (BZ_W(16) + 0xf0u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(3)); goto L_11196c;
L_1118bc:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10u)));
    { const bool c = BZ_D(5) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1118e0; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); call.jumpGuest(0x111e80u); return; /* RegenBoss__9FinalBoss */
L_1118e0:;
    { const bool c = BZ_D(5) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_11190c; } }
    { const bool c = BZ_D(5) != BZ_D(2); if (c) { BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffffffu); goto L_11191c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xf4u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x14u)));
    { const bool c = BZ_D(3) != BZ_D(2); st<uint32_t>(call, (BZ_W(16) + 0xf4u), BZ_W(4)); if (c) { goto L_111910; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x18u)));
    st<uint32_t>(call, (BZ_W(16) + 0xf0u), BZ_W(2)); goto L_11196c;
L_11190c:;
    st<uint32_t>(call, (BZ_W(16) + 0xf4u), BZ_W(4));
L_111910:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x14u)));
    st<uint32_t>(call, (BZ_W(16) + 0xf0u), BZ_W(2)); goto L_11196c;
L_11191c:;
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1dc248u, 0x111924u)) return; // mathfRand__Fii
L_111924:;
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(17) + 0x14u);
    BZ_D(6) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xf4u)));
    BZ_D(3) = bozo::sx32(BZ_W(7) + BZ_W(6));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_D(4) != BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xf0u))); goto L_11195c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1u);
    BZ_D(2) = BZ_SD(5) < BZ_SD(2) ? 1u : 0u;
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xf0u)));
L_11195c:;
    BZ_D(4) = bozo::sx32(BZ_W(7) + BZ_W(6));
    st<uint32_t>(call, (BZ_W(16) + 0xf4u), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    st<uint32_t>(call, (BZ_W(16) + 0xf0u), BZ_W(3));
L_11196c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x111870, 0x1118bcu, 0x1118e0u, 0x11190cu, 0x111910u, 0x11191cu, 0x111924u, 0x11195cu, 0x11196cu);

TMB_WAITS(0x111870);
// GetClosestAttractPt__9FinalBoss
TMB_ROUTINE(0x111980, "GetClosestAttractPt__9FinalBoss", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1119b4u: goto L_1119b4;
    case 0x1119c0u: goto L_1119c0;
    case 0x1119d0u: goto L_1119d0;
    case 0x1119ecu: goto L_1119ec;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x40u), BZ_F(20));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x100u);
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0x130u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xe0u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1dbb28u, 0x1119b4u)) return; // mathfManhatDist__FP8_fvectorT0
L_1119b4:;
    st<uint32_t>(call, (BZ_W(16) + 0xf0u), BZ_W(0));
    BZ_F(20) = BZ_F(0);
L_1119c0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xe0u)));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1dbb28u, 0x1119d0u)) return; // mathfManhatDist__FP8_fvectorT0
L_1119d0:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u); goto L_1119ec; } }
    st<uint32_t>(call, (BZ_W(16) + 0xf0u), BZ_W(18));
    BZ_F(20) = BZ_F(0);
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u);
L_1119ec:;
    BZ_D(2) = BZ_SD(18) < 8ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(17) + 0x30u); if (c) { if (call.checkpoint(32, 0x1119c0u)) return; goto L_1119c0; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x40u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x111980, 0x1119b4u, 0x1119c0u, 0x1119d0u, 0x1119ecu);

// GetHeading__9FinalBossP8_fvectorT1
TMB_ROUTINE(0x111a18, "GetHeading__9FinalBossP8_fvectorT1", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x111a4cu: goto L_111a4c;
    case 0x111a54u: goto L_111a54;
    case 0x111a60u: goto L_111a60;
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
    { const bool c = !bozo::fcond(ctx); BZ_F(12) = bozo::fsub(ctx, BZ_F(1), BZ_F(0)); if (c) { goto L_111a4c; } }
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff87bcu));
L_111a4c:;
     if (call.callGuest(8, 0x213ca0u, 0x111a54u)) return; // atan2f
L_111a54:;
    st<uint32_t>(call, BZ_W(29), BZ_F(0));
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1bffc8u, 0x111a60u)) return; // boundFAngle__FPf
L_111a60:;
    BZ_F(0) = ld<uint32_t>(call, BZ_W(29));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x111a18, 0x111a4cu, 0x111a54u, 0x111a60u);

TMB_WAITS(0x111a18);
// TakeHit__9FinalBossP8_fvectorii
TMB_ROUTINE(0x111a70, "TakeHit__9FinalBossP8_fvectorii", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x111ac0u: goto L_111ac0;
    case 0x111ad8u: goto L_111ad8;
    case 0x111ae8u: goto L_111ae8;
    case 0x111af0u: goto L_111af0;
    case 0x111b08u: goto L_111b08;
    case 0x111b18u: goto L_111b18;
    case 0x111b20u: goto L_111b20;
    case 0x111b30u: goto L_111b30;
    case 0x111b48u: goto L_111b48;
    case 0x111b5cu: goto L_111b5c;
    case 0x111b68u: goto L_111b68;
    case 0x111b7cu: goto L_111b7c;
    case 0x111b84u: goto L_111b84;
    case 0x111b98u: goto L_111b98;
    case 0x111ba8u: goto L_111ba8;
    case 0x111bb0u: goto L_111bb0;
    case 0x111bc4u: goto L_111bc4;
    case 0x111c04u: goto L_111c04;
    case 0x111c24u: goto L_111c24;
    case 0x111c30u: goto L_111c30;
    case 0x111c34u: goto L_111c34;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(19) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(18) = BZ_D(7) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1cu)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(17) = BZ_D(6) + BZ_D(0); if (c) { goto L_111c30; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x3cu)));
    BZ_D(2) = BZ_SD(3) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x29au); if (c) { goto L_111bb0; } }
    { const bool c = BZ_D(17) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3e8u); if (c) { goto L_111ac0; } }
    { const bool c = BZ_D(17) != BZ_D(2); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_111b84; } }
L_111ac0:;
    BZ_D(17) = bozo::sx32(BZ_W(3) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(17) != BZ_D(2); st<uint32_t>(call, (BZ_W(16) + 0x3cu), BZ_W(17)); if (c) { goto L_111ad8; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u); goto L_111ae8;
L_111ad8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(17) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_111b20; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x7u);
L_111ae8:;
     if (call.callGuest(8, 0x12d030u, 0x111af0u)) return; // forceFieldSetState__Fi
L_111af0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xdbu);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x112358u, 0x111b08u)) return; // AddMessage__7TheGameiiii
L_111b08:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xe0u)));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x9e4u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x171e28u, 0x111b18u)) return; // playDamagedShieldSound__14FinalBossSoundP8_fvector
L_111b18:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); goto L_111b68;
L_111b20:;
    { const bool c = BZ_D(17) != BZ_D(2); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_111b68; } }
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x12d030u, 0x111b30u)) return; // forceFieldSetState__Fi
L_111b30:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xdcu);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x112358u, 0x111b48u)) return; // AddMessage__7TheGameiiii
L_111b48:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xe0u)));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x9e4u);
    st<uint32_t>(call, (BZ_W(16) + 0x10u), BZ_W(17));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x171c30u, 0x111b5cu)) return; // playKillShieldSound__14FinalBossSoundP8_fvector
L_111b5c:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff87c0u));
    st<uint32_t>(call, (BZ_W(28) + 0xffffbad0u), BZ_F(0));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
L_111b68:;
    BZ_D(2) = 0x150000ull;
    BZ_D(2) = BZ_D(2) | 0x560ull;
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2))); if (call.callGuest(8, 0x12d038u, 0x111b7cu)) return; // forceFieldTakeHit__FP8_fvector
L_111b7c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); goto L_111c34;
L_111b84:;
    BZ_D(3) = 0x150000ull;
    BZ_D(3) = BZ_D(3) | 0x560ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2))); if (call.callGuest(8, 0x12d038u, 0x111b98u)) return; // forceFieldTakeHit__FP8_fvector
L_111b98:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xe0u)));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x9e4u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x171d08u, 0x111ba8u)) return; // playHitShieldSound__14FinalBossSoundP8_fvector
L_111ba8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); goto L_111c34;
L_111bb0:;
    { const bool c = BZ_D(17) == BZ_D(2); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_111c30; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x200u);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x130e48u, 0x111bc4u)) return; // GetVehicleFromName__7TheGameii
L_111bc4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1cu)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2068u)));
    BZ_D(6) = bozo::sx32(BZ_W(3) - BZ_W(17));
    BZ_F(0) = BZ_W(6);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x1cu), BZ_W(6));
    { const bool c = BZ_D(4) == BZ_D(0); st<uint32_t>(call, (BZ_W(2) + 0x3f4u), BZ_F(0)); if (c) { goto L_111c04; } }
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xe0u)));
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(7) = BZ_D(18) + BZ_D(0);
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(10) = bozo::sx32(BZ_W(9) + 0x60u);
    BZ_D(9) = bozo::sx32(BZ_W(9) + 0x10u); if (call.callGuest(8, 0x125430u, 0x111c04u)) return; // VehicleTakeHit__12DestructibleP8_fvectoriiiT1T1
L_111c04:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1cu)));
    { const bool c = BZ_SD(2) > 0; BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); if (c) { goto L_111c34; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(16) + 0x24u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x20u), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x700u); if (call.callGuest(8, 0x178840u, 0x111c24u)) return; // terminateHelicopterSound__15HelicopterSound
L_111c24:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xf0u); if (call.callGuest(8, 0x15bb58u, 0x111c30u)) return; // rtReturnToShell__F14RtReturnReasoni
L_111c30:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
L_111c34:;
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x111a70, 0x111ac0u, 0x111ad8u, 0x111ae8u, 0x111af0u, 0x111b08u, 0x111b18u, 0x111b20u, 0x111b30u, 0x111b48u, 0x111b5cu, 0x111b68u, 0x111b7cu, 0x111b84u, 0x111b98u, 0x111ba8u, 0x111bb0u, 0x111bc4u, 0x111c04u, 0x111c24u, 0x111c30u, 0x111c34u);

TMB_WAITS(0x111a70);
// UpdateDeath__9FinalBoss
TMB_ROUTINE(0x111c50, "UpdateDeath__9FinalBoss", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x111cb4u: goto L_111cb4;
    case 0x111cc4u: goto L_111cc4;
    case 0x111cd8u: goto L_111cd8;
    case 0x111cecu: goto L_111cec;
    case 0x111d00u: goto L_111d00;
    case 0x111d0cu: goto L_111d0c;
    case 0x111d34u: goto L_111d34;
    case 0x111d60u: goto L_111d60;
    case 0x111d84u: goto L_111d84;
    case 0x111da0u: goto L_111da0;
    case 0x111db8u: goto L_111db8;
    case 0x111dc4u: goto L_111dc4;
    case 0x111ddcu: goto L_111ddc;
    case 0x111de8u: goto L_111de8;
    case 0x111e00u: goto L_111e00;
    case 0x111e0cu: goto L_111e0c;
    case 0x111e24u: goto L_111e24;
    case 0x111e38u: goto L_111e38;
    case 0x111e50u: goto L_111e50;
    case 0x111e58u: goto L_111e58;
    case 0x111e64u: goto L_111e64;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x40u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0x38u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(20));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x24u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    BZ_D(3) = BZ_SD(2) < 120ll ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x24u), BZ_W(2)); if (c) { goto L_111e58; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xe0u)));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffff87c4u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x18u));
    BZ_D(5) = bozo::sx32(BZ_W(2) + 0x60u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0x20u);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff87c8u));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(3));
    BZ_F(22) = BZ_W(0);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
    st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(2) + 0x68u), BZ_F(0)); if (call.callGuest(8, 0x1db230u, 0x111cb4u)) return; // mathfRotMatrixRPH__FPA3_fP8_fvector
L_111cb4:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0xa0u);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x50u);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1da298u, 0x111cc4u)) return;
L_111cc4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xe0u)));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(5) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x111cd8u)) return; // mathfAddVector__FP8_fvectorT0T0
L_111cd8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xe0u)));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1cec90u, 0x111cecu)) return; // hdHatTest__FP8_fvectorT0P14ColorUnionType
L_111cec:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(22)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x78u); if (c) { goto L_111d00; } }
    st<uint32_t>(call, (BZ_W(16) + 0x24u), BZ_W(2));
L_111d00:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xfu); if (call.callGuest(8, 0x1dc248u, 0x111d0cu)) return; // mathfRand__Fii
L_111d0c:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); if (c) { goto L_111e64; } }
    BZ_D(1) = 0xffffffffc2820000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(1) = 0x42820000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(1) = 0x41000000ull;
    BZ_F(21) = BZ_W(1);
     if (call.callGuest(8, 0x1dc1d0u, 0x111d34u)) return; // mathfRandf__Fff
L_111d34:;
    BZ_D(1) = 0x41700000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xe0u)));
    BZ_D(1) = 0xffffffffc3160000ull;
    BZ_F(12) = BZ_W(1);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x10u));
    BZ_D(1) = 0x43160000ull;
    BZ_F(13) = BZ_W(1);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, BZ_W(29), BZ_F(1)); if (call.callGuest(8, 0x1dc1d0u, 0x111d60u)) return; // mathfRandf__Fff
L_111d60:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xe0u)));
    BZ_D(1) = 0xffffffffc2480000ull;
    BZ_F(12) = BZ_W(1);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x14u));
    BZ_D(1) = 0x42480000ull;
    BZ_F(13) = BZ_W(1);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(1)); if (call.callGuest(8, 0x1dc1d0u, 0x111d84u)) return; // mathfRandf__Fff
L_111d84:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xe0u)));
    BZ_F(12) = BZ_F(21);
    BZ_F(13) = BZ_F(20);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x18u));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(1)); if (call.callGuest(8, 0x1dc1d0u, 0x111da0u)) return; // mathfRandf__Fff
L_111da0:;
    BZ_F(12) = BZ_F(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x17u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_F(13) = BZ_F(22); if (call.callGuest(8, 0x1e6610u, 0x111db8u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_111db8:;
    BZ_F(12) = BZ_F(21);
    BZ_F(13) = BZ_F(20); if (call.callGuest(8, 0x1dc1d0u, 0x111dc4u)) return; // mathfRandf__Fff
L_111dc4:;
    BZ_F(12) = BZ_F(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_F(13) = BZ_F(22); if (call.callGuest(8, 0x1e6610u, 0x111ddcu)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_111ddc:;
    BZ_F(12) = BZ_F(21);
    BZ_F(13) = BZ_F(20); if (call.callGuest(8, 0x1dc1d0u, 0x111de8u)) return; // mathfRandf__Fff
L_111de8:;
    BZ_F(12) = BZ_F(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x8u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_F(13) = BZ_F(22); if (call.callGuest(8, 0x1e6610u, 0x111e00u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_111e00:;
    BZ_F(12) = BZ_F(21);
    BZ_F(13) = BZ_F(20); if (call.callGuest(8, 0x1dc1d0u, 0x111e0cu)) return; // mathfRandf__Fff
L_111e0c:;
    BZ_F(12) = BZ_F(0);
    BZ_F(13) = BZ_F(22);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x35u);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e6610u, 0x111e24u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_111e24:;
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xe0u)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x10u); if (call.callGuest(8, 0x1dc248u, 0x111e38u)) return; // mathfRand__Fii
L_111e38:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(2) + 0x3u);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0xfau);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x578u); if (call.callGuest(8, 0x185f90u, 0x111e50u)) return; // playDestructibleSound__FP8_fvectoriiii
L_111e50:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); goto L_111e64;
L_111e58:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xe0u)));
    st<uint8_t>(call, (BZ_W(2) + 0xcu), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
L_111e64:;
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x40u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x38u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x111c50, 0x111cb4u, 0x111cc4u, 0x111cd8u, 0x111cecu, 0x111d00u, 0x111d0cu, 0x111d34u, 0x111d60u, 0x111d84u, 0x111da0u, 0x111db8u, 0x111dc4u, 0x111ddcu, 0x111de8u, 0x111e00u, 0x111e0cu, 0x111e24u, 0x111e38u, 0x111e50u, 0x111e58u, 0x111e64u);

TMB_WAITS(0x111c50);
// RegenBoss__9FinalBoss
TMB_ROUTINE(0x111e80, "RegenBoss__9FinalBoss", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x111eccu: goto L_111ecc;
    case 0x111ef0u: goto L_111ef0;
    case 0x111ef8u: goto L_111ef8;
    case 0x111f0cu: goto L_111f0c;
    case 0x111f24u: goto L_111f24;
    case 0x111f38u: goto L_111f38;
    case 0x111f48u: goto L_111f48;
    case 0x111f58u: goto L_111f58;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(20));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(17));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x7u);
    st<uint32_t>(call, (BZ_W(16) + 0x20u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x24u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x28u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x2cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x1cu), BZ_W(3));
    st<uint32_t>(call, (BZ_W(16) + 0xf4u), BZ_W(2)); if (call.callGuest(8, 0x1dc248u, 0x111eccu)) return; // mathfRand__Fii
L_111ecc:;
    BZ_F(20) = BZ_W(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x30u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xe0u)));
    BZ_D(5) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(5));
    st<uint32_t>(call, (BZ_W(16) + 0xf0u), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x100u);
    BZ_D(5) = bozo::sx32(BZ_W(16) + BZ_W(5)); if (call.callGuest(8, 0x1daf88u, 0x111ef0u)) return; // mathfCopyVector__FP8_fvectorT0
L_111ef0:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x111870u, 0x111ef8u)) return; // GetNextAttractPt__9FinalBoss
L_111ef8:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x50u);
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(20);
    BZ_F(14) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x111f0cu)) return; // mathfSetFVector__FP8_fvectorfff
L_111f0c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xe0u)));
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(20);
    BZ_F(14) = BZ_F(20);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x60u); if (call.callGuest(8, 0x1dc008u, 0x111f24u)) return; // mathfSetFVector__FP8_fvectorfff
L_111f24:;
    BZ_F(12) = BZ_F(20);
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x40u);
    BZ_F(13) = BZ_F(12);
    BZ_F(14) = BZ_F(12); if (call.callGuest(8, 0x1dc008u, 0x111f38u)) return; // mathfSetFVector__FP8_fvectorfff
L_111f38:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xe0u)));
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x60u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1db230u, 0x111f48u)) return; // mathfRotMatrixRPH__FPA3_fP8_fvector
L_111f48:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xe0u)));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0xa0u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x60u); if (call.callGuest(8, 0x1db230u, 0x111f58u)) return; // mathfRotMatrixRPH__FPA3_fP8_fvector
L_111f58:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xe0u)));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    st<uint8_t>(call, (BZ_W(2) + 0xcu), static_cast<uint8_t>(BZ_W(17)));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x111e80, 0x111eccu, 0x111ef0u, 0x111ef8u, 0x111f0cu, 0x111f24u, 0x111f38u, 0x111f48u, 0x111f58u);

TMB_WAITS(0x111e80);
// AddEpNode__9FinalBossP9_hierhead
TMB_ROUTINE(0x111f78, "AddEpNode__9FinalBossP9_hierhead", leaf, none)
{
    TMB_LIFTED;
    { st<uint32_t>(call, (BZ_W(4) + 0x9cu), BZ_W(5)); return; }
}

TMB_WAITS(0x111f78);
// CheckCollision__9FinalBoss
TMB_ROUTINE(0x111f80, "CheckCollision__9FinalBoss", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x112008u: goto L_112008;
    case 0x11201cu: goto L_11201c;
    case 0x112030u: goto L_112030;
    case 0x112054u: goto L_112054;
    case 0x11206cu: goto L_11206c;
    case 0x1120a8u: goto L_1120a8;
    case 0x1120c4u: goto L_1120c4;
    case 0x1120ecu: goto L_1120ec;
    case 0x112104u: goto L_112104;
    case 0x112118u: goto L_112118;
    case 0x112124u: goto L_112124;
    case 0x112140u: goto L_112140;
    case 0x11215cu: goto L_11215c;
    case 0x112184u: goto L_112184;
    case 0x112190u: goto L_112190;
    case 0x1121acu: goto L_1121ac;
    case 0x1121c8u: goto L_1121c8;
    case 0x1121f0u: goto L_1121f0;
    case 0x1121fcu: goto L_1121fc;
    case 0x112218u: goto L_112218;
    case 0x112234u: goto L_112234;
    case 0x11225cu: goto L_11225c;
    case 0x11226cu: goto L_11226c;
    case 0x112274u: goto L_112274;
    case 0x112288u: goto L_112288;
    case 0x1122a4u: goto L_1122a4;
    case 0x1122ccu: goto L_1122cc;
    case 0x1122e0u: goto L_1122e0;
    case 0x112300u: goto L_112300;
    case 0x112304u: goto L_112304;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff20u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0xd8u), BZ_F(23));
    st<uint32_t>(call, (BZ_W(29) + 0xd0u), BZ_F(22));
    BZ_D(2) = bozo::sx32(BZ_W(16) + 0x9e4u);
    st<uint32_t>(call, (BZ_W(29) + 0xc8u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0xc0u), BZ_F(20));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(23));
    BZ_D(30) = bozo::sx32(BZ_W(16) + 0x7e0u);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(22));
    BZ_D(23) = bozo::sx32(BZ_W(29) + 0x10u);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(21));
    BZ_D(22) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(20));
    BZ_D(21) = bozo::sx32(BZ_W(16) + 0x60u);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(19));
    BZ_D(20) = bozo::sx32(BZ_W(16) + 0x70u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    BZ_D(19) = bozo::sx32(BZ_W(16) + 0x710u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(31));
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0x7a0u);
    BZ_D(1) = 0xffffffffc1200000ull;
    BZ_F(21) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_W(2));
    BZ_D(1) = 0x41200000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(23) = BZ_W(1);
    BZ_F(22) = BZ_W(0);
L_112008:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xe0u)));
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da298u, 0x11201cu)) return;
L_11201c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xe0u)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1daef0u, 0x112030u)) return; // mathfAddVector__FP8_fvectorT0T0
L_112030:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xe0u)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(7) = bozo::sx32(BZ_W(7) >> 7);
    BZ_D(7) = BZ_D(7) & 0x7ffull; if (call.callGuest(8, 0x1c4e70u, 0x112054u)) return; // hdPntSphereTest__FP8_fvectorT0P9_hdResultUi
L_112054:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(17) + 0x30u))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_112300; } }
    BZ_D(6) = BZ_D(23) + BZ_D(0);
    BZ_D(5) = ld<uint16_t>(call, (BZ_W(17) + 0x2cu)); if (call.callGuest(8, 0x133e00u, 0x11206cu)) return; // IsInteractiveAVehicle__7TheGameiPi
L_11206c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(18) < 0x3ull ? 1u : 0u; if (c) { goto L_112274; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7u); if (c) { goto L_112300; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u)));
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u); goto L_112304; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x38u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u); goto L_112304; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x8u);
    st<uint32_t>(call, (BZ_W(16) + 0x38u), BZ_W(22));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(2)); if (call.callGuest(8, 0x133dc0u, 0x1120a8u)) return; // InitTakeHitInfo__7TheGame
L_1120a8:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xe0u)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(0));
    BZ_D(6) = BZ_D(21) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u);
    st<uint32_t>(call, BZ_W(2), BZ_W(17)); if (call.callGuest(8, 0x1daf28u, 0x1120c4u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1120c4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xe0u)));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb0u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(8) = ld<uint16_t>(call, (BZ_W(17) + 0x2cu));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(7) = bozo::sx32(BZ_W(7) >> 7);
    BZ_D(7) = BZ_D(7) & 0x7ffull; if (call.callGuest(8, 0x142d98u, 0x1120ecu)) return; // DispatchHit__12InteractivesP8_fvectoriii
L_1120ec:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xe8u)));
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xe0u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1d0u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x10u); if (call.callGuest(8, 0x1daf28u, 0x112104u)) return; // mathfSubVector__FP8_fvectorT0T0
L_112104:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xe0u)));
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(6) = BZ_D(20) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da1e8u, 0x112118u)) return;
L_112118:;
    BZ_F(12) = BZ_F(21);
    BZ_F(13) = BZ_F(20); if (call.callGuest(8, 0x1dc1d0u, 0x112124u)) return; // mathfRandf__Fff
L_112124:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xe8u)));
    BZ_F(12) = BZ_F(21);
    BZ_F(13) = BZ_F(20);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x1d0u));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, BZ_W(29), BZ_F(1)); if (call.callGuest(8, 0x1dc1d0u, 0x112140u)) return; // mathfRandf__Fff
L_112140:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xe8u)));
    BZ_F(12) = BZ_F(21);
    BZ_F(13) = BZ_F(20);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x1d4u));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(1)); if (call.callGuest(8, 0x1dc1d0u, 0x11215cu)) return; // mathfRandf__Fff
L_11215c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xe8u)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1au);
    BZ_F(12) = BZ_F(23);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x1d8u));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_F(13) = BZ_F(22);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(1)); if (call.callGuest(8, 0x1e6610u, 0x112184u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_112184:;
    BZ_F(12) = BZ_F(21);
    BZ_F(13) = BZ_F(20); if (call.callGuest(8, 0x1dc1d0u, 0x112190u)) return; // mathfRandf__Fff
L_112190:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xe8u)));
    BZ_F(12) = BZ_F(21);
    BZ_F(13) = BZ_F(20);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x1d0u));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, BZ_W(29), BZ_F(1)); if (call.callGuest(8, 0x1dc1d0u, 0x1121acu)) return; // mathfRandf__Fff
L_1121ac:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xe8u)));
    BZ_F(12) = BZ_F(21);
    BZ_F(13) = BZ_F(20);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x1d4u));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(1)); if (call.callGuest(8, 0x1dc1d0u, 0x1121c8u)) return; // mathfRandf__Fff
L_1121c8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xe8u)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1au);
    BZ_F(12) = BZ_F(23);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x1d8u));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_F(13) = BZ_F(22);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(1)); if (call.callGuest(8, 0x1e6610u, 0x1121f0u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_1121f0:;
    BZ_F(12) = BZ_F(21);
    BZ_F(13) = BZ_F(20); if (call.callGuest(8, 0x1dc1d0u, 0x1121fcu)) return; // mathfRandf__Fff
L_1121fc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xe8u)));
    BZ_F(12) = BZ_F(21);
    BZ_F(13) = BZ_F(20);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x1d0u));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, BZ_W(29), BZ_F(1)); if (call.callGuest(8, 0x1dc1d0u, 0x112218u)) return; // mathfRandf__Fff
L_112218:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xe8u)));
    BZ_F(12) = BZ_F(21);
    BZ_F(13) = BZ_F(20);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x1d4u));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(1)); if (call.callGuest(8, 0x1dc1d0u, 0x112234u)) return; // mathfRandf__Fff
L_112234:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xe8u)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1au);
    BZ_F(12) = BZ_F(23);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x1d8u));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_F(13) = BZ_F(22);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(1)); if (call.callGuest(8, 0x1e6610u, 0x11225cu)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_11225c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xe8u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1d0u); if (call.callGuest(8, 0x171d68u, 0x11226cu)) return; // playRammerImpactSound__14FinalBossSoundP8_fvector
L_11226c:;
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u); goto L_112304;
L_112274:;
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(17) + 0x2cu));
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_1122cc; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (call.callGuest(8, 0x133dc0u, 0x112288u)) return; // InitTakeHitInfo__7TheGame
L_112288:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xe0u)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(22));
    BZ_D(6) = BZ_D(21) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u);
    st<uint32_t>(call, BZ_W(2), BZ_W(17)); if (call.callGuest(8, 0x1daf28u, 0x1122a4u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1122a4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xe0u)));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb0u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x64u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(8) = ld<uint16_t>(call, (BZ_W(17) + 0x2cu));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(7) = bozo::sx32(BZ_W(7) >> 7);
    BZ_D(7) = BZ_D(7) & 0x7ffull; if (call.callGuest(8, 0x142d98u, 0x1122ccu)) return; // DispatchHit__12InteractivesP8_fvectoriii
L_1122cc:;
    { const bool c = BZ_D(18) != BZ_D(22); if (c) { BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u); goto L_112304; } }
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1dc248u, 0x1122e0u)) return; // mathfRand__Fii
L_1122e0:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(30) + BZ_D(0); if (c) { goto L_112300; } }
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_F(13) = BZ_W(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1au);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e6610u, 0x112300u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_112300:;
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u);
L_112304:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x40u);
    BZ_D(2) = BZ_SD(18) < 8ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(19) = bozo::sx32(BZ_W(19) + 0x10u); if (c) { if (call.checkpoint(32, 0x112008u)) return; goto L_112008; } }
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
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(29) + 0xd8u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0xd0u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0xc8u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xc0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xe0u); return; }
}
TMB_RESUMES(0x111f80, 0x112008u, 0x11201cu, 0x112030u, 0x112054u, 0x11206cu, 0x1120a8u, 0x1120c4u, 0x1120ecu, 0x112104u, 0x112118u, 0x112124u, 0x112140u, 0x11215cu, 0x112184u, 0x112190u, 0x1121acu, 0x1121c8u, 0x1121f0u, 0x1121fcu, 0x112218u, 0x112234u, 0x11225cu, 0x11226cu, 0x112274u, 0x112288u, 0x1122a4u, 0x1122ccu, 0x1122e0u, 0x112300u, 0x112304u);

TMB_WAITS(0x111f80);
}
