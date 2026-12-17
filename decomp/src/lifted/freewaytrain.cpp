// TMB decompilation: freewaytrain, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "tmb/decomp/lifted.h"

namespace
{
// initBefore__12FreewayTrain
TMB_ROUTINE(0x12e200, "initBefore__12FreewayTrain", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x12e218u: goto L_12e218;
    case 0x12e220u: goto L_12e220;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0x180u);
L_12e218:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x12e958u, 0x12e220u)) return; // initBefore__15FreewayTrainCar
L_12e220:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x60u);
    BZ_D(2) = BZ_SD(16) < BZ_SD(17) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); if (c) { if (call.checkpoint(32, 0x12e218u)) return; goto L_12e218; } }
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x12e200, 0x12e218u, 0x12e220u);

TMB_WAITS(0x12e200);
// initAfter__12FreewayTrain
TMB_ROUTINE(0x12e240, "initAfter__12FreewayTrain", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x12e258u: goto L_12e258;
    case 0x12e260u: goto L_12e260;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0x180u);
L_12e258:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x12e968u, 0x12e260u)) return; // initAfter__15FreewayTrainCar
L_12e260:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x60u);
    BZ_D(2) = BZ_SD(16) < BZ_SD(17) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); if (c) { if (call.checkpoint(32, 0x12e258u)) return; goto L_12e258; } }
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x12e240, 0x12e258u, 0x12e260u);

TMB_WAITS(0x12e240);
// update__12FreewayTrain
TMB_ROUTINE(0x12e280, "update__12FreewayTrain", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x12e2b0u: goto L_12e2b0;
    case 0x12e2b8u: goto L_12e2b8;
    case 0x12e2c8u: goto L_12e2c8;
    case 0x12e2d0u: goto L_12e2d0;
    case 0x12e2d8u: goto L_12e2d8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbb54u)));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint64_t>(call, BZ_W(29), BZ_D(16)); if (c) { goto L_12e2c8; } }
    st<uint32_t>(call, (BZ_W(28) + 0xffffbb54u), BZ_W(0));
    BZ_D(16) = BZ_D(17) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(17) + 0x180u);
L_12e2b0:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x12e958u, 0x12e2b8u)) return; // initBefore__15FreewayTrainCar
L_12e2b8:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x60u);
    BZ_D(2) = BZ_SD(16) < BZ_SD(18) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x12e2b0u)) return; goto L_12e2b0; } }
L_12e2c8:;
    BZ_D(16) = BZ_D(17) + BZ_D(0);
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0x180u);
L_12e2d0:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x12e408u, 0x12e2d8u)) return; // update__15FreewayTrainCar
L_12e2d8:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x60u);
    BZ_D(2) = BZ_SD(16) < BZ_SD(17) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { if (call.checkpoint(32, 0x12e2d0u)) return; goto L_12e2d0; } }
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x12e280, 0x12e2b0u, 0x12e2b8u, 0x12e2c8u, 0x12e2d0u, 0x12e2d8u);

TMB_WAITS(0x12e280);
// addNode__12FreewayTrainiP9_hierhead
TMB_ROUTINE(0x12e300, "addNode__12FreewayTrainiP9_hierhead", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x12e33cu: goto L_12e33c;
    case 0x12e36cu: goto L_12e36c;
    case 0x12e370u: goto L_12e370;
    case 0x12e374u: goto L_12e374;
    default: break;
    }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2845u);
    { const bool c = BZ_D(5) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2846u); if (c) { goto L_12e33c; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(2) = 0x30000ull;
    BZ_D(2) = BZ_D(2) | 0xff80ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x100u);
    BZ_D(2) = BZ_D(5) & BZ_D(2);
    { const bool c = BZ_D(2) != BZ_D(3); BZ_D(2) = bozo::sx32(BZ_W(5) >> 7); if (c) { goto L_12e374; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(3) = 0x1b0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(2) + 0x3ba0u), BZ_W(6)); goto L_12e36c;
L_12e33c:;
    { const bool c = BZ_D(5) != BZ_D(2); BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(6))); if (c) { goto L_12e370; } }
    BZ_D(2) = 0x30000ull;
    BZ_D(2) = BZ_D(2) | 0xff80ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x100u);
    BZ_D(2) = BZ_D(5) & BZ_D(2);
    { const bool c = BZ_D(2) != BZ_D(3); BZ_D(2) = bozo::sx32(BZ_W(5) >> 7); if (c) { goto L_12e374; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(3) = 0x1b0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(2) + 0x3ba8u), BZ_W(6));
L_12e36c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
L_12e370:;
    BZ_D(2) = bozo::sx32(BZ_W(5) >> 7);
L_12e374:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x60u);
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    BZ_D(5) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(4));
    { st<uint32_t>(call, (BZ_W(2) + 0x5cu), BZ_W(6)); return; }
}
TMB_RESUMES(0x12e300, 0x12e33cu, 0x12e36cu, 0x12e370u, 0x12e374u);

// BlowUpCar__12FreewayTrainP9_hierheadifP8_fvector
TMB_ROUTINE(0x12e390, "BlowUpCar__12FreewayTrainP9_hierheadifP8_fvector", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x12e3c0u: goto L_12e3c0;
    case 0x12e3dcu: goto L_12e3dc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(19) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(18) = BZ_D(7) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_F(20));
    BZ_D(16) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_F(20) = BZ_F(12);
L_12e3c0:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x14u)));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(7) = BZ_D(16) + BZ_D(0);
    BZ_F(12) = BZ_F(20);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u); if (call.callGuest(8, 0x12e8b0u, 0x12e3dcu)) return; // blowUpCar__15FreewayTrainCarP9_hierheadfP8_fvectori
L_12e3dc:;
    BZ_D(2) = BZ_SD(16) < 4ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(17) + 0x60u); if (c) { if (call.checkpoint(32, 0x12e3c0u)) return; goto L_12e3c0; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x50u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x12e390, 0x12e3c0u, 0x12e3dcu);

TMB_WAITS(0x12e390);
// update__15FreewayTrainCar
TMB_ROUTINE(0x12e408, "update__15FreewayTrainCar", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x12e454u: goto L_12e454;
    case 0x12e464u: goto L_12e464;
    case 0x12e46cu: goto L_12e46c;
    case 0x12e494u: goto L_12e494;
    case 0x12e4a8u: goto L_12e4a8;
    case 0x12e4bcu: goto L_12e4bc;
    case 0x12e51cu: goto L_12e51c;
    case 0x12e534u: goto L_12e534;
    case 0x12e54cu: goto L_12e54c;
    case 0x12e560u: goto L_12e560;
    case 0x12e578u: goto L_12e578;
    case 0x12e5dcu: goto L_12e5dc;
    case 0x12e5f4u: goto L_12e5f4;
    case 0x12e61cu: goto L_12e61c;
    case 0x12e648u: goto L_12e648;
    case 0x12e664u: goto L_12e664;
    case 0x12e670u: goto L_12e670;
    case 0x12e688u: goto L_12e688;
    case 0x12e690u: goto L_12e690;
    case 0x12e6bcu: goto L_12e6bc;
    case 0x12e6e0u: goto L_12e6e0;
    case 0x12e6f8u: goto L_12e6f8;
    case 0x12e704u: goto L_12e704;
    case 0x12e71cu: goto L_12e71c;
    case 0x12e724u: goto L_12e724;
    case 0x12e72cu: goto L_12e72c;
    case 0x12e750u: goto L_12e750;
    case 0x12e754u: goto L_12e754;
    case 0x12e760u: goto L_12e760;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff30u);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(31));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0xc0u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0xb8u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0xb0u), BZ_F(20));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x54u)));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_12e46c; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x5cu)));
    BZ_D(16) = bozo::sx32(BZ_W(18) + 0x20u);
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x10u);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x30u); if (call.callGuest(8, 0x1daf28u, 0x12e454u)) return; // mathfSubVector__FP8_fvectorT0T0
L_12e454:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x5cu)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x30u); if (call.callGuest(8, 0x1daf88u, 0x12e464u)) return; // mathfCopyVector__FP8_fvectorT0
L_12e464:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u)); goto L_12e760;
L_12e46c:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u)); if (c) { goto L_12e760; } }
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x40u);
    BZ_D(17) = bozo::sx32(BZ_W(18) + 0x10u);
    BZ_D(1) = 0x40a00000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(19) = bozo::sx32(BZ_W(18) + 0x20u); if (call.callGuest(8, 0x1daf60u, 0x12e494u)) return; // mathfScaleVector__FP8_fvectorT0f
L_12e494:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x10u); if (call.callGuest(8, 0x1daef0u, 0x12e4a8u)) return; // mathfAddVector__FP8_fvectorT0T0
L_12e4a8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(5) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x12e4bcu)) return; // mathfAddVector__FP8_fvectorT0T0
L_12e4bc:;
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(18) + 0x18u));
    BZ_D(3) = 0x230000ull;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9054u));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x53c8u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x50u)));
    BZ_D(5) = bozo::sx32(BZ_W(18) + 0x30u);
    BZ_F(5) = bozo::fsub(ctx, BZ_F(5), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(18) + 0x30u));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(18) + 0x38u));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(18) + 0x40u));
    st<uint32_t>(call, (BZ_W(18) + 0x18u), BZ_F(5));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(18) + 0x44u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
    BZ_F(4) = ld<uint32_t>(call, BZ_W(2));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    BZ_F(5) = bozo::fadd(ctx, BZ_F(5), BZ_F(4));
    st<uint32_t>(call, (BZ_W(18) + 0x30u), BZ_F(0));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u);
    st<uint32_t>(call, (BZ_W(18) + 0x38u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(18) + 0x18u), BZ_F(5)); if (call.callGuest(8, 0x1db370u, 0x12e51cu)) return; // mathfRotMatrixPRH__FPA3_fP8_fvector
L_12e51c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x5cu)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x40u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x20u); if (call.callGuest(8, 0x1da318u, 0x12e534u)) return; // mathfMulMatrix__FPA3_fT0T0
L_12e534:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x5cu)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x80u); if (call.callGuest(8, 0x1da318u, 0x12e54cu)) return; // mathfMulMatrix__FPA3_fT0T0
L_12e54c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x50u);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1daf88u, 0x12e560u)) return; // mathfCopyVector__FP8_fvectorT0
L_12e560:;
    BZ_D(1) = 0xffffffffc2c80000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(1) = 0x42c80000ull;
    BZ_F(13) = BZ_W(1);
     if (call.callGuest(8, 0x1dc1d0u, 0x12e578u)) return; // mathfRandf__Fff
L_12e578:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x54u));
    BZ_D(2) = 0x230000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x50u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x5380u);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x58u)));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(6) != BZ_D(5); st<uint32_t>(call, (BZ_W(29) + 0x54u), BZ_F(1)); if (c) { goto L_12e690; } }
    BZ_D(2) = 0x230000ull;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(18) + 0x18u));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x53b0u);
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9058u));
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(20) = BZ_W(1);
    BZ_F(1) = ld<uint32_t>(call, BZ_W(2));
    BZ_F(12) = BZ_F(21);
    BZ_F(13) = BZ_F(20);
    BZ_F(22) = BZ_W(0);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(18) + 0x18u), BZ_F(0)); if (call.callGuest(8, 0x1dc1d0u, 0x12e5dcu)) return; // mathfRandf__Fff
L_12e5dc:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(18) + 0x10u));
    BZ_F(12) = BZ_F(21);
    BZ_F(13) = BZ_F(20);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(18) + 0x10u), BZ_F(1)); if (call.callGuest(8, 0x1dc1d0u, 0x12e5f4u)) return; // mathfRandf__Fff
L_12e5f4:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(18) + 0x14u));
    BZ_D(2) = 0x230000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x50u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x5330u);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x40u);
    BZ_D(5) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(18) + 0x14u), BZ_F(1)); if (call.callGuest(8, 0x1daf88u, 0x12e61cu)) return; // mathfCopyVector__FP8_fvectorT0
L_12e61c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    BZ_D(9) = BZ_D(0) + BZ_D(0);
    BZ_D(1) = 0x40400000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x20u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x44u);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_F(13) = BZ_F(22); if (call.callGuest(8, 0x1e67d0u, 0x12e648u)) return; // particleCreateFx__FP8_fvectorPA3_fifT0T1bf
L_12e648:;
    BZ_D(1) = 0x40800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_F(13) = BZ_F(22);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e6610u, 0x12e664u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_12e664:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x11u); if (call.callGuest(8, 0x1dc248u, 0x12e670u)) return; // mathfRand__Fii
L_12e670:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(2) + 0x18u);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x2bcu);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x7d0u); if (call.callGuest(8, 0x185f90u, 0x12e688u)) return; // playDestructibleSound__FP8_fvectoriiii
L_12e688:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x58u))); goto L_12e754;
L_12e690:;
    BZ_D(17) = 0x230000ull;
    BZ_D(2) = bozo::sx32(BZ_W(17) + 0x5398u);
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffffecu);
    BZ_D(3) = BZ_SD(3) < BZ_SD(6) ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(4) << 2); if (c) { goto L_12e72c; } }
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1eu); if (call.callGuest(8, 0x1dc248u, 0x12e6bcu)) return; // mathfRand__Fii
L_12e6bc:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x14u);
    { const bool c = BZ_D(2) != BZ_D(3); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x50u))); goto L_12e724; } }
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(1) = 0x40000000ull;
    BZ_F(13) = BZ_W(1);
     if (call.callGuest(8, 0x1dc1d0u, 0x12e6e0u)) return; // mathfRandf__Fff
L_12e6e0:;
    BZ_F(13) = BZ_W(0);
    BZ_F(12) = BZ_F(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e6610u, 0x12e6f8u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_12e6f8:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x11u); if (call.callGuest(8, 0x1dc248u, 0x12e704u)) return; // mathfRand__Fii
L_12e704:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(2) + 0x18u);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x2bcu);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x7d0u); if (call.callGuest(8, 0x185f90u, 0x12e71cu)) return; // playDestructibleSound__FP8_fvectoriiii
L_12e71c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x58u))); goto L_12e754;
L_12e724:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x58u)));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 2);
L_12e72c:;
    BZ_D(2) = bozo::sx32(BZ_W(17) + 0x5398u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(4) = BZ_SD(4) < BZ_SD(5) ? 1u : 0u;
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(4) = BZ_D(18) + BZ_D(0); if (c) { goto L_12e754; } }
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x12e788u, 0x12e750u)) return; // finishExplosion__15FreewayTrainCarP8_fvectorb
L_12e750:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x58u)));
L_12e754:;
    BZ_D(2) = bozo::sx32(BZ_W(5) + 0x1u);
    st<uint32_t>(call, (BZ_W(18) + 0x58u), BZ_W(2));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
L_12e760:;
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0xc0u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0xb8u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xb0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xd0u); return; }
}
TMB_RESUMES(0x12e408, 0x12e454u, 0x12e464u, 0x12e46cu, 0x12e494u, 0x12e4a8u, 0x12e4bcu, 0x12e51cu, 0x12e534u, 0x12e54cu, 0x12e560u, 0x12e578u, 0x12e5dcu, 0x12e5f4u, 0x12e61cu, 0x12e648u, 0x12e664u, 0x12e670u, 0x12e688u, 0x12e690u, 0x12e6bcu, 0x12e6e0u, 0x12e6f8u, 0x12e704u, 0x12e71cu, 0x12e724u, 0x12e72cu, 0x12e750u, 0x12e754u, 0x12e760u);

TMB_WAITS(0x12e408);
// finishExplosion__15FreewayTrainCarP8_fvectorb
TMB_ROUTINE(0x12e788, "finishExplosion__15FreewayTrainCarP8_fvectorb", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x12e7d8u: goto L_12e7d8;
    case 0x12e7e8u: goto L_12e7e8;
    case 0x12e800u: goto L_12e800;
    case 0x12e81cu: goto L_12e81c;
    case 0x12e850u: goto L_12e850;
    case 0x12e85cu: goto L_12e85c;
    case 0x12e874u: goto L_12e874;
    case 0x12e88cu: goto L_12e88c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff80u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    BZ_D(19) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x70u), BZ_F(20));
    BZ_D(16) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(31));
    BZ_F(20) = BZ_W(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    st<uint32_t>(call, (BZ_W(18) + 0x54u), BZ_W(3));
    BZ_F(12) = BZ_F(20);
    st<uint8_t>(call, (BZ_W(2) + 0xcu), static_cast<uint8_t>(BZ_W(0)));
    BZ_F(13) = BZ_F(20);
    BZ_F(14) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x12e7d8u)) return; // mathfSetFVector__FP8_fvectorfff
L_12e7d8:;
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(5) = bozo::sx32(BZ_W(18) + 0x10u);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x12e7e8u)) return; // mathfCopyVector__FP8_fvectorT0
L_12e7e8:;
    { const bool c = BZ_D(16) == BZ_D(0); BZ_D(4) = BZ_D(17) + BZ_D(0); if (c) { goto L_12e800; } }
    BZ_D(1) = 0xffffffffbf800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1daf60u, 0x12e800u)) return; // mathfScaleVector__FP8_fvectorT0f
L_12e800:;
    BZ_D(1) = 0x40800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_F(13) = BZ_F(20);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e6610u, 0x12e81cu)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_12e81c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u)));
    BZ_D(8) = BZ_D(17) + BZ_D(0);
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff905cu));
    BZ_F(13) = BZ_F(20);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(6) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x14u)));
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x168u);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9060u));
    BZ_D(7) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x10de38u, 0x12e850u)) return; // BlowDebris__7TheGameP9_hierheadP8_fvectorT2fT2ffif
L_12e850:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x14u); if (call.callGuest(8, 0x1dc248u, 0x12e85cu)) return; // mathfRand__Fii
L_12e85c:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(2) + 0x3u);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x2bcu);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x7d0u); if (call.callGuest(8, 0x185f90u, 0x12e874u)) return; // playDestructibleSound__FP8_fvectoriiii
L_12e874:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x41u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x2bcu);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x7d0u); if (call.callGuest(8, 0x185f90u, 0x12e88cu)) return; // playDestructibleSound__FP8_fvectoriiii
L_12e88c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x70u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x80u); return; }
}
TMB_RESUMES(0x12e788, 0x12e7d8u, 0x12e7e8u, 0x12e800u, 0x12e81cu, 0x12e850u, 0x12e85cu, 0x12e874u, 0x12e88cu);

TMB_WAITS(0x12e788);
// blowUpCar__15FreewayTrainCarP9_hierheadfP8_fvectori
TMB_ROUTINE(0x12e8b0, "blowUpCar__15FreewayTrainCarP9_hierheadfP8_fvectori", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x12e8e0u: goto L_12e8e0;
    case 0x12e918u: goto L_12e918;
    case 0x12e92cu: goto L_12e92c;
    case 0x12e934u: goto L_12e934;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x54u)));
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(17) = BZ_D(7) + BZ_D(0); if (c) { goto L_12e8e0; } }
    st<uint32_t>(call, (BZ_W(16) + 0x54u), BZ_W(0));
    BZ_D(3) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(16) + 0x58u), BZ_W(0));
L_12e8e0:;
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); if (c) { goto L_12e934; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    st<uint32_t>(call, (BZ_W(16) + 0x54u), BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x30u);
    st<uint8_t>(call, (BZ_W(2) + 0x8u), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(1) = 0xffffffffbf800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    st<uint8_t>(call, (BZ_W(2) + 0xcu), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x5cu)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x20u); if (call.callGuest(8, 0x1daf60u, 0x12e918u)) return; // mathfScaleVector__FP8_fvectorT0f
L_12e918:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x5cu)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x30u); if (call.callGuest(8, 0x1daf88u, 0x12e92cu)) return; // mathfCopyVector__FP8_fvectorT0
L_12e92c:;
    st<uint32_t>(call, (BZ_W(16) + 0x50u), BZ_W(17));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
L_12e934:;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x12e8b0, 0x12e8e0u, 0x12e918u, 0x12e92cu, 0x12e934u);

// getPos__15FreewayTrainCarP8_fvector
TMB_ROUTINE(0x12e948, "getPos__15FreewayTrainCarP8_fvector", calls, none)
{
    TMB_LIFTED;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x5cu)));
    BZ_D(4) = BZ_D(5) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(2) + 0x30u); call.jumpGuest(0x1daf88u); return; /* mathfCopyVector__FP8_fvectorT0 */
    call.jumpGuest(0x12e958u); return; // falls through
}

// initBefore__15FreewayTrainCar
TMB_ROUTINE(0x12e958, "initBefore__15FreewayTrainCar", leaf, none)
{
    TMB_LIFTED;
    st<uint32_t>(call, (BZ_W(4) + 0x58u), BZ_W(0));
    st<uint32_t>(call, BZ_W(4), BZ_W(0));
    { st<uint32_t>(call, (BZ_W(4) + 0x54u), BZ_W(0)); return; }
}

// initAfter__15FreewayTrainCar
TMB_ROUTINE(0x12e968, "initAfter__15FreewayTrainCar", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x12e98cu: goto L_12e98c;
    case 0x12e99cu: goto L_12e99c;
    case 0x12e9a4u: goto L_12e9a4;
    case 0x12e9d4u: goto L_12e9d4;
    case 0x12e9f0u: goto L_12e9f0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    { const bool c = BZ_D(5) != BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x5cu))); goto L_12e9a4; } }
     if (call.callGuest(8, 0x1d4e58u, 0x12e98cu)) return; // csCreate__Fv
L_12e98c:;
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, BZ_W(16), BZ_W(2)); if (c) { goto L_12e9f0; } }
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x1d4eb8u, 0x12e99cu)) return; // hierCsAddToCsList__FP3_cs
L_12e99c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x5cu)));
L_12e9a4:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x10u);
    BZ_F(12) = BZ_W(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0xccu)));
    BZ_F(13) = BZ_F(12);
    BZ_F(14) = BZ_F(12);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xcu)));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(2));
    st<uint8_t>(call, (BZ_W(5) + 0xcu), static_cast<uint8_t>(BZ_W(0)));
    st<uint32_t>(call, BZ_W(5), BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    st<uint8_t>(call, (BZ_W(2) + 0xdu), static_cast<uint8_t>(BZ_W(0))); if (call.callGuest(8, 0x1dc008u, 0x12e9d4u)) return; // mathfSetFVector__FP8_fvectorfff
L_12e9d4:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x5cu)));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x20u);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x30u);
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x1daf88u); return; /* mathfCopyVector__FP8_fvectorT0 */
L_12e9f0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x12e968, 0x12e98cu, 0x12e99cu, 0x12e9a4u, 0x12e9d4u, 0x12e9f0u);

// getCarPos__12FreewayTrainiP8_fvector
TMB_ROUTINE(0x12ea00, "getCarPos__12FreewayTrainiP8_fvector", calls, none)
{
    TMB_LIFTED;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x60u);
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(5), BZ_W(2));
    BZ_D(5) = BZ_D(6) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(3) + BZ_W(4)); call.jumpGuest(0x12e948u); return; /* getPos__15FreewayTrainCarP8_fvector */
    call.jumpGuest(0x12ea14u); return; // falls through
}

// popCar__12FreewayTraini
TMB_ROUTINE(0x12ea18, "popCar__12FreewayTraini", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x12ea3cu: goto L_12ea3c;
    case 0x12ea4cu: goto L_12ea4c;
    default: break;
    }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x60u);
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(5), BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x12e948u, 0x12ea3cu)) return; // getPos__15FreewayTrainCarP8_fvector
L_12ea3c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x12e788u, 0x12ea4cu)) return; // finishExplosion__15FreewayTrainCarP8_fvectorb
L_12ea4c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x12ea18, 0x12ea3cu, 0x12ea4cu);

TMB_WAITS(0x12ea18);
}
