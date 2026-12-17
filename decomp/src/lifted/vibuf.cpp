// TMB decompilation: vibuf, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "tmb/decomp/lifted.h"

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
}
