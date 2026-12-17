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
