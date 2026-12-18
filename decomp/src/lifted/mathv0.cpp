// TMB decompilation: mathv0, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// vu0MulVecAsm__FPA3_fP8_fvectorT1
TMB_ROUTINE(0x1dcb90, "vu0MulVecAsm__FPA3_fP8_fvectorT1", leaf, none)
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

// vu0MulTransVecAsm__FPA3_fP9_fvector4T1
TMB_ROUTINE(0x1dcbe0, "vu0MulTransVecAsm__FPA3_fP9_fvector4T1", leaf, none)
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

// vu0MulMatrix3x3__FPA3_fT0T0
TMB_ROUTINE(0x1dcc08, "vu0MulMatrix3x3__FPA3_fT0T0", leaf, none)
{
    TMB_LIFTED;
    ld128(call, BZ_W(5), &BZ_VF(14));
    ld128(call, (BZ_W(5) + 0x10u), &BZ_VF(15));
    ld128(call, (BZ_W(5) + 0x20u), &BZ_VF(16));
    ld128(call, BZ_W(6), &BZ_VF(11));
    ld128(call, (BZ_W(6) + 0x10u), &BZ_VF(12));
    ld128(call, (BZ_W(6) + 0x20u), &BZ_VF(13));
    bozo::vu0::mul(ctx, ctx->vu0_acc, BZ_VF(11), bozo::vu0::bc(BZ_VF(14), 0), 15);
    bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, BZ_VF(12), bozo::vu0::bc(BZ_VF(14), 1), 15);
    bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, BZ_VF(13), bozo::vu0::bc(BZ_VF(14), 2), 15);
    bozo::vu0::madd(ctx, BZ_VF(17), ctx->vu0_acc, BZ_VF(0), bozo::vu0::bc(BZ_VF(0), 0), 15);
    bozo::vu0::mul(ctx, ctx->vu0_acc, BZ_VF(11), bozo::vu0::bc(BZ_VF(15), 0), 15);
    bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, BZ_VF(12), bozo::vu0::bc(BZ_VF(15), 1), 15);
    bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, BZ_VF(13), bozo::vu0::bc(BZ_VF(15), 2), 15);
    bozo::vu0::madd(ctx, BZ_VF(18), ctx->vu0_acc, BZ_VF(0), bozo::vu0::bc(BZ_VF(0), 0), 15);
    bozo::vu0::mul(ctx, ctx->vu0_acc, BZ_VF(11), bozo::vu0::bc(BZ_VF(16), 0), 15);
    bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, BZ_VF(12), bozo::vu0::bc(BZ_VF(16), 1), 15);
    bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, BZ_VF(13), bozo::vu0::bc(BZ_VF(16), 2), 15);
    bozo::vu0::madd(ctx, BZ_VF(19), ctx->vu0_acc, BZ_VF(0), bozo::vu0::bc(BZ_VF(0), 0), 15);
    st128(call, BZ_W(4), &BZ_VF(17));
    st128(call, (BZ_W(4) + 0x10u), &BZ_VF(18));
    st128(call, (BZ_W(4) + 0x20u), &BZ_VF(19));
    { st128(call, (BZ_W(4) + 0x30u), &BZ_VF(0)); return; }
}

TMB_PORT_ORIGINAL(0x1dcc08);
// vu0MulMatrixTP3x3__FPA3_fT0T0
TMB_ROUTINE(0x1dcc68, "vu0MulMatrixTP3x3__FPA3_fT0T0", leaf, none)
{
    TMB_LIFTED;
    ld128(call, BZ_W(6), &BZ_VF(14));
    ld128(call, (BZ_W(6) + 0x10u), &BZ_VF(15));
    ld128(call, (BZ_W(6) + 0x20u), &BZ_VF(16));
    ld128(call, BZ_W(5), &BZ_VF(11));
    ld128(call, (BZ_W(5) + 0x10u), &BZ_VF(12));
    ld128(call, (BZ_W(5) + 0x20u), &BZ_VF(13));
    bozo::vu0::move(BZ_VF(20), BZ_VF(14), 15);
    bozo::vu0::add(ctx, BZ_VF(14), BZ_VF(0), bozo::vu0::bc(BZ_VF(16), 0), 2);
    bozo::vu0::move(BZ_VF(21), BZ_VF(15), 15);
    bozo::vu0::add(ctx, BZ_VF(15), BZ_VF(0), bozo::vu0::bc(BZ_VF(16), 1), 2);
    bozo::vu0::add(ctx, BZ_VF(16), BZ_VF(0), bozo::vu0::bc(BZ_VF(20), 2), 8);
    /* vnop */
    bozo::vu0::add(ctx, BZ_VF(14), BZ_VF(0), bozo::vu0::bc(BZ_VF(21), 0), 4);
    bozo::vu0::add(ctx, BZ_VF(15), BZ_VF(0), bozo::vu0::bc(BZ_VF(20), 1), 8);
    bozo::vu0::add(ctx, BZ_VF(16), BZ_VF(0), bozo::vu0::bc(BZ_VF(21), 2), 4);
    /* vnop */
    bozo::vu0::mul(ctx, ctx->vu0_acc, BZ_VF(11), bozo::vu0::bc(BZ_VF(14), 0), 15);
    bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, BZ_VF(12), bozo::vu0::bc(BZ_VF(14), 1), 15);
    bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, BZ_VF(13), bozo::vu0::bc(BZ_VF(14), 2), 15);
    bozo::vu0::madd(ctx, BZ_VF(17), ctx->vu0_acc, BZ_VF(0), bozo::vu0::bc(BZ_VF(0), 0), 15);
    bozo::vu0::mul(ctx, ctx->vu0_acc, BZ_VF(11), bozo::vu0::bc(BZ_VF(15), 0), 15);
    bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, BZ_VF(12), bozo::vu0::bc(BZ_VF(15), 1), 15);
    bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, BZ_VF(13), bozo::vu0::bc(BZ_VF(15), 2), 15);
    bozo::vu0::madd(ctx, BZ_VF(18), ctx->vu0_acc, BZ_VF(0), bozo::vu0::bc(BZ_VF(0), 0), 15);
    bozo::vu0::mul(ctx, ctx->vu0_acc, BZ_VF(11), bozo::vu0::bc(BZ_VF(16), 0), 15);
    bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, BZ_VF(12), bozo::vu0::bc(BZ_VF(16), 1), 15);
    bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, BZ_VF(13), bozo::vu0::bc(BZ_VF(16), 2), 15);
    bozo::vu0::madd(ctx, BZ_VF(19), ctx->vu0_acc, BZ_VF(0), bozo::vu0::bc(BZ_VF(0), 0), 15);
    st128(call, BZ_W(4), &BZ_VF(17));
    st128(call, (BZ_W(4) + 0x10u), &BZ_VF(18));
    st128(call, (BZ_W(4) + 0x20u), &BZ_VF(19));
    { st128(call, (BZ_W(4) + 0x30u), &BZ_VF(0)); return; }
}

TMB_PORT_ORIGINAL(0x1dcc68);
// vu0CopyMatrix__FPA3_fT0
TMB_ROUTINE(0x1dccf0, "vu0CopyMatrix__FPA3_fT0", leaf, none)
{
    TMB_LIFTED;
    BZ_D(7) = BZ_D(4) + BZ_D(0);
    BZ_D(6) = BZ_D(5) + BZ_D(0);
    ld128(call, BZ_W(6), &BZ_Q(2));
    ld128(call, (BZ_W(6) + 0x10u), &BZ_Q(3));
    ld128(call, (BZ_W(6) + 0x20u), &BZ_Q(4));
    ld128(call, (BZ_W(6) + 0x30u), &BZ_Q(5));
    st128(call, BZ_W(7), &BZ_Q(2));
    st128(call, (BZ_W(7) + 0x10u), &BZ_Q(3));
    st128(call, (BZ_W(7) + 0x20u), &BZ_Q(4));
    st128(call, (BZ_W(7) + 0x30u), &BZ_Q(5));
    { return; }
}

// vu0MulMatrix4x4__FPA3_fT0T0
TMB_ROUTINE(0x1dcd50, "vu0MulMatrix4x4__FPA3_fT0T0", leaf, none)
{
    TMB_LIFTED;
    ld128(call, BZ_W(5), &BZ_VF(14));
    ld128(call, (BZ_W(5) + 0x10u), &BZ_VF(15));
    ld128(call, (BZ_W(5) + 0x20u), &BZ_VF(16));
    ld128(call, (BZ_W(5) + 0x30u), &BZ_VF(20));
    ld128(call, BZ_W(6), &BZ_VF(11));
    ld128(call, (BZ_W(6) + 0x10u), &BZ_VF(12));
    ld128(call, (BZ_W(6) + 0x20u), &BZ_VF(13));
    ld128(call, (BZ_W(6) + 0x30u), &BZ_VF(21));
    bozo::vu0::mul(ctx, ctx->vu0_acc, BZ_VF(11), bozo::vu0::bc(BZ_VF(14), 0), 15);
    bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, BZ_VF(12), bozo::vu0::bc(BZ_VF(14), 1), 15);
    bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, BZ_VF(13), bozo::vu0::bc(BZ_VF(14), 2), 15);
    bozo::vu0::madd(ctx, BZ_VF(17), ctx->vu0_acc, BZ_VF(21), bozo::vu0::bc(BZ_VF(14), 3), 15);
    bozo::vu0::mul(ctx, ctx->vu0_acc, BZ_VF(11), bozo::vu0::bc(BZ_VF(15), 0), 15);
    bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, BZ_VF(12), bozo::vu0::bc(BZ_VF(15), 1), 15);
    bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, BZ_VF(13), bozo::vu0::bc(BZ_VF(15), 2), 15);
    bozo::vu0::madd(ctx, BZ_VF(18), ctx->vu0_acc, BZ_VF(21), bozo::vu0::bc(BZ_VF(15), 3), 15);
    bozo::vu0::mul(ctx, ctx->vu0_acc, BZ_VF(11), bozo::vu0::bc(BZ_VF(16), 0), 15);
    bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, BZ_VF(12), bozo::vu0::bc(BZ_VF(16), 1), 15);
    bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, BZ_VF(13), bozo::vu0::bc(BZ_VF(16), 2), 15);
    bozo::vu0::madd(ctx, BZ_VF(19), ctx->vu0_acc, BZ_VF(21), bozo::vu0::bc(BZ_VF(16), 3), 15);
    bozo::vu0::mul(ctx, ctx->vu0_acc, BZ_VF(11), bozo::vu0::bc(BZ_VF(20), 0), 15);
    bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, BZ_VF(12), bozo::vu0::bc(BZ_VF(20), 1), 15);
    bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, BZ_VF(13), bozo::vu0::bc(BZ_VF(20), 2), 15);
    bozo::vu0::madd(ctx, BZ_VF(22), ctx->vu0_acc, BZ_VF(21), bozo::vu0::bc(BZ_VF(20), 3), 15);
    st128(call, BZ_W(4), &BZ_VF(17));
    st128(call, (BZ_W(4) + 0x10u), &BZ_VF(18));
    st128(call, (BZ_W(4) + 0x20u), &BZ_VF(19));
    { st128(call, (BZ_W(4) + 0x30u), &BZ_VF(22)); return; }
}

TMB_PORT_ORIGINAL(0x1dcd50);
}
