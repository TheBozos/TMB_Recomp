// TMB decompilation: bsp, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// bspVecTest__FP8_hierbspP8_fvectorT1P10_bspresult
TMB_ROUTINE(0x201310, "bspVecTest__FP8_hierbspP8_fvectorT1P10_bspresult", calls, none)
{
    TMB_LIFTED;
    st<uint32_t>(call, BZ_GP(sym::gRet), BZ_W(7)); call.jumpGuest(0x201318u); return; /* bspVecTestIn__FP8_hierbspP8_fvectorT1 */
    call.jumpGuest(0x201318u); return; // falls through
}

// bspVecTestIn__FP8_hierbspP8_fvectorT1
TMB_ROUTINE(0x201318, "bspVecTestIn__FP8_hierbspP8_fvectorT1", calls, none)
{
    TMB_LIFTED;
    bool recursed = false;
    uint32_t innerDepth = 0;
    switch (call.from)
    {
    case 0x20134cu: goto L_20134c;
    case 0x201380u: goto L_201380;
    case 0x201384u: goto L_201384;
    case 0x2013b0u: goto L_2013b0;
    case 0x2013d4u: goto L_2013d4;
    case 0x2013d8u: goto L_2013d8;
    case 0x201410u: goto L_201410;
    case 0x201418u: goto L_201418;
    case 0x201420u: goto L_201420;
    case 0x201484u: goto L_201484;
    case 0x201490u: goto L_201490;
    case 0x2014c4u: goto L_2014c4;
    case 0x2014c8u: goto L_2014c8;
    case 0x2014e4u: goto L_2014e4;
    case 0x2014f0u: goto L_2014f0;
    case 0x201518u: goto L_201518;
    case 0x201520u: goto L_201520;
    case 0x201570u: goto L_201570;
    case 0x201578u: goto L_201578;
    case 0x201580u: goto L_201580;
    case 0x2015a8u: goto L_2015a8;
    case 0x2015acu: goto L_2015ac;
    default: break;
    }
L_201318:;
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff90u);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(19));
    BZ_D(7) = BZ_D(29) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    BZ_D(19) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    BZ_D(18) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(31));
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x10u);
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::gRet))); if (call.callGuest(8, 0x201660u, 0x20134cu)) return;
L_20134c:;
    BZ_F(3) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffba14u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(3), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x4u)); if (c) { goto L_201384; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffba18u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(3)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_201380; } }
    st<uint32_t>(call, BZ_W(29), BZ_F(2));
    BZ_F(3) = BZ_F(2);
L_201380:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffba1cu));
L_201384:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_2013b0; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffba20u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_2013b0; } }
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(3));
    BZ_F(2) = BZ_F(3);
L_2013b0:;
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(0), BZ_F(3)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = ld<uint16_t>(call, (BZ_W(17) + 0xeu)); goto L_2013d4; } }
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(17) + 0xcu));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(17))); goto L_2013d8;
L_2013d4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
L_2013d8:;
    BZ_F(1) = bozo::fmul(ctx, BZ_F(3), BZ_F(2));
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(0) = bozo::fsub(ctx, BZ_F(3), BZ_F(2)); goto L_201420; } }
    { const bool c = BZ_D(4) != BZ_D(0); BZ_D(5) = BZ_D(18) + BZ_D(0); if (c) { goto L_201410; } }
    st<uint16_t>(call, (BZ_W(16) + 0x2cu), static_cast<uint16_t>(BZ_W(2)));
    st<uint16_t>(call, (BZ_W(16) + 0x28u), static_cast<uint16_t>(BZ_W(0)));
    st<uint16_t>(call, (BZ_W(16) + 0x2au), static_cast<uint16_t>(BZ_W(2)));
    st<uint16_t>(call, (BZ_W(16) + 0x2eu), static_cast<uint16_t>(BZ_W(2))); goto L_2015a8;
L_201410:;
    BZ_D(31) = 0x201418ull; BZ_D(6) = BZ_D(19) + BZ_D(0); recursed = true; ++innerDepth; bozo::innerCall(rdram, ctx, rt, 8, 0x201418u); goto L_201318;
L_201418:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u)); goto L_2015ac;
L_201420:;
    BZ_F(5) = ld<uint32_t>(call, BZ_W(18));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(18) + 0x8u));
    BZ_F(2) = ld<uint32_t>(call, BZ_W(19));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(3), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(19) + 0x8u));
    BZ_F(6) = ld<uint32_t>(call, (BZ_W(18) + 0x4u));
    BZ_F(2) = bozo::fsub(ctx, BZ_F(2), BZ_F(5));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(19) + 0x4u));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(4));
    BZ_F(3) = bozo::fsub(ctx, BZ_F(3), BZ_F(6));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(3));
    BZ_F(5) = bozo::fadd(ctx, BZ_F(5), BZ_F(2));
    BZ_F(4) = bozo::fadd(ctx, BZ_F(4), BZ_F(1));
    BZ_F(6) = bozo::fadd(ctx, BZ_F(6), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(4));
    { const bool c = BZ_D(4) != BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_F(6)); if (c) { goto L_201484; } }
    st<uint16_t>(call, (BZ_W(16) + 0x2cu), static_cast<uint16_t>(BZ_W(2)));
    st<uint16_t>(call, (BZ_W(16) + 0x28u), static_cast<uint16_t>(BZ_W(0)));
    st<uint16_t>(call, (BZ_W(16) + 0x2au), static_cast<uint16_t>(BZ_W(2)));
    st<uint16_t>(call, (BZ_W(16) + 0x2eu), static_cast<uint16_t>(BZ_W(2))); goto L_201490;
L_201484:;
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(31) = 0x201490ull; BZ_D(6) = bozo::sx32(BZ_W(29) + 0x10u); recursed = true; ++innerDepth; bozo::innerCall(rdram, ctx, rt, 8, 0x201490u); goto L_201318;
L_201490:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(16) + 0x28u))));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u)); if (c) { goto L_2015ac; } }
    BZ_F(1) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = ld<uint16_t>(call, (BZ_W(17) + 0xcu)); goto L_2014c4; } }
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(17) + 0xeu));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u))); goto L_2014c8;
L_2014c4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
L_2014c8:;
    { const bool c = BZ_D(4) != BZ_D(0); BZ_D(18) = ld<uint16_t>(call, (BZ_W(16) + 0x2eu)); if (c) { goto L_2014e4; } }
    st<uint16_t>(call, (BZ_W(16) + 0x2cu), static_cast<uint16_t>(BZ_W(2)));
    st<uint16_t>(call, (BZ_W(16) + 0x28u), static_cast<uint16_t>(BZ_W(0)));
    st<uint16_t>(call, (BZ_W(16) + 0x2au), static_cast<uint16_t>(BZ_W(2)));
    st<uint16_t>(call, (BZ_W(16) + 0x2eu), static_cast<uint16_t>(BZ_W(2))); goto L_2014f0;
L_2014e4:;
    BZ_D(6) = BZ_D(19) + BZ_D(0);
    BZ_D(31) = 0x2014f0ull; BZ_D(5) = bozo::sx32(BZ_W(29) + 0x10u); recursed = true; ++innerDepth; bozo::innerCall(rdram, ctx, rt, 8, 0x2014f0u); goto L_201318;
L_2014f0:;
    BZ_D(2) = BZ_D(18) ^ 0x200ull;
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(16) + 0x2cu));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x200u);
    { const bool c = BZ_D(4) != BZ_D(3); BZ_D(2) = BZ_D(2) < 0x1ull ? 1u : 0u; if (c) { goto L_201518; } }
    BZ_D(2) = BZ_D(2) ^ 0x1ull;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_201520; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u)); goto L_2015ac;
L_201518:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_2015a8; } }
L_201520:;
    st<uint16_t>(call, (BZ_W(16) + 0x28u), static_cast<uint16_t>(BZ_W(2)));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    st<uint64_t>(call, BZ_W(16), BZ_D(3));
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(29) + 0x18u));
    st<uint16_t>(call, (BZ_W(16) + 0x2cu), static_cast<uint16_t>(BZ_W(18)));
    st<uint64_t>(call, (BZ_W(16) + 0x8u), BZ_D(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x10u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x8u)));
    st<uint32_t>(call, (BZ_W(16) + 0x10u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x14u));
    st<uint32_t>(call, (BZ_W(16) + 0x14u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x18u));
    st<uint32_t>(call, (BZ_W(16) + 0x18u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x1cu));
    st<uint32_t>(call, (BZ_W(16) + 0x20u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    { const bool c = BZ_D(4) == BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x24u), BZ_F(0)); if (c) { goto L_201578; } }
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x10u); if (call.callGuest(8, 0x2015c8u, 0x201570u)) return; // bspPointTest__FP8_hierbspP8_fvector
L_201570:;
    st<uint16_t>(call, (BZ_W(16) + 0x2eu), static_cast<uint16_t>(BZ_W(2))); goto L_201580;
L_201578:;
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(17) + 0xeu));
    st<uint16_t>(call, (BZ_W(16) + 0x2eu), static_cast<uint16_t>(BZ_W(2)));
L_201580:;
    BZ_F(1) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u)); if (c) { goto L_2015ac; } }
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(16) + 0x2eu));
    st<uint16_t>(call, (BZ_W(16) + 0x2eu), static_cast<uint16_t>(BZ_W(18)));
    st<uint16_t>(call, (BZ_W(16) + 0x2cu), static_cast<uint16_t>(BZ_W(2)));
L_2015a8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
L_2015ac:;
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    { const uint32_t target = BZ_W(31); BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); if (innerDepth) switch (target) { case 0x201418u: --innerDepth; if (bozo::innerReturn(rdram, ctx, rt, 0x201418u)) return; goto L_201418; case 0x201490u: --innerDepth; if (bozo::innerReturn(rdram, ctx, rt, 0x201490u)) return; goto L_201490; case 0x2014f0u: --innerDepth; if (bozo::innerReturn(rdram, ctx, rt, 0x2014f0u)) return; goto L_2014f0; default: break; } if (recursed && target != 0x201418u && target != 0x201490u && target != 0x2014f0u && bozo_jump(rdram, ctx, rt, target)) return; return; }
}
TMB_RESUMES(0x201318, 0x20134cu, 0x201380u, 0x201384u, 0x2013b0u, 0x2013d4u, 0x2013d8u, 0x201410u, 0x201418u, 0x201420u, 0x201484u, 0x201490u, 0x2014c4u, 0x2014c8u, 0x2014e4u, 0x2014f0u, 0x201518u, 0x201520u, 0x201570u, 0x201578u, 0x201580u, 0x2015a8u, 0x2015acu);

TMB_WAITS(0x201318);
// bspPointTest__FP8_hierbspP8_fvector
TMB_ROUTINE(0x2015c8, "bspPointTest__FP8_hierbspP8_fvector", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x2015f8u: goto L_2015f8;
    case 0x201600u: goto L_201600;
    case 0x201614u: goto L_201614;
    case 0x201620u: goto L_201620;
    case 0x20162cu: goto L_20162c;
    case 0x201634u: goto L_201634;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x200u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    { const bool c = BZ_D(16) == BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(20)); if (c) { goto L_201634; } }
    BZ_F(20) = BZ_W(0);
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x10u);
L_2015f8:;
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1da740u, 0x201600u)) return; // mathfPlaneTest__FP6_planeP8_fvector
L_201600:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(20)));
    { const bool c = bozo::fcond(ctx); BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_201614; } }
    BZ_D(3) = BZ_D(0) + BZ_D(0);
L_201614:;
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(2) = ld<uint16_t>(call, (BZ_W(16) + 0xcu)); goto L_201620; } }
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(16) + 0xeu));
L_201620:;
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(16) = bozo::sx32(ld<uint32_t>(call, BZ_W(16))); goto L_20162c; } }
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
L_20162c:;
    { const bool c = BZ_D(16) != BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(16) + 0x10u); if (c) { if (call.checkpoint(32, 0x2015f8u)) return; goto L_2015f8; } }
L_201634:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x2015c8, 0x2015f8u, 0x201600u, 0x201614u, 0x201620u, 0x20162cu, 0x201634u);

// bspVecTest__FP8_hierbspP12_linesegmentP10_bspresult
TMB_ROUTINE(0x201650, "bspVecTest__FP8_hierbspP12_linesegmentP10_bspresult", calls, none)
{
    TMB_LIFTED;
    BZ_D(7) = BZ_D(6) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(5) + 0x10u); call.jumpGuest(0x201310u); return; /* bspVecTest__FP8_hierbspP8_fvectorT1P10_bspresult */
    call.jumpGuest(0x20165cu); return; // falls through
}

// bspPlaneTest2Vec__FP6_planeP8_fvectorT1T1
TMB_ROUTINE(0x201660, "bspPlaneTest2Vec__FP6_planeP8_fvectorT1T1", leaf, none)
{
    TMB_LIFTED;
    ld128(call, BZ_W(4), &BZ_VF(1));
    ld128(call, BZ_W(5), &BZ_VF(2));
    ld128(call, BZ_W(6), &BZ_VF(3));
    bozo::vu0::add(ctx, BZ_VF(6), BZ_VF(0), bozo::vu0::bc(BZ_VF(0), 3), 14);
    bozo::vu0::mul(ctx, BZ_VF(10), BZ_VF(1), BZ_VF(2), 14);
    bozo::vu0::mul(ctx, BZ_VF(11), BZ_VF(1), BZ_VF(3), 14);
    bozo::vu0::mul(ctx, ctx->vu0_acc, BZ_VF(1), bozo::vu0::bc(BZ_VF(2), 0), 8);
    bozo::vu0::mul(ctx, ctx->vu0_acc, BZ_VF(1), bozo::vu0::bc(BZ_VF(3), 1), 4);
    bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, BZ_VF(6), bozo::vu0::bc(BZ_VF(10), 1), 8);
    bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, BZ_VF(6), bozo::vu0::bc(BZ_VF(11), 0), 4);
    bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, BZ_VF(6), bozo::vu0::bc(BZ_VF(10), 2), 8);
    bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, BZ_VF(6), bozo::vu0::bc(BZ_VF(11), 2), 4);
    bozo::vu0::msub(ctx, BZ_VF(12), ctx->vu0_acc, BZ_VF(6), bozo::vu0::bc(BZ_VF(1), 3), 8);
    bozo::vu0::msub(ctx, BZ_VF(12), ctx->vu0_acc, BZ_VF(6), bozo::vu0::bc(BZ_VF(1), 3), 4);
    { st128(call, BZ_W(7), &BZ_VF(12)); return; }
}

TMB_PORT_ORIGINAL(0x201660);
// bspInterp__FP8_fvector
TMB_ROUTINE(0x2016a0, "bspInterp__FP8_fvector", leaf, none)
{
    TMB_LIFTED;
    bozo::vu0::sub(ctx, BZ_VF(6), BZ_VF(12), bozo::vu0::bc(BZ_VF(12), 1), 8);
    ctx->vu0_q_bits = bozo::vu0::div(ctx, BZ_VF(12).u[0], BZ_VF(6).u[0]);
    bozo::vu0::sub(ctx, BZ_VF(10), BZ_VF(3), BZ_VF(2), 15);
    bozo::vu0::mul(ctx, ctx->vu0_acc, BZ_VF(2), bozo::vu0::bc(BZ_VF(0), 3), 15);
    /* vnop */
    /* vnop */
    /* vnop */
    /* vnop */
    bozo::vu0::madd(ctx, BZ_VF(11), ctx->vu0_acc, BZ_VF(10), bozo::vu0::broadcast(ctx->vu0_q_bits), 15);
    { st128(call, BZ_W(4), &BZ_VF(11)); return; }
}

// bspTestChild__FP8_hierbspsP8_fvectorT2P10_bspresult
TMB_ROUTINE(0x2016d0, "bspTestChild__FP8_hierbspsP8_fvectorT2P10_bspresult", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x2016f0u: goto L_2016f0;
    default: break;
    }
    BZ_D(5) = bozo::sx32(BZ_W(5) << 16);
    BZ_D(2) = BZ_D(7) + BZ_D(0);
    BZ_D(5) = bozo::sx32(static_cast<uint32_t>(BZ_SW(5) >> 16));
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(7) = BZ_D(8) + BZ_D(0); if (c) { goto L_2016f0; } }
    BZ_D(5) = BZ_D(6) + BZ_D(0);
    BZ_D(6) = BZ_D(2) + BZ_D(0); call.jumpGuest(0x201310u); return; /* bspVecTest__FP8_hierbspP8_fvectorT1P10_bspresult */
L_2016f0:;
    st<uint16_t>(call, (BZ_W(7) + 0x2cu), static_cast<uint16_t>(BZ_W(5)));
    st<uint16_t>(call, (BZ_W(7) + 0x28u), static_cast<uint16_t>(BZ_W(0)));
    st<uint16_t>(call, (BZ_W(7) + 0x2au), static_cast<uint16_t>(BZ_W(5)));
    { st<uint16_t>(call, (BZ_W(7) + 0x2eu), static_cast<uint16_t>(BZ_W(5))); return; }
}
TMB_RESUMES(0x2016d0, 0x2016f0u);

}
