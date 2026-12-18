// TMB decompilation: hierc, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// hier2pFlushDma__Fv
TMB_ROUTINE(0x1d28f0, "hier2pFlushDma__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1d292cu: goto L_1d292c;
    case 0x1d293cu: goto L_1d293c;
    case 0x1d2948u: goto L_1d2948;
    case 0x1d2984u: goto L_1d2984;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    st<uint32_t>(call, BZ_GP(sym::objsInPacket), BZ_W(0));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(19) = 0x10000000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(19) = BZ_D(19) | 0x9020ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = 0x10000000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(17) = BZ_D(17) | 0x9030ull;
    st<uint32_t>(call, BZ_GP(sym::objsInAlphaPacket), BZ_W(0));
    BZ_D(16) = 0x10000000ull; if (call.callGuest(8, 0x2240f8u, 0x1d292cu)) return;
L_1d292c:;
    BZ_D(16) = BZ_D(16) | 0x9000ull;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x145u); if (call.callGuest(8, 0x223820u, 0x1d293cu)) return;
L_1d293c:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x203c18u, 0x1d2948u)) return;
L_1d2948:;
    BZ_D(3) = 0x230000ull;
    BZ_D(2) = 0xfff0000ull;
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x90u);
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d2958u)) { st<uint32_t>(call, BZ_W(19), BZ_W(0)); }
    BZ_D(3) = BZ_D(3) & BZ_D(2);
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d2960u)) { st<uint32_t>(call, BZ_W(17), BZ_W(3)); }
    BZ_D(2) = 0x10000000ull;
    BZ_D(2) = BZ_D(2) | 0xe010ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2u);
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d2970u)) { st<uint32_t>(call, BZ_W(2), BZ_W(3)); }
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d2978u)) { st<uint32_t>(call, BZ_W(16), BZ_W(18)); }
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x203c18u, 0x1d2984u)) return;
L_1d2984:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hier2ndDmaPtr)));
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d2988u)) { st<uint32_t>(call, BZ_W(19), BZ_W(0)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d298cu)) { st<uint32_t>(call, BZ_W(17), BZ_W(3)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d2990u)) { st<uint32_t>(call, BZ_W(16), BZ_W(18)); }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x1d28f0, 0x1d292cu, 0x1d293cu, 0x1d2948u, 0x1d2984u);

TMB_PORT_ORIGINAL(0x1d28f0);
TMB_WAITS(0x1d28f0);
// hier__Fi
TMB_ROUTINE(0x1d2ea0, "hier__Fi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1d2ed0u: goto L_1d2ed0;
    case 0x1d2f1cu: goto L_1d2f1c;
    case 0x1d2f30u: goto L_1d2f30;
    case 0x1d2f38u: goto L_1d2f38;
    case 0x1d2f40u: goto L_1d2f40;
    case 0x1d2f58u: goto L_1d2f58;
    case 0x1d2f60u: goto L_1d2f60;
    case 0x1d2f70u: goto L_1d2f70;
    case 0x1d2f78u: goto L_1d2f78;
    case 0x1d2f88u: goto L_1d2f88;
    case 0x1d2f8cu: goto L_1d2f8c;
    case 0x1d2f94u: goto L_1d2f94;
    case 0x1d2fa4u: goto L_1d2fa4;
    case 0x1d2ff4u: goto L_1d2ff4;
    case 0x1d3048u: goto L_1d3048;
    case 0x1d3060u: goto L_1d3060;
    case 0x1d307cu: goto L_1d307c;
    case 0x1d3084u: goto L_1d3084;
    case 0x1d308cu: goto L_1d308c;
    case 0x1d30a8u: goto L_1d30a8;
    case 0x1d30b0u: goto L_1d30b0;
    case 0x1d30c4u: goto L_1d30c4;
    case 0x1d30ccu: goto L_1d30cc;
    case 0x1d30dcu: goto L_1d30dc;
    case 0x1d3124u: goto L_1d3124;
    case 0x1d3134u: goto L_1d3134;
    case 0x1d313cu: goto L_1d313c;
    case 0x1d3160u: goto L_1d3160;
    case 0x1d3170u: goto L_1d3170;
    case 0x1d3178u: goto L_1d3178;
    case 0x1d319cu: goto L_1d319c;
    case 0x1d31acu: goto L_1d31ac;
    case 0x1d31b4u: goto L_1d31b4;
    case 0x1d31d0u: goto L_1d31d0;
    case 0x1d31d8u: goto L_1d31d8;
    case 0x1d31f8u: goto L_1d31f8;
    case 0x1d3214u: goto L_1d3214;
    case 0x1d3234u: goto L_1d3234;
    case 0x1d323cu: goto L_1d323c;
    case 0x1d325cu: goto L_1d325c;
    case 0x1d3260u: goto L_1d3260;
    case 0x1d3268u: goto L_1d3268;
    case 0x1d328cu: goto L_1d328c;
    case 0x1d32a8u: goto L_1d32a8;
    case 0x1d32d0u: goto L_1d32d0;
    case 0x1d330cu: goto L_1d330c;
    case 0x1d3314u: goto L_1d3314;
    case 0x1d3340u: goto L_1d3340;
    case 0x1d3344u: goto L_1d3344;
    case 0x1d3370u: goto L_1d3370;
    case 0x1d3378u: goto L_1d3378;
    case 0x1d3390u: goto L_1d3390;
    case 0x1d3394u: goto L_1d3394;
    case 0x1d33a4u: goto L_1d33a4;
    case 0x1d33f8u: goto L_1d33f8;
    case 0x1d3400u: goto L_1d3400;
    case 0x1d3410u: goto L_1d3410;
    case 0x1d3418u: goto L_1d3418;
    case 0x1d3420u: goto L_1d3420;
    case 0x1d3428u: goto L_1d3428;
    case 0x1d3440u: goto L_1d3440;
    case 0x1d3448u: goto L_1d3448;
    case 0x1d3450u: goto L_1d3450;
    case 0x1d346cu: goto L_1d346c;
    case 0x1d3470u: goto L_1d3470;
    case 0x1d3478u: goto L_1d3478;
    case 0x1d3480u: goto L_1d3480;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff60u);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(20));
    BZ_D(20) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(21));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x90u), BZ_F(20)); if (call.callGuest(8, 0x2240f8u, 0x1d2ed0u)) return;
L_1d2ed0:;
    BZ_D(3) = 0x4c0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(20) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4900u); // cameraVehiclePos
    st<uint32_t>(call, BZ_GP(sym::eoCnt), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint32_t>(call, BZ_GP(sym::lastGsCtx), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::gCameraVehicle), BZ_W(2));
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(1) = 0x70000000ull;
    st<uint32_t>(call, (BZ_W(1) + 0x2b8u), BZ_W(0));
    BZ_D(1) = 0x70000000ull;
    st<uint32_t>(call, (BZ_W(1) + 0x2b4u), BZ_W(0));
    BZ_D(1) = 0x70000000ull;
    st<uint32_t>(call, (BZ_W(1) + 0x6cu), BZ_W(0));
    BZ_D(1) = 0x70000000ull;
    st<uint32_t>(call, (BZ_W(1) + 0x68u), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::objsInPacket), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::objsInAlphaPacket), BZ_W(0)); if (call.callGuest(8, 0x1fdb90u, 0x1d2f1cu)) return; // viewIsRearView__Fi
L_1d2f1c:;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_1d2f38; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb7ccu));
     if (call.callGuest(8, 0x1c3da8u, 0x1d2f30u)) return; // fogAdjust__Ff
L_1d2f30:;
     goto L_1d2f58;
L_1d2f38:;
     if (call.callGuest(8, 0x1fdb80u, 0x1d2f40u)) return; // viewGetNumViews__Fv
L_1d2f40:;
    BZ_D(2) = BZ_SD(2) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_1d2f58; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb7d0u));
     if (call.callGuest(8, 0x1c3da8u, 0x1d2f58u)) return; // fogAdjust__Ff
L_1d2f58:;
    BZ_D(4) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1c3850u, 0x1d2f60u)) return; // fogUpdate__Fi
L_1d2f60:;
    BZ_D(4) = bozo::sx32(BZ_GP(sym::lensFlareListPtr));
    BZ_D(5) = bozo::sx32(BZ_GP(sym::lensFlareListIndex));
    BZ_D(6) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1dfc10u, 0x1d2f70u)) return; // particleGetLensFlareInfo__FPP17HierLensFlareListPii
L_1d2f70:;
     if (call.callGuest(8, 0x1eb170u, 0x1d2f78u)) return; // plightIsActive__Fv
L_1d2f78:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(4) = BZ_D(0) + BZ_D(0); goto L_1d2f8c; } }
    BZ_D(4) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1ebf88u, 0x1d2f88u)) return; // plightClosestPts__Fi
L_1d2f88:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
L_1d2f8c:;
    BZ_D(17) = 0xfff0000ull; if (call.callGuest(8, 0x223820u, 0x1d2f94u)) return;
L_1d2f94:;
    BZ_D(17) = BZ_D(17) | 0xffffull;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x203c18u, 0x1d2fa4u)) return;
L_1d2fa4:;
    BZ_D(16) = 0x10000000ull;
    BZ_D(4) = 0x230000ull;
    BZ_D(2) = 0x10000000ull;
    BZ_D(2) = BZ_D(2) | 0x9020ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x90u);
    BZ_D(3) = 0x10000000ull;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d2fbcu)) { st<uint32_t>(call, BZ_W(2), BZ_W(0)); }
    BZ_D(4) = BZ_D(4) & BZ_D(17);
    BZ_D(3) = BZ_D(3) | 0x9030ull;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d2fc8u)) { st<uint32_t>(call, BZ_W(3), BZ_W(4)); }
    BZ_D(16) = BZ_D(16) | 0xe010ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(2) = 0x10000000ull;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d2fd8u)) { st<uint32_t>(call, BZ_W(16), BZ_W(3)); }
    BZ_D(2) = BZ_D(2) | 0x9000ull;
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x145u);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d2fe8u)) { st<uint32_t>(call, BZ_W(2), BZ_W(18)); }
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x203c18u, 0x1d2ff4u)) return;
L_1d2ff4:;
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = 0x230000ull;
    BZ_D(3) = 0x10000000ull;
    BZ_D(3) = BZ_D(3) | 0x8020ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4060u);
    BZ_D(2) = 0x10000000ull;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d300cu)) { st<uint32_t>(call, BZ_W(3), BZ_W(0)); }
    BZ_D(4) = BZ_D(4) & BZ_D(17);
    BZ_D(2) = BZ_D(2) | 0x8030ull;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d3018u)) { st<uint32_t>(call, BZ_W(2), BZ_W(4)); }
    BZ_D(3) = 0x10000000ull;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d3020u)) { st<uint32_t>(call, BZ_W(16), BZ_W(19)); }
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(5) = 0x560000ull;
    BZ_D(6) = 0x5b0000ull;
    BZ_D(4) = 0x70000000ull;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d3034u)) { st<uint32_t>(call, BZ_W(3), BZ_W(18)); }
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x4a80u); // hierObjPkt
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffff8a80u); // hierObjPkt+0x44000
    BZ_D(4) = BZ_D(4) | 0x300ull; if (call.callGuest(8, 0x1e9ad8u, 0x1d3048u)) return; // pktInitVu1Dma__FP9Vu1DmaPktP6QwDataT1
L_1d3048:;
    BZ_D(5) = 0x630000ull;
    BZ_D(4) = 0x70000000ull;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xa80u); // hierAlphaPkt
    BZ_D(4) = BZ_D(4) | 0x290ull;
    BZ_D(6) = BZ_D(5) + BZ_D(0); if (call.callGuest(8, 0x1e9ad8u, 0x1d3060u)) return; // pktInitVu1Dma__FP9Vu1DmaPktP6QwDataT1
L_1d3060:;
    BZ_D(5) = 0x670000ull;
    BZ_D(6) = 0x670000ull;
    BZ_D(4) = 0x70000000ull;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffca80u); // hierAlphaBins
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffd290u); // lastAlpEntry
    BZ_D(4) = BZ_D(4) | 0x290ull; if (call.callGuest(8, 0x1ea710u, 0x1d307cu)) return; // pktInitReverseAlphaOT__FP9Vu1DmaPktP6QwDataPP6QwData
L_1d307c:;
    BZ_D(4) = 0x70000000ull; if (call.callGuest(8, 0x1ea778u, 0x1d3084u)) return; // pktCacheForAsm__FP6QwData
L_1d3084:;
    BZ_D(4) = 0x70000000ull; if (call.callGuest(8, 0x1fa7f0u, 0x1d308cu)) return; // texmCacheForAsm__FP6QwData
L_1d308c:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xf0u);
    BZ_D(2) = 0x4a0000ull;
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(20), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1220u); // worldCtx
    BZ_D(4) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, BZ_GP(sym::world), BZ_W(4)); if (call.callGuest(8, 0x1eb318u, 0x1d30a8u)) return; // plightGetParaLight__Fv
L_1d30a8:;
    BZ_D(16) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x1c3cc8u, 0x1d30b0u)) return; // fogGetFarClipRange__Fv
L_1d30b0:;
    BZ_F(13) = ld<uint32_t>(call, BZ_GP(sym::hierKlod));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::world)));
    BZ_F(12) = BZ_F(0); if (call.callGuest(8, 0x2020e4u, 0x1d30c4u)) return;
L_1d30c4:;
     if (call.callGuest(8, 0x201d60u, 0x1d30ccu)) return; // ctxGetDefaultGSCtx__Fv
L_1d30cc:;
    BZ_D(1) = 0x70000000ull;
    st<uint32_t>(call, (BZ_W(1) + 0xe0u), BZ_W(2));
     if (call.callGuest(8, 0x1eb170u, 0x1d30dcu)) return; // plightIsActive__Fv
L_1d30dc:;
    BZ_D(1) = 0x70000000ull;
    st<uint32_t>(call, (BZ_W(1) + 0x9cu), BZ_W(2));
    st<uint32_t>(call, BZ_GP(sym::firstDmaObj), BZ_W(19));
    BZ_D(1) = 0x70000000ull;
    st<uint32_t>(call, (BZ_W(1) + 0x38u), BZ_W(0));
    /* no caches, no pipeline to drain */
    /* no caches, no pipeline to drain */
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::world)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u)));
    { const bool c = BZ_D(5) == BZ_D(0); if (c) { BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x8u))); goto L_1d313c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x8u))); goto L_1d313c; } }
    BZ_D(1) = 0x70000000ull;
    st<uint32_t>(call, (BZ_W(1) + 0x38u), BZ_W(5));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u))); if (call.callGuest(8, 0x201e98u, 0x1d3124u)) return; // hierCsUpdateAsm
L_1d3124:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::world)));
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u))); if (call.callGuest(8, 0x1d51e0u, 0x1d3134u)) return; // hierTraverseAsm
L_1d3134:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::world)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x8u)));
L_1d313c:;
    { const bool c = BZ_D(5) == BZ_D(0); if (c) { BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xcu))); goto L_1d3178; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xcu))); goto L_1d3178; } }
    BZ_D(1) = 0x70000000ull;
    st<uint32_t>(call, (BZ_W(1) + 0x38u), BZ_W(5));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x8u))); if (call.callGuest(8, 0x201e98u, 0x1d3160u)) return; // hierCsUpdateAsm
L_1d3160:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::world)));
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x8u))); if (call.callGuest(8, 0x1d51e0u, 0x1d3170u)) return; // hierTraverseAsm
L_1d3170:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::world)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xcu)));
L_1d3178:;
    { const bool c = BZ_D(5) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4))); goto L_1d31b4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4))); goto L_1d31b4; } }
    BZ_D(1) = 0x70000000ull;
    st<uint32_t>(call, (BZ_W(1) + 0x38u), BZ_W(5));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xcu))); if (call.callGuest(8, 0x201e98u, 0x1d319cu)) return; // hierCsUpdateAsm
L_1d319c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::world)));
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xcu))); if (call.callGuest(8, 0x1d51e0u, 0x1d31acu)) return; // hierTraverseAsm
L_1d31ac:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::world)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
L_1d31b4:;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_1d31d0; } }
    BZ_D(1) = 0x70000000ull;
    st<uint32_t>(call, (BZ_W(1) + 0x38u), BZ_W(0));
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d31c4u)) { ctx->pc = 0x1d31c4u; bozo_vu0_callms(rdram, ctx, rt, 0x5a8u); }
    BZ_D(5) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1d51e0u, 0x1d31d0u)) return; // hierTraverseAsm
L_1d31d0:;
     if (call.callGuest(8, 0x1d4f20u, 0x1d31d8u)) return; // hierCsGetList__Fv
L_1d31d8:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_D(16) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1d3268; } }
    BZ_D(1) = 0x3f800000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(2) = bozo::sx32(BZ_W(2) << (BZ_W(20) & 31u));
    BZ_D(17) = ~(BZ_D(0) | BZ_D(2));
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0xcu));
L_1d31f8:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x90u))); goto L_1d3260; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x90u))); goto L_1d3260; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x201e98u, 0x1d3214u)) return; // hierCsUpdateAsm
L_1d3214:;
    BZ_D(2) = bozo::sx32(BZ_W(16) + BZ_W(20));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(2) + 0x9cu))));
    { const bool c = BZ_D(3) != BZ_D(20); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x94u)); goto L_1d3234; } }
    BZ_D(1) = 0x70000000ull;
    st<uint32_t>(call, (BZ_W(1) + 0x64u), BZ_F(20));
     goto L_1d323c;
L_1d3234:;
    BZ_D(1) = 0x70000000ull;
    st<uint32_t>(call, (BZ_W(1) + 0x64u), BZ_F(0));
L_1d323c:;
    BZ_D(1) = 0x70000000ull;
    st<uint32_t>(call, (BZ_W(1) + 0x38u), BZ_W(16));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0xeu));
    BZ_D(2) = BZ_D(2) & BZ_D(17);
    st<uint8_t>(call, (BZ_W(16) + 0xeu), static_cast<uint8_t>(BZ_W(2))); if (call.callGuest(8, 0x1d51e0u, 0x1d325cu)) return; // hierTraverseAsm
L_1d325c:;
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x90u)));
L_1d3260:;
    { const bool c = BZ_D(16) != BZ_D(0); if (c) { BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0xcu)); if (call.checkpoint(32, 0x1d31f8u)) return; goto L_1d31f8; } }
L_1d3268:;
    BZ_D(2) = 0x70000000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6cu)));
    BZ_D(3) = 0x70000000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x68u)));
    st<uint32_t>(call, BZ_GP(sym::objsInPacket), BZ_W(2));
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, BZ_GP(sym::objsInAlphaPacket), BZ_W(3)); if (c) { goto L_1d328c; } }
    { const bool c = BZ_D(3) == BZ_D(0);  if (c) { goto L_1d3420; } }
L_1d328c:;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(21) = 0x4c0000ull; if (c) { goto L_1d33a4; } }
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(5) = BZ_D(0) + BZ_D(0); if (c) { goto L_1d3390; } }
    BZ_D(19) = 0x4c0000ull;
    BZ_D(21) = 0x4c0000ull;
    BZ_D(7) = BZ_D(19) + BZ_D(0);
L_1d32a8:;
    BZ_D(6) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(7) + 0xa78u);
    BZ_D(18) = BZ_D(6) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(3) + 0x5au));
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(16) = BZ_D(0) + BZ_D(0); if (c) { goto L_1d3370; } }
    BZ_D(17) = bozo::sx32(BZ_W(5) + 0x1u);
    BZ_D(8) = bozo::sx32(BZ_W(7) + 0xa78u);
L_1d32d0:;
    BZ_D(5) = bozo::sx32(BZ_W(16) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(6));
    BZ_D(7) = bozo::sx32(BZ_W(6) + BZ_W(8));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x8u)));
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(7) + 0xcu));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(5));
    { const bool c = BZ_D(4) == BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(3)); if (c) { goto L_1d3314; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x30u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u)));
    BZ_D(5) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(5));
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(7) + 0xcu));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(3) + BZ_W(5)); if (call.callGuest(8, 0x1f90b0u, 0x1d330cu)) return; // texmGetTextureAddrs__FiP6QwDataP9Vu1DmaPkt
L_1d330c:;
    BZ_D(7) = BZ_D(19) + BZ_D(0); goto L_1d3344;
L_1d3314:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x30u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_W(7)));
    BZ_D(5) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(5));
    BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(6));
    BZ_D(3) = bozo::sx32(BZ_W(16) << 1);
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u)));
    BZ_D(7) = bozo::sx32(BZ_W(7) + BZ_W(3));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(7) + 0x50u));
    BZ_D(5) = bozo::sx32(BZ_W(8) + BZ_W(5)); if (call.callGuest(8, 0x1f90b0u, 0x1d3340u)) return; // texmGetTextureAddrs__FiP6QwDataP9Vu1DmaPkt
L_1d3340:;
    BZ_D(7) = BZ_D(19) + BZ_D(0);
L_1d3344:;
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(7) + 0xa78u);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(4) + 0x5au));
    BZ_D(3) = BZ_SD(16) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(8) = bozo::sx32(BZ_W(7) + 0xa78u); if (c) { if (call.checkpoint(32, 0x1d32d0u)) return; goto L_1d32d0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::objsInAlphaPacket))); goto L_1d3378;
L_1d3370:;
    BZ_D(17) = bozo::sx32(BZ_W(5) + 0x1u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::objsInAlphaPacket)));
L_1d3378:;
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(2) = BZ_D(5) < BZ_D(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(7) = BZ_D(19) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x1d32a8u)) return; goto L_1d32a8; } }
    BZ_D(4) = 0x70000000ull; goto L_1d3394;
L_1d3390:;
    BZ_D(4) = 0x70000000ull;
L_1d3394:;
    BZ_D(5) = 0x70000000ull;
    BZ_D(4) = BZ_D(4) | 0x290ull;
    BZ_D(5) = BZ_D(5) | 0x300ull; if (call.callGuest(8, 0x1ea760u, 0x1d33a4u)) return; // pktAttachAlphaOT__FP9Vu1DmaPktT0
L_1d33a4:;
    BZ_D(8) = 0x70000000ull;
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x300u)));
    BZ_D(2) = bozo::sx32(BZ_W(21) + 0x9e0u);
    BZ_D(9) = 0x70000000ull;
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, (BZ_W(9) + 0x304u)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = 0x70000000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x308u)));
    BZ_D(7) = 0x70000000ull;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x310u)));
    BZ_D(6) = 0x70000000ull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x30cu)));
    BZ_D(3) = 0x70000000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x314u)));
    st<uint32_t>(call, (BZ_W(21) + 0x9e0u), BZ_W(8));
    st<uint32_t>(call, (BZ_W(2) + 0x14u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_W(9));
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(5));
    st<uint32_t>(call, (BZ_W(2) + 0xcu), BZ_W(6));
    st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_W(7)); if (call.callGuest(8, 0x223820u, 0x1d33f8u)) return;
L_1d33f8:;
     if (call.callGuest(8, 0x1d47c8u, 0x1d3400u)) return;
L_1d3400:;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_1d3418; } }
     if (call.callGuest(8, 0x1d50b0u, 0x1d3410u)) return;
L_1d3410:;
     goto L_1d3420;
L_1d3418:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x224160u, 0x1d3420u)) return;
L_1d3420:;
    BZ_D(4) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1fdb90u, 0x1d3428u)) return; // viewIsRearView__Fi
L_1d3428:;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_1d3448; } }
    BZ_D(1) = 0x40200000ull;
    BZ_F(12) = BZ_W(1);
     if (call.callGuest(8, 0x1c3da8u, 0x1d3440u)) return; // fogAdjust__Ff
L_1d3440:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::lensFlareListIndex))); goto L_1d3470;
L_1d3448:;
     if (call.callGuest(8, 0x1fdb80u, 0x1d3450u)) return; // viewGetNumViews__Fv
L_1d3450:;
    BZ_D(2) = BZ_SD(2) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::lensFlareListIndex))); goto L_1d3470; } }
    BZ_D(1) = 0x3fa00000ull;
    BZ_F(12) = BZ_W(1);
     if (call.callGuest(8, 0x1c3da8u, 0x1d346cu)) return; // fogAdjust__Ff
L_1d346c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::lensFlareListIndex)));
L_1d3470:;
    BZ_D(5) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1dfc58u, 0x1d3478u)) return; // particleSetLensFlareNumEntries__Fii
L_1d3478:;
    BZ_D(4) = 0x70000000ull; if (call.callGuest(8, 0x1fa820u, 0x1d3480u)) return; // texmRestoreCache__FP6QwData
L_1d3480:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x90u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xa0u); return; }
}
TMB_RESUMES(0x1d2ea0, 0x1d2ed0u, 0x1d2f1cu, 0x1d2f30u, 0x1d2f38u, 0x1d2f40u, 0x1d2f58u, 0x1d2f60u, 0x1d2f70u, 0x1d2f78u, 0x1d2f88u, 0x1d2f8cu, 0x1d2f94u, 0x1d2fa4u, 0x1d2ff4u, 0x1d3048u, 0x1d3060u, 0x1d307cu, 0x1d3084u, 0x1d308cu, 0x1d30a8u, 0x1d30b0u, 0x1d30c4u, 0x1d30ccu, 0x1d30dcu, 0x1d3124u, 0x1d3134u, 0x1d313cu, 0x1d3160u, 0x1d3170u, 0x1d3178u, 0x1d319cu, 0x1d31acu, 0x1d31b4u, 0x1d31d0u, 0x1d31d8u, 0x1d31f8u, 0x1d3214u, 0x1d3234u, 0x1d323cu, 0x1d325cu, 0x1d3260u, 0x1d3268u, 0x1d328cu, 0x1d32a8u, 0x1d32d0u, 0x1d330cu, 0x1d3314u, 0x1d3340u, 0x1d3344u, 0x1d3370u, 0x1d3378u, 0x1d3390u, 0x1d3394u, 0x1d33a4u, 0x1d33f8u, 0x1d3400u, 0x1d3410u, 0x1d3418u, 0x1d3420u, 0x1d3428u, 0x1d3440u, 0x1d3448u, 0x1d3450u, 0x1d346cu, 0x1d3470u, 0x1d3478u, 0x1d3480u);

TMB_PORT_ORIGINAL(0x1d2ea0);
TMB_WAITS(0x1d2ea0);
// hierCheckVifComplete__Fv
TMB_ROUTINE(0x1d47c8, "hierCheckVifComplete__Fv", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1d47dcu: goto L_1d47dc;
    default: break;
    }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = (bozo_native_instruction(rdram, ctx, rt, 0x1d47ccu) || bozo_cop0_condition(ctx, rt));  if (c) { goto L_1d47dc; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x0u);
L_1d47dc:;
    { BZ_D(2) = BZ_D(2) < 0x1ull ? 1u : 0u; return; }
}
TMB_RESUMES(0x1d47c8, 0x1d47dcu);

TMB_PORT_ORIGINAL(0x1d47c8);
// hierWaitForVif1__Fv
TMB_ROUTINE(0x1d47e8, "hierWaitForVif1__Fv", calls, none)
{
    TMB_LIFTED;
L_1d47e8:;
    { const bool c = !(bozo_native_instruction(rdram, ctx, rt, 0x1d47e8u) || bozo_cop0_condition(ctx, rt));  if (c) { if (call.checkpoint(32, 0x1d47e8u)) return; goto L_1d47e8; } }
    { return; }
}

TMB_PORT_ORIGINAL(0x1d47e8);
}
