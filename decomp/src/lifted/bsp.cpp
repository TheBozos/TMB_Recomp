// TMB decompilation: bsp, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "tmb/decomp/lifted.h"

namespace
{
// bspVecTest__FP8_hierbspP8_fvectorT1P10_bspresult
TMB_ROUTINE(0x201310, "bspVecTest__FP8_hierbspP8_fvectorT1P10_bspresult", calls, none)
{
    TMB_LIFTED;
    st<uint32_t>(call, (BZ_W(28) + 0xffffce48u), BZ_W(7)); call.jumpGuest(0x201318u); return; /* bspVecTestIn__FP8_hierbspP8_fvectorT1 */
    call.jumpGuest(0x201318u); return; // falls through
}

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
