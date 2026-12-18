// TMB decompilation: disp, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// setPMODE__F12PMODESetting
TMB_ROUTINE(0x1c1770, "setPMODE__F12PMODESetting", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1c1780u: goto L_1c1780;
    case 0x1c17a0u: goto L_1c17a0;
    case 0x1c17a8u: goto L_1c17a8;
    case 0x1c17c8u: goto L_1c17c8;
    case 0x1c17d8u: goto L_1c17d8;
    case 0x1c17dcu: goto L_1c17dc;
    case 0x1c1884u: goto L_1c1884;
    default: break;
    }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::movieIsPlaying)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1c1780; } }
    st<uint32_t>(call, BZ_GP(sym::movieHasPlayed_45), BZ_W(2));
L_1c1780:;
    BZ_D(6) = 0x4c0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x170u);
    BZ_D(2) = bozo::sx32(BZ_W(6) + 0x4a30u); // videoDec
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u)));
    { const bool c = BZ_D(2) != BZ_D(3); BZ_D(2) = BZ_D(2) ^ 0x1b0ull; if (c) { goto L_1c17a0; } }
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x28u); goto L_1c17a8;
L_1c17a0:;
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x8u);
    if (BZ_D(2) != 0) BZ_D(7) = BZ_D(0);
L_1c17a8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::movieHasPlayed_45)));
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_1c1884; } }
    { const bool c = BZ_D(4) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1c17c8; } }
    st<uint32_t>(call, BZ_GP(sym::chan2), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::chan1), BZ_W(2)); goto L_1c17dc;
L_1c17c8:;
    { const bool c = BZ_D(4) != BZ_D(2); st<uint32_t>(call, BZ_GP(sym::chan2), BZ_W(2)); if (c) { goto L_1c17d8; } }
    st<uint32_t>(call, BZ_GP(sym::chan1), BZ_W(2)); goto L_1c17dc;
L_1c17d8:;
    st<uint32_t>(call, BZ_GP(sym::chan1), BZ_W(0));
L_1c17dc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::chan2)));
    BZ_D(5) = BZ_D(0) | 0xff00ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::chan1)));
    BZ_D(4) = bozo::sx32(BZ_W(6) + 0x4a30u);
    BZ_D(2) = BZ_D(2) << 1;
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u)));
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x4a30u)));
    BZ_D(3) = BZ_D(3) | BZ_D(5);
    BZ_D(2) = 0x12000000ull;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1c1804u)) { st<uint64_t>(call, BZ_W(2), BZ_D(3)); }
    BZ_D(5) = 0x12000000ull;
    BZ_D(4) = bozo::sx32(BZ_W(7) + 0x32u);
    BZ_D(5) = BZ_D(5) | 0x70ull;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1573u);
    BZ_D(6) = bozo::sx32(BZ_W(6) << 2);
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1c181cu)) { st<uint64_t>(call, BZ_W(5), BZ_D(2)); }
    BZ_D(7) = 0x12000000ull;
    BZ_D(2) = 0x1b0000ull;
    BZ_D(2) = BZ_D(2) | 0xfa00ull;
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(2) = BZ_D(2) | 0x183ull;
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(2) = BZ_D(2) | 0x227cull;
    BZ_D(5) = 0x1800000ull;
    BZ_D(5) = BZ_D(5) | 0x27cull;
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0xffffffffu);
    BZ_D(6) = BZ_D(6) << 32;
    BZ_D(7) = BZ_D(7) | 0x80ull;
    BZ_D(6) = BZ_D(6) | BZ_D(5);
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1c1854u)) { st<uint64_t>(call, BZ_W(7), BZ_D(2)); }
    BZ_D(4) = BZ_D(4) << 12;
    BZ_D(8) = BZ_D(8) << 44;
    BZ_D(3) = 0x12000000ull;
    BZ_D(4) = BZ_D(4) | BZ_D(8);
    BZ_D(3) = BZ_D(3) | 0x90ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x148cu);
    BZ_D(2) = 0x12000000ull;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1c1874u)) { st<uint64_t>(call, BZ_W(3), BZ_D(5)); }
    BZ_D(4) = BZ_D(4) | BZ_D(6);
    BZ_D(2) = BZ_D(2) | 0xa0ull;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1c1880u)) { st<uint64_t>(call, BZ_W(2), BZ_D(4)); }
L_1c1884:;
    { return; }
}
TMB_RESUMES(0x1c1770, 0x1c1780u, 0x1c17a0u, 0x1c17a8u, 0x1c17c8u, 0x1c17d8u, 0x1c17dcu, 0x1c1884u);

// vblankHandler__Fi
TMB_ROUTINE(0x1c1890, "vblankHandler__Fi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1c18dcu: goto L_1c18dc;
    case 0x1c18f8u: goto L_1c18f8;
    case 0x1c1910u: goto L_1c1910;
    case 0x1c1928u: goto L_1c1928;
    case 0x1c195cu: goto L_1c195c;
    case 0x1c1968u: goto L_1c1968;
    case 0x1c1974u: goto L_1c1974;
    case 0x1c1994u: goto L_1c1994;
    case 0x1c19a0u: goto L_1c19a0;
    case 0x1c19a8u: goto L_1c19a8;
    case 0x1c19b4u: goto L_1c19b4;
    case 0x1c19c0u: goto L_1c19c0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    BZ_D(2) = 0x12000000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(2) = BZ_D(2) | 0x1000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1c18b0u)) { BZ_D(3) = ld<uint64_t>(call, BZ_W(2)); }
    BZ_D(3) = BZ_D(3) >> 13;
    BZ_D(3) = BZ_D(3) & 0x1ull;
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(3) = static_cast<uint64_t>(BZ_SD(3) >> 32);
    st<uint32_t>(call, BZ_GP(sym::isUp), BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::isCountVblank)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1c19a8; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x203c18u, 0x1c18dcu)) return;
L_1c18dc:;
    st<uint32_t>(call, BZ_GP(sym::handler_error), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::handler_error)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = 0x4c0000ull; if (c) { goto L_1c19a8; } }
    BZ_D(17) = bozo::sx32(BZ_W(2) + 0x4a18u);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1feef0u, 0x1c18f8u)) return; // voBufGetTag__FP5VoBuf
L_1c18f8:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_D(16) != BZ_D(0);  if (c) { goto L_1c1910; } }
    ctx->pc = 0x1c1904u; bozo_set_interrupts(rdram, ctx, rt, true);
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_1c19c0;
L_1c1910:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x8u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { ctx->pc = 0x1c1924u; bozo_break(rdram, ctx, rt, 0x7u); goto L_1c1928; } }
L_1c1928:;
    bozo::div(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::isUp)));
    BZ_D(4) = ctx->hi;
    { const bool c = BZ_D(5) != BZ_D(0); st<uint32_t>(call, BZ_GP(sym::lastWriteValue), BZ_W(4)); if (c) { goto L_1c1974; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(4) = 0x10000ull; if (c) { goto L_1c1974; } }
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = BZ_D(4) | 0xab40ull;
    BZ_D(4) = bozo::sx32(BZ_W(16) + BZ_W(4)); if (call.callGuest(8, 0x1df838u, 0x1c195cu)) return;
L_1c195c:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x203c18u, 0x1c1968u)) return;
L_1c1968:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_W(16), BZ_W(3)); goto L_1c19a8;
L_1c1974:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::isUp)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1c19a8; } }
    BZ_D(17) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    { const bool c = BZ_D(17) != BZ_D(2); BZ_D(4) = bozo::sx32(BZ_W(16) + 0x40u); if (c) { goto L_1c19a8; } }
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1df838u, 0x1c1994u)) return;
L_1c1994:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x203c18u, 0x1c19a0u)) return;
L_1c19a0:;
    st<uint32_t>(call, BZ_W(16), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::isFrameEnd), BZ_W(17));
L_1c19a8:;
    { const bool c = BZ_D(18) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1c19b4; } }
    st<uint32_t>(call, BZ_GP(sym::movieIsPlaying), BZ_W(2));
L_1c19b4:;
    /* no caches, no pipeline to drain */
    ctx->pc = 0x1c19b8u; bozo_set_interrupts(rdram, ctx, rt, true);
    BZ_D(2) = BZ_D(0) + BZ_D(0);
L_1c19c0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x1c1890, 0x1c18dcu, 0x1c18f8u, 0x1c1910u, 0x1c1928u, 0x1c195cu, 0x1c1968u, 0x1c1974u, 0x1c1994u, 0x1c19a0u, 0x1c19a8u, 0x1c19b4u, 0x1c19c0u);

TMB_PORT_ORIGINAL(0x1c1890);
TMB_WAITS(0x1c1890);
// handler_endimage__Fi
TMB_ROUTINE(0x1c19d8, "handler_endimage__Fi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1c19f4u: goto L_1c19f4;
    case 0x1c19f8u: goto L_1c19f8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::isFrameEnd)));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint64_t>(call, BZ_W(29), BZ_D(31)); if (c) { goto L_1c19f8; } }
    BZ_D(4) = 0x4c0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4a18u); if (call.callGuest(8, 0x1fef58u, 0x1c19f4u)) return; // voBufDecCount__FP5VoBuf
L_1c19f4:;
    st<uint32_t>(call, BZ_GP(sym::isFrameEnd), BZ_W(0));
L_1c19f8:;
    /* no caches, no pipeline to drain */
    ctx->pc = 0x1c19fcu; bozo_set_interrupts(rdram, ctx, rt, true);
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(2) = BZ_D(0) + BZ_D(0);
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x1c19d8, 0x1c19f4u, 0x1c19f8u);

TMB_WAITS(0x1c19d8);
// blitLastMovieFrame__Fv
TMB_ROUTINE(0x1c1a58, "blitLastMovieFrame__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1c1ab0u: goto L_1c1ab0;
    case 0x1c1ab8u: goto L_1c1ab8;
    case 0x1c1ad4u: goto L_1c1ad4;
    case 0x1c1adcu: goto L_1c1adc;
    case 0x1c1ae8u: goto L_1c1ae8;
    case 0x1c1af8u: goto L_1c1af8;
    case 0x1c1b00u: goto L_1c1b00;
    case 0x1c1b0cu: goto L_1c1b0c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(3) = 0x12000000ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(3) = BZ_D(3) | 0x1000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = 0x4c0000ull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::lastWriteValue)));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x4a18u); // voBuf
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1c1a78u)) { BZ_D(2) = ld<uint64_t>(call, BZ_W(3)); }
    BZ_D(4) = 0x4c0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4a30u); // videoDec
    BZ_D(2) = BZ_D(2) >> 13;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = BZ_D(2) & 0x1ull;
    BZ_D(2) = BZ_D(2) << 32;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    st<uint32_t>(call, BZ_GP(sym::isUp), BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(6));
    st<uint32_t>(call, (BZ_W(16) + 0xcu), BZ_W(3));
     if (call.callGuest(8, 0x1fe728u, 0x1c1ab0u)) return; // videoDecSetState__FP8VideoDecUi
L_1c1ab0:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1feef0u, 0x1c1ab8u)) return; // voBufGetTag__FP5VoBuf
L_1c1ab8:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::tempflag_61)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_1c1ad4; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_W(16), BZ_W(2));
    st<uint32_t>(call, BZ_GP(sym::tempflag_61), BZ_W(3));
L_1c1ad4:;
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x223820u, 0x1c1adcu)) return;
L_1c1adc:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x203c18u, 0x1c1ae8u)) return;
L_1c1ae8:;
    BZ_D(4) = 0x10000ull;
    BZ_D(4) = BZ_D(4) | 0xab40ull;
    BZ_D(4) = bozo::sx32(BZ_W(16) + BZ_W(4)); if (call.callGuest(8, 0x1df838u, 0x1c1af8u)) return;
L_1c1af8:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x40u); if (call.callGuest(8, 0x1df838u, 0x1c1b00u)) return;
L_1c1b00:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x203c18u, 0x1c1b0cu)) return;
L_1c1b0c:;
    ctx->pc = 0x1c1b0cu; bozo_set_interrupts(rdram, ctx, rt, true);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1c1a58, 0x1c1ab0u, 0x1c1ab8u, 0x1c1ad4u, 0x1c1adcu, 0x1c1ae8u, 0x1c1af8u, 0x1c1b00u, 0x1c1b0cu);

TMB_WAITS(0x1c1a58);
}
