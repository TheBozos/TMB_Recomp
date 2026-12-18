// TMB decompilation: mathf, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "tmb/decomp/lifted.h"

namespace
{
// mathfMulVec__FPA3_fP8_fvectorT1
TMB_ROUTINE(0x1da1e8, "mathfMulVec__FPA3_fP8_fvectorT1", leaf, none)
{
    TMB_LIFTED;
    ld128(call, BZ_W(4), &BZ_VF(11));
    ld128(call, BZ_W(5), &BZ_VF(15));
    ld128(call, (BZ_W(4) + 0x10u), &BZ_VF(12));
    ld128(call, (BZ_W(4) + 0x20u), &BZ_VF(13));
    bozo::vu0::move(BZ_VF(16), BZ_VF(11), 15);
    bozo::vu0::add(ctx, BZ_VF(11), BZ_VF(0), bozo::vu0::bc(BZ_VF(13), 0), 2);
    bozo::vu0::move(BZ_VF(17), BZ_VF(12), 15);
    bozo::vu0::add(ctx, BZ_VF(12), BZ_VF(0), bozo::vu0::bc(BZ_VF(13), 1), 2);
    bozo::vu0::add(ctx, BZ_VF(13), BZ_VF(0), bozo::vu0::bc(BZ_VF(16), 2), 8);
    /* vnop */
    bozo::vu0::add(ctx, BZ_VF(11), BZ_VF(0), bozo::vu0::bc(BZ_VF(17), 0), 4);
    bozo::vu0::add(ctx, BZ_VF(12), BZ_VF(0), bozo::vu0::bc(BZ_VF(16), 1), 8);
    bozo::vu0::add(ctx, BZ_VF(13), BZ_VF(0), bozo::vu0::bc(BZ_VF(17), 2), 4);
    /* vnop */
    bozo::vu0::mul(ctx, ctx->vu0_acc, BZ_VF(11), bozo::vu0::bc(BZ_VF(15), 0), 14);
    bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, BZ_VF(12), bozo::vu0::bc(BZ_VF(15), 1), 14);
    bozo::vu0::madd(ctx, BZ_VF(16), ctx->vu0_acc, BZ_VF(13), bozo::vu0::bc(BZ_VF(15), 2), 14);
    { st128(call, BZ_W(6), &BZ_VF(16)); return; }
}

TMB_PORT_ORIGINAL(0x1da1e8);
// mathfMulVec4x4__FPA3_fP8_fvectorT1
TMB_ROUTINE(0x1da238, "mathfMulVec4x4__FPA3_fP8_fvectorT1", leaf, none)
{
    TMB_LIFTED;
    ld128(call, BZ_W(4), &BZ_VF(11));
    ld128(call, BZ_W(5), &BZ_VF(15));
    ld128(call, (BZ_W(4) + 0x10u), &BZ_VF(12));
    ld128(call, (BZ_W(4) + 0x20u), &BZ_VF(13));
    ld128(call, (BZ_W(4) + 0x30u), &BZ_VF(14));
    bozo::vu0::mul(ctx, BZ_VF(11), BZ_VF(11), BZ_VF(15), 14);
    bozo::vu0::mul(ctx, BZ_VF(12), BZ_VF(12), BZ_VF(15), 14);
    bozo::vu0::mul(ctx, BZ_VF(13), BZ_VF(13), BZ_VF(15), 14);
    bozo::vu0::mul(ctx, BZ_VF(14), BZ_VF(14), BZ_VF(15), 14);
    bozo::vu0::add(ctx, BZ_VF(11), BZ_VF(11), bozo::vu0::bc(BZ_VF(11), 3), 2);
    bozo::vu0::add(ctx, BZ_VF(12), BZ_VF(12), bozo::vu0::bc(BZ_VF(12), 0), 1);
    bozo::vu0::add(ctx, BZ_VF(13), BZ_VF(13), bozo::vu0::bc(BZ_VF(13), 1), 8);
    bozo::vu0::add(ctx, BZ_VF(14), BZ_VF(14), bozo::vu0::bc(BZ_VF(14), 2), 4);
    bozo::vu0::add(ctx, BZ_VF(11), BZ_VF(11), bozo::vu0::bc(BZ_VF(11), 2), 4);
    bozo::vu0::add(ctx, BZ_VF(12), BZ_VF(12), bozo::vu0::bc(BZ_VF(12), 3), 2);
    bozo::vu0::add(ctx, BZ_VF(13), BZ_VF(13), bozo::vu0::bc(BZ_VF(13), 0), 1);
    bozo::vu0::add(ctx, BZ_VF(14), BZ_VF(14), bozo::vu0::bc(BZ_VF(14), 1), 8);
    bozo::vu0::add(ctx, BZ_VF(16), BZ_VF(11), bozo::vu0::bc(BZ_VF(11), 1), 8);
    bozo::vu0::add(ctx, BZ_VF(16), BZ_VF(12), bozo::vu0::bc(BZ_VF(12), 2), 4);
    bozo::vu0::add(ctx, BZ_VF(16), BZ_VF(13), bozo::vu0::bc(BZ_VF(13), 3), 2);
    bozo::vu0::add(ctx, BZ_VF(16), BZ_VF(14), bozo::vu0::bc(BZ_VF(14), 0), 1);
    { st128(call, BZ_W(6), &BZ_VF(16)); return; }
}

TMB_PORT_ORIGINAL(0x1da238);
// mathfMulTransVec__FPA3_A3_fP8_fvectorT1
TMB_ROUTINE(0x1da298, "mathfMulTransVec__FPA3_A3_fP8_fvectorT1", leaf, none)
{
    TMB_LIFTED;
    ld128(call, BZ_W(4), &BZ_VF(11));
    ld128(call, BZ_W(5), &BZ_VF(15));
    ld128(call, (BZ_W(4) + 0x10u), &BZ_VF(12));
    ld128(call, (BZ_W(4) + 0x20u), &BZ_VF(13));
    bozo::vu0::mul(ctx, ctx->vu0_acc, BZ_VF(11), bozo::vu0::bc(BZ_VF(15), 0), 14);
    bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, BZ_VF(12), bozo::vu0::bc(BZ_VF(15), 1), 14);
    bozo::vu0::madd(ctx, BZ_VF(16), ctx->vu0_acc, BZ_VF(13), bozo::vu0::bc(BZ_VF(15), 2), 14);
    { st128(call, BZ_W(6), &BZ_VF(16)); return; }
}

TMB_PORT_ORIGINAL(0x1da298);
// mathfMulTransVecOld__FPA3_fP8_fvectorT1
TMB_ROUTINE(0x1da2c0, "mathfMulTransVecOld__FPA3_fP8_fvectorT1", leaf, none)
{
    TMB_LIFTED;
    ld128(call, BZ_W(4), &BZ_VF(11));
    ld128(call, BZ_W(5), &BZ_VF(15));
    ld128(call, (BZ_W(4) + 0x10u), &BZ_VF(12));
    ld128(call, (BZ_W(4) + 0x20u), &BZ_VF(13));
    bozo::vu0::mul(ctx, ctx->vu0_acc, BZ_VF(11), bozo::vu0::bc(BZ_VF(15), 0), 14);
    bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, BZ_VF(12), bozo::vu0::bc(BZ_VF(15), 1), 14);
    bozo::vu0::madd(ctx, BZ_VF(16), ctx->vu0_acc, BZ_VF(13), bozo::vu0::bc(BZ_VF(15), 2), 14);
    { st128(call, BZ_W(6), &BZ_VF(16)); return; }
}

// mathfMulTransVec4x4__FPA3_fP8_fvectorT1
TMB_ROUTINE(0x1da2e8, "mathfMulTransVec4x4__FPA3_fP8_fvectorT1", leaf, none)
{
    TMB_LIFTED;
    ld128(call, BZ_W(4), &BZ_VF(11));
    ld128(call, BZ_W(5), &BZ_VF(15));
    ld128(call, (BZ_W(4) + 0x10u), &BZ_VF(12));
    ld128(call, (BZ_W(4) + 0x20u), &BZ_VF(13));
    ld128(call, (BZ_W(4) + 0x30u), &BZ_VF(14));
    bozo::vu0::mul(ctx, ctx->vu0_acc, BZ_VF(11), bozo::vu0::bc(BZ_VF(15), 0), 15);
    bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, BZ_VF(12), bozo::vu0::bc(BZ_VF(15), 1), 15);
    bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, BZ_VF(13), bozo::vu0::bc(BZ_VF(15), 2), 15);
    bozo::vu0::madd(ctx, BZ_VF(16), ctx->vu0_acc, BZ_VF(14), bozo::vu0::bc(BZ_VF(0), 3), 15);
    { st128(call, BZ_W(6), &BZ_VF(16)); return; }
}

// mathfMulMatrix__FPA3_fT0T0
TMB_ROUTINE(0x1da318, "mathfMulMatrix__FPA3_fT0T0", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1da320u: goto L_1da320;
    case 0x1da338u: goto L_1da338;
    default: break;
    }
    BZ_D(3) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(3) << 4);
L_1da320:;
    BZ_D(9) = bozo::sx32(BZ_W(3) + 0x1u);
    BZ_D(7) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_D(3) = BZ_D(6) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x3u);
L_1da338:;
    BZ_F(1) = ld<uint32_t>(call, BZ_W(3));
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0xffffffffu);
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(3) + 0x10u));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(7));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(7) + 0x4u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(3) + 0x20u));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(3), BZ_F(5));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(7) + 0x8u));
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(3) + 0x30u));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(4));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(7) + 0xcu));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(3));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u);
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(5));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, BZ_W(2), BZ_F(0));
    { const bool c = BZ_SD(8) >= 0; BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u); if (c) { if (call.checkpoint(32, 0x1da338u)) return; goto L_1da338; } }
    BZ_D(3) = BZ_D(9) + BZ_D(0);
    BZ_D(2) = BZ_SD(3) < 4ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(3) << 4); if (c) { if (call.checkpoint(32, 0x1da320u)) return; goto L_1da320; } }
    { return; }
}
TMB_RESUMES(0x1da318, 0x1da320u, 0x1da338u);

// mathfMulMatrixTP__FPA3_fT0T0
TMB_ROUTINE(0x1da3a0, "mathfMulMatrixTP__FPA3_fT0T0", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1da3a8u: goto L_1da3a8;
    case 0x1da3c0u: goto L_1da3c0;
    default: break;
    }
    BZ_D(3) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(3) << 4);
L_1da3a8:;
    BZ_D(9) = bozo::sx32(BZ_W(3) + 0x1u);
    BZ_D(7) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_D(3) = BZ_D(6) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x3u);
L_1da3c0:;
    BZ_F(1) = ld<uint32_t>(call, BZ_W(3));
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0xffffffffu);
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(3) + 0x4u));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(7));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(7) + 0x4u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(3) + 0x8u));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(3), BZ_F(5));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(7) + 0x8u));
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(3) + 0xcu));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(4));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(7) + 0xcu));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(3));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x10u);
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(5));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, BZ_W(2), BZ_F(0));
    { const bool c = BZ_SD(8) >= 0; BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u); if (c) { if (call.checkpoint(32, 0x1da3c0u)) return; goto L_1da3c0; } }
    BZ_D(3) = BZ_D(9) + BZ_D(0);
    BZ_D(2) = BZ_SD(3) < 4ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(3) << 4); if (c) { if (call.checkpoint(32, 0x1da3a8u)) return; goto L_1da3a8; } }
    { return; }
}
TMB_RESUMES(0x1da3a0, 0x1da3a8u, 0x1da3c0u);

// mathfMulMatrix3x3__FPA3_fT0T0
TMB_ROUTINE(0x1da428, "mathfMulMatrix3x3__FPA3_fT0T0", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1da430u: goto L_1da430;
    case 0x1da448u: goto L_1da448;
    case 0x1da4b0u: goto L_1da4b0;
    default: break;
    }
    BZ_D(3) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(3) << 4);
L_1da430:;
    BZ_D(9) = bozo::sx32(BZ_W(3) + 0x1u);
    BZ_D(7) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_D(3) = BZ_D(6) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x2u);
L_1da448:;
    BZ_F(1) = ld<uint32_t>(call, BZ_W(3));
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0xffffffffu);
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(3) + 0x10u));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(7));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(7) + 0x4u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(3) + 0x20u));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(4));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(7) + 0x8u));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u);
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(3));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, BZ_W(2), BZ_F(0));
    { const bool c = BZ_SD(8) >= 0; BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u); if (c) { if (call.checkpoint(32, 0x1da448u)) return; goto L_1da448; } }
    BZ_D(3) = BZ_D(9) + BZ_D(0);
    BZ_D(2) = BZ_SD(3) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(3) << 4); if (c) { if (call.checkpoint(32, 0x1da430u)) return; goto L_1da430; } }
    BZ_D(6) = bozo::sx32(BZ_W(4) + 0xcu);
    BZ_D(2) = bozo::sx32(BZ_W(5) + 0xcu);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x30u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x30u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3u);
L_1da4b0:;
    BZ_F(0) = ld<uint32_t>(call, BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x10u);
    st<uint32_t>(call, BZ_W(6), BZ_F(0));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x10u);
    BZ_F(0) = ld<uint32_t>(call, BZ_W(5));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x4u);
    st<uint32_t>(call, BZ_W(4), BZ_F(0));
    { const bool c = BZ_SD(3) >= 0; BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4u); if (c) { if (call.checkpoint(32, 0x1da4b0u)) return; goto L_1da4b0; } }
    { return; }
}
TMB_RESUMES(0x1da428, 0x1da430u, 0x1da448u, 0x1da4b0u);

// mathfMulMatrixTP3x3__FPA3_fT0T0
TMB_ROUTINE(0x1da4e0, "mathfMulMatrixTP3x3__FPA3_fT0T0", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1da4e8u: goto L_1da4e8;
    case 0x1da500u: goto L_1da500;
    case 0x1da568u: goto L_1da568;
    default: break;
    }
    BZ_D(3) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(3) << 4);
L_1da4e8:;
    BZ_D(9) = bozo::sx32(BZ_W(3) + 0x1u);
    BZ_D(7) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_D(3) = BZ_D(6) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x2u);
L_1da500:;
    BZ_F(1) = ld<uint32_t>(call, BZ_W(3));
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0xffffffffu);
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(3) + 0x4u));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(7));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(7) + 0x4u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(3) + 0x8u));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(4));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(7) + 0x8u));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x10u);
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(3));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, BZ_W(2), BZ_F(0));
    { const bool c = BZ_SD(8) >= 0; BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u); if (c) { if (call.checkpoint(32, 0x1da500u)) return; goto L_1da500; } }
    BZ_D(3) = BZ_D(9) + BZ_D(0);
    BZ_D(2) = BZ_SD(3) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(3) << 4); if (c) { if (call.checkpoint(32, 0x1da4e8u)) return; goto L_1da4e8; } }
    BZ_D(6) = bozo::sx32(BZ_W(4) + 0xcu);
    BZ_D(2) = bozo::sx32(BZ_W(5) + 0xcu);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x30u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x30u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3u);
L_1da568:;
    BZ_F(0) = ld<uint32_t>(call, BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x10u);
    st<uint32_t>(call, BZ_W(6), BZ_F(0));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x10u);
    BZ_F(0) = ld<uint32_t>(call, BZ_W(5));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x4u);
    st<uint32_t>(call, BZ_W(4), BZ_F(0));
    { const bool c = BZ_SD(3) >= 0; BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4u); if (c) { if (call.checkpoint(32, 0x1da568u)) return; goto L_1da568; } }
    { return; }
}
TMB_RESUMES(0x1da4e0, 0x1da4e8u, 0x1da500u, 0x1da568u);

// mathfAddMatrix3x3__FPA3_fT0T0
TMB_ROUTINE(0x1da598, "mathfAddMatrix3x3__FPA3_fT0T0", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1da5a0u: goto L_1da5a0;
    case 0x1da5b8u: goto L_1da5b8;
    default: break;
    }
    BZ_D(3) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(3) << 4);
L_1da5a0:;
    BZ_D(9) = bozo::sx32(BZ_W(3) + 0x1u);
    BZ_D(7) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(6));
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x2u);
L_1da5b8:;
    BZ_F(0) = ld<uint32_t>(call, BZ_W(7));
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0xffffffffu);
    BZ_F(1) = ld<uint32_t>(call, BZ_W(2));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, BZ_W(3), BZ_F(0));
    { const bool c = BZ_SD(8) >= 0; BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u); if (c) { if (call.checkpoint(32, 0x1da5b8u)) return; goto L_1da5b8; } }
    BZ_D(3) = BZ_D(9) + BZ_D(0);
    BZ_D(2) = BZ_SD(3) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(3) << 4); if (c) { if (call.checkpoint(32, 0x1da5a0u)) return; goto L_1da5a0; } }
    { return; }
}
TMB_RESUMES(0x1da598, 0x1da5a0u, 0x1da5b8u);

// mathfAddMatrixTP3x3__FPA3_fT0T0
TMB_ROUTINE(0x1da5f8, "mathfAddMatrixTP3x3__FPA3_fT0T0", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1da600u: goto L_1da600;
    case 0x1da618u: goto L_1da618;
    default: break;
    }
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(7) << 4);
L_1da600:;
    BZ_D(2) = bozo::sx32(BZ_W(7) << 2);
    BZ_D(9) = bozo::sx32(BZ_W(7) + 0x1u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(7) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(5));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
L_1da618:;
    BZ_F(0) = ld<uint32_t>(call, BZ_W(2));
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0xffffffffu);
    BZ_F(1) = ld<uint32_t>(call, BZ_W(7));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u);
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x10u);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, BZ_W(3), BZ_F(0));
    { const bool c = BZ_SD(8) >= 0; BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u); if (c) { if (call.checkpoint(32, 0x1da618u)) return; goto L_1da618; } }
    BZ_D(7) = BZ_D(9) + BZ_D(0);
    BZ_D(2) = BZ_SD(7) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(7) << 4); if (c) { if (call.checkpoint(32, 0x1da600u)) return; goto L_1da600; } }
    { return; }
}
TMB_RESUMES(0x1da5f8, 0x1da600u, 0x1da618u);

// mathfScaleMatrix3x3__FPA3_fT0f
TMB_ROUTINE(0x1da658, "mathfScaleMatrix3x3__FPA3_fT0f", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1da660u: goto L_1da660;
    case 0x1da670u: goto L_1da670;
    default: break;
    }
    BZ_D(3) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(3) << 4);
L_1da660:;
    BZ_D(7) = bozo::sx32(BZ_W(3) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
L_1da670:;
    BZ_F(0) = ld<uint32_t>(call, BZ_W(3));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffffffu);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(12));
    st<uint32_t>(call, BZ_W(2), BZ_F(0));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u);
    { const bool c = BZ_SD(6) >= 0;  if (c) { if (call.checkpoint(32, 0x1da670u)) return; goto L_1da670; } }
    BZ_D(3) = BZ_D(7) + BZ_D(0);
    BZ_D(2) = BZ_SD(3) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(3) << 4); if (c) { if (call.checkpoint(32, 0x1da660u)) return; goto L_1da660; } }
    { return; }
}
TMB_RESUMES(0x1da658, 0x1da660u, 0x1da670u);

// mathfCrossProduct__FP8_fvectorT0T0
TMB_ROUTINE(0x1da6a8, "mathfCrossProduct__FP8_fvectorT0T0", leaf, none)
{
    TMB_LIFTED;
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(6) + 0x8u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(6) + 0x4u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(5) + 0x4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0x8u));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(3));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_F(2) = bozo::fsub(ctx, BZ_F(2), BZ_F(0));
    st<uint32_t>(call, BZ_W(4), BZ_F(2));
    BZ_F(3) = ld<uint32_t>(call, BZ_W(6));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(6) + 0x8u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x8u));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(5));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(3));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(4) + 0x4u), BZ_F(1));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(5) + 0x4u));
    BZ_F(3) = ld<uint32_t>(call, BZ_W(6));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(5));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(6) + 0x4u));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(3));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(2));
    { st<uint32_t>(call, (BZ_W(4) + 0x8u), BZ_F(0)); return; }
}

// mathfNormalize__FP8_fvectorT0
TMB_ROUTINE(0x1da778, "mathfNormalize__FP8_fvectorT0", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1da7c8u: goto L_1da7c8;
    case 0x1da7ccu: goto L_1da7cc;
    case 0x1da7fcu: goto L_1da7fc;
    case 0x1da82cu: goto L_1da82c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(17));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(17) + 0x4u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x8u));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(2));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(1));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
    BZ_F(12) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    BZ_F(1) = bozo::fsqrt(ctx, BZ_F(12));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(1), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); BZ_D(16) = BZ_D(4) + BZ_D(0); if (c) { goto L_1da7cc; } }
     if (call.callGuest(8, 0x2142d0u, 0x1da7c8u)) return; // sqrtf
L_1da7c8:;
    BZ_F(1) = BZ_F(0);
L_1da7cc:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb7dcu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_F(0) = BZ_F(1); if (c) { goto L_1da7fc; } }
    st<uint32_t>(call, BZ_W(16), BZ_W(0));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = ld<uint32_t>(call, BZ_W(16));
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(0)); goto L_1da82c;
L_1da7fc:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(3) = BZ_W(1);
    BZ_F(2) = ld<uint32_t>(call, BZ_W(17));
    BZ_F(3) = bozo::fdiv(ctx, BZ_F(3), BZ_F(1));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(3));
    st<uint32_t>(call, BZ_W(16), BZ_F(2));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x4u));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(3));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_F(1));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(17) + 0x8u));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(3));
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_F(2));
L_1da82c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1da778, 0x1da7c8u, 0x1da7ccu, 0x1da7fcu, 0x1da82cu);

// mathfNormalizeColumns__FPA3_f
TMB_ROUTINE(0x1da840, "mathfNormalizeColumns__FPA3_f", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1da870u: goto L_1da870;
    case 0x1da8acu: goto L_1da8ac;
    case 0x1da8ccu: goto L_1da8cc;
    case 0x1da8f0u: goto L_1da8f0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint32_t>(call, (BZ_W(29) + 0x38u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(20));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = bozo::sx32(BZ_W(4) + 0x20u);
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb7e0u));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(20) = BZ_W(1);
L_1da870:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0xffffffe0u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(16) + 0xfffffff0u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(16));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(2));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(1));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
    BZ_F(12) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    BZ_F(0) = bozo::fsqrt(ctx, BZ_F(12));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(0)));
    { const bool c = bozo::fcond(ctx);  if (c) { goto L_1da8ac; } }
     if (call.callGuest(8, 0x2142d0u, 0x1da8acu)) return; // sqrtf
L_1da8ac:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(21)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(1) = bozo::fdiv(ctx, BZ_F(20), BZ_F(0)); goto L_1da8cc; } }
    st<uint32_t>(call, (BZ_W(16) + 0xffffffe0u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0xfffffff0u), BZ_W(0));
    st<uint32_t>(call, BZ_W(16), BZ_F(20)); goto L_1da8f0;
L_1da8cc:;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(16) + 0xffffffe0u));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(16) + 0xfffffff0u));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(16));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(1));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(3), BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0xffffffe0u), BZ_F(2));
    st<uint32_t>(call, BZ_W(16), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0xfffffff0u), BZ_F(3));
L_1da8f0:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0xffffffffu);
    { const bool c = BZ_SD(17) >= 0; BZ_D(16) = bozo::sx32(BZ_W(16) + 0x4u); if (c) { if (call.checkpoint(32, 0x1da870u)) return; goto L_1da870; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x38u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x1da840, 0x1da870u, 0x1da8acu, 0x1da8ccu, 0x1da8f0u);

// mathfTransposeMatrix__FPA3_fT0
TMB_ROUTINE(0x1da918, "mathfTransposeMatrix__FPA3_fT0", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1da920u: goto L_1da920;
    case 0x1da938u: goto L_1da938;
    default: break;
    }
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(6) << 4);
L_1da920:;
    BZ_D(3) = bozo::sx32(BZ_W(6) << 2);
    BZ_D(7) = bozo::sx32(BZ_W(6) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(5) + BZ_W(3));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x3u);
L_1da938:;
    BZ_F(0) = ld<uint32_t>(call, BZ_W(3));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffffffu);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x10u);
    st<uint32_t>(call, BZ_W(2), BZ_F(0));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u);
    { const bool c = BZ_SD(6) >= 0;  if (c) { if (call.checkpoint(32, 0x1da938u)) return; goto L_1da938; } }
    BZ_D(6) = BZ_D(7) + BZ_D(0);
    BZ_D(2) = BZ_SD(6) < 4ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(6) << 4); if (c) { if (call.checkpoint(32, 0x1da920u)) return; goto L_1da920; } }
    { return; }
}
TMB_RESUMES(0x1da918, 0x1da920u, 0x1da938u);

// mathfInverseMatrix__FPA3_fT0
TMB_ROUTINE(0x1da970, "mathfInverseMatrix__FPA3_fT0", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1da980u: goto L_1da980;
    default: break;
    }
    BZ_D(3) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = BZ_D(5) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
L_1da980:;
    BZ_F(2) = ld<uint32_t>(call, BZ_W(2));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffffffu);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x10u));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(2), BZ_F(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x20u));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(1));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(0));
    BZ_F(3) = bozo::fadd(ctx, BZ_F(3), BZ_F(1));
    BZ_F(3) = bozo::fadd(ctx, BZ_F(3), BZ_F(0));
    BZ_F(2) = bozo::fdiv(ctx, BZ_F(2), BZ_F(3));
    st<uint32_t>(call, BZ_W(3), BZ_F(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x10u));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(3));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x20u));
    BZ_F(1) = bozo::fdiv(ctx, BZ_F(1), BZ_F(3));
    st<uint32_t>(call, (BZ_W(3) + 0x8u), BZ_F(1));
    BZ_F(4) = ld<uint32_t>(call, BZ_W(2));
    BZ_F(6) = ld<uint32_t>(call, (BZ_W(2) + 0x10u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0xcu));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(5) + 0x1cu));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(4));
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(2) + 0x20u));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(6));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x2cu));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u);
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(5));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    BZ_F(0) = BZ_F(0) ^ 0x80000000u;
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(3));
    st<uint32_t>(call, (BZ_W(3) + 0xcu), BZ_F(0));
    { const bool c = BZ_SD(6) >= 0; BZ_D(3) = bozo::sx32(BZ_W(3) + 0x10u); if (c) { if (call.checkpoint(32, 0x1da980u)) return; goto L_1da980; } }
    BZ_F(0) = BZ_W(0);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(1) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(4) + 0x30u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(4) + 0x3cu), BZ_F(1));
    st<uint32_t>(call, (BZ_W(4) + 0x38u), BZ_F(0));
    { st<uint32_t>(call, (BZ_W(4) + 0x34u), BZ_F(0)); return; }
}
TMB_RESUMES(0x1da970, 0x1da980u);

// mathfRotAxisToMatrix__FPA3_fP8_fvector
TMB_ROUTINE(0x1daa30, "mathfRotAxisToMatrix__FPA3_fP8_fvector", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1daa54u: goto L_1daa54;
    case 0x1daa60u: goto L_1daa60;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(20));
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0xcu)); if (call.callGuest(8, 0x213aa0u, 0x1daa54u)) return; // sinf
L_1daa54:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0xcu));
    BZ_F(20) = BZ_F(0); if (call.callGuest(8, 0x2138b0u, 0x1daa60u)) return; // cosf
L_1daa60:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(7) = BZ_W(1);
    BZ_F(1) = ld<uint32_t>(call, BZ_W(16));
    BZ_F(6) = bozo::fsub(ctx, BZ_F(7), BZ_F(0));
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(16) + 0x4u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(16) + 0x8u));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(6), BZ_F(1));
    BZ_F(5) = bozo::fmul(ctx, BZ_F(6), BZ_F(5));
    BZ_F(6) = bozo::fmul(ctx, BZ_F(6), BZ_F(2));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(3), BZ_F(1));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, BZ_W(17), BZ_F(1));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(16) + 0x4u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x8u));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(3), BZ_F(2));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(20));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_F(2));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(16) + 0x8u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x4u));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(3), BZ_F(4));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(20));
    BZ_F(3) = bozo::fsub(ctx, BZ_F(3), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_F(3));
    BZ_F(2) = ld<uint32_t>(call, BZ_W(16));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x8u));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(5), BZ_F(2));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(20));
    BZ_F(2) = bozo::fsub(ctx, BZ_F(2), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x10u), BZ_F(2));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x4u));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(5), BZ_F(1));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x14u), BZ_F(1));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(16) + 0x8u));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(16));
    BZ_F(5) = bozo::fmul(ctx, BZ_F(5), BZ_F(2));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(20));
    BZ_F(5) = bozo::fadd(ctx, BZ_F(5), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x18u), BZ_F(5));
    BZ_F(2) = ld<uint32_t>(call, BZ_W(16));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x4u));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(6), BZ_F(2));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(20));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x20u), BZ_F(2));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(16) + 0x4u));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(16));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(6), BZ_F(3));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(20));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    BZ_F(3) = bozo::fsub(ctx, BZ_F(3), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x24u), BZ_F(3));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x8u));
    st<uint32_t>(call, (BZ_W(17) + 0x3cu), BZ_F(7));
    BZ_F(6) = bozo::fmul(ctx, BZ_F(6), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x30u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0xcu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1cu), BZ_W(0));
    BZ_F(6) = bozo::fadd(ctx, BZ_F(6), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x2cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x38u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x34u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x28u), BZ_F(6));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x1daa30, 0x1daa54u, 0x1daa60u);

// mathfMatricesToRotAxis__FP8_fvectorPA3_fT1
TMB_ROUTINE(0x1dab78, "mathfMatricesToRotAxis__FP8_fvectorPA3_fT1", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1dabb8u: goto L_1dabb8;
    case 0x1dabd0u: goto L_1dabd0;
    case 0x1dac10u: goto L_1dac10;
    case 0x1dac68u: goto L_1dac68;
    case 0x1dac98u: goto L_1dac98;
    case 0x1dacb0u: goto L_1dacb0;
    case 0x1dace8u: goto L_1dace8;
    case 0x1dad00u: goto L_1dad00;
    case 0x1dad0cu: goto L_1dad0c;
    case 0x1dad18u: goto L_1dad18;
    case 0x1dad2cu: goto L_1dad2c;
    case 0x1dad40u: goto L_1dad40;
    case 0x1dad54u: goto L_1dad54;
    case 0x1dad68u: goto L_1dad68;
    case 0x1dad7cu: goto L_1dad7c;
    case 0x1dadd4u: goto L_1dadd4;
    case 0x1dade8u: goto L_1dade8;
    case 0x1dadf8u: goto L_1dadf8;
    case 0x1dae50u: goto L_1dae50;
    case 0x1dae6cu: goto L_1dae6c;
    case 0x1dae74u: goto L_1dae74;
    case 0x1dae7cu: goto L_1dae7c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffee0u);
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0xf0u), BZ_D(21));
    BZ_D(18) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xe0u), BZ_D(20));
    BZ_D(21) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(17));
    BZ_D(20) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x100u), BZ_D(31));
    BZ_D(17) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xd0u), BZ_D(19));
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x40u);
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x118u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x110u), BZ_F(20));
    BZ_D(2) = bozo::sx32(BZ_W(17) << 4);
L_1dabb8:;
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(29));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(21));
L_1dabd0:;
    BZ_F(0) = ld<uint32_t>(call, BZ_W(4));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffffffu);
    BZ_F(1) = ld<uint32_t>(call, BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u);
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, BZ_W(3), BZ_F(0));
    { const bool c = BZ_SD(6) >= 0; BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u); if (c) { if (call.checkpoint(32, 0x1dabd0u)) return; goto L_1dabd0; } }
    BZ_D(2) = BZ_SD(17) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(17) << 4); if (c) { if (call.checkpoint(32, 0x1dabb8u)) return; goto L_1dabb8; } }
    BZ_D(3) = BZ_D(5) + BZ_D(0);
    BZ_D(2) = BZ_D(29) + BZ_D(0);
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x2u);
L_1dac10:;
    BZ_F(0) = ld<uint32_t>(call, BZ_W(2));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0xffffffffu);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(2) + 0x4u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x8u));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(2));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x10u);
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(1));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, BZ_W(3), BZ_F(0));
    { const bool c = BZ_SD(17) >= 0; BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u); if (c) { if (call.checkpoint(32, 0x1dac10u)) return; goto L_1dac10; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = BZ_D(0) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x44u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1dac68; } }
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
L_1dac68:;
    BZ_D(3) = bozo::sx32(BZ_W(17) << 2);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x48u));
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(3));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(2));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(6) << 2); if (c) { goto L_1dac98; } }
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x8u);
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x2u); goto L_1dacb0;
L_1dac98:;
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(2));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2u); goto L_1dacb0; } }
L_1dacb0:;
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(3));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb7e4u));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(2));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(21)));
    { const bool c = !bozo::fcond(ctx); BZ_D(17) = bozo::sx32(BZ_W(17) << 4); if (c) { goto L_1dace8; } }
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(20) + 0xcu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(20) + 0x8u), BZ_F(0));
    st<uint32_t>(call, BZ_W(20), BZ_W(0));
    st<uint32_t>(call, (BZ_W(20) + 0x4u), BZ_W(0)); goto L_1dae7c;
L_1dace8:;
    BZ_D(6) = bozo::sx32(BZ_W(6) << 4);
    BZ_D(5) = bozo::sx32(BZ_W(29) + BZ_W(17));
    BZ_D(6) = bozo::sx32(BZ_W(29) + BZ_W(6));
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(18) + BZ_W(17)); if (call.callGuest(8, 0x1da6a8u, 0x1dad00u)) return; // mathfCrossProduct__FP8_fvectorT0T0
L_1dad00:;
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1da778u, 0x1dad0cu)) return; // mathfNormalize__FP8_fvectorT0
L_1dad0c:;
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1da710u, 0x1dad18u)) return; // mathfDotProduct__FP8_fvectorT0
L_1dad18:;
    BZ_D(19) = bozo::sx32(BZ_W(29) + 0x50u);
    BZ_F(12) = BZ_F(0);
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1daf60u, 0x1dad2cu)) return; // mathfScaleVector__FP8_fvectorT0f
L_1dad2c:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x60u);
    BZ_D(6) = bozo::sx32(BZ_W(21) + BZ_W(17));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1dad40u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1dad40:;
    BZ_D(1) = 0x3f000000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1daf60u, 0x1dad54u)) return; // mathfScaleVector__FP8_fvectorT0f
L_1dad54:;
    BZ_D(21) = bozo::sx32(BZ_W(29) + 0x80u);
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(4) = BZ_D(21) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1dad68u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1dad68:;
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x70u);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1dad7cu)) return; // mathfSubVector__FP8_fvectorT0T0
L_1dad7c:;
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(29) + 0x80u));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(29) + 0x84u));
    BZ_F(4) = bozo::fmul(ctx, BZ_F(4), BZ_F(4));
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(29) + 0x88u));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(3), BZ_F(3));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x70u));
    BZ_F(5) = bozo::fmul(ctx, BZ_F(5), BZ_F(5));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x74u));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(2));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x78u));
    BZ_F(4) = bozo::fadd(ctx, BZ_F(4), BZ_F(3));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(0));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(1));
    BZ_F(20) = bozo::fadd(ctx, BZ_F(4), BZ_F(5));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(21)));
    { const bool c = !bozo::fcond(ctx); BZ_F(21) = bozo::fadd(ctx, BZ_F(2), BZ_F(1)); if (c) { goto L_1dadd4; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb7e8u));
    st<uint32_t>(call, (BZ_W(20) + 0xcu), BZ_F(0)); goto L_1dae7c;
L_1dadd4:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x90u);
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1da6a8u, 0x1dade8u)) return; // mathfCrossProduct__FP8_fvectorT0T0
L_1dade8:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1dadf8u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1dadf8:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x90u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x94u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x98u));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(2));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb7ecu));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(1));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(3)));
    { const bool c = !bozo::fcond(ctx); BZ_F(12) = bozo::fdiv(ctx, BZ_F(21), BZ_F(20)); if (c) { goto L_1dae50; } }
    BZ_F(0) = ld<uint32_t>(call, BZ_W(20));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(20) + 0x4u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(20) + 0x8u));
    BZ_F(0) = BZ_F(0) ^ 0x80000000u;
    BZ_F(1) = BZ_F(1) ^ 0x80000000u;
    BZ_F(2) = BZ_F(2) ^ 0x80000000u;
    st<uint32_t>(call, BZ_W(20), BZ_F(0));
    st<uint32_t>(call, (BZ_W(20) + 0x4u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(20) + 0x8u), BZ_F(2));
L_1dae50:;
    BZ_F(0) = bozo::fsqrt(ctx, BZ_F(12));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(0)));
    { const bool c = bozo::fcond(ctx);  if (c) { goto L_1dae6c; } }
     if (call.callGuest(8, 0x2142d0u, 0x1dae6cu)) return; // sqrtf
L_1dae6c:;
    BZ_F(12) = BZ_F(0); if (call.callGuest(8, 0x213530u, 0x1dae74u)) return; // atanf
L_1dae74:;
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(0));
    st<uint32_t>(call, (BZ_W(20) + 0xcu), BZ_F(0));
L_1dae7c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x100u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0xf0u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0xe0u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0xd0u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x118u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x110u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x120u); return; }
}
TMB_RESUMES(0x1dab78, 0x1dabb8u, 0x1dabd0u, 0x1dac10u, 0x1dac68u, 0x1dac98u, 0x1dacb0u, 0x1dace8u, 0x1dad00u, 0x1dad0cu, 0x1dad18u, 0x1dad2cu, 0x1dad40u, 0x1dad54u, 0x1dad68u, 0x1dad7cu, 0x1dadd4u, 0x1dade8u, 0x1dadf8u, 0x1dae50u, 0x1dae6cu, 0x1dae74u, 0x1dae7cu);

// mathfMatrixToRotAxis__FP8_fvectorPA3_f
TMB_ROUTINE(0x1daea8, "mathfMatrixToRotAxis__FP8_fvectorPA3_f", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1daec8u: goto L_1daec8;
    case 0x1daed8u: goto L_1daed8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff90u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(16));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(17));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(31));
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1db098u, 0x1daec8u)) return; // mathfUnitMatrix__FPA3_f
L_1daec8:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1dab78u, 0x1daed8u)) return; // mathfMatricesToRotAxis__FP8_fvectorPA3_fT1
L_1daed8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); return; }
}
TMB_RESUMES(0x1daea8, 0x1daec8u, 0x1daed8u);

// mathfAddVector__FP8_fvectorT0T0
TMB_ROUTINE(0x1daef0, "mathfAddVector__FP8_fvectorT0T0", leaf, none)
{
    TMB_LIFTED;
    BZ_F(0) = ld<uint32_t>(call, BZ_W(6));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(5));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, BZ_W(4), BZ_F(1));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(6) + 0x4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0x4u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(4) + 0x4u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x8u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(6) + 0x8u));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    { st<uint32_t>(call, (BZ_W(4) + 0x8u), BZ_F(1)); return; }
}

// mathfSubVector__FP8_fvectorT0T0
TMB_ROUTINE(0x1daf28, "mathfSubVector__FP8_fvectorT0T0", leaf, none)
{
    TMB_LIFTED;
    BZ_F(0) = ld<uint32_t>(call, BZ_W(6));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(5));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, BZ_W(4), BZ_F(1));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(6) + 0x4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0x4u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(4) + 0x4u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x8u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(6) + 0x8u));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    { st<uint32_t>(call, (BZ_W(4) + 0x8u), BZ_F(1)); return; }
}

// mathfCopyVector__FP8_fvectorT0
TMB_ROUTINE(0x1daf88, "mathfCopyVector__FP8_fvectorT0", leaf, none)
{
    TMB_LIFTED;
    BZ_F(0) = ld<uint32_t>(call, BZ_W(5));
    st<uint32_t>(call, BZ_W(4), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x4u));
    st<uint32_t>(call, (BZ_W(4) + 0x4u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0x8u));
    { st<uint32_t>(call, (BZ_W(4) + 0x8u), BZ_F(0)); return; }
}

// mathfCopyMatrixNotAligned__FPA3_fT0
TMB_ROUTINE(0x1dafa8, "mathfCopyMatrixNotAligned__FPA3_fT0", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1dafb0u: goto L_1dafb0;
    case 0x1dafc0u: goto L_1dafc0;
    default: break;
    }
    BZ_D(3) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(3) << 4);
L_1dafb0:;
    BZ_D(7) = bozo::sx32(BZ_W(3) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
L_1dafc0:;
    BZ_F(0) = ld<uint32_t>(call, BZ_W(3));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffffffu);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u);
    st<uint32_t>(call, BZ_W(2), BZ_F(0));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u);
    { const bool c = BZ_SD(6) >= 0;  if (c) { if (call.checkpoint(32, 0x1dafc0u)) return; goto L_1dafc0; } }
    BZ_D(3) = BZ_D(7) + BZ_D(0);
    BZ_D(2) = BZ_SD(3) < 4ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(3) << 4); if (c) { if (call.checkpoint(32, 0x1dafb0u)) return; goto L_1dafb0; } }
    { return; }
}
TMB_RESUMES(0x1dafa8, 0x1dafb0u, 0x1dafc0u);

// mathfCopyMatrix__FPA3_fT0
TMB_ROUTINE(0x1daff8, "mathfCopyMatrix__FPA3_fT0", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1db000u: goto L_1db000;
    case 0x1db010u: goto L_1db010;
    default: break;
    }
    BZ_D(3) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(3) << 4);
L_1db000:;
    BZ_D(7) = bozo::sx32(BZ_W(3) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
L_1db010:;
    BZ_F(0) = ld<uint32_t>(call, BZ_W(3));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffffffu);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u);
    st<uint32_t>(call, BZ_W(2), BZ_F(0));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u);
    { const bool c = BZ_SD(6) >= 0;  if (c) { if (call.checkpoint(32, 0x1db010u)) return; goto L_1db010; } }
    BZ_D(3) = BZ_D(7) + BZ_D(0);
    BZ_D(2) = BZ_SD(3) < 4ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(3) << 4); if (c) { if (call.checkpoint(32, 0x1db000u)) return; goto L_1db000; } }
    { return; }
}
TMB_RESUMES(0x1daff8, 0x1db000u, 0x1db010u);

// mathfCopyMatrixNoTrans__FPA3_fT0
TMB_ROUTINE(0x1db048, "mathfCopyMatrixNoTrans__FPA3_fT0", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1db050u: goto L_1db050;
    case 0x1db060u: goto L_1db060;
    default: break;
    }
    BZ_D(3) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(3) << 4);
L_1db050:;
    BZ_D(7) = bozo::sx32(BZ_W(3) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
L_1db060:;
    BZ_F(0) = ld<uint32_t>(call, BZ_W(3));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffffffu);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u);
    st<uint32_t>(call, BZ_W(2), BZ_F(0));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u);
    { const bool c = BZ_SD(6) >= 0;  if (c) { if (call.checkpoint(32, 0x1db060u)) return; goto L_1db060; } }
    BZ_D(3) = BZ_D(7) + BZ_D(0);
    BZ_D(2) = BZ_SD(3) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(3) << 4); if (c) { if (call.checkpoint(32, 0x1db050u)) return; goto L_1db050; } }
    { return; }
}
TMB_RESUMES(0x1db048, 0x1db050u, 0x1db060u);

// mathfUnitMatrix__FPA3_f
TMB_ROUTINE(0x1db098, "mathfUnitMatrix__FPA3_f", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1db0a8u: goto L_1db0a8;
    case 0x1db0b8u: goto L_1db0b8;
    case 0x1db0c4u: goto L_1db0c4;
    default: break;
    }
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(6) << 4);
L_1db0a8:;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(7) = bozo::sx32(BZ_W(6) + 0x1u);
L_1db0b8:;
    { const bool c = BZ_D(6) != BZ_D(5); if (c) { st<uint32_t>(call, BZ_W(3), BZ_W(0)); goto L_1db0c4; } }
    st<uint32_t>(call, BZ_W(3), BZ_F(0));
L_1db0c4:;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1u);
    BZ_D(2) = BZ_SD(5) < 4ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u); if (c) { if (call.checkpoint(32, 0x1db0b8u)) return; goto L_1db0b8; } }
    BZ_D(6) = BZ_D(7) + BZ_D(0);
    BZ_D(2) = BZ_SD(6) < 4ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(6) << 4); if (c) { if (call.checkpoint(32, 0x1db0a8u)) return; goto L_1db0a8; } }
    { return; }
}
TMB_RESUMES(0x1db098, 0x1db0a8u, 0x1db0b8u, 0x1db0c4u);

// mathfUnitMatrixAsm__FPA3_f
TMB_ROUTINE(0x1db0f0, "mathfUnitMatrixAsm__FPA3_f", leaf, none)
{
    TMB_LIFTED;
    BZ_D(7) = BZ_D(4) + BZ_D(0);
    std::memcpy(&BZ_Q(2), &BZ_VF(0), 16);
    bozo::vu0::mr32(BZ_VF(11), BZ_VF(0), 15);
    std::memcpy(&BZ_Q(3), &BZ_VF(11), 16);
    BZ_Q(4) = bozo::mmi::prot3w(BZ_Q(3));
    BZ_Q(5) = bozo::mmi::prot3w(BZ_Q(4));
    st128(call, (BZ_W(7) + 0x30u), &BZ_Q(2));
    st128(call, (BZ_W(7) + 0x20u), &BZ_Q(3));
    st128(call, (BZ_W(7) + 0x10u), &BZ_Q(4));
    st128(call, BZ_W(7), &BZ_Q(5));
    { return; }
}

TMB_PORT_ORIGINAL(0x1db0f0);
// mathfRotMatrixH__FPA3_ff
TMB_ROUTINE(0x1db120, "mathfRotMatrixH__FPA3_ff", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1db140u: goto L_1db140;
    case 0x1db148u: goto L_1db148;
    case 0x1db154u: goto L_1db154;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(29) + 0x28u), BZ_F(21));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_F(20) = BZ_F(12); if (call.callGuest(8, 0x1db0f0u, 0x1db140u)) return;
L_1db140:;
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x213aa0u, 0x1db148u)) return; // sinf
L_1db148:;
    BZ_F(21) = BZ_F(0);
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x2138b0u, 0x1db154u)) return; // cosf
L_1db154:;
    BZ_F(1) = BZ_F(21) ^ 0x80000000u;
    st<uint32_t>(call, (BZ_W(16) + 0x10u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(16) + 0x14u), BZ_F(0));
    st<uint32_t>(call, BZ_W(16), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_F(1));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x28u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1db120, 0x1db140u, 0x1db148u, 0x1db154u);

// mathfRotMatrixPH__FPA3_fP8_fvector
TMB_ROUTINE(0x1db180, "mathfRotMatrixPH__FPA3_fP8_fvector", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1db1a8u: goto L_1db1a8;
    case 0x1db1b0u: goto L_1db1b0;
    case 0x1db1bcu: goto L_1db1bc;
    case 0x1db1c8u: goto L_1db1c8;
    case 0x1db1d4u: goto L_1db1d4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint32_t>(call, (BZ_W(29) + 0x40u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0x38u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(20));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(17) = BZ_D(5) + BZ_D(0); if (call.callGuest(8, 0x1db0f0u, 0x1db1a8u)) return;
L_1db1a8:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x8u)); if (call.callGuest(8, 0x213aa0u, 0x1db1b0u)) return; // sinf
L_1db1b0:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x8u));
    BZ_F(21) = BZ_F(0); if (call.callGuest(8, 0x2138b0u, 0x1db1bcu)) return; // cosf
L_1db1bc:;
    BZ_F(12) = ld<uint32_t>(call, BZ_W(17));
    BZ_F(22) = BZ_F(0); if (call.callGuest(8, 0x213aa0u, 0x1db1c8u)) return; // sinf
L_1db1c8:;
    BZ_F(12) = ld<uint32_t>(call, BZ_W(17));
    BZ_F(20) = BZ_F(0); if (call.callGuest(8, 0x2138b0u, 0x1db1d4u)) return; // cosf
L_1db1d4:;
    BZ_F(2) = bozo::fmul(ctx, BZ_F(20), BZ_F(22));
    st<uint32_t>(call, (BZ_W(16) + 0x28u), BZ_F(0));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(20), BZ_F(21));
    st<uint32_t>(call, BZ_W(16), BZ_F(22));
    BZ_F(3) = BZ_F(21) ^ 0x80000000u;
    st<uint32_t>(call, (BZ_W(16) + 0x18u), BZ_F(20));
    BZ_F(21) = bozo::fmul(ctx, BZ_F(0), BZ_F(21));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(22));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(2) = BZ_F(2) ^ 0x80000000u;
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_F(3));
    BZ_F(1) = BZ_F(1) ^ 0x80000000u;
    st<uint32_t>(call, (BZ_W(16) + 0x10u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(16) + 0x14u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x24u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(16) + 0x20u), BZ_F(1));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x40u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x38u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x1db180, 0x1db1a8u, 0x1db1b0u, 0x1db1bcu, 0x1db1c8u, 0x1db1d4u);

// mathfRotMatrixRPH__FPA3_fP8_fvector
TMB_ROUTINE(0x1db230, "mathfRotMatrixRPH__FPA3_fP8_fvector", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1db264u: goto L_1db264;
    case 0x1db270u: goto L_1db270;
    case 0x1db27cu: goto L_1db27c;
    case 0x1db288u: goto L_1db288;
    case 0x1db294u: goto L_1db294;
    case 0x1db2a0u: goto L_1db2a0;
    case 0x1db320u: goto L_1db320;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_F(24));
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x48u), BZ_F(23));
    st<uint32_t>(call, (BZ_W(29) + 0x40u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0x38u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(20));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x8u)); if (call.callGuest(8, 0x213aa0u, 0x1db264u)) return; // sinf
L_1db264:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x8u));
    BZ_F(22) = BZ_F(0); if (call.callGuest(8, 0x2138b0u, 0x1db270u)) return; // cosf
L_1db270:;
    BZ_F(12) = ld<uint32_t>(call, BZ_W(16));
    BZ_F(24) = BZ_F(0); if (call.callGuest(8, 0x213aa0u, 0x1db27cu)) return; // sinf
L_1db27c:;
    BZ_F(12) = ld<uint32_t>(call, BZ_W(16));
    BZ_F(21) = BZ_F(0); if (call.callGuest(8, 0x2138b0u, 0x1db288u)) return; // cosf
L_1db288:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x4u));
    BZ_F(23) = BZ_F(0); if (call.callGuest(8, 0x213aa0u, 0x1db294u)) return; // sinf
L_1db294:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x4u));
    BZ_F(20) = BZ_F(0); if (call.callGuest(8, 0x2138b0u, 0x1db2a0u)) return; // cosf
L_1db2a0:;
    BZ_F(3) = bozo::fmul(ctx, BZ_F(20), BZ_F(21));
    st<uint32_t>(call, (BZ_W(17) + 0x18u), BZ_F(21));
    BZ_F(4) = bozo::fmul(ctx, BZ_F(0), BZ_F(21));
    BZ_D(3) = bozo::sx32(BZ_W(17) + 0x30u);
    BZ_F(7) = BZ_F(20) ^ 0x80000000u;
    BZ_D(2) = bozo::sx32(BZ_W(17) + 0xcu);
    BZ_F(2) = BZ_F(0) ^ 0x80000000u;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_F(8) = bozo::fmul(ctx, BZ_F(4), BZ_F(24));
    BZ_F(6) = bozo::fmul(ctx, BZ_F(3), BZ_F(24));
    BZ_F(5) = bozo::fmul(ctx, BZ_F(7), BZ_F(22));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(22));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(0), BZ_F(24));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(3), BZ_F(22));
    BZ_F(4) = bozo::fmul(ctx, BZ_F(4), BZ_F(22));
    BZ_F(20) = bozo::fmul(ctx, BZ_F(20), BZ_F(24));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(23));
    BZ_F(7) = bozo::fmul(ctx, BZ_F(7), BZ_F(23));
    BZ_F(22) = bozo::fmul(ctx, BZ_F(23), BZ_F(22));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(6));
    st<uint32_t>(call, (BZ_W(17) + 0x28u), BZ_F(0));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(3));
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_F(7));
    BZ_F(20) = bozo::fsub(ctx, BZ_F(20), BZ_F(4));
    st<uint32_t>(call, (BZ_W(17) + 0x10u), BZ_F(22));
    BZ_F(5) = bozo::fsub(ctx, BZ_F(5), BZ_F(8));
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_F(2));
    BZ_F(23) = bozo::fmul(ctx, BZ_F(23), BZ_F(24));
    st<uint32_t>(call, BZ_W(17), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x20u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(17) + 0x24u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(17) + 0x14u), BZ_F(23));
L_1db320:;
    st<uint32_t>(call, BZ_W(2), BZ_W(0));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffffffu);
    st<uint32_t>(call, BZ_W(3), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x10u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u);
    { const bool c = BZ_SD(4) >= 0;  if (c) { if (call.checkpoint(32, 0x1db320u)) return; goto L_1db320; } }
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    st<uint32_t>(call, (BZ_W(17) + 0x3cu), BZ_F(0));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(24) = ld<uint32_t>(call, (BZ_W(29) + 0x50u));
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(29) + 0x48u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x40u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x38u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x1db230, 0x1db264u, 0x1db270u, 0x1db27cu, 0x1db288u, 0x1db294u, 0x1db2a0u, 0x1db320u);

// mathfRotMatrixPRH__FPA3_fP8_fvector
TMB_ROUTINE(0x1db370, "mathfRotMatrixPRH__FPA3_fP8_fvector", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1db3a4u: goto L_1db3a4;
    case 0x1db3b0u: goto L_1db3b0;
    case 0x1db3bcu: goto L_1db3bc;
    case 0x1db3c8u: goto L_1db3c8;
    case 0x1db3d4u: goto L_1db3d4;
    case 0x1db3e0u: goto L_1db3e0;
    case 0x1db470u: goto L_1db470;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_F(24));
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x48u), BZ_F(23));
    st<uint32_t>(call, (BZ_W(29) + 0x40u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0x38u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(20));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x8u)); if (call.callGuest(8, 0x213aa0u, 0x1db3a4u)) return; // sinf
L_1db3a4:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x8u));
    BZ_F(23) = BZ_F(0); if (call.callGuest(8, 0x2138b0u, 0x1db3b0u)) return; // cosf
L_1db3b0:;
    BZ_F(12) = ld<uint32_t>(call, BZ_W(16));
    BZ_F(24) = BZ_F(0); if (call.callGuest(8, 0x213aa0u, 0x1db3bcu)) return; // sinf
L_1db3bc:;
    BZ_F(12) = ld<uint32_t>(call, BZ_W(16));
    BZ_F(22) = BZ_F(0); if (call.callGuest(8, 0x2138b0u, 0x1db3c8u)) return; // cosf
L_1db3c8:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x4u));
    BZ_F(21) = BZ_F(0); if (call.callGuest(8, 0x213aa0u, 0x1db3d4u)) return; // sinf
L_1db3d4:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x4u));
    BZ_F(20) = BZ_F(0); if (call.callGuest(8, 0x2138b0u, 0x1db3e0u)) return; // cosf
L_1db3e0:;
    BZ_F(1) = BZ_F(21) ^ 0x80000000u;
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_F(20));
    BZ_F(7) = BZ_F(22) ^ 0x80000000u;
    BZ_D(3) = bozo::sx32(BZ_W(17) + 0x30u);
    BZ_F(6) = bozo::fmul(ctx, BZ_F(21), BZ_F(20));
    BZ_D(2) = bozo::sx32(BZ_W(17) + 0xcu);
    BZ_F(2) = bozo::fmul(ctx, BZ_F(22), BZ_F(20));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(20));
    BZ_F(20) = bozo::fmul(ctx, BZ_F(7), BZ_F(20));
    BZ_F(8) = bozo::fmul(ctx, BZ_F(22), BZ_F(24));
    BZ_F(5) = BZ_F(0) ^ 0x80000000u;
    BZ_F(3) = bozo::fmul(ctx, BZ_F(21), BZ_F(23));
    BZ_F(4) = bozo::fmul(ctx, BZ_F(21), BZ_F(24));
    BZ_F(6) = bozo::fmul(ctx, BZ_F(6), BZ_F(23));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(24));
    BZ_F(20) = bozo::fmul(ctx, BZ_F(20), BZ_F(23));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(24));
    BZ_F(22) = bozo::fmul(ctx, BZ_F(22), BZ_F(23));
    BZ_F(21) = bozo::fmul(ctx, BZ_F(21), BZ_F(0));
    BZ_F(7) = bozo::fmul(ctx, BZ_F(7), BZ_F(0));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(3));
    BZ_F(20) = bozo::fadd(ctx, BZ_F(20), BZ_F(4));
    st<uint32_t>(call, (BZ_W(17) + 0x28u), BZ_F(21));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(22));
    st<uint32_t>(call, (BZ_W(17) + 0x18u), BZ_F(7));
    BZ_F(6) = bozo::fadd(ctx, BZ_F(6), BZ_F(8));
    st<uint32_t>(call, (BZ_W(17) + 0x10u), BZ_F(2));
    BZ_F(5) = bozo::fmul(ctx, BZ_F(5), BZ_F(23));
    st<uint32_t>(call, (BZ_W(17) + 0x14u), BZ_F(20));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(24));
    st<uint32_t>(call, (BZ_W(17) + 0x20u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x24u), BZ_F(6));
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_F(5));
    st<uint32_t>(call, BZ_W(17), BZ_F(0));
L_1db470:;
    st<uint32_t>(call, BZ_W(2), BZ_W(0));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffffffu);
    st<uint32_t>(call, BZ_W(3), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x10u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u);
    { const bool c = BZ_SD(4) >= 0;  if (c) { if (call.checkpoint(32, 0x1db470u)) return; goto L_1db470; } }
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    st<uint32_t>(call, (BZ_W(17) + 0x3cu), BZ_F(0));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(24) = ld<uint32_t>(call, (BZ_W(29) + 0x50u));
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(29) + 0x48u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x40u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x38u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x1db370, 0x1db3a4u, 0x1db3b0u, 0x1db3bcu, 0x1db3c8u, 0x1db3d4u, 0x1db3e0u, 0x1db470u);

// mathfRotMatrixRPHNoTrans__FPA3_fP8_fvector
TMB_ROUTINE(0x1db4c0, "mathfRotMatrixRPHNoTrans__FPA3_fP8_fvector", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1db4f4u: goto L_1db4f4;
    case 0x1db500u: goto L_1db500;
    case 0x1db50cu: goto L_1db50c;
    case 0x1db518u: goto L_1db518;
    case 0x1db524u: goto L_1db524;
    case 0x1db530u: goto L_1db530;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_F(24));
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x48u), BZ_F(23));
    st<uint32_t>(call, (BZ_W(29) + 0x40u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0x38u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(20));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x8u)); if (call.callGuest(8, 0x213aa0u, 0x1db4f4u)) return; // sinf
L_1db4f4:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x8u));
    BZ_F(22) = BZ_F(0); if (call.callGuest(8, 0x2138b0u, 0x1db500u)) return; // cosf
L_1db500:;
    BZ_F(12) = ld<uint32_t>(call, BZ_W(16));
    BZ_F(24) = BZ_F(0); if (call.callGuest(8, 0x213aa0u, 0x1db50cu)) return; // sinf
L_1db50c:;
    BZ_F(12) = ld<uint32_t>(call, BZ_W(16));
    BZ_F(21) = BZ_F(0); if (call.callGuest(8, 0x2138b0u, 0x1db518u)) return; // cosf
L_1db518:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x4u));
    BZ_F(23) = BZ_F(0); if (call.callGuest(8, 0x213aa0u, 0x1db524u)) return; // sinf
L_1db524:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x4u));
    BZ_F(20) = BZ_F(0); if (call.callGuest(8, 0x2138b0u, 0x1db530u)) return; // cosf
L_1db530:;
    BZ_F(3) = bozo::fmul(ctx, BZ_F(20), BZ_F(21));
    st<uint32_t>(call, (BZ_W(17) + 0x18u), BZ_F(21));
    BZ_F(4) = bozo::fmul(ctx, BZ_F(0), BZ_F(21));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_F(6) = BZ_F(20) ^ 0x80000000u;
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(1) = BZ_F(0) ^ 0x80000000u;
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x38u));
    BZ_F(8) = bozo::fmul(ctx, BZ_F(4), BZ_F(24));
    BZ_F(7) = bozo::fmul(ctx, BZ_F(3), BZ_F(24));
    BZ_F(5) = bozo::fmul(ctx, BZ_F(6), BZ_F(22));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(0), BZ_F(24));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(3), BZ_F(22));
    BZ_F(4) = bozo::fmul(ctx, BZ_F(4), BZ_F(22));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(22));
    BZ_F(20) = bozo::fmul(ctx, BZ_F(20), BZ_F(24));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(23));
    BZ_F(6) = bozo::fmul(ctx, BZ_F(6), BZ_F(23));
    BZ_F(22) = bozo::fmul(ctx, BZ_F(23), BZ_F(22));
    BZ_F(20) = bozo::fsub(ctx, BZ_F(20), BZ_F(4));
    st<uint32_t>(call, (BZ_W(17) + 0x28u), BZ_F(0));
    BZ_F(23) = bozo::fmul(ctx, BZ_F(23), BZ_F(24));
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_F(6));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(7));
    st<uint32_t>(call, (BZ_W(17) + 0x10u), BZ_F(22));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(3));
    st<uint32_t>(call, (BZ_W(17) + 0x20u), BZ_F(20));
    BZ_F(5) = bozo::fsub(ctx, BZ_F(5), BZ_F(8));
    st<uint32_t>(call, (BZ_W(17) + 0x14u), BZ_F(23));
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_F(1));
    st<uint32_t>(call, BZ_W(17), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x24u), BZ_F(5));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(24) = ld<uint32_t>(call, (BZ_W(29) + 0x50u));
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(29) + 0x48u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x40u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x1db4c0, 0x1db4f4u, 0x1db500u, 0x1db50cu, 0x1db518u, 0x1db524u, 0x1db530u);

// mathfHPtoVector__FP8_fvectorff
TMB_ROUTINE(0x1db5d0, "mathfHPtoVector__FP8_fvectorff", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1db614u: goto L_1db614;
    case 0x1db620u: goto L_1db620;
    case 0x1db634u: goto L_1db634;
    case 0x1db640u: goto L_1db640;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(22));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb7f0u));
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_F(20));
    BZ_F(20) = bozo::fmul(ctx, BZ_F(12), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0x38u), BZ_F(23));
    BZ_D(1) = 0x43340000ull;
    BZ_F(23) = BZ_W(1);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_F(20) = bozo::fdiv(ctx, BZ_F(20), BZ_F(23));
    st<uint32_t>(call, (BZ_W(29) + 0x28u), BZ_F(21));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x40u), BZ_F(24));
    BZ_F(21) = BZ_F(13);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x213aa0u, 0x1db614u)) return; // sinf
L_1db614:;
    BZ_F(24) = BZ_F(0);
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x2138b0u, 0x1db620u)) return; // cosf
L_1db620:;
    BZ_F(21) = bozo::fmul(ctx, BZ_F(21), BZ_F(22));
    BZ_F(20) = BZ_F(0);
    BZ_F(21) = bozo::fdiv(ctx, BZ_F(21), BZ_F(23));
    BZ_F(12) = BZ_F(21); if (call.callGuest(8, 0x213aa0u, 0x1db634u)) return; // sinf
L_1db634:;
    BZ_F(22) = BZ_F(0);
    BZ_F(12) = BZ_F(21); if (call.callGuest(8, 0x2138b0u, 0x1db640u)) return; // cosf
L_1db640:;
    BZ_F(20) = bozo::fmul(ctx, BZ_F(0), BZ_F(20));
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_F(22));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(24));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(24) = ld<uint32_t>(call, (BZ_W(29) + 0x40u));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_F(20));
    st<uint32_t>(call, BZ_W(16), BZ_F(0));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(29) + 0x38u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x28u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x1db5d0, 0x1db614u, 0x1db620u, 0x1db634u, 0x1db640u);

// mathfViewScreenMatrix__FPA3_fT0T0fffffffffff
TMB_ROUTINE(0x1db678, "mathfViewScreenMatrix__FPA3_fT0T0fffffffffff", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1db73cu: goto L_1db73c;
    case 0x1db764u: goto L_1db764;
    case 0x1db790u: goto L_1db790;
    case 0x1db798u: goto L_1db798;
    case 0x1db7f8u: goto L_1db7f8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffec0u);
    BZ_D(1) = 0x44800000ull;
    BZ_F(1) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(29) + 0xf0u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0xe8u), BZ_F(21));
    BZ_F(22) = BZ_F(18) ^ 0x80000000u;
    BZ_F(21) = BZ_F(17) ^ 0x80000000u;
    st<uint32_t>(call, (BZ_W(29) + 0x100u), BZ_F(24));
    BZ_F(24) = ld<uint32_t>(call, (BZ_W(29) + 0x140u));
    st<uint32_t>(call, (BZ_W(29) + 0xe0u), BZ_F(20));
    BZ_F(20) = BZ_F(19);
    st<uint32_t>(call, (BZ_W(29) + 0x108u), BZ_F(25));
    BZ_F(25) = bozo::fmul(ctx, BZ_F(24), BZ_F(20));
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(19));
    BZ_F(22) = bozo::fmul(ctx, BZ_F(22), BZ_F(20));
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(18));
    BZ_F(17) = bozo::fmul(ctx, BZ_F(17), BZ_F(24));
    st<uint32_t>(call, (BZ_W(29) + 0x118u), BZ_F(27));
    BZ_F(21) = bozo::fadd(ctx, BZ_F(21), BZ_F(18));
    BZ_F(27) = BZ_F(12);
    BZ_F(0) = BZ_F(20) ^ 0x80000000u;
    BZ_D(18) = bozo::sx32(BZ_W(29) + 0x40u);
    BZ_F(1) = bozo::fmul(ctx, BZ_F(20), BZ_F(1));
    BZ_D(19) = BZ_D(4) + BZ_D(0);
    BZ_F(21) = bozo::fmul(ctx, BZ_F(25), BZ_F(21));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(17));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(24));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(16));
    BZ_F(22) = bozo::fadd(ctx, BZ_F(22), BZ_F(17));
    st<uint32_t>(call, (BZ_W(29) + 0x138u), BZ_F(31));
    st<uint32_t>(call, (BZ_W(29) + 0x130u), BZ_F(30));
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x128u), BZ_F(29));
    BZ_D(17) = BZ_D(6) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x120u), BZ_F(28));
    BZ_F(31) = bozo::fdiv(ctx, BZ_F(1), BZ_F(27));
    st<uint32_t>(call, (BZ_W(29) + 0xf8u), BZ_F(23));
    BZ_F(29) = BZ_F(13);
    BZ_F(30) = BZ_F(14);
    BZ_F(28) = BZ_F(15);
    BZ_F(21) = bozo::fdiv(ctx, BZ_F(21), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x110u), BZ_F(26));
    BZ_F(22) = bozo::fdiv(ctx, BZ_F(22), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x80u), BZ_F(16));
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(29) + 0x150u));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xd0u), BZ_D(31));
    BZ_F(26) = bozo::fadd(ctx, BZ_F(20), BZ_F(20)); if (call.callGuest(8, 0x1db098u, 0x1db73cu)) return; // mathfUnitMatrix__FPA3_f
L_1db73c:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x40u), BZ_F(27));
    st<uint32_t>(call, (BZ_W(29) + 0x54u), BZ_F(27));
    st<uint32_t>(call, (BZ_W(29) + 0x68u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(29) + 0x7cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(29) + 0x78u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x6cu), BZ_F(0)); if (call.callGuest(8, 0x1db098u, 0x1db764u)) return; // mathfUnitMatrix__FPA3_f
L_1db764:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    st<uint32_t>(call, BZ_W(29), BZ_F(29));
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_F(30));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x28u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0xcu), BZ_F(28));
    st<uint32_t>(call, (BZ_W(29) + 0x2cu), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0x1cu), BZ_F(1)); if (call.callGuest(8, 0x1da318u, 0x1db790u)) return; // mathfMulMatrix__FPA3_fT0T0
L_1db790:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1db098u, 0x1db798u)) return; // mathfUnitMatrix__FPA3_f
L_1db798:;
    BZ_D(1) = 0xffffffffc0000000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(1) = bozo::fsub(ctx, BZ_F(24), BZ_F(20));
    BZ_F(24) = bozo::fadd(ctx, BZ_F(24), BZ_F(20));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(25) = bozo::fmul(ctx, BZ_F(25), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x3cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x38u), BZ_F(2));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(31), BZ_F(31));
    BZ_F(24) = bozo::fdiv(ctx, BZ_F(24), BZ_F(1));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_F(25) = bozo::fdiv(ctx, BZ_F(25), BZ_F(1));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x148u));
    BZ_F(23) = bozo::fmul(ctx, BZ_F(20), BZ_F(23));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(26), BZ_F(0));
    BZ_F(20) = bozo::fmul(ctx, BZ_F(20), BZ_F(1));
    BZ_F(23) = bozo::fdiv(ctx, BZ_F(23), BZ_F(27));
    st<uint32_t>(call, (BZ_W(16) + 0x28u), BZ_F(24));
    BZ_F(31) = bozo::fdiv(ctx, BZ_F(20), BZ_F(27));
    st<uint32_t>(call, (BZ_W(16) + 0x2cu), BZ_F(25));
    st<uint32_t>(call, (BZ_W(16) + 0x14u), BZ_F(0));
    st<uint32_t>(call, BZ_W(16), BZ_F(0)); if (call.callGuest(8, 0x1db098u, 0x1db7f8u)) return; // mathfUnitMatrix__FPA3_f
L_1db7f8:;
    BZ_F(23) = bozo::fadd(ctx, BZ_F(23), BZ_F(23));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(31), BZ_F(31));
    st<uint32_t>(call, (BZ_W(17) + 0x28u), BZ_F(24));
    st<uint32_t>(call, (BZ_W(17) + 0x2cu), BZ_F(25));
    st<uint32_t>(call, (BZ_W(17) + 0x38u), BZ_F(2));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(26), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x3cu), BZ_W(0));
    BZ_F(26) = bozo::fdiv(ctx, BZ_F(26), BZ_F(23));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xd0u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_F(31) = ld<uint32_t>(call, (BZ_W(29) + 0x138u));
    st<uint32_t>(call, BZ_W(17), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x14u), BZ_F(26));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_F(30) = ld<uint32_t>(call, (BZ_W(29) + 0x130u));
    BZ_F(29) = ld<uint32_t>(call, (BZ_W(29) + 0x128u));
    BZ_F(28) = ld<uint32_t>(call, (BZ_W(29) + 0x120u));
    BZ_F(27) = ld<uint32_t>(call, (BZ_W(29) + 0x118u));
    BZ_F(26) = ld<uint32_t>(call, (BZ_W(29) + 0x110u));
    BZ_F(25) = ld<uint32_t>(call, (BZ_W(29) + 0x108u));
    BZ_F(24) = ld<uint32_t>(call, (BZ_W(29) + 0x100u));
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(29) + 0xf8u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0xf0u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0xe8u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xe0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x140u); return; }
}
TMB_RESUMES(0x1db678, 0x1db73cu, 0x1db764u, 0x1db790u, 0x1db798u, 0x1db7f8u);

// mathfDumpMatrix__FPA3_f
TMB_ROUTINE(0x1db878, "mathfDumpMatrix__FPA3_f", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1db8a8u: goto L_1db8a8;
    case 0x1db8b4u: goto L_1db8b4;
    case 0x1db8c0u: goto L_1db8c0;
    case 0x1db8ccu: goto L_1db8cc;
    case 0x1db8e4u: goto L_1db8e4;
    case 0x1db8ecu: goto L_1db8ec;
    case 0x1db8f8u: goto L_1db8f8;
    case 0x1db904u: goto L_1db904;
    case 0x1db910u: goto L_1db910;
    case 0x1db928u: goto L_1db928;
    case 0x1db930u: goto L_1db930;
    case 0x1db93cu: goto L_1db93c;
    case 0x1db948u: goto L_1db948;
    case 0x1db954u: goto L_1db954;
    case 0x1db96cu: goto L_1db96c;
    case 0x1db97cu: goto L_1db97c;
    case 0x1db988u: goto L_1db988;
    case 0x1db994u: goto L_1db994;
    case 0x1db9a0u: goto L_1db9a0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(19) = 0x4f0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x2d30u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_F(12) = ld<uint32_t>(call, BZ_W(16)); if (call.callGuest(8, 0x219b38u, 0x1db8a8u)) return; // fptodp
L_1db8a8:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x4u));
    BZ_D(20) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x219b38u, 0x1db8b4u)) return; // fptodp
L_1db8b4:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x8u));
    BZ_D(18) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x219b38u, 0x1db8c0u)) return; // fptodp
L_1db8c0:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0xcu));
    BZ_D(17) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x219b38u, 0x1db8ccu)) return; // fptodp
L_1db8cc:;
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(7) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(8) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x21d1c8u, 0x1db8e4u)) return;
L_1db8e4:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x10u)); if (call.callGuest(8, 0x219b38u, 0x1db8ecu)) return; // fptodp
L_1db8ec:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x14u));
    BZ_D(20) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x219b38u, 0x1db8f8u)) return; // fptodp
L_1db8f8:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x18u));
    BZ_D(18) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x219b38u, 0x1db904u)) return; // fptodp
L_1db904:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x1cu));
    BZ_D(17) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x219b38u, 0x1db910u)) return; // fptodp
L_1db910:;
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(7) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(8) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x21d1c8u, 0x1db928u)) return;
L_1db928:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x20u)); if (call.callGuest(8, 0x219b38u, 0x1db930u)) return; // fptodp
L_1db930:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x24u));
    BZ_D(20) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x219b38u, 0x1db93cu)) return; // fptodp
L_1db93c:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x28u));
    BZ_D(18) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x219b38u, 0x1db948u)) return; // fptodp
L_1db948:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x2cu));
    BZ_D(17) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x219b38u, 0x1db954u)) return; // fptodp
L_1db954:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(7) = BZ_D(17) + BZ_D(0);
    BZ_D(8) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x21d1c8u, 0x1db96cu)) return;
L_1db96c:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x30u));
    BZ_D(17) = 0x4f0000ull;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x2d50u); if (call.callGuest(8, 0x219b38u, 0x1db97cu)) return; // fptodp
L_1db97c:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x34u));
    BZ_D(20) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x219b38u, 0x1db988u)) return; // fptodp
L_1db988:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x38u));
    BZ_D(19) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x219b38u, 0x1db994u)) return; // fptodp
L_1db994:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x3cu));
    BZ_D(18) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x219b38u, 0x1db9a0u)) return; // fptodp
L_1db9a0:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(6) = BZ_D(19) + BZ_D(0);
    BZ_D(7) = BZ_D(18) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(8) = BZ_D(2) + BZ_D(0);
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); call.tailGuest(0x21d1c8u); return;
}
TMB_RESUMES(0x1db878, 0x1db8a8u, 0x1db8b4u, 0x1db8c0u, 0x1db8ccu, 0x1db8e4u, 0x1db8ecu, 0x1db8f8u, 0x1db904u, 0x1db910u, 0x1db928u, 0x1db930u, 0x1db93cu, 0x1db948u, 0x1db954u, 0x1db96cu, 0x1db97cu, 0x1db988u, 0x1db994u, 0x1db9a0u);

// mathfDist2__FP8_fvectorT0
TMB_ROUTINE(0x1db9d8, "mathfDist2__FP8_fvectorT0", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1db9f0u: goto L_1db9f0;
    case 0x1dba08u: goto L_1dba08;
    case 0x1dba30u: goto L_1dba30;
    case 0x1dba34u: goto L_1dba34;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    { const bool c = BZ_D(5) != BZ_D(0); st<uint64_t>(call, BZ_W(29), BZ_D(31)); if (c) { goto L_1db9f0; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0x4u));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(4)); goto L_1dba08;
L_1db9f0:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x4u));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(4) + 0x4u));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(5));
    BZ_F(2) = ld<uint32_t>(call, BZ_W(4));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(3));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(2));
L_1dba08:;
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(1));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(0));
    BZ_F(12) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    BZ_F(0) = bozo::fsqrt(ctx, BZ_F(12));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); BZ_D(31) = ld<uint64_t>(call, BZ_W(29)); if (c) { goto L_1dba34; } }
     if (call.callGuest(8, 0x2142d0u, 0x1dba30u)) return; // sqrtf
L_1dba30:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
L_1dba34:;
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x1db9d8, 0x1db9f0u, 0x1dba08u, 0x1dba30u, 0x1dba34u);

// mathfDist3__FP8_fvectorT0
TMB_ROUTINE(0x1dba40, "mathfDist3__FP8_fvectorT0", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1dba60u: goto L_1dba60;
    case 0x1dba88u: goto L_1dba88;
    case 0x1dbab4u: goto L_1dbab4;
    case 0x1dbab8u: goto L_1dbab8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    { const bool c = BZ_D(5) != BZ_D(0); st<uint64_t>(call, BZ_W(29), BZ_D(31)); if (c) { goto L_1dba60; } }
    BZ_F(0) = ld<uint32_t>(call, BZ_W(4));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(4) + 0x4u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0x8u)); goto L_1dba88;
L_1dba60:;
    BZ_F(3) = ld<uint32_t>(call, BZ_W(4));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(5));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(5) + 0x4u));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(4) + 0x4u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(3));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x8u));
    BZ_F(2) = bozo::fsub(ctx, BZ_F(2), BZ_F(4));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(4) + 0x8u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(0));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(3));
L_1dba88:;
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(2));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(1));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
    BZ_F(12) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    BZ_F(0) = bozo::fsqrt(ctx, BZ_F(12));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); BZ_D(31) = ld<uint64_t>(call, BZ_W(29)); if (c) { goto L_1dbab8; } }
     if (call.callGuest(8, 0x2142d0u, 0x1dbab4u)) return; // sqrtf
L_1dbab4:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
L_1dbab8:;
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x1dba40, 0x1dba60u, 0x1dba88u, 0x1dbab4u, 0x1dbab8u);

// mathfDist3Squared__FP8_fvectorT0
TMB_ROUTINE(0x1dbae8, "mathfDist3Squared__FP8_fvectorT0", leaf, none)
{
    TMB_LIFTED;
    BZ_F(3) = ld<uint32_t>(call, BZ_W(4));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(5));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(5) + 0x4u));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(4) + 0x4u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(3));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x8u));
    BZ_F(2) = bozo::fsub(ctx, BZ_F(2), BZ_F(4));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(4) + 0x8u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(0));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(3));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(2));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(1));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
    { BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1)); return; }
}

// mathfManhatDist__FP8_fvectorT0
TMB_ROUTINE(0x1dbb28, "mathfManhatDist__FP8_fvectorT0", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1dbb4cu: goto L_1dbb4c;
    case 0x1dbb78u: goto L_1dbb78;
    case 0x1dbb90u: goto L_1dbb90;
    case 0x1dbba8u: goto L_1dbba8;
    case 0x1dbbc4u: goto L_1dbbc4;
    default: break;
    }
    { const bool c = BZ_D(5) != BZ_D(0); if (c) { BZ_F(3) = ld<uint32_t>(call, (BZ_W(4) + 0x8u)); goto L_1dbb4c; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x8u));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(4));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(4) + 0x4u));
    BZ_F(5) = BZ_F(0) & 0x7FFFFFFFu;
    BZ_F(3) = BZ_F(1) & 0x7FFFFFFFu;
    BZ_F(2) = BZ_F(2) & 0x7FFFFFFFu; goto L_1dbb78;
L_1dbb4c:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x8u));
    BZ_F(2) = ld<uint32_t>(call, BZ_W(5));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(3));
    BZ_F(4) = ld<uint32_t>(call, BZ_W(4));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(4) + 0x4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0x4u));
    BZ_F(2) = bozo::fsub(ctx, BZ_F(2), BZ_F(4));
    BZ_F(5) = BZ_F(1) & 0x7FFFFFFFu;
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(3));
    BZ_F(3) = BZ_F(2) & 0x7FFFFFFFu;
    BZ_F(2) = BZ_F(0) & 0x7FFFFFFFu;
L_1dbb78:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(3), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); BZ_F(0) = BZ_F(3); if (c) { goto L_1dbb90; } }
    BZ_F(3) = BZ_F(2);
    BZ_F(2) = BZ_F(0);
L_1dbb90:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(3), BZ_F(5)));
    { const bool c = !bozo::fcond(ctx); BZ_F(0) = BZ_F(3); if (c) { goto L_1dbba8; } }
    BZ_F(3) = BZ_F(5);
    BZ_F(5) = BZ_F(0);
L_1dbba8:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(5)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1dbbc4; } }
    BZ_F(0) = BZ_F(2);
    BZ_F(2) = BZ_F(5);
    BZ_F(5) = BZ_F(0);
L_1dbbc4:;
    BZ_D(1) = 0x3eb00000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(1) = 0x3e800000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(2), BZ_F(0));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(5), BZ_F(1));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(3), BZ_F(0));
    { BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1)); return; }
}
TMB_RESUMES(0x1dbb28, 0x1dbb4cu, 0x1dbb78u, 0x1dbb90u, 0x1dbba8u, 0x1dbbc4u);

// mathfManhatDist2D__FP8_fvectorT0
TMB_ROUTINE(0x1dbbf0, "mathfManhatDist2D__FP8_fvectorT0", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1dbc0cu: goto L_1dbc0c;
    case 0x1dbc28u: goto L_1dbc28;
    case 0x1dbc44u: goto L_1dbc44;
    default: break;
    }
    { const bool c = BZ_D(5) != BZ_D(0); if (c) { BZ_F(3) = ld<uint32_t>(call, (BZ_W(4) + 0x4u)); goto L_1dbc0c; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x4u));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(4));
    BZ_F(3) = BZ_F(0) & 0x7FFFFFFFu;
    BZ_F(1) = BZ_F(1) & 0x7FFFFFFFu; goto L_1dbc28;
L_1dbc0c:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x4u));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(5));
    BZ_F(2) = ld<uint32_t>(call, BZ_W(4));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(3));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(2));
    BZ_F(3) = BZ_F(1) & 0x7FFFFFFFu;
    BZ_F(1) = BZ_F(0) & 0x7FFFFFFFu;
L_1dbc28:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(3)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1dbc44; } }
    BZ_F(0) = BZ_F(1);
    BZ_F(1) = BZ_F(3);
    BZ_F(3) = BZ_F(0);
L_1dbc44:;
    BZ_D(1) = 0x3eb00000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(3), BZ_F(0));
    { BZ_F(0) = bozo::fadd(ctx, BZ_F(1), BZ_F(0)); return; }
}
TMB_RESUMES(0x1dbbf0, 0x1dbc0cu, 0x1dbc28u, 0x1dbc44u);

// mathfRPHFromMatrix__FPA3_fP8_fvector
TMB_ROUTINE(0x1dbc60, "mathfRPHFromMatrix__FPA3_fP8_fvector", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1dbcb8u: goto L_1dbcb8;
    case 0x1dbcbcu: goto L_1dbcbc;
    case 0x1dbcc4u: goto L_1dbcc4;
    case 0x1dbcd8u: goto L_1dbcd8;
    case 0x1dbce8u: goto L_1dbce8;
    case 0x1dbcf0u: goto L_1dbcf0;
    case 0x1dbd24u: goto L_1dbd24;
    case 0x1dbd34u: goto L_1dbd34;
    case 0x1dbd3cu: goto L_1dbd3c;
    case 0x1dbd44u: goto L_1dbd44;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb7f4u));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x10u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x14u));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(1));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(0));
    BZ_F(12) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(12)));
    { const bool c = !bozo::fcond(ctx); BZ_D(17) = BZ_D(5) + BZ_D(0); if (c) { goto L_1dbcf0; } }
    BZ_F(0) = bozo::fsqrt(ctx, BZ_F(12));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x18u)); goto L_1dbcbc; } }
     if (call.callGuest(8, 0x2142d0u, 0x1dbcb8u)) return; // sqrtf
L_1dbcb8:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x18u));
L_1dbcbc:;
    BZ_F(13) = BZ_F(0); if (call.callGuest(8, 0x213ca0u, 0x1dbcc4u)) return; // atan2f
L_1dbcc4:;
    st<uint32_t>(call, BZ_W(17), BZ_F(0));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x8u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x28u));
    BZ_F(12) = BZ_F(12) ^ 0x80000000u; if (call.callGuest(8, 0x213ca0u, 0x1dbcd8u)) return; // atan2f
L_1dbcd8:;
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_F(0));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x14u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x10u)); if (call.callGuest(8, 0x213ca0u, 0x1dbce8u)) return; // atan2f
L_1dbce8:;
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_F(0)); goto L_1dbd44;
L_1dbcf0:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x18u));
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1dbd24; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb7f8u));
    st<uint32_t>(call, BZ_W(17), BZ_F(0));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x24u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x4u));
    BZ_F(13) = BZ_F(13) ^ 0x80000000u; goto L_1dbd34;
L_1dbd24:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb7fcu));
    st<uint32_t>(call, BZ_W(17), BZ_F(0));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x4u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x24u));
L_1dbd34:;
    BZ_F(12) = BZ_F(12) ^ 0x80000000u; if (call.callGuest(8, 0x213ca0u, 0x1dbd3cu)) return; // atan2f
L_1dbd3c:;
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(0));
L_1dbd44:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1dbc60, 0x1dbcb8u, 0x1dbcbcu, 0x1dbcc4u, 0x1dbcd8u, 0x1dbce8u, 0x1dbcf0u, 0x1dbd24u, 0x1dbd34u, 0x1dbd3cu, 0x1dbd44u);

// mathfRotationFromPointToPoint__FP8_fvectorT0T0
TMB_ROUTINE(0x1dbd58, "mathfRotationFromPointToPoint__FP8_fvectorT0T0", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1dbd7cu: goto L_1dbd7c;
    case 0x1dbd88u: goto L_1dbd88;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_D(2) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(5) = BZ_D(6) + BZ_D(0);
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(6) = BZ_D(2) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1dbd7cu)) return; // mathfSubVector__FP8_fvectorT0T0
L_1dbd7c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1dbd98u, 0x1dbd88u)) return; // mathfRotationFromVector__FP8_fvectorT0
L_1dbd88:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1dbd58, 0x1dbd7cu, 0x1dbd88u);

// mathfRotationFromVector__FP8_fvectorT0
TMB_ROUTINE(0x1dbd98, "mathfRotationFromVector__FP8_fvectorT0", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1dbddcu: goto L_1dbddc;
    case 0x1dbde8u: goto L_1dbde8;
    case 0x1dbdfcu: goto L_1dbdfc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    BZ_F(1) = ld<uint32_t>(call, BZ_W(16));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x4u));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(1));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(0));
    BZ_F(12) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    BZ_F(0) = bozo::fsqrt(ctx, BZ_F(12));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); BZ_D(17) = BZ_D(4) + BZ_D(0); if (c) { goto L_1dbddc; } }
     if (call.callGuest(8, 0x2142d0u, 0x1dbddcu)) return; // sqrtf
L_1dbddc:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x8u));
    BZ_F(13) = BZ_F(0); if (call.callGuest(8, 0x213ca0u, 0x1dbde8u)) return; // atan2f
L_1dbde8:;
    st<uint32_t>(call, BZ_W(17), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(0));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x4u));
    BZ_F(12) = ld<uint32_t>(call, BZ_W(16)); if (call.callGuest(8, 0x213ca0u, 0x1dbdfcu)) return; // atan2f
L_1dbdfc:;
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_F(0));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1dbd98, 0x1dbddcu, 0x1dbde8u, 0x1dbdfcu);

// mathfHeadingFromPointToPoint__FP8_fvectorT0
TMB_ROUTINE(0x1dbe18, "mathfHeadingFromPointToPoint__FP8_fvectorT0", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1dbe30u: goto L_1dbe30;
    case 0x1dbe38u: goto L_1dbe38;
    case 0x1dbe44u: goto L_1dbe44;
    case 0x1dbe4cu: goto L_1dbe4c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    { const bool c = BZ_D(5) == BZ_D(0); st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31)); if (c) { goto L_1dbe38; } }
    BZ_D(6) = BZ_D(4) + BZ_D(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1dbe30u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1dbe30:;
     goto L_1dbe44;
L_1dbe38:;
    BZ_D(5) = BZ_D(4) + BZ_D(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x1dbe44u)) return; // mathfCopyVector__FP8_fvectorT0
L_1dbe44:;
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1dbe58u, 0x1dbe4cu)) return; // mathfHeadingFromVector__FP8_fvector
L_1dbe4c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1dbe18, 0x1dbe30u, 0x1dbe38u, 0x1dbe44u, 0x1dbe4cu);

// mathfHeadingFromVector__FP8_fvector
TMB_ROUTINE(0x1dbe58, "mathfHeadingFromVector__FP8_fvector", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1dbe6cu: goto L_1dbe6c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    BZ_F(12) = ld<uint32_t>(call, BZ_W(4));
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(4) + 0x4u)); if (call.callGuest(8, 0x213ca0u, 0x1dbe6cu)) return; // atan2f
L_1dbe6c:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x1dbe58, 0x1dbe6cu);

// mathfPitchFromPointToPoint__FP8_fvectorT0
TMB_ROUTINE(0x1dbe78, "mathfPitchFromPointToPoint__FP8_fvectorT0", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1dbe8cu: goto L_1dbe8c;
    case 0x1dbe94u: goto L_1dbe94;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(6) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1dbe8cu)) return; // mathfSubVector__FP8_fvectorT0T0
L_1dbe8c:;
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1dbea0u, 0x1dbe94u)) return; // mathfPitchFromVector__FP8_fvector
L_1dbe94:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1dbe78, 0x1dbe8cu, 0x1dbe94u);

// mathfPitchFromVector__FP8_fvector
TMB_ROUTINE(0x1dbea0, "mathfPitchFromVector__FP8_fvector", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1dbeb8u: goto L_1dbeb8;
    case 0x1dbed4u: goto L_1dbed4;
    case 0x1dbedcu: goto L_1dbedc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1dbb28u, 0x1dbeb8u)) return; // mathfManhatDist__FP8_fvectorT0
L_1dbeb8:;
    BZ_F(1) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x8u)); if (c) { goto L_1dbed4; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb800u));
L_1dbed4:;
    BZ_F(13) = BZ_F(0); if (call.callGuest(8, 0x213ca0u, 0x1dbedcu)) return; // atan2f
L_1dbedc:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1dbea0, 0x1dbeb8u, 0x1dbed4u, 0x1dbedcu);

// mathfMatrixFromNormal__FPA3_fP8_fvector
TMB_ROUTINE(0x1dbef0, "mathfMatrixFromNormal__FPA3_fP8_fvector", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1dbf50u: goto L_1dbf50;
    case 0x1dbf54u: goto L_1dbf54;
    case 0x1dbfa4u: goto L_1dbfa4;
    case 0x1dbfc4u: goto L_1dbfc4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, BZ_W(17));
    st<uint32_t>(call, (BZ_W(16) + 0x10u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x4u));
    st<uint32_t>(call, (BZ_W(16) + 0x14u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x8u));
    st<uint32_t>(call, (BZ_W(16) + 0x18u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(17));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x4u));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(1));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(0));
    BZ_F(12) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    BZ_F(3) = bozo::fsqrt(ctx, BZ_F(12));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(3), BZ_F(3)));
    { const bool c = bozo::fcond(ctx);  if (c) { goto L_1dbf54; } }
     if (call.callGuest(8, 0x2142d0u, 0x1dbf50u)) return; // sqrtf
L_1dbf50:;
    BZ_F(3) = BZ_F(0);
L_1dbf54:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb804u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(3)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x18u)); goto L_1dbfa4; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x4u));
    BZ_F(1) = bozo::fdiv(ctx, BZ_F(1), BZ_F(3));
    st<uint32_t>(call, BZ_W(16), BZ_F(1));
    BZ_F(1) = BZ_F(1) ^ 0x80000000u;
    BZ_F(0) = ld<uint32_t>(call, BZ_W(17));
    BZ_F(0) = BZ_F(0) ^ 0x80000000u;
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(3));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_F(0));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(17) + 0x8u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    st<uint32_t>(call, (BZ_W(16) + 0x20u), BZ_F(0));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(17) + 0x8u));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(2));
    st<uint32_t>(call, (BZ_W(16) + 0x24u), BZ_F(1)); goto L_1dbfc4;
L_1dbfa4:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = BZ_F(0) ^ 0x80000000u;
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(0));
    st<uint32_t>(call, BZ_W(16), BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0x20u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x24u), BZ_F(0));
L_1dbfc4:;
    BZ_F(0) = BZ_W(0);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(1) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(16) + 0x28u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(16) + 0x3cu), BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x2cu), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x1cu), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0xcu), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x38u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x34u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x30u), BZ_F(0));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1dbef0, 0x1dbf50u, 0x1dbf54u, 0x1dbfa4u, 0x1dbfc4u);

// mathfSetFVector__FP8_fvectorffff
TMB_ROUTINE(0x1dc018, "mathfSetFVector__FP8_fvectorffff", leaf, none)
{
    TMB_LIFTED;
    st<uint32_t>(call, (BZ_W(4) + 0xcu), BZ_F(15));
    st<uint32_t>(call, BZ_W(4), BZ_F(12));
    st<uint32_t>(call, (BZ_W(4) + 0x4u), BZ_F(13));
    { st<uint32_t>(call, (BZ_W(4) + 0x8u), BZ_F(14)); return; }
}

// mathfOrthonormalize__FPA3_f
TMB_ROUTINE(0x1dc030, "mathfOrthonormalize__FPA3_f", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1dc05cu: goto L_1dc05c;
    case 0x1dc068u: goto L_1dc068;
    case 0x1dc078u: goto L_1dc078;
    case 0x1dc084u: goto L_1dc084;
    case 0x1dc094u: goto L_1dc094;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(18) = bozo::sx32(BZ_W(16) + 0x20u);
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0x10u);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(6) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1da6a8u, 0x1dc05cu)) return; // mathfCrossProduct__FP8_fvectorT0T0
L_1dc05c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1da778u, 0x1dc068u)) return; // mathfNormalize__FP8_fvectorT0
L_1dc068:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1da6a8u, 0x1dc078u)) return; // mathfCrossProduct__FP8_fvectorT0T0
L_1dc078:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1da778u, 0x1dc084u)) return; // mathfNormalize__FP8_fvectorT0
L_1dc084:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1da6a8u, 0x1dc094u)) return; // mathfCrossProduct__FP8_fvectorT0T0
L_1dc094:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(5) = BZ_D(4) + BZ_D(0);
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); call.jumpGuest(0x1da778u); return; /* mathfNormalize__FP8_fvectorT0 */
    call.jumpGuest(0x1dc0b4u); return; // falls through
}
TMB_RESUMES(0x1dc030, 0x1dc05cu, 0x1dc068u, 0x1dc078u, 0x1dc084u, 0x1dc094u);

// mathfOrthonormalizeOverTime__FPA3_fPi
TMB_ROUTINE(0x1dc0b8, "mathfOrthonormalizeOverTime__FPA3_fPi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1dc0f4u: goto L_1dc0f4;
    case 0x1dc104u: goto L_1dc104;
    case 0x1dc10cu: goto L_1dc10c;
    case 0x1dc11cu: goto L_1dc11c;
    case 0x1dc120u: goto L_1dc120;
    case 0x1dc128u: goto L_1dc128;
    case 0x1dc130u: goto L_1dc130;
    case 0x1dc13cu: goto L_1dc13c;
    case 0x1dc144u: goto L_1dc144;
    case 0x1dc14cu: goto L_1dc14c;
    case 0x1dc158u: goto L_1dc158;
    case 0x1dc164u: goto L_1dc164;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(2) = BZ_D(3) < 0x6ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(7) = BZ_D(4) + BZ_D(0); if (c) { goto L_1dc164; } }
    BZ_D(2) = 0x4f0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x2d70u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const uint32_t target = BZ_W(4);   switch (target) { case 0x1dc0f4u: goto L_1dc0f4; case 0x1dc104u: goto L_1dc104; case 0x1dc10cu: goto L_1dc10c; case 0x1dc11cu: goto L_1dc11c; case 0x1dc130u: goto L_1dc130; case 0x1dc14cu: goto L_1dc14c; default: break; } call.jumpGuest(target); return; }
L_1dc0f4:;
    BZ_D(4) = BZ_D(7) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(6) = bozo::sx32(BZ_W(4) + 0x20u); goto L_1dc13c;
L_1dc104:;
    BZ_D(4) = BZ_D(7) + BZ_D(0); goto L_1dc120;
L_1dc10c:;
    BZ_D(6) = BZ_D(7) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(7) + 0x10u);
    BZ_D(5) = bozo::sx32(BZ_W(7) + 0x20u); goto L_1dc13c;
L_1dc11c:;
    BZ_D(4) = bozo::sx32(BZ_W(7) + 0x10u);
L_1dc120:;
    BZ_D(5) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1da778u, 0x1dc128u)) return; // mathfNormalize__FP8_fvectorT0
L_1dc128:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(16))); goto L_1dc164;
L_1dc130:;
    BZ_D(5) = BZ_D(7) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(7) + 0x20u);
    BZ_D(6) = bozo::sx32(BZ_W(5) + 0x10u);
L_1dc13c:;
     if (call.callGuest(8, 0x1da6a8u, 0x1dc144u)) return; // mathfCrossProduct__FP8_fvectorT0T0
L_1dc144:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(16))); goto L_1dc164;
L_1dc14c:;
    BZ_D(4) = bozo::sx32(BZ_W(7) + 0x20u);
    BZ_D(5) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1da778u, 0x1dc158u)) return; // mathfNormalize__FP8_fvectorT0
L_1dc158:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint32_t>(call, BZ_W(16), BZ_W(2));
L_1dc164:;
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0x1u);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    st<uint32_t>(call, BZ_W(16), BZ_W(2));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1dc0b8, 0x1dc0f4u, 0x1dc104u, 0x1dc10cu, 0x1dc11cu, 0x1dc120u, 0x1dc128u, 0x1dc130u, 0x1dc13cu, 0x1dc144u, 0x1dc14cu, 0x1dc158u, 0x1dc164u);

// mathfRandInit__Fi
TMB_ROUTINE(0x1dc180, "mathfRandInit__Fi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1dc19cu: goto L_1dc19c;
    case 0x1dc1b4u: goto L_1dc1b4;
    case 0x1dc1bcu: goto L_1dc1bc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    { const bool c = BZ_D(16) != BZ_D(0); st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31)); if (c) { goto L_1dc1b4; } }
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x212c90u, 0x1dc19cu)) return;
L_1dc19c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = ld<uint8_t>(call, (BZ_W(29) + 0x2u)); if (c) { goto L_1dc1b4; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_D(4) = ld<uint8_t>(call, (BZ_W(29) + 0x1u));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    BZ_D(16) = bozo::sx32(BZ_W(4) + BZ_W(2));
L_1dc1b4:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x21d218u, 0x1dc1bcu)) return;
L_1dc1bc:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1dc180, 0x1dc19cu, 0x1dc1b4u, 0x1dc1bcu);

// mathfRandf__Fff
TMB_ROUTINE(0x1dc1d0, "mathfRandf__Fff", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1dc200u: goto L_1dc200;
    case 0x1dc208u: goto L_1dc208;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(20));
    BZ_F(21) = BZ_F(12);
    BZ_F(20) = BZ_F(13);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(21)));
    { const bool c = !bozo::fcond(ctx); st<uint64_t>(call, BZ_W(29), BZ_D(31)); if (c) { goto L_1dc200; } }
    BZ_F(13) = BZ_F(21);
    BZ_F(21) = BZ_F(20);
    BZ_F(20) = BZ_F(13);
L_1dc200:;
     if (call.callGuest(8, 0x21d228u, 0x1dc208u)) return;
L_1dc208:;
    BZ_D(2) = BZ_D(2) & 0x3fffull;
    BZ_F(0) = bozo::fsub(ctx, BZ_F(20), BZ_F(21));
    BZ_F(13) = BZ_W(2);
    BZ_F(13) = bozo::ps2f::fromInt(BZ_F(13));
    BZ_D(1) = 0x38800000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(13));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(21), BZ_F(0));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x18u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1dc1d0, 0x1dc200u, 0x1dc208u);

// mathfRand__Fii
TMB_ROUTINE(0x1dc248, "mathfRand__Fii", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1dc25cu: goto L_1dc25c;
    case 0x1dc290u: goto L_1dc290;
    case 0x1dc298u: goto L_1dc298;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    { const bool c = BZ_D(4) != BZ_D(5); st<uint64_t>(call, BZ_W(29), BZ_D(31)); if (c) { goto L_1dc25c; } }
    BZ_D(2) = BZ_D(5) + BZ_D(0); goto L_1dc298;
L_1dc25c:;
    BZ_D(2) = BZ_SD(4) < BZ_SD(5) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(4) + BZ_D(0); if (c) { goto L_1dc298; } }
    BZ_F(0) = BZ_W(5);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(13) = BZ_W(1);
    BZ_F(12) = BZ_W(4);
    BZ_F(12) = bozo::ps2f::fromInt(BZ_F(12));
    BZ_F(13) = bozo::fadd(ctx, BZ_F(0), BZ_F(13)); if (call.callGuest(8, 0x1dc1d0u, 0x1dc290u)) return; // mathfRandf__Fff
L_1dc290:;
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(2) = bozo::sx32(BZ_F(1));
L_1dc298:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x1dc248, 0x1dc25cu, 0x1dc290u, 0x1dc298u);

// mathfRandVector__FP8_fvectorf
TMB_ROUTINE(0x1dc2a8, "mathfRandVector__FP8_fvectorf", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1dc2dcu: goto L_1dc2dc;
    case 0x1dc330u: goto L_1dc330;
    case 0x1dc334u: goto L_1dc334;
    case 0x1dc33cu: goto L_1dc33c;
    case 0x1dc364u: goto L_1dc364;
    case 0x1dc378u: goto L_1dc378;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(20));
    BZ_D(16) = 0x7f0000ull;
    st<uint32_t>(call, (BZ_W(29) + 0x48u), BZ_F(23));
    BZ_F(20) = BZ_F(12);
    st<uint32_t>(call, (BZ_W(29) + 0x40u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0x38u), BZ_F(21));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(16) | 0xffffull; if (call.callGuest(8, 0x21d228u, 0x1dc2dcu)) return;
L_1dc2dc:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(23) = BZ_W(1);
    BZ_D(3) = 0x40000000ull;
    BZ_D(2) = BZ_D(2) & BZ_D(16);
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    BZ_D(1) = 0x40800000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(20));
    BZ_F(22) = bozo::fadd(ctx, BZ_F(0), BZ_F(23));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(22), BZ_F(22));
    BZ_F(12) = bozo::fsub(ctx, BZ_F(23), BZ_F(1));
    BZ_F(21) = bozo::fsqrt(ctx, BZ_F(12));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(21), BZ_F(21)));
    { const bool c = bozo::fcond(ctx);  if (c) { goto L_1dc334; } }
     if (call.callGuest(8, 0x2142d0u, 0x1dc330u)) return; // sqrtf
L_1dc330:;
    BZ_F(21) = BZ_F(0);
L_1dc334:;
     if (call.callGuest(8, 0x21d228u, 0x1dc33cu)) return;
L_1dc33c:;
    BZ_D(2) = BZ_D(2) & BZ_D(16);
    BZ_D(3) = 0x3f800000ull;
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb808u));
    BZ_F(20) = BZ_W(2);
    BZ_F(20) = bozo::fsub(ctx, BZ_F(20), BZ_F(23));
    BZ_F(20) = bozo::fmul(ctx, BZ_F(20), BZ_F(0));
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x213aa0u, 0x1dc364u)) return; // sinf
L_1dc364:;
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(21));
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_F(22));
    BZ_F(12) = BZ_F(20);
    st<uint32_t>(call, BZ_W(17), BZ_F(0)); if (call.callGuest(8, 0x2138b0u, 0x1dc378u)) return; // cosf
L_1dc378:;
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(21));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(29) + 0x48u));
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_F(0));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x40u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x38u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x1dc2a8, 0x1dc2dcu, 0x1dc330u, 0x1dc334u, 0x1dc33cu, 0x1dc364u, 0x1dc378u);

// mathfTransform3dTo2d__FiP8_fvectorT1
TMB_ROUTINE(0x1dc3a8, "mathfTransform3dTo2d__FiP8_fvectorT1", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1dc3d4u: goto L_1dc3d4;
    case 0x1dc3e0u: goto L_1dc3e0;
    case 0x1dc438u: goto L_1dc438;
    case 0x1dc46cu: goto L_1dc46c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff80u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    BZ_D(19) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(31));
    st<uint32_t>(call, (BZ_W(29) + 0x70u), BZ_F(20)); if (call.callGuest(8, 0x1fd2e8u, 0x1dc3d4u)) return; // viewGetWeTrans__Fi
L_1dc3d4:;
    BZ_D(18) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1fde28u, 0x1dc3e0u)) return; // viewGetWorldToScreenMat__Fi
L_1dc3e0:;
    { const bool c = BZ_D(17) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u)); if (c) { goto L_1dc46c; } }
    { const bool c = BZ_D(19) == BZ_D(0); BZ_D(4) = BZ_D(2) + BZ_D(0); if (c) { goto L_1dc46c; } }
    BZ_F(0) = ld<uint32_t>(call, BZ_W(18));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(17));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(17) + 0x4u));
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(17) + 0x8u));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(20) = BZ_W(1);
    st<uint32_t>(call, BZ_W(29), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(18) + 0x4u));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(18) + 0x8u));
    st<uint32_t>(call, (BZ_W(29) + 0xcu), BZ_F(20));
    BZ_F(3) = bozo::fadd(ctx, BZ_F(3), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(3)); if (call.callGuest(8, 0x1da238u, 0x1dc438u)) return;
L_1dc438:;
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(29) + 0x1cu));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(20) = bozo::fdiv(ctx, BZ_F(20), BZ_F(3));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x14u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x18u));
    st<uint32_t>(call, (BZ_W(19) + 0x8u), BZ_F(3));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(20));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(20));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(20));
    st<uint32_t>(call, (BZ_W(19) + 0xcu), BZ_F(0));
    st<uint32_t>(call, BZ_W(19), BZ_F(2));
    st<uint32_t>(call, (BZ_W(19) + 0x4u), BZ_F(1));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
L_1dc46c:;
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x70u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x80u); return; }
}
TMB_RESUMES(0x1dc3a8, 0x1dc3d4u, 0x1dc3e0u, 0x1dc438u, 0x1dc46cu);

// mathfMatrixFromCsAndPlane__FPA3_fP3_csP8_fvector
TMB_ROUTINE(0x1dc488, "mathfMatrixFromCsAndPlane__FPA3_fP3_csP8_fvector", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1dc4bcu: goto L_1dc4bc;
    case 0x1dc4ccu: goto L_1dc4cc;
    case 0x1dc510u: goto L_1dc510;
    case 0x1dc51cu: goto L_1dc51c;
    case 0x1dc52cu: goto L_1dc52c;
    case 0x1dc540u: goto L_1dc540;
    case 0x1dc550u: goto L_1dc550;
    case 0x1dc55cu: goto L_1dc55c;
    case 0x1dc564u: goto L_1dc564;
    case 0x1dc56cu: goto L_1dc56c;
    case 0x1dc57cu: goto L_1dc57c;
    case 0x1dc590u: goto L_1dc590;
    case 0x1dc5a0u: goto L_1dc5a0;
    case 0x1dc5acu: goto L_1dc5ac;
    case 0x1dc5b0u: goto L_1dc5b0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    BZ_D(19) = BZ_D(5) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(16) + 0x20u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    BZ_D(5) = BZ_D(6) + BZ_D(0);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0x10u); if (call.callGuest(8, 0x1daf88u, 0x1dc4bcu)) return; // mathfCopyVector__FP8_fvectorT0
L_1dc4bc:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1da6a8u, 0x1dc4ccu)) return; // mathfCrossProduct__FP8_fvectorT0T0
L_1dc4cc:;
    BZ_F(0) = ld<uint32_t>(call, BZ_W(16));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(16) + 0x4u));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x8u));
    BZ_F(2) = BZ_F(2) & 0x7FFFFFFFu;
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb80cu));
    BZ_F(1) = BZ_F(1) & 0x7FFFFFFFu;
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(3)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_1dc564; } }
    BZ_D(5) = bozo::sx32(BZ_W(19) + 0x20u);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1da6a8u, 0x1dc510u)) return; // mathfCrossProduct__FP8_fvectorT0T0
L_1dc510:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1da778u, 0x1dc51cu)) return; // mathfNormalize__FP8_fvectorT0
L_1dc51c:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1da6a8u, 0x1dc52cu)) return; // mathfCrossProduct__FP8_fvectorT0T0
L_1dc52c:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_F(0)); if (call.callGuest(8, 0x1da778u, 0x1dc540u)) return; // mathfNormalize__FP8_fvectorT0
L_1dc540:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1da6a8u, 0x1dc550u)) return; // mathfCrossProduct__FP8_fvectorT0T0
L_1dc550:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1da778u, 0x1dc55cu)) return; // mathfNormalize__FP8_fvectorT0
L_1dc55c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u)); goto L_1dc5b0;
L_1dc564:;
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1da778u, 0x1dc56cu)) return; // mathfNormalize__FP8_fvectorT0
L_1dc56c:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1da6a8u, 0x1dc57cu)) return; // mathfCrossProduct__FP8_fvectorT0T0
L_1dc57c:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(16) + 0x18u), BZ_F(0)); if (call.callGuest(8, 0x1da778u, 0x1dc590u)) return; // mathfNormalize__FP8_fvectorT0
L_1dc590:;
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1da6a8u, 0x1dc5a0u)) return; // mathfCrossProduct__FP8_fvectorT0T0
L_1dc5a0:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1da778u, 0x1dc5acu)) return; // mathfNormalize__FP8_fvectorT0
L_1dc5ac:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
L_1dc5b0:;
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x1dc488, 0x1dc4bcu, 0x1dc4ccu, 0x1dc510u, 0x1dc51cu, 0x1dc52cu, 0x1dc540u, 0x1dc550u, 0x1dc55cu, 0x1dc564u, 0x1dc56cu, 0x1dc57cu, 0x1dc590u, 0x1dc5a0u, 0x1dc5acu, 0x1dc5b0u);

// mathfRotAxisToQuaternion__FP8_fvectorT0
TMB_ROUTINE(0x1dc5c8, "mathfRotAxisToQuaternion__FP8_fvectorT0", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1dc5f8u: goto L_1dc5f8;
    case 0x1dc628u: goto L_1dc628;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(20));
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(1) = 0x3f000000ull;
    BZ_F(20) = BZ_W(1);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0xcu));
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(20)); if (call.callGuest(8, 0x213aa0u, 0x1dc5f8u)) return; // sinf
L_1dc5f8:;
    BZ_F(2) = ld<uint32_t>(call, BZ_W(16));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    st<uint32_t>(call, BZ_W(17), BZ_F(2));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x4u));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_F(1));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(16) + 0x8u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_F(0));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0xcu));
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(20)); if (call.callGuest(8, 0x2138b0u, 0x1dc628u)) return; // cosf
L_1dc628:;
    st<uint32_t>(call, (BZ_W(17) + 0xcu), BZ_F(0));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x1dc5c8, 0x1dc5f8u, 0x1dc628u);

// mathfAxisAngleToQuaternion__FP8_fvectorT0
TMB_ROUTINE(0x1dc648, "mathfAxisAngleToQuaternion__FP8_fvectorT0", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1dc674u: goto L_1dc674;
    case 0x1dc6a4u: goto L_1dc6a4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(20));
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb810u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0xcu));
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(20)); if (call.callGuest(8, 0x213aa0u, 0x1dc674u)) return; // sinf
L_1dc674:;
    BZ_F(2) = ld<uint32_t>(call, BZ_W(16));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    st<uint32_t>(call, BZ_W(17), BZ_F(2));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x4u));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_F(1));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(16) + 0x8u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_F(0));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0xcu));
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(20)); if (call.callGuest(8, 0x2138b0u, 0x1dc6a4u)) return; // cosf
L_1dc6a4:;
    st<uint32_t>(call, (BZ_W(17) + 0xcu), BZ_F(0));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x1dc648, 0x1dc674u, 0x1dc6a4u);

// mathfNormalizeQuaternion__FP8_fvectorT0
TMB_ROUTINE(0x1dc6c0, "mathfNormalizeQuaternion__FP8_fvectorT0", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1dc728u: goto L_1dc728;
    case 0x1dc744u: goto L_1dc744;
    case 0x1dc748u: goto L_1dc748;
    case 0x1dc788u: goto L_1dc788;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb814u));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    BZ_F(5) = ld<uint32_t>(call, BZ_W(16));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(16) + 0x4u));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(5), BZ_F(5));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x8u));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(3), BZ_F(3));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0xcu));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(1));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(0));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(3));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(1));
    BZ_F(12) = bozo::fadd(ctx, BZ_F(2), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(4), BZ_F(12)));
    { const bool c = bozo::fcond(ctx); BZ_D(17) = BZ_D(4) + BZ_D(0); if (c) { goto L_1dc728; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb818u));
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(12), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); if (c) { goto L_1dc788; } }
L_1dc728:;
    BZ_F(0) = bozo::fsqrt(ctx, BZ_F(12));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(0)));
    { const bool c = bozo::fcond(ctx);  if (c) { goto L_1dc748; } }
     if (call.callGuest(8, 0x2142d0u, 0x1dc744u)) return; // sqrtf
L_1dc744:;
    BZ_F(5) = ld<uint32_t>(call, BZ_W(16));
L_1dc748:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(2) = bozo::fdiv(ctx, BZ_F(2), BZ_F(0));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(5), BZ_F(2));
    st<uint32_t>(call, BZ_W(17), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x4u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x8u));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0xcu));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0xcu), BZ_F(0));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
L_1dc788:;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1dc6c0, 0x1dc728u, 0x1dc744u, 0x1dc748u, 0x1dc788u);

// mathfNormalizeQuaternionFromW__FP8_fvectorT0
TMB_ROUTINE(0x1dc798, "mathfNormalizeQuaternionFromW__FP8_fvectorT0", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1dc818u: goto L_1dc818;
    case 0x1dc820u: goto L_1dc820;
    case 0x1dc858u: goto L_1dc858;
    case 0x1dc864u: goto L_1dc864;
    case 0x1dc880u: goto L_1dc880;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb81cu));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    BZ_F(4) = ld<uint32_t>(call, BZ_W(16));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x4u));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(4), BZ_F(4));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x8u));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(1));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(0));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(1));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(3)));
    { const bool c = !bozo::fcond(ctx); BZ_D(17) = BZ_D(4) + BZ_D(0); if (c) { goto L_1dc820; } }
    st<uint32_t>(call, BZ_W(17), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(0));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0xcu));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(0));
    BZ_F(12) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    BZ_F(0) = bozo::fsqrt(ctx, BZ_F(12));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_F(0)); goto L_1dc880; } }
     if (call.callGuest(8, 0x2142d0u, 0x1dc818u)) return; // sqrtf
L_1dc818:;
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_F(0)); goto L_1dc880;
L_1dc820:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0xcu));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(0));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    BZ_F(12) = bozo::fdiv(ctx, BZ_F(1), BZ_F(2));
    BZ_F(3) = bozo::fsqrt(ctx, BZ_F(12));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(3), BZ_F(3)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(1) = bozo::fmul(ctx, BZ_F(4), BZ_F(3)); goto L_1dc864; } }
     if (call.callGuest(8, 0x2142d0u, 0x1dc858u)) return; // sqrtf
L_1dc858:;
    BZ_F(4) = ld<uint32_t>(call, BZ_W(16));
    BZ_F(3) = BZ_F(0);
    BZ_F(1) = bozo::fmul(ctx, BZ_F(4), BZ_F(3));
L_1dc864:;
    st<uint32_t>(call, BZ_W(17), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x4u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(3));
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x8u));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(3));
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_F(1));
L_1dc880:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0xcu));
    st<uint32_t>(call, (BZ_W(17) + 0xcu), BZ_F(0));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1dc798, 0x1dc818u, 0x1dc820u, 0x1dc858u, 0x1dc864u, 0x1dc880u);

// mathfConcatQuaternions__FP8_fvectorT0T0
TMB_ROUTINE(0x1dc8a0, "mathfConcatQuaternions__FP8_fvectorT0T0", leaf, none)
{
    TMB_LIFTED;
    BZ_F(7) = ld<uint32_t>(call, (BZ_W(5) + 0x4u));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(6) + 0xcu));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0xcu));
    BZ_F(6) = ld<uint32_t>(call, (BZ_W(6) + 0x4u));
    BZ_F(4) = bozo::fmul(ctx, BZ_F(1), BZ_F(7));
    BZ_F(12) = ld<uint32_t>(call, BZ_W(5));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    BZ_F(9) = ld<uint32_t>(call, BZ_W(6));
    BZ_F(10) = bozo::fmul(ctx, BZ_F(6), BZ_F(0));
    BZ_F(11) = ld<uint32_t>(call, (BZ_W(6) + 0x8u));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(1), BZ_F(12));
    BZ_F(8) = ld<uint32_t>(call, (BZ_W(5) + 0x8u));
    BZ_F(5) = bozo::fmul(ctx, BZ_F(9), BZ_F(0));
    BZ_F(13) = bozo::fmul(ctx, BZ_F(9), BZ_F(12));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(11), BZ_F(0));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(8));
    BZ_F(4) = bozo::fadd(ctx, BZ_F(4), BZ_F(10));
    BZ_F(14) = bozo::fmul(ctx, BZ_F(11), BZ_F(7));
    BZ_F(10) = bozo::fmul(ctx, BZ_F(6), BZ_F(7));
    BZ_F(3) = bozo::fadd(ctx, BZ_F(3), BZ_F(5));
    BZ_F(5) = bozo::fmul(ctx, BZ_F(11), BZ_F(12));
    BZ_F(7) = bozo::fmul(ctx, BZ_F(9), BZ_F(7));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    BZ_F(2) = bozo::fsub(ctx, BZ_F(2), BZ_F(13));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(6), BZ_F(8));
    BZ_F(4) = bozo::fadd(ctx, BZ_F(4), BZ_F(5));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(7));
    BZ_F(2) = bozo::fsub(ctx, BZ_F(2), BZ_F(10));
    BZ_F(11) = bozo::fmul(ctx, BZ_F(11), BZ_F(8));
    BZ_F(9) = bozo::fmul(ctx, BZ_F(9), BZ_F(8));
    BZ_F(6) = bozo::fmul(ctx, BZ_F(6), BZ_F(12));
    BZ_F(3) = bozo::fadd(ctx, BZ_F(3), BZ_F(0));
    BZ_F(4) = bozo::fsub(ctx, BZ_F(4), BZ_F(9));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(6));
    BZ_F(2) = bozo::fsub(ctx, BZ_F(2), BZ_F(11));
    BZ_F(3) = bozo::fsub(ctx, BZ_F(3), BZ_F(14));
    st<uint32_t>(call, (BZ_W(4) + 0x4u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(4) + 0x8u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(4) + 0xcu), BZ_F(2));
    st<uint32_t>(call, BZ_W(4), BZ_F(3));
    st<uint32_t>(call, BZ_W(29), BZ_F(3));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(1));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}

// mathfDeConcatQuaternions__FP8_fvectorT0T0
TMB_ROUTINE(0x1dc958, "mathfDeConcatQuaternions__FP8_fvectorT0T0", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1dc97cu: goto L_1dc97c;
    case 0x1dc98cu: goto L_1dc98c;
    case 0x1dc9a0u: goto L_1dc9a0;
    case 0x1dc9acu: goto L_1dc9ac;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff30u);
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(18));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(17));
    BZ_D(17) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(31));
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1dc9c8u, 0x1dc97cu)) return; // mathfQuaternionToMatrix4x4__FPA3_fP8_fvector
L_1dc97c:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x40u);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1dc9c8u, 0x1dc98cu)) return; // mathfQuaternionToMatrix4x4__FPA3_fP8_fvector
L_1dc98c:;
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x80u);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1dab78u, 0x1dc9a0u)) return; // mathfMatricesToRotAxis__FP8_fvectorPA3_fT1
L_1dc9a0:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1dc5c8u, 0x1dc9acu)) return; // mathfRotAxisToQuaternion__FP8_fvectorT0
L_1dc9ac:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xd0u); return; }
}
TMB_RESUMES(0x1dc958, 0x1dc97cu, 0x1dc98cu, 0x1dc9a0u, 0x1dc9acu);

// mathfQuaternionToMatrix4x4__FPA3_fP8_fvector
TMB_ROUTINE(0x1dc9c8, "mathfQuaternionToMatrix4x4__FPA3_fP8_fvector", leaf, none)
{
    TMB_LIFTED;
    BZ_F(1) = ld<uint32_t>(call, BZ_W(5));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(5) + 0x4u));
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(5) + 0x8u));
    BZ_F(4) = bozo::fmul(ctx, BZ_F(1), BZ_F(1));
    BZ_F(6) = ld<uint32_t>(call, (BZ_W(5) + 0xcu));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(3), BZ_F(3));
    BZ_F(7) = bozo::fmul(ctx, BZ_F(5), BZ_F(5));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(10) = BZ_W(1);
    BZ_F(11) = bozo::fmul(ctx, BZ_F(1), BZ_F(6));
    st<uint32_t>(call, (BZ_W(4) + 0xcu), BZ_W(0));
    BZ_F(12) = bozo::fmul(ctx, BZ_F(5), BZ_F(6));
    st<uint32_t>(call, (BZ_W(4) + 0x3cu), BZ_F(10));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(1), BZ_F(3));
    st<uint32_t>(call, (BZ_W(4) + 0x1cu), BZ_W(0));
    BZ_F(9) = bozo::fadd(ctx, BZ_F(4), BZ_F(2));
    st<uint32_t>(call, (BZ_W(4) + 0x2cu), BZ_W(0));
    BZ_F(6) = bozo::fmul(ctx, BZ_F(3), BZ_F(6));
    st<uint32_t>(call, (BZ_W(4) + 0x30u), BZ_W(0));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(5));
    st<uint32_t>(call, (BZ_W(4) + 0x34u), BZ_W(0));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(3), BZ_F(5));
    st<uint32_t>(call, (BZ_W(4) + 0x38u), BZ_W(0));
    BZ_F(4) = bozo::fadd(ctx, BZ_F(4), BZ_F(7));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(7));
    BZ_F(5) = bozo::fsub(ctx, BZ_F(0), BZ_F(12));
    BZ_F(7) = bozo::fadd(ctx, BZ_F(1), BZ_F(6));
    BZ_F(8) = bozo::fsub(ctx, BZ_F(3), BZ_F(11));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(2));
    BZ_F(4) = bozo::fadd(ctx, BZ_F(4), BZ_F(4));
    BZ_F(9) = bozo::fadd(ctx, BZ_F(9), BZ_F(9));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(12));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(6));
    BZ_F(3) = bozo::fadd(ctx, BZ_F(3), BZ_F(11));
    BZ_F(2) = bozo::fsub(ctx, BZ_F(10), BZ_F(2));
    BZ_F(4) = bozo::fsub(ctx, BZ_F(10), BZ_F(4));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(0));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(1));
    st<uint32_t>(call, BZ_W(4), BZ_F(2));
    BZ_F(5) = bozo::fadd(ctx, BZ_F(5), BZ_F(5));
    st<uint32_t>(call, (BZ_W(4) + 0x14u), BZ_F(4));
    BZ_F(3) = bozo::fadd(ctx, BZ_F(3), BZ_F(3));
    st<uint32_t>(call, (BZ_W(4) + 0x4u), BZ_F(0));
    BZ_F(7) = bozo::fadd(ctx, BZ_F(7), BZ_F(7));
    st<uint32_t>(call, (BZ_W(4) + 0x8u), BZ_F(1));
    BZ_F(8) = bozo::fadd(ctx, BZ_F(8), BZ_F(8));
    st<uint32_t>(call, (BZ_W(4) + 0x10u), BZ_F(5));
    BZ_F(10) = bozo::fsub(ctx, BZ_F(10), BZ_F(9));
    st<uint32_t>(call, (BZ_W(4) + 0x18u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(4) + 0x20u), BZ_F(7));
    st<uint32_t>(call, (BZ_W(4) + 0x24u), BZ_F(8));
    { st<uint32_t>(call, (BZ_W(4) + 0x28u), BZ_F(10)); return; }
}

// mathfMatrixToQuaternion__FP8_fvectorPA3_f
TMB_ROUTINE(0x1dcaa0, "mathfMatrixToQuaternion__FP8_fvectorPA3_f", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1dcab8u: goto L_1dcab8;
    case 0x1dcac4u: goto L_1dcac4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daea8u, 0x1dcab8u)) return; // mathfMatrixToRotAxis__FP8_fvectorPA3_f
L_1dcab8:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1dc5c8u, 0x1dcac4u)) return; // mathfRotAxisToQuaternion__FP8_fvectorT0
L_1dcac4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1dcaa0, 0x1dcab8u, 0x1dcac4u);

// mathfUnitizeQuaternion__FP8_fvectorT0f
TMB_ROUTINE(0x1dcad8, "mathfUnitizeQuaternion__FP8_fvectorT0f", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1dcb4cu: goto L_1dcb4c;
    case 0x1dcb50u: goto L_1dcb50;
    case 0x1dcb74u: goto L_1dcb74;
    case 0x1dcb78u: goto L_1dcb78;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(3) = BZ_W(1);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_F(2) = ld<uint32_t>(call, BZ_W(17));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(12));
    st<uint32_t>(call, BZ_W(16), BZ_F(2));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x4u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(12));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_F(0));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x8u));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(12));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(0));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(1), BZ_F(1));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(0));
    BZ_F(12) = bozo::fsub(ctx, BZ_F(3), BZ_F(2));
    BZ_F(4) = bozo::fsqrt(ctx, BZ_F(12));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(4), BZ_F(4)));
    { const bool c = bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_F(1)); if (c) { goto L_1dcb50; } }
     if (call.callGuest(8, 0x2142d0u, 0x1dcb4cu)) return; // sqrtf
L_1dcb4c:;
    BZ_F(4) = BZ_F(0);
L_1dcb50:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0xcu));
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(0) = BZ_F(4) ^ 0x80000000u; goto L_1dcb74; } }
    st<uint32_t>(call, (BZ_W(16) + 0xcu), BZ_F(4)); goto L_1dcb78;
L_1dcb74:;
    st<uint32_t>(call, (BZ_W(16) + 0xcu), BZ_F(0));
L_1dcb78:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1dcad8, 0x1dcb4cu, 0x1dcb50u, 0x1dcb74u, 0x1dcb78u);

}
