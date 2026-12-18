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
}
