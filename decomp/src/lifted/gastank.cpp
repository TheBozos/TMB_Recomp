// TMB decompilation: gastank, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "tmb/decomp/lifted.h"

namespace
{
// InitGasTankBefore__7GasTank
TMB_ROUTINE(0x1359e8, "InitGasTankBefore__7GasTank", leaf, none)
{
    TMB_LIFTED;
    st<uint32_t>(call, (BZ_W(4) + 0x80u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(4) + 0x84u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(4) + 0x88u), BZ_W(0));
    { st<uint32_t>(call, (BZ_W(4) + 0x8cu), BZ_W(0)); return; }
}

// InitGasTankAfter__7GasTanki
TMB_ROUTINE(0x135a00, "InitGasTankAfter__7GasTanki", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x135a4cu: goto L_135a4c;
    case 0x135a60u: goto L_135a60;
    case 0x135a74u: goto L_135a74;
    case 0x135a80u: goto L_135a80;
    case 0x135aa0u: goto L_135aa0;
    case 0x135accu: goto L_135acc;
    case 0x135ae8u: goto L_135ae8;
    case 0x135b00u: goto L_135b00;
    case 0x135b08u: goto L_135b08;
    case 0x135b1cu: goto L_135b1c;
    case 0x135b34u: goto L_135b34;
    case 0x135b38u: goto L_135b38;
    case 0x135b58u: goto L_135b58;
    case 0x135b68u: goto L_135b68;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xau);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(20));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x20u);
    BZ_F(20) = BZ_W(0);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(0));
    BZ_F(12) = BZ_F(20);
    st<uint32_t>(call, (BZ_W(16) + 0xcu), BZ_W(0));
    BZ_F(13) = BZ_F(20);
    st<uint32_t>(call, (BZ_W(16) + 0x10u), BZ_W(17));
    BZ_F(14) = BZ_F(20);
    st<uint32_t>(call, (BZ_W(16) + 0x14u), BZ_W(2)); if (call.callGuest(8, 0x1dc008u, 0x135a4cu)) return; // mathfSetFVector__FP8_fvectorfff
L_135a4c:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x30u);
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(20);
    BZ_F(14) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x135a60u)) return; // mathfSetFVector__FP8_fvectorfff
L_135a60:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x84u)));
    { const bool c = BZ_D(4) != BZ_D(0);  if (c) { goto L_135acc; } }
     if (call.callGuest(8, 0x1d4e58u, 0x135a74u)) return; // csCreate__Fv
L_135a74:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(16) + 0x84u), BZ_W(2)); if (call.callGuest(8, 0x1d4eb8u, 0x135a80u)) return; // hierCsAddToCsList__FP3_cs
L_135a80:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x84u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x88u)));
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb0u)));
    BZ_D(7) = bozo::sx32(BZ_W(2) + 0x10u);
    st<uint32_t>(call, BZ_W(2), BZ_W(3)); if (call.callGuest(8, 0x142d40u, 0x135aa0u)) return; // Add__12Interactives16_interactiveTypeP13DbInteractiveP8_fvector
L_135aa0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x84u)));
    BZ_D(4) = 0xfffffffffffc0000ull;
    BZ_D(4) = BZ_D(4) | 0x7full;
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 7);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(3) = BZ_D(3) & BZ_D(4);
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    st<uint32_t>(call, BZ_W(5), BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x84u)));
L_135acc:;
    { const bool c = BZ_D(17) != BZ_D(0);  if (c) { goto L_135b08; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff90d8u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff90dcu));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff90e0u));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1dc008u, 0x135ae8u)) return; // mathfSetFVector__FP8_fvectorfff
L_135ae8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x84u)));
    BZ_F(12) = BZ_F(20);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff90e4u));
    BZ_F(13) = BZ_F(12);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x60u); if (call.callGuest(8, 0x1dc008u, 0x135b00u)) return; // mathfSetFVector__FP8_fvectorfff
L_135b00:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x84u))); goto L_135b38;
L_135b08:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff90e8u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff90ecu));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff90f0u));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1dc008u, 0x135b1cu)) return; // mathfSetFVector__FP8_fvectorfff
L_135b1c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x84u)));
    BZ_F(12) = BZ_F(20);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff90f4u));
    BZ_F(13) = BZ_F(12);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x60u); if (call.callGuest(8, 0x1dc008u, 0x135b34u)) return; // mathfSetFVector__FP8_fvectorfff
L_135b34:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x84u)));
L_135b38:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint8_t>(call, (BZ_W(3) + 0xcu), static_cast<uint8_t>(BZ_W(4)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x84u)));
    st<uint8_t>(call, (BZ_W(2) + 0xdu), static_cast<uint8_t>(BZ_W(4)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x84u)));
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x60u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1db230u, 0x135b58u)) return; // mathfRotMatrixRPH__FPA3_fP8_fvector
L_135b58:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x84u)));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x40u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x60u); if (call.callGuest(8, 0x1db230u, 0x135b68u)) return; // mathfRotMatrixRPH__FPA3_fP8_fvector
L_135b68:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x84u)));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); call.jumpGuest(0x1c89e8u); return; /* hdReparentCsGrid__FP3_cs */
    call.jumpGuest(0x135b84u); return; // falls through
}
TMB_RESUMES(0x135a00, 0x135a4cu, 0x135a60u, 0x135a74u, 0x135a80u, 0x135aa0u, 0x135accu, 0x135ae8u, 0x135b00u, 0x135b08u, 0x135b1cu, 0x135b34u, 0x135b38u, 0x135b58u, 0x135b68u);

TMB_WAITS(0x135a00);
// InitForReplay__7GasTanki
TMB_ROUTINE(0x135b88, "InitForReplay__7GasTanki", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x135bc0u: goto L_135bc0;
    case 0x135bd4u: goto L_135bd4;
    case 0x135be0u: goto L_135be0;
    case 0x135becu: goto L_135bec;
    case 0x135c00u: goto L_135c00;
    case 0x135c0cu: goto L_135c0c;
    default: break;
    }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x90u);
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(5), BZ_W(2));
    BZ_D(3) = 0x1a0000ull;
    BZ_D(3) = BZ_D(3) | 0xabc0ull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(20));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_F(20) = BZ_W(0);
    BZ_D(4) = bozo::sx32(BZ_W(6) + BZ_W(2)); if (call.callGuest(8, 0x135a00u, 0x135bc0u)) return; // InitGasTankAfter__7GasTanki
L_135bc0:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x28d6u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bdc20u, 0x135bd4u)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_135bd4:;
    BZ_F(12) = BZ_F(20);
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1bdf90u, 0x135be0u)) return; // animationSetToFrame__FR11_animHandlef
L_135be0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x80u)));
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d4ff8u, 0x135becu)) return; // hierSetSwitch__FP11_hierswitchi
L_135bec:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x28d8u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bdc20u, 0x135c00u)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_135c00:;
    BZ_F(12) = BZ_F(20);
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1bdf90u, 0x135c0cu)) return; // animationSetToFrame__FR11_animHandlef
L_135c0c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x135b88, 0x135bc0u, 0x135bd4u, 0x135be0u, 0x135becu, 0x135c00u, 0x135c0cu);

TMB_WAITS(0x135b88);
// UpdateGasTank__7GasTank
TMB_ROUTINE(0x135c20, "UpdateGasTank__7GasTank", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x135cb0u: goto L_135cb0;
    case 0x135cb8u: goto L_135cb8;
    case 0x135ce0u: goto L_135ce0;
    case 0x135cf8u: goto L_135cf8;
    case 0x135d0cu: goto L_135d0c;
    case 0x135d20u: goto L_135d20;
    case 0x135d30u: goto L_135d30;
    case 0x135d68u: goto L_135d68;
    case 0x135d98u: goto L_135d98;
    case 0x135da0u: goto L_135da0;
    case 0x135da8u: goto L_135da8;
    case 0x135dbcu: goto L_135dbc;
    case 0x135de8u: goto L_135de8;
    case 0x135e0cu: goto L_135e0c;
    case 0x135e18u: goto L_135e18;
    case 0x135e20u: goto L_135e20;
    case 0x135e30u: goto L_135e30;
    case 0x135e3cu: goto L_135e3c;
    case 0x135e40u: goto L_135e40;
    case 0x135e58u: goto L_135e58;
    case 0x135e74u: goto L_135e74;
    case 0x135e94u: goto L_135e94;
    case 0x135eb8u: goto L_135eb8;
    case 0x135edcu: goto L_135edc;
    case 0x135efcu: goto L_135efc;
    case 0x135f00u: goto L_135f00;
    case 0x135f08u: goto L_135f08;
    case 0x135f30u: goto L_135f30;
    case 0x135f58u: goto L_135f58;
    case 0x135f84u: goto L_135f84;
    case 0x135f9cu: goto L_135f9c;
    case 0x135fa4u: goto L_135fa4;
    case 0x135fa8u: goto L_135fa8;
    case 0x135facu: goto L_135fac;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff40u);
    BZ_D(3) = 0x4e0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(16));
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0x55e0u);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(17));
    st<uint32_t>(call, (BZ_W(29) + 0xb0u), BZ_F(24));
    st<uint32_t>(call, (BZ_W(29) + 0xa8u), BZ_F(23));
    st<uint32_t>(call, (BZ_W(29) + 0xa0u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0x98u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x90u), BZ_F(20));
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(3) + 0x55e0u));
    BZ_D(7) = ld<uint64_t>(call, (BZ_W(2) + 0x18u));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(2) + 0x8u));
    BZ_D(4) = ld<uint64_t>(call, (BZ_W(2) + 0x10u));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u)));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(5));
    st<uint64_t>(call, (BZ_W(29) + 0x28u), BZ_D(3));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(4));
    { const bool c = BZ_D(6) != BZ_D(0); st<uint64_t>(call, (BZ_W(29) + 0x38u), BZ_D(7)); if (c) { goto L_135fa4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x84u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x80u)); if (c) { goto L_135fa8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x70u)); if (c) { goto L_135fac; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xcu)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x38u)); goto L_135cb8; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x135fd8u, 0x135cb0u)) return; // UpdateFalling__7GasTank
L_135cb0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x80u)); goto L_135fa8;
L_135cb8:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff90f8u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff90fcu));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x20u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9100u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9104u));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9108u));
    st<uint32_t>(call, (BZ_W(16) + 0x34u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(16) + 0x38u), BZ_F(1)); if (call.callGuest(8, 0x1ee1c8u, 0x135ce0u)) return; // smoothEasyIn__Fffff
L_135ce0:;
    BZ_D(18) = bozo::sx32(BZ_W(29) + 0x10u);
    st<uint32_t>(call, (BZ_W(16) + 0x20u), BZ_F(0));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x40u);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x30u);
    BZ_D(6) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1da298u, 0x135cf8u)) return;
L_135cf8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x84u)));
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(5) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x135d0cu)) return; // mathfAddVector__FP8_fvectorT0T0
L_135d0c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x84u)));
    BZ_D(6) = bozo::sx32(BZ_W(16) + 0x20u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x60u);
    BZ_D(5) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x135d20u)) return; // mathfAddVector__FP8_fvectorT0T0
L_135d20:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x84u)));
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x60u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1db230u, 0x135d30u)) return; // mathfRotMatrixRPH__FPA3_fP8_fvector
L_135d30:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x84u)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff910cu));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x18u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10u))); goto L_135da8; } }
    BZ_D(1) = 0x3f400000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x10u);
    st<uint32_t>(call, (BZ_W(4) + 0x18u), BZ_F(1));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(16) + 0x38u), BZ_F(0)); if (call.callGuest(8, 0x1daf88u, 0x135d68u)) return; // mathfCopyVector__FP8_fvectorT0
L_135d68:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x18u));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(1) = 0x42600000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(1) = 0x40a00000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    BZ_F(13) = BZ_W(0);
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(0)); if (call.callGuest(8, 0x1e6610u, 0x135d98u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_135d98:;
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x17d8c8u, 0x135da0u)) return; // playCityGasBallBounceSound__FP8_fvector
L_135da0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x84u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10u)));
L_135da8:;
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(5) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(5) = bozo::sx32(BZ_W(17) + BZ_W(5)); if (call.callGuest(8, 0x1dbbf0u, 0x135dbcu)) return; // mathfManhatDist2D__FP8_fvectorT0
L_135dbc:;
    BZ_D(1) = 0x41a00000ull;
    BZ_F(1) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_135fa4; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x80u)));
    st<uint32_t>(call, (BZ_W(16) + 0xcu), BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d4ff8u, 0x135de8u)) return; // hierSetSwitch__FP11_hierswitchi
L_135de8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x84u)));
    st<uint8_t>(call, (BZ_W(2) + 0xcu), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10u)));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(4) = BZ_D(29) + BZ_D(0); if (c) { goto L_135e20; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x28d6u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bdc20u, 0x135e0cu)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_135e0c:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1bde30u, 0x135e18u)) return; // animationStart__FR11_animHandleb
L_135e18:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); goto L_135e40;
L_135e20:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x28d8u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bdc20u, 0x135e30u)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_135e30:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1bde30u, 0x135e3cu)) return; // animationStart__FR11_animHandleb
L_135e3c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
L_135e40:;
    BZ_D(4) = 0x1b0000ull;
    BZ_D(4) = BZ_D(4) | 0x3938ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10u)));
    BZ_F(20) = BZ_W(0);
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4)); if (call.callGuest(8, 0x172e48u, 0x135e58u)) return; // startBuildingFallingSound__20BuildingFallingSoundi
L_135e58:;
    BZ_D(1) = 0x41700000ull;
    BZ_F(21) = BZ_W(1);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9110u));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_F(13) = BZ_F(20);
    BZ_F(14) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x135e74u)) return; // mathfSetFVector__FP8_fvectorfff
L_135e74:;
    BZ_F(24) = BZ_F(20);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x84u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x17u);
    BZ_F(12) = BZ_F(21);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_F(13) = BZ_F(20); if (call.callGuest(8, 0x1e6610u, 0x135e94u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_135e94:;
    BZ_D(1) = 0xffffffffc3160000ull;
    BZ_F(23) = BZ_W(1);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x84u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_F(12) = BZ_F(21);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_F(13) = BZ_F(20); if (call.callGuest(8, 0x1e6610u, 0x135eb8u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_135eb8:;
    BZ_D(1) = 0x43160000ull;
    BZ_F(22) = BZ_W(1);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x84u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x8u);
    BZ_F(12) = BZ_F(21);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_F(13) = BZ_F(20); if (call.callGuest(8, 0x1e6610u, 0x135edcu)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_135edc:;
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x84u)));
    BZ_F(12) = BZ_F(21);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x35u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_F(13) = BZ_F(20); if (call.callGuest(8, 0x1e6610u, 0x135efcu)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_135efc:;
    BZ_F(12) = BZ_F(23);
L_135f00:;
    BZ_F(13) = BZ_F(22); if (call.callGuest(8, 0x1dc1d0u, 0x135f08u)) return; // mathfRandf__Fff
L_135f08:;
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10u)));
    BZ_F(12) = BZ_F(23);
    BZ_F(13) = BZ_F(22);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(2));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(2));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(1)); if (call.callGuest(8, 0x1dc1d0u, 0x135f30u)) return; // mathfRandf__Fff
L_135f30:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10u)));
    BZ_F(12) = BZ_F(24);
    BZ_D(1) = 0x42480000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(2));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x4u));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_F(1)); if (call.callGuest(8, 0x1dc1d0u, 0x135f58u)) return; // mathfRandf__Fff
L_135f58:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10u)));
    BZ_D(1) = 0x41700000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(1) = 0x41f00000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(2));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x8u));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(1)); if (call.callGuest(8, 0x1dc1d0u, 0x135f84u)) return; // mathfRandf__Fff
L_135f84:;
    BZ_F(12) = BZ_F(0);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3fu);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_F(13) = BZ_F(24); if (call.callGuest(8, 0x1e6610u, 0x135f9cu)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_135f9c:;
    { const bool c = BZ_SD(19) >= 0; BZ_F(12) = BZ_F(23); if (c) { if (call.checkpoint(32, 0x135f00u)) return; goto L_135f00; } }
L_135fa4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
L_135fa8:;
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
L_135fac:;
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_F(24) = ld<uint32_t>(call, (BZ_W(29) + 0xb0u));
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(29) + 0xa8u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0xa0u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x98u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x90u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xc0u); return; }
}
TMB_RESUMES(0x135c20, 0x135cb0u, 0x135cb8u, 0x135ce0u, 0x135cf8u, 0x135d0cu, 0x135d20u, 0x135d30u, 0x135d68u, 0x135d98u, 0x135da0u, 0x135da8u, 0x135dbcu, 0x135de8u, 0x135e0cu, 0x135e18u, 0x135e20u, 0x135e30u, 0x135e3cu, 0x135e40u, 0x135e58u, 0x135e74u, 0x135e94u, 0x135eb8u, 0x135edcu, 0x135efcu, 0x135f00u, 0x135f08u, 0x135f30u, 0x135f58u, 0x135f84u, 0x135f9cu, 0x135fa4u, 0x135fa8u, 0x135facu);

TMB_WAITS(0x135c20);
// UpdateFalling__7GasTank
TMB_ROUTINE(0x135fd8, "UpdateFalling__7GasTank", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x136038u: goto L_136038;
    case 0x136058u: goto L_136058;
    case 0x136060u: goto L_136060;
    case 0x136074u: goto L_136074;
    case 0x13607cu: goto L_13607c;
    case 0x1360b4u: goto L_1360b4;
    case 0x1360d8u: goto L_1360d8;
    case 0x1360e0u: goto L_1360e0;
    case 0x1360e8u: goto L_1360e8;
    case 0x136110u: goto L_136110;
    case 0x13613cu: goto L_13613c;
    case 0x136168u: goto L_136168;
    case 0x136180u: goto L_136180;
    case 0x136188u: goto L_136188;
    case 0x1361a0u: goto L_1361a0;
    case 0x1361c0u: goto L_1361c0;
    case 0x1361d8u: goto L_1361d8;
    case 0x1361f0u: goto L_1361f0;
    case 0x136200u: goto L_136200;
    case 0x136218u: goto L_136218;
    case 0x136228u: goto L_136228;
    case 0x13624cu: goto L_13624c;
    case 0x136264u: goto L_136264;
    case 0x136270u: goto L_136270;
    case 0x136288u: goto L_136288;
    case 0x13628cu: goto L_13628c;
    case 0x136294u: goto L_136294;
    case 0x1362b4u: goto L_1362b4;
    case 0x1362c4u: goto L_1362c4;
    case 0x1362dcu: goto L_1362dc;
    case 0x1362ecu: goto L_1362ec;
    case 0x136304u: goto L_136304;
    case 0x136314u: goto L_136314;
    case 0x13633cu: goto L_13633c;
    case 0x136354u: goto L_136354;
    case 0x136358u: goto L_136358;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff20u);
    BZ_D(3) = 0x4e0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(18));
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0x5600u);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(17));
    BZ_D(18) = bozo::sx32(BZ_W(29) + 0x20u);
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(31));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(16));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0xd0u), BZ_F(22));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0xc8u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0xc0u), BZ_F(20));
    BZ_D(6) = ld<uint64_t>(call, (BZ_W(3) + 0x5600u));
    BZ_D(8) = ld<uint64_t>(call, (BZ_W(2) + 0x18u));
    BZ_D(7) = ld<uint64_t>(call, (BZ_W(2) + 0x8u));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(2) + 0x10u));
    st<uint64_t>(call, BZ_W(29), BZ_D(6));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x10u);
    st<uint64_t>(call, (BZ_W(29) + 0x8u), BZ_D(7));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(3));
    st<uint64_t>(call, (BZ_W(29) + 0x18u), BZ_D(8)); if (call.callGuest(8, 0x21d0b8u, 0x136038u)) return;
L_136038:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10u)));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(29) + 0x30u); if (c) { goto L_136060; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x28d6u);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bdc20u, 0x136058u)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_136058:;
     goto L_136074;
L_136060:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x28d8u);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bdc20u, 0x136074u)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_136074:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1be128u, 0x13607cu)) return; // animationGetCurrentPercent__FR11_animHandle
L_13607c:;
    BZ_D(1) = 0x3f400000ull;
    BZ_F(1) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_136188; } }
    BZ_D(4) = 0x1b0000ull;
    BZ_D(4) = BZ_D(4) | 0x3938ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10u)));
    BZ_D(1) = 0xffffffffc3020000ull;
    BZ_F(21) = BZ_W(1);
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4)); if (call.callGuest(8, 0x172ce8u, 0x1360b4u)) return; // terminateBuildingFallingSound__20BuildingFallingSoundi
L_1360b4:;
    BZ_D(1) = 0x43020000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(0));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x80u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(2));
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x4u); if (call.callGuest(8, 0x1d4ff8u, 0x1360d8u)) return; // hierSetSwitch__FP11_hierswitchi
L_1360d8:;
    BZ_F(12) = BZ_F(21);
L_1360e0:;
    BZ_F(13) = BZ_F(20); if (call.callGuest(8, 0x1dc1d0u, 0x1360e8u)) return; // mathfRandf__Fff
L_1360e8:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0xffffffffu);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10u)));
    BZ_F(12) = BZ_F(21);
    BZ_F(13) = BZ_F(20);
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(29) + BZ_W(3));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(2));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_F(1)); if (call.callGuest(8, 0x1dc1d0u, 0x136110u)) return; // mathfRandf__Fff
L_136110:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10u)));
    BZ_D(1) = 0xffffffffc1200000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(1) = 0x41a00000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(2) = bozo::sx32(BZ_W(29) + BZ_W(3));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x4u));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x24u), BZ_F(1)); if (call.callGuest(8, 0x1dc1d0u, 0x13613cu)) return; // mathfRandf__Fff
L_13613c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10u)));
    BZ_D(1) = 0x41f00000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(1) = 0x42480000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(2) = bozo::sx32(BZ_W(29) + BZ_W(3));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x8u));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x28u), BZ_F(1)); if (call.callGuest(8, 0x1dc1d0u, 0x136168u)) return; // mathfRandf__Fff
L_136168:;
    BZ_F(13) = BZ_W(0);
    BZ_F(12) = BZ_F(0);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3fu);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e6610u, 0x136180u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_136180:;
    { const bool c = BZ_SD(16) >= 0; BZ_F(12) = BZ_F(21); if (c) { if (call.checkpoint(32, 0x1360e0u)) return; goto L_1360e0; } }
L_136188:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x8u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u)); if (c) { goto L_136358; } }
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xfu); if (call.callGuest(8, 0x1dc248u, 0x1361a0u)) return; // mathfRand__Fii
L_1361a0:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = BZ_D(0) + BZ_D(0); if (c) { goto L_13628c; } }
    BZ_F(20) = BZ_W(0);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9114u));
    BZ_D(1) = 0x41200000ull;
    BZ_F(22) = BZ_W(1);
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x1dc1d0u, 0x1361c0u)) return; // mathfRandf__Fff
L_1361c0:;
    BZ_D(1) = 0x41700000ull;
    BZ_F(21) = BZ_W(1);
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x40u);
    BZ_F(12) = BZ_F(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1db120u, 0x1361d8u)) return; // mathfRotMatrixH__FPA3_ff
L_1361d8:;
    BZ_D(1) = 0x430c0000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_F(12) = BZ_F(20);
    BZ_F(14) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x1361f0u)) return; // mathfSetFVector__FP8_fvectorfff
L_1361f0:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1da298u, 0x136200u)) return;
L_136200:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10u)));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(5) = bozo::sx32(BZ_W(29) + BZ_W(5)); if (call.callGuest(8, 0x1daef0u, 0x136218u)) return; // mathfAddVector__FP8_fvectorT0T0
L_136218:;
    BZ_D(1) = 0x43480000ull;
    BZ_F(13) = BZ_W(1);
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x1dc1d0u, 0x136228u)) return; // mathfRandf__Fff
L_136228:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10u)));
    BZ_F(12) = BZ_F(22);
    BZ_F(13) = BZ_F(21);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(29) + BZ_W(2));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0x8u));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x28u), BZ_F(1)); if (call.callGuest(8, 0x1dc1d0u, 0x13624cu)) return; // mathfRandf__Fff
L_13624c:;
    BZ_F(12) = BZ_F(0);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x17u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_F(13) = BZ_F(20); if (call.callGuest(8, 0x1e6610u, 0x136264u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_136264:;
    BZ_F(12) = BZ_F(22);
    BZ_F(13) = BZ_F(21); if (call.callGuest(8, 0x1dc1d0u, 0x136270u)) return; // mathfRandf__Fff
L_136270:;
    BZ_F(12) = BZ_F(0);
    BZ_F(13) = BZ_F(20);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e6610u, 0x136288u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_136288:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
L_13628c:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x8u); if (call.callGuest(8, 0x1dc248u, 0x136294u)) return; // mathfRand__Fii
L_136294:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u)); if (c) { goto L_136358; } }
    BZ_F(20) = BZ_W(0);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9118u));
    BZ_D(1) = 0x42480000ull;
    BZ_F(21) = BZ_W(1);
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x1dc1d0u, 0x1362b4u)) return; // mathfRandf__Fff
L_1362b4:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x40u);
    BZ_F(12) = BZ_F(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1db120u, 0x1362c4u)) return; // mathfRotMatrixH__FPA3_ff
L_1362c4:;
    BZ_D(1) = 0x43160000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_F(12) = BZ_F(20);
    BZ_F(14) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x1362dcu)) return; // mathfSetFVector__FP8_fvectorfff
L_1362dc:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1da298u, 0x1362ecu)) return;
L_1362ec:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10u)));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(5) = bozo::sx32(BZ_W(29) + BZ_W(5)); if (call.callGuest(8, 0x1daef0u, 0x136304u)) return; // mathfAddVector__FP8_fvectorT0T0
L_136304:;
    BZ_D(1) = 0xffffffffc1200000ull;
    BZ_F(12) = BZ_W(1);
    BZ_F(13) = BZ_F(21); if (call.callGuest(8, 0x1dc1d0u, 0x136314u)) return; // mathfRandf__Fff
L_136314:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10u)));
    BZ_F(13) = BZ_F(21);
    BZ_D(1) = 0x41f00000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(29) + BZ_W(2));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0x8u));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x28u), BZ_F(1)); if (call.callGuest(8, 0x1dc1d0u, 0x13633cu)) return; // mathfRandf__Fff
L_13633c:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_F(12) = BZ_F(0);
    BZ_F(13) = BZ_F(20);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3fu);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e6610u, 0x136354u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_136354:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
L_136358:;
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0xd0u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0xc8u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xc0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xe0u); return; }
}
TMB_RESUMES(0x135fd8, 0x136038u, 0x136058u, 0x136060u, 0x136074u, 0x13607cu, 0x1360b4u, 0x1360d8u, 0x1360e0u, 0x1360e8u, 0x136110u, 0x13613cu, 0x136168u, 0x136180u, 0x136188u, 0x1361a0u, 0x1361c0u, 0x1361d8u, 0x1361f0u, 0x136200u, 0x136218u, 0x136228u, 0x13624cu, 0x136264u, 0x136270u, 0x136288u, 0x13628cu, 0x136294u, 0x1362b4u, 0x1362c4u, 0x1362dcu, 0x1362ecu, 0x136304u, 0x136314u, 0x13633cu, 0x136354u, 0x136358u);

TMB_WAITS(0x135fd8);
// TakeHit__7GasTankP8_fvectorii
TMB_ROUTINE(0x136378, "TakeHit__7GasTankP8_fvectorii", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1363e4u: goto L_1363e4;
    case 0x136400u: goto L_136400;
    case 0x13641cu: goto L_13641c;
    case 0x13644cu: goto L_13644c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x28u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_F(20));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(6)); if (c) { goto L_13644c; } }
    { const bool c = BZ_SD(2) > 0; st<uint32_t>(call, (BZ_W(16) + 0x14u), BZ_W(2)); if (c) { goto L_13644c; } }
    BZ_D(1) = 0x41200000ull;
    BZ_F(21) = BZ_W(1);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(20) = BZ_W(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x17u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x84u)));
    BZ_F(12) = BZ_F(21);
    BZ_D(1) = 0x3fc00000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(13) = BZ_F(20);
    st<uint32_t>(call, (BZ_W(16) + 0xcu), BZ_W(0));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    st<uint32_t>(call, (BZ_W(16) + 0x38u), BZ_F(0)); if (call.callGuest(8, 0x1e6610u, 0x1363e4u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_1363e4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x84u)));
    BZ_F(12) = BZ_F(21);
    BZ_F(13) = BZ_F(20);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1e6610u, 0x136400u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_136400:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x84u)));
    BZ_F(12) = BZ_F(21);
    BZ_F(13) = BZ_F(20);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x8u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1e6610u, 0x13641cu)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_13641c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x84u)));
    BZ_F(12) = BZ_F(21);
    BZ_F(13) = BZ_F(20);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x35u);
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x28u));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); call.jumpGuest(0x1e6610u); return; /* particleCreateFx__FP8_fvectorifPA3_ff */
L_13644c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x28u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x136378, 0x1363e4u, 0x136400u, 0x13641cu, 0x13644cu);

}
