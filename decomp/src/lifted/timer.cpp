// TMB decompilation: timer, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "tmb/decomp/lifted.h"

namespace
{
// timerInit__Fi
TMB_ROUTINE(0x1f6788, "timerInit__Fi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1f67c8u: goto L_1f67c8;
    default: break;
    }
    BZ_D(5) = BZ_D(4) + BZ_D(0);
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3cu);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    st<uint32_t>(call, (BZ_W(28) + 0xffffd108u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(28) + 0xffffd128u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(28) + 0xffffd118u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(28) + 0xffffd11cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(28) + 0xffffd120u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(28) + 0xffffd124u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(28) + 0xffffd110u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(28) + 0xffffd114u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(28) + 0xffffd130u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(28) + 0xffffd10cu), BZ_W(5)); if (call.callGuest(8, 0x1f6a68u, 0x1f67c8u)) return; // timerSetMinUpdateRate__Fi
L_1f67c8:;
    BZ_D(2) = 0x10000000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x82u);
    BZ_D(2) = BZ_D(2) | 0x10ull;
    BZ_D(3) = 0x10000000ull;
    st<uint32_t>(call, BZ_W(2), BZ_W(4));
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    st<uint32_t>(call, BZ_W(3), BZ_W(0));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x1f6788, 0x1f67c8u);

// timerEndOfRealTimeProcessing__Fv
TMB_ROUTINE(0x1f67f0, "timerEndOfRealTimeProcessing__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1f6800u: goto L_1f6800;
    case 0x1f6844u: goto L_1f6844;
    case 0x1f684cu: goto L_1f684c;
    case 0x1f6850u: goto L_1f6850;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
     if (call.callGuest(8, 0x1f6a28u, 0x1f6800u)) return; // timerGetCurTics__Fv
L_1f6800:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd120u)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb9c8u));
    BZ_D(3) = bozo::sx32(BZ_W(2) - BZ_W(3));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffffd130u));
    BZ_F(0) = BZ_W(3);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    st<uint32_t>(call, (BZ_W(28) + 0xffffd124u), BZ_W(2));
    BZ_F(13) = bozo::fdiv(ctx, BZ_F(0), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(12), BZ_F(13)));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(28) + 0xffffd11cu), BZ_W(3)); if (c) { goto L_1f684c; } }
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb9ccu));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb9d0u));
     if (call.callGuest(8, 0x1ee1c8u, 0x1f6844u)) return; // smoothEasyIn__Fffff
L_1f6844:;
    st<uint32_t>(call, (BZ_W(28) + 0xffffd130u), BZ_F(0)); goto L_1f6850;
L_1f684c:;
    st<uint32_t>(call, (BZ_W(28) + 0xffffd130u), BZ_F(13));
L_1f6850:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x1f67f0, 0x1f6800u, 0x1f6844u, 0x1f684cu, 0x1f6850u);

TMB_PORT_ORIGINAL(0x1f67f0);
// timerSetFieldCount__Fi
TMB_ROUTINE(0x1f6860, "timerSetFieldCount__Fi", leaf, none)
{
    TMB_LIFTED;
    { st<uint32_t>(call, (BZ_W(28) + 0xffffd110u), BZ_W(4)); return; }
}

TMB_WAITS(0x1f6860);
// timerSetFrameStart__Fv
TMB_ROUTINE(0x1f6868, "timerSetFrameStart__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1f6878u: goto L_1f6878;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
     if (call.callGuest(8, 0x1f6a28u, 0x1f6878u)) return; // timerGetCurTics__Fv
L_1f6878:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    st<uint32_t>(call, (BZ_W(28) + 0xffffd120u), BZ_W(2));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x1f6868, 0x1f6878u);

TMB_WAITS(0x1f6868);
// timer1Handler__FPUi
TMB_ROUTINE(0x1f6888, "timer1Handler__FPUi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1f68c8u: goto L_1f68c8;
    case 0x1f68d4u: goto L_1f68d4;
    case 0x1f68dcu: goto L_1f68dc;
    case 0x1f68e0u: goto L_1f68e0;
    case 0x1f68f4u: goto L_1f68f4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    BZ_D(3) = 0x10000000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0xfu);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd118u)));
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    st<uint32_t>(call, BZ_W(3), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(16));
    { const bool c = BZ_D(18) == BZ_D(0); st<uint32_t>(call, (BZ_W(28) + 0xffffd118u), BZ_W(2)); if (c) { goto L_1f68d4; } }
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x203b80u, 0x1f68c8u)) return;
L_1f68c8:;
    BZ_D(2) = BZ_D(2) < 0x1ull ? 1u : 0u;
    st<uint32_t>(call, BZ_W(18), BZ_W(2)); goto L_1f68dc;
L_1f68d4:;
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x203b80u, 0x1f68dcu)) return;
L_1f68dc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd110u)));
L_1f68e0:;
    { const bool c = BZ_SD(16) <= 0; BZ_D(17) = bozo::sx32(BZ_W(17) + 0xffffffffu); if (c) { goto L_1f68f4; } }
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    { const bool c = BZ_SD(17) >= 0; BZ_D(16) = bozo::sx32(BZ_W(16) + 0xffffda6du); if (c) { if (call.checkpoint(32, 0x1f68e0u)) return; goto L_1f68e0; } }
L_1f68f4:;
    st<uint32_t>(call, (BZ_W(28) + 0xffffd110u), BZ_W(2));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x1f6888, 0x1f68c8u, 0x1f68d4u, 0x1f68dcu, 0x1f68e0u, 0x1f68f4u);

TMB_PORT_ORIGINAL(0x1f6888);
TMB_WAITS(0x1f6888);
// timerWaitForMinUpdateRate__FPUi
TMB_ROUTINE(0x1f6918, "timerWaitForMinUpdateRate__FPUi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1f6950u: goto L_1f6950;
    case 0x1f696cu: goto L_1f696c;
    case 0x1f6974u: goto L_1f6974;
    case 0x1f6990u: goto L_1f6990;
    case 0x1f69b4u: goto L_1f69b4;
    case 0x1f69c0u: goto L_1f69c0;
    case 0x1f69c8u: goto L_1f69c8;
    case 0x1f69e8u: goto L_1f69e8;
    case 0x1f69f8u: goto L_1f69f8;
    case 0x1f6a10u: goto L_1f6a10;
    default: break;
    }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd110u)));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd114u)));
    st<uint32_t>(call, (BZ_W(28) + 0xffffd114u), BZ_W(3));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(2));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0xfu);
    { const bool c = BZ_SD(3) > 0; st<uint32_t>(call, (BZ_W(28) + 0xffffd108u), BZ_W(3)); if (c) { goto L_1f6950; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(28) + 0xffffd108u), BZ_W(3));
L_1f6950:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd108u)));
    BZ_D(2) = BZ_SD(3) < 16ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd128u))); if (c) { goto L_1f696c; } }
    st<uint32_t>(call, (BZ_W(28) + 0xffffd108u), BZ_W(16));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xfu);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd128u)));
L_1f696c:;
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { ctx->pc = 0x1f6970u; bozo_break(rdram, ctx, rt, 0x7u); goto L_1f6974; } }
L_1f6974:;
    bozo::div(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    BZ_D(2) = ctx->lo;
    { const bool c = BZ_SD(2) > 0; st<uint32_t>(call, (BZ_W(28) + 0xffffd10cu), BZ_W(2)); if (c) { goto L_1f6990; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(28) + 0xffffd10cu), BZ_W(2));
L_1f6990:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd10cu)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd12cu)));
    BZ_D(2) = BZ_SD(2) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x10000000ull; if (c) { goto L_1f69f8; } }
    { const bool c = BZ_D(17) == BZ_D(0);  if (c) { goto L_1f69c0; } }
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x203b80u, 0x1f69b4u)) return;
L_1f69b4:;
    BZ_D(2) = BZ_D(2) < 0x1ull ? 1u : 0u;
    st<uint32_t>(call, BZ_W(17), BZ_W(2)); goto L_1f69c8;
L_1f69c0:;
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x203b80u, 0x1f69c8u)) return;
L_1f69c8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd108u)));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0xffffffffu);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd128u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    bozo::div(ctx->hi, ctx->lo, BZ_W(3), BZ_W(2));
    st<uint32_t>(call, (BZ_W(28) + 0xffffd108u), BZ_W(2));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { ctx->pc = 0x1f69e4u; bozo_break(rdram, ctx, rt, 0x7u); goto L_1f69e8; } }
L_1f69e8:;
    BZ_D(3) = ctx->lo;
    { const bool c = BZ_SD(16) >= 0; st<uint32_t>(call, (BZ_W(28) + 0xffffd10cu), BZ_W(3)); if (c) { if (call.checkpoint(32, 0x1f6990u)) return; goto L_1f6990; } }
    BZ_D(2) = 0x10000000ull;
L_1f69f8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd118u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    st<uint32_t>(call, BZ_W(2), BZ_W(0));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    st<uint32_t>(call, (BZ_W(28) + 0xffffd118u), BZ_W(3)); if (call.callGuest(8, 0x1f6a28u, 0x1f6a10u)) return; // timerGetCurTics__Fv
L_1f6a10:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    st<uint32_t>(call, (BZ_W(28) + 0xffffd120u), BZ_W(2));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1f6918, 0x1f6950u, 0x1f696cu, 0x1f6974u, 0x1f6990u, 0x1f69b4u, 0x1f69c0u, 0x1f69c8u, 0x1f69e8u, 0x1f69f8u, 0x1f6a10u);

TMB_WAITS(0x1f6918);
// timerGetCurTics__Fv
TMB_ROUTINE(0x1f6a28, "timerGetCurTics__Fv", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = 0x10000000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd118u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2)); return; }
}

// timerSetFieldsLastFrame__Fi
TMB_ROUTINE(0x1f6a58, "timerSetFieldsLastFrame__Fi", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd114u)));
    st<uint32_t>(call, (BZ_W(28) + 0xffffd108u), BZ_W(4));
    { st<uint32_t>(call, (BZ_W(28) + 0xffffd110u), BZ_W(2)); return; }
}

// timerSetMinUpdateRate__Fi
TMB_ROUTINE(0x1f6a68, "timerSetMinUpdateRate__Fi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1f6a80u: goto L_1f6a80;
    case 0x1f6a9cu: goto L_1f6a9c;
    case 0x1f6aa8u: goto L_1f6aa8;
    case 0x1f6ab8u: goto L_1f6ab8;
    case 0x1f6ac0u: goto L_1f6ac0;
    case 0x1f6ac8u: goto L_1f6ac8;
    case 0x1f6aecu: goto L_1f6aec;
    case 0x1f6af8u: goto L_1f6af8;
    case 0x1f6b18u: goto L_1f6b18;
    default: break;
    }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd128u)));
    BZ_D(2) = BZ_SD(4) < BZ_SD(5) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(5) >> 31); if (c) { goto L_1f6a80; } }
    { st<uint32_t>(call, (BZ_W(28) + 0xffffd12cu), BZ_W(5)); return; }
L_1f6a80:;
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 1));
    BZ_D(3) = BZ_SD(4) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); goto L_1f6a9c; } }
    { st<uint32_t>(call, (BZ_W(28) + 0xffffd12cu), BZ_W(2)); return; }
L_1f6a9c:;
    bozo::div(ctx->hi, ctx->lo, BZ_W(5), BZ_W(2));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { ctx->pc = 0x1f6aa4u; bozo_break(rdram, ctx, rt, 0x7u); goto L_1f6aa8; } }
L_1f6aa8:;
    BZ_D(6) = ctx->lo;
    BZ_D(3) = BZ_SD(4) < BZ_SD(6) ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu); goto L_1f6ac8; } }
L_1f6ab8:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { ctx->pc = 0x1f6abcu; bozo_break(rdram, ctx, rt, 0x7u); goto L_1f6ac0; } }
L_1f6ac0:;
    { st<uint32_t>(call, (BZ_W(28) + 0xffffd12cu), BZ_W(6)); return; }
L_1f6ac8:;
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0x3u);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    if (BZ_D(2) != 0) BZ_D(3) = BZ_D(5);
    BZ_D(3) = bozo::sx32(static_cast<uint32_t>(BZ_SW(3) >> 2));
    BZ_D(2) = BZ_SD(4) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u); if (c) { goto L_1f6aec; } }
    { st<uint32_t>(call, (BZ_W(28) + 0xffffd12cu), BZ_W(3)); return; }
L_1f6aec:;
    bozo::div(ctx->hi, ctx->lo, BZ_W(5), BZ_W(2));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { ctx->pc = 0x1f6af4u; bozo_break(rdram, ctx, rt, 0x7u); goto L_1f6af8; } }
L_1f6af8:;
    BZ_D(6) = ctx->lo;
    BZ_D(3) = BZ_SD(4) < BZ_SD(6) ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0);  if (c) { if (call.checkpoint(32, 0x1f6ab8u)) return; goto L_1f6ab8; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6u);
    bozo::div(ctx->hi, ctx->lo, BZ_W(5), BZ_W(2));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { ctx->pc = 0x1f6b14u; bozo_break(rdram, ctx, rt, 0x7u); goto L_1f6b18; } }
L_1f6b18:;
    BZ_D(3) = ctx->lo;
    { st<uint32_t>(call, (BZ_W(28) + 0xffffd12cu), BZ_W(3)); return; }
}
TMB_RESUMES(0x1f6a68, 0x1f6a80u, 0x1f6a9cu, 0x1f6aa8u, 0x1f6ab8u, 0x1f6ac0u, 0x1f6ac8u, 0x1f6aecu, 0x1f6af8u, 0x1f6b18u);

// timerGetMinUpdateRate__Fv
TMB_ROUTINE(0x1f6b28, "timerGetMinUpdateRate__Fv", leaf, none)
{
    TMB_LIFTED;
    { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd12cu))); return; }
}

// timerGetFrameStart__Fv
TMB_ROUTINE(0x1f6b30, "timerGetFrameStart__Fv", leaf, none)
{
    TMB_LIFTED;
    { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd120u))); return; }
}

}
