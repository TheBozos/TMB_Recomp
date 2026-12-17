// TMB decompilation: suburb, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "tmb/decomp/lifted.h"

namespace
{
// SuburbInit__FP9_hierheadP8_fvector
TMB_ROUTINE(0x1870a0, "SuburbInit__FP9_hierheadP8_fvector", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1870dcu: goto L_1870dc;
    case 0x187100u: goto L_187100;
    case 0x187114u: goto L_187114;
    case 0x18713cu: goto L_18713c;
    case 0x187168u: goto L_187168;
    case 0x187184u: goto L_187184;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa368u));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x12cu);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(4) = 0x500000ull;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa36cu));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffe2e0u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x136u);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa370u));
    BZ_D(16) = bozo::sx32(BZ_W(2) >> 18); if (call.callGuest(8, 0x1254e8u, 0x1870dcu)) return; // init__9CarUnlockfffii
L_1870dc:;
    BZ_D(2) = BZ_SD(16) < 10403ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_SD(16) < 10401ll ? 1u : 0u; if (c) { goto L_187100; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x28a0u); if (c) { goto L_18713c; } }
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); if (c) { goto L_187114; } }
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); goto L_187184;
L_187100:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x28a6u);
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); if (c) { goto L_187168; } }
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); goto L_187184;
L_187114:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = 0x1a0000ull;
    BZ_D(4) = BZ_D(4) | 0xa950ull;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x28a0u);
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); call.jumpGuest(0x1b0d48u); return; /* AddEpNode__10WaterToweriP9_hierhead */
L_18713c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = 0x1a0000ull;
    BZ_D(4) = BZ_D(4) | 0xaa00ull;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); call.jumpGuest(0x12aca0u); return; /* AddEpNode__11FerrisWheeliP9_hierhead */
L_187168:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(3) = 0x1a0000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10u)));
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(2) + 0x29d0u), BZ_W(4));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
L_187184:;
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1870a0, 0x1870dcu, 0x187100u, 0x187114u, 0x18713cu, 0x187168u, 0x187184u);

TMB_WAITS(0x1870a0);
// SuburbInitAfter__Fv
TMB_ROUTINE(0x187190, "SuburbInitAfter__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1871a0u: goto L_1871a0;
    case 0x1871b4u: goto L_1871b4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
     if (call.callGuest(8, 0x189040u, 0x1871a0u)) return; // thunderstormInit__Fv
L_1871a0:;
    BZ_D(4) = 0x480000ull;
    BZ_D(1) = 0x43960000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x6180u); if (call.callGuest(8, 0x189050u, 0x1871b4u)) return; // thunderstormCreate__FP8_fvectorf
L_1871b4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x29ccu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(3) + 0x29c4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(3) + 0x29c0u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(3) + 0x29c8u), BZ_W(0));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x187190, 0x1871a0u, 0x1871b4u);

TMB_WAITS(0x187190);
// SuburbUpdate__Fv
TMB_ROUTINE(0x1871e0, "SuburbUpdate__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x187214u: goto L_187214;
    case 0x187220u: goto L_187220;
    case 0x187264u: goto L_187264;
    case 0x1872e0u: goto L_1872e0;
    case 0x1872f4u: goto L_1872f4;
    case 0x187344u: goto L_187344;
    case 0x187350u: goto L_187350;
    case 0x187368u: goto L_187368;
    case 0x187374u: goto L_187374;
    case 0x18738cu: goto L_18738c;
    case 0x1873acu: goto L_1873ac;
    case 0x1873c4u: goto L_1873c4;
    case 0x1873d0u: goto L_1873d0;
    case 0x1873e8u: goto L_1873e8;
    case 0x187408u: goto L_187408;
    case 0x187420u: goto L_187420;
    case 0x18742cu: goto L_18742c;
    case 0x187444u: goto L_187444;
    case 0x187464u: goto L_187464;
    case 0x18747cu: goto L_18747c;
    case 0x18749cu: goto L_18749c;
    case 0x1874d0u: goto L_1874d0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff30u);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(31));
    BZ_D(18) = 0x1a0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(17));
    BZ_D(18) = BZ_D(18) | 0x8000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0xc0u), BZ_F(24));
    st<uint32_t>(call, (BZ_W(29) + 0xb8u), BZ_F(23));
    st<uint32_t>(call, (BZ_W(29) + 0xb0u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0xa8u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0xa0u), BZ_F(20)); if (call.callGuest(8, 0x189160u, 0x187214u)) return; // thunderstormUpdate__Fv
L_187214:;
    BZ_D(4) = 0x500000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffe2e0u); if (call.callGuest(8, 0x125530u, 0x187220u)) return; // update__9CarUnlock
L_187220:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x29c0u)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = 0x4f0000ull; if (c) { goto L_1874d0; } }
    BZ_D(7) = bozo::sx32(BZ_W(2) + 0xffffac20u);
    BZ_D(3) = bozo::ldl(rdram, ctx, rt, (BZ_W(7) + 0x7u), BZ_D(3));
    BZ_D(3) = bozo::ldr(rdram, ctx, rt, BZ_W(7), BZ_D(3));
    BZ_D(5) = bozo::ldl(rdram, ctx, rt, (BZ_W(7) + 0xfu), BZ_D(5));
    BZ_D(5) = bozo::ldr(rdram, ctx, rt, (BZ_W(7) + 0x8u), BZ_D(5));
    bozo::sdl(rdram, ctx, rt, (BZ_W(29) + 0x7u), BZ_D(3));
    bozo::sdr(rdram, ctx, rt, BZ_W(29), BZ_D(3));
    bozo::sdl(rdram, ctx, rt, (BZ_W(29) + 0xfu), BZ_D(5));
    bozo::sdr(rdram, ctx, rt, (BZ_W(29) + 0x8u), BZ_D(5));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x29ccu)));
    BZ_D(16) = bozo::sx32(BZ_W(3) + 0xffffffffu); if (call.callGuest(8, 0x1f6a50u, 0x187264u)) return; // timerGetFieldsLastFrame__Fv
L_187264:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(3) = bozo::sx32(BZ_W(16) << 2);
    BZ_D(5) = bozo::sx32(BZ_W(29) + BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(18));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x29c8u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(4) + 0x29c8u), BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(2) = BZ_SD(2) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = 0x4f0000ull; if (c) { goto L_1874d0; } }
    BZ_D(1) = 0x41200000ull;
    BZ_F(24) = BZ_W(1);
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0xffffac30u);
    BZ_D(9) = ld<uint64_t>(call, (BZ_W(3) + 0xffffac30u));
    BZ_D(10) = ld<uint64_t>(call, (BZ_W(2) + 0x38u));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(2) + 0x8u));
    BZ_D(4) = ld<uint64_t>(call, (BZ_W(2) + 0x10u));
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(2) + 0x18u));
    BZ_D(6) = ld<uint64_t>(call, (BZ_W(2) + 0x20u));
    BZ_D(7) = ld<uint64_t>(call, (BZ_W(2) + 0x28u));
    BZ_D(8) = ld<uint64_t>(call, (BZ_W(2) + 0x30u));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(9));
    st<uint64_t>(call, (BZ_W(29) + 0x28u), BZ_D(3));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(4));
    st<uint64_t>(call, (BZ_W(29) + 0x38u), BZ_D(5));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(6));
    st<uint64_t>(call, (BZ_W(29) + 0x48u), BZ_D(7));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(8));
    st<uint64_t>(call, (BZ_W(29) + 0x58u), BZ_D(10)); if (call.callGuest(8, 0x1f6a28u, 0x1872e0u)) return; // timerGetCurTics__Fv
L_1872e0:;
    BZ_D(1) = 0x41700000ull;
    BZ_F(23) = BZ_W(1);
    BZ_F(21) = BZ_W(0);
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x1dc180u, 0x1872f4u)) return; // mathfRandInit__Fi
L_1872f4:;
    BZ_D(1) = 0xffffffffc1f00000ull;
    BZ_F(22) = BZ_W(1);
    BZ_D(2) = bozo::sx32(BZ_W(16) << 4);
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(2));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, BZ_W(16));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x41u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x15eu);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x3e8u);
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(0));
    BZ_D(1) = 0x41f00000ull;
    BZ_F(20) = BZ_W(1);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x4u));
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x8u));
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(1)); if (call.callGuest(8, 0x185f90u, 0x187344u)) return; // playDestructibleSound__FP8_fvectoriiii
L_187344:;
    BZ_F(12) = BZ_F(24);
    BZ_F(13) = BZ_F(23); if (call.callGuest(8, 0x1dc1d0u, 0x187350u)) return; // mathfRandf__Fff
L_187350:;
    BZ_F(12) = BZ_F(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3fu);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_F(13) = BZ_F(21); if (call.callGuest(8, 0x1e6610u, 0x187368u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_187368:;
    BZ_F(12) = BZ_F(22);
    BZ_F(13) = BZ_F(20); if (call.callGuest(8, 0x1dc1d0u, 0x187374u)) return; // mathfRandf__Fff
L_187374:;
    BZ_F(1) = ld<uint32_t>(call, BZ_W(16));
    BZ_F(12) = BZ_F(22);
    BZ_F(13) = BZ_F(20);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(1)); if (call.callGuest(8, 0x1dc1d0u, 0x18738cu)) return; // mathfRandf__Fff
L_18738c:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x4u));
    BZ_F(12) = BZ_F(24);
    BZ_F(13) = BZ_F(23);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x8u));
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(0)); if (call.callGuest(8, 0x1dc1d0u, 0x1873acu)) return; // mathfRandf__Fff
L_1873ac:;
    BZ_F(12) = BZ_F(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3fu);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_F(13) = BZ_F(21); if (call.callGuest(8, 0x1e6610u, 0x1873c4u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_1873c4:;
    BZ_F(12) = BZ_F(22);
    BZ_F(13) = BZ_F(20); if (call.callGuest(8, 0x1dc1d0u, 0x1873d0u)) return; // mathfRandf__Fff
L_1873d0:;
    BZ_F(1) = ld<uint32_t>(call, BZ_W(16));
    BZ_F(12) = BZ_F(22);
    BZ_F(13) = BZ_F(20);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(1)); if (call.callGuest(8, 0x1dc1d0u, 0x1873e8u)) return; // mathfRandf__Fff
L_1873e8:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x4u));
    BZ_F(12) = BZ_F(24);
    BZ_F(13) = BZ_F(23);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x8u));
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(0)); if (call.callGuest(8, 0x1dc1d0u, 0x187408u)) return; // mathfRandf__Fff
L_187408:;
    BZ_F(12) = BZ_F(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3fu);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_F(13) = BZ_F(21); if (call.callGuest(8, 0x1e6610u, 0x187420u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_187420:;
    BZ_F(12) = BZ_F(22);
    BZ_F(13) = BZ_F(20); if (call.callGuest(8, 0x1dc1d0u, 0x18742cu)) return; // mathfRandf__Fff
L_18742c:;
    BZ_F(1) = ld<uint32_t>(call, BZ_W(16));
    BZ_F(12) = BZ_F(22);
    BZ_F(13) = BZ_F(20);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(1)); if (call.callGuest(8, 0x1dc1d0u, 0x187444u)) return; // mathfRandf__Fff
L_187444:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x4u));
    BZ_F(12) = BZ_F(24);
    BZ_F(13) = BZ_F(23);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x8u));
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(0)); if (call.callGuest(8, 0x1dc1d0u, 0x187464u)) return; // mathfRandf__Fff
L_187464:;
    BZ_F(12) = BZ_F(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3fu);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_F(13) = BZ_F(21); if (call.callGuest(8, 0x1e6610u, 0x18747cu)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_18747c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa374u));
    BZ_F(13) = BZ_F(21);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    BZ_F(14) = BZ_F(21);
    st<uint32_t>(call, (BZ_W(3) + 0x29c0u), BZ_W(0)); if (call.callGuest(8, 0x1dc008u, 0x18749cu)) return; // mathfSetFVector__FP8_fvectorfff
L_18749c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(1) = 0x3f400000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(7) = BZ_D(17) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(18));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa378u));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x29d0u)));
    BZ_F(12) = BZ_F(21);
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa37cu));
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x168u); if (call.callGuest(8, 0x10de38u, 0x1874d0u)) return; // BlowDebris__7TheGameP9_hierheadP8_fvectorT2fT2ffif
L_1874d0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_F(24) = ld<uint32_t>(call, (BZ_W(29) + 0xc0u));
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(29) + 0xb8u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0xb0u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0xa8u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xa0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xd0u); return; }
}
TMB_RESUMES(0x1871e0, 0x187214u, 0x187220u, 0x187264u, 0x1872e0u, 0x1872f4u, 0x187344u, 0x187350u, 0x187368u, 0x187374u, 0x18738cu, 0x1873acu, 0x1873c4u, 0x1873d0u, 0x1873e8u, 0x187408u, 0x187420u, 0x18742cu, 0x187444u, 0x187464u, 0x18747cu, 0x18749cu, 0x1874d0u);

TMB_WAITS(0x1871e0);
// SuburbUnlockCar__Fv
TMB_ROUTINE(0x187500, "SuburbUnlockCar__Fv", calls, none)
{
    TMB_LIFTED;
    BZ_D(4) = 0x500000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffe2e0u); call.jumpGuest(0x1256d0u); return; /* startUnlock__9CarUnlock */
    call.jumpGuest(0x18750cu); return; // falls through
}

// suburbCleanupOnShutdown__Fv
TMB_ROUTINE(0x187510, "suburbCleanupOnShutdown__Fv", calls, none)
{
    TMB_LIFTED;
    BZ_D(4) = 0x500000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffe2e0u); call.jumpGuest(0x1256e0u); return; /* cleanup__9CarUnlock */
    call.jumpGuest(0x18751cu); return; // falls through
}

}
