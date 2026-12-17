// TMB decompilation: pkt, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "tmb/decomp/lifted.h"

namespace
{
// pktInitVu1Dma__FP9Vu1DmaPktP6QwDataT1
TMB_ROUTINE(0x1e9ad8, "pktInitVu1Dma__FP9Vu1DmaPktP6QwDataT1", leaf, none)
{
    TMB_LIFTED;
    st<uint32_t>(call, (BZ_W(4) + 0x8u), BZ_W(5));
    st<uint32_t>(call, (BZ_W(4) + 0x4u), BZ_W(6));
    st<uint32_t>(call, (BZ_W(4) + 0xcu), BZ_W(0));
    { st<uint32_t>(call, BZ_W(4), BZ_W(5)); return; }
}

// pktClipUVScroll__FPfT0
TMB_ROUTINE(0x1e9af0, "pktClipUVScroll__FPfT0", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1e9b1cu: goto L_1e9b1c;
    case 0x1e9b48u: goto L_1e9b48;
    case 0x1e9b50u: goto L_1e9b50;
    case 0x1e9b84u: goto L_1e9b84;
    case 0x1e9bb4u: goto L_1e9bb4;
    default: break;
    }
    BZ_D(1) = 0x3f000000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(1) = ld<uint32_t>(call, BZ_W(4));
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1e9b1c; } }
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(0) = bozo::fsub(ctx, BZ_F(1), BZ_F(0)); goto L_1e9b48;
L_1e9b1c:;
    BZ_D(1) = 0xffffffffbf000000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(1) = ld<uint32_t>(call, BZ_W(5)); goto L_1e9b50; } }
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
L_1e9b48:;
    st<uint32_t>(call, BZ_W(4), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(5));
L_1e9b50:;
    BZ_D(1) = 0x3f000000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1e9b84; } }
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(0) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    { st<uint32_t>(call, BZ_W(5), BZ_F(0)); return; }
L_1e9b84:;
    BZ_D(1) = 0xffffffffbf000000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1e9bb4; } }
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, BZ_W(5), BZ_F(0));
L_1e9bb4:;
    { return; }
}
TMB_RESUMES(0x1e9af0, 0x1e9b1cu, 0x1e9b48u, 0x1e9b50u, 0x1e9b84u, 0x1e9bb4u);

// pktGetMatrix__FPA3_f
TMB_ROUTINE(0x1ea5a0, "pktGetMatrix__FPA3_f", leaf, none)
{
    TMB_LIFTED;
    st128(call, BZ_W(4), &BZ_VF(1));
    st128(call, (BZ_W(4) + 0x10u), &BZ_VF(2));
    st128(call, (BZ_W(4) + 0x20u), &BZ_VF(3));
    { st128(call, (BZ_W(4) + 0x30u), &BZ_VF(6)); return; }
}

// pktGetLightDir__FPA3_f
TMB_ROUTINE(0x1ea5b8, "pktGetLightDir__FPA3_f", leaf, none)
{
    TMB_LIFTED;
    st128(call, BZ_W(4), &BZ_VF(7));
    st128(call, (BZ_W(4) + 0x10u), &BZ_VF(8));
    { st128(call, (BZ_W(4) + 0x20u), &BZ_VF(9)); return; }
}

// pktAddPlaceHolderTex__FP9Vu1DmaPkt
TMB_ROUTINE(0x1ea608, "pktAddPlaceHolderTex__FP9Vu1DmaPkt", leaf, none)
{
    TMB_LIFTED;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x8u)));
    BZ_Q(3) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    BZ_D(3) = 0x10000000ull;
    st128(call, BZ_W(5), &BZ_Q(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x8u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x10u);
    { st<uint32_t>(call, (BZ_W(4) + 0x8u), BZ_W(2)); return; }
}

// pktFlushVu1Objs__FP9Vu1DmaPkt
TMB_ROUTINE(0x1ea628, "pktFlushVu1Objs__FP9Vu1DmaPkt", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xcu)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(3) = BZ_D(3) < 0x1ull ? 1u : 0u;
    BZ_D(2) = bozo::sx32(BZ_W(3) << 2);
    if (BZ_D(3) != 0) BZ_D(5) = BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(4) + BZ_W(5));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    st<uint32_t>(call, (BZ_W(4) + 0xcu), BZ_W(3));
    st<uint32_t>(call, (BZ_W(4) + 0x8u), BZ_W(6));
    { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(5))); return; }
}

// pktLinkAlphaObj__FP9Vu1DmaPktP6QwDataf
TMB_ROUTINE(0x1ea658, "pktLinkAlphaObj__FP9Vu1DmaPktP6QwDataf", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1ea69cu: goto L_1ea69c;
    case 0x1ea6bcu: goto L_1ea6bc;
    default: break;
    }
    BZ_D(1) = 0x41000000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(7) = BZ_D(5) + BZ_D(0);
    BZ_D(8) = BZ_D(4) + BZ_D(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(12)));
    { const bool c = !bozo::fcond(ctx); BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1ea6bc; } }
    BZ_D(1) = 0x44800000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(12)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1ea69c; } }
    BZ_D(1) = 0x447e0000ull;
    BZ_F(12) = BZ_W(1);
L_1ea69c:;
    BZ_D(1) = 0x3e000000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(12), BZ_F(0));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(5) = bozo::sx32(BZ_F(1));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1u);
L_1ea6bc:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x8u)));
    BZ_Q(2) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    BZ_D(2) = 0x20000000ull;
    BZ_D(5) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(4) = 0xfff0000ull;
    st128(call, BZ_W(3), &BZ_Q(2));
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(7) = BZ_D(7) & BZ_D(4);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x10u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x8u)));
    BZ_D(3) = bozo::sx32(BZ_W(5) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x4u)));
    BZ_D(2) = BZ_D(2) & BZ_D(4);
    st<uint32_t>(call, (BZ_W(6) + 0x4u), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x10u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(5) + 0x4u), BZ_W(7));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x8u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x10u);
    { st<uint32_t>(call, (BZ_W(8) + 0x8u), BZ_W(2)); return; }
}
TMB_RESUMES(0x1ea658, 0x1ea69cu, 0x1ea6bcu);

// pktInitReverseAlphaOT__FP9Vu1DmaPktP6QwDataPP6QwData
TMB_ROUTINE(0x1ea710, "pktInitReverseAlphaOT__FP9Vu1DmaPktP6QwDataPP6QwData", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1ea728u: goto L_1ea728;
    default: break;
    }
    st<uint32_t>(call, (BZ_W(4) + 0x10u), BZ_W(5));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x80u);
    st<uint32_t>(call, (BZ_W(4) + 0x14u), BZ_W(6));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x800u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x200u);
    BZ_D(7) = 0x20000000ull;
L_1ea728:;
    BZ_D(2) = bozo::sx32(BZ_W(5) + 0xfffffff0u);
    st<uint32_t>(call, BZ_W(5), BZ_W(7));
    st<uint32_t>(call, (BZ_W(5) + 0x4u), BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    st<uint32_t>(call, BZ_W(6), BZ_W(5));
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_SD(3) >= 0; BZ_D(6) = bozo::sx32(BZ_W(6) + 0xfffffffcu); if (c) { if (call.checkpoint(32, 0x1ea728u)) return; goto L_1ea728; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x10u)));
    BZ_Q(2) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    BZ_D(2) = 0x70000000ull;
    { st128(call, BZ_W(3), &BZ_Q(2)); return; }
}
TMB_RESUMES(0x1ea710, 0x1ea728u);

// pktAttachAlphaOT__FP9Vu1DmaPktT0
TMB_ROUTINE(0x1ea760, "pktAttachAlphaOT__FP9Vu1DmaPktT0", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x10u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x8u)));
    ld128(call, (BZ_W(2) + 0x800u), &BZ_Q(3));
    { st128(call, BZ_W(4), &BZ_Q(3)); return; }
}

// pktCacheForAsm__FP6QwData
TMB_ROUTINE(0x1ea778, "pktCacheForAsm__FP6QwData", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1ea8fcu: goto L_1ea8fc;
    case 0x1ea904u: goto L_1ea904;
    case 0x1ea90cu: goto L_1ea90c;
    case 0x1ea92cu: goto L_1ea92c;
    case 0x1ea950u: goto L_1ea950;
    case 0x1ea980u: goto L_1ea980;
    case 0x1ea9bcu: goto L_1ea9bc;
    case 0x1ea9e0u: goto L_1ea9e0;
    case 0x1eaa00u: goto L_1eaa00;
    case 0x1eaa50u: goto L_1eaa50;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff50u);
    BZ_D(3) = 0x0ull;
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    BZ_D(5) = 0x0ull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    BZ_D(6) = 0x0ull;
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(23));
    BZ_D(7) = 0x0ull;
    BZ_D(8) = 0x0ull;
    BZ_D(9) = 0x0ull;
    BZ_D(10) = 0x0ull;
    BZ_D(11) = 0x0ull;
    BZ_D(12) = 0x0ull;
    BZ_D(13) = 0x0ull;
    BZ_D(14) = 0x0ull;
    BZ_D(15) = 0x0ull;
    BZ_D(16) = 0x0ull;
    BZ_D(17) = 0x0ull;
    BZ_D(23) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(19));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x3270u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x3000u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xd48u);
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xd68u);
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0xd28u);
    BZ_D(9) = bozo::sx32(BZ_W(9) + 0xce8u);
    BZ_D(10) = bozo::sx32(BZ_W(10) + 0xd08u);
    BZ_D(11) = bozo::sx32(BZ_W(11) + 0xcc8u);
    BZ_D(12) = bozo::sx32(BZ_W(12) + 0x1db8u);
    BZ_D(13) = bozo::sx32(BZ_W(13) + 0x90u);
    BZ_D(14) = bozo::sx32(BZ_W(14) + 0x70u);
    BZ_D(15) = bozo::sx32(BZ_W(15) + 0xb0u);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0xc78u);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1700u);
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(31));
    BZ_D(2) = 0x15000000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(22));
    BZ_D(3) = bozo::sx32(BZ_W(3) >> 3);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(21));
    BZ_D(5) = bozo::sx32(BZ_W(5) >> 3);
    BZ_D(6) = bozo::sx32(BZ_W(6) >> 3);
    BZ_D(7) = bozo::sx32(BZ_W(7) >> 3);
    BZ_D(8) = bozo::sx32(BZ_W(8) >> 3);
    BZ_D(9) = bozo::sx32(BZ_W(9) >> 3);
    BZ_D(10) = bozo::sx32(BZ_W(10) >> 3);
    BZ_D(11) = bozo::sx32(BZ_W(11) >> 3);
    BZ_D(12) = bozo::sx32(BZ_W(12) >> 3);
    BZ_D(13) = bozo::sx32(BZ_W(13) >> 3);
    BZ_D(14) = bozo::sx32(BZ_W(14) >> 3);
    BZ_D(15) = bozo::sx32(BZ_W(15) >> 3);
    BZ_D(16) = bozo::sx32(BZ_W(16) >> 3);
    BZ_D(17) = bozo::sx32(BZ_W(17) >> 3);
    BZ_D(4) = 0x3000000ull;
    BZ_D(18) = 0x2000000ull;
    BZ_D(19) = 0x3000000ull;
    BZ_D(20) = 0x2000000ull;
    BZ_D(17) = BZ_D(17) | BZ_D(2);
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    BZ_D(5) = BZ_D(5) | BZ_D(2);
    BZ_D(6) = BZ_D(6) | BZ_D(2);
    BZ_D(7) = BZ_D(7) | BZ_D(2);
    BZ_D(8) = BZ_D(8) | BZ_D(2);
    BZ_D(9) = BZ_D(9) | BZ_D(2);
    BZ_D(10) = BZ_D(10) | BZ_D(2);
    BZ_D(11) = BZ_D(11) | BZ_D(2);
    BZ_D(12) = BZ_D(12) | BZ_D(2);
    BZ_D(13) = BZ_D(13) | BZ_D(2);
    BZ_D(14) = BZ_D(14) | BZ_D(2);
    BZ_D(15) = BZ_D(15) | BZ_D(2);
    BZ_D(16) = BZ_D(16) | BZ_D(2);
    BZ_D(4) = BZ_D(4) | 0x234ull;
    BZ_D(18) = BZ_D(18) | 0xe6ull;
    BZ_D(19) = BZ_D(19) | 0x2feull;
    BZ_D(20) = BZ_D(20) | 0x81ull;
    st<uint32_t>(call, (BZ_W(23) + 0x1a0u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(23) + 0x1e0u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(23) + 0x1a4u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(23) + 0x1a8u), BZ_W(18));
    st<uint32_t>(call, (BZ_W(23) + 0x1b0u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(23) + 0x1b4u), BZ_W(5));
    st<uint32_t>(call, (BZ_W(23) + 0x1b8u), BZ_W(6));
    st<uint32_t>(call, (BZ_W(23) + 0x1bcu), BZ_W(7));
    st<uint32_t>(call, (BZ_W(23) + 0x1c0u), BZ_W(8));
    st<uint32_t>(call, (BZ_W(23) + 0x1c4u), BZ_W(9));
    st<uint32_t>(call, (BZ_W(23) + 0x1c8u), BZ_W(10));
    st<uint32_t>(call, (BZ_W(23) + 0x1ccu), BZ_W(11));
    st<uint32_t>(call, (BZ_W(23) + 0x1d0u), BZ_W(12));
    st<uint32_t>(call, (BZ_W(23) + 0x1d4u), BZ_W(13));
    st<uint32_t>(call, (BZ_W(23) + 0x1d8u), BZ_W(14));
    st<uint32_t>(call, (BZ_W(23) + 0x1dcu), BZ_W(15));
    st<uint32_t>(call, (BZ_W(23) + 0x280u), BZ_W(16));
    st<uint32_t>(call, (BZ_W(23) + 0xdcu), BZ_W(17));
    st<uint32_t>(call, (BZ_W(23) + 0x1e4u), BZ_W(19));
    st<uint32_t>(call, (BZ_W(23) + 0x1e8u), BZ_W(20)); if (call.callGuest(8, 0x1c00f0u, 0x1ea8fcu)) return; // isEnabled__7CsColorv
L_1ea8fc:;
    st<uint32_t>(call, (BZ_W(23) + 0x8cu), BZ_W(2)); if (call.callGuest(8, 0x1f7c00u, 0x1ea904u)) return; // todActive__Fv
L_1ea904:;
    st<uint32_t>(call, (BZ_W(23) + 0x90u), BZ_W(2)); if (call.callGuest(8, 0x1f7c00u, 0x1ea90cu)) return; // todActive__Fv
L_1ea90c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(29) + 0x4u); if (c) { goto L_1eaa50; } }
    BZ_D(18) = bozo::sx32(BZ_W(29) + 0x8u);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(22) = bozo::sx32(BZ_W(0) + 0x3du); if (call.callGuest(8, 0x1fdf60u, 0x1ea92cu)) return; // viewGetAmbient__FPfT0T0
L_1ea92c:;
    BZ_F(2) = ld<uint32_t>(call, BZ_W(29));
    BZ_D(4) = bozo::sx32(BZ_W(23) + 0x130u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    st<uint32_t>(call, (BZ_W(23) + 0x12cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(23) + 0x120u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(23) + 0x124u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(23) + 0x128u), BZ_F(1)); if (call.callGuest(8, 0x1c3b90u, 0x1ea950u)) return; // fogGetFogValues__FP6QwData
L_1ea950:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0xcu);
    BZ_D(19) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(20) = bozo::sx32(BZ_W(29) + 0x14u);
    BZ_D(21) = bozo::sx32(BZ_W(29) + 0x18u);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(7) = BZ_D(16) + BZ_D(0);
    BZ_D(8) = BZ_D(19) + BZ_D(0);
    BZ_D(9) = BZ_D(20) + BZ_D(0);
    BZ_D(10) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x1c3bb0u, 0x1ea980u)) return; // fogGetFogParms__FPfT0T0T0PiT4T4
L_1ea980:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14u)));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u)));
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x18u)));
    BZ_D(2) = BZ_D(2) << 8;
    BZ_D(7) = BZ_D(7) | BZ_D(2);
    st<uint64_t>(call, (BZ_W(23) + 0x148u), BZ_D(22));
    BZ_D(3) = BZ_D(3) << 16;
    BZ_Q(2) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    BZ_D(7) = BZ_D(7) | BZ_D(3);
    st128(call, (BZ_W(23) + 0x190u), &BZ_Q(2));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(23) + 0x140u), BZ_D(7)); if (call.callGuest(8, 0x1f8448u, 0x1ea9bcu)) return; // todGetAmbient__FPfT0T0
L_1ea9bc:;
    BZ_F(2) = ld<uint32_t>(call, BZ_W(29));
    BZ_D(4) = bozo::sx32(BZ_W(23) + 0x160u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    st<uint32_t>(call, (BZ_W(23) + 0x15cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(23) + 0x150u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(23) + 0x154u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(23) + 0x158u), BZ_F(1)); if (call.callGuest(8, 0x1c3d00u, 0x1ea9e0u)) return; // fogGetTODFogValues__FP6QwData
L_1ea9e0:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(8) = BZ_D(19) + BZ_D(0);
    BZ_D(9) = BZ_D(20) + BZ_D(0);
    BZ_D(10) = BZ_D(21) + BZ_D(0);
    BZ_D(5) = BZ_D(4) + BZ_D(0);
    BZ_D(6) = BZ_D(4) + BZ_D(0);
    BZ_D(7) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1c3d20u, 0x1eaa00u)) return; // fogGetTODFogParms__FPfT0T0T0PiT4T4
L_1eaa00:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14u)));
    BZ_D(5) = 0x50000000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u)));
    BZ_Q(8) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x18u)));
    BZ_D(2) = BZ_D(2) << 8;
    BZ_D(4) = BZ_D(4) | BZ_D(2);
    BZ_D(7) = 0x10000000ull;
    BZ_D(7) = BZ_D(7) << 32;
    BZ_D(7) = BZ_D(7) | 0x8001ull;
    BZ_D(3) = BZ_D(3) << 16;
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xeu);
    st128(call, (BZ_W(23) + 0x190u), &BZ_Q(8));
    BZ_D(4) = BZ_D(4) | BZ_D(3);
    BZ_D(5) = BZ_D(5) | 0x2ull;
    st<uint64_t>(call, (BZ_W(23) + 0x170u), BZ_D(4));
    st<uint64_t>(call, (BZ_W(23) + 0x178u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(23) + 0x180u), BZ_D(7));
    st<uint64_t>(call, (BZ_W(23) + 0x188u), BZ_D(6));
    st<uint32_t>(call, (BZ_W(23) + 0x19cu), BZ_W(5));
L_1eaa50:;
    BZ_Q(2) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    BZ_D(2) = 0x50000000ull;
    BZ_Q(8) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    st128(call, (BZ_W(23) + 0xf0u), &BZ_Q(2));
    BZ_D(4) = 0x6c000000ull;
    BZ_Q(2) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    BZ_D(5) = 0x6c020000ull;
    st128(call, (BZ_W(23) + 0x100u), &BZ_Q(2));
    BZ_D(6) = 0x6c020000ull;
    st128(call, (BZ_W(23) + 0x110u), &BZ_Q(2));
    BZ_D(7) = 0x6c030000ull;
    st128(call, (BZ_W(23) + 0x1f0u), &BZ_Q(2));
    BZ_D(3) = 0x6c0b0000ull;
    st128(call, (BZ_W(23) + 0x200u), &BZ_Q(2));
    BZ_D(4) = BZ_D(4) | 0x96ull;
    st128(call, (BZ_W(23) + 0x3d0u), &BZ_Q(8));
    BZ_D(5) = BZ_D(5) | 0x4ull;
    BZ_D(6) = BZ_D(6) | 0x14ull;
    BZ_D(7) = BZ_D(7) | 0x6ull;
    BZ_D(2) = 0x11000000ull;
    BZ_D(3) = BZ_D(3) | 0xa5ull;
    st<uint32_t>(call, (BZ_W(23) + 0x3dcu), BZ_W(3));
    st<uint32_t>(call, (BZ_W(23) + 0x10cu), BZ_W(4));
    st<uint32_t>(call, (BZ_W(23) + 0x11cu), BZ_W(5));
    st<uint32_t>(call, (BZ_W(23) + 0x1fcu), BZ_W(6));
    st<uint32_t>(call, (BZ_W(23) + 0x20cu), BZ_W(7));
    st<uint32_t>(call, (BZ_W(23) + 0xf8u), BZ_W(2));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xb0u); return; }
}
TMB_RESUMES(0x1ea778, 0x1ea8fcu, 0x1ea904u, 0x1ea90cu, 0x1ea92cu, 0x1ea950u, 0x1ea980u, 0x1ea9bcu, 0x1ea9e0u, 0x1eaa00u, 0x1eaa50u);

}
