// TMB decompilation: mathf, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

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

}
