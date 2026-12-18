// TMB decompilation: vibuf, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// getFIFOindex__FP5ViBufPv
TMB_ROUTINE(0x202438, "getFIFOindex__FP5ViBufPv", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x20246cu: goto L_20246c;
    default: break;
    }
    BZ_D(6) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = 0xfff0000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x8u)));
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x10u);
    BZ_D(3) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(5) != BZ_D(3); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(6))); goto L_20246c; } }
    { BZ_D(2) = BZ_D(0) + BZ_D(0); return; }
L_20246c:;
    BZ_D(2) = bozo::sx32(BZ_W(5) - BZ_W(2));
    { BZ_D(2) = bozo::sx32(BZ_W(2) >> 11); return; }
}
TMB_RESUMES(0x202438, 0x20246cu);

// setD3_CHCR__FUi
TMB_ROUTINE(0x202478, "setD3_CHCR__FUi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x202480u: goto L_202480;
    default: break;
    }
    BZ_D(8) = BZ_D(4) + BZ_D(0);
    BZ_D(3) = 0x10000ull;
L_202480:;
    ctx->pc = 0x202480u; bozo_set_interrupts(rdram, ctx, rt, false);
    /* no caches, no pipeline to drain */
    BZ_D(2) = bozo::sx32((ctx->pc = 0x202488u, bozo_cop0_read(ctx, rt, 12)));
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x202480u)) return; goto L_202480; } }
    BZ_D(6) = 0x10000000ull;
    BZ_D(7) = 0x10000ull;
    BZ_D(6) = BZ_D(6) | 0xf520ull;
    BZ_D(5) = 0x10000000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(5) = BZ_D(5) | 0xf590ull;
    BZ_D(3) = 0x10000000ull;
    BZ_D(4) = 0xfffffffffffe0000ull;
    BZ_D(2) = BZ_D(2) | BZ_D(7);
    BZ_D(3) = BZ_D(3) | 0xb000ull;
    st<uint32_t>(call, BZ_W(5), BZ_W(2));
    BZ_D(4) = BZ_D(4) | 0xffffull;
    st<uint32_t>(call, BZ_W(3), BZ_W(8));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(2) = BZ_D(2) & BZ_D(4);
    st<uint32_t>(call, BZ_W(5), BZ_W(2));
    ctx->pc = 0x2024dcu; bozo_set_interrupts(rdram, ctx, rt, true);
    { return; }
}
TMB_RESUMES(0x202478, 0x202480u);

// setD4_CHCR__FUi
TMB_ROUTINE(0x2024e8, "setD4_CHCR__FUi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x2024f0u: goto L_2024f0;
    default: break;
    }
    BZ_D(8) = BZ_D(4) + BZ_D(0);
    BZ_D(3) = 0x10000ull;
L_2024f0:;
    ctx->pc = 0x2024f0u; bozo_set_interrupts(rdram, ctx, rt, false);
    /* no caches, no pipeline to drain */
    BZ_D(2) = bozo::sx32((ctx->pc = 0x2024f8u, bozo_cop0_read(ctx, rt, 12)));
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x2024f0u)) return; goto L_2024f0; } }
    BZ_D(6) = 0x10000000ull;
    BZ_D(7) = 0x10000ull;
    BZ_D(6) = BZ_D(6) | 0xf520ull;
    BZ_D(5) = 0x10000000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(5) = BZ_D(5) | 0xf590ull;
    BZ_D(3) = 0x10000000ull;
    BZ_D(4) = 0xfffffffffffe0000ull;
    BZ_D(2) = BZ_D(2) | BZ_D(7);
    BZ_D(3) = BZ_D(3) | 0xb400ull;
    st<uint32_t>(call, BZ_W(5), BZ_W(2));
    BZ_D(4) = BZ_D(4) | 0xffffull;
    st<uint32_t>(call, BZ_W(3), BZ_W(8));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(2) = BZ_D(2) & BZ_D(4);
    st<uint32_t>(call, BZ_W(5), BZ_W(2));
    ctx->pc = 0x20254cu; bozo_set_interrupts(rdram, ctx, rt, true);
    { return; }
}
TMB_RESUMES(0x2024e8, 0x2024f0u);

// scTag2__FP5QWORDPvUiUi
TMB_ROUTINE(0x202558, "scTag2__FP5QWORDPvUiUi", leaf, none)
{
    TMB_LIFTED;
    BZ_D(6) = BZ_D(6) << 32;
    BZ_D(5) = BZ_D(5) << 32;
    BZ_D(6) = BZ_D(6) >> 4;
    BZ_D(7) = BZ_D(7) << 32;
    BZ_D(5) = BZ_D(5) | BZ_D(6);
    BZ_D(7) = BZ_D(7) >> 32;
    BZ_D(5) = BZ_D(5) | BZ_D(7);
    { st<uint64_t>(call, BZ_W(4), BZ_D(5)); return; }
}

// viBufCreate__FP5ViBufPUI80T1iP9TimeStampi
TMB_ROUTINE(0x202580, "viBufCreate__FP5ViBufPUI80T1iP9TimeStampi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x2025d4u: goto L_2025d4;
    case 0x2025e0u: goto L_2025e0;
    default: break;
    }
    BZ_D(2) = 0xfff0000ull;
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    BZ_D(2) = BZ_D(2) | 0xffffull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    BZ_D(6) = BZ_D(6) & BZ_D(2);
    BZ_D(3) = 0x20000000ull;
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(6) = BZ_D(6) | BZ_D(3);
    BZ_D(2) = bozo::sx32(BZ_W(7) << 11);
    st<uint32_t>(call, BZ_W(16), BZ_W(5));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(6));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(16) + 0x18u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x50u), BZ_W(8));
    st<uint32_t>(call, (BZ_W(16) + 0x54u), BZ_W(9));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(7));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(3)); if (call.callGuest(8, 0x2235a0u, 0x2025d4u)) return;
L_2025d4:;
    st<uint32_t>(call, (BZ_W(16) + 0x40u), BZ_W(2));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x2025f8u, 0x2025e0u)) return; // viBufReset__FP5ViBuf
L_2025e0:;
    st<uint64_t>(call, (BZ_W(16) + 0x48u), BZ_D(0));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x202580, 0x2025d4u, 0x2025e0u);

TMB_WAITS(0x202580);
// viBufReset__FP5ViBuf
TMB_ROUTINE(0x2025f8, "viBufReset__FP5ViBuf", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x202640u: goto L_202640;
    case 0x202678u: goto L_202678;
    case 0x202680u: goto L_202680;
    case 0x202690u: goto L_202690;
    case 0x2026b4u: goto L_2026b4;
    case 0x2026c8u: goto L_2026c8;
    case 0x2026e8u: goto L_2026e8;
    case 0x202724u: goto L_202724;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(17) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint32_t>(call, (BZ_W(18) + 0x44u), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x54u)));
    st<uint32_t>(call, (BZ_W(18) + 0xcu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(18) + 0x10u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(18) + 0x14u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(18) + 0x58u), BZ_W(0));
    { const bool c = BZ_SD(3) <= 0; st<uint32_t>(call, (BZ_W(18) + 0x5cu), BZ_W(0)); if (c) { goto L_202678; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x50u)));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u)));
L_202640:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x18u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(17), BZ_W(2));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(5));
    st<uint32_t>(call, (BZ_W(2) + 0x14u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_W(0));
    st<uint64_t>(call, (BZ_W(2) + 0x8u), BZ_D(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x54u)));
    BZ_D(3) = BZ_SD(17) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); st<uint64_t>(call, BZ_W(2), BZ_D(4)); if (c) { if (call.checkpoint(32, 0x202640u)) return; goto L_202640; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x8u))); goto L_202680;
L_202678:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x8u)));
L_202680:;
    { const bool c = BZ_SD(2) <= 0; BZ_D(17) = BZ_D(0) + BZ_D(0); if (c) { goto L_2026c8; } }
    BZ_D(16) = 0xfff0000ull;
    BZ_D(16) = BZ_D(16) | 0xffffull;
L_202690:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    BZ_D(5) = bozo::sx32(BZ_W(17) << 11);
    BZ_D(4) = bozo::sx32(BZ_W(17) << 4);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(7) + BZ_W(4));
    BZ_D(5) = BZ_D(5) & BZ_D(16);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x80u); if (call.callGuest(8, 0x202558u, 0x2026b4u)) return; // scTag2__FP5QWORDPvUiUi
L_2026b4:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x8u)));
    BZ_D(2) = BZ_SD(17) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u))); if (c) { if (call.checkpoint(32, 0x202690u)) return; goto L_202690; } }
L_2026c8:;
    BZ_D(16) = 0xfff0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(17) << 4);
    BZ_D(16) = BZ_D(16) | 0xffffull;
    BZ_D(4) = bozo::sx32(BZ_W(7) + BZ_W(4));
    BZ_D(5) = BZ_D(7) & BZ_D(16);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x202558u, 0x2026e8u)) return; // scTag2__FP5QWORDPvUiUi
L_2026e8:;
    BZ_D(2) = 0x10000000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    BZ_D(2) = BZ_D(2) | 0xb420ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u)));
    st<uint32_t>(call, BZ_W(2), BZ_W(0));
    BZ_D(3) = 0x10000000ull;
    BZ_D(4) = BZ_D(4) & BZ_D(16);
    BZ_D(3) = BZ_D(3) | 0xb410ull;
    BZ_D(2) = 0x10000000ull;
    st<uint32_t>(call, BZ_W(3), BZ_W(4));
    BZ_D(5) = BZ_D(5) & BZ_D(16);
    BZ_D(2) = BZ_D(2) | 0xb430ull;
    st<uint32_t>(call, BZ_W(2), BZ_W(5));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x5u); if (call.callGuest(8, 0x2024e8u, 0x202724u)) return; // setD4_CHCR__FUi
L_202724:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x2025f8, 0x202640u, 0x202678u, 0x202680u, 0x202690u, 0x2026b4u, 0x2026c8u, 0x2026e8u, 0x202724u);

TMB_WAITS(0x2025f8);
// viBufBeginPut__FP5ViBufPPUcPiT1T2
TMB_ROUTINE(0x202740, "viBufBeginPut__FP5ViBufPPUcPiT1T2", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x202778u: goto L_202778;
    case 0x2027a4u: goto L_2027a4;
    case 0x2027e4u: goto L_2027e4;
    case 0x202804u: goto L_202804;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(20) = BZ_D(7) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(19) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(18) = BZ_D(8) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x40u))); if (call.callGuest(8, 0x2235e0u, 0x202778u)) return;
L_202778:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xcu)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u)));
    BZ_D(6) = bozo::sx32(BZ_W(3) + 0x2u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x18u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 11);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(5));
    { const bool c = BZ_D(4) == BZ_D(0); if (c) { ctx->pc = 0x2027a0u; bozo_break(rdram, ctx, rt, 0x7u); goto L_2027a4; } }
L_2027a4:;
    bozo::div(ctx->hi, ctx->lo, BZ_W(2), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(6));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 11);
    BZ_D(5) = bozo::sx32(BZ_W(3) - BZ_W(5));
    BZ_D(7) = ctx->hi;
    BZ_D(4) = bozo::sx32(BZ_W(4) - BZ_W(7));
    BZ_D(2) = BZ_SD(4) < BZ_SD(5) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, BZ_W(17), BZ_W(4)); goto L_2027e4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    st<uint32_t>(call, BZ_W(17), BZ_W(5));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(7));
    st<uint32_t>(call, BZ_W(18), BZ_W(0));
    st<uint32_t>(call, BZ_W(19), BZ_W(2));
    st<uint32_t>(call, BZ_W(20), BZ_W(0)); goto L_202804;
L_2027e4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x18u)));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(7));
    BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(7));
    st<uint32_t>(call, BZ_W(19), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(5) - BZ_W(3));
    st<uint32_t>(call, BZ_W(20), BZ_W(2));
    st<uint32_t>(call, BZ_W(18), BZ_W(3));
L_202804:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x40u)));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); call.tailGuest(0x2235c0u); return;
}
TMB_RESUMES(0x202740, 0x202778u, 0x2027a4u, 0x2027e4u, 0x202804u);

TMB_WAITS(0x202740);
// viBufEndPut__FP5ViBufi
TMB_ROUTINE(0x202828, "viBufEndPut__FP5ViBufi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x202848u: goto L_202848;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x40u))); if (call.callGuest(8, 0x2235e0u, 0x202848u)) return;
L_202848:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u)));
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(16) + 0x48u));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x40u)));
    BZ_D(2) = BZ_D(17) + BZ_D(2);
    st<uint32_t>(call, (BZ_W(16) + 0x14u), BZ_W(3));
    st<uint64_t>(call, (BZ_W(16) + 0x48u), BZ_D(2));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); call.tailGuest(0x2235c0u); return;
}
TMB_RESUMES(0x202828, 0x202848u);

TMB_WAITS(0x202828);
// viBufAddDMA__FP5ViBuf
TMB_ROUTINE(0x202878, "viBufAddDMA__FP5ViBuf", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x2028acu: goto L_2028ac;
    case 0x2028c0u: goto L_2028c0;
    case 0x2028c8u: goto L_2028c8;
    case 0x2028d0u: goto L_2028d0;
    case 0x2028f4u: goto L_2028f4;
    case 0x20290cu: goto L_20290c;
    case 0x202970u: goto L_202970;
    case 0x2029a4u: goto L_2029a4;
    case 0x2029b0u: goto L_2029b0;
    case 0x2029dcu: goto L_2029dc;
    case 0x2029f8u: goto L_2029f8;
    case 0x202a04u: goto L_202a04;
    case 0x202a2cu: goto L_202a2c;
    case 0x202a34u: goto L_202a34;
    case 0x202a3cu: goto L_202a3c;
    case 0x202a40u: goto L_202a40;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff80u);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(22) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(31));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x40u))); if (call.callGuest(8, 0x2235e0u, 0x2028acu)) return;
L_2028ac:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x44u)));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(4) = 0x4f0000ull; if (c) { goto L_2028c8; } }
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4198u); if (call.callGuest(8, 0x1df800u, 0x2028c0u)) return; // ErrMessage__FPc
L_2028c0:;
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_202a40;
L_2028c8:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x5u); if (call.callGuest(8, 0x2024e8u, 0x2028d0u)) return; // setD4_CHCR__FUi
L_2028d0:;
    BZ_D(2) = 0x10000000ull;
    BZ_D(3) = 0x10000000ull;
    BZ_D(2) = BZ_D(2) | 0xb400ull;
    BZ_D(3) = BZ_D(3) | 0xb410ull;
    BZ_D(21) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
     if (call.callGuest(8, 0x202438u, 0x2028f4u)) return; // getFIFOindex__FP5ViBufPv
L_2028f4:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x8u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0xcu)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(7));
    { const bool c = BZ_D(7) == BZ_D(0); if (c) { ctx->pc = 0x202908u; bozo_break(rdram, ctx, rt, 0x7u); goto L_20290c; } }
L_20290c:;
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(3));
    bozo::div(ctx->hi, ctx->lo, BZ_W(2), BZ_W(7));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x10u)));
    BZ_D(4) = ctx->hi;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(4));
    bozo::div(ctx->hi, ctx->lo, BZ_W(3), BZ_W(7));
    st<uint32_t>(call, (BZ_W(18) + 0x10u), BZ_W(2));
    BZ_D(5) = ctx->hi;
    BZ_D(8) = bozo::sx32(BZ_W(5) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(18) + 0xcu), BZ_W(5));
    bozo::div(ctx->hi, ctx->lo, BZ_W(8), BZ_W(7));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x14u)));
    BZ_D(6) = BZ_SD(6) < BZ_SD(3) ? 1u : 0u;
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0x7ffu);
    if (BZ_D(6) != 0) BZ_D(2) = BZ_D(3);
    BZ_D(19) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 11));
    BZ_D(4) = bozo::sx32(BZ_W(19) << 11);
    BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(4));
    BZ_D(16) = ctx->hi;
    { const bool c = BZ_SD(19) <= 0; st<uint32_t>(call, (BZ_W(18) + 0x14u), BZ_W(3)); if (c) { goto L_2029a4; } }
    BZ_D(2) = bozo::sx32(BZ_W(7) + 0xffffffffu);
    { const bool c = BZ_D(7) == BZ_D(0); if (c) { ctx->pc = 0x20296cu; bozo_break(rdram, ctx, rt, 0x7u); goto L_202970; } }
L_202970:;
    BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    bozo::div(ctx->hi, ctx->lo, BZ_W(2), BZ_W(7));
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x80u);
    BZ_D(22) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = ctx->hi;
    BZ_D(5) = bozo::sx32(BZ_W(4) << 11);
    BZ_D(4) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(5) = bozo::sx32(BZ_W(3) + BZ_W(5));
    BZ_D(4) = bozo::sx32(BZ_W(8) + BZ_W(4)); if (call.callGuest(8, 0x202558u, 0x2029a4u)) return; // scTag2__FP5QWORDPvUiUi
L_2029a4:;
    { const bool c = BZ_SD(19) <= 0; BZ_D(17) = BZ_D(0) + BZ_D(0); if (c) { goto L_202a04; } }
    BZ_D(20) = bozo::sx32(BZ_W(19) + 0xffffffffu);
L_2029b0:;
    BZ_D(7) = BZ_D(17) ^ BZ_D(20);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(4) = bozo::sx32(BZ_W(16) << 4);
    BZ_D(5) = bozo::sx32(BZ_W(16) << 11);
    if (BZ_D(7) == 0) BZ_D(6) = BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(5) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x80u); if (call.callGuest(8, 0x202558u, 0x2029dcu)) return; // scTag2__FP5QWORDPvUiUi
L_2029dc:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x8u)));
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x1u);
    BZ_D(5) = BZ_SD(17) < BZ_SD(19) ? 1u : 0u;
    bozo::div(ctx->hi, ctx->lo, BZ_W(3), BZ_W(2));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { ctx->pc = 0x2029f4u; bozo_break(rdram, ctx, rt, 0x7u); goto L_2029f8; } }
L_2029f8:;
    BZ_D(4) = ctx->hi;
    { const bool c = BZ_D(5) != BZ_D(0); BZ_D(16) = BZ_D(4) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x2029b0u)) return; goto L_2029b0; } }
L_202a04:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x10u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(19));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(18) + 0x10u), BZ_W(2)); if (c) { goto L_202a34; } }
    { const bool c = BZ_D(22) == BZ_D(0); BZ_D(2) = 0xfff0000ull; if (c) { goto L_202a2c; } }
    BZ_D(3) = 0x30000000ull;
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(2) = BZ_D(21) & BZ_D(2);
    BZ_D(21) = BZ_D(2) | BZ_D(3);
L_202a2c:;
    BZ_D(4) = BZ_D(21) | 0x100ull; if (call.callGuest(8, 0x2024e8u, 0x202a34u)) return; // setD4_CHCR__FUi
L_202a34:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x40u))); if (call.callGuest(8, 0x2235c0u, 0x202a3cu)) return;
L_202a3c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_202a40:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x80u); return; }
}
TMB_RESUMES(0x202878, 0x2028acu, 0x2028c0u, 0x2028c8u, 0x2028d0u, 0x2028f4u, 0x20290cu, 0x202970u, 0x2029a4u, 0x2029b0u, 0x2029dcu, 0x2029f8u, 0x202a04u, 0x202a2cu, 0x202a34u, 0x202a3cu, 0x202a40u);

TMB_WAITS(0x202878);
// viBufStopDMA__FP5ViBuf
TMB_ROUTINE(0x202a68, "viBufStopDMA__FP5ViBuf", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x202a80u: goto L_202a80;
    case 0x202a8cu: goto L_202a8c;
    case 0x202ad8u: goto L_202ad8;
    case 0x202afcu: goto L_202afc;
    case 0x202b54u: goto L_202b54;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x40u))); if (call.callGuest(8, 0x2235e0u, 0x202a80u)) return;
L_202a80:;
    st<uint32_t>(call, (BZ_W(16) + 0x44u), BZ_W(0));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x5u); if (call.callGuest(8, 0x2024e8u, 0x202a8cu)) return; // setD4_CHCR__FUi
L_202a8c:;
    BZ_D(2) = 0x10000000ull;
    BZ_D(6) = 0x10000000ull;
    BZ_D(2) = BZ_D(2) | 0xb410ull;
    BZ_D(6) = BZ_D(6) | 0xb430ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(4) = 0x10000000ull;
    BZ_D(4) = BZ_D(4) | 0xb420ull;
    BZ_D(5) = 0x10000000ull;
    st<uint32_t>(call, (BZ_W(16) + 0x1cu), BZ_W(3));
    BZ_D(5) = BZ_D(5) | 0xb400ull;
    BZ_D(7) = 0x10000000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(7) = BZ_D(7) | 0x2010ull;
    st<uint32_t>(call, (BZ_W(16) + 0x20u), BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    st<uint32_t>(call, (BZ_W(16) + 0x24u), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    st<uint32_t>(call, (BZ_W(16) + 0x28u), BZ_W(3));
L_202ad8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(7)));
    BZ_D(2) = BZ_D(2) & 0xf0ull;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x202ad8u)) return; goto L_202ad8; } }
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x202478u, 0x202afcu)) return; // setD3_CHCR__FUi
L_202afc:;
    BZ_D(2) = 0x10000000ull;
    BZ_D(8) = 0x10000000ull;
    BZ_D(2) = BZ_D(2) | 0xb010ull;
    BZ_D(8) = BZ_D(8) | 0xb020ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(6) = 0x10000000ull;
    BZ_D(6) = BZ_D(6) | 0xb000ull;
    BZ_D(7) = 0x10000000ull;
    st<uint32_t>(call, (BZ_W(16) + 0x2cu), BZ_W(3));
    BZ_D(7) = BZ_D(7) | 0x2020ull;
    BZ_D(5) = 0x10000000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x40u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(8)));
    BZ_D(5) = BZ_D(5) | 0x2010ull;
    st<uint32_t>(call, (BZ_W(16) + 0x30u), BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    st<uint32_t>(call, (BZ_W(16) + 0x34u), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(7)));
    st<uint32_t>(call, (BZ_W(16) + 0x38u), BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    st<uint32_t>(call, (BZ_W(16) + 0x3cu), BZ_W(2)); if (call.callGuest(8, 0x2235c0u, 0x202b54u)) return;
L_202b54:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x202a68, 0x202a80u, 0x202a8cu, 0x202ad8u, 0x202afcu, 0x202b54u);

TMB_WAITS(0x202a68);
// viBufRestartDMA__FP5ViBuf
TMB_ROUTINE(0x202b68, "viBufRestartDMA__FP5ViBuf", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x202bd4u: goto L_202bd4;
    case 0x202c20u: goto L_202c20;
    case 0x202c34u: goto L_202c34;
    case 0x202c58u: goto L_202c58;
    case 0x202c70u: goto L_202c70;
    case 0x202c78u: goto L_202c78;
    case 0x202c88u: goto L_202c88;
    case 0x202c94u: goto L_202c94;
    case 0x202ca4u: goto L_202ca4;
    case 0x202cccu: goto L_202ccc;
    case 0x202d54u: goto L_202d54;
    case 0x202d60u: goto L_202d60;
    case 0x202d6cu: goto L_202d6c;
    case 0x202d70u: goto L_202d70;
    case 0x202da8u: goto L_202da8;
    case 0x202dacu: goto L_202dac;
    case 0x202db8u: goto L_202db8;
    case 0x202de8u: goto L_202de8;
    case 0x202e04u: goto L_202e04;
    case 0x202e3cu: goto L_202e3c;
    case 0x202e40u: goto L_202e40;
    case 0x202e5cu: goto L_202e5c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff80u);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x38u)));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1cu)));
    BZ_D(3) = bozo::sx32(BZ_W(2) >> 8);
    BZ_D(22) = BZ_D(2) & 0x7full;
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 16);
    BZ_D(3) = BZ_D(3) & 0xfull;
    BZ_D(2) = BZ_D(2) & 0x3ull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x24u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x28u)));
    BZ_D(3) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x40u)));
    BZ_D(18) = bozo::sx32(BZ_W(7) - BZ_W(3));
    BZ_D(21) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(19) = BZ_D(5) | 0x100ull;
    BZ_D(20) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20u))); if (call.callGuest(8, 0x2235e0u, 0x202bd4u)) return;
L_202bd4:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(2) = BZ_D(18) < BZ_D(7) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(8) = 0xfff0000ull; if (c) { goto L_202c88; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(7) - BZ_W(18));
    BZ_D(6) = bozo::sx32(BZ_W(5) << 11);
    BZ_D(8) = BZ_D(8) | 0xffffull;
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1cu)));
    BZ_D(21) = bozo::sx32(BZ_W(2) >> 4);
    BZ_D(20) = BZ_D(3) & BZ_D(8);
    BZ_D(18) = bozo::sx32(BZ_W(18) + BZ_W(6));
    { const bool c = BZ_D(9) == BZ_D(7); BZ_D(4) = BZ_D(0) + BZ_D(0); if (c) { goto L_202c20; } }
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(6));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(2) = BZ_D(9) ^ BZ_D(2);
    if (BZ_D(2) == 0) BZ_D(4) = BZ_D(0);
L_202c20:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xcu)));
    BZ_D(4) = bozo::sx32(BZ_W(4) << 28);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x28u)));
    { const bool c = BZ_D(5) == BZ_D(0); if (c) { ctx->pc = 0x202c30u; bozo_break(rdram, ctx, rt, 0x7u); goto L_202c34; } }
L_202c34:;
    BZ_D(2) = bozo::sx32(BZ_W(5) - BZ_W(2));
    bozo::div(ctx->hi, ctx->lo, BZ_W(2), BZ_W(5));
    BZ_D(3) = BZ_D(3) & BZ_D(8);
    BZ_D(3) = BZ_D(3) | BZ_D(4);
    BZ_D(2) = ctx->hi;
    { const bool c = BZ_SD(2) < 0; BZ_D(19) = BZ_D(3) | 0x100ull; if (c) { goto L_202c70; } }
    { const bool c = BZ_D(5) == BZ_D(0); if (c) { ctx->pc = 0x202c54u; bozo_break(rdram, ctx, rt, 0x7u); goto L_202c58; } }
L_202c58:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10u)));
    BZ_D(2) = BZ_SD(2) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2cu))); goto L_202d70; } }
    BZ_D(2) = bozo::sx32(BZ_W(5) + 0xffffffffu); goto L_202c78;
L_202c70:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10u)));
    BZ_D(2) = bozo::sx32(BZ_W(5) + 0xffffffffu);
L_202c78:;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    st<uint32_t>(call, (BZ_W(16) + 0xcu), BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x10u), BZ_W(3)); goto L_202d6c;
L_202c88:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1cu)));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x202438u, 0x202c94u)) return; // getFIFOindex__FP5ViBufPv
L_202c94:;
    BZ_D(17) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x202438u, 0x202ca4u)) return; // getFIFOindex__FP5ViBufPv
L_202ca4:;
    BZ_D(14) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_D(17) == BZ_D(14); BZ_D(9) = 0xfff0000ull; if (c) { goto L_202d6c; } }
    BZ_D(12) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u)));
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(11) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1cu)));
    BZ_D(3) = bozo::sx32(BZ_W(12) << 11);
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { ctx->pc = 0x202cc8u; bozo_break(rdram, ctx, rt, 0x7u); goto L_202ccc; } }
L_202ccc:;
    BZ_D(7) = bozo::sx32(BZ_W(14) + BZ_W(12));
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(8));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xcu)));
    bozo::divu(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    BZ_D(13) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10u)));
    BZ_D(7) = bozo::sx32(BZ_W(7) - BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(17) << 11);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(13));
    BZ_D(3) = bozo::sx32(BZ_W(8) + BZ_W(3));
    BZ_D(9) = BZ_D(9) | 0xffffull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x28u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(18));
    BZ_D(10) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(21) = bozo::sx32(BZ_W(3) >> 4);
    BZ_D(4) = BZ_D(4) & BZ_D(9);
    BZ_D(5) = ctx->hi;
    bozo::div(ctx->hi, ctx->lo, BZ_W(2), BZ_W(12));
    BZ_D(5) = bozo::sx32(BZ_W(8) + BZ_W(5));
    BZ_D(2) = bozo::sx32(BZ_W(17) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(10));
    BZ_D(20) = BZ_D(2) & BZ_D(9);
    BZ_D(6) = ctx->hi;
    bozo::div(ctx->hi, ctx->lo, BZ_W(7), BZ_W(12));
    BZ_D(6) = bozo::sx32(BZ_W(6) << 11);
    BZ_D(8) = bozo::sx32(BZ_W(8) + BZ_W(6));
    BZ_D(5) = BZ_D(5) ^ BZ_D(8);
    if (BZ_D(5) == 0) BZ_D(11) = BZ_D(0);
    BZ_D(11) = bozo::sx32(BZ_W(11) << 28);
    BZ_D(4) = BZ_D(4) | BZ_D(11);
    BZ_D(2) = ctx->hi;
    { const bool c = BZ_SD(2) < 0; BZ_D(19) = BZ_D(4) | 0x100ull; if (c) { goto L_202d60; } }
    { const bool c = BZ_D(12) == BZ_D(0); if (c) { ctx->pc = 0x202d50u; bozo_break(rdram, ctx, rt, 0x7u); goto L_202d54; } }
L_202d54:;
    BZ_D(2) = BZ_SD(2) < BZ_SD(13) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2cu))); goto L_202d70; } }
L_202d60:;
    BZ_D(2) = bozo::sx32(BZ_W(13) + 0x1u);
    st<uint32_t>(call, (BZ_W(16) + 0xcu), BZ_W(14));
    st<uint32_t>(call, (BZ_W(16) + 0x10u), BZ_W(2));
L_202d6c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2cu)));
L_202d70:;
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10u))); goto L_202dac; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x30u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x10000000ull; if (c) { goto L_202da8; } }
    BZ_D(4) = 0x10000000ull;
    BZ_D(2) = BZ_D(2) | 0xb010ull;
    BZ_D(4) = BZ_D(4) | 0xb020ull;
    st<uint32_t>(call, BZ_W(2), BZ_W(3));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x30u)));
    st<uint32_t>(call, BZ_W(4), BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x34u)));
    BZ_D(4) = BZ_D(4) | 0x100ull; if (call.callGuest(8, 0x202478u, 0x202da8u)) return; // setD3_CHCR__FUi
L_202da8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10u)));
L_202dac:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = 0x10000000ull; if (c) { goto L_202e04; } }
    BZ_D(3) = BZ_D(3) | 0x2010ull;
L_202db8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_SD(2) < 0;  if (c) { if (call.checkpoint(32, 0x202db8u)) return; goto L_202db8; } }
    BZ_D(2) = 0x10000000ull;
    BZ_D(3) = 0x10000000ull;
    BZ_D(2) = BZ_D(2) | 0x2000ull;
    BZ_D(3) = BZ_D(3) | 0x2010ull;
    st<uint32_t>(call, BZ_W(2), BZ_W(22));
L_202de8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_SD(2) < 0;  if (c) { if (call.checkpoint(32, 0x202de8u)) return; goto L_202de8; } }
L_202e04:;
    BZ_D(3) = 0x10000000ull;
    BZ_D(4) = 0x10000000ull;
    BZ_D(3) = BZ_D(3) | 0xb410ull;
    BZ_D(4) = BZ_D(4) | 0xb430ull;
    st<uint32_t>(call, BZ_W(3), BZ_W(18));
    BZ_D(2) = 0x10000000ull;
    st<uint32_t>(call, BZ_W(4), BZ_W(20));
    BZ_D(2) = BZ_D(2) | 0xb420ull;
    st<uint32_t>(call, BZ_W(2), BZ_W(21));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10u)));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x3cu))); goto L_202e40; } }
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x2024e8u, 0x202e3cu)) return; // setD4_CHCR__FUi
L_202e3c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x3cu)));
L_202e40:;
    BZ_D(3) = 0x10000000ull;
    BZ_D(3) = BZ_D(3) | 0x2010ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_W(3), BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x44u), BZ_W(4));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x40u))); if (call.callGuest(8, 0x2235c0u, 0x202e5cu)) return;
L_202e5c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x80u); return; }
}
TMB_RESUMES(0x202b68, 0x202bd4u, 0x202c20u, 0x202c34u, 0x202c58u, 0x202c70u, 0x202c78u, 0x202c88u, 0x202c94u, 0x202ca4u, 0x202cccu, 0x202d54u, 0x202d60u, 0x202d6cu, 0x202d70u, 0x202da8u, 0x202dacu, 0x202db8u, 0x202de8u, 0x202e04u, 0x202e3cu, 0x202e40u, 0x202e5cu);

TMB_WAITS(0x202b68);
// viBufDelete__FP5ViBuf
TMB_ROUTINE(0x202e88, "viBufDelete__FP5ViBuf", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x202ea0u: goto L_202ea0;
    case 0x202eccu: goto L_202ecc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x5u); if (call.callGuest(8, 0x2024e8u, 0x202ea0u)) return; // setD4_CHCR__FUi
L_202ea0:;
    BZ_D(3) = 0x10000000ull;
    BZ_D(4) = 0x10000000ull;
    BZ_D(3) = BZ_D(3) | 0xb420ull;
    BZ_D(4) = BZ_D(4) | 0xb410ull;
    st<uint32_t>(call, BZ_W(3), BZ_W(0));
    BZ_D(2) = 0x10000000ull;
    st<uint32_t>(call, BZ_W(4), BZ_W(0));
    BZ_D(2) = BZ_D(2) | 0xb430ull;
    st<uint32_t>(call, BZ_W(2), BZ_W(0));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x40u))); if (call.callGuest(8, 0x2235b0u, 0x202eccu)) return;
L_202ecc:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x202e88, 0x202ea0u, 0x202eccu);

TMB_WAITS(0x202e88);
// viBufIsActive__FP5ViBuf
TMB_ROUTINE(0x202ee0, "viBufIsActive__FP5ViBuf", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x202efcu: goto L_202efc;
    case 0x202f08u: goto L_202f08;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x40u))); if (call.callGuest(8, 0x2235e0u, 0x202efcu)) return;
L_202efc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x40u)));
    BZ_D(17) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x44u))); if (call.callGuest(8, 0x2235c0u, 0x202f08u)) return;
L_202f08:;
    BZ_D(2) = BZ_D(17) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x202ee0, 0x202efcu, 0x202f08u);

TMB_WAITS(0x202ee0);
// viBufCount__FP5ViBuf
TMB_ROUTINE(0x202f20, "viBufCount__FP5ViBuf", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x202f3cu: goto L_202f3c;
    case 0x202f54u: goto L_202f54;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x40u))); if (call.callGuest(8, 0x2235e0u, 0x202f3cu)) return;
L_202f3c:;
    BZ_D(17) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u)));
    BZ_D(17) = bozo::sx32(BZ_W(17) << 11);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x40u)));
    BZ_D(17) = bozo::sx32(BZ_W(17) + BZ_W(2)); if (call.callGuest(8, 0x2235c0u, 0x202f54u)) return;
L_202f54:;
    BZ_D(2) = BZ_D(17) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x202f20, 0x202f3cu, 0x202f54u);

TMB_WAITS(0x202f20);
// viBufFlush__FP5ViBuf
TMB_ROUTINE(0x202f70, "viBufFlush__FP5ViBuf", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x202f88u: goto L_202f88;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x40u))); if (call.callGuest(8, 0x2235e0u, 0x202f88u)) return;
L_202f88:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x40u)));
    BZ_D(5) = bozo::sx32(BZ_W(3) + 0x7ffu);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffeu);
    if (BZ_D(2) != 0) BZ_D(3) = BZ_D(5);
    BZ_D(3) = bozo::sx32(static_cast<uint32_t>(BZ_SW(3) >> 11));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 11);
    st<uint32_t>(call, (BZ_W(16) + 0x14u), BZ_W(3));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.tailGuest(0x2235c0u); return;
}
TMB_RESUMES(0x202f70, 0x202f88u);

TMB_WAITS(0x202f70);
// viBufModifyPts__FP5ViBufP9TimeStamp
TMB_ROUTINE(0x202fc0, "viBufModifyPts__FP5ViBufP9TimeStamp", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x202ff0u: goto L_202ff0;
    case 0x203040u: goto L_203040;
    case 0x20304cu: goto L_20304c;
    case 0x203074u: goto L_203074;
    case 0x2030bcu: goto L_2030bc;
    case 0x2030d4u: goto L_2030d4;
    case 0x2030dcu: goto L_2030dc;
    case 0x2030e0u: goto L_2030e0;
    case 0x2030ecu: goto L_2030ec;
    case 0x20311cu: goto L_20311c;
    case 0x203120u: goto L_203120;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    BZ_D(11) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(13) = BZ_D(5) + BZ_D(0);
    BZ_D(24) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(11) + 0x5cu)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(11) + 0x58u)));
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, (BZ_W(11) + 0x54u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(5));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(9));
    { const bool c = BZ_D(9) == BZ_D(0); if (c) { ctx->pc = 0x202fecu; bozo_break(rdram, ctx, rt, 0x7u); goto L_202ff0; } }
L_202ff0:;
    bozo::div(ctx->hi, ctx->lo, BZ_W(2), BZ_W(9));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(11) + 0x8u)));
    BZ_D(10) = bozo::sx32(BZ_W(3) << 11);
    BZ_D(4) = ctx->hi;
    { const bool c = BZ_SD(5) <= 0; BZ_D(12) = BZ_D(4) + BZ_D(0); if (c) { goto L_20311c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x18u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(11) + 0x50u)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(12), BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x14u)));
    { const bool c = BZ_D(8) == BZ_D(0); BZ_D(16) = ld<uint64_t>(call, BZ_W(29)); if (c) { goto L_203120; } }
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(13) + 0x14u)));
    { const bool c = BZ_D(7) == BZ_D(0); BZ_D(16) = BZ_D(3) + BZ_D(0); if (c) { goto L_20311c; } }
    BZ_D(15) = BZ_D(0) + BZ_D(0);
    BZ_D(14) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(25) = bozo::sx32(BZ_W(0) + 0x18u);
L_203040:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x10u)));
    { const bool c = BZ_D(10) == BZ_D(0); if (c) { ctx->pc = 0x203048u; bozo_break(rdram, ctx, rt, 0x7u); goto L_20304c; } }
L_20304c:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(13) + 0x10u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(10));
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(6));
    bozo::div(ctx->hi, ctx->lo, BZ_W(2), BZ_W(10));
    BZ_D(3) = ctx->hi;
    BZ_D(3) = BZ_SD(3) < BZ_SD(7) ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(7)); if (c) { goto L_2030d4; } }
    { const bool c = BZ_D(10) == BZ_D(15); if (c) { ctx->pc = 0x203070u; bozo_break(rdram, ctx, rt, 0x7u); goto L_203074; } }
L_203074:;
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(4));
    BZ_D(3) = BZ_SD(8) < BZ_SD(2) ? 1u : 0u;
    if (BZ_D(3) != 0) BZ_D(2) = BZ_D(8);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    bozo::div(ctx->hi, ctx->lo, BZ_W(4), BZ_W(10));
    BZ_D(2) = bozo::sx32(BZ_W(8) - BZ_W(2));
    st<uint32_t>(call, (BZ_W(5) + 0x14u), BZ_W(2));
    BZ_D(3) = ctx->hi;
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, (BZ_W(5) + 0x10u), BZ_W(3)); if (c) { goto L_2030dc; } }
    BZ_D(2) = ld<uint64_t>(call, BZ_W(5));
    { const bool c = BZ_SD(2) < 0; if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(11) + 0x58u))); goto L_2030bc; } }
    st<uint32_t>(call, (BZ_W(5) + 0x14u), BZ_W(0));
    st<uint64_t>(call, BZ_W(5), BZ_D(14));
    st<uint64_t>(call, (BZ_W(5) + 0x8u), BZ_D(14));
    st<uint32_t>(call, (BZ_W(5) + 0x10u), BZ_W(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(11) + 0x58u)));
L_2030bc:;
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, (BZ_W(11) + 0x54u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(3) = BZ_SD(14) < BZ_SD(2) ? 1u : 0u;
    if (BZ_D(3) == 0) BZ_D(2) = BZ_D(0);
    st<uint32_t>(call, (BZ_W(11) + 0x58u), BZ_W(2)); goto L_2030e0;
L_2030d4:;
    BZ_D(24) = BZ_D(0) + BZ_D(0); goto L_2030e0;
L_2030dc:;
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, (BZ_W(11) + 0x54u)));
L_2030e0:;
    BZ_D(2) = bozo::sx32(BZ_W(12) + 0x1u);
    { const bool c = BZ_D(9) == BZ_D(15); if (c) { ctx->pc = 0x2030e8u; bozo_break(rdram, ctx, rt, 0x7u); goto L_2030ec; } }
L_2030ec:;
    bozo::div(ctx->hi, ctx->lo, BZ_W(2), BZ_W(9));
    BZ_D(3) = ctx->hi;
    { const bool c = BZ_D(24) == BZ_D(0); BZ_D(12) = BZ_D(3) + BZ_D(0); if (c) { goto L_20311c; } }
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(12), BZ_W(25));
    BZ_D(5) = bozo::sx32(BZ_W(2) + BZ_W(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x14u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(8) = BZ_D(2) + BZ_D(0); if (c) { goto L_20311c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(13) + 0x14u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(7) = BZ_D(2) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x203040u)) return; goto L_203040; } }
L_20311c:;
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
L_203120:;
    BZ_D(2) = BZ_D(0) + BZ_D(0);
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x202fc0, 0x202ff0u, 0x203040u, 0x20304cu, 0x203074u, 0x2030bcu, 0x2030d4u, 0x2030dcu, 0x2030e0u, 0x2030ecu, 0x20311cu, 0x203120u);

// viBufPutTs__FP5ViBufP9TimeStamp
TMB_ROUTINE(0x203130, "viBufPutTs__FP5ViBufP9TimeStamp", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x203158u: goto L_203158;
    case 0x203174u: goto L_203174;
    case 0x203190u: goto L_203190;
    case 0x2031ecu: goto L_2031ec;
    case 0x2031f8u: goto L_2031f8;
    case 0x203200u: goto L_203200;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x40u))); if (call.callGuest(8, 0x2235e0u, 0x203158u)) return;
L_203158:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x58u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x54u)));
    BZ_D(3) = BZ_SD(3) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_2031f8; } }
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x202fc0u, 0x203174u)) return; // viBufModifyPts__FP5ViBufP9TimeStamp
L_203174:;
    BZ_D(4) = ld<uint64_t>(call, BZ_W(17));
    { const bool c = BZ_SD(4) >= 0; if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x5cu))); goto L_203190; } }
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(17) + 0x8u));
    { const bool c = BZ_SD(2) < 0; BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_2031f8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x5cu)));
L_203190:;
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x18u);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x50u)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(7));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(6));
    st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_W(3));
    st<uint64_t>(call, BZ_W(2), BZ_D(4));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x5cu)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x14u)));
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(7));
    BZ_D(4) = bozo::sx32(BZ_W(3) + BZ_W(6));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(17) + 0x8u));
    st<uint32_t>(call, (BZ_W(4) + 0x14u), BZ_W(5));
    st<uint64_t>(call, (BZ_W(2) + 0x8u), BZ_D(3));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x5cu)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x54u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x58u)));
    bozo::div(ctx->hi, ctx->lo, BZ_W(3), BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, (BZ_W(16) + 0x58u), BZ_W(2));
    { const bool c = BZ_D(4) == BZ_D(0); if (c) { ctx->pc = 0x2031e8u; bozo_break(rdram, ctx, rt, 0x7u); goto L_2031ec; } }
L_2031ec:;
    BZ_D(5) = ctx->hi;
    st<uint32_t>(call, (BZ_W(16) + 0x5cu), BZ_W(5));
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
L_2031f8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x40u))); if (call.callGuest(8, 0x2235c0u, 0x203200u)) return;
L_203200:;
    BZ_D(2) = BZ_D(18) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x203130, 0x203158u, 0x203174u, 0x203190u, 0x2031ecu, 0x2031f8u, 0x203200u);

TMB_WAITS(0x203130);
// viBufGetTs__FP5ViBufP9TimeStamp
TMB_ROUTINE(0x203220, "viBufGetTs__FP5ViBufP9TimeStamp", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x203298u: goto L_203298;
    case 0x2032bcu: goto L_2032bc;
    case 0x2032f0u: goto L_2032f0;
    case 0x203300u: goto L_203300;
    case 0x203364u: goto L_203364;
    case 0x20337cu: goto L_20337c;
    case 0x203384u: goto L_203384;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff90u);
    BZ_D(2) = 0x10000000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    BZ_D(2) = BZ_D(2) | 0xb410ull;
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    BZ_D(3) = 0x10000000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(3) = BZ_D(3) | 0x2020ull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(21) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(31));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(20) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(17) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x38u)));
    BZ_D(3) = bozo::sx32(BZ_W(2) >> 8);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x8u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 16);
    BZ_D(3) = BZ_D(3) & 0xfull;
    BZ_D(2) = BZ_D(2) & 0x3ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x40u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(19) = bozo::sx32(BZ_W(5) << 11);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(17) = BZ_D(17) & 0x7full;
    BZ_D(16) = bozo::sx32(BZ_W(16) - BZ_W(2)); if (call.callGuest(8, 0x2235e0u, 0x203298u)) return;
L_203298:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(17) = bozo::sx32(static_cast<uint32_t>(BZ_SW(17) >> 3));
    st<uint64_t>(call, (BZ_W(21) + 0x8u), BZ_D(2));
    BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(17));
    st<uint64_t>(call, BZ_W(21), BZ_D(2));
    BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(19));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    { const bool c = BZ_D(19) == BZ_D(0); if (c) { ctx->pc = 0x2032b8u; bozo_break(rdram, ctx, rt, 0x7u); goto L_2032bc; } }
L_2032bc:;
    BZ_D(10) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x58u)));
    BZ_D(9) = BZ_D(0) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(16) - BZ_W(2));
    bozo::divu(ctx->hi, ctx->lo, BZ_W(16), BZ_W(19));
    BZ_D(3) = ctx->hi;
    { const bool c = BZ_SD(10) <= 0; BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x5cu))); if (c) { goto L_20337c; } }
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x54u)));
    BZ_D(12) = bozo::sx32(BZ_W(4) - BZ_W(10));
    BZ_D(11) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x50u)));
    BZ_D(16) = bozo::sx32(BZ_W(3) + BZ_W(19));
    BZ_D(2) = bozo::sx32(BZ_W(12) + BZ_W(8));
L_2032f0:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x18u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(9));
    { const bool c = BZ_D(8) == BZ_D(0); if (c) { ctx->pc = 0x2032fcu; bozo_break(rdram, ctx, rt, 0x7u); goto L_203300; } }
L_203300:;
    bozo::div(ctx->hi, ctx->lo, BZ_W(2), BZ_W(8));
    BZ_D(4) = ctx->hi;
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(5));
    BZ_D(7) = bozo::sx32(BZ_W(2) + BZ_W(11));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x10u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x14u)));
    BZ_D(3) = bozo::sx32(BZ_W(16) - BZ_W(3));
    bozo::div(ctx->hi, ctx->lo, BZ_W(3), BZ_W(19));
    BZ_D(2) = ctx->hi;
    BZ_D(2) = BZ_SD(2) < BZ_SD(4) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(6) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (c) { goto L_203364; } }
    BZ_D(3) = ld<uint64_t>(call, BZ_W(7));
    BZ_D(20) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x58u)));
    st<uint64_t>(call, BZ_W(21), BZ_D(3));
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(3) = BZ_SD(2) < 2ll ? 1u : 0u;
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(7) + 0x8u));
    if (BZ_D(3) == 0) BZ_D(2) = BZ_D(20);
    BZ_D(4) = bozo::sx32(BZ_W(4) - BZ_W(2));
    st<uint64_t>(call, (BZ_W(21) + 0x8u), BZ_D(5));
    st<uint64_t>(call, (BZ_W(7) + 0x8u), BZ_D(6));
    st<uint32_t>(call, (BZ_W(18) + 0x58u), BZ_W(4));
    st<uint64_t>(call, BZ_W(7), BZ_D(6));
L_203364:;
    BZ_D(9) = bozo::sx32(BZ_W(9) + 0x1u);
    BZ_D(2) = BZ_SD(9) < BZ_SD(10) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_20337c; } }
    { const bool c = BZ_D(20) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(12) + BZ_W(8)); if (c) { if (call.checkpoint(32, 0x2032f0u)) return; goto L_2032f0; } }
L_20337c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x40u))); if (call.callGuest(8, 0x2235c0u, 0x203384u)) return;
L_203384:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); return; }
}
TMB_RESUMES(0x203220, 0x203298u, 0x2032bcu, 0x2032f0u, 0x203300u, 0x203364u, 0x20337cu, 0x203384u);

TMB_WAITS(0x203220);
}
