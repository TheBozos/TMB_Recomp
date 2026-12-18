// TMB decompilation: hoserInfo, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// hoserInfoInit__FP9HoserInfo
TMB_ROUTINE(0x1d5c08, "hoserInfoInit__FP9HoserInfo", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1d5c40u: goto L_1d5c40;
    case 0x1d5d08u: goto L_1d5d08;
    case 0x1d5d18u: goto L_1d5d18;
    case 0x1d5d30u: goto L_1d5d30;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1340u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    BZ_D(4) = 0x4f0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x2a30u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(20) = bozo::sx32(BZ_W(16) + 0x12c0u);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (call.callGuest(8, 0x21d1c8u, 0x1d5c40u)) return;
L_1d5c40:;
    BZ_D(18) = bozo::sx32(BZ_W(16) + 0xf0u);
    BZ_D(1) = 0x41200000ull;
    BZ_F(2) = BZ_W(1);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(1) = 0x43480000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(1) = 0x40a00000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xau);
    st<uint32_t>(call, (BZ_W(16) + 0xcu), BZ_W(4));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x90u);
    st<uint32_t>(call, (BZ_W(16) + 0x10u), BZ_W(5));
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0x60u);
    st<uint32_t>(call, (BZ_W(16) + 0x14u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x3cu), BZ_F(2));
    st<uint32_t>(call, (BZ_W(16) + 0x40u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0x44u), BZ_W(6));
    st<uint32_t>(call, (BZ_W(16) + 0x80u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x18u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(16) + 0x20u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x24u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x28u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x48u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x84u), BZ_W(7));
    st<uint32_t>(call, BZ_W(16), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x1cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x2cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x30u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x34u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x38u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x4cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x50u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x54u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x58u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x5cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x60u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x64u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x68u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x6cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x70u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x74u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x78u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x88u), BZ_W(7)); if (call.callGuest(8, 0x1db098u, 0x1d5d08u)) return; // mathfUnitMatrix__FPA3_f
L_1d5d08:;
    st<uint32_t>(call, (BZ_W(16) + 0xd0u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0xd4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0xd8u), BZ_W(0));
L_1d5d18:;
    st<uint32_t>(call, (BZ_W(17) + 0x80u), BZ_W(19));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(17) + 0x84u), BZ_W(19));
    st<uint32_t>(call, (BZ_W(17) + 0x88u), BZ_W(19));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x60u); if (call.callGuest(8, 0x1db098u, 0x1d5d30u)) return; // mathfUnitMatrix__FPA3_f
L_1d5d30:;
    st<uint32_t>(call, (BZ_W(18) + 0x40u), BZ_W(0));
    BZ_D(2) = BZ_SD(17) < BZ_SD(20) ? 1u : 0u;
    st<uint32_t>(call, (BZ_W(18) + 0x44u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(18) + 0x48u), BZ_W(0));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(18) + 0x60u); if (c) { if (call.checkpoint(32, 0x1d5d18u)) return; goto L_1d5d18; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    st<uint32_t>(call, (BZ_W(28) + 0xffffd08cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(28) + 0xffffd090u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(28) + 0xffffd094u), BZ_W(0));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x1d5c08, 0x1d5c40u, 0x1d5d08u, 0x1d5d18u, 0x1d5d30u);

// hoserFindFreeBookmark__FP9HoserInfo
TMB_ROUTINE(0x1d5d78, "hoserFindFreeBookmark__FP9HoserInfo", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1d5d88u: goto L_1d5d88;
    case 0x1d5da4u: goto L_1d5da4;
    default: break;
    }
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(3) = bozo::sx32(BZ_W(4) + 0x80u);
L_1d5d88:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_D(2) != BZ_D(7); if (c) { BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1u); goto L_1d5da4; } }
    BZ_D(6) = BZ_D(5) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(4) + 0x1340u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x32u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1u);
L_1d5da4:;
    BZ_D(2) = BZ_SD(5) < 50ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(3) + 0x60u); if (c) { if (call.checkpoint(32, 0x1d5d88u)) return; goto L_1d5d88; } }
    { BZ_D(2) = BZ_D(6) + BZ_D(0); return; }
}
TMB_RESUMES(0x1d5d78, 0x1d5d88u, 0x1d5da4u);

// hoserAddBookmark__FP9HoserInfoPA3_fP8_fvector
TMB_ROUTINE(0x1d5db8, "hoserAddBookmark__FP9HoserInfoPA3_fP8_fvector", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1d5de0u: goto L_1d5de0;
    case 0x1d5e1cu: goto L_1d5e1c;
    case 0x1d5e60u: goto L_1d5e60;
    case 0x1d5e6cu: goto L_1d5e6c;
    case 0x1d5e7cu: goto L_1d5e7c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(19) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(16) = BZ_D(6) + BZ_D(0); if (call.callGuest(8, 0x1d5d78u, 0x1d5de0u)) return; // hoserFindFreeBookmark__FP9HoserInfo
L_1d5de0:;
    BZ_D(18) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_SD(18) < 0; BZ_D(8) = bozo::sx32(BZ_W(0) + 0x60u); if (c) { goto L_1d5e7c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4cu)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(8));
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(17));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x84u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x88u)));
    st<uint32_t>(call, (BZ_W(28) + 0xffffd08cu), BZ_W(5));
    { const bool c = BZ_D(5) == BZ_D(4); st<uint32_t>(call, (BZ_W(28) + 0xffffd090u), BZ_W(3)); if (c) { goto L_1d5e1c; } }
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(5), BZ_W(8));
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(2) + 0x88u), BZ_W(18));
L_1d5e1c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4cu)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(18), BZ_W(8));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd08cu)));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(8));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(16) = bozo::sx32(BZ_W(2) + 0x80u);
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(2));
    BZ_D(16) = bozo::sx32(BZ_W(17) + BZ_W(16));
    BZ_D(3) = bozo::sx32(BZ_W(4) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(3) + 0x84u), BZ_W(18));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x50u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4cu)));
    st<uint32_t>(call, (BZ_W(2) + 0x80u), BZ_W(6));
    st<uint32_t>(call, (BZ_W(2) + 0x88u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(2) + 0x84u), BZ_W(7)); if (call.callGuest(8, 0x1daf88u, 0x1d5e60u)) return; // mathfCopyVector__FP8_fvectorT0
L_1d5e60:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x10u);
    BZ_D(5) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1daff8u, 0x1d5e6cu)) return; // mathfCopyMatrix__FPA3_fT0
L_1d5e6c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x48u)));
    st<uint32_t>(call, (BZ_W(17) + 0x4cu), BZ_W(18));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, (BZ_W(17) + 0x48u), BZ_W(2));
L_1d5e7c:;
    BZ_D(2) = BZ_D(18) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x1d5db8, 0x1d5de0u, 0x1d5e1cu, 0x1d5e60u, 0x1d5e6cu, 0x1d5e7cu);

// hoserDeleteBookmark__FP9HoserInfo
TMB_ROUTINE(0x1d5ea0, "hoserDeleteBookmark__FP9HoserInfo", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1d5eecu: goto L_1d5eec;
    case 0x1d5f0cu: goto L_1d5f0c;
    case 0x1d5f4cu: goto L_1d5f4c;
    case 0x1d5f7cu: goto L_1d5f7c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4cu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (c) { goto L_1d5f7c; } }
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x60u);
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(17));
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(16));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x88u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x84u)));
    st<uint32_t>(call, (BZ_W(28) + 0xffffd090u), BZ_W(3));
    { const bool c = BZ_D(2) == BZ_D(5); st<uint32_t>(call, (BZ_W(28) + 0xffffd08cu), BZ_W(2)); if (c) { goto L_1d5eec; } }
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(17));
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(16));
    st<uint32_t>(call, (BZ_W(2) + 0x88u), BZ_W(3));
L_1d5eec:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd090u)));
    { const bool c = BZ_D(2) == BZ_D(5); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4cu))); goto L_1d5f0c; } }
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(17));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd08cu)));
    BZ_D(3) = bozo::sx32(BZ_W(4) + BZ_W(16));
    st<uint32_t>(call, (BZ_W(3) + 0x84u), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4cu)));
L_1d5f0c:;
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(17));
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(16));
    st<uint32_t>(call, (BZ_W(2) + 0x80u), BZ_W(5));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4cu)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(17));
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(16));
    st<uint32_t>(call, (BZ_W(3) + 0x84u), BZ_W(5));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4cu)));
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(17));
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(16));
    st<uint32_t>(call, (BZ_W(2) + 0x88u), BZ_W(5));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4cu)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(17));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(16));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x90u); if (call.callGuest(8, 0x1db098u, 0x1d5f4cu)) return; // mathfUnitMatrix__FPA3_f
L_1d5f4c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4cu)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x48u)));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(17));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(3) = bozo::sx32(BZ_W(4) + BZ_W(16));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd090u)));
    st<uint32_t>(call, (BZ_W(16) + 0x48u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x4cu), BZ_W(4));
    st<uint32_t>(call, (BZ_W(3) + 0xd8u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(3) + 0xd0u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(3) + 0xd4u), BZ_W(0));
L_1d5f7c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(2) = BZ_D(5) + BZ_D(0);
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1d5ea0, 0x1d5eecu, 0x1d5f0cu, 0x1d5f4cu, 0x1d5f7cu);

// hoserDeleteAllBookmarks__FP9HoserInfo
TMB_ROUTINE(0x1d5f98, "hoserDeleteAllBookmarks__FP9HoserInfo", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1d5ff8u: goto L_1d5ff8;
    case 0x1d6008u: goto L_1d6008;
    case 0x1d6020u: goto L_1d6020;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x90u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(20) = bozo::sx32(BZ_W(16) + 0x12c0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    BZ_D(18) = bozo::sx32(BZ_W(16) + 0xf0u);
    st<uint32_t>(call, (BZ_W(16) + 0x4cu), BZ_W(0));
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0x60u);
    st<uint32_t>(call, (BZ_W(16) + 0x50u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x54u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x58u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x80u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(16) + 0x88u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x48u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(16) + 0x84u), BZ_W(2)); if (call.callGuest(8, 0x1db098u, 0x1d5ff8u)) return; // mathfUnitMatrix__FPA3_f
L_1d5ff8:;
    st<uint32_t>(call, (BZ_W(16) + 0xd0u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0xd4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0xd8u), BZ_W(0));
L_1d6008:;
    st<uint32_t>(call, (BZ_W(17) + 0x80u), BZ_W(19));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(17) + 0x84u), BZ_W(19));
    st<uint32_t>(call, (BZ_W(17) + 0x88u), BZ_W(19));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x60u); if (call.callGuest(8, 0x1db098u, 0x1d6020u)) return; // mathfUnitMatrix__FPA3_f
L_1d6020:;
    st<uint32_t>(call, (BZ_W(18) + 0x40u), BZ_W(0));
    BZ_D(2) = BZ_SD(17) < BZ_SD(20) ? 1u : 0u;
    st<uint32_t>(call, (BZ_W(18) + 0x44u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(18) + 0x48u), BZ_W(0));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(18) + 0x60u); if (c) { if (call.checkpoint(32, 0x1d6008u)) return; goto L_1d6008; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    st<uint32_t>(call, (BZ_W(28) + 0xffffd08cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(28) + 0xffffd090u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(28) + 0xffffd094u), BZ_W(0));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x1d5f98, 0x1d5ff8u, 0x1d6008u, 0x1d6020u);

// hoserGotoBookmark__FP9HoserInfo
TMB_ROUTINE(0x1d6068, "hoserGotoBookmark__FP9HoserInfo", leaf, none)
{
    TMB_LIFTED;
    { BZ_D(2) = BZ_D(0) + BZ_D(0); return; }
}

// hoserNextBookmark__FP9HoserInfo
TMB_ROUTINE(0x1d6070, "hoserNextBookmark__FP9HoserInfo", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1d6098u: goto L_1d6098;
    default: break;
    }
    BZ_D(5) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x60u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x4cu)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(6) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(6) + BZ_W(5));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x84u)));
    { const bool c = BZ_D(2) == BZ_D(4); st<uint32_t>(call, (BZ_W(28) + 0xffffd08cu), BZ_W(2)); if (c) { goto L_1d6098; } }
    st<uint32_t>(call, (BZ_W(5) + 0x4cu), BZ_W(2));
L_1d6098:;
    { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd08cu))); return; }
}
TMB_RESUMES(0x1d6070, 0x1d6098u);

// hoserPrevBookmark__FP9HoserInfo
TMB_ROUTINE(0x1d60a0, "hoserPrevBookmark__FP9HoserInfo", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1d60c8u: goto L_1d60c8;
    default: break;
    }
    BZ_D(5) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x60u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x4cu)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(6) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(6) + BZ_W(5));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x88u)));
    { const bool c = BZ_D(2) == BZ_D(4); st<uint32_t>(call, (BZ_W(28) + 0xffffd090u), BZ_W(2)); if (c) { goto L_1d60c8; } }
    st<uint32_t>(call, (BZ_W(5) + 0x4cu), BZ_W(2));
L_1d60c8:;
    { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd090u))); return; }
}
TMB_RESUMES(0x1d60a0, 0x1d60c8u);

// hoserClosestBookmark__FP9HoserInfoP8_fvector
TMB_ROUTINE(0x1d60d0, "hoserClosestBookmark__FP9HoserInfoP8_fvector", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1d6118u: goto L_1d6118;
    case 0x1d612cu: goto L_1d612c;
    case 0x1d6144u: goto L_1d6144;
    case 0x1d6148u: goto L_1d6148;
    case 0x1d6164u: goto L_1d6164;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff70u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint32_t>(call, (BZ_W(29) + 0x80u), BZ_F(20));
    BZ_D(19) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    BZ_D(22) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    BZ_D(21) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(20) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = bozo::sx32(BZ_W(19) + 0xd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(31));
    BZ_D(16) = bozo::sx32(BZ_W(19) + 0x80u);
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb7d4u));
L_1d6118:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    { const bool c = BZ_D(2) == BZ_D(22); BZ_D(4) = BZ_D(21) + BZ_D(0); if (c) { goto L_1d6144; } }
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1dba40u, 0x1d612cu)) return; // mathfDist3__FP8_fvectorT0
L_1d612c:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u); goto L_1d6148; } }
    BZ_F(20) = BZ_F(0);
    BZ_D(20) = BZ_D(18) + BZ_D(0);
L_1d6144:;
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u);
L_1d6148:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x60u);
    BZ_D(2) = BZ_SD(18) < 50ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(16) + 0x60u); if (c) { if (call.checkpoint(32, 0x1d6118u)) return; goto L_1d6118; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    { const bool c = BZ_D(20) != BZ_D(2); if (c) { st<uint32_t>(call, (BZ_W(19) + 0x4cu), BZ_W(20)); goto L_1d6164; } }
L_1d6164:;
    BZ_D(2) = BZ_D(20) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x80u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x90u); return; }
}
TMB_RESUMES(0x1d60d0, 0x1d6118u, 0x1d612cu, 0x1d6144u, 0x1d6148u, 0x1d6164u);

// hoserGetHoserInfo__Fv
TMB_ROUTINE(0x1d6198, "hoserGetHoserInfo__Fv", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = 0x670000ull;
    { BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffdec0u); return; }
}

}
