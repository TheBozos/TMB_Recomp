// TMB decompilation: readbuf, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "tmb/decomp/lifted.h"

namespace
{
// readBufCreate__FP7ReadBuf
TMB_ROUTINE(0x1ec5f8, "readBufCreate__FP7ReadBuf", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = 0x50000ull;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(4) + 0x8u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(4) + 0x4u), BZ_W(0));
    { st<uint32_t>(call, BZ_W(4), BZ_W(0)); return; }
}

// readBufDelete__FP7ReadBuf
TMB_ROUTINE(0x1ec618, "readBufDelete__FP7ReadBuf", leaf, none)
{
    TMB_LIFTED;
    { return; }
}

// readBufBeginPut__FP7ReadBufPPUc
TMB_ROUTINE(0x1ec620, "readBufBeginPut__FP7ReadBufPPUc", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1ec648u: goto L_1ec648;
    default: break;
    }
    BZ_D(2) = 0x50000ull;
    BZ_D(6) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x8u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(2));
    { const bool c = BZ_D(3) == BZ_D(0);  if (c) { goto L_1ec648; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    st<uint32_t>(call, BZ_W(5), BZ_W(2));
L_1ec648:;
    { BZ_D(2) = BZ_D(3) + BZ_D(0); return; }
}
TMB_RESUMES(0x1ec620, 0x1ec648u);

// readBufEndPut__FP7ReadBufi
TMB_ROUTINE(0x1ec650, "readBufEndPut__FP7ReadBufi", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1ec66cu: goto L_1ec66c;
    default: break;
    }
    BZ_D(2) = 0x50000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x8u)));
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    { const bool c = BZ_D(7) == BZ_D(0); if (c) { ctx->pc = 0x1ec668u; bozo_break(rdram, ctx, rt, 0x7u); goto L_1ec66c; } }
L_1ec66c:;
    BZ_D(2) = bozo::sx32(BZ_W(7) - BZ_W(8));
    BZ_D(3) = BZ_SD(5) < BZ_SD(2) ? 1u : 0u;
    if (BZ_D(3) != 0) BZ_D(2) = BZ_D(5);
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(8) = bozo::sx32(BZ_W(8) + BZ_W(2));
    bozo::div(ctx->hi, ctx->lo, BZ_W(6), BZ_W(7));
    st<uint32_t>(call, (BZ_W(4) + 0x4u), BZ_W(8));
    BZ_D(3) = ctx->hi;
    { st<uint32_t>(call, BZ_W(4), BZ_W(3)); return; }
}
TMB_RESUMES(0x1ec650, 0x1ec66cu);

// readBufBeginGet__FP7ReadBufPPUc
TMB_ROUTINE(0x1ec698, "readBufBeginGet__FP7ReadBufPPUc", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1ec6c8u: goto L_1ec6c8;
    case 0x1ec6d8u: goto L_1ec6d8;
    default: break;
    }
    BZ_D(7) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = 0x50000ull;
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u)));
    { const bool c = BZ_D(6) == BZ_D(0);  if (c) { goto L_1ec6d8; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x8u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(6));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    { const bool c = BZ_D(4) == BZ_D(0); if (c) { ctx->pc = 0x1ec6c4u; bozo_break(rdram, ctx, rt, 0x7u); goto L_1ec6c8; } }
L_1ec6c8:;
    bozo::div(ctx->hi, ctx->lo, BZ_W(3), BZ_W(4));
    BZ_D(2) = ctx->hi;
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    st<uint32_t>(call, BZ_W(5), BZ_W(2));
L_1ec6d8:;
    { BZ_D(2) = BZ_D(6) + BZ_D(0); return; }
}
TMB_RESUMES(0x1ec698, 0x1ec6c8u, 0x1ec6d8u);

// readBufEndGet__FP7ReadBufi
TMB_ROUTINE(0x1ec6e0, "readBufEndGet__FP7ReadBufi", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = 0x50000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u)));
    BZ_D(6) = BZ_D(2) + BZ_D(0);
    BZ_D(3) = BZ_SD(5) < BZ_SD(2) ? 1u : 0u;
    if (BZ_D(3) != 0) BZ_D(2) = BZ_D(5);
    BZ_D(6) = bozo::sx32(BZ_W(6) - BZ_W(2));
    { st<uint32_t>(call, (BZ_W(4) + 0x4u), BZ_W(6)); return; }
}

}
