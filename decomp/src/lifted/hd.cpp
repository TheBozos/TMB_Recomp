// TMB decompilation: hd, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// hdSphereTest__FP8_fvectorffT0
TMB_ROUTINE(0x1c6710, "hdSphereTest__FP8_fvectorffT0", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1c6754u: goto L_1c6754;
    case 0x1c6770u: goto L_1c6770;
    case 0x1c6780u: goto L_1c6780;
    case 0x1c67bcu: goto L_1c67bc;
    case 0x1c67d8u: goto L_1c67d8;
    case 0x1c680cu: goto L_1c680c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1c6714u)) { ld128(call, BZ_W(5), &BZ_VF(11)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1c6718u)) { ld128(call, BZ_W(4), &BZ_VF(12)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1c671cu)) { bozo::vu0::sub(ctx, BZ_VF(13), BZ_VF(11), BZ_VF(12), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1c6720u)) { st128(call, BZ_W(29), &BZ_VF(13)); }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::csTest)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe48))); if (c) { goto L_1c67bc; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(3) = BZ_D(3) & 0x3full;
    { const bool c = BZ_D(3) == BZ_D(4); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1c6754; } }
    { const bool c = BZ_D(3) != BZ_D(2);  if (c) { goto L_1c6770; } }
L_1c6754:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0x1cu));
    BZ_D(1) = 0x41200000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(12));
    BZ_F(3) = bozo::fadd(ctx, BZ_F(0), BZ_F(1)); goto L_1c6780;
L_1c6770:;
    BZ_D(1) = 0x41f00000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(3) = bozo::fadd(ctx, BZ_F(12), BZ_F(0));
L_1c6780:;
    BZ_F(0) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(3), BZ_F(3));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(2));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(1));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(3)));
    { const bool c = bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1c680c; } }
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_1c680c;
L_1c67bc:;
    BZ_D(1) = 0x43610000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(13), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(13) = BZ_F(0); goto L_1c67d8; } }
L_1c67d8:;
    BZ_F(0) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(2));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(1));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(13)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_1c680c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_1c680c:;
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x1c6710, 0x1c6754u, 0x1c6770u, 0x1c6780u, 0x1c67bcu, 0x1c67d8u, 0x1c680cu);

// hdLodNode__FP8_hierlodPP9_hierhead
TMB_ROUTINE(0x1c69a0, "hdLodNode__FP8_hierlodPP9_hierhead", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1c6a00u: goto L_1c6a00;
    case 0x1c6a64u: goto L_1c6a64;
    case 0x1c6aa4u: goto L_1c6aa4;
    case 0x1c6ab8u: goto L_1c6ab8;
    case 0x1c6ac4u: goto L_1c6ac4;
    case 0x1c6ac8u: goto L_1c6ac8;
    default: break;
    }
    BZ_D(7) = BZ_D(4) + BZ_D(0);
    BZ_D(3) = 0x510000ull;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    BZ_D(8) = BZ_D(5) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x2740u); // hdCurStack_512730+0x10
    BZ_D(2) = bozo::sx32(BZ_W(7) + 0x10u);
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1c69bcu)) { ld128(call, BZ_W(3), &BZ_VF(11)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1c69c0u)) { ld128(call, BZ_W(2), &BZ_VF(12)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1c69c4u)) { bozo::vu0::sub(ctx, BZ_VF(13), BZ_VF(11), BZ_VF(12), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1c69c8u)) { st128(call, BZ_W(29), &BZ_VF(13)); }
    BZ_F(1) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(2));
    BZ_D(5) = ld<uint16_t>(call, (BZ_W(7) + 0x4u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(0));
    BZ_D(2) = BZ_SD(4) < BZ_SD(5) ? 1u : 0u;
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(2));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0)); if (c) { goto L_1c6ac4; } }
    BZ_D(3) = bozo::sx32(BZ_W(7) + 0x24u);
    BZ_D(6) = bozo::sx32(BZ_W(4) << 4);
L_1c6a00:;
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(6));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(2));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u); goto L_1c6ab8; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(8)));
    BZ_D(2) = 0xfffffffffffc0000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = BZ_D(5) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = 0x510000ull; if (c) { goto L_1c6a64; } }
    BZ_D(3) = bozo::sx32(BZ_W(5) >> 18);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x2730u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xffffc000u);
    BZ_D(5) = BZ_D(5) << 16;
    BZ_D(5) = BZ_D(5) | 0xffffull;
    BZ_D(5) = BZ_D(5) << 16;
    BZ_D(5) = BZ_D(5) | 0xffffull;
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(4) + 0x28u));
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(2) = BZ_D(2) & BZ_D(5);
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    st<uint64_t>(call, (BZ_W(4) + 0x28u), BZ_D(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(8)));
L_1c6a64:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = 0x30000ull;
    BZ_D(2) = BZ_D(2) | 0xff80ull;
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = 0x510000ull; if (c) { goto L_1c6aa4; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) >> 7);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x2730u);
    BZ_D(3) = BZ_D(3) & 0x7ffull;
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(5) + 0x28u));
    BZ_D(4) = 0xfffffffff8000000ull;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(3) = BZ_D(3) << 16;
    BZ_D(2) = BZ_D(2) & BZ_D(4);
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    st<uint64_t>(call, (BZ_W(5) + 0x28u), BZ_D(2));
L_1c6aa4:;
    BZ_D(4) = bozo::sx32(BZ_W(7) + BZ_W(6));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x28u)));
    st<uint32_t>(call, BZ_W(8), BZ_W(3)); goto L_1c6ac8;
L_1c6ab8:;
    BZ_D(2) = BZ_SD(4) < BZ_SD(5) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(6) = bozo::sx32(BZ_W(4) << 4); if (c) { if (call.checkpoint(32, 0x1c6a00u)) return; goto L_1c6a00; } }
L_1c6ac4:;
    BZ_D(2) = BZ_D(0) + BZ_D(0);
L_1c6ac8:;
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x1c69a0, 0x1c6a00u, 0x1c6a64u, 0x1c6aa4u, 0x1c6ab8u, 0x1c6ac4u, 0x1c6ac8u);

TMB_WAITS(0x1c69a0);
}
