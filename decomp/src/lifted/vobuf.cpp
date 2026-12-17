// TMB decompilation: vobuf, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "tmb/decomp/lifted.h"

namespace
{
// voBufCreate__FP5VoBufP6VoDataP5VoTagi
TMB_ROUTINE(0x1fed98, "voBufCreate__FP5VoBufP6VoDataP5VoTagi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1fedb8u: goto L_1fedb8;
    case 0x1fedd8u: goto L_1fedd8;
    default: break;
    }
    st<uint32_t>(call, (BZ_W(4) + 0xcu), BZ_W(0));
    st<uint32_t>(call, BZ_W(4), BZ_W(5));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(4) + 0x8u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(4) + 0x4u), BZ_W(6));
    { const bool c = BZ_SD(7) <= 0; st<uint32_t>(call, (BZ_W(4) + 0x10u), BZ_W(7)); if (c) { goto L_1fedd8; } }
L_1fedb8:;
    BZ_D(2) = 0x80000ull;
    BZ_D(2) = BZ_D(2) | 0x5740ull;
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(5), BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(6));
    BZ_D(3) = BZ_SD(5) < BZ_SD(7) ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); st<uint32_t>(call, BZ_W(2), BZ_W(0)); if (c) { if (call.checkpoint(32, 0x1fedb8u)) return; goto L_1fedb8; } }
L_1fedd8:;
    { BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); return; }
}
TMB_RESUMES(0x1fed98, 0x1fedb8u, 0x1fedd8u);

// voBufDelete__FP5VoBuf
TMB_ROUTINE(0x1fede0, "voBufDelete__FP5VoBuf", leaf, none)
{
    TMB_LIFTED;
    { return; }
}

// voBufReset__FP5VoBuf
TMB_ROUTINE(0x1fede8, "voBufReset__FP5VoBuf", leaf, none)
{
    TMB_LIFTED;
    st<uint32_t>(call, (BZ_W(4) + 0xcu), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(4) + 0x8u), BZ_W(0));
    { return; }
}

// voBufIsFull__FP5VoBuf
TMB_ROUTINE(0x1fee00, "voBufIsFull__FP5VoBuf", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x10u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xcu)));
    BZ_D(2) = BZ_D(2) ^ BZ_D(3);
    { BZ_D(2) = BZ_D(2) < 0x1ull ? 1u : 0u; return; }
}

// voBufIncCount__FP5VoBuf
TMB_ROUTINE(0x1fee18, "voBufIncCount__FP5VoBuf", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1fee28u: goto L_1fee28;
    case 0x1fee78u: goto L_1fee78;
    default: break;
    }
    BZ_D(5) = BZ_D(4) + BZ_D(0);
    BZ_D(3) = 0x10000ull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x4u)));
L_1fee28:;
    ctx->pc = 0x1fee28u; bozo_set_interrupts(rdram, ctx, rt, false);
    /* no caches, no pipeline to drain */
    BZ_D(2) = bozo::sx32((ctx->pc = 0x1fee30u, bozo_cop0_read(ctx, rt, 12)));
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x1fee28u)) return; goto L_1fee28; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x8u)));
    BZ_D(2) = 0x80000ull;
    BZ_D(2) = BZ_D(2) | 0x5740ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(7) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(7) + BZ_W(6));
    st<uint32_t>(call, BZ_W(3), BZ_W(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0xcu)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x10u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, (BZ_W(5) + 0xcu), BZ_W(2));
    { const bool c = BZ_D(4) == BZ_D(0); if (c) { ctx->pc = 0x1fee74u; bozo_break(rdram, ctx, rt, 0x7u); goto L_1fee78; } }
L_1fee78:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x8u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    bozo::div(ctx->hi, ctx->lo, BZ_W(2), BZ_W(4));
    BZ_D(3) = ctx->hi;
    st<uint32_t>(call, (BZ_W(5) + 0x8u), BZ_W(3));
    ctx->pc = 0x1fee8cu; bozo_set_interrupts(rdram, ctx, rt, true);
    { return; }
}
TMB_RESUMES(0x1fee18, 0x1fee28u, 0x1fee78u);

// voBufGetData__FP5VoBuf
TMB_ROUTINE(0x1fee98, "voBufGetData__FP5VoBuf", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1feeacu: goto L_1feeac;
    case 0x1feeccu: goto L_1feecc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1fee00u, 0x1feeacu)) return; // voBufIsFull__FP5VoBuf
L_1feeac:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_1feecc; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u)));
    BZ_D(2) = 0x110000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(3));
L_1feecc:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1fee98, 0x1feeacu, 0x1feeccu);

// voBufIsEmpty__FP5VoBuf
TMB_ROUTINE(0x1feee0, "voBufIsEmpty__FP5VoBuf", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xcu)));
    { BZ_D(2) = BZ_D(2) < 0x1ull ? 1u : 0u; return; }
}

// voBufGetTag__FP5VoBuf
TMB_ROUTINE(0x1feef0, "voBufGetTag__FP5VoBuf", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1fef04u: goto L_1fef04;
    case 0x1fef30u: goto L_1fef30;
    case 0x1fef44u: goto L_1fef44;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1feee0u, 0x1fef04u)) return; // voBufIsEmpty__FP5VoBuf
L_1fef04:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_1fef44; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u)));
    BZ_D(6) = 0x80000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xcu)));
    BZ_D(6) = BZ_D(6) | 0x5740ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) - BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(3));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { ctx->pc = 0x1fef2cu; bozo_break(rdram, ctx, rt, 0x7u); goto L_1fef30; } }
L_1fef30:;
    bozo::div(ctx->hi, ctx->lo, BZ_W(4), BZ_W(3));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = ctx->hi;
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(6));
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
L_1fef44:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1feef0, 0x1fef04u, 0x1fef30u, 0x1fef44u);

// voBufDecCount__FP5VoBuf
TMB_ROUTINE(0x1fef58, "voBufDecCount__FP5VoBuf", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1fef70u: goto L_1fef70;
    default: break;
    }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xcu)));
    { const bool c = BZ_SD(2) <= 0;  if (c) { goto L_1fef70; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xcu)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    st<uint32_t>(call, (BZ_W(4) + 0xcu), BZ_W(2));
L_1fef70:;
    { return; }
}
TMB_RESUMES(0x1fef58, 0x1fef70u);

}
