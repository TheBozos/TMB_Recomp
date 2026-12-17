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
// UpdateBoss__9FinalBoss
TMB_ROUTINE(0x10f7c0, "UpdateBoss__9FinalBoss", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x10f800u: goto L_10f800;
    case 0x10f814u: goto L_10f814;
    case 0x10f81cu: goto L_10f81c;
    case 0x10f824u: goto L_10f824;
    case 0x10f860u: goto L_10f860;
    case 0x10f878u: goto L_10f878;
    case 0x10f894u: goto L_10f894;
    case 0x10f8b4u: goto L_10f8b4;
    case 0x10f8d0u: goto L_10f8d0;
    case 0x10f8e4u: goto L_10f8e4;
    case 0x10f90cu: goto L_10f90c;
    case 0x10f914u: goto L_10f914;
    case 0x10f93cu: goto L_10f93c;
    case 0x10f958u: goto L_10f958;
    case 0x10f964u: goto L_10f964;
    case 0x10f970u: goto L_10f970;
    case 0x10f980u: goto L_10f980;
    case 0x10f9a4u: goto L_10f9a4;
    case 0x10f9a8u: goto L_10f9a8;
    case 0x10f9acu: goto L_10f9ac;
    case 0x10f9b8u: goto L_10f9b8;
    case 0x10f9c0u: goto L_10f9c0;
    case 0x10f9dcu: goto L_10f9dc;
    case 0x10f9fcu: goto L_10f9fc;
    case 0x10fa1cu: goto L_10fa1c;
    case 0x10fa38u: goto L_10fa38;
    case 0x10fa4cu: goto L_10fa4c;
    case 0x10fa80u: goto L_10fa80;
    case 0x10fa84u: goto L_10fa84;
    case 0x10fa8cu: goto L_10fa8c;
    case 0x10fad0u: goto L_10fad0;
    case 0x10fadcu: goto L_10fadc;
    case 0x10fb04u: goto L_10fb04;
    case 0x10fb14u: goto L_10fb14;
    case 0x10fb20u: goto L_10fb20;
    case 0x10fb2cu: goto L_10fb2c;
    case 0x10fb34u: goto L_10fb34;
    case 0x10fb48u: goto L_10fb48;
    case 0x10fb64u: goto L_10fb64;
    case 0x10fb84u: goto L_10fb84;
    case 0x10fba4u: goto L_10fba4;
    case 0x10fbc0u: goto L_10fbc0;
    case 0x10fbd4u: goto L_10fbd4;
    case 0x10fbe8u: goto L_10fbe8;
    case 0x10fbf4u: goto L_10fbf4;
    case 0x10fc28u: goto L_10fc28;
    case 0x10fc40u: goto L_10fc40;
    case 0x10fc5cu: goto L_10fc5c;
    case 0x10fc7cu: goto L_10fc7c;
    case 0x10fc9cu: goto L_10fc9c;
    case 0x10fcb4u: goto L_10fcb4;
    case 0x10fcecu: goto L_10fcec;
    case 0x10fcf4u: goto L_10fcf4;
    case 0x10fd00u: goto L_10fd00;
    case 0x10fd38u: goto L_10fd38;
    case 0x10fd4cu: goto L_10fd4c;
    case 0x10fd5cu: goto L_10fd5c;
    case 0x10fd64u: goto L_10fd64;
    case 0x10fd98u: goto L_10fd98;
    case 0x10fda4u: goto L_10fda4;
    case 0x10fdccu: goto L_10fdcc;
    case 0x10fdd4u: goto L_10fdd4;
    case 0x10fe00u: goto L_10fe00;
    case 0x10fe08u: goto L_10fe08;
    case 0x10fe24u: goto L_10fe24;
    case 0x10fe48u: goto L_10fe48;
    case 0x10fe5cu: goto L_10fe5c;
    case 0x10fe80u: goto L_10fe80;
    case 0x10fe88u: goto L_10fe88;
    case 0x10fea8u: goto L_10fea8;
    case 0x10feacu: goto L_10feac;
    case 0x10febcu: goto L_10febc;
    case 0x10fed0u: goto L_10fed0;
    case 0x10fee8u: goto L_10fee8;
    case 0x10ff30u: goto L_10ff30;
    case 0x10ff38u: goto L_10ff38;
    case 0x10ff3cu: goto L_10ff3c;
    case 0x10ff40u: goto L_10ff40;
    case 0x10ff48u: goto L_10ff48;
    case 0x10ff50u: goto L_10ff50;
    case 0x10ff58u: goto L_10ff58;
    case 0x10ff70u: goto L_10ff70;
    case 0x10ff88u: goto L_10ff88;
    case 0x10ffacu: goto L_10ffac;
    case 0x10ffccu: goto L_10ffcc;
    case 0x10ffe8u: goto L_10ffe8;
    case 0x110004u: goto L_110004;
    case 0x110018u: goto L_110018;
    case 0x110030u: goto L_110030;
    case 0x11003cu: goto L_11003c;
    case 0x110070u: goto L_110070;
    case 0x11007cu: goto L_11007c;
    case 0x1100d8u: goto L_1100d8;
    case 0x1100e8u: goto L_1100e8;
    case 0x110114u: goto L_110114;
    case 0x110128u: goto L_110128;
    case 0x11016cu: goto L_11016c;
    case 0x110174u: goto L_110174;
    case 0x110178u: goto L_110178;
    case 0x11018cu: goto L_11018c;
    case 0x1101b0u: goto L_1101b0;
    case 0x1101c4u: goto L_1101c4;
    case 0x110208u: goto L_110208;
    case 0x110210u: goto L_110210;
    case 0x11021cu: goto L_11021c;
    case 0x110224u: goto L_110224;
    case 0x110230u: goto L_110230;
    case 0x110234u: goto L_110234;
    case 0x110268u: goto L_110268;
    case 0x110270u: goto L_110270;
    case 0x11027cu: goto L_11027c;
    case 0x110298u: goto L_110298;
    case 0x1102a8u: goto L_1102a8;
    case 0x1102b4u: goto L_1102b4;
    case 0x1102c0u: goto L_1102c0;
    case 0x1102ccu: goto L_1102cc;
    case 0x1102d8u: goto L_1102d8;
    case 0x1102e0u: goto L_1102e0;
    case 0x1102f0u: goto L_1102f0;
    case 0x110314u: goto L_110314;
    case 0x110328u: goto L_110328;
    case 0x11033cu: goto L_11033c;
    case 0x110348u: goto L_110348;
    case 0x110374u: goto L_110374;
    case 0x110384u: goto L_110384;
    case 0x1103a8u: goto L_1103a8;
    case 0x1103b0u: goto L_1103b0;
    case 0x1103d0u: goto L_1103d0;
    case 0x1103d4u: goto L_1103d4;
    case 0x1103e4u: goto L_1103e4;
    case 0x1103f8u: goto L_1103f8;
    case 0x110414u: goto L_110414;
    case 0x110458u: goto L_110458;
    case 0x110460u: goto L_110460;
    case 0x110474u: goto L_110474;
    case 0x110484u: goto L_110484;
    case 0x1104a8u: goto L_1104a8;
    case 0x1104b0u: goto L_1104b0;
    case 0x1104d0u: goto L_1104d0;
    case 0x1104d4u: goto L_1104d4;
    case 0x1104e4u: goto L_1104e4;
    case 0x1104f8u: goto L_1104f8;
    case 0x110514u: goto L_110514;
    case 0x110558u: goto L_110558;
    case 0x110588u: goto L_110588;
    case 0x11059cu: goto L_11059c;
    case 0x1105c0u: goto L_1105c0;
    case 0x1105d0u: goto L_1105d0;
    case 0x1105d8u: goto L_1105d8;
    case 0x1105e4u: goto L_1105e4;
    case 0x1105ecu: goto L_1105ec;
    case 0x110610u: goto L_110610;
    case 0x110620u: goto L_110620;
    case 0x110628u: goto L_110628;
    case 0x110634u: goto L_110634;
    case 0x110638u: goto L_110638;
    case 0x110644u: goto L_110644;
    case 0x110660u: goto L_110660;
    case 0x11067cu: goto L_11067c;
    case 0x11069cu: goto L_11069c;
    case 0x1106bcu: goto L_1106bc;
    case 0x1106d4u: goto L_1106d4;
    case 0x11070cu: goto L_11070c;
    case 0x110718u: goto L_110718;
    case 0x110748u: goto L_110748;
    case 0x110764u: goto L_110764;
    case 0x110780u: goto L_110780;
    case 0x110798u: goto L_110798;
    case 0x1107a0u: goto L_1107a0;
    case 0x1107b4u: goto L_1107b4;
    case 0x1107bcu: goto L_1107bc;
    case 0x1107e8u: goto L_1107e8;
    case 0x110824u: goto L_110824;
    case 0x110844u: goto L_110844;
    case 0x110848u: goto L_110848;
    case 0x110854u: goto L_110854;
    case 0x110880u: goto L_110880;
    case 0x110894u: goto L_110894;
    case 0x1108d8u: goto L_1108d8;
    case 0x1108e0u: goto L_1108e0;
    case 0x1108e4u: goto L_1108e4;
    case 0x1108f8u: goto L_1108f8;
    case 0x11091cu: goto L_11091c;
    case 0x110930u: goto L_110930;
    case 0x110974u: goto L_110974;
    case 0x110978u: goto L_110978;
    case 0x110998u: goto L_110998;
    case 0x1109acu: goto L_1109ac;
    case 0x1109d0u: goto L_1109d0;
    case 0x1109d8u: goto L_1109d8;
    case 0x1109f8u: goto L_1109f8;
    case 0x1109fcu: goto L_1109fc;
    case 0x110a0cu: goto L_110a0c;
    case 0x110a20u: goto L_110a20;
    case 0x110a54u: goto L_110a54;
    case 0x110a68u: goto L_110a68;
    case 0x110a7cu: goto L_110a7c;
    case 0x110aa0u: goto L_110aa0;
    case 0x110aa8u: goto L_110aa8;
    case 0x110ac8u: goto L_110ac8;
    case 0x110accu: goto L_110acc;
    case 0x110adcu: goto L_110adc;
    case 0x110af0u: goto L_110af0;
    case 0x110b20u: goto L_110b20;
    case 0x110b34u: goto L_110b34;
    case 0x110b3cu: goto L_110b3c;
    case 0x110b4cu: goto L_110b4c;
    case 0x110b50u: goto L_110b50;
    case 0x110b70u: goto L_110b70;
    case 0x110b8cu: goto L_110b8c;
    case 0x110bb8u: goto L_110bb8;
    case 0x110bc0u: goto L_110bc0;
    case 0x110bd8u: goto L_110bd8;
    case 0x110bf0u: goto L_110bf0;
    case 0x110c10u: goto L_110c10;
    case 0x110c30u: goto L_110c30;
    case 0x110c50u: goto L_110c50;
    case 0x110c68u: goto L_110c68;
    case 0x110ca0u: goto L_110ca0;
    case 0x110cacu: goto L_110cac;
    case 0x110cdcu: goto L_110cdc;
    case 0x110cf8u: goto L_110cf8;
    case 0x110d04u: goto L_110d04;
    case 0x110d20u: goto L_110d20;
    case 0x110d3cu: goto L_110d3c;
    case 0x110d60u: goto L_110d60;
    case 0x110d78u: goto L_110d78;
    case 0x110d9cu: goto L_110d9c;
    case 0x110db0u: goto L_110db0;
    case 0x110df4u: goto L_110df4;
    case 0x110df8u: goto L_110df8;
    case 0x110e18u: goto L_110e18;
    case 0x110e2cu: goto L_110e2c;
    case 0x110e50u: goto L_110e50;
    case 0x110e58u: goto L_110e58;
    case 0x110e78u: goto L_110e78;
    case 0x110e7cu: goto L_110e7c;
    case 0x110e8cu: goto L_110e8c;
    case 0x110ea0u: goto L_110ea0;
    case 0x110ee4u: goto L_110ee4;
    case 0x110eecu: goto L_110eec;
    case 0x110f00u: goto L_110f00;
    case 0x110f14u: goto L_110f14;
    case 0x110f38u: goto L_110f38;
    case 0x110f40u: goto L_110f40;
    case 0x110f60u: goto L_110f60;
    case 0x110f64u: goto L_110f64;
    case 0x110f74u: goto L_110f74;
    case 0x110f88u: goto L_110f88;
    case 0x110fccu: goto L_110fcc;
    case 0x110fd0u: goto L_110fd0;
    case 0x110fd8u: goto L_110fd8;
    case 0x110fe8u: goto L_110fe8;
    case 0x11100cu: goto L_11100c;
    case 0x11102cu: goto L_11102c;
    case 0x111058u: goto L_111058;
    case 0x111068u: goto L_111068;
    case 0x11108cu: goto L_11108c;
    case 0x1110a4u: goto L_1110a4;
    case 0x1110b8u: goto L_1110b8;
    case 0x1110c4u: goto L_1110c4;
    case 0x1110f8u: goto L_1110f8;
    case 0x11110cu: goto L_11110c;
    case 0x11112cu: goto L_11112c;
    case 0x111140u: goto L_111140;
    case 0x111180u: goto L_111180;
    case 0x111184u: goto L_111184;
    case 0x11118cu: goto L_11118c;
    case 0x111190u: goto L_111190;
    case 0x1111c0u: goto L_1111c0;
    case 0x1111e0u: goto L_1111e0;
    case 0x1111f4u: goto L_1111f4;
    case 0x111218u: goto L_111218;
    case 0x111220u: goto L_111220;
    case 0x11123cu: goto L_11123c;
    case 0x11124cu: goto L_11124c;
    case 0x111294u: goto L_111294;
    case 0x1112a4u: goto L_1112a4;
    case 0x1112b0u: goto L_1112b0;
    case 0x1112bcu: goto L_1112bc;
    case 0x1112c8u: goto L_1112c8;
    case 0x1112e0u: goto L_1112e0;
    case 0x1112f0u: goto L_1112f0;
    case 0x11130cu: goto L_11130c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff30u);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(31));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(21));
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x60u);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0xc0u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0xb8u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0xb0u), BZ_F(20));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1daf88u, 0x10f800u)) return; // mathfCopyVector__FP8_fvectorT0
L_10f800:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(17) + BZ_D(0); if (c) { goto L_10f81c; } }
    BZ_D(18) = bozo::sx32(BZ_W(17) + 0x9e4u); if (call.callGuest(8, 0x111c50u, 0x10f814u)) return; // UpdateDeath__9FinalBoss
L_10f814:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); goto L_111190;
L_10f81c:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1117c0u, 0x10f824u)) return; // GetClosestPlayer__9FinalBoss
L_10f824:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xf0u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x30u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x8u)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    BZ_D(4) = BZ_D(5) < 0x9ull ? 1u : 0u;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x100u);
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(17) + BZ_W(2)); if (c) { goto L_111180; } }
    BZ_D(2) = 0x4e0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4c40u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const uint32_t target = BZ_W(4);   switch (target) { case 0x10f860u: goto L_10f860; case 0x10f9c0u: goto L_10f9c0; case 0x10fb48u: goto L_10fb48; case 0x10fc28u: goto L_10fc28; case 0x10ff58u: goto L_10ff58; case 0x1102e0u: goto L_1102e0; case 0x110644u: goto L_110644; case 0x110bc0u: goto L_110bc0; case 0x111058u: goto L_111058; default: break; } call.jumpGuest(target); return; }
L_10f860:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(28) + 0xffff860cu));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x111a18u, 0x10f878u)) return; // GetHeading__9FinalBossP8_fvectorT1
L_10f878:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
    BZ_F(21) = BZ_F(0);
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x30u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x10f894u)) return; // boundFAngle__FPf
L_10f894:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    BZ_F(15) = BZ_F(22);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x94u));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8610u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8614u));
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(0)); if (call.callGuest(8, 0x1ee1c8u, 0x10f8b4u)) return; // smoothEasyIn__Fffff
L_10f8b4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
    BZ_F(14) = BZ_F(0);
    st<uint32_t>(call, (BZ_W(17) + 0x94u), BZ_F(0));
    BZ_F(13) = BZ_F(21);
    BZ_F(15) = BZ_F(22);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x68u)); if (call.callGuest(8, 0x1ee258u, 0x10f8d0u)) return; // smoothEasyInAngle__Fffff
L_10f8d0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(4) + 0x68u), BZ_F(0));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1dbbf0u, 0x10f8e4u)) return; // mathfManhatDist2D__FP8_fvectorT0
L_10f8e4:;
    BZ_D(1) = 0x42c80000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(20) = BZ_F(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_10f914; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x111870u, 0x10f90cu)) return; // GetNextAttractPt__9FinalBoss
L_10f90c:;
    st<uint32_t>(call, (BZ_W(17) + 0x94u), BZ_F(22)); goto L_10f9ac;
L_10f914:;
    BZ_D(1) = 0x437a0000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_F(15) = BZ_F(22); if (c) { goto L_10f93c; } }
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8618u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x54u)); goto L_10f958;
L_10f93c:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff861cu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x54u)); if (c) { goto L_10f970; } }
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8620u));
L_10f958:;
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8624u));
     if (call.callGuest(8, 0x1ee1c8u, 0x10f964u)) return; // smoothEasyIn__Fffff
L_10f964:;
    st<uint32_t>(call, (BZ_W(17) + 0x54u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0xcu), BZ_W(0)); goto L_10f9ac;
L_10f970:;
    BZ_F(15) = BZ_F(22);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8628u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffffbad8u)); if (call.callGuest(8, 0x1ee1c8u, 0x10f980u)) return; // smoothEasyIn__Fffff
L_10f980:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffbad8u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff862cu));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(2));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(17) + 0x54u), BZ_F(0)); if (c) { goto L_10f9a4; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_10f9a8;
L_10f9a4:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
L_10f9a8:;
    st<uint32_t>(call, (BZ_W(17) + 0xcu), BZ_W(2));
L_10f9ac:;
    BZ_F(12) = BZ_F(21);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x111340u, 0x10f9b8u)) return; // UpdateRot__9FinalBossf
L_10f9b8:;
    BZ_D(18) = bozo::sx32(BZ_W(17) + 0x9e4u); goto L_10ff48;
L_10f9c0:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    st<uint32_t>(call, (BZ_W(17) + 0xcu), BZ_W(2));
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x111a18u, 0x10f9dcu)) return; // GetHeading__9FinalBossP8_fvectorT1
L_10f9dc:;
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8630u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
    BZ_F(21) = BZ_F(0);
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x30u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x10f9fcu)) return; // boundFAngle__FPf
L_10f9fc:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    BZ_F(15) = BZ_F(20);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x94u));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8634u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8638u));
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(0)); if (call.callGuest(8, 0x1ee1c8u, 0x10fa1cu)) return; // smoothEasyIn__Fffff
L_10fa1c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
    BZ_F(14) = BZ_F(0);
    st<uint32_t>(call, (BZ_W(17) + 0x94u), BZ_F(0));
    BZ_F(13) = BZ_F(21);
    BZ_F(15) = BZ_F(20);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x68u)); if (call.callGuest(8, 0x1ee258u, 0x10fa38u)) return; // smoothEasyInAngle__Fffff
L_10fa38:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
    BZ_F(12) = BZ_F(21);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(2) + 0x68u), BZ_F(0)); if (call.callGuest(8, 0x111340u, 0x10fa4cu)) return; // UpdateRot__9FinalBossf
L_10fa4c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
    BZ_D(1) = 0x43960000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x18u));
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(17) + 0x54u), BZ_W(0)); goto L_10fa84; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x54u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff863cu));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8640u));
    BZ_F(15) = BZ_F(20); if (call.callGuest(8, 0x1ee1c8u, 0x10fa80u)) return; // smoothEasyIn__Fffff
L_10fa80:;
    st<uint32_t>(call, (BZ_W(17) + 0x54u), BZ_F(0));
L_10fa84:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x111550u, 0x10fa8cu)) return; // UpdateTrans__9FinalBoss
L_10fa8c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
    BZ_D(1) = 0x43af0000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x18u));
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbb00u))); if (c) { goto L_111180; } }
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8644u));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(17) + 0x94u), BZ_F(20)); if (c) { goto L_10fad0; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x8u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3u);
    st<uint32_t>(call, (BZ_W(17) + 0xf0u), BZ_W(2));
    BZ_D(18) = bozo::sx32(BZ_W(17) + 0x9e4u);
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(3)); goto L_111184;
L_10fad0:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x1dc248u, 0x10fadcu)) return; // mathfRand__Fii
L_10fadc:;
    BZ_D(3) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = BZ_SD(3) < 2ll ? 1u : 0u; if (c) { goto L_10fb20; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_10fb04; } }
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(17) + 0x9e4u); if (c) { goto L_10fb14; } }
     goto L_111184;
L_10fb04:;
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(18) = bozo::sx32(BZ_W(17) + 0x9e4u); if (c) { goto L_10fb2c; } }
     goto L_111184;
L_10fb14:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x8u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3u); goto L_10fb34;
L_10fb20:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x8u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x6u); goto L_10fb34;
L_10fb2c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x8u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x7u);
L_10fb34:;
    st<uint32_t>(call, (BZ_W(17) + 0xf0u), BZ_W(2));
    BZ_D(18) = bozo::sx32(BZ_W(17) + 0x9e4u);
    st<uint32_t>(call, (BZ_W(17) + 0x94u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(3)); goto L_111184;
L_10fb48:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(17) + 0xcu), BZ_W(0));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8648u));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x111a18u, 0x10fb64u)) return; // GetHeading__9FinalBossP8_fvectorT1
L_10fb64:;
    BZ_F(22) = BZ_W(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
    BZ_F(21) = BZ_F(0);
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x30u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x10fb84u)) return; // boundFAngle__FPf
L_10fb84:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    BZ_F(15) = BZ_F(20);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x94u));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff864cu));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8650u));
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(0)); if (call.callGuest(8, 0x1ee1c8u, 0x10fba4u)) return; // smoothEasyIn__Fffff
L_10fba4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
    BZ_F(14) = BZ_F(0);
    st<uint32_t>(call, (BZ_W(17) + 0x94u), BZ_F(0));
    BZ_F(13) = BZ_F(21);
    BZ_F(15) = BZ_F(20);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x68u)); if (call.callGuest(8, 0x1ee258u, 0x10fbc0u)) return; // smoothEasyInAngle__Fffff
L_10fbc0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
    BZ_F(12) = BZ_F(21);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(2) + 0x68u), BZ_F(0)); if (call.callGuest(8, 0x111340u, 0x10fbd4u)) return; // UpdateRot__9FinalBossf
L_10fbd4:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x54u));
    BZ_F(13) = BZ_F(22);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8654u));
    BZ_F(15) = BZ_F(20); if (call.callGuest(8, 0x1ee1c8u, 0x10fbe8u)) return; // smoothEasyIn__Fffff
L_10fbe8:;
    st<uint32_t>(call, (BZ_W(17) + 0x54u), BZ_F(0));
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x111550u, 0x10fbf4u)) return; // UpdateTrans__9FinalBoss
L_10fbf4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
    BZ_D(1) = 0xffffffffc3480000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x18u));
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(18) = bozo::sx32(BZ_W(17) + 0x9e4u); if (c) { goto L_111180; } }
    st<uint32_t>(call, (BZ_W(17) + 0x58u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x94u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(0)); goto L_111184;
L_10fc28:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8658u));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x111a18u, 0x10fc40u)) return; // GetHeading__9FinalBossP8_fvectorT1
L_10fc40:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
    BZ_F(21) = BZ_F(0);
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x30u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x10fc5cu)) return; // boundFAngle__FPf
L_10fc5c:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    BZ_F(15) = BZ_F(20);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x94u));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff865cu));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8660u));
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(0)); if (call.callGuest(8, 0x1ee1c8u, 0x10fc7cu)) return; // smoothEasyIn__Fffff
L_10fc7c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
    BZ_F(15) = BZ_F(20);
    st<uint32_t>(call, (BZ_W(17) + 0x94u), BZ_F(0));
    BZ_F(14) = BZ_F(0);
    BZ_F(13) = BZ_F(21);
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x1ee258u, 0x10fc9cu)) return; // smoothEasyInAngle__Fffff
L_10fc9c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(0), BZ_F(20));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x34u);
    st<uint32_t>(call, (BZ_W(2) + 0x68u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x34u), BZ_F(1)); if (call.callGuest(8, 0x1bffc8u, 0x10fcb4u)) return; // boundFAngle__FPf
L_10fcb4:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x34u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffffbafcu));
    BZ_F(0) = BZ_F(1) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(12), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u))); goto L_10fcf4; } }
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(0) = bozo::fadd(ctx, BZ_F(20), BZ_F(12)); goto L_10fcec; } }
    BZ_F(0) = bozo::fsub(ctx, BZ_F(20), BZ_F(12));
L_10fcec:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
    st<uint32_t>(call, (BZ_W(3) + 0x68u), BZ_F(0));
L_10fcf4:;
    BZ_D(4) = bozo::sx32(BZ_W(3) + 0x10u);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1dbbf0u, 0x10fd00u)) return; // mathfManhatDist2D__FP8_fvectorT0
L_10fd00:;
    BZ_D(1) = 0x42c80000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(20) = BZ_F(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_10fd64; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8664u));
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0xa08u);
    st<uint32_t>(call, (BZ_W(17) + 0x94u), BZ_F(0));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1bde30u, 0x10fd38u)) return; // animationStart__FR11_animHandleb
L_10fd38:;
    BZ_D(18) = bozo::sx32(BZ_W(17) + 0x9e4u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x171dc8u, 0x10fd4cu)) return; // playRicoOpenSound__14FinalBossSoundP8_fvector
L_10fd4c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x171ec8u, 0x10fd5cu)) return; // playRicoReloadSound__14FinalBossSoundP8_fvector
L_10fd5c:;
    BZ_F(12) = BZ_F(21); goto L_10ff40;
L_10fd64:;
    BZ_D(1) = 0x437a0000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_10fdd4; } }
    st<uint32_t>(call, (BZ_W(17) + 0xcu), BZ_W(0));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8668u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff866cu));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8670u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x54u)); if (call.callGuest(8, 0x1ee1c8u, 0x10fd98u)) return; // smoothEasyIn__Fffff
L_10fd98:;
    st<uint32_t>(call, (BZ_W(17) + 0x54u), BZ_F(0));
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0xa08u); if (call.callGuest(8, 0x1be660u, 0x10fda4u)) return; // animationIsRunning__FR11_animHandle
L_10fda4:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(17) + 0x9e4u); if (c) { goto L_10ff3c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x34u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_F(12) = BZ_F(21); if (c) { goto L_10ff40; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x9fcu);
    st<uint32_t>(call, (BZ_W(17) + 0x34u), BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1bde30u, 0x10fdccu)) return; // animationStart__FR11_animHandleb
L_10fdcc:;
    BZ_D(18) = bozo::sx32(BZ_W(17) + 0x9e4u); goto L_10ff3c;
L_10fdd4:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8674u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(18) = bozo::sx32(BZ_W(17) + 0x9e4u); if (c) { goto L_10fe08; } }
    st<uint32_t>(call, (BZ_W(17) + 0xcu), BZ_W(0));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x54u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8678u));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff867cu));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffffbadcu)); if (call.callGuest(8, 0x1ee1c8u, 0x10fe00u)) return; // smoothEasyIn__Fffff
L_10fe00:;
    st<uint32_t>(call, (BZ_W(17) + 0x54u), BZ_F(0)); goto L_10ff3c;
L_10fe08:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x54u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffffbaccu));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8680u));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8684u));
    st<uint32_t>(call, (BZ_W(17) + 0xcu), BZ_W(2)); if (call.callGuest(8, 0x1ee1c8u, 0x10fe24u)) return; // smoothEasyIn__Fffff
L_10fe24:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x28u)));
    { const bool c = BZ_SD(2) > 0; st<uint32_t>(call, (BZ_W(17) + 0x54u), BZ_F(0)); if (c) { goto L_10ff38; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffce90u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1bu);
    bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(5));
    BZ_D(5) = ctx->lo;
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1dc248u, 0x10fe48u)) return; // mathfRand__Fii
L_10fe48:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(17) + 0x9e4u); if (c) { goto L_10ff3c; } }
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1dc248u, 0x10fe5cu)) return; // mathfRand__Fii
L_10fe5c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x230000ull; if (c) { goto L_10fe88; } }
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0x5080u);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x5080u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(3) + 0x8u));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(3) + 0x4u)); if (call.callGuest(8, 0x1dc008u, 0x10fe80u)) return; // mathfSetFVector__FP8_fvectorfff
L_10fe80:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u))); goto L_10feac;
L_10fe88:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x5080u));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x5080u);
    BZ_F(12) = BZ_F(12) ^ 0x80000000u;
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(2) + 0x8u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(2) + 0x4u)); if (call.callGuest(8, 0x1dc008u, 0x10fea8u)) return; // mathfSetFVector__FP8_fvectorfff
L_10fea8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
L_10feac:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da298u, 0x10febcu)) return;
L_10febc:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1daef0u, 0x10fed0u)) return; // mathfAddVector__FP8_fvectorT0T0
L_10fed0:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe8u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1d0u); if (call.callGuest(8, 0x1dbd58u, 0x10fee8u)) return; // mathfRotationFromPointToPoint__FP8_fvectorT0T0
L_10fee8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbac8u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = 0x190000ull; if (c) { goto L_10ff38; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = BZ_D(4) | 0xc20ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(8) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(5) + BZ_W(4));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe8u)));
    BZ_D(10) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(9) = BZ_D(29) + BZ_D(0);
    BZ_D(10) = bozo::sx32(BZ_W(10) >> 7);
    BZ_D(10) = BZ_D(10) & 0x7ffull;
    BZ_D(18) = bozo::sx32(BZ_W(17) + 0x9e4u); if (call.callGuest(8, 0x1b7590u, 0x10ff30u)) return; // CreateStaticWeapon__7WeaponsiP7VehicleT2P8_fvectorT4i
L_10ff30:;
    BZ_F(12) = BZ_F(21); goto L_10ff40;
L_10ff38:;
    BZ_D(18) = bozo::sx32(BZ_W(17) + 0x9e4u);
L_10ff3c:;
    BZ_F(12) = BZ_F(21);
L_10ff40:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x111340u, 0x10ff48u)) return; // UpdateRot__9FinalBossf
L_10ff48:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x111550u, 0x10ff50u)) return; // UpdateTrans__9FinalBoss
L_10ff50:;
     goto L_111184;
L_10ff58:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe8u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1d0u); if (call.callGuest(8, 0x1dbd58u, 0x10ff70u)) return; // mathfRotationFromPointToPoint__FP8_fvectorT0T0
L_10ff70:;
    BZ_F(22) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8688u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(22), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, BZ_W(29), BZ_F(0)); goto L_10ff88; } }
L_10ff88:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x30u);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffff868cu));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    BZ_F(21) = BZ_W(0);
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x10ffacu)) return; // boundFAngle__FPf
L_10ffac:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    BZ_F(15) = BZ_F(20);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x94u));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8690u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8694u));
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(0)); if (call.callGuest(8, 0x1ee1c8u, 0x10ffccu)) return; // smoothEasyIn__Fffff
L_10ffcc:;
    st<uint32_t>(call, (BZ_W(17) + 0x94u), BZ_F(0));
    BZ_F(14) = BZ_F(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
    BZ_F(15) = BZ_F(20);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x68u)); if (call.callGuest(8, 0x1ee258u, 0x10ffe8u)) return; // smoothEasyInAngle__Fffff
L_10ffe8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
    BZ_F(15) = BZ_F(20);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8698u));
    st<uint32_t>(call, (BZ_W(2) + 0x68u), BZ_F(0));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x60u));
    BZ_F(13) = ld<uint32_t>(call, BZ_W(29)); if (call.callGuest(8, 0x1ee258u, 0x110004u)) return; // smoothEasyInAngle__Fffff
L_110004:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(2) + 0x60u), BZ_F(0));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(29) + 0x8u)); if (call.callGuest(8, 0x111340u, 0x110018u)) return; // UpdateRot__9FinalBossf
L_110018:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x54u));
    BZ_F(15) = BZ_F(20);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff869cu));
    BZ_F(13) = BZ_F(21);
    st<uint32_t>(call, BZ_W(29), BZ_F(22)); if (call.callGuest(8, 0x1ee1c8u, 0x110030u)) return; // smoothEasyIn__Fffff
L_110030:;
    st<uint32_t>(call, (BZ_W(17) + 0x54u), BZ_F(0));
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x111550u, 0x11003cu)) return; // UpdateTrans__9FinalBoss
L_11003c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
    BZ_D(1) = 0x43610000ull;
    BZ_F(13) = BZ_W(1);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x18u));
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(0), BZ_F(13)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x28u))); goto L_11007c; } }
    st<uint32_t>(call, (BZ_W(17) + 0x58u), BZ_F(21));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff86a0u));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff86a4u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(3) + 0x18u)); if (call.callGuest(8, 0x1ee1c8u, 0x110070u)) return; // smoothEasyIn__Fffff
L_110070:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
    st<uint32_t>(call, (BZ_W(3) + 0x18u), BZ_F(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x28u)));
L_11007c:;
    { const bool c = BZ_SD(2) > 0; if (c) { st<uint32_t>(call, (BZ_W(17) + 0x30u), BZ_W(0)); goto L_110224; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff86a8u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(17) + 0x30u), BZ_W(0)); goto L_110210; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x60u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(21)));
    { const bool c = !bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(17) + 0x30u), BZ_W(0)); goto L_110210; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2cu)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x30u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(0); st<uint32_t>(call, (BZ_W(17) + 0x2cu), BZ_W(2)); if (c) { goto L_1100d8; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0xa14u);
    st<uint32_t>(call, (BZ_W(17) + 0x30u), BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1bde30u, 0x1100d8u)) return; // animationStart__FR11_animHandleb
L_1100d8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2cu)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1eu);
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { ctx->pc = 0x1100e4u; bozo_break(rdram, ctx, rt, 0x7u); goto L_1100e8; } }
L_1100e8:;
    bozo::div(ctx->hi, ctx->lo, BZ_W(4), BZ_W(2));
    BZ_D(3) = ctx->hi;
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffce90u))); if (c) { goto L_110178; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(5) = 0x230000ull;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x5070u); if (call.callGuest(8, 0x1da298u, 0x110114u)) return;
L_110114:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1daef0u, 0x110128u)) return; // mathfAddVector__FP8_fvectorT0T0
L_110128:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbac8u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = 0x190000ull; if (c) { goto L_11016c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = BZ_D(4) | 0xc20ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xdu);
    BZ_D(4) = bozo::sx32(BZ_W(6) + BZ_W(4));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe8u)));
    BZ_D(10) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = BZ_D(16) + BZ_D(0);
    BZ_D(9) = BZ_D(29) + BZ_D(0);
    BZ_D(10) = bozo::sx32(BZ_W(10) >> 7);
    BZ_D(10) = BZ_D(10) & 0x7ffull; if (call.callGuest(8, 0x1b7590u, 0x11016cu)) return; // CreateStaticWeapon__7WeaponsiP7VehicleT2P8_fvectorT4i
L_11016c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x17d728u, 0x110174u)) return; // playHelicopterMachineGunSound__FP8_fvector
L_110174:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffce90u)));
L_110178:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x36u);
    bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(5));
    BZ_D(5) = ctx->lo;
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1dc248u, 0x11018cu)) return; // mathfRand__Fii
L_11018c:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2cu))); goto L_110234; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(5) = 0x230000ull;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x5090u); if (call.callGuest(8, 0x1da298u, 0x1101b0u)) return;
L_1101b0:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1daef0u, 0x1101c4u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1101c4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbac8u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = 0x190000ull; if (c) { goto L_110230; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = BZ_D(4) | 0xc20ull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(8) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x22u);
    BZ_D(10) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(9) = BZ_D(29) + BZ_D(0);
    BZ_D(10) = bozo::sx32(BZ_W(10) >> 7);
    BZ_D(10) = BZ_D(10) & 0x7ffull; if (call.callGuest(8, 0x1b7590u, 0x110208u)) return; // CreateStaticWeapon__7WeaponsiP7VehicleT2P8_fvectorT4i
L_110208:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2cu))); goto L_110234;
L_110210:;
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0xa14u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1be3c8u, 0x11021cu)) return; // animationSetToBeginning__FR11_animHandleb
L_11021c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2cu))); goto L_110234;
L_110224:;
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0xa14u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1be3c8u, 0x110230u)) return; // animationSetToBeginning__FR11_animHandleb
L_110230:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2cu)));
L_110234:;
    BZ_D(2) = BZ_SD(2) < 601ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(17) + 0x9e4u); if (c) { goto L_111184; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff86acu));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u);
    st<uint32_t>(call, (BZ_W(17) + 0x2cu), BZ_W(0));
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0xa14u);
    st<uint32_t>(call, (BZ_W(17) + 0x30u), BZ_W(0));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(17) + 0x34u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x94u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(2)); if (call.callGuest(8, 0x1be3c8u, 0x110268u)) return; // animationSetToBeginning__FR11_animHandleb
L_110268:;
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x9fcu); if (call.callGuest(8, 0x1be190u, 0x110270u)) return; // animationPause__FR11_animHandle
L_110270:;
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0xa08u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1bdee0u, 0x11027cu)) return; // animationStartReverse__FR11_animHandleb
L_11027c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbb00u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_111180; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x220u);
    st<uint32_t>(call, (BZ_W(28) + 0xffffbb00u), BZ_W(0));
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x130e48u, 0x110298u)) return; // GetVehicleFromName__7TheGameii
L_110298:;
    BZ_D(18) = bozo::sx32(BZ_W(17) + 0x9e4u);
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1000c0u, 0x1102a8u)) return; // aiInit__7Vehicle
L_1102a8:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x64u); if (call.callGuest(8, 0x1010b8u, 0x1102b4u)) return; // aiSetAggressiveness__7Vehiclei
L_1102b4:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x1a3b98u, 0x1102c0u)) return; // vehicleEnable__7Vehicle12VehicleTypes
L_1102c0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x5u); if (call.callGuest(8, 0x128520u, 0x1102ccu)) return; // driverSetDrivingMode__6Driver12_drivingMode
L_1102cc:;
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x1d0u);
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x171c90u, 0x1102d8u)) return; // playTankerHornSound__14FinalBossSoundP8_fvector
L_1102d8:;
     goto L_111184;
L_1102e0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1dbbf0u, 0x1102f0u)) return; // mathfManhatDist2D__FP8_fvectorT0
L_1102f0:;
    BZ_D(1) = 0x437a0000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(20) = BZ_F(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_110314; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
L_110314:;
    st<uint32_t>(call, (BZ_W(17) + 0xcu), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x68u)); if (call.callGuest(8, 0x111340u, 0x110328u)) return; // UpdateRot__9FinalBossf
L_110328:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x54u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff86b0u));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff86b4u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffffbaccu)); if (call.callGuest(8, 0x1ee1c8u, 0x11033cu)) return; // smoothEasyIn__Fffff
L_11033c:;
    st<uint32_t>(call, (BZ_W(17) + 0x54u), BZ_F(0));
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x111550u, 0x110348u)) return; // UpdateTrans__9FinalBoss
L_110348:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x28u)));
    { const bool c = BZ_SD(2) > 0; BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_110558; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10u)));
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffce90u))); if (c) { goto L_110460; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1bu);
    bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(5));
    BZ_D(5) = ctx->lo;
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1dc248u, 0x110374u)) return; // mathfRand__Fii
L_110374:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = BZ_D(0) + BZ_D(0); if (c) { goto L_110558; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1dc248u, 0x110384u)) return; // mathfRand__Fii
L_110384:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x230000ull; if (c) { goto L_1103b0; } }
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0x5080u);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x5080u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(3) + 0x8u));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(3) + 0x4u)); if (call.callGuest(8, 0x1dc008u, 0x1103a8u)) return; // mathfSetFVector__FP8_fvectorfff
L_1103a8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u))); goto L_1103d4;
L_1103b0:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x5080u));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x5080u);
    BZ_F(12) = BZ_F(12) ^ 0x80000000u;
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(2) + 0x8u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(2) + 0x4u)); if (call.callGuest(8, 0x1dc008u, 0x1103d0u)) return; // mathfSetFVector__FP8_fvectorfff
L_1103d0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
L_1103d4:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da298u, 0x1103e4u)) return;
L_1103e4:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1daef0u, 0x1103f8u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1103f8:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
    BZ_D(18) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe8u)));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1d0u); if (call.callGuest(8, 0x1dbd58u, 0x110414u)) return; // mathfRotationFromPointToPoint__FP8_fvectorT0T0
L_110414:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbac8u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = 0x190000ull; if (c) { goto L_110558; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = BZ_D(4) | 0xc20ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(8) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(5) + BZ_W(4));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe8u)));
    BZ_D(10) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(9) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(10) = bozo::sx32(BZ_W(10) >> 7);
    BZ_D(10) = BZ_D(10) & 0x7ffull; if (call.callGuest(8, 0x1b7590u, 0x110458u)) return; // CreateStaticWeapon__7WeaponsiP7VehicleT2P8_fvectorT4i
L_110458:;
     goto L_110558;
L_110460:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1bu);
    bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(5));
    BZ_D(5) = ctx->lo;
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1dc248u, 0x110474u)) return; // mathfRand__Fii
L_110474:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = BZ_D(0) + BZ_D(0); if (c) { goto L_110558; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1dc248u, 0x110484u)) return; // mathfRand__Fii
L_110484:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x230000ull; if (c) { goto L_1104b0; } }
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0x5080u);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x5080u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(3) + 0x8u));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(3) + 0x4u)); if (call.callGuest(8, 0x1dc008u, 0x1104a8u)) return; // mathfSetFVector__FP8_fvectorfff
L_1104a8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u))); goto L_1104d4;
L_1104b0:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x5080u));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x5080u);
    BZ_F(12) = BZ_F(12) ^ 0x80000000u;
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(2) + 0x8u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(2) + 0x4u)); if (call.callGuest(8, 0x1dc008u, 0x1104d0u)) return; // mathfSetFVector__FP8_fvectorfff
L_1104d0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
L_1104d4:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da298u, 0x1104e4u)) return;
L_1104e4:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1daef0u, 0x1104f8u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1104f8:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
    BZ_D(18) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe8u)));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1d0u); if (call.callGuest(8, 0x1dbd58u, 0x110514u)) return; // mathfRotationFromPointToPoint__FP8_fvectorT0T0
L_110514:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbac8u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = 0x190000ull; if (c) { goto L_110558; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = BZ_D(4) | 0xc20ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(8) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(5) + BZ_W(4));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe8u)));
    BZ_D(10) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(9) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(10) = bozo::sx32(BZ_W(10) >> 7);
    BZ_D(10) = BZ_D(10) & 0x7ffull; if (call.callGuest(8, 0x1b7590u, 0x110558u)) return; // CreateStaticWeapon__7WeaponsiP7VehicleT2P8_fvectorT4i
L_110558:;
    BZ_D(1) = 0x44480000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); BZ_D(18) = bozo::sx32(BZ_W(17) + 0x9e4u); if (c) { goto L_111180; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x171c98u, 0x110588u)) return; // playCreakySound__14FinalBossSoundP8_fvector
L_110588:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff86b8u));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint32_t>(call, (BZ_W(17) + 0x94u), BZ_F(0)); if (call.callGuest(8, 0x1dc248u, 0x11059cu)) return; // mathfRand__Fii
L_11059c:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_D(16) == BZ_D(19); BZ_D(2) = BZ_SD(16) < 2ll ? 1u : 0u; if (c) { goto L_1105d8; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_1105c0; } }
    { const bool c = BZ_D(16) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x8u); if (c) { goto L_1105d0; } }
     goto L_111184;
L_1105c0:;
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(4) = BZ_D(0) + BZ_D(0); if (c) { goto L_1105e4; } }
     goto L_111184;
L_1105d0:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3u); goto L_110638;
L_1105d8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x8u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x6u); goto L_110638;
L_1105e4:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x1dc248u, 0x1105ecu)) return; // mathfRand__Fii
L_1105ec:;
    BZ_D(3) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_D(3) == BZ_D(19); BZ_D(2) = BZ_SD(3) < 2ll ? 1u : 0u; if (c) { goto L_110628; } }
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_110610; } }
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x8u); if (c) { goto L_110620; } }
     goto L_111184;
L_110610:;
    { const bool c = BZ_D(3) == BZ_D(16); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x8u); if (c) { goto L_110634; } }
     goto L_111184;
L_110620:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3u); goto L_110638;
L_110628:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x8u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x6u); goto L_110638;
L_110634:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x7u);
L_110638:;
    st<uint32_t>(call, (BZ_W(17) + 0xf0u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(3)); goto L_111184;
L_110644:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe8u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u);
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffff86bcu));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1d0u); if (call.callGuest(8, 0x1dbd58u, 0x110660u)) return; // mathfRotationFromPointToPoint__FP8_fvectorT0T0
L_110660:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x30u);
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x11067cu)) return; // boundFAngle__FPf
L_11067c:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    BZ_F(15) = BZ_F(20);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x94u));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff86c0u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff86c4u));
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(0)); if (call.callGuest(8, 0x1ee1c8u, 0x11069cu)) return; // smoothEasyIn__Fffff
L_11069c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
    BZ_F(15) = BZ_F(20);
    st<uint32_t>(call, (BZ_W(17) + 0x94u), BZ_F(0));
    BZ_F(14) = BZ_F(0);
    BZ_F(13) = BZ_F(21);
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x1ee258u, 0x1106bcu)) return; // smoothEasyInAngle__Fffff
L_1106bc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(0), BZ_F(20));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x34u);
    st<uint32_t>(call, (BZ_W(2) + 0x68u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x34u), BZ_F(1)); if (call.callGuest(8, 0x1bffc8u, 0x1106d4u)) return; // boundFAngle__FPf
L_1106d4:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x34u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffffbafcu));
    BZ_F(0) = BZ_F(1) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(12), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x30u)); goto L_110718; } }
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(0) = bozo::fadd(ctx, BZ_F(20), BZ_F(12)); goto L_11070c; } }
    BZ_F(0) = bozo::fsub(ctx, BZ_F(20), BZ_F(12));
L_11070c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
    st<uint32_t>(call, (BZ_W(2) + 0x68u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
L_110718:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff86c8u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_110764; } }
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffff86ccu));
    st<uint32_t>(call, (BZ_W(17) + 0xcu), BZ_W(0));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x54u));
    BZ_F(15) = BZ_F(20);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff86d0u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffffbadcu)); if (call.callGuest(8, 0x1ee1c8u, 0x110748u)) return; // smoothEasyIn__Fffff
L_110748:;
    st<uint32_t>(call, (BZ_W(17) + 0x54u), BZ_F(0));
    BZ_F(15) = BZ_F(20);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffffbae4u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff86d4u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x60u)); goto L_110798;
L_110764:;
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffff86d8u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x54u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffffbad0u));
    BZ_F(15) = BZ_F(20);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff86dcu));
    st<uint32_t>(call, (BZ_W(17) + 0xcu), BZ_W(2)); if (call.callGuest(8, 0x1ee1c8u, 0x110780u)) return; // smoothEasyIn__Fffff
L_110780:;
    st<uint32_t>(call, (BZ_W(17) + 0x54u), BZ_F(0));
    BZ_F(15) = BZ_F(20);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
    BZ_F(13) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x60u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff86e0u));
L_110798:;
     if (call.callGuest(8, 0x1ee1c8u, 0x1107a0u)) return; // smoothEasyIn__Fffff
L_1107a0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
    st<uint32_t>(call, (BZ_W(2) + 0x60u), BZ_F(0));
    BZ_F(12) = BZ_F(21);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x111340u, 0x1107b4u)) return; // UpdateRot__9FinalBossf
L_1107b4:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x111550u, 0x1107bcu)) return; // UpdateTrans__9FinalBoss
L_1107bc:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
    BZ_D(1) = 0x43700000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x18u));
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x28u))); goto L_1107e8; } }
    st<uint32_t>(call, (BZ_W(17) + 0x58u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(3) + 0x18u), BZ_F(1));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x28u)));
L_1107e8:;
    { const bool c = BZ_SD(2) > 0; if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2cu))); goto L_110b50; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff86e4u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(5) = bozo::sx32(BZ_W(3) + 0x10u); if (c) { goto L_110b3c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2cu)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe8u)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, (BZ_W(17) + 0x2cu), BZ_W(2));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1d0u); if (call.callGuest(8, 0x1dbd58u, 0x110824u)) return; // mathfRotationFromPointToPoint__FP8_fvectorT0T0
L_110824:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x30u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2cu))); goto L_110848; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0xa14u);
    st<uint32_t>(call, (BZ_W(17) + 0x30u), BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1bde30u, 0x110844u)) return; // animationStart__FR11_animHandleb
L_110844:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2cu)));
L_110848:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1eu);
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { ctx->pc = 0x110850u; bozo_break(rdram, ctx, rt, 0x7u); goto L_110854; } }
L_110854:;
    bozo::div(ctx->hi, ctx->lo, BZ_W(4), BZ_W(2));
    BZ_D(3) = ctx->hi;
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffce90u))); if (c) { goto L_1108e4; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(5) = 0x230000ull;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x5070u); if (call.callGuest(8, 0x1da298u, 0x110880u)) return;
L_110880:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1daef0u, 0x110894u)) return; // mathfAddVector__FP8_fvectorT0T0
L_110894:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbac8u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = 0x190000ull; if (c) { goto L_1108d8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = BZ_D(4) | 0xc20ull;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xdu);
    BZ_D(4) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(10) = bozo::sx32(ld<uint32_t>(call, BZ_W(7)));
    BZ_D(8) = BZ_D(16) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(9) = BZ_D(29) + BZ_D(0);
    BZ_D(10) = bozo::sx32(BZ_W(10) >> 7);
    BZ_D(10) = BZ_D(10) & 0x7ffull; if (call.callGuest(8, 0x1b7590u, 0x1108d8u)) return; // CreateStaticWeapon__7WeaponsiP7VehicleT2P8_fvectorT4i
L_1108d8:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x17d728u, 0x1108e0u)) return; // playHelicopterMachineGunSound__FP8_fvector
L_1108e0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffce90u)));
L_1108e4:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1bu);
    bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(5));
    BZ_D(5) = ctx->lo;
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1dc248u, 0x1108f8u)) return; // mathfRand__Fii
L_1108f8:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10u))); goto L_110978; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(5) = 0x230000ull;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x5090u); if (call.callGuest(8, 0x1da298u, 0x11091cu)) return;
L_11091c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1daef0u, 0x110930u)) return; // mathfAddVector__FP8_fvectorT0T0
L_110930:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbac8u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = 0x190000ull; if (c) { goto L_110974; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = BZ_D(4) | 0xc20ull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(8) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x22u);
    BZ_D(10) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(9) = BZ_D(29) + BZ_D(0);
    BZ_D(10) = bozo::sx32(BZ_W(10) >> 7);
    BZ_D(10) = BZ_D(10) & 0x7ffull; if (call.callGuest(8, 0x1b7590u, 0x110974u)) return; // CreateStaticWeapon__7WeaponsiP7VehicleT2P8_fvectorT4i
L_110974:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10u)));
L_110978:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffce90u))); if (c) { goto L_110a54; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x36u);
    bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(5));
    BZ_D(5) = ctx->lo;
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1dc248u, 0x110998u)) return; // mathfRand__Fii
L_110998:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2cu))); goto L_110b50; } }
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1dc248u, 0x1109acu)) return; // mathfRand__Fii
L_1109ac:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x230000ull; if (c) { goto L_1109d8; } }
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0x5080u);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x5080u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(3) + 0x8u));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(3) + 0x4u)); if (call.callGuest(8, 0x1dc008u, 0x1109d0u)) return; // mathfSetFVector__FP8_fvectorfff
L_1109d0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u))); goto L_1109fc;
L_1109d8:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x5080u));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x5080u);
    BZ_F(12) = BZ_F(12) ^ 0x80000000u;
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(2) + 0x8u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(2) + 0x4u)); if (call.callGuest(8, 0x1dc008u, 0x1109f8u)) return; // mathfSetFVector__FP8_fvectorfff
L_1109f8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
L_1109fc:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da298u, 0x110a0cu)) return;
L_110a0c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1daef0u, 0x110a20u)) return; // mathfAddVector__FP8_fvectorT0T0
L_110a20:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbac8u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = 0x190000ull; if (c) { goto L_110b4c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = BZ_D(4) | 0xc20ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(8) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(5) + BZ_W(4));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe8u)));
    BZ_D(10) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u); goto L_110b20;
L_110a54:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x36u);
    bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(5));
    BZ_D(5) = ctx->lo;
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1dc248u, 0x110a68u)) return; // mathfRand__Fii
L_110a68:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2cu))); goto L_110b50; } }
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1dc248u, 0x110a7cu)) return; // mathfRand__Fii
L_110a7c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x230000ull; if (c) { goto L_110aa8; } }
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0x5080u);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x5080u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(3) + 0x8u));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(3) + 0x4u)); if (call.callGuest(8, 0x1dc008u, 0x110aa0u)) return; // mathfSetFVector__FP8_fvectorfff
L_110aa0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u))); goto L_110acc;
L_110aa8:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x5080u));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x5080u);
    BZ_F(12) = BZ_F(12) ^ 0x80000000u;
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(2) + 0x8u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(2) + 0x4u)); if (call.callGuest(8, 0x1dc008u, 0x110ac8u)) return; // mathfSetFVector__FP8_fvectorfff
L_110ac8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
L_110acc:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da298u, 0x110adcu)) return;
L_110adc:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1daef0u, 0x110af0u)) return; // mathfAddVector__FP8_fvectorT0T0
L_110af0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbac8u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = 0x190000ull; if (c) { goto L_110b4c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = BZ_D(4) | 0xc20ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(8) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(5) + BZ_W(4));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe8u)));
    BZ_D(10) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
L_110b20:;
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(9) = BZ_D(29) + BZ_D(0);
    BZ_D(10) = bozo::sx32(BZ_W(10) >> 7);
    BZ_D(10) = BZ_D(10) & 0x7ffull; if (call.callGuest(8, 0x1b7590u, 0x110b34u)) return; // CreateStaticWeapon__7WeaponsiP7VehicleT2P8_fvectorT4i
L_110b34:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2cu))); goto L_110b50;
L_110b3c:;
    st<uint32_t>(call, (BZ_W(17) + 0x30u), BZ_W(0));
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0xa14u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1be3c8u, 0x110b4cu)) return; // animationSetToBeginning__FR11_animHandleb
L_110b4c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2cu)));
L_110b50:;
    BZ_D(2) = BZ_SD(2) < 601ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_110b8c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe8u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1d0u); if (call.callGuest(8, 0x1dbbf0u, 0x110b70u)) return; // mathfManhatDist2D__FP8_fvectorT0
L_110b70:;
    BZ_D(1) = 0x43480000ull;
    BZ_F(1) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(18) = bozo::sx32(BZ_W(17) + 0x9e4u); if (c) { goto L_111184; } }
L_110b8c:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff86e8u));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u);
    st<uint32_t>(call, (BZ_W(17) + 0x2cu), BZ_W(0));
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0xa14u);
    st<uint32_t>(call, (BZ_W(17) + 0x58u), BZ_W(0));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(17) + 0x30u), BZ_W(0));
    BZ_D(18) = bozo::sx32(BZ_W(17) + 0x9e4u);
    st<uint32_t>(call, (BZ_W(17) + 0x94u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(2)); if (call.callGuest(8, 0x1be3c8u, 0x110bb8u)) return; // animationSetToBeginning__FR11_animHandleb
L_110bb8:;
     goto L_111184;
L_110bc0:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe8u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1d0u); if (call.callGuest(8, 0x1dbd58u, 0x110bd8u)) return; // mathfRotationFromPointToPoint__FP8_fvectorT0T0
L_110bd8:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff86ecu));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(29));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, BZ_W(29), BZ_F(1)); goto L_110bf0; } }
L_110bf0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x30u);
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffff86f0u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x110c10u)) return; // boundFAngle__FPf
L_110c10:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    BZ_F(15) = BZ_F(20);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x94u));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff86f4u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff86f8u));
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(0)); if (call.callGuest(8, 0x1ee1c8u, 0x110c30u)) return; // smoothEasyIn__Fffff
L_110c30:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
    BZ_F(15) = BZ_F(20);
    st<uint32_t>(call, (BZ_W(17) + 0x94u), BZ_F(0));
    BZ_F(14) = BZ_F(0);
    BZ_F(13) = BZ_F(21);
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x1ee258u, 0x110c50u)) return; // smoothEasyInAngle__Fffff
L_110c50:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(0), BZ_F(20));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x34u);
    st<uint32_t>(call, (BZ_W(2) + 0x68u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x34u), BZ_F(1)); if (call.callGuest(8, 0x1bffc8u, 0x110c68u)) return; // boundFAngle__FPf
L_110c68:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x34u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffffbafcu));
    BZ_F(0) = BZ_F(1) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(12), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x30u)); goto L_110cac; } }
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(0) = bozo::fadd(ctx, BZ_F(20), BZ_F(12)); goto L_110ca0; } }
    BZ_F(0) = bozo::fsub(ctx, BZ_F(20), BZ_F(12));
L_110ca0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
    st<uint32_t>(call, (BZ_W(2) + 0x68u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
L_110cac:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff86fcu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_110d04; } }
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8700u));
    st<uint32_t>(call, (BZ_W(17) + 0xcu), BZ_W(0));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x54u));
    BZ_F(15) = BZ_F(20);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8704u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffffbadcu)); if (call.callGuest(8, 0x1ee1c8u, 0x110cdcu)) return; // smoothEasyIn__Fffff
L_110cdc:;
    st<uint32_t>(call, (BZ_W(17) + 0x54u), BZ_F(0));
    BZ_F(15) = BZ_F(20);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffffbae4u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8708u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x60u)); if (call.callGuest(8, 0x1ee1c8u, 0x110cf8u)) return; // smoothEasyIn__Fffff
L_110cf8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
    st<uint32_t>(call, (BZ_W(2) + 0x60u), BZ_F(0)); goto L_110fcc;
L_110d04:;
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffff870cu));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x54u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffffbad4u));
    BZ_F(15) = BZ_F(20);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8710u));
    st<uint32_t>(call, (BZ_W(17) + 0xcu), BZ_W(2)); if (call.callGuest(8, 0x1ee1c8u, 0x110d20u)) return; // smoothEasyIn__Fffff
L_110d20:;
    st<uint32_t>(call, (BZ_W(17) + 0x54u), BZ_F(0));
    BZ_F(15) = BZ_F(20);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
    BZ_F(13) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8714u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x60u)); if (call.callGuest(8, 0x1ee1c8u, 0x110d3cu)) return; // smoothEasyIn__Fffff
L_110d3c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x28u)));
    { const bool c = BZ_SD(2) > 0; st<uint32_t>(call, (BZ_W(5) + 0x60u), BZ_F(0)); if (c) { goto L_110fcc; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe8u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1d0u); if (call.callGuest(8, 0x1dbd58u, 0x110d60u)) return; // mathfRotationFromPointToPoint__FP8_fvectorT0T0
L_110d60:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffce90u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1bu);
    bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(5));
    BZ_D(5) = ctx->lo;
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1dc248u, 0x110d78u)) return; // mathfRand__Fii
L_110d78:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10u))); goto L_110df8; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(5) = 0x230000ull;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x5090u); if (call.callGuest(8, 0x1da298u, 0x110d9cu)) return;
L_110d9c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1daef0u, 0x110db0u)) return; // mathfAddVector__FP8_fvectorT0T0
L_110db0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbac8u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = 0x190000ull; if (c) { goto L_110df4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = BZ_D(4) | 0xc20ull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(8) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x22u);
    BZ_D(10) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(9) = BZ_D(29) + BZ_D(0);
    BZ_D(10) = bozo::sx32(BZ_W(10) >> 7);
    BZ_D(10) = BZ_D(10) & 0x7ffull; if (call.callGuest(8, 0x1b7590u, 0x110df4u)) return; // CreateStaticWeapon__7WeaponsiP7VehicleT2P8_fvectorT4i
L_110df4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10u)));
L_110df8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffce90u))); if (c) { goto L_110eec; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x36u);
    bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(5));
    BZ_D(5) = ctx->lo;
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1dc248u, 0x110e18u)) return; // mathfRand__Fii
L_110e18:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_F(12) = BZ_F(21); if (c) { goto L_110fd0; } }
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1dc248u, 0x110e2cu)) return; // mathfRand__Fii
L_110e2c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x230000ull; if (c) { goto L_110e58; } }
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0x5080u);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x5080u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(3) + 0x8u));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(3) + 0x4u)); if (call.callGuest(8, 0x1dc008u, 0x110e50u)) return; // mathfSetFVector__FP8_fvectorfff
L_110e50:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u))); goto L_110e7c;
L_110e58:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x5080u));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x5080u);
    BZ_F(12) = BZ_F(12) ^ 0x80000000u;
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(2) + 0x8u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(2) + 0x4u)); if (call.callGuest(8, 0x1dc008u, 0x110e78u)) return; // mathfSetFVector__FP8_fvectorfff
L_110e78:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
L_110e7c:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da298u, 0x110e8cu)) return;
L_110e8c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1daef0u, 0x110ea0u)) return; // mathfAddVector__FP8_fvectorT0T0
L_110ea0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbac8u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = 0x190000ull; if (c) { goto L_110fcc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = BZ_D(4) | 0xc20ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(8) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(5) + BZ_W(4));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe8u)));
    BZ_D(10) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(9) = BZ_D(29) + BZ_D(0);
    BZ_D(10) = bozo::sx32(BZ_W(10) >> 7);
    BZ_D(10) = BZ_D(10) & 0x7ffull; if (call.callGuest(8, 0x1b7590u, 0x110ee4u)) return; // CreateStaticWeapon__7WeaponsiP7VehicleT2P8_fvectorT4i
L_110ee4:;
    BZ_F(12) = BZ_F(21); goto L_110fd0;
L_110eec:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x36u);
    bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(5));
    BZ_D(5) = ctx->lo;
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1dc248u, 0x110f00u)) return; // mathfRand__Fii
L_110f00:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_F(12) = BZ_F(21); if (c) { goto L_110fd0; } }
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1dc248u, 0x110f14u)) return; // mathfRand__Fii
L_110f14:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x230000ull; if (c) { goto L_110f40; } }
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0x5080u);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x5080u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(3) + 0x8u));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(3) + 0x4u)); if (call.callGuest(8, 0x1dc008u, 0x110f38u)) return; // mathfSetFVector__FP8_fvectorfff
L_110f38:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u))); goto L_110f64;
L_110f40:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x5080u));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x5080u);
    BZ_F(12) = BZ_F(12) ^ 0x80000000u;
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(2) + 0x8u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(2) + 0x4u)); if (call.callGuest(8, 0x1dc008u, 0x110f60u)) return; // mathfSetFVector__FP8_fvectorfff
L_110f60:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
L_110f64:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da298u, 0x110f74u)) return;
L_110f74:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1daef0u, 0x110f88u)) return; // mathfAddVector__FP8_fvectorT0T0
L_110f88:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbac8u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = 0x190000ull; if (c) { goto L_110fcc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = BZ_D(4) | 0xc20ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(8) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(5) + BZ_W(4));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe8u)));
    BZ_D(10) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(9) = BZ_D(29) + BZ_D(0);
    BZ_D(10) = bozo::sx32(BZ_W(10) >> 7);
    BZ_D(10) = BZ_D(10) & 0x7ffull; if (call.callGuest(8, 0x1b7590u, 0x110fccu)) return; // CreateStaticWeapon__7WeaponsiP7VehicleT2P8_fvectorT4i
L_110fcc:;
    BZ_F(12) = BZ_F(21);
L_110fd0:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x111340u, 0x110fd8u)) return; // UpdateRot__9FinalBossf
L_110fd8:;
    BZ_D(1) = 0x43480000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x111550u, 0x110fe8u)) return; // UpdateTrans__9FinalBoss
L_110fe8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x18u));
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(0), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_11100c; } }
    st<uint32_t>(call, (BZ_W(17) + 0x58u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(3) + 0x18u), BZ_F(20));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
L_11100c:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8718u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = bozo::sx32(BZ_W(3) + 0x10u); if (c) { goto L_111180; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe8u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1d0u); if (call.callGuest(8, 0x1dbbf0u, 0x11102cu)) return; // mathfManhatDist2D__FP8_fvectorT0
L_11102c:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u); if (c) { goto L_111180; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff871cu));
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(2));
    BZ_D(18) = bozo::sx32(BZ_W(17) + 0x9e4u);
    st<uint32_t>(call, (BZ_W(17) + 0x94u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x2cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x58u), BZ_W(0)); goto L_111184;
L_111058:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1dbbf0u, 0x111068u)) return; // mathfManhatDist2D__FP8_fvectorT0
L_111068:;
    BZ_D(1) = 0x442f0000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(20) = BZ_F(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(20)));
    { const bool c = bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_11108c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
L_11108c:;
    st<uint32_t>(call, (BZ_W(17) + 0xcu), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8720u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x68u)); if (call.callGuest(8, 0x111340u, 0x1110a4u)) return; // UpdateRot__9FinalBossf
L_1110a4:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x54u));
    BZ_F(15) = BZ_F(21);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8724u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffffbad0u)); if (call.callGuest(8, 0x1ee1c8u, 0x1110b8u)) return; // smoothEasyIn__Fffff
L_1110b8:;
    st<uint32_t>(call, (BZ_W(17) + 0x54u), BZ_F(0));
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x111550u, 0x1110c4u)) return; // UpdateTrans__9FinalBoss
L_1110c4:;
    BZ_D(1) = 0x44480000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_11110c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
    st<uint32_t>(call, (BZ_W(17) + 0x38u), BZ_W(0));
    st<uint8_t>(call, (BZ_W(4) + 0xdu), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe8u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2b14u))); if (call.callGuest(8, 0x1e70b0u, 0x1110f8u)) return; // particleKillFx__Fi
L_1110f8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x8u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3u);
    st<uint32_t>(call, (BZ_W(17) + 0xf0u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x94u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(3));
L_11110c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x38u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u); if (c) { goto L_111180; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0x70u);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da298u, 0x11112cu)) return;
L_11112c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(4) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1daef0u, 0x111140u)) return; // mathfAddVector__FP8_fvectorT0T0
L_111140:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe8u)));
    BZ_D(5) = BZ_D(0) | 0xffffull;
    BZ_D(5) = BZ_D(5) << 40;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
    st<uint32_t>(call, (BZ_W(2) + 0x1d0u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x14u));
    st<uint32_t>(call, (BZ_W(2) + 0x1d4u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x18u));
    st<uint32_t>(call, (BZ_W(2) + 0x1d8u), BZ_F(1));
    st<uint8_t>(call, (BZ_W(4) + 0xdu), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe8u)));
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(3) + 0x588u));
    BZ_D(2) = BZ_D(2) & BZ_D(5);
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(17) + 0x38u), BZ_W(0)); goto L_111180; } }
L_111180:;
    BZ_D(18) = bozo::sx32(BZ_W(17) + 0x9e4u);
L_111184:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x111f80u, 0x11118cu)) return; // CheckCollision__9FinalBoss
L_11118c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
L_111190:;
    BZ_D(2) = 0x150000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
    BZ_D(19) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x4b0u)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(21) = bozo::sx32(BZ_W(3) + 0x10u); if (c) { goto L_1111f4; } }
    BZ_D(2) = 0x1a0000ull;
    BZ_D(20) = BZ_D(5) + BZ_D(0);
    BZ_D(2) = BZ_D(2) | 0xbe50ull;
    BZ_D(16) = bozo::sx32(BZ_W(4) + BZ_W(2));
L_1111c0:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x200u);
    BZ_D(6) = BZ_D(21) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x1u); if (call.callGuest(8, 0x1402a0u, 0x1111e0u)) return; // AddRadarSignal__3HudiP8_fvector9_bliptypef
L_1111e0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x4b0u)));
    BZ_D(2) = BZ_SD(19) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(16) + 0xa00u); if (c) { if (call.checkpoint(32, 0x1111c0u)) return; goto L_1111c0; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
L_1111f4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x18u)); if (c) { goto L_111220; } }
    BZ_D(5) = bozo::sx32(BZ_W(3) + 0x10u);
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x700u);
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(6) = bozo::sx32(BZ_F(1));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x178848u, 0x111218u)) return; // updateHelicopterSound__15HelicopterSoundP8_fvectorii
L_111218:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x18u));
L_111220:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x3cu)));
    BZ_D(5) = bozo::sx32(BZ_W(3) + 0x10u);
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(8) = bozo::sx32(BZ_F(1));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x8u))); if (call.callGuest(8, 0x171f50u, 0x11123cu)) return; // updateBossSound__14FinalBossSoundP8_fvectoriii
L_11123c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x220u);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x130e48u, 0x11124cu)) return; // GetVehicleFromName__7TheGameii
L_11124c:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    BZ_D(1) = 0x42c80000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x18u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_1112c8; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10u)));
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(4) = bozo::sx32(BZ_W(29) + 0x10u); if (c) { goto L_1112c8; } }
    BZ_D(1) = 0x41000000ull;
    BZ_F(12) = BZ_W(1);
    BZ_F(13) = BZ_W(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x17u);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e6610u, 0x111294u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_111294:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8728u));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(16) + 0x394u), BZ_F(0)); if (call.callGuest(8, 0x1000c0u, 0x1112a4u)) return; // aiInit__7Vehicle
L_1112a4:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x64u); if (call.callGuest(8, 0x1010b8u, 0x1112b0u)) return; // aiSetAggressiveness__7Vehiclei
L_1112b0:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x1a3b98u, 0x1112bcu)) return; // vehicleEnable__7Vehicle12VehicleTypes
L_1112bc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x5u); if (call.callGuest(8, 0x128520u, 0x1112c8u)) return; // driverSetDrivingMode__6Driver12_drivingMode
L_1112c8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x9e0u)));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(2) + 0x18u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x10u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(2) + 0x14u)); if (call.callGuest(8, 0x1eb180u, 0x1112e0u)) return; // plightSetPosition__FP11_pointlightfff
L_1112e0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x28u)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu); if (c) { goto L_1112f0; } }
    st<uint32_t>(call, (BZ_W(17) + 0x28u), BZ_W(2));
L_1112f0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe8u)));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(2) + 0x475u))));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(0) + 0x258u); if (c) { goto L_11130c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xb4u);
    st<uint32_t>(call, (BZ_W(17) + 0x28u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x2cu), BZ_W(3));
L_11130c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0xc0u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0xb8u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xb0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xd0u); return; }
}
TMB_RESUMES(0x10f7c0, 0x10f800u, 0x10f814u, 0x10f81cu, 0x10f824u, 0x10f860u, 0x10f878u, 0x10f894u, 0x10f8b4u, 0x10f8d0u, 0x10f8e4u, 0x10f90cu, 0x10f914u, 0x10f93cu, 0x10f958u, 0x10f964u, 0x10f970u, 0x10f980u, 0x10f9a4u, 0x10f9a8u, 0x10f9acu, 0x10f9b8u, 0x10f9c0u, 0x10f9dcu, 0x10f9fcu, 0x10fa1cu, 0x10fa38u, 0x10fa4cu, 0x10fa80u, 0x10fa84u, 0x10fa8cu, 0x10fad0u, 0x10fadcu, 0x10fb04u, 0x10fb14u, 0x10fb20u, 0x10fb2cu, 0x10fb34u, 0x10fb48u, 0x10fb64u, 0x10fb84u, 0x10fba4u, 0x10fbc0u, 0x10fbd4u, 0x10fbe8u, 0x10fbf4u, 0x10fc28u, 0x10fc40u, 0x10fc5cu, 0x10fc7cu, 0x10fc9cu, 0x10fcb4u, 0x10fcecu, 0x10fcf4u, 0x10fd00u, 0x10fd38u, 0x10fd4cu, 0x10fd5cu, 0x10fd64u, 0x10fd98u, 0x10fda4u, 0x10fdccu, 0x10fdd4u, 0x10fe00u, 0x10fe08u, 0x10fe24u, 0x10fe48u, 0x10fe5cu, 0x10fe80u, 0x10fe88u, 0x10fea8u, 0x10feacu, 0x10febcu, 0x10fed0u, 0x10fee8u, 0x10ff30u, 0x10ff38u, 0x10ff3cu, 0x10ff40u, 0x10ff48u, 0x10ff50u, 0x10ff58u, 0x10ff70u, 0x10ff88u, 0x10ffacu, 0x10ffccu, 0x10ffe8u, 0x110004u, 0x110018u, 0x110030u, 0x11003cu, 0x110070u, 0x11007cu, 0x1100d8u, 0x1100e8u, 0x110114u, 0x110128u, 0x11016cu, 0x110174u, 0x110178u, 0x11018cu, 0x1101b0u, 0x1101c4u, 0x110208u, 0x110210u, 0x11021cu, 0x110224u, 0x110230u, 0x110234u, 0x110268u, 0x110270u, 0x11027cu, 0x110298u, 0x1102a8u, 0x1102b4u, 0x1102c0u, 0x1102ccu, 0x1102d8u, 0x1102e0u, 0x1102f0u, 0x110314u, 0x110328u, 0x11033cu, 0x110348u, 0x110374u, 0x110384u, 0x1103a8u, 0x1103b0u, 0x1103d0u, 0x1103d4u, 0x1103e4u, 0x1103f8u, 0x110414u, 0x110458u, 0x110460u, 0x110474u, 0x110484u, 0x1104a8u, 0x1104b0u, 0x1104d0u, 0x1104d4u, 0x1104e4u, 0x1104f8u, 0x110514u, 0x110558u, 0x110588u, 0x11059cu, 0x1105c0u, 0x1105d0u, 0x1105d8u, 0x1105e4u, 0x1105ecu, 0x110610u, 0x110620u, 0x110628u, 0x110634u, 0x110638u, 0x110644u, 0x110660u, 0x11067cu, 0x11069cu, 0x1106bcu, 0x1106d4u, 0x11070cu, 0x110718u, 0x110748u, 0x110764u, 0x110780u, 0x110798u, 0x1107a0u, 0x1107b4u, 0x1107bcu, 0x1107e8u, 0x110824u, 0x110844u, 0x110848u, 0x110854u, 0x110880u, 0x110894u, 0x1108d8u, 0x1108e0u, 0x1108e4u, 0x1108f8u, 0x11091cu, 0x110930u, 0x110974u, 0x110978u, 0x110998u, 0x1109acu, 0x1109d0u, 0x1109d8u, 0x1109f8u, 0x1109fcu, 0x110a0cu, 0x110a20u, 0x110a54u, 0x110a68u, 0x110a7cu, 0x110aa0u, 0x110aa8u, 0x110ac8u, 0x110accu, 0x110adcu, 0x110af0u, 0x110b20u, 0x110b34u, 0x110b3cu, 0x110b4cu, 0x110b50u, 0x110b70u, 0x110b8cu, 0x110bb8u, 0x110bc0u, 0x110bd8u, 0x110bf0u, 0x110c10u, 0x110c30u, 0x110c50u, 0x110c68u, 0x110ca0u, 0x110cacu, 0x110cdcu, 0x110cf8u, 0x110d04u, 0x110d20u, 0x110d3cu, 0x110d60u, 0x110d78u, 0x110d9cu, 0x110db0u, 0x110df4u, 0x110df8u, 0x110e18u, 0x110e2cu, 0x110e50u, 0x110e58u, 0x110e78u, 0x110e7cu, 0x110e8cu, 0x110ea0u, 0x110ee4u, 0x110eecu, 0x110f00u, 0x110f14u, 0x110f38u, 0x110f40u, 0x110f60u, 0x110f64u, 0x110f74u, 0x110f88u, 0x110fccu, 0x110fd0u, 0x110fd8u, 0x110fe8u, 0x11100cu, 0x11102cu, 0x111058u, 0x111068u, 0x11108cu, 0x1110a4u, 0x1110b8u, 0x1110c4u, 0x1110f8u, 0x11110cu, 0x11112cu, 0x111140u, 0x111180u, 0x111184u, 0x11118cu, 0x111190u, 0x1111c0u, 0x1111e0u, 0x1111f4u, 0x111218u, 0x111220u, 0x11123cu, 0x11124cu, 0x111294u, 0x1112a4u, 0x1112b0u, 0x1112bcu, 0x1112c8u, 0x1112e0u, 0x1112f0u, 0x11130cu);

TMB_WAITS(0x10f7c0);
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
