// TMB decompilation: hierc, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "tmb/decomp/lifted.h"

namespace
{
// hierGetLastGSCtx__Fv
TMB_ROUTINE(0x1d28e8, "hierGetLastGSCtx__Fv", leaf, none)
{
    TMB_LIFTED;
    { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffca58u))); return; }
}

TMB_WAITS(0x1d28e8);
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
    st<uint32_t>(call, (BZ_W(28) + 0xffffca38u), BZ_W(0));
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
    st<uint32_t>(call, (BZ_W(28) + 0xffffca3cu), BZ_W(0));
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
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffca70u)));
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
// hier2p__Fi
TMB_ROUTINE(0x1d29b0, "hier2p__Fi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1d2a18u: goto L_1d2a18;
    case 0x1d2a2cu: goto L_1d2a2c;
    case 0x1d2a34u: goto L_1d2a34;
    case 0x1d2a3cu: goto L_1d2a3c;
    case 0x1d2a54u: goto L_1d2a54;
    case 0x1d2a5cu: goto L_1d2a5c;
    case 0x1d2a6cu: goto L_1d2a6c;
    case 0x1d2a74u: goto L_1d2a74;
    case 0x1d2a84u: goto L_1d2a84;
    case 0x1d2a88u: goto L_1d2a88;
    case 0x1d2a9cu: goto L_1d2a9c;
    case 0x1d2ab4u: goto L_1d2ab4;
    case 0x1d2ad0u: goto L_1d2ad0;
    case 0x1d2ad8u: goto L_1d2ad8;
    case 0x1d2ae0u: goto L_1d2ae0;
    case 0x1d2b08u: goto L_1d2b08;
    case 0x1d2b10u: goto L_1d2b10;
    case 0x1d2b24u: goto L_1d2b24;
    case 0x1d2b2cu: goto L_1d2b2c;
    case 0x1d2b3cu: goto L_1d2b3c;
    case 0x1d2b90u: goto L_1d2b90;
    case 0x1d2ba0u: goto L_1d2ba0;
    case 0x1d2ba8u: goto L_1d2ba8;
    case 0x1d2bccu: goto L_1d2bcc;
    case 0x1d2bdcu: goto L_1d2bdc;
    case 0x1d2be4u: goto L_1d2be4;
    case 0x1d2c08u: goto L_1d2c08;
    case 0x1d2c18u: goto L_1d2c18;
    case 0x1d2c20u: goto L_1d2c20;
    case 0x1d2c3cu: goto L_1d2c3c;
    case 0x1d2c44u: goto L_1d2c44;
    case 0x1d2c68u: goto L_1d2c68;
    case 0x1d2c84u: goto L_1d2c84;
    case 0x1d2ca4u: goto L_1d2ca4;
    case 0x1d2cacu: goto L_1d2cac;
    case 0x1d2cccu: goto L_1d2ccc;
    case 0x1d2cd0u: goto L_1d2cd0;
    case 0x1d2cd8u: goto L_1d2cd8;
    case 0x1d2d00u: goto L_1d2d00;
    case 0x1d2d08u: goto L_1d2d08;
    case 0x1d2d20u: goto L_1d2d20;
    case 0x1d2d48u: goto L_1d2d48;
    case 0x1d2d84u: goto L_1d2d84;
    case 0x1d2d8cu: goto L_1d2d8c;
    case 0x1d2db8u: goto L_1d2db8;
    case 0x1d2dbcu: goto L_1d2dbc;
    case 0x1d2df0u: goto L_1d2df0;
    case 0x1d2df8u: goto L_1d2df8;
    case 0x1d2e04u: goto L_1d2e04;
    case 0x1d2e18u: goto L_1d2e18;
    case 0x1d2e20u: goto L_1d2e20;
    case 0x1d2e38u: goto L_1d2e38;
    case 0x1d2e40u: goto L_1d2e40;
    case 0x1d2e48u: goto L_1d2e48;
    case 0x1d2e64u: goto L_1d2e64;
    case 0x1d2e68u: goto L_1d2e68;
    case 0x1d2e70u: goto L_1d2e70;
    case 0x1d2e78u: goto L_1d2e78;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff70u);
    BZ_D(2) = 0x4c0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4900u);
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(31));
    BZ_D(3) = bozo::sx32(BZ_W(17) << 4);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(19));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x80u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(28) + 0xffffca50u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(28) + 0xffffca7cu), BZ_W(3));
    st<uint32_t>(call, (BZ_W(28) + 0xffffca58u), BZ_W(0));
    BZ_D(1) = 0x70000000ull;
    st<uint32_t>(call, (BZ_W(1) + 0x2b8u), BZ_W(0));
    BZ_D(1) = 0x70000000ull;
    st<uint32_t>(call, (BZ_W(1) + 0x2b4u), BZ_W(0));
    BZ_D(1) = 0x70000000ull;
    st<uint32_t>(call, (BZ_W(1) + 0x6cu), BZ_W(0));
    BZ_D(1) = 0x70000000ull;
    st<uint32_t>(call, (BZ_W(1) + 0x68u), BZ_W(0));
     if (call.callGuest(8, 0x1fdb90u, 0x1d2a18u)) return; // viewIsRearView__Fi
L_1d2a18:;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_1d2a34; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb7c4u));
     if (call.callGuest(8, 0x1c3da8u, 0x1d2a2cu)) return; // fogAdjust__Ff
L_1d2a2c:;
     goto L_1d2a54;
L_1d2a34:;
     if (call.callGuest(8, 0x1fdb80u, 0x1d2a3cu)) return; // viewGetNumViews__Fv
L_1d2a3c:;
    BZ_D(2) = BZ_SD(2) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_1d2a54; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb7c8u));
     if (call.callGuest(8, 0x1c3da8u, 0x1d2a54u)) return; // fogAdjust__Ff
L_1d2a54:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1c3850u, 0x1d2a5cu)) return; // fogUpdate__Fi
L_1d2a5c:;
    BZ_D(4) = bozo::sx32(BZ_W(28) + 0xffffca74u);
    BZ_D(5) = bozo::sx32(BZ_W(28) + 0xffffca78u);
    BZ_D(6) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1dfc10u, 0x1d2a6cu)) return; // particleGetLensFlareInfo__FPP17HierLensFlareListPii
L_1d2a6c:;
     if (call.callGuest(8, 0x1eb170u, 0x1d2a74u)) return; // plightIsActive__Fv
L_1d2a74:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = 0x5f0000ull; if (c) { goto L_1d2a88; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1ebf88u, 0x1d2a84u)) return; // plightClosestPts__Fi
L_1d2a84:;
    BZ_D(5) = 0x5f0000ull;
L_1d2a88:;
    BZ_D(4) = 0x70000000ull;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffca80u);
    BZ_D(4) = BZ_D(4) | 0x300ull;
    BZ_D(6) = BZ_D(5) + BZ_D(0); if (call.callGuest(8, 0x1e9ad8u, 0x1d2a9cu)) return; // pktInitVu1Dma__FP9Vu1DmaPktP6QwDataT1
L_1d2a9c:;
    BZ_D(5) = 0x650000ull;
    BZ_D(4) = 0x70000000ull;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffea80u);
    BZ_D(4) = BZ_D(4) | 0x290ull;
    BZ_D(6) = BZ_D(5) + BZ_D(0); if (call.callGuest(8, 0x1e9ad8u, 0x1d2ab4u)) return; // pktInitVu1Dma__FP9Vu1DmaPktP6QwDataT1
L_1d2ab4:;
    BZ_D(5) = 0x670000ull;
    BZ_D(6) = 0x670000ull;
    BZ_D(4) = 0x70000000ull;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffd4a0u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffdcb0u);
    BZ_D(4) = BZ_D(4) | 0x290ull; if (call.callGuest(8, 0x1ea710u, 0x1d2ad0u)) return; // pktInitReverseAlphaOT__FP9Vu1DmaPktP6QwDataPP6QwData
L_1d2ad0:;
    BZ_D(4) = 0x70000000ull; if (call.callGuest(8, 0x1ea778u, 0x1d2ad8u)) return; // pktCacheForAsm__FP6QwData
L_1d2ad8:;
    BZ_D(4) = 0x70000000ull; if (call.callGuest(8, 0x1fa7f0u, 0x1d2ae0u)) return; // texmCacheForAsm__FP6QwData
L_1d2ae0:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xf0u);
    BZ_D(3) = 0x4a0000ull;
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(17), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1220u);
    BZ_D(2) = 0x70000000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x308u)));
    st<uint32_t>(call, (BZ_W(28) + 0xffffca70u), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(28) + 0xffffca6cu), BZ_W(4)); if (call.callGuest(8, 0x1eb318u, 0x1d2b08u)) return; // plightGetParaLight__Fv
L_1d2b08:;
    BZ_D(16) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x1c3cc8u, 0x1d2b10u)) return; // fogGetFarClipRange__Fv
L_1d2b10:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffffca80u));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffca6cu)));
    BZ_F(12) = BZ_F(0); if (call.callGuest(8, 0x2020e4u, 0x1d2b24u)) return;
L_1d2b24:;
     if (call.callGuest(8, 0x201d60u, 0x1d2b2cu)) return; // ctxGetDefaultGSCtx__Fv
L_1d2b2c:;
    BZ_D(1) = 0x70000000ull;
    st<uint32_t>(call, (BZ_W(1) + 0xe0u), BZ_W(2));
     if (call.callGuest(8, 0x1eb170u, 0x1d2b3cu)) return; // plightIsActive__Fv
L_1d2b3c:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(1) = 0x70000000ull;
    st<uint32_t>(call, (BZ_W(1) + 0x9cu), BZ_W(2));
    st<uint32_t>(call, (BZ_W(28) + 0xffffd088u), BZ_W(3));
    BZ_D(1) = 0x70000000ull;
    st<uint32_t>(call, (BZ_W(1) + 0x70u), BZ_W(3));
    BZ_D(1) = 0x70000000ull;
    st<uint32_t>(call, (BZ_W(1) + 0x38u), BZ_W(0));
    /* no caches, no pipeline to drain */
    /* no caches, no pipeline to drain */
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffca6cu)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u)));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x8u))); goto L_1d2ba8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x8u))); goto L_1d2ba8; } }
    BZ_D(1) = 0x70000000ull;
    st<uint32_t>(call, (BZ_W(1) + 0x38u), BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u))); if (call.callGuest(8, 0x201e98u, 0x1d2b90u)) return; // hierCsUpdateAsm
L_1d2b90:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffca6cu)));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u))); if (call.callGuest(8, 0x1d51e0u, 0x1d2ba0u)) return; // hierTraverseAsm
L_1d2ba0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffca6cu)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x8u)));
L_1d2ba8:;
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xcu))); goto L_1d2be4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xcu))); goto L_1d2be4; } }
    BZ_D(1) = 0x70000000ull;
    st<uint32_t>(call, (BZ_W(1) + 0x38u), BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x8u))); if (call.callGuest(8, 0x201e98u, 0x1d2bccu)) return; // hierCsUpdateAsm
L_1d2bcc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffca6cu)));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x8u))); if (call.callGuest(8, 0x1d51e0u, 0x1d2bdcu)) return; // hierTraverseAsm
L_1d2bdc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffca6cu)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xcu)));
L_1d2be4:;
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4))); goto L_1d2c20; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4))); goto L_1d2c20; } }
    BZ_D(1) = 0x70000000ull;
    st<uint32_t>(call, (BZ_W(1) + 0x38u), BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xcu))); if (call.callGuest(8, 0x201e98u, 0x1d2c08u)) return; // hierCsUpdateAsm
L_1d2c08:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffca6cu)));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xcu))); if (call.callGuest(8, 0x1d51e0u, 0x1d2c18u)) return; // hierTraverseAsm
L_1d2c18:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffca6cu)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
L_1d2c20:;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_1d2c3c; } }
    BZ_D(1) = 0x70000000ull;
    st<uint32_t>(call, (BZ_W(1) + 0x38u), BZ_W(0));
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d2c30u)) { ctx->pc = 0x1d2c30u; bozo_vu0_callms(rdram, ctx, rt, 0x5a8u); }
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1d51e0u, 0x1d2c3cu)) return; // hierTraverseAsm
L_1d2c3c:;
     if (call.callGuest(8, 0x1d4f20u, 0x1d2c44u)) return; // hierCsGetList__Fv
L_1d2c44:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_D(16) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1d2cd8; } }
    BZ_D(1) = 0x3f800000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(2) = bozo::sx32(BZ_W(2) << (BZ_W(17) & 31u));
    BZ_D(18) = ~(BZ_D(0) | BZ_D(2));
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0xcu));
L_1d2c68:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x90u))); goto L_1d2cd0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x90u))); goto L_1d2cd0; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x201e98u, 0x1d2c84u)) return; // hierCsUpdateAsm
L_1d2c84:;
    BZ_D(2) = bozo::sx32(BZ_W(16) + BZ_W(17));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(2) + 0x9cu))));
    { const bool c = BZ_D(3) != BZ_D(17); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x94u)); goto L_1d2ca4; } }
    BZ_D(1) = 0x70000000ull;
    st<uint32_t>(call, (BZ_W(1) + 0x64u), BZ_F(20));
     goto L_1d2cac;
L_1d2ca4:;
    BZ_D(1) = 0x70000000ull;
    st<uint32_t>(call, (BZ_W(1) + 0x64u), BZ_F(0));
L_1d2cac:;
    BZ_D(1) = 0x70000000ull;
    st<uint32_t>(call, (BZ_W(1) + 0x38u), BZ_W(16));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0xeu));
    BZ_D(2) = BZ_D(2) & BZ_D(18);
    st<uint8_t>(call, (BZ_W(16) + 0xeu), static_cast<uint8_t>(BZ_W(2))); if (call.callGuest(8, 0x1d51e0u, 0x1d2cccu)) return; // hierTraverseAsm
L_1d2ccc:;
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x90u)));
L_1d2cd0:;
    { const bool c = BZ_D(16) != BZ_D(0); if (c) { BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0xcu)); if (call.checkpoint(32, 0x1d2c68u)) return; goto L_1d2c68; } }
L_1d2cd8:;
    BZ_D(2) = 0x70000000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6cu)));
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_1d2d00; } }
    BZ_D(7) = 0x70000000ull;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x68u)));
    { const bool c = BZ_D(7) == BZ_D(0);  if (c) { goto L_1d2e18; } }
     goto L_1d2d08;
L_1d2d00:;
    BZ_D(7) = 0x70000000ull;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x68u)));
L_1d2d08:;
    { const bool c = BZ_D(7) == BZ_D(0);  if (c) { goto L_1d2e18; } }
    { const bool c = BZ_D(7) == BZ_D(0); BZ_D(5) = BZ_D(0) + BZ_D(0); if (c) { goto L_1d2e04; } }
    BZ_D(20) = 0x4c0000ull;
    BZ_D(8) = BZ_D(20) + BZ_D(0);
L_1d2d20:;
    BZ_D(6) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(8) + 0xa78u);
    BZ_D(19) = BZ_D(6) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(3) + 0x5au));
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(16) = BZ_D(0) + BZ_D(0); if (c) { goto L_1d2df0; } }
    BZ_D(18) = bozo::sx32(BZ_W(5) + 0x1u);
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0xa78u);
L_1d2d48:;
    BZ_D(5) = bozo::sx32(BZ_W(16) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(6));
    BZ_D(7) = bozo::sx32(BZ_W(6) + BZ_W(8));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x8u)));
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(7) + 0xcu));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(5));
    { const bool c = BZ_D(4) == BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(3)); if (c) { goto L_1d2d8c; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x30u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u)));
    BZ_D(5) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(5));
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(7) + 0xcu));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(3) + BZ_W(5)); if (call.callGuest(8, 0x1f90b0u, 0x1d2d84u)) return; // texmGetTextureAddrs__FiP6QwDataP9Vu1DmaPkt
L_1d2d84:;
    BZ_D(8) = BZ_D(20) + BZ_D(0); goto L_1d2dbc;
L_1d2d8c:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x30u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_W(7)));
    BZ_D(5) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(5));
    BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(6));
    BZ_D(3) = bozo::sx32(BZ_W(16) << 1);
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u)));
    BZ_D(7) = bozo::sx32(BZ_W(7) + BZ_W(3));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(7) + 0x50u));
    BZ_D(5) = bozo::sx32(BZ_W(8) + BZ_W(5)); if (call.callGuest(8, 0x1f90b0u, 0x1d2db8u)) return; // texmGetTextureAddrs__FiP6QwDataP9Vu1DmaPkt
L_1d2db8:;
    BZ_D(8) = BZ_D(20) + BZ_D(0);
L_1d2dbc:;
    BZ_D(6) = BZ_D(19) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(8) + 0xa78u);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(4) + 0x5au));
    BZ_D(3) = BZ_SD(16) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(8) = bozo::sx32(BZ_W(8) + 0xa78u); if (c) { if (call.checkpoint(32, 0x1d2d48u)) return; goto L_1d2d48; } }
    BZ_D(7) = 0x70000000ull;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x68u)));
    BZ_D(5) = BZ_D(18) + BZ_D(0); goto L_1d2df8;
L_1d2df0:;
    BZ_D(18) = bozo::sx32(BZ_W(5) + 0x1u);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
L_1d2df8:;
    BZ_D(2) = BZ_D(5) < BZ_D(7) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(8) = BZ_D(20) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x1d2d20u)) return; goto L_1d2d20; } }
L_1d2e04:;
    BZ_D(4) = 0x70000000ull;
    BZ_D(5) = 0x70000000ull;
    BZ_D(4) = BZ_D(4) | 0x290ull;
    BZ_D(5) = BZ_D(5) | 0x300ull; if (call.callGuest(8, 0x1ea760u, 0x1d2e18u)) return; // pktAttachAlphaOT__FP9Vu1DmaPktT0
L_1d2e18:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1fdb90u, 0x1d2e20u)) return; // viewIsRearView__Fi
L_1d2e20:;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_1d2e40; } }
    BZ_D(1) = 0x40200000ull;
    BZ_F(12) = BZ_W(1);
     if (call.callGuest(8, 0x1c3da8u, 0x1d2e38u)) return; // fogAdjust__Ff
L_1d2e38:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffca78u))); goto L_1d2e68;
L_1d2e40:;
     if (call.callGuest(8, 0x1fdb80u, 0x1d2e48u)) return; // viewGetNumViews__Fv
L_1d2e48:;
    BZ_D(2) = BZ_SD(2) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffca78u))); goto L_1d2e68; } }
    BZ_D(1) = 0x3fa00000ull;
    BZ_F(12) = BZ_W(1);
     if (call.callGuest(8, 0x1c3da8u, 0x1d2e64u)) return; // fogAdjust__Ff
L_1d2e64:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffca78u)));
L_1d2e68:;
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1dfc58u, 0x1d2e70u)) return; // particleSetLensFlareNumEntries__Fii
L_1d2e70:;
    BZ_D(4) = 0x70000000ull; if (call.callGuest(8, 0x1fa820u, 0x1d2e78u)) return; // texmRestoreCache__FP6QwData
L_1d2e78:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x80u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x90u); return; }
}
TMB_RESUMES(0x1d29b0, 0x1d2a18u, 0x1d2a2cu, 0x1d2a34u, 0x1d2a3cu, 0x1d2a54u, 0x1d2a5cu, 0x1d2a6cu, 0x1d2a74u, 0x1d2a84u, 0x1d2a88u, 0x1d2a9cu, 0x1d2ab4u, 0x1d2ad0u, 0x1d2ad8u, 0x1d2ae0u, 0x1d2b08u, 0x1d2b10u, 0x1d2b24u, 0x1d2b2cu, 0x1d2b3cu, 0x1d2b90u, 0x1d2ba0u, 0x1d2ba8u, 0x1d2bccu, 0x1d2bdcu, 0x1d2be4u, 0x1d2c08u, 0x1d2c18u, 0x1d2c20u, 0x1d2c3cu, 0x1d2c44u, 0x1d2c68u, 0x1d2c84u, 0x1d2ca4u, 0x1d2cacu, 0x1d2cccu, 0x1d2cd0u, 0x1d2cd8u, 0x1d2d00u, 0x1d2d08u, 0x1d2d20u, 0x1d2d48u, 0x1d2d84u, 0x1d2d8cu, 0x1d2db8u, 0x1d2dbcu, 0x1d2df0u, 0x1d2df8u, 0x1d2e04u, 0x1d2e18u, 0x1d2e20u, 0x1d2e38u, 0x1d2e40u, 0x1d2e48u, 0x1d2e64u, 0x1d2e68u, 0x1d2e70u, 0x1d2e78u);

TMB_WAITS(0x1d29b0);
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
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4900u);
    st<uint32_t>(call, (BZ_W(28) + 0xffffca50u), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(28) + 0xffffca58u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(28) + 0xffffca7cu), BZ_W(2));
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(1) = 0x70000000ull;
    st<uint32_t>(call, (BZ_W(1) + 0x2b8u), BZ_W(0));
    BZ_D(1) = 0x70000000ull;
    st<uint32_t>(call, (BZ_W(1) + 0x2b4u), BZ_W(0));
    BZ_D(1) = 0x70000000ull;
    st<uint32_t>(call, (BZ_W(1) + 0x6cu), BZ_W(0));
    BZ_D(1) = 0x70000000ull;
    st<uint32_t>(call, (BZ_W(1) + 0x68u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(28) + 0xffffca38u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(28) + 0xffffca3cu), BZ_W(0)); if (call.callGuest(8, 0x1fdb90u, 0x1d2f1cu)) return; // viewIsRearView__Fi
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
    BZ_D(4) = bozo::sx32(BZ_W(28) + 0xffffca74u);
    BZ_D(5) = bozo::sx32(BZ_W(28) + 0xffffca78u);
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
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x4a80u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffff8a80u);
    BZ_D(4) = BZ_D(4) | 0x300ull; if (call.callGuest(8, 0x1e9ad8u, 0x1d3048u)) return; // pktInitVu1Dma__FP9Vu1DmaPktP6QwDataT1
L_1d3048:;
    BZ_D(5) = 0x630000ull;
    BZ_D(4) = 0x70000000ull;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xa80u);
    BZ_D(4) = BZ_D(4) | 0x290ull;
    BZ_D(6) = BZ_D(5) + BZ_D(0); if (call.callGuest(8, 0x1e9ad8u, 0x1d3060u)) return; // pktInitVu1Dma__FP9Vu1DmaPktP6QwDataT1
L_1d3060:;
    BZ_D(5) = 0x670000ull;
    BZ_D(6) = 0x670000ull;
    BZ_D(4) = 0x70000000ull;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffca80u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffd290u);
    BZ_D(4) = BZ_D(4) | 0x290ull; if (call.callGuest(8, 0x1ea710u, 0x1d307cu)) return; // pktInitReverseAlphaOT__FP9Vu1DmaPktP6QwDataPP6QwData
L_1d307c:;
    BZ_D(4) = 0x70000000ull; if (call.callGuest(8, 0x1ea778u, 0x1d3084u)) return; // pktCacheForAsm__FP6QwData
L_1d3084:;
    BZ_D(4) = 0x70000000ull; if (call.callGuest(8, 0x1fa7f0u, 0x1d308cu)) return; // texmCacheForAsm__FP6QwData
L_1d308c:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xf0u);
    BZ_D(2) = 0x4a0000ull;
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(20), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1220u);
    BZ_D(4) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(28) + 0xffffca6cu), BZ_W(4)); if (call.callGuest(8, 0x1eb318u, 0x1d30a8u)) return; // plightGetParaLight__Fv
L_1d30a8:;
    BZ_D(16) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x1c3cc8u, 0x1d30b0u)) return; // fogGetFarClipRange__Fv
L_1d30b0:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffffca80u));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffca6cu)));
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
    st<uint32_t>(call, (BZ_W(28) + 0xffffd088u), BZ_W(19));
    BZ_D(1) = 0x70000000ull;
    st<uint32_t>(call, (BZ_W(1) + 0x38u), BZ_W(0));
    /* no caches, no pipeline to drain */
    /* no caches, no pipeline to drain */
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffca6cu)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u)));
    { const bool c = BZ_D(5) == BZ_D(0); if (c) { BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x8u))); goto L_1d313c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x8u))); goto L_1d313c; } }
    BZ_D(1) = 0x70000000ull;
    st<uint32_t>(call, (BZ_W(1) + 0x38u), BZ_W(5));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u))); if (call.callGuest(8, 0x201e98u, 0x1d3124u)) return; // hierCsUpdateAsm
L_1d3124:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffca6cu)));
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u))); if (call.callGuest(8, 0x1d51e0u, 0x1d3134u)) return; // hierTraverseAsm
L_1d3134:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffca6cu)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x8u)));
L_1d313c:;
    { const bool c = BZ_D(5) == BZ_D(0); if (c) { BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xcu))); goto L_1d3178; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xcu))); goto L_1d3178; } }
    BZ_D(1) = 0x70000000ull;
    st<uint32_t>(call, (BZ_W(1) + 0x38u), BZ_W(5));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x8u))); if (call.callGuest(8, 0x201e98u, 0x1d3160u)) return; // hierCsUpdateAsm
L_1d3160:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffca6cu)));
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x8u))); if (call.callGuest(8, 0x1d51e0u, 0x1d3170u)) return; // hierTraverseAsm
L_1d3170:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffca6cu)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xcu)));
L_1d3178:;
    { const bool c = BZ_D(5) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4))); goto L_1d31b4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4))); goto L_1d31b4; } }
    BZ_D(1) = 0x70000000ull;
    st<uint32_t>(call, (BZ_W(1) + 0x38u), BZ_W(5));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xcu))); if (call.callGuest(8, 0x201e98u, 0x1d319cu)) return; // hierCsUpdateAsm
L_1d319c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffca6cu)));
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xcu))); if (call.callGuest(8, 0x1d51e0u, 0x1d31acu)) return; // hierTraverseAsm
L_1d31ac:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffca6cu)));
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
    st<uint32_t>(call, (BZ_W(28) + 0xffffca38u), BZ_W(2));
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, (BZ_W(28) + 0xffffca3cu), BZ_W(3)); if (c) { goto L_1d328c; } }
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
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffca3cu))); goto L_1d3378;
L_1d3370:;
    BZ_D(17) = bozo::sx32(BZ_W(5) + 0x1u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffca3cu)));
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
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffca78u))); goto L_1d3470;
L_1d3448:;
     if (call.callGuest(8, 0x1fdb80u, 0x1d3450u)) return; // viewGetNumViews__Fv
L_1d3450:;
    BZ_D(2) = BZ_SD(2) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffca78u))); goto L_1d3470; } }
    BZ_D(1) = 0x3fa00000ull;
    BZ_F(12) = BZ_W(1);
     if (call.callGuest(8, 0x1c3da8u, 0x1d346cu)) return; // fogAdjust__Ff
L_1d346c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffca78u)));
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
// hierTraverse__FPP9_hierheadi
TMB_ROUTINE(0x1d34a8, "hierTraverse__FPP9_hierheadi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1d34e8u: goto L_1d34e8;
    case 0x1d34f0u: goto L_1d34f0;
    case 0x1d3510u: goto L_1d3510;
    case 0x1d3520u: goto L_1d3520;
    case 0x1d3524u: goto L_1d3524;
    case 0x1d3550u: goto L_1d3550;
    case 0x1d3568u: goto L_1d3568;
    case 0x1d3570u: goto L_1d3570;
    case 0x1d3584u: goto L_1d3584;
    case 0x1d3594u: goto L_1d3594;
    case 0x1d35a0u: goto L_1d35a0;
    case 0x1d35b8u: goto L_1d35b8;
    case 0x1d35c8u: goto L_1d35c8;
    case 0x1d35dcu: goto L_1d35dc;
    case 0x1d35ecu: goto L_1d35ec;
    case 0x1d3608u: goto L_1d3608;
    case 0x1d3634u: goto L_1d3634;
    case 0x1d3674u: goto L_1d3674;
    case 0x1d3684u: goto L_1d3684;
    case 0x1d3694u: goto L_1d3694;
    case 0x1d36a4u: goto L_1d36a4;
    case 0x1d36b4u: goto L_1d36b4;
    case 0x1d36bcu: goto L_1d36bc;
    case 0x1d36d0u: goto L_1d36d0;
    case 0x1d36f0u: goto L_1d36f0;
    case 0x1d3718u: goto L_1d3718;
    case 0x1d372cu: goto L_1d372c;
    case 0x1d3760u: goto L_1d3760;
    case 0x1d3778u: goto L_1d3778;
    case 0x1d3798u: goto L_1d3798;
    case 0x1d37a0u: goto L_1d37a0;
    case 0x1d37b8u: goto L_1d37b8;
    case 0x1d37d4u: goto L_1d37d4;
    case 0x1d37e8u: goto L_1d37e8;
    case 0x1d37f0u: goto L_1d37f0;
    case 0x1d3800u: goto L_1d3800;
    case 0x1d3808u: goto L_1d3808;
    case 0x1d3818u: goto L_1d3818;
    case 0x1d3820u: goto L_1d3820;
    case 0x1d3830u: goto L_1d3830;
    case 0x1d3840u: goto L_1d3840;
    case 0x1d3844u: goto L_1d3844;
    case 0x1d384cu: goto L_1d384c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff70u);
    BZ_D(2) = 0x4a0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(21));
    BZ_D(3) = 0x70000000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(20));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffff600u);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    BZ_D(19) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(3) + 0x30u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x34u), BZ_W(0)); if (call.callGuest(8, 0x201eb8u, 0x1d34e8u)) return; // hierInitCntsAsm
L_1d34e8:;
    BZ_D(21) = 0x4f0000ull; if (call.callGuest(8, 0x201d60u, 0x1d34f0u)) return; // ctxGetDefaultGSCtx__Fv
L_1d34f0:;
    BZ_F(12) = BZ_W(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(8) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(9) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d4858u, 0x1d3510u)) return; // hierPushAsm__FPP9_hierheadiUiUiPUifP17_animCharInstance
L_1d3510:;
    BZ_D(18) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(20) = bozo::sx32(BZ_W(29) + 0x14u); goto L_1d3840;
L_1d3520:;
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u)));
L_1d3524:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(2) = BZ_D(2) & 0x3full;
    BZ_D(3) = BZ_D(2) < 0x20ull ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(17) = BZ_D(16) + BZ_D(0); if (c) { goto L_1d3840; } }
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(21) + 0x2990u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const uint32_t target = BZ_W(4);  if (call.checkpoint(8, target)) return; if (bozo_jump(rdram, ctx, rt, target)) return; switch (target) { case 0x1d3550u: goto L_1d3550; case 0x1d3570u: goto L_1d3570; case 0x1d3594u: goto L_1d3594; case 0x1d35c8u: goto L_1d35c8; case 0x1d3674u: goto L_1d3674; case 0x1d3694u: goto L_1d3694; case 0x1d37a0u: goto L_1d37a0; case 0x1d3840u: goto L_1d3840; case 0x1d37d4u: goto L_1d37d4; case 0x1d37f0u: goto L_1d37f0; case 0x1d36bcu: goto L_1d36bc; case 0x1d3820u: goto L_1d3820; case 0x1d3808u: goto L_1d3808; case 0x1d35ecu: goto L_1d35ec; case 0x1d37b8u: goto L_1d37b8; default: break; } call.jumpGuest(target); return; }
L_1d3550:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = 0x70000000ull;
    BZ_D(6) = 0x70000000ull;
    BZ_D(7) = BZ_D(18) + BZ_D(0);
    BZ_D(8) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1d3978u, 0x1d3568u)) return; // hierObjectNode__FP11_hierobjectP14_hierstackinfoP10_hierstackPP9_hierheadi
L_1d3568:;
    BZ_D(4) = 0x70000000ull; goto L_1d3844;
L_1d3570:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = 0x70000000ull;
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(7) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1d3878u, 0x1d3584u)) return; // hierGroupNode__FP10_hiergroupP10_hierstackPP9_hierheadi
L_1d3584:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u))); if (c) { if (call.checkpoint(32, 0x1d3524u)) return; goto L_1d3524; } }
    BZ_D(4) = 0x70000000ull; goto L_1d3844;
L_1d3594:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x10u);
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1d4940u, 0x1d35a0u)) return; // hierLodEC__FP6QwDataT0
L_1d35a0:;
    BZ_F(12) = ld<uint32_t>(call, BZ_W(29));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = 0x70000000ull;
    BZ_D(7) = 0x70000000ull; if (call.callGuest(8, 0x1d4960u, 0x1d35b8u)) return; // hierLod__FP8_hierlodfPP9_hierheadP10_hierstackP14_hierstackinfo
L_1d35b8:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u))); if (c) { if (call.checkpoint(32, 0x1d3524u)) return; goto L_1d3524; } }
    BZ_D(4) = 0x70000000ull; goto L_1d3844;
L_1d35c8:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = 0x70000000ull;
    BZ_D(6) = 0x70000000ull;
    BZ_D(7) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1d3d58u, 0x1d35dcu)) return; // hierTranslateNode__FP14_hiertranslateP14_hierstackinfoP10_hierstackPP9_hierhead
L_1d35dc:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u))); if (c) { if (call.checkpoint(32, 0x1d3524u)) return; goto L_1d3524; } }
    BZ_D(4) = 0x70000000ull; goto L_1d3844;
L_1d35ec:;
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(16) + 0x8u));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = 0x70000000ull; if (c) { goto L_1d3844; } }
    BZ_D(5) = 0x70000000ull;
    BZ_D(5) = ld<uint16_t>(call, (BZ_W(5) + 0x10u));
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1d45c8u, 0x1d3608u)) return; // hierScaleNode
L_1d3608:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffca50u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, (BZ_W(28) + 0xffffca50u), BZ_W(2));
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(28) + 0xffffca50u));
    BZ_D(1) = 0x70000000ull;
    st<uint16_t>(call, (BZ_W(1) + 0x12u), static_cast<uint16_t>(BZ_W(3)));
    { const bool c = BZ_D(4) == BZ_D(0);  if (c) { goto L_1d3634; } }
    BZ_D(1) = 0x70000000ull;
    st<uint32_t>(call, (BZ_W(1) + 0x18u), BZ_W(4));
L_1d3634:;
    BZ_D(2) = 0x70000000ull;
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(2) + 0x10u));
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(17) + 0x8u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2cu)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    BZ_D(1) = 0x70000000ull;
    st<uint16_t>(call, (BZ_W(1) + 0x10u), static_cast<uint16_t>(BZ_W(2)));
    BZ_D(6) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    { const bool c = BZ_SD(6) <= 0; st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(4)); if (c) { if (call.checkpoint(32, 0x1d3520u)) return; goto L_1d3520; } }
    BZ_D(5) = 0x70000000ull;
    BZ_D(5) = ld<uint16_t>(call, (BZ_W(5) + 0x10u));
    BZ_D(7) = 0x70000000ull;
    BZ_D(7) = ld<uint16_t>(call, (BZ_W(7) + 0x12u));
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x30u); goto L_1d3778;
L_1d3674:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = 0x70000000ull;
    BZ_D(6) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1d3e00u, 0x1d3684u)) return; // hierRotateNode__FP11_hierrotateP10_hierstackPP9_hierhead
L_1d3684:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u))); if (c) { if (call.checkpoint(32, 0x1d3524u)) return; goto L_1d3524; } }
    BZ_D(4) = 0x70000000ull; goto L_1d3844;
L_1d3694:;
    BZ_D(4) = 0x70000000ull;
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(4) + 0x10u));
     if (call.callGuest(8, 0x201eecu, 0x1d36a4u)) return; // hierGetMatStackAsm
L_1d36a4:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1d4210u, 0x1d36b4u)) return; // hierLightNode
L_1d36b4:;
    BZ_D(4) = 0x70000000ull; goto L_1d3844;
L_1d36bc:;
    BZ_D(5) = 0x70000000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x20u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1d3ec8u, 0x1d36d0u)) return; // hierAnimTransNode
L_1d36d0:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(4) = 0x70000000ull; goto L_1d3844; } }
    BZ_D(5) = 0x70000000ull;
    BZ_D(5) = ld<uint16_t>(call, (BZ_W(5) + 0x10u));
     if (call.callGuest(8, 0x1d47f8u, 0x1d36f0u)) return; // vu0HierRotateAsm__FPA3_A3_fi
L_1d36f0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffca50u)));
    BZ_D(4) = 0x70000000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x20u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    st<uint32_t>(call, (BZ_W(28) + 0xffffca50u), BZ_W(3));
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(28) + 0xffffca50u));
    BZ_D(1) = 0x70000000ull;
    st<uint16_t>(call, (BZ_W(1) + 0x12u), static_cast<uint16_t>(BZ_W(2)));
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1be8c0u, 0x1d3718u)) return; // animationClearDirty__FP17_animCharInstanceP14_animtransform
L_1d3718:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x8u)));
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_1d372c; } }
    BZ_D(1) = 0x70000000ull;
    st<uint32_t>(call, (BZ_W(1) + 0x18u), BZ_W(2));
L_1d372c:;
    BZ_D(2) = 0x70000000ull;
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(2) + 0x10u));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xccu)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(3));
    BZ_D(16) = bozo::sx32(BZ_W(4) + 0xffffffffu);
    BZ_D(1) = 0x70000000ull;
    st<uint16_t>(call, (BZ_W(1) + 0x10u), static_cast<uint16_t>(BZ_W(2)));
    { const bool c = BZ_SD(16) <= 0; if (c) { BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u))); if (call.checkpoint(32, 0x1d3524u)) return; goto L_1d3524; } }
     if (call.callGuest(8, 0x1d5080u, 0x1d3760u)) return; // vu0WaitForIt__Fv
L_1d3760:;
    BZ_D(5) = 0x70000000ull;
    BZ_D(5) = ld<uint16_t>(call, (BZ_W(5) + 0x10u));
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0xd0u);
    BZ_D(7) = 0x70000000ull;
    BZ_D(7) = ld<uint16_t>(call, (BZ_W(7) + 0x12u));
    BZ_D(6) = BZ_D(16) + BZ_D(0);
L_1d3778:;
    BZ_D(8) = 0x70000000ull;
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x18u)));
    BZ_D(1) = 0x70000000ull;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(1) + 0x1cu));
    BZ_D(9) = 0x70000000ull;
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, (BZ_W(9) + 0x20u)));
     if (call.callGuest(8, 0x1d4858u, 0x1d3798u)) return; // hierPushAsm__FPP9_hierheadiUiUiPUifP17_animCharInstance
L_1d3798:;
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u))); if (call.checkpoint(32, 0x1d3524u)) return; goto L_1d3524;
L_1d37a0:;
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x8u));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(16) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xcu)));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(3)); if (call.checkpoint(32, 0x1d3520u)) return; goto L_1d3520;
L_1d37b8:;
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x8u));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(16));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xcu)));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(4)); if (call.checkpoint(32, 0x1d3520u)) return; goto L_1d3520;
L_1d37d4:;
    BZ_D(6) = 0x70000000ull;
    BZ_D(6) = ld<uint16_t>(call, (BZ_W(6) + 0x10u));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1d4ab8u, 0x1d37e8u)) return; // hierCtrlNode
L_1d37e8:;
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u))); if (call.checkpoint(32, 0x1d3524u)) return; goto L_1d3524;
L_1d37f0:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = 0x70000000ull; if (call.callGuest(8, 0x1d4148u, 0x1d3800u)) return; // hierTerrainNode__FP12_terrainnodePP9_hierheadP10_hierstack
L_1d3800:;
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u))); if (call.checkpoint(32, 0x1d3524u)) return; goto L_1d3524;
L_1d3808:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = 0x70000000ull;
    BZ_D(6) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1d4118u, 0x1d3818u)) return; // hierCharInstNode__FP17_animCharInstanceP10_hierstackPP9_hierhead
L_1d3818:;
    BZ_D(4) = 0x70000000ull; goto L_1d3844;
L_1d3820:;
    BZ_D(4) = 0x70000000ull;
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(4) + 0x10u));
     if (call.callGuest(8, 0x201eecu, 0x1d3830u)) return; // hierGetMatStackAsm
L_1d3830:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1d4498u, 0x1d3840u)) return; // hierParticleNode
L_1d3840:;
    BZ_D(4) = 0x70000000ull;
L_1d3844:;
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1d48b0u, 0x1d384cu)) return; // hierPop__FP14_hierstackinfoPP9_hierhead
L_1d384c:;
    { const bool c = BZ_SD(2) >= 0; BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u))); if (c) { if (call.checkpoint(32, 0x1d3524u)) return; goto L_1d3524; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x90u); return; }
}
TMB_RESUMES(0x1d34a8, 0x1d34e8u, 0x1d34f0u, 0x1d3510u, 0x1d3520u, 0x1d3524u, 0x1d3550u, 0x1d3568u, 0x1d3570u, 0x1d3584u, 0x1d3594u, 0x1d35a0u, 0x1d35b8u, 0x1d35c8u, 0x1d35dcu, 0x1d35ecu, 0x1d3608u, 0x1d3634u, 0x1d3674u, 0x1d3684u, 0x1d3694u, 0x1d36a4u, 0x1d36b4u, 0x1d36bcu, 0x1d36d0u, 0x1d36f0u, 0x1d3718u, 0x1d372cu, 0x1d3760u, 0x1d3778u, 0x1d3798u, 0x1d37a0u, 0x1d37b8u, 0x1d37d4u, 0x1d37e8u, 0x1d37f0u, 0x1d3800u, 0x1d3808u, 0x1d3818u, 0x1d3820u, 0x1d3830u, 0x1d3840u, 0x1d3844u, 0x1d384cu);

TMB_WAITS(0x1d34a8);
// hierGroupNode__FP10_hiergroupP10_hierstackPP9_hierheadi
TMB_ROUTINE(0x1d3878, "hierGroupNode__FP10_hiergroupP10_hierstackPP9_hierheadi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1d38bcu: goto L_1d38bc;
    case 0x1d38ccu: goto L_1d38cc;
    case 0x1d38d4u: goto L_1d38d4;
    case 0x1d38fcu: goto L_1d38fc;
    case 0x1d3914u: goto L_1d3914;
    case 0x1d3928u: goto L_1d3928;
    case 0x1d3958u: goto L_1d3958;
    case 0x1d395cu: goto L_1d395c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    BZ_D(2) = 0x2f280000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(19) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(18) = BZ_D(7) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(4) = 0xfffffffffffc0000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(3) = BZ_D(3) & BZ_D(4);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(17) = BZ_D(5) + BZ_D(0); if (c) { goto L_1d38d4; } }
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(17) + 0x10u)); if (call.callGuest(8, 0x201eecu, 0x1d38bcu)) return; // hierGetMatStackAsm
L_1d38bc:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x1d4188u, 0x1d38ccu)) return; // hierBurnManKludge
L_1d38cc:;
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_1d395c;
L_1d38d4:;
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(16) + 0x8u));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_1d395c; } }
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(16) + 0xau));
    BZ_D(2) = BZ_D(2) & 0x1ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_1d395c; } }
    BZ_D(5) = ld<uint16_t>(call, (BZ_W(17) + 0x10u));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x10u); if (call.callGuest(8, 0x201ed0u, 0x1d38fcu)) return; // hierFovTest2Asm
L_1d38fc:;
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(16) + 0xau));
    BZ_D(2) = BZ_D(2) & 0x4ull;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1d3914; } }
     if (call.callGuest(8, 0x1d4820u, 0x1d3914u)) return; // vu0FovTestResAsm__Fv
L_1d3914:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_1d395c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(17) + 0x18u), BZ_W(2)); goto L_1d3928; } }
L_1d3928:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20u)));
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(16) + 0x8u));
    BZ_D(6) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    { const bool c = BZ_SD(6) <= 0; st<uint32_t>(call, BZ_W(19), BZ_W(2)); if (c) { goto L_1d3958; } }
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20u)));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x24u);
    BZ_D(5) = ld<uint16_t>(call, (BZ_W(17) + 0x10u));
    BZ_D(7) = ld<uint16_t>(call, (BZ_W(17) + 0x12u));
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x18u)));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x1cu)); if (call.callGuest(8, 0x1d4858u, 0x1d3958u)) return; // hierPushAsm__FPP9_hierheadiUiUiPUifP17_animCharInstance
L_1d3958:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_1d395c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x1d3878, 0x1d38bcu, 0x1d38ccu, 0x1d38d4u, 0x1d38fcu, 0x1d3914u, 0x1d3928u, 0x1d3958u, 0x1d395cu);

TMB_WAITS(0x1d3878);
// hierObjectNode__FP11_hierobjectP14_hierstackinfoP10_hierstackPP9_hierheadi
TMB_ROUTINE(0x1d3978, "hierObjectNode__FP11_hierobjectP14_hierstackinfoP10_hierstackPP9_hierheadi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1d39c8u: goto L_1d39c8;
    case 0x1d39dcu: goto L_1d39dc;
    case 0x1d3a24u: goto L_1d3a24;
    case 0x1d3a58u: goto L_1d3a58;
    case 0x1d3a5cu: goto L_1d3a5c;
    case 0x1d3a60u: goto L_1d3a60;
    case 0x1d3a7cu: goto L_1d3a7c;
    case 0x1d3a80u: goto L_1d3a80;
    case 0x1d3a88u: goto L_1d3a88;
    case 0x1d3aacu: goto L_1d3aac;
    case 0x1d3ab8u: goto L_1d3ab8;
    case 0x1d3ad8u: goto L_1d3ad8;
    case 0x1d3afcu: goto L_1d3afc;
    case 0x1d3b14u: goto L_1d3b14;
    case 0x1d3b28u: goto L_1d3b28;
    case 0x1d3b30u: goto L_1d3b30;
    case 0x1d3b40u: goto L_1d3b40;
    case 0x1d3b50u: goto L_1d3b50;
    case 0x1d3b58u: goto L_1d3b58;
    case 0x1d3b6cu: goto L_1d3b6c;
    case 0x1d3b70u: goto L_1d3b70;
    case 0x1d3b7cu: goto L_1d3b7c;
    case 0x1d3b84u: goto L_1d3b84;
    case 0x1d3b94u: goto L_1d3b94;
    case 0x1d3b9cu: goto L_1d3b9c;
    case 0x1d3bbcu: goto L_1d3bbc;
    case 0x1d3bccu: goto L_1d3bcc;
    case 0x1d3bdcu: goto L_1d3bdc;
    case 0x1d3bf0u: goto L_1d3bf0;
    case 0x1d3c1cu: goto L_1d3c1c;
    case 0x1d3c44u: goto L_1d3c44;
    case 0x1d3c70u: goto L_1d3c70;
    case 0x1d3c84u: goto L_1d3c84;
    case 0x1d3ca0u: goto L_1d3ca0;
    case 0x1d3cb8u: goto L_1d3cb8;
    case 0x1d3cd0u: goto L_1d3cd0;
    case 0x1d3d0cu: goto L_1d3d0c;
    case 0x1d3d10u: goto L_1d3d10;
    case 0x1d3d28u: goto L_1d3d28;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff30u);
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(23));
    BZ_D(30) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(20));
    BZ_D(23) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(17));
    BZ_D(20) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(16));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x64u)));
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(17) = BZ_D(8) + BZ_D(0); if (c) { goto L_1d39c8; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x68u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(23) + 0x20u))); if (call.callGuest(8, 0x2017b8u, 0x1d39c8u)) return; // skeletonTraverse
L_1d39c8:;
    BZ_D(2) = bozo::sx32(BZ_W(20) + 0x10u);
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_W(2));
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = ld<uint16_t>(call, (BZ_W(23) + 0x10u)); if (call.callGuest(8, 0x201ed0u, 0x1d39dcu)) return; // hierFovTest2Asm
L_1d39dc:;
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(20) + 0x8u));
    BZ_D(2) = BZ_D(0) | 0x8000ull;
    BZ_D(2) = BZ_D(2) << 32;
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_1d3a24; } }
    BZ_D(2) = BZ_D(0) | 0x8000ull;
    BZ_D(2) = BZ_D(2) << 31;
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(21) = 0x70000000ull; if (c) { goto L_1d3a58; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(23) + 0x1cu));
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(22) = BZ_D(0) + BZ_D(0); if (c) { goto L_1d3a5c; } }
L_1d3a24:;
    BZ_D(3) = 0x70000000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x68u)));
    BZ_D(2) = 0x4c0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xa78u);
    BZ_D(22) = 0x70000000ull;
    BZ_D(22) = bozo::sx32(ld<uint32_t>(call, (BZ_W(22) + 0x298u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(21) = 0x70000000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(21) = BZ_D(21) | 0x290ull;
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(22));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(20) + 0x8u)); goto L_1d3a60;
L_1d3a58:;
    BZ_D(22) = BZ_D(0) + BZ_D(0);
L_1d3a5c:;
    BZ_D(21) = BZ_D(21) | 0x300ull;
L_1d3a60:;
    BZ_D(2) = BZ_D(0) | 0x8000ull;
    BZ_D(2) = BZ_D(2) << 17;
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_1d3a80; } }
     if (call.callGuest(8, 0x1d4820u, 0x1d3a7cu)) return; // vu0FovTestResAsm__Fv
L_1d3a7c:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
L_1d3a80:;
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1d5078u, 0x1d3a88u)) return; // vu0GetNearRangeAsm__FP6QwData
L_1d3a88:;
    { const bool c = BZ_D(16) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u)); if (c) { goto L_1d3d28; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(30) + 0x38u)));
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1d3aac; } }
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(4) + 0xeu));
    BZ_D(2) = bozo::sx32(BZ_W(2) << (BZ_W(17) & 31u));
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    st<uint8_t>(call, (BZ_W(4) + 0xeu), static_cast<uint8_t>(BZ_W(3)));
L_1d3aac:;
    st<uint32_t>(call, (BZ_W(30) + 0x3cu), BZ_W(16));
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(23) + 0x10u)); if (call.callGuest(8, 0x2020ccu, 0x1d3ab8u)) return; // hierMulEoForObjAsm
L_1d3ab8:;
    { const bool c = BZ_D(22) != BZ_D(0); BZ_D(2) = ld<uint16_t>(call, (BZ_W(20) + 0x5au)); if (c) { goto L_1d3b14; } }
    BZ_D(2) = BZ_SD(22) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(18) = BZ_D(0) + BZ_D(0); if (c) { goto L_1d3b7c; } }
    BZ_D(19) = bozo::sx32(BZ_W(20) + 0x50u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x30u);
L_1d3ad8:;
    BZ_D(2) = bozo::sx32(BZ_W(18) << 1);
    BZ_D(5) = bozo::mult(ctx->hi, ctx->lo, BZ_W(18), BZ_W(5));
    BZ_D(2) = bozo::sx32(BZ_W(19) + BZ_W(2));
    BZ_D(4) = ld<uint16_t>(call, BZ_W(2));
    BZ_D(6) = BZ_D(21) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x70u);
    BZ_D(5) = bozo::sx32(BZ_W(20) + BZ_W(5)); if (call.callGuest(8, 0x1f90b0u, 0x1d3afcu)) return; // texmGetTextureAddrs__FiP6QwDataP9Vu1DmaPkt
L_1d3afc:;
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(20) + 0x5au));
    BZ_D(2) = BZ_SD(18) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(0) + 0x30u); if (c) { if (call.checkpoint(32, 0x1d3ad8u)) return; goto L_1d3ad8; } }
     goto L_1d3b7c;
L_1d3b14:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(18) = BZ_D(0) + BZ_D(0); if (c) { goto L_1d3b7c; } }
    BZ_D(19) = bozo::sx32(BZ_W(20) + 0x50u);
    BZ_D(4) = BZ_D(21) + BZ_D(0);
L_1d3b28:;
    BZ_D(16) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1ea608u, 0x1d3b30u)) return; // pktAddPlaceHolderTex__FP9Vu1DmaPkt
L_1d3b30:;
    BZ_D(2) = bozo::sx32(BZ_W(18) << 1);
    BZ_D(2) = bozo::sx32(BZ_W(19) + BZ_W(2));
    BZ_D(4) = ld<uint16_t>(call, BZ_W(2)); if (call.callGuest(8, 0x1f9a10u, 0x1d3b40u)) return; // texmGetMipLevels__Fi
L_1d3b40:;
    BZ_D(17) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_SD(17) <= 0; BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u); if (c) { goto L_1d3b6c; } }
    BZ_D(4) = BZ_D(21) + BZ_D(0);
L_1d3b50:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u); if (call.callGuest(8, 0x1ea608u, 0x1d3b58u)) return; // pktAddPlaceHolderTex__FP9Vu1DmaPkt
L_1d3b58:;
    BZ_D(2) = BZ_SD(16) < BZ_SD(17) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = BZ_D(21) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x1d3b50u)) return; goto L_1d3b50; } }
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(20) + 0x5au)); goto L_1d3b70;
L_1d3b6c:;
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(20) + 0x5au));
L_1d3b70:;
    BZ_D(2) = BZ_SD(18) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = BZ_D(21) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x1d3b28u)) return; goto L_1d3b28; } }
L_1d3b7c:;
     if (call.callGuest(8, 0x1eb170u, 0x1d3b84u)) return; // plightIsActive__Fv
L_1d3b84:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u); if (c) { goto L_1d3bbc; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1d5090u, 0x1d3b94u)) return; // vu0GetEoAsm__FP6QwData
L_1d3b94:;
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(23) + 0x10u)); if (call.callGuest(8, 0x201eecu, 0x1d3b9cu)) return; // hierGetMatStackAsm
L_1d3b9c:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffca6cu)));
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(20) + 0x1cu));
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x20u)));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x20u);
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(30) + 0x38u))); if (call.callGuest(8, 0x1eb328u, 0x1d3bbcu)) return; // plightInObject__FPA3_fP9_fvector4T1fT1P3_cs
L_1d3bbc:;
    { const bool c = BZ_D(22) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffca58u))); if (c) { goto L_1d3bcc; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(23) + 0x18u))); goto L_1d3bdc;
L_1d3bcc:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(23) + 0x18u)));
    { const bool c = BZ_D(2) == BZ_D(5); if (c) { BZ_D(5) = BZ_D(0) + BZ_D(0); goto L_1d3bdc; } }
    st<uint32_t>(call, (BZ_W(28) + 0xffffca58u), BZ_W(5));
L_1d3bdc:;
    { const bool c = BZ_D(22) == BZ_D(0); BZ_D(4) = BZ_D(21) + BZ_D(0); if (c) { goto L_1d3c44; } }
    BZ_D(6) = BZ_D(20) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1e9bc0u, 0x1d3bf0u)) return;
L_1d3bf0:;
    BZ_D(3) = 0x70000000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x68u)));
    BZ_D(16) = 0x4c0000ull;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0xa78u);
    BZ_F(12) = ld<uint32_t>(call, BZ_W(29));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(4) = BZ_D(21) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(16) + BZ_W(3));
    BZ_D(5) = BZ_D(22) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(2)); if (call.callGuest(8, 0x1ea658u, 0x1d3c1cu)) return; // pktLinkAlphaObj__FP9Vu1DmaPktP6QwDataf
L_1d3c1c:;
    BZ_D(2) = 0x70000000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x68u)));
    BZ_D(3) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(16));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    BZ_D(1) = 0x70000000ull;
    st<uint32_t>(call, (BZ_W(1) + 0x68u), BZ_W(2));
    st<uint32_t>(call, BZ_W(3), BZ_W(20));
    st<uint16_t>(call, (BZ_W(3) + 0xcu), static_cast<uint16_t>(BZ_W(0))); goto L_1d3d10;
L_1d3c44:;
    BZ_D(2) = 0x70000000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6cu)));
    BZ_D(6) = BZ_D(20) + BZ_D(0);
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(23) + 0x12u));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    BZ_D(1) = 0x70000000ull;
    st<uint32_t>(call, (BZ_W(1) + 0x6cu), BZ_W(2));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(30) + 0x4cu)));
    BZ_D(7) = BZ_D(7) ^ BZ_D(3);
    BZ_D(7) = BZ_D(0) < BZ_D(7) ? 1u : 0u; if (call.callGuest(8, 0x1e9bc0u, 0x1d3c70u)) return;
L_1d3c70:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd088u)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_1d3c84; } }
    st<uint32_t>(call, (BZ_W(28) + 0xffffd088u), BZ_W(0)); goto L_1d3ca0;
L_1d3c84:;
    BZ_D(2) = 0x70000000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6cu)));
    BZ_D(2) = BZ_D(2) < 0xbull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1d3ca0; } }
     if (call.callGuest(8, 0x1d47c8u, 0x1d3ca0u)) return;
L_1d3ca0:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = ld<uint16_t>(call, (BZ_W(23) + 0x12u)); goto L_1d3d0c; } }
    BZ_D(1) = 0x70000000ull;
    st<uint32_t>(call, (BZ_W(1) + 0x6cu), BZ_W(0));
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x223820u, 0x1d3cb8u)) return;
L_1d3cb8:;
    BZ_D(2) = 0x10000000ull;
    BZ_D(4) = BZ_D(21) + BZ_D(0);
    BZ_D(2) = BZ_D(2) | 0x9020ull;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d3cc4u)) { st<uint32_t>(call, BZ_W(2), BZ_W(0)); }
     if (call.callGuest(8, 0x1ea628u, 0x1d3cd0u)) return; // pktFlushVu1Objs__FP9Vu1DmaPkt
L_1d3cd0:;
    BZ_D(3) = 0x10000000ull;
    BZ_D(4) = 0x10000000ull;
    BZ_D(3) = BZ_D(3) | 0x9030ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d3ce0u)) { st<uint32_t>(call, BZ_W(3), BZ_W(2)); }
    BZ_D(4) = BZ_D(4) | 0xe010ull;
    BZ_D(2) = 0x10000000ull;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d3cecu)) { st<uint32_t>(call, BZ_W(4), BZ_W(5)); }
    BZ_D(2) = BZ_D(2) | 0xe020ull;
    BZ_D(3) = 0x10000000ull;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d3cf8u)) { st<uint32_t>(call, BZ_W(2), BZ_W(5)); }
    BZ_D(3) = BZ_D(3) | 0x9000ull;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x145u);
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d3d04u)) { st<uint32_t>(call, BZ_W(3), BZ_W(2)); }
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(23) + 0x12u));
L_1d3d0c:;
    st<uint32_t>(call, (BZ_W(30) + 0x4cu), BZ_W(2));
L_1d3d10:;
    BZ_D(2) = 0x70000000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2b4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    BZ_D(1) = 0x70000000ull;
    st<uint32_t>(call, (BZ_W(1) + 0x2b4u), BZ_W(2));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
L_1d3d28:;
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xd0u); return; }
}
TMB_RESUMES(0x1d3978, 0x1d39c8u, 0x1d39dcu, 0x1d3a24u, 0x1d3a58u, 0x1d3a5cu, 0x1d3a60u, 0x1d3a7cu, 0x1d3a80u, 0x1d3a88u, 0x1d3aacu, 0x1d3ab8u, 0x1d3ad8u, 0x1d3afcu, 0x1d3b14u, 0x1d3b28u, 0x1d3b30u, 0x1d3b40u, 0x1d3b50u, 0x1d3b58u, 0x1d3b6cu, 0x1d3b70u, 0x1d3b7cu, 0x1d3b84u, 0x1d3b94u, 0x1d3b9cu, 0x1d3bbcu, 0x1d3bccu, 0x1d3bdcu, 0x1d3bf0u, 0x1d3c1cu, 0x1d3c44u, 0x1d3c70u, 0x1d3c84u, 0x1d3ca0u, 0x1d3cb8u, 0x1d3cd0u, 0x1d3d0cu, 0x1d3d10u, 0x1d3d28u);

TMB_WAITS(0x1d3978);
// hierTranslateNode__FP14_hiertranslateP14_hierstackinfoP10_hierstackPP9_hierhead
TMB_ROUTINE(0x1d3d58, "hierTranslateNode__FP14_hiertranslateP14_hierstackinfoP10_hierstackPP9_hierhead", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1d3d88u: goto L_1d3d88;
    case 0x1d3da8u: goto L_1d3da8;
    case 0x1d3dd8u: goto L_1d3dd8;
    case 0x1d3de0u: goto L_1d3de0;
    case 0x1d3de4u: goto L_1d3de4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(18) = BZ_D(7) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(16) + 0x8u));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(17) = BZ_D(6) + BZ_D(0); if (c) { goto L_1d3de0; } }
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x10u); if (call.callGuest(8, 0x1d5098u, 0x1d3d88u)) return; // vu0AddTranslateAsm__FP6QwData
L_1d3d88:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffca50u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, (BZ_W(28) + 0xffffca50u), BZ_W(2));
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(28) + 0xffffca50u));
    { const bool c = BZ_D(4) == BZ_D(0); st<uint16_t>(call, (BZ_W(17) + 0x12u), static_cast<uint16_t>(BZ_W(3))); if (c) { goto L_1d3da8; } }
    st<uint32_t>(call, (BZ_W(17) + 0x18u), BZ_W(4));
L_1d3da8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1cu)));
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(16) + 0x8u));
    BZ_D(6) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    { const bool c = BZ_SD(6) <= 0; st<uint32_t>(call, BZ_W(18), BZ_W(2)); if (c) { goto L_1d3dd8; } }
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20u)));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x20u);
    BZ_D(5) = ld<uint16_t>(call, (BZ_W(17) + 0x10u));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffca50u)));
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x18u)));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x1cu)); if (call.callGuest(8, 0x1d4858u, 0x1d3dd8u)) return; // hierPushAsm__FPP9_hierheadiUiUiPUifP17_animCharInstance
L_1d3dd8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_1d3de4;
L_1d3de0:;
    BZ_D(2) = BZ_D(0) + BZ_D(0);
L_1d3de4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x1d3d58, 0x1d3d88u, 0x1d3da8u, 0x1d3dd8u, 0x1d3de0u, 0x1d3de4u);

TMB_WAITS(0x1d3d58);
// hierRotateNode__FP11_hierrotateP10_hierstackPP9_hierhead
TMB_ROUTINE(0x1d3e00, "hierRotateNode__FP11_hierrotateP10_hierstackPP9_hierhead", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1d3e38u: goto L_1d3e38;
    case 0x1d3e58u: goto L_1d3e58;
    case 0x1d3e80u: goto L_1d3e80;
    case 0x1d3ea0u: goto L_1d3ea0;
    case 0x1d3ea8u: goto L_1d3ea8;
    case 0x1d3eacu: goto L_1d3eac;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(19) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(17) + 0x8u));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = BZ_D(5) + BZ_D(0); if (c) { goto L_1d3ea8; } }
    BZ_D(5) = ld<uint16_t>(call, (BZ_W(16) + 0x10u));
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x10u); if (call.callGuest(8, 0x1d47f8u, 0x1d3e38u)) return; // vu0HierRotateAsm__FPA3_A3_fi
L_1d3e38:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffca50u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, (BZ_W(28) + 0xffffca50u), BZ_W(2));
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(28) + 0xffffca50u));
    { const bool c = BZ_D(4) == BZ_D(0); st<uint16_t>(call, (BZ_W(16) + 0x12u), static_cast<uint16_t>(BZ_W(3))); if (c) { goto L_1d3e58; } }
    st<uint32_t>(call, (BZ_W(16) + 0x18u), BZ_W(4));
L_1d3e58:;
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(16) + 0x10u));
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(17) + 0x8u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x50u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    BZ_D(18) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    st<uint16_t>(call, (BZ_W(16) + 0x10u), static_cast<uint16_t>(BZ_W(2)));
    { const bool c = BZ_SD(18) <= 0; st<uint32_t>(call, BZ_W(19), BZ_W(4)); if (c) { goto L_1d3ea0; } }
     if (call.callGuest(8, 0x1d5080u, 0x1d3e80u)) return; // vu0WaitForIt__Fv
L_1d3e80:;
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20u)));
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x54u);
    BZ_D(5) = ld<uint16_t>(call, (BZ_W(16) + 0x10u));
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffca50u)));
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x18u)));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x1cu)); if (call.callGuest(8, 0x1d4858u, 0x1d3ea0u)) return; // hierPushAsm__FPP9_hierheadiUiUiPUifP17_animCharInstance
L_1d3ea0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_1d3eac;
L_1d3ea8:;
    BZ_D(2) = BZ_D(0) + BZ_D(0);
L_1d3eac:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x1d3e00, 0x1d3e38u, 0x1d3e58u, 0x1d3e80u, 0x1d3ea0u, 0x1d3ea8u, 0x1d3eacu);

// hierAnimTransNode
TMB_ROUTINE(0x1d3ec8, "hierAnimTransNode", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1d3f04u: goto L_1d3f04;
    case 0x1d3f24u: goto L_1d3f24;
    case 0x1d3f30u: goto L_1d3f30;
    case 0x1d3f84u: goto L_1d3f84;
    case 0x1d3fa0u: goto L_1d3fa0;
    case 0x1d3fbcu: goto L_1d3fbc;
    case 0x1d3fd8u: goto L_1d3fd8;
    case 0x1d3ff4u: goto L_1d3ff4;
    case 0x1d4010u: goto L_1d4010;
    case 0x1d4040u: goto L_1d4040;
    case 0x1d4070u: goto L_1d4070;
    case 0x1d4080u: goto L_1d4080;
    case 0x1d4088u: goto L_1d4088;
    case 0x1d4098u: goto L_1d4098;
    case 0x1d40a4u: goto L_1d40a4;
    case 0x1d40acu: goto L_1d40ac;
    case 0x1d40c4u: goto L_1d40c4;
    case 0x1d40d4u: goto L_1d40d4;
    case 0x1d40d8u: goto L_1d40d8;
    case 0x1d40e4u: goto L_1d40e4;
    case 0x1d40f4u: goto L_1d40f4;
    case 0x1d40f8u: goto L_1d40f8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff60u);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(18));
    BZ_D(18) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(16));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(19));
    BZ_D(2) = bozo::sx32(BZ_W(18) + 0x4u);
    BZ_D(16) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(31));
    BZ_D(19) = BZ_D(6) + BZ_D(0);
    if (BZ_D(18) != 0) BZ_D(16) = BZ_D(2);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1be768u, 0x1d3f04u)) return; // animationCheckDirty__FP17_animCharInstanceP14_animtransform
L_1d3f04:;
    BZ_D(4) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(17) + 0x10u))));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    { const bool c = BZ_D(4) != BZ_D(2); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(16))); goto L_1d3f24; } }
    BZ_D(1) = 0x3f800000ull;
    BZ_F(1) = BZ_W(1);
     goto L_1d3f30;
L_1d3f24:;
    BZ_D(2) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(2));
L_1d3f30:;
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, BZ_W(19), BZ_W(0)); goto L_1d40f4; } }
    { const bool c = BZ_D(16) == BZ_D(0); if (c) { st<uint32_t>(call, BZ_W(19), BZ_W(0)); goto L_1d40f4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xc4u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0xcu)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 6);
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(17) + 0xc0u));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(4) + BZ_W(2)); if (c) { goto L_1d40e4; } }
    BZ_D(3) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(17) + 0x12u))));
    { const bool c = BZ_SD(3) < 0; BZ_D(3) = bozo::sx32(BZ_W(3) << 2); if (c) { goto L_1d3f84; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(3));
    st<uint32_t>(call, (BZ_W(17) + 0x20u), BZ_F(0));
L_1d3f84:;
    BZ_D(3) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(17) + 0x14u))));
    { const bool c = BZ_SD(3) < 0; BZ_D(3) = bozo::sx32(BZ_W(3) << 2); if (c) { goto L_1d3fa0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(3));
    st<uint32_t>(call, (BZ_W(17) + 0x24u), BZ_F(0));
L_1d3fa0:;
    BZ_D(3) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(17) + 0x16u))));
    { const bool c = BZ_SD(3) < 0; BZ_D(3) = bozo::sx32(BZ_W(3) << 2); if (c) { goto L_1d3fbc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(3));
    st<uint32_t>(call, (BZ_W(17) + 0x28u), BZ_F(0));
L_1d3fbc:;
    BZ_D(3) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(17) + 0x18u))));
    { const bool c = BZ_SD(3) < 0; BZ_D(3) = bozo::sx32(BZ_W(3) << 2); if (c) { goto L_1d3fd8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(3));
    st<uint32_t>(call, (BZ_W(17) + 0x30u), BZ_F(0));
L_1d3fd8:;
    BZ_D(3) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(17) + 0x1au))));
    { const bool c = BZ_SD(3) < 0; BZ_D(3) = bozo::sx32(BZ_W(3) << 2); if (c) { goto L_1d3ff4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(3));
    st<uint32_t>(call, (BZ_W(17) + 0x34u), BZ_F(0));
L_1d3ff4:;
    BZ_D(3) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(17) + 0x1cu))));
    { const bool c = BZ_SD(3) < 0; BZ_D(3) = bozo::sx32(BZ_W(3) << 2); if (c) { goto L_1d4010; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(3));
    st<uint32_t>(call, (BZ_W(17) + 0x38u), BZ_F(0));
L_1d4010:;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(17) + 0x20u));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x24u));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x28u));
    BZ_F(2) = BZ_F(2) ^ 0x80000000u;
    BZ_F(1) = BZ_F(1) ^ 0x80000000u;
    BZ_F(0) = BZ_F(0) ^ 0x80000000u;
    st<uint32_t>(call, BZ_W(29), BZ_F(2));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(0)); if (call.callGuest(8, 0x1db370u, 0x1d4040u)) return; // mathfRotMatrixPRH__FPA3_fP8_fvector
L_1d4040:;
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(17) + 0xc0u));
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x20000ull; if (c) { goto L_1d40ac; } }
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u); if (c) { goto L_1d4088; } }
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0x40u);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1da318u, 0x1d4070u)) return; // mathfMulMatrix__FPA3_fT0T0
L_1d4070:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(17) + 0x80u); if (call.callGuest(8, 0x1da318u, 0x1d4080u)) return; // mathfMulMatrix__FPA3_fT0T0
L_1d4080:;
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x30u); goto L_1d40d8;
L_1d4088:;
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0x40u);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1da318u, 0x1d4098u)) return; // mathfMulMatrix__FPA3_fT0T0
L_1d4098:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1daff8u, 0x1d40a4u)) return; // mathfCopyMatrix__FPA3_fT0
L_1d40a4:;
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x30u); goto L_1d40d8;
L_1d40ac:;
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u); if (c) { goto L_1d40d4; } }
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1daff8u, 0x1d40c4u)) return; // mathfCopyMatrix__FPA3_fT0
L_1d40c4:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(17) + 0x80u); if (call.callGuest(8, 0x1da318u, 0x1d40d4u)) return; // mathfMulMatrix__FPA3_fT0T0
L_1d40d4:;
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x30u);
L_1d40d8:;
    BZ_D(6) = bozo::sx32(BZ_W(17) + 0x30u);
    BZ_D(5) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1d40e4u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1d40e4:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = BZ_D(18) + BZ_D(0);
    st<uint32_t>(call, BZ_W(19), BZ_W(3)); goto L_1d40f8;
L_1d40f4:;
    BZ_D(2) = BZ_D(0) + BZ_D(0);
L_1d40f8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xa0u); return; }
}
TMB_RESUMES(0x1d3ec8, 0x1d3f04u, 0x1d3f24u, 0x1d3f30u, 0x1d3f84u, 0x1d3fa0u, 0x1d3fbcu, 0x1d3fd8u, 0x1d3ff4u, 0x1d4010u, 0x1d4040u, 0x1d4070u, 0x1d4080u, 0x1d4088u, 0x1d4098u, 0x1d40a4u, 0x1d40acu, 0x1d40c4u, 0x1d40d4u, 0x1d40d8u, 0x1d40e4u, 0x1d40f4u, 0x1d40f8u);

// hierCharInstNode__FP17_animCharInstanceP10_hierstackPP9_hierhead
TMB_ROUTINE(0x1d4118, "hierCharInstNode__FP17_animCharInstanceP10_hierstackPP9_hierhead", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1d4140u: goto L_1d4140;
    default: break;
    }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x28u)));
    { const bool c = BZ_D(6) == BZ_D(0); BZ_D(2) = BZ_D(5) + BZ_D(0); if (c) { goto L_1d4140; } }
    BZ_D(9) = BZ_D(4) + BZ_D(0);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x1cu));
    BZ_D(5) = ld<uint16_t>(call, (BZ_W(2) + 0x10u));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x2cu);
    BZ_D(7) = ld<uint16_t>(call, (BZ_W(2) + 0x12u));
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x18u))); call.jumpGuest(0x1d4858u); return; /* hierPushAsm__FPP9_hierheadiUiUiPUifP17_animCharInstance */
L_1d4140:;
    { return; }
}
TMB_RESUMES(0x1d4118, 0x1d4140u);

// hierTerrainNode__FP12_terrainnodePP9_hierheadP10_hierstack
TMB_ROUTINE(0x1d4148, "hierTerrainNode__FP12_terrainnodePP9_hierheadP10_hierstack", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1d417cu: goto L_1d417c;
    default: break;
    }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xbcu)));
    BZ_D(10) = BZ_D(6) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u)));
    BZ_D(6) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    { const bool c = BZ_D(6) == BZ_D(0); st<uint32_t>(call, BZ_W(5), BZ_W(2)); if (c) { goto L_1d417c; } }
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, (BZ_W(10) + 0x20u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xc0u);
    BZ_D(5) = ld<uint16_t>(call, (BZ_W(10) + 0x10u));
    BZ_D(7) = ld<uint16_t>(call, (BZ_W(10) + 0x12u));
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(10) + 0x18u)));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(10) + 0x1cu)); call.jumpGuest(0x1d4858u); return; /* hierPushAsm__FPP9_hierheadiUiUiPUifP17_animCharInstance */
L_1d417c:;
    { return; }
}
TMB_RESUMES(0x1d4148, 0x1d417cu);

// hierBurnManKludge
TMB_ROUTINE(0x1d4188, "hierBurnManKludge", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1d41b4u: goto L_1d41b4;
    case 0x1d41c8u: goto L_1d41c8;
    case 0x1d41d0u: goto L_1d41d0;
    case 0x1d41e0u: goto L_1d41e0;
    case 0x1d41f4u: goto L_1d41f4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff90u);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(19));
    BZ_D(19) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    BZ_D(18) = BZ_D(5) + BZ_D(0);
    BZ_D(17) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(31));
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1d5090u, 0x1d41b4u)) return; // vu0GetEoAsm__FP6QwData
L_1d41b4:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1da298u, 0x1d41c8u)) return;
L_1d41c8:;
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1fd1b0u, 0x1d41d0u)) return; // viewGetTrans__Fi
L_1d41d0:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1d41e0u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1d41e0:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(19)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) >> 7);
    BZ_D(5) = BZ_D(5) & 0x7ffull; if (call.callGuest(8, 0x1e38f0u, 0x1d41f4u)) return; // particleSetBurningManPoint__FP8_fvectori
L_1d41f4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); return; }
}
TMB_RESUMES(0x1d4188, 0x1d41b4u, 0x1d41c8u, 0x1d41d0u, 0x1d41e0u, 0x1d41f4u);

TMB_WAITS(0x1d4188);
// hierLightNode
TMB_ROUTINE(0x1d4210, "hierLightNode", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1d4260u: goto L_1d4260;
    case 0x1d4270u: goto L_1d4270;
    case 0x1d4284u: goto L_1d4284;
    case 0x1d428cu: goto L_1d428c;
    case 0x1d429cu: goto L_1d429c;
    case 0x1d42acu: goto L_1d42ac;
    case 0x1d42e8u: goto L_1d42e8;
    case 0x1d42f4u: goto L_1d42f4;
    case 0x1d430cu: goto L_1d430c;
    case 0x1d431cu: goto L_1d431c;
    case 0x1d4374u: goto L_1d4374;
    case 0x1d4378u: goto L_1d4378;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff70u);
    BZ_D(3) = BZ_D(0) | 0xc000ull;
    BZ_D(3) = BZ_D(3) << 18;
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(18));
    BZ_D(19) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(31));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(16));
    BZ_D(2) = ld<uint64_t>(call, BZ_W(17));
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    { const bool c = BZ_D(2) != BZ_D(3); BZ_D(18) = BZ_D(5) + BZ_D(0); if (c) { goto L_1d4374; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffca78u)));
    BZ_D(2) = BZ_SD(2) < 74ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x80u)); if (c) { goto L_1d4378; } }
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1d5090u, 0x1d4260u)) return; // vu0GetEoAsm__FP6QwData
L_1d4260:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(17) + 0x10u); if (call.callGuest(8, 0x1daef0u, 0x1d4270u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1d4270:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1da298u, 0x1d4284u)) return;
L_1d4284:;
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1fd1b0u, 0x1d428cu)) return; // viewGetTrans__Fi
L_1d428c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffca74u)));
    BZ_D(6) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1d429cu)) return; // mathfAddVector__FP8_fvectorT0T0
L_1d429c:;
    BZ_D(18) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1da778u, 0x1d42acu)) return; // mathfNormalize__FP8_fvectorT0
L_1d42ac:;
    BZ_D(3) = ld<uint64_t>(call, BZ_W(17));
    BZ_D(2) = BZ_D(0) | 0x8000ull;
    BZ_D(2) = BZ_D(2) << 24;
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffca74u))); if (c) { goto L_1d431c; } }
    BZ_D(2) = BZ_D(0) | 0x8000ull;
    BZ_D(2) = BZ_D(2) << 20;
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(29) + 0x30u); if (c) { goto L_1d430c; } }
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0x20u);
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1da298u, 0x1d42e8u)) return;
L_1d42e8:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1da710u, 0x1d42f4u)) return; // mathfDotProduct__FP8_fvectorT0
L_1d42f4:;
    BZ_F(0) = BZ_F(0) ^ 0x80000000u;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffca74u)));
    st<uint32_t>(call, (BZ_W(4) + 0x18u), BZ_F(0));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x3cu));
    st<uint32_t>(call, (BZ_W(4) + 0x1cu), BZ_F(0)); goto L_1d431c;
L_1d430c:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(4) + 0x1cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(4) + 0x18u), BZ_F(0));
L_1d431c:;
    st<uint32_t>(call, (BZ_W(4) + 0x10u), BZ_W(0));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x30u));
    st<uint32_t>(call, (BZ_W(4) + 0x20u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x34u));
    st<uint32_t>(call, (BZ_W(4) + 0x24u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x38u));
    st<uint32_t>(call, (BZ_W(4) + 0x28u), BZ_F(0));
    BZ_D(2) = ld<uint64_t>(call, BZ_W(17));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x8u));
    BZ_D(2) = BZ_D(2) << 25;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    st<uint32_t>(call, (BZ_W(4) + 0x2cu), BZ_F(0));
    st<uint32_t>(call, (BZ_W(4) + 0xcu), BZ_W(2));
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(17) + 0x4u));
    st<uint8_t>(call, (BZ_W(4) + 0x10u), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffca74u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffca78u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x30u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, (BZ_W(28) + 0xffffca74u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(28) + 0xffffca78u), BZ_W(2));
L_1d4374:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
L_1d4378:;
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x90u); return; }
}
TMB_RESUMES(0x1d4210, 0x1d4260u, 0x1d4270u, 0x1d4284u, 0x1d428cu, 0x1d429cu, 0x1d42acu, 0x1d42e8u, 0x1d42f4u, 0x1d430cu, 0x1d431cu, 0x1d4374u, 0x1d4378u);

TMB_WAITS(0x1d4210);
// hierKillLocator
TMB_ROUTINE(0x1d4390, "hierKillLocator", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1d43c4u: goto L_1d43c4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    BZ_D(2) = 0x4c0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x9f8u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(16) = bozo::sx32(BZ_W(18) << 2);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(2));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(16))); if (call.callGuest(8, 0x1e70b0u, 0x1d43c4u)) return; // particleKillFx__Fi
L_1d43c4:;
    st<uint32_t>(call, BZ_W(16), BZ_W(17));
    BZ_D(3) = 0x30000ull;
    BZ_D(3) = BZ_D(3) | 0xffffull;
    BZ_D(18) = bozo::sx32(BZ_W(18) << 18);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(2) = BZ_D(2) | BZ_D(18);
    st<uint32_t>(call, BZ_W(17), BZ_W(2));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x1d4390, 0x1d43c4u);

// hierRegisterLocator__FUii
TMB_ROUTINE(0x1d4400, "hierRegisterLocator__FUii", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1d4420u: goto L_1d4420;
    default: break;
    }
    BZ_D(3) = bozo::sx32(BZ_W(4) + 0xffffe2b4u);
    BZ_D(2) = BZ_D(3) < 0x20ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x4c0000ull; if (c) { goto L_1d4420; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x9f8u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, BZ_W(3), BZ_W(5));
L_1d4420:;
    { return; }
}
TMB_RESUMES(0x1d4400, 0x1d4420u);

// hierClearLocatorListForReplay__Fv
TMB_ROUTINE(0x1d4428, "hierClearLocatorListForReplay__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1d4448u: goto L_1d4448;
    case 0x1d447cu: goto L_1d447c;
    default: break;
    }
    BZ_D(2) = 0x4c0000ull;
    BZ_D(6) = 0xffffffffffff0000ull;
    BZ_D(5) = bozo::sx32(BZ_W(2) + 0x9f8u);
    BZ_D(7) = 0x30000ull;
    BZ_D(8) = bozo::sx32(BZ_W(5) + 0x80u);
    BZ_D(6) = BZ_D(6) | 0xffffull;
    BZ_D(7) = BZ_D(7) | 0xffffull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
L_1d4448:;
    BZ_D(2) = BZ_D(4) < 0x40ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, BZ_W(5), BZ_W(6)); goto L_1d447c; } }
    { const bool c = BZ_D(4) == BZ_D(6); if (c) { st<uint32_t>(call, BZ_W(5), BZ_W(6)); goto L_1d447c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(2) = bozo::sx32(BZ_W(3) >> 18);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1d4cu);
    BZ_D(3) = BZ_D(3) & BZ_D(7);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 18);
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    st<uint32_t>(call, BZ_W(4), BZ_W(3));
    st<uint32_t>(call, BZ_W(5), BZ_W(6));
L_1d447c:;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x4u);
    BZ_D(2) = BZ_SD(5) < BZ_SD(8) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(5))); if (call.checkpoint(32, 0x1d4448u)) return; goto L_1d4448; } }
    { return; }
}
TMB_RESUMES(0x1d4428, 0x1d4448u, 0x1d447cu);

// hierParticleNode
TMB_ROUTINE(0x1d4498, "hierParticleNode", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1d44f4u: goto L_1d44f4;
    case 0x1d4500u: goto L_1d4500;
    case 0x1d4514u: goto L_1d4514;
    case 0x1d451cu: goto L_1d451c;
    case 0x1d452cu: goto L_1d452c;
    case 0x1d4534u: goto L_1d4534;
    case 0x1d453cu: goto L_1d453c;
    case 0x1d454cu: goto L_1d454c;
    case 0x1d4560u: goto L_1d4560;
    case 0x1d4568u: goto L_1d4568;
    case 0x1d4578u: goto L_1d4578;
    case 0x1d4584u: goto L_1d4584;
    case 0x1d459cu: goto L_1d459c;
    case 0x1d45acu: goto L_1d45ac;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff80u);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(19));
    BZ_D(20) = BZ_D(0) | 0x8000ull;
    BZ_D(20) = BZ_D(20) << 21;
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    BZ_D(19) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(31));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(17) + 0x58u));
    BZ_D(2) = BZ_D(3) & BZ_D(20);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(18) = BZ_D(6) + BZ_D(0); if (c) { goto L_1d4534; } }
    BZ_D(2) = BZ_D(0) | 0x8000ull;
    BZ_D(2) = BZ_D(2) << 17;
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u)); if (c) { goto L_1d45ac; } }
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x60u);
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1daff8u, 0x1d44f4u)) return; // mathfCopyMatrix__FPA3_fT0
L_1d44f4:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0xa0u);
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1d5090u, 0x1d4500u)) return; // vu0GetEoAsm__FP6QwData
L_1d4500:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1da298u, 0x1d4514u)) return;
L_1d4514:;
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1fd1b0u, 0x1d451cu)) return; // viewGetTrans__Fi
L_1d451c:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1d452cu)) return; // mathfAddVector__FP8_fvectorT0T0
L_1d452c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u)); goto L_1d45ac;
L_1d4534:;
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1d5090u, 0x1d453cu)) return; // vu0GetEoAsm__FP6QwData
L_1d453c:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(17) + 0x10u); if (call.callGuest(8, 0x1daef0u, 0x1d454cu)) return; // mathfAddVector__FP8_fvectorT0T0
L_1d454c:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1da298u, 0x1d4560u)) return;
L_1d4560:;
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1fd1b0u, 0x1d4568u)) return; // viewGetTrans__Fi
L_1d4568:;
    BZ_D(6) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1d4578u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1d4578:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1e6980u, 0x1d4584u)) return; // particleCreateModeledFx__FP8_fvectorP19HierParticleEmitter
L_1d4584:;
    BZ_D(4) = ld<uint64_t>(call, BZ_W(17));
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(4) << 14;
    BZ_D(4) = static_cast<uint64_t>(BZ_SD(4) >> 32);
    BZ_D(4) = BZ_D(4) & 0x3fffull; if (call.callGuest(8, 0x1d4400u, 0x1d459cu)) return; // hierRegisterLocator__FUii
L_1d459c:;
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(17) + 0x58u));
    BZ_D(2) = BZ_D(2) | BZ_D(20);
    st<uint64_t>(call, (BZ_W(17) + 0x58u), BZ_D(2));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
L_1d45ac:;
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x80u); return; }
}
TMB_RESUMES(0x1d4498, 0x1d44f4u, 0x1d4500u, 0x1d4514u, 0x1d451cu, 0x1d452cu, 0x1d4534u, 0x1d453cu, 0x1d454cu, 0x1d4560u, 0x1d4568u, 0x1d4578u, 0x1d4584u, 0x1d459cu, 0x1d45acu);

TMB_WAITS(0x1d4498);
// hierScaleNode
TMB_ROUTINE(0x1d45c8, "hierScaleNode", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1d4604u: goto L_1d4604;
    case 0x1d462cu: goto L_1d462c;
    case 0x1d4688u: goto L_1d4688;
    case 0x1d4694u: goto L_1d4694;
    case 0x1d46a4u: goto L_1d46a4;
    case 0x1d46b0u: goto L_1d46b0;
    case 0x1d46c4u: goto L_1d46c4;
    case 0x1d46d0u: goto L_1d46d0;
    case 0x1d46d8u: goto L_1d46d8;
    case 0x1d46e4u: goto L_1d46e4;
    case 0x1d46ecu: goto L_1d46ec;
    case 0x1d46f8u: goto L_1d46f8;
    case 0x1d4700u: goto L_1d4700;
    case 0x1d4708u: goto L_1d4708;
    case 0x1d4718u: goto L_1d4718;
    case 0x1d4720u: goto L_1d4720;
    case 0x1d472cu: goto L_1d472c;
    case 0x1d4734u: goto L_1d4734;
    case 0x1d4744u: goto L_1d4744;
    case 0x1d474cu: goto L_1d474c;
    case 0x1d4758u: goto L_1d4758;
    case 0x1d4784u: goto L_1d4784;
    case 0x1d4794u: goto L_1d4794;
    case 0x1d479cu: goto L_1d479c;
    case 0x1d47a8u: goto L_1d47a8;
    case 0x1d47acu: goto L_1d47ac;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff10u);
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0xd0u), BZ_D(31));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0xe0u), BZ_F(20));
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(17) + 0x8u));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(18) = BZ_D(5) + BZ_D(0); if (c) { goto L_1d47a8; } }
    BZ_D(1) = 0x3f800000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1db098u, 0x1d4604u)) return; // mathfUnitMatrix__FPA3_f
L_1d4604:;
    BZ_D(19) = bozo::sx32(BZ_W(18) + 0x1u);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(17) + 0x20u));
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x40u);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x24u));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x28u));
    st<uint32_t>(call, BZ_W(29), BZ_F(2));
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x28u), BZ_F(0)); if (call.callGuest(8, 0x1d5090u, 0x1d462cu)) return; // vu0GetEoAsm__FP6QwData
L_1d462c:;
    BZ_F(8) = ld<uint32_t>(call, (BZ_W(17) + 0x20u));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(6) = ld<uint32_t>(call, (BZ_W(17) + 0x24u));
    BZ_F(7) = ld<uint32_t>(call, (BZ_W(17) + 0x28u));
    BZ_F(8) = bozo::fdiv(ctx, BZ_F(20), BZ_F(8));
    BZ_F(6) = bozo::fdiv(ctx, BZ_F(20), BZ_F(6));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(17) + 0x10u));
    BZ_F(7) = bozo::fdiv(ctx, BZ_F(20), BZ_F(7));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(17) + 0x14u));
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(17) + 0x18u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x40u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x44u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x48u));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(3));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(4));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(5));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(8));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(6));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(7));
    st<uint32_t>(call, (BZ_W(29) + 0x40u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(29) + 0x44u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x48u), BZ_F(1)); if (call.callGuest(8, 0x1d50a8u, 0x1d4688u)) return; // vu0LoadEoAsm__FP6QwData
L_1d4688:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x50u);
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x201eecu, 0x1d4694u)) return; // hierGetMatStackAsm
L_1d4694:;
    BZ_D(6) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1da428u, 0x1d46a4u)) return; // mathfMulMatrix3x3__FPA3_fT0T0
L_1d46a4:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x201fdcu, 0x1d46b0u)) return; // hierPutMatStackAsm
L_1d46b0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xcu)));
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_1d4700; } }
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x201f28u, 0x1d46c4u)) return; // hierGetFovMatAsm
L_1d46c4:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x202018u, 0x1d46d0u)) return; // hierPutFovMatAsm
L_1d46d0:;
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x201f64u, 0x1d46d8u)) return; // hierGetFov1MatAsm
L_1d46d8:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x202054u, 0x1d46e4u)) return; // hierPutFov1MatAsm
L_1d46e4:;
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x201fa0u, 0x1d46ecu)) return; // hierGetLightDirMatAsm
L_1d46ec:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x202090u, 0x1d46f8u)) return; // hierPutLightDirMatAsm
L_1d46f8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xd0u)); goto L_1d47ac;
L_1d4700:;
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x201f28u, 0x1d4708u)) return; // hierGetFovMatAsm
L_1d4708:;
    BZ_D(6) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1da428u, 0x1d4718u)) return; // mathfMulMatrix3x3__FPA3_fT0T0
L_1d4718:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1da840u, 0x1d4720u)) return; // mathfNormalizeColumns__FPA3_f
L_1d4720:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x202018u, 0x1d472cu)) return; // hierPutFovMatAsm
L_1d472c:;
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x201f64u, 0x1d4734u)) return; // hierGetFov1MatAsm
L_1d4734:;
    BZ_D(6) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1da428u, 0x1d4744u)) return; // mathfMulMatrix3x3__FPA3_fT0T0
L_1d4744:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1da840u, 0x1d474cu)) return; // mathfNormalizeColumns__FPA3_f
L_1d474c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x202054u, 0x1d4758u)) return; // hierPutFov1MatAsm
L_1d4758:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x28u));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x20u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(17) + 0x24u));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(20), BZ_F(0));
    BZ_F(1) = bozo::fdiv(ctx, BZ_F(20), BZ_F(1));
    BZ_F(2) = bozo::fdiv(ctx, BZ_F(20), BZ_F(2));
    st<uint32_t>(call, (BZ_W(29) + 0x28u), BZ_F(0));
    st<uint32_t>(call, BZ_W(29), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_F(2)); if (call.callGuest(8, 0x201fa0u, 0x1d4784u)) return; // hierGetLightDirMatAsm
L_1d4784:;
    BZ_D(6) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1da428u, 0x1d4794u)) return; // mathfMulMatrix3x3__FPA3_fT0T0
L_1d4794:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1da840u, 0x1d479cu)) return; // mathfNormalizeColumns__FPA3_f
L_1d479c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x202090u, 0x1d47a8u)) return; // hierPutLightDirMatAsm
L_1d47a8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xd0u));
L_1d47ac:;
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xe0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xf0u); return; }
}
TMB_RESUMES(0x1d45c8, 0x1d4604u, 0x1d462cu, 0x1d4688u, 0x1d4694u, 0x1d46a4u, 0x1d46b0u, 0x1d46c4u, 0x1d46d0u, 0x1d46d8u, 0x1d46e4u, 0x1d46ecu, 0x1d46f8u, 0x1d4700u, 0x1d4708u, 0x1d4718u, 0x1d4720u, 0x1d472cu, 0x1d4734u, 0x1d4744u, 0x1d474cu, 0x1d4758u, 0x1d4784u, 0x1d4794u, 0x1d479cu, 0x1d47a8u, 0x1d47acu);

TMB_WAITS(0x1d45c8);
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
// vu0HierRotateAsm__FPA3_A3_fi
TMB_ROUTINE(0x1d47f8, "vu0HierRotateAsm__FPA3_A3_fi", leaf, none)
{
    TMB_LIFTED;
    BZ_D(6) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = BZ_D(0) | 0xcull;
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(5), BZ_W(2));
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d4804u)) { ld128(call, (BZ_W(6) + 0x30u), &BZ_VF(5)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d4808u)) { ld128(call, BZ_W(6), &BZ_VF(1)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d480cu)) { ld128(call, (BZ_W(6) + 0x10u), &BZ_VF(2)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d4810u)) { ld128(call, (BZ_W(6) + 0x20u), &BZ_VF(3)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d4814u)) { ctx->vi[10] = BZ_W(2) & 0xFFFFu; }
    { if (!bozo_native_instruction(rdram, ctx, rt, 0x1d481cu)) { ctx->pc = 0x1d481cu; bozo_vu0_callms(rdram, ctx, rt, 0x670u); } return; }
}

// vu0FovTestResAsm__Fv
TMB_ROUTINE(0x1d4820, "vu0FovTestResAsm__Fv", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1d4838u: goto L_1d4838;
    default: break;
    }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d4820u)) { BZ_D(2) = ctx->vi[2] & 0xFFFFu; }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d4824u)) { BZ_D(3) = ctx->vi[5] & 0xFFFFu; }
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_1d4838; } }
    { BZ_D(2) = bozo::sx32(BZ_W(3) + 0x1u); return; }
L_1d4838:;
    { return; }
}
TMB_RESUMES(0x1d4820, 0x1d4838u);

// vu0MulEoForTerObj__FPA3_f
TMB_ROUTINE(0x1d4840, "vu0MulEoForTerObj__FPA3_f", leaf, none)
{
    TMB_LIFTED;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d4840u)) { ld128(call, BZ_W(4), &BZ_VF(1)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d4844u)) { ld128(call, (BZ_W(4) + 0x10u), &BZ_VF(2)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d4848u)) { ld128(call, (BZ_W(4) + 0x20u), &BZ_VF(3)); }
    { if (!bozo_native_instruction(rdram, ctx, rt, 0x1d4850u)) { ld128(call, (BZ_W(4) + 0x30u), &BZ_VF(6)); } return; }
}

// hierPushAsm__FPP9_hierheadiUiUiPUifP17_animCharInstance
TMB_ROUTINE(0x1d4858, "hierPushAsm__FPP9_hierheadiUiUiPUifP17_animCharInstance", leaf, none)
{
    TMB_LIFTED;
    BZ_D(11) = BZ_D(7) + BZ_D(0);
    BZ_D(3) = BZ_D(8) + BZ_D(0);
    BZ_D(2) = BZ_D(9) + BZ_D(0);
    BZ_D(12) = bozo::sx32(BZ_F(12));
    BZ_D(7) = 0x70000000ull;
    BZ_D(10) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x34u)));
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x30u)));
    BZ_D(10) = bozo::sx32(BZ_W(10) + 0x1u);
    BZ_D(9) = bozo::sx32(BZ_W(8) + 0x30u);
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d487cu)) { st128(call, BZ_W(8), &BZ_VF(4)); }
    st<uint16_t>(call, (BZ_W(8) + 0x10u), static_cast<uint16_t>(BZ_W(5)));
    st<uint16_t>(call, (BZ_W(8) + 0x12u), static_cast<uint16_t>(BZ_W(11)));
    st<uint32_t>(call, (BZ_W(8) + 0x14u), BZ_W(6));
    st<uint32_t>(call, (BZ_W(8) + 0x18u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(8) + 0xcu), BZ_W(4));
    st<uint32_t>(call, (BZ_W(8) + 0x1cu), BZ_W(12));
    st<uint32_t>(call, (BZ_W(8) + 0x20u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(7) + 0x34u), BZ_W(10));
    st<uint32_t>(call, (BZ_W(7) + 0x30u), BZ_W(9));
    { return; }
}

// hierPop__FP14_hierstackinfoPP9_hierhead
TMB_ROUTINE(0x1d48b0, "hierPop__FP14_hierstackinfoPP9_hierhead", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1d491cu: goto L_1d491c;
    case 0x1d4928u: goto L_1d4928;
    case 0x1d4930u: goto L_1d4930;
    case 0x1d4934u: goto L_1d4934;
    default: break;
    }
    BZ_D(7) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x30u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x34u)));
    { const bool c = BZ_SD(3) <= 0; BZ_D(6) = bozo::sx32(BZ_W(2) + 0xffffffd0u); if (c) { goto L_1d4928; } }
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0xcu)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(8)));
    st<uint32_t>(call, BZ_W(5), BZ_W(2));
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d48d0u)) { ld128(call, BZ_W(6), &BZ_VF(4)); }
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(6) + 0x10u));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x14u)));
    st<uint16_t>(call, (BZ_W(7) + 0x10u), static_cast<uint16_t>(BZ_W(2)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x18u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(6) + 0x12u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(6) + 0x1cu));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x20u)));
    st<uint16_t>(call, (BZ_W(7) + 0x12u), static_cast<uint16_t>(BZ_W(2)));
    st<uint32_t>(call, (BZ_W(7) + 0x18u), BZ_W(5));
    st<uint32_t>(call, (BZ_W(7) + 0x1cu), BZ_F(0));
    st<uint32_t>(call, (BZ_W(7) + 0x20u), BZ_W(4));
    { const bool c = BZ_D(3) != BZ_D(0); st<uint32_t>(call, (BZ_W(6) + 0x14u), BZ_W(3)); if (c) { goto L_1d491c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x34u)));
    st<uint32_t>(call, (BZ_W(7) + 0x30u), BZ_W(6));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu); goto L_1d4930;
L_1d491c:;
    BZ_D(2) = bozo::sx32(BZ_W(8) + 0x4u);
    st<uint32_t>(call, (BZ_W(6) + 0xcu), BZ_W(2)); goto L_1d4934;
L_1d4928:;
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    st<uint32_t>(call, (BZ_W(7) + 0x30u), BZ_W(6));
L_1d4930:;
    st<uint32_t>(call, (BZ_W(7) + 0x34u), BZ_W(2));
L_1d4934:;
    { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x34u))); return; }
}
TMB_RESUMES(0x1d48b0, 0x1d491cu, 0x1d4928u, 0x1d4930u, 0x1d4934u);

// hierLodEC__FP6QwDataT0
TMB_ROUTINE(0x1d4940, "hierLodEC__FP6QwDataT0", leaf, none)
{
    TMB_LIFTED;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d4940u)) { ld128(call, BZ_W(4), &BZ_VF(1)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d4944u)) { bozo::vu0::add(ctx, BZ_VF(3), BZ_VF(1), BZ_VF(4), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d4948u)) { bozo::vu0::mul(ctx, BZ_VF(5), BZ_VF(3), BZ_VF(3), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d494cu)) { bozo::vu0::add(ctx, BZ_VF(6), BZ_VF(5), bozo::vu0::bc(BZ_VF(5), 1), 8); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d4950u)) { bozo::vu0::add(ctx, BZ_VF(6), BZ_VF(6), bozo::vu0::bc(BZ_VF(5), 2), 8); }
    { if (!bozo_native_instruction(rdram, ctx, rt, 0x1d4958u)) { st128(call, BZ_W(5), &BZ_VF(6)); } return; }
}

// hierLod__FP8_hierlodfPP9_hierheadP10_hierstackP14_hierstackinfo
TMB_ROUTINE(0x1d4960, "hierLod__FP8_hierlodfPP9_hierheadP10_hierstackP14_hierstackinfo", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1d4990u: goto L_1d4990;
    case 0x1d49c0u: goto L_1d49c0;
    case 0x1d4a5cu: goto L_1d4a5c;
    case 0x1d4a7cu: goto L_1d4a7c;
    case 0x1d4a84u: goto L_1d4a84;
    case 0x1d4a8cu: goto L_1d4a8c;
    case 0x1d4a98u: goto L_1d4a98;
    case 0x1d4aa8u: goto L_1d4aa8;
    case 0x1d4aacu: goto L_1d4aac;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    BZ_D(7) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    BZ_D(10) = BZ_D(6) + BZ_D(0);
    BZ_F(3) = BZ_F(12);
    BZ_D(11) = BZ_D(5) + BZ_D(0);
    BZ_D(9) = ld<uint16_t>(call, (BZ_W(7) + 0x4u));
    { const bool c = BZ_D(9) == BZ_D(0); BZ_D(6) = BZ_D(0) + BZ_D(0); if (c) { goto L_1d4aa8; } }
    BZ_D(3) = bozo::sx32(BZ_W(7) + 0x24u);
    BZ_D(4) = bozo::sx32(BZ_W(6) << 4);
L_1d4990:;
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_F(2) = ld<uint32_t>(call, BZ_W(2));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(3), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); BZ_D(8) = bozo::sx32(BZ_W(7) + 0x28u); if (c) { goto L_1d4a98; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x8u)));
    BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(5) == BZ_D(0); st<uint32_t>(call, BZ_W(11), BZ_W(3)); if (c) { goto L_1d49c0; } }
    st<uint32_t>(call, (BZ_W(10) + 0x18u), BZ_W(5));
L_1d49c0:;
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(4));
    BZ_F(0) = BZ_W(0);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x20u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1d4aac; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(3)));
    { const bool c = !bozo::fcond(ctx); BZ_D(3) = bozo::sx32(BZ_W(6) + 0x1u); if (c) { goto L_1d4aac; } }
    BZ_F(0) = bozo::fsub(ctx, BZ_F(2), BZ_F(1));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_F(1) = bozo::fsub(ctx, BZ_F(3), BZ_F(1));
    BZ_D(2) = BZ_SD(3) < BZ_SD(9) ? 1u : 0u;
    BZ_F(1) = bozo::fdiv(ctx, BZ_F(1), BZ_F(0));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(1) = bozo::fsub(ctx, BZ_F(12), BZ_F(1)); if (c) { goto L_1d4a8c; } }
    BZ_D(1) = 0x3f000000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(3) << 4); if (c) { goto L_1d4a5c; } }
    BZ_F(0) = bozo::fsub(ctx, BZ_F(12), BZ_F(1));
    BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(7));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x28u);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(0));
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, (BZ_W(10) + 0x20u)));
    BZ_D(5) = ld<uint16_t>(call, (BZ_W(10) + 0x10u));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(7) = ld<uint16_t>(call, (BZ_W(10) + 0x12u));
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(10) + 0x18u)));
    st<uint32_t>(call, BZ_W(11), BZ_W(3)); goto L_1d4a7c;
L_1d4a5c:;
    BZ_F(0) = bozo::fadd(ctx, BZ_F(1), BZ_F(1));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(7));
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, (BZ_W(10) + 0x20u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x38u);
    BZ_D(5) = ld<uint16_t>(call, (BZ_W(10) + 0x10u));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(7) = ld<uint16_t>(call, (BZ_W(10) + 0x12u));
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(10) + 0x18u)));
L_1d4a7c:;
    st<uint32_t>(call, (BZ_W(10) + 0x1cu), BZ_F(0)); if (call.callGuest(8, 0x1d4858u, 0x1d4a84u)) return; // hierPushAsm__FPP9_hierheadiUiUiPUifP17_animCharInstance
L_1d4a84:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_1d4aac;
L_1d4a8c:;
    st<uint32_t>(call, (BZ_W(10) + 0x1cu), BZ_F(1));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_1d4aac;
L_1d4a98:;
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u);
    BZ_D(2) = BZ_SD(6) < BZ_SD(9) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(6) << 4); if (c) { if (call.checkpoint(32, 0x1d4990u)) return; goto L_1d4990; } }
L_1d4aa8:;
    BZ_D(2) = BZ_D(0) + BZ_D(0);
L_1d4aac:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x1d4960, 0x1d4990u, 0x1d49c0u, 0x1d4a5cu, 0x1d4a7cu, 0x1d4a84u, 0x1d4a8cu, 0x1d4a98u, 0x1d4aa8u, 0x1d4aacu);

TMB_WAITS(0x1d4960);
// hierCtrlNode
TMB_ROUTINE(0x1d4ab8, "hierCtrlNode", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1d4b38u: goto L_1d4b38;
    case 0x1d4b48u: goto L_1d4b48;
    case 0x1d4b94u: goto L_1d4b94;
    case 0x1d4be0u: goto L_1d4be0;
    case 0x1d4c08u: goto L_1d4c08;
    case 0x1d4c18u: goto L_1d4c18;
    case 0x1d4c20u: goto L_1d4c20;
    case 0x1d4c3cu: goto L_1d4c3c;
    case 0x1d4c4cu: goto L_1d4c4c;
    case 0x1d4c50u: goto L_1d4c50;
    case 0x1d4c58u: goto L_1d4c58;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff00u);
    st<uint64_t>(call, (BZ_W(29) + 0xe0u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0xd0u), BZ_D(22));
    BZ_D(23) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(19));
    BZ_D(22) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(18));
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(17));
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xf0u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(16));
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d4af4u)) { st128(call, BZ_W(29), &BZ_VF(4)); }
    BZ_F(0) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(0) = BZ_F(0) ^ 0x80000000u;
    BZ_F(1) = BZ_F(1) ^ 0x80000000u;
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(17) + 0xcu));
    BZ_F(2) = BZ_F(2) ^ 0x80000000u;
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(0));
    BZ_D(2) = BZ_D(18) < BZ_D(2) ? 1u : 0u;
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_F(1));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(2)); if (c) { goto L_1d4c3c; } }
    BZ_D(21) = bozo::sx32(BZ_W(17) + 0x10u);
    BZ_D(20) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(17) + 0xeu));
L_1d4b38:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(18) << 2); if (c) { goto L_1d4c08; } }
    BZ_D(4) = BZ_D(22) + BZ_D(0); if (call.callGuest(8, 0x201eecu, 0x1d4b48u)) return; // hierGetMatStackAsm
L_1d4b48:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffca6cu)));
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x50u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffca7cu)));
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(7) + 0x20u));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, BZ_W(3));
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x60u);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_F(1));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0x4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(7) + 0x24u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x54u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(7) + 0x28u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x8u));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x58u), BZ_F(1)); if (call.callGuest(8, 0x1da1e8u, 0x1d4b94u)) return;
L_1d4b94:;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(2) = bozo::sx32(BZ_W(18) << 2);
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(2) = bozo::sx32(BZ_W(21) + BZ_W(2));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x14u));
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_F(3) = bozo::fadd(ctx, BZ_F(3), BZ_F(2));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(29) + 0x64u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x18u));
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x68u));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(4));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(7) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(29) + 0x54u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x58u), BZ_F(0)); if (call.callGuest(8, 0x201310u, 0x1d4be0u)) return; // bspVecTest__FP8_hierbspP8_fvectorT1P10_bspresult
L_1d4be0:;
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(29) + 0x48u));
    BZ_D(3) = BZ_D(0) | 0xffffull;
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(3) = BZ_D(3) | 0xffffull;
    BZ_D(4) = BZ_D(0) | 0x8000ull;
    BZ_D(4) = BZ_D(4) << 26;
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    BZ_D(2) = BZ_D(2) ^ BZ_D(4);
    if (BZ_D(2) != 0) BZ_D(19) = BZ_D(0); goto L_1d4c20;
L_1d4c08:;
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(21) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2))); if (call.callGuest(8, 0x2015c8u, 0x1d4c18u)) return; // bspPointTest__FP8_hierbspP8_fvector
L_1d4c18:;
    BZ_D(2) = BZ_D(2) ^ 0x200ull;
    if (BZ_D(2) != 0) BZ_D(19) = BZ_D(0);
L_1d4c20:;
    BZ_D(2) = bozo::sx32(BZ_W(18) + 0x1u);
    { const bool c = BZ_D(19) == BZ_D(0); BZ_D(18) = BZ_D(2) & 0xffull; if (c) { goto L_1d4c4c; } }
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(17) + 0xcu));
    BZ_D(2) = BZ_D(18) < BZ_D(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = ld<uint8_t>(call, (BZ_W(17) + 0xeu)); if (call.checkpoint(32, 0x1d4b38u)) return; goto L_1d4b38; } }
L_1d4c3c:;
    { const bool c = BZ_D(19) == BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x8u))); goto L_1d4c50; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u))); goto L_1d4c50;
L_1d4c4c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x8u)));
L_1d4c50:;
    { const bool c = BZ_D(4) != BZ_D(0); if (c) { st<uint32_t>(call, BZ_W(23), BZ_W(4)); goto L_1d4c58; } }
L_1d4c58:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xf0u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0xe0u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0xd0u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x100u); return; }
}
TMB_RESUMES(0x1d4ab8, 0x1d4b38u, 0x1d4b48u, 0x1d4b94u, 0x1d4be0u, 0x1d4c08u, 0x1d4c18u, 0x1d4c20u, 0x1d4c3cu, 0x1d4c4cu, 0x1d4c50u, 0x1d4c58u);

TMB_WAITS(0x1d4ab8);
// hierInit__Fv
TMB_ROUTINE(0x1d4c88, "hierInit__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1d4cc0u: goto L_1d4cc0;
    case 0x1d4cf8u: goto L_1d4cf8;
    case 0x1d4d1cu: goto L_1d4d1c;
    default: break;
    }
    BZ_D(1) = 0x45800000ull;
    BZ_F(2) = BZ_W(1);
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    BZ_D(1) = 0x40a00000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(2) = 0x4a0000ull;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0x1220u);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    BZ_D(4) = bozo::sx32(BZ_W(3) + 0x3c0u);
    st<uint32_t>(call, (BZ_W(28) + 0xffffca64u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(28) + 0xffffca68u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(28) + 0xffffca80u), BZ_F(0));
L_1d4cc0:;
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(3) + 0x8u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(3) + 0xcu), BZ_W(0));
    st<uint32_t>(call, BZ_W(3), BZ_W(0));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xf0u);
    BZ_D(2) = BZ_SD(3) < BZ_SD(4) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x1d4cc0u)) return; goto L_1d4cc0; } }
    BZ_D(2) = 0x4c0000ull;
    BZ_D(4) = 0xffffffffffff0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x9f8u);
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x7cu);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1fu);
L_1d4cf8:;
    st<uint32_t>(call, BZ_W(2), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffffcu);
    { const bool c = BZ_SD(3) >= 0;  if (c) { if (call.checkpoint(32, 0x1d4cf8u)) return; goto L_1d4cf8; } }
    st<uint32_t>(call, (BZ_W(28) + 0xffffca48u), BZ_W(0)); if (call.callGuest(8, 0x1d4ef8u, 0x1d4d1cu)) return; // hierCsPoolInit__Fv
L_1d4d1c:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); call.jumpGuest(0x201cd0u); return; /* ctxSetUpGSCtx__Fv */
    call.jumpGuest(0x1d4d28u); return; // falls through
}
TMB_RESUMES(0x1d4c88, 0x1d4cc0u, 0x1d4cf8u, 0x1d4d1cu);

TMB_WAITS(0x1d4c88);
// hierSetVu1Regs__Fv
TMB_ROUTINE(0x1d4d28, "hierSetVu1Regs__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1d4d70u: goto L_1d4d70;
    case 0x1d4d80u: goto L_1d4d80;
    case 0x1d4de0u: goto L_1d4de0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff80u);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    BZ_D(22) = 0x30000000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    BZ_D(21) = 0x20000000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(20) = 0xfffffffff0000000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x101u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = 0x10000000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(31));
    BZ_D(16) = 0x70000000ull; if (call.callGuest(8, 0x223820u, 0x1d4d70u)) return;
L_1d4d70:;
    BZ_D(17) = BZ_D(17) | 0xe010ull;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x203c18u, 0x1d4d80u)) return;
L_1d4d80:;
    BZ_D(2) = 0x50500000ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1000u);
    BZ_D(2) = BZ_D(2) | 0x5050ull;
    BZ_D(4) = 0x10000000ull;
    st<uint32_t>(call, (BZ_W(16) + 0x10u), BZ_W(5));
    BZ_D(4) = BZ_D(4) | 0x9020ull;
    st<uint32_t>(call, (BZ_W(16) + 0x18u), BZ_W(2));
    BZ_D(3) = 0x10000000ull;
    st<uint32_t>(call, BZ_W(16), BZ_W(22));
    BZ_D(3) = BZ_D(3) | 0x9010ull;
    st<uint32_t>(call, (BZ_W(16) + 0xcu), BZ_W(5));
    BZ_D(2) = 0x10000000ull;
    st<uint32_t>(call, (BZ_W(16) + 0x14u), BZ_W(21));
    BZ_D(2) = BZ_D(2) | 0x9000ull;
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x1cu), BZ_W(0));
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d4dc4u)) { st<uint32_t>(call, BZ_W(4), BZ_W(18)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d4dc8u)) { st<uint32_t>(call, BZ_W(3), BZ_W(20)); }
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d4dd0u)) { st<uint32_t>(call, BZ_W(17), BZ_W(18)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d4dd4u)) { st<uint32_t>(call, BZ_W(2), BZ_W(19)); }
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x203c18u, 0x1d4de0u)) return;
L_1d4de0:;
    BZ_D(4) = 0x10000000ull;
    st<uint32_t>(call, (BZ_W(16) + 0x14u), BZ_W(21));
    st<uint32_t>(call, BZ_W(16), BZ_W(22));
    BZ_D(4) = BZ_D(4) | 0x8020ull;
    BZ_D(3) = 0x10000000ull;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d4df4u)) { st<uint32_t>(call, BZ_W(4), BZ_W(18)); }
    BZ_D(3) = BZ_D(3) | 0x8010ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d4e00u)) { st<uint32_t>(call, BZ_W(3), BZ_W(20)); }
    BZ_D(2) = 0x10000000ull;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d4e08u)) { st<uint32_t>(call, BZ_W(17), BZ_W(4)); }
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d4e10u)) { st<uint32_t>(call, BZ_W(2), BZ_W(19)); }
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x80u); call.tailGuest(0x203c18u); return;
}
TMB_RESUMES(0x1d4d28, 0x1d4d70u, 0x1d4d80u, 0x1d4de0u);

TMB_WAITS(0x1d4d28);
// hierDisableFov__Fv
TMB_ROUTINE(0x1d4e48, "hierDisableFov__Fv", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { st<uint32_t>(call, (BZ_W(28) + 0xffffca48u), BZ_W(2)); return; }
}

// csCreate__Fv
TMB_ROUTINE(0x1d4e58, "csCreate__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1d4e8cu: goto L_1d4e8c;
    case 0x1d4ea0u: goto L_1d4ea0;
    case 0x1d4ea4u: goto L_1d4ea4;
    default: break;
    }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffca44u)));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(2) = BZ_SD(3) < 800ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); st<uint64_t>(call, BZ_W(29), BZ_D(16)); if (c) { goto L_1d4ea0; } }
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0xa0u);
    BZ_D(2) = 0x4a0000ull;
    BZ_D(16) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(16));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x15e0u);
    BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(2));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1d4f48u, 0x1d4e8cu)) return; // hierInitCs__FP3_cs
L_1d4e8c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffca44u)));
    BZ_D(2) = BZ_D(16) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    st<uint32_t>(call, (BZ_W(28) + 0xffffca44u), BZ_W(3)); goto L_1d4ea4;
L_1d4ea0:;
    BZ_D(2) = BZ_D(0) + BZ_D(0);
L_1d4ea4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1d4e58, 0x1d4e8cu, 0x1d4ea0u, 0x1d4ea4u);

// hierCsAddToCsList__FP3_cs
TMB_ROUTINE(0x1d4eb8, "hierCsAddToCsList__FP3_cs", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1d4eccu: goto L_1d4ecc;
    default: break;
    }
    { const bool c = BZ_D(4) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffca34u))); if (c) { goto L_1d4ecc; } }
    BZ_D(4) = 0x4f0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x2a10u); call.tailGuest(0x21d1c8u); return;
L_1d4ecc:;
    st<uint32_t>(call, (BZ_W(28) + 0xffffca34u), BZ_W(4));
    { st<uint32_t>(call, (BZ_W(4) + 0x90u), BZ_W(2)); return; }
}
TMB_RESUMES(0x1d4eb8, 0x1d4eccu);

// hierSetCsEpNode__FP3_csP9_hierhead
TMB_ROUTINE(0x1d4ed8, "hierSetCsEpNode__FP3_csP9_hierhead", leaf, none)
{
    TMB_LIFTED;
    { st<uint32_t>(call, BZ_W(4), BZ_W(5)); return; }
}

// hierCsPtLightMe__FP3_csi
TMB_ROUTINE(0x1d4ee0, "hierCsPtLightMe__FP3_csi", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1d4eecu: goto L_1d4eec;
    default: break;
    }
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1d4eec; } }
    st<uint8_t>(call, (BZ_W(4) + 0xfu), static_cast<uint8_t>(BZ_W(2)));
L_1d4eec:;
    { return; }
}
TMB_RESUMES(0x1d4ee0, 0x1d4eecu);

// hierCsPoolInit__Fv
TMB_ROUTINE(0x1d4ef8, "hierCsPoolInit__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1d4f0cu: goto L_1d4f0c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    st<uint32_t>(call, (BZ_W(28) + 0xffffca44u), BZ_W(0));
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    st<uint32_t>(call, (BZ_W(28) + 0xffffca34u), BZ_W(0)); if (call.callGuest(8, 0x201d70u, 0x1d4f0cu)) return; // InitCsListArray__Fv
L_1d4f0c:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    st<uint32_t>(call, (BZ_W(28) + 0xffffc9f8u), BZ_W(0));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x1d4ef8, 0x1d4f0cu);

// hierCsGetList__Fv
TMB_ROUTINE(0x1d4f20, "hierCsGetList__Fv", leaf, none)
{
    TMB_LIFTED;
    { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffca34u))); return; }
}

// hierSetCsDrawMe__FP3_csUc
TMB_ROUTINE(0x1d4f28, "hierSetCsDrawMe__FP3_csUc", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1d4f34u: goto L_1d4f34;
    default: break;
    }
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(5) = BZ_D(5) & 0xffull; if (c) { goto L_1d4f34; } }
    st<uint8_t>(call, (BZ_W(4) + 0xcu), static_cast<uint8_t>(BZ_W(5)));
L_1d4f34:;
    { return; }
}
TMB_RESUMES(0x1d4f28, 0x1d4f34u);

// hierSetTraversalCallback__FPFP3_csP11_hierobjectPA3_fP8_fvector_v
TMB_ROUTINE(0x1d4f40, "hierSetTraversalCallback__FPFP3_csP11_hierobjectPA3_fP8_fvector_v", leaf, none)
{
    TMB_LIFTED;
    { st<uint32_t>(call, (BZ_W(28) + 0xffffca40u), BZ_W(4)); return; }
}

// hierInitCs__FP3_cs
TMB_ROUTINE(0x1d4f48, "hierInitCs__FP3_cs", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1d4f98u: goto L_1d4f98;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x80u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    st<uint32_t>(call, BZ_W(16), BZ_W(0));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x20u);
    st<uint8_t>(call, (BZ_W(16) + 0xcu), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(16) + 0xdu), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(16) + 0xeu), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(16) + 0xfu), static_cast<uint8_t>(BZ_W(0)));
    st<uint32_t>(call, (BZ_W(16) + 0x90u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x60u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x64u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x68u), BZ_W(0));
    st<uint8_t>(call, (BZ_W(16) + 0xbu), static_cast<uint8_t>(BZ_W(2)));
    st<uint8_t>(call, (BZ_W(16) + 0x8u), static_cast<uint8_t>(BZ_W(2)));
    st<uint8_t>(call, (BZ_W(16) + 0x9u), static_cast<uint8_t>(BZ_W(2)));
    st<uint8_t>(call, (BZ_W(16) + 0xau), static_cast<uint8_t>(BZ_W(2))); if (call.callGuest(8, 0x1db098u, 0x1d4f98u)) return; // mathfUnitMatrix__FPA3_f
L_1d4f98:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint8_t>(call, (BZ_W(16) + 0x9fu), static_cast<uint8_t>(BZ_W(2)));
    st<uint32_t>(call, (BZ_W(16) + 0x94u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x10u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x14u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x18u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x70u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x74u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x78u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x7cu), BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x80u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x84u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x88u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x8cu), BZ_F(0));
    st<uint8_t>(call, (BZ_W(16) + 0x9cu), static_cast<uint8_t>(BZ_W(2)));
    st<uint8_t>(call, (BZ_W(16) + 0x9du), static_cast<uint8_t>(BZ_W(2)));
    st<uint8_t>(call, (BZ_W(16) + 0x9eu), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1d4f48, 0x1d4f98u);

// hierSetSwitch__FP11_hierswitchi
TMB_ROUTINE(0x1d4ff8, "hierSetSwitch__FP11_hierswitchi", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1d5020u: goto L_1d5020;
    default: break;
    }
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(0) + 0x6u); if (c) { goto L_1d5020; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(2) = BZ_D(2) & 0x3full;
    { const bool c = BZ_D(2) != BZ_D(3);  if (c) { goto L_1d5020; } }
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(4) + 0xbu));
    BZ_D(2) = BZ_SD(5) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint8_t>(call, (BZ_W(4) + 0x8u), static_cast<uint8_t>(BZ_W(5))); goto L_1d5020; } }
L_1d5020:;
    { return; }
}
TMB_RESUMES(0x1d4ff8, 0x1d5020u);

// hierSetCameraVehiclePos__FP8_fvectori
TMB_ROUTINE(0x1d5028, "hierSetCameraVehiclePos__FP8_fvectori", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = 0x4c0000ull;
    BZ_F(1) = ld<uint32_t>(call, BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4900u);
    BZ_D(5) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(2));
    st<uint32_t>(call, BZ_W(5), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x4u));
    st<uint32_t>(call, (BZ_W(5) + 0x4u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0x8u));
    { st<uint32_t>(call, (BZ_W(5) + 0x8u), BZ_F(1)); return; }
}

// hierSetKlod__Ff
TMB_ROUTINE(0x1d5058, "hierSetKlod__Ff", leaf, none)
{
    TMB_LIFTED;
    { st<uint32_t>(call, (BZ_W(28) + 0xffffca80u), BZ_F(12)); return; }
}

// hierGetKlod__Fv
TMB_ROUTINE(0x1d5060, "hierGetKlod__Fv", leaf, none)
{
    TMB_LIFTED;
    { BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffca80u)); return; }
}

// hierGetBigBufAddr__Fv
TMB_ROUTINE(0x1d5068, "hierGetBigBufAddr__Fv", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = 0x560000ull;
    { BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4a80u); return; }
}

// vu0GetNearRangeAsm__FP6QwData
TMB_ROUTINE(0x1d5078, "vu0GetNearRangeAsm__FP6QwData", leaf, none)
{
    TMB_LIFTED;
    { if (!bozo_native_instruction(rdram, ctx, rt, 0x1d507cu)) { st128(call, BZ_W(4), &BZ_VF(30)); } return; }
}

// vu0WaitForIt__Fv
TMB_ROUTINE(0x1d5080, "vu0WaitForIt__Fv", leaf, none)
{
    TMB_LIFTED;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d5080u)) { BZ_D(2) = ctx->vi[10] & 0xFFFFu; }
    { return; }
}

// vu0GetEoAsm__FP6QwData
TMB_ROUTINE(0x1d5090, "vu0GetEoAsm__FP6QwData", leaf, none)
{
    TMB_LIFTED;
    { if (!bozo_native_instruction(rdram, ctx, rt, 0x1d5094u)) { st128(call, BZ_W(4), &BZ_VF(4)); } return; }
}

TMB_WAITS(0x1d5090);
// vu0AddTranslateAsm__FP6QwData
TMB_ROUTINE(0x1d5098, "vu0AddTranslateAsm__FP6QwData", leaf, none)
{
    TMB_LIFTED;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d5098u)) { ld128(call, BZ_W(4), &BZ_VF(1)); }
    /* vnop */
    { if (!bozo_native_instruction(rdram, ctx, rt, 0x1d50a4u)) { bozo::vu0::add(ctx, BZ_VF(4), BZ_VF(1), BZ_VF(4), 14); } return; }
}

TMB_WAITS(0x1d5098);
// vu0LoadEoAsm__FP6QwData
TMB_ROUTINE(0x1d50a8, "vu0LoadEoAsm__FP6QwData", leaf, none)
{
    TMB_LIFTED;
    { if (!bozo_native_instruction(rdram, ctx, rt, 0x1d50acu)) { ld128(call, BZ_W(4), &BZ_VF(4)); } return; }
}

TMB_WAITS(0x1d50a8);
}
