// TMB decompilation: highwaydriver, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "tmb/decomp/lifted.h"

namespace
{
// init__13HighwayDriverP7HighwayP7Vehicle
TMB_ROUTINE(0x139908, "init__13HighwayDriverP7HighwayP7Vehicle", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x2018u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(4) + 0x4u), BZ_W(2));
    st<uint32_t>(call, BZ_W(4), BZ_W(3));
    st<uint32_t>(call, (BZ_W(4) + 0x14u), BZ_W(5));
    st<uint32_t>(call, (BZ_W(4) + 0x18u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(4) + 0x10u), BZ_W(6));
    { st<uint32_t>(call, (BZ_W(4) + 0x1cu), BZ_W(0)); return; }
}

// setupCheapDriving__13HighwayDriver
TMB_ROUTINE(0x139930, "setupCheapDriving__13HighwayDriver", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x139960u: goto L_139960;
    case 0x139980u: goto L_139980;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0x20u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10u)));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1cu)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2018u)));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x10u); if (call.callGuest(8, 0x1daf28u, 0x139960u)) return; // mathfSubVector__FP8_fvectorT0T0
L_139960:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10u)));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x28u));
    BZ_D(5) = BZ_D(4) + BZ_D(0);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x394u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0x28u), BZ_F(0)); if (call.callGuest(8, 0x1da778u, 0x139980u)) return; // mathfNormalize__FP8_fvectorT0
L_139980:;
    st<uint32_t>(call, (BZ_W(16) + 0x2cu), BZ_F(0));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x139930, 0x139960u, 0x139980u);

TMB_WAITS(0x139930);
// updateCheapDriving__13HighwayDriver
TMB_ROUTINE(0x139998, "updateCheapDriving__13HighwayDriver", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1399b4u: goto L_1399b4;
    case 0x1399d4u: goto L_1399d4;
    case 0x1399f4u: goto L_1399f4;
    case 0x1399f8u: goto L_1399f8;
    case 0x139a04u: goto L_139a04;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1cu))); if (call.callGuest(8, 0x139bc8u, 0x1399b4u)) return; // updateSteering__13HighwayDriver
L_1399b4:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1cu)));
    { const bool c = BZ_D(16) == BZ_D(5); BZ_D(16) = bozo::sx32(BZ_W(17) + 0x20u); if (c) { goto L_1399f8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2018u)));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x10u); if (call.callGuest(8, 0x1daf28u, 0x1399d4u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1399d4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x28u));
    BZ_D(5) = BZ_D(4) + BZ_D(0);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x394u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x28u), BZ_F(0)); if (call.callGuest(8, 0x1da778u, 0x1399f4u)) return; // mathfNormalize__FP8_fvectorT0
L_1399f4:;
    st<uint32_t>(call, (BZ_W(17) + 0x2cu), BZ_F(0));
L_1399f8:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x139a28u, 0x139a04u)) return; // updatePosition__13HighwayDriverb
L_139a04:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10u)));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x17c8u)));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    st<uint32_t>(call, (BZ_W(3) + 0x17c8u), BZ_W(2));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x139998, 0x1399b4u, 0x1399d4u, 0x1399f4u, 0x1399f8u, 0x139a04u);

TMB_WAITS(0x139998);
// updatePosition__13HighwayDriverb
TMB_ROUTINE(0x139a28, "updatePosition__13HighwayDriverb", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x139a4cu: goto L_139a4c;
    case 0x139a58u: goto L_139a58;
    case 0x139a84u: goto L_139a84;
    case 0x139aa0u: goto L_139aa0;
    case 0x139ab0u: goto L_139ab0;
    case 0x139ad8u: goto L_139ad8;
    case 0x139ae8u: goto L_139ae8;
    case 0x139af0u: goto L_139af0;
    case 0x139af4u: goto L_139af4;
    case 0x139b20u: goto L_139b20;
    case 0x139b24u: goto L_139b24;
    case 0x139b30u: goto L_139b30;
    case 0x139b64u: goto L_139b64;
    case 0x139b78u: goto L_139b78;
    case 0x139b8cu: goto L_139b8c;
    case 0x139b94u: goto L_139b94;
    case 0x139b98u: goto L_139b98;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x40u), BZ_F(20));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10u)));
    BZ_D(17) = bozo::sx32(BZ_W(2) + 0x584u); if (call.callGuest(8, 0x1f6a40u, 0x139a4cu)) return; // timerGetUpdateRate__Fv
L_139a4c:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3cu);
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { ctx->pc = 0x139a54u; bozo_break(rdram, ctx, rt, 0x7u); goto L_139a58; } }
L_139a58:;
    bozo::div(ctx->hi, ctx->lo, BZ_W(3), BZ_W(2));
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(17) + 0x9u));
    BZ_D(3) = ctx->lo;
    BZ_F(20) = BZ_W(3);
    BZ_F(20) = bozo::ps2f::fromInt(BZ_F(20));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10u))); if (c) { goto L_139a84; } }
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(17) + 0xau));
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_139af0; } }
L_139a84:;
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(3) + 0x58du));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(3) + BZ_D(0); if (c) { goto L_139aa0; } }
    BZ_D(1) = 0xffffffffbe800000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x33cu)); goto L_139ab0;
L_139aa0:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x33cu));
    BZ_D(1) = 0x3e800000ull;
    BZ_F(1) = BZ_W(1);
L_139ab0:;
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(3) + 0x1f8u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0x1f8u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(20));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0x68u);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(2) + 0x68u), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x139ad8u)) return; // boundFAngle__FPf
L_139ad8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(4) + 0x68u));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1db120u, 0x139ae8u)) return; // mathfRotMatrixH__FPA3_ff
L_139ae8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10u))); goto L_139af4;
L_139af0:;
    st<uint32_t>(call, (BZ_W(3) + 0x1f8u), BZ_W(0));
L_139af4:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(3) + 0x2c4u));
    st<uint32_t>(call, (BZ_W(3) + 0x2c8u), BZ_F(12));
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(17) + 0x8u));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_F(14) = ld<uint32_t>(call, (BZ_W(3) + 0x328u)); goto L_139b20; } }
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(17) + 0x4u));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_F(14) = ld<uint32_t>(call, (BZ_W(3) + 0x328u)); goto L_139b20; } }
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(3) + 0x300u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(3) + 0x314u)); goto L_139b24;
L_139b20:;
    BZ_F(13) = BZ_W(0);
L_139b24:;
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff926cu));
     if (call.callGuest(8, 0x1ee778u, 0x139b30u)) return; // smoothEasyInTC__Fffff
L_139b30:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10u)));
    st<uint32_t>(call, (BZ_W(3) + 0x2c4u), BZ_F(0));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(3) + 0x2c4u));
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(12), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_139b98; } }
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(20));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x20u); if (call.callGuest(8, 0x1daf60u, 0x139b64u)) return; // mathfScaleVector__FP8_fvectorT0f
L_139b64:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(5) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x139b78u)) return; // mathfAddVector__FP8_fvectorT0T0
L_139b78:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1d0u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1daf88u, 0x139b8cu)) return; // mathfCopyVector__FP8_fvectorT0
L_139b8c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(16))); if (call.callGuest(8, 0x1c89e8u, 0x139b94u)) return; // hdReparentCsGrid__FP3_cs
L_139b94:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
L_139b98:;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x40u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x139a28, 0x139a4cu, 0x139a58u, 0x139a84u, 0x139aa0u, 0x139ab0u, 0x139ad8u, 0x139ae8u, 0x139af0u, 0x139af4u, 0x139b20u, 0x139b24u, 0x139b30u, 0x139b64u, 0x139b78u, 0x139b8cu, 0x139b94u, 0x139b98u);

TMB_WAITS(0x139a28);
// restoreNormalDriving__13HighwayDriver
TMB_ROUTINE(0x139bb0, "restoreNormalDriving__13HighwayDriver", calls, none)
{
    TMB_LIFTED;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x10u)));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(5) + 0x68u));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); call.jumpGuest(0x1a3c68u); return; /* vehicleSetToPosition__7VehicleP8_fvectorf */
    call.jumpGuest(0x139bc4u); return; // falls through
}

TMB_WAITS(0x139bb0);
// updateSteering__13HighwayDriver
TMB_ROUTINE(0x139bc8, "updateSteering__13HighwayDriver", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x139c0cu: goto L_139c0c;
    case 0x139c14u: goto L_139c14;
    case 0x139c20u: goto L_139c20;
    case 0x139c34u: goto L_139c34;
    case 0x139c48u: goto L_139c48;
    case 0x139c98u: goto L_139c98;
    case 0x139c9cu: goto L_139c9c;
    case 0x139ce4u: goto L_139ce4;
    case 0x139ce8u: goto L_139ce8;
    case 0x139d08u: goto L_139d08;
    case 0x139d18u: goto L_139d18;
    case 0x139d44u: goto L_139d44;
    case 0x139d8cu: goto L_139d8c;
    case 0x139d94u: goto L_139d94;
    case 0x139da4u: goto L_139da4;
    case 0x139db8u: goto L_139db8;
    case 0x139ddcu: goto L_139ddc;
    case 0x139decu: goto L_139dec;
    case 0x139e20u: goto L_139e20;
    case 0x139e38u: goto L_139e38;
    case 0x139e40u: goto L_139e40;
    case 0x139e4cu: goto L_139e4c;
    case 0x139e58u: goto L_139e58;
    case 0x139e80u: goto L_139e80;
    case 0x139ee0u: goto L_139ee0;
    case 0x139efcu: goto L_139efc;
    case 0x139f10u: goto L_139f10;
    case 0x139f28u: goto L_139f28;
    case 0x139f30u: goto L_139f30;
    case 0x139f40u: goto L_139f40;
    case 0x139f68u: goto L_139f68;
    case 0x139f74u: goto L_139f74;
    case 0x139f7cu: goto L_139f7c;
    case 0x139f84u: goto L_139f84;
    case 0x139f88u: goto L_139f88;
    case 0x139f8cu: goto L_139f8c;
    case 0x139f90u: goto L_139f90;
    case 0x139fc4u: goto L_139fc4;
    case 0x139fccu: goto L_139fcc;
    case 0x139fe4u: goto L_139fe4;
    case 0x13a004u: goto L_13a004;
    case 0x13a01cu: goto L_13a01c;
    case 0x13a024u: goto L_13a024;
    case 0x13a050u: goto L_13a050;
    case 0x13a064u: goto L_13a064;
    case 0x13a088u: goto L_13a088;
    case 0x13a0a4u: goto L_13a0a4;
    case 0x13a0b4u: goto L_13a0b4;
    case 0x13a0c4u: goto L_13a0c4;
    case 0x13a0c8u: goto L_13a0c8;
    case 0x13a0d8u: goto L_13a0d8;
    case 0x13a0dcu: goto L_13a0dc;
    case 0x13a0e0u: goto L_13a0e0;
    case 0x13a0e4u: goto L_13a0e4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff70u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(31));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x80u), BZ_F(20));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x17c8u)));
    BZ_D(2) = BZ_SD(2) < 300ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(3) + 0x584u); if (c) { goto L_139c14; } }
     if (call.callGuest(8, 0x13a860u, 0x139c0cu)) return; // updateCurrentWaypointInArea__13HighwayDriver
L_139c0c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_13a0dc;
L_139c14:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(21) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x13a7a8u, 0x139c20u)) return; // updateCurrentWaypointInLane__13HighwayDriver
L_139c20:;
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x14u)));
    BZ_D(20) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x18u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x13aaa8u, 0x139c34u)) return; // getWaypointIndex__7HighwayPQ27Highway8Waypoint
L_139c34:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2440u)));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    bozo::div(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { ctx->pc = 0x139c44u; bozo_break(rdram, ctx, rt, 0x7u); goto L_139c48; } }
L_139c48:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x14u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x2448u)));
    BZ_D(5) = ctx->lo;
    { const bool c = BZ_SD(2) <= 0; BZ_D(8) = BZ_D(7) + BZ_D(0); if (c) { goto L_139ce4; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x244cu)));
    BZ_D(2) = BZ_SD(5) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(19) = bozo::sx32(BZ_W(29) + 0xcu); if (c) { goto L_139c98; } }
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0xfffffffeu);
    BZ_D(2) = BZ_SD(5) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x2448u))); goto L_139c9c; } }
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    { const bool c = BZ_D(5) != BZ_D(2); BZ_D(21) = BZ_D(0) + BZ_D(0); if (c) { goto L_139c98; } }
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(3));
    BZ_D(19) = bozo::sx32(BZ_W(29) + 0xcu);
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(0)); goto L_139ce8;
L_139c98:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x2448u)));
L_139c9c:;
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u);
    BZ_D(2) = BZ_SD(6) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(6) << 2); if (c) { goto L_139ce8; } }
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x244cu)));
    BZ_D(3) = BZ_SD(5) < BZ_SD(4) ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(4) + 0xfffffffeu); if (c) { if (call.checkpoint(32, 0x139c98u)) return; goto L_139c98; } }
    BZ_D(2) = BZ_SD(5) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x2448u))); if (call.checkpoint(32, 0x139c9cu)) return; goto L_139c9c; } }
    BZ_D(2) = bozo::sx32(BZ_W(4) + 0xffffffffu);
    { const bool c = BZ_D(5) != BZ_D(2); BZ_D(21) = BZ_D(0) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x139c98u)) return; goto L_139c98; } }
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(0)); goto L_139ce8;
L_139ce4:;
    BZ_D(19) = bozo::sx32(BZ_W(29) + 0xcu);
L_139ce8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6u); if (c) { goto L_139d18; } }
    { const bool c = BZ_D(20) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_139f88; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x14u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x8u))); if (call.callGuest(8, 0x1398e0u, 0x139d08u)) return; // isRoadblockSet__7Highwayi
L_139d08:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1cu))); goto L_139f90; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); goto L_139f88;
L_139d18:;
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(BZ_W(3) + 0xfffffffdu); goto L_139da4; } }
    { const bool c = BZ_D(21) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_139d94; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xcu)));
    { const bool c = BZ_D(6) == BZ_D(0); BZ_D(4) = BZ_D(17) + BZ_D(0); if (c) { goto L_139d94; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x18u)));
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x13a108u, 0x139d44u)) return; // isLaneClear__13HighwayDriverPQ27Highway8Waypointiii
L_139d44:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_139d94; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x14u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2440u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xcu)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x2c4u));
    BZ_D(4) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x18u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9270u));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(17) + 0x1cu), BZ_W(2)); if (c) { goto L_139d8c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); goto L_139f88;
L_139d8c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); goto L_139f88;
L_139d94:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x7u);
    st<uint8_t>(call, (BZ_W(18) + 0x8u), static_cast<uint8_t>(BZ_W(2)));
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(3)); goto L_139f8c;
L_139da4:;
    BZ_D(2) = BZ_D(2) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(17) + BZ_D(0); if (c) { goto L_139dec; } }
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x13a678u, 0x139db8u)) return; // getClosestVehicleInLane__13HighwayDriverRf
L_139db8:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(1) = ld<uint32_t>(call, BZ_W(29)); if (c) { goto L_139ddc; } }
    BZ_D(1) = 0x43610000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_139e38; } }
L_139ddc:;
    { const bool c = BZ_D(20) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u); if (c) { goto L_139e4c; } }
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(2)); goto L_139e4c;
L_139dec:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10u))); if (c) { goto L_139e58; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(1) = 0x45c80000ull;
    BZ_F(2) = BZ_W(1);
    BZ_D(5) = BZ_D(29) | 0x4ull;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x2c4u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9274u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(0));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    BZ_F(20) = bozo::fadd(ctx, BZ_F(0), BZ_F(1)); if (call.callGuest(8, 0x13a678u, 0x139e20u)) return; // getClosestVehicleInLane__13HighwayDriverRf
L_139e20:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x4u)); if (c) { goto L_139e40; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_139e40; } }
L_139e38:;
    st<uint8_t>(call, (BZ_W(18) + 0x8u), static_cast<uint8_t>(BZ_W(2))); goto L_139e4c;
L_139e40:;
    { const bool c = BZ_D(20) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_139e4c; } }
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(2));
L_139e4c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint8_t>(call, (BZ_W(18) + 0x2u), static_cast<uint8_t>(BZ_W(2))); goto L_139f8c;
L_139e58:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(1) = 0x45c80000ull;
    BZ_F(2) = BZ_W(1);
    BZ_D(5) = BZ_D(29) | 0x8ull;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x2c4u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9278u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(0));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    BZ_F(20) = bozo::fadd(ctx, BZ_F(0), BZ_F(1)); if (call.callGuest(8, 0x13a678u, 0x139e80u)) return; // getClosestVehicleInLane__13HighwayDriverRf
L_139e80:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x8u)); if (c) { goto L_139f84; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); goto L_139f88; } }
    { const bool c = BZ_D(21) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7u); goto L_139f88; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x2c4u));
    BZ_D(1) = 0x3fc00000ull;
    BZ_F(2) = BZ_W(1);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10u)));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x2c4u));
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(16) = BZ_D(0) + BZ_D(0); if (c) { goto L_139f7c; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x18u)));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x13a108u, 0x139ee0u)) return; // isLaneClear__13HighwayDriverPQ27Highway8Waypointiii
L_139ee0:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x18u))); goto L_139efc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x14u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x18u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2440u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xfffffff0u); goto L_139f28;
L_139efc:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x13a108u, 0x139f10u)) return; // isLaneClear__13HighwayDriverPQ27Highway8Waypointiii
L_139f10:;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_139f30; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x14u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x18u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2440u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
L_139f28:;
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(16) = bozo::sx32(BZ_W(4) + BZ_W(3));
L_139f30:;
    { const bool c = BZ_D(16) == BZ_D(0); BZ_D(4) = BZ_D(17) + BZ_D(0); if (c) { goto L_139f74; } }
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x13a240u, 0x139f40u)) return; // isAnyoneEntering__13HighwayDriverPQ27Highway8Waypoint
L_139f40:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7u); if (c) { goto L_139f88; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10u)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff927cu));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x2c4u));
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_139f68; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
L_139f68:;
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x1cu), BZ_W(16)); goto L_139f8c;
L_139f74:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7u); goto L_139f88;
L_139f7c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7u); goto L_139f88;
L_139f84:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
L_139f88:;
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(2));
L_139f8c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1cu)));
L_139f90:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x14u));
    BZ_F(3) = BZ_W(0);
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    BZ_F(2) = ld<uint32_t>(call, BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x10u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9280u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(1), BZ_F(3)));
    { const bool c = bozo::fcond(ctx); BZ_F(12) = bozo::fsub(ctx, BZ_F(2), BZ_F(0)); if (c) { goto L_139fc4; } }
    BZ_F(13) = BZ_F(1);
L_139fc4:;
     if (call.callGuest(8, 0x213ca0u, 0x139fccu)) return; // atan2f
L_139fcc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0xcu), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x139fe4u)) return; // boundFAngle__FPf
L_139fe4:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0xcu));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9284u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_13a004; } }
    st<uint8_t>(call, (BZ_W(18) + 0xau), static_cast<uint8_t>(BZ_W(2))); goto L_13a01c;
L_13a004:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9288u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(0) = BZ_F(1) & 0x7FFFFFFFu; goto L_13a024; } }
    st<uint8_t>(call, (BZ_W(18) + 0x9u), static_cast<uint8_t>(BZ_W(2)));
L_13a01c:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0xcu));
    BZ_F(0) = BZ_F(1) & 0x7FFFFFFFu;
L_13a024:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = BZ_D(3) < 0x8ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0xcu), BZ_F(0)); if (c) { goto L_13a088; } }
    BZ_D(2) = 0x4e0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x5780u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const uint32_t target = BZ_W(4);   switch (target) { case 0x13a0d8u: goto L_13a0d8; case 0x13a088u: goto L_13a088; case 0x13a064u: goto L_13a064; case 0x13a050u: goto L_13a050; default: break; } call.jumpGuest(target); return; }
L_13a050:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0xcu));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff928cu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
     goto L_13a0b4;
L_13a064:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0xcu));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9290u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10u))); goto L_13a0a4; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9294u));
     goto L_13a0c8;
L_13a088:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0xcu));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9298u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_13a0c4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10u)));
L_13a0a4:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff929cu));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x2c4u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
L_13a0b4:;
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_13a0e0; } }
    st<uint8_t>(call, (BZ_W(18) + 0x4u), static_cast<uint8_t>(BZ_W(2))); goto L_13a0e0;
L_13a0c4:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff92a0u));
L_13a0c8:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u)); if (c) { goto L_13a0e4; } }
L_13a0d8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_13a0dc:;
    st<uint8_t>(call, (BZ_W(18) + 0x8u), static_cast<uint8_t>(BZ_W(2)));
L_13a0e0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
L_13a0e4:;
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x80u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x90u); return; }
}
TMB_RESUMES(0x139bc8, 0x139c0cu, 0x139c14u, 0x139c20u, 0x139c34u, 0x139c48u, 0x139c98u, 0x139c9cu, 0x139ce4u, 0x139ce8u, 0x139d08u, 0x139d18u, 0x139d44u, 0x139d8cu, 0x139d94u, 0x139da4u, 0x139db8u, 0x139ddcu, 0x139decu, 0x139e20u, 0x139e38u, 0x139e40u, 0x139e4cu, 0x139e58u, 0x139e80u, 0x139ee0u, 0x139efcu, 0x139f10u, 0x139f28u, 0x139f30u, 0x139f40u, 0x139f68u, 0x139f74u, 0x139f7cu, 0x139f84u, 0x139f88u, 0x139f8cu, 0x139f90u, 0x139fc4u, 0x139fccu, 0x139fe4u, 0x13a004u, 0x13a01cu, 0x13a024u, 0x13a050u, 0x13a064u, 0x13a088u, 0x13a0a4u, 0x13a0b4u, 0x13a0c4u, 0x13a0c8u, 0x13a0d8u, 0x13a0dcu, 0x13a0e0u, 0x13a0e4u);

TMB_WAITS(0x139bc8);
// isLaneClear__13HighwayDriverPQ27Highway8Waypointiii
TMB_ROUTINE(0x13a108, "isLaneClear__13HighwayDriverPQ27Highway8Waypointiii", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x13a148u: goto L_13a148;
    case 0x13a158u: goto L_13a158;
    case 0x13a184u: goto L_13a184;
    case 0x13a198u: goto L_13a198;
    case 0x13a1d0u: goto L_13a1d0;
    case 0x13a1d4u: goto L_13a1d4;
    case 0x13a1f0u: goto L_13a1f0;
    case 0x13a210u: goto L_13a210;
    case 0x13a218u: goto L_13a218;
    case 0x13a21cu: goto L_13a21c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff90u);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    BZ_D(21) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(20) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(19) = BZ_D(8) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(18) = BZ_D(7) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(31));
    BZ_D(17) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x14u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x13aaa8u, 0x13a148u)) return; // getWaypointIndex__7HighwayPQ27Highway8Waypoint
L_13a148:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2440u)));
    bozo::div(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { ctx->pc = 0x13a154u; bozo_break(rdram, ctx, rt, 0x7u); goto L_13a158; } }
L_13a158:;
    BZ_D(4) = ctx->hi;
    BZ_D(17) = bozo::sx32(BZ_W(4) + BZ_W(17));
    { const bool c = BZ_SD(17) < 0; BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_13a21c; } }
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x14u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2440u)));
    BZ_D(2) = BZ_SD(17) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = BZ_D(21) + BZ_D(0); if (c) { goto L_13a218; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x13aaa8u, 0x13a184u)) return; // getWaypointIndex__7HighwayPQ27Highway8Waypoint
L_13a184:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2440u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    bozo::div(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { ctx->pc = 0x13a194u; bozo_break(rdram, ctx, rt, 0x7u); goto L_13a198; } }
L_13a198:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x14u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x2440u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x2444u)));
    BZ_D(2) = ctx->lo;
    bozo::div(ctx->hi, ctx->lo, BZ_W(3), BZ_W(5));
    BZ_D(18) = bozo::sx32(BZ_W(2) - BZ_W(18));
    BZ_D(19) = bozo::sx32(BZ_W(19) + BZ_W(2));
    BZ_D(4) = BZ_SD(4) < BZ_SD(18) ? 1u : 0u;
    BZ_D(3) = ctx->lo;
    BZ_D(2) = BZ_SD(19) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (BZ_D(4) == 0) BZ_D(18) = BZ_D(0); if (c) { goto L_13a1d4; } }
    { const bool c = BZ_D(5) == BZ_D(0); if (c) { ctx->pc = 0x13a1ccu; bozo_break(rdram, ctx, rt, 0x7u); goto L_13a1d0; } }
L_13a1d0:;
    BZ_D(19) = bozo::sx32(BZ_W(3) + 0xffffffffu);
L_13a1d4:;
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(18), BZ_W(5));
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(17));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(3) = BZ_SD(19) < BZ_SD(18) ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(6) + BZ_W(2)); if (c) { goto L_13a210; } }
    BZ_D(5) = BZ_D(6) + BZ_D(0);
L_13a1f0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xcu)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u); if (c) { goto L_13a218; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x2440u)));
    BZ_D(3) = BZ_SD(19) < BZ_SD(18) ? 1u : 0u;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2)); if (c) { if (call.checkpoint(32, 0x13a1f0u)) return; goto L_13a1f0; } }
L_13a210:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_13a21c;
L_13a218:;
    BZ_D(2) = BZ_D(0) + BZ_D(0);
L_13a21c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); return; }
}
TMB_RESUMES(0x13a108, 0x13a148u, 0x13a158u, 0x13a184u, 0x13a198u, 0x13a1d0u, 0x13a1d4u, 0x13a1f0u, 0x13a210u, 0x13a218u, 0x13a21cu);

// isAnyoneEntering__13HighwayDriverPQ27Highway8Waypoint
TMB_ROUTINE(0x13a240, "isAnyoneEntering__13HighwayDriverPQ27Highway8Waypoint", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x13a274u: goto L_13a274;
    case 0x13a28cu: goto L_13a28c;
    case 0x13a2b8u: goto L_13a2b8;
    case 0x13a2c8u: goto L_13a2c8;
    case 0x13a2e0u: goto L_13a2e0;
    case 0x13a300u: goto L_13a300;
    case 0x13a310u: goto L_13a310;
    case 0x13a320u: goto L_13a320;
    case 0x13a330u: goto L_13a330;
    case 0x13a34cu: goto L_13a34c;
    case 0x13a354u: goto L_13a354;
    case 0x13a358u: goto L_13a358;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff90u);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    BZ_D(21) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(31));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x14u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x13aaa8u, 0x13a274u)) return; // getWaypointIndex__7HighwayPQ27Highway8Waypoint
L_13a274:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2440u)));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    bozo::div(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { ctx->pc = 0x13a288u; bozo_break(rdram, ctx, rt, 0x7u); goto L_13a28c; } }
L_13a28c:;
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x14u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2440u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(20) = ctx->hi;
    BZ_D(19) = bozo::sx32(BZ_W(20) + 0xffffffffu);
    BZ_D(17) = bozo::sx32(BZ_W(20) + 0x1u);
    BZ_D(6) = BZ_SD(6) < BZ_SD(19) ? 1u : 0u;
    BZ_D(2) = BZ_SD(3) < BZ_SD(17) ? 1u : 0u;
    if (BZ_D(2) != 0) BZ_D(17) = BZ_D(3);
    if (BZ_D(6) == 0) BZ_D(19) = BZ_D(0); if (call.callGuest(8, 0x13aaa8u, 0x13a2b8u)) return; // getWaypointIndex__7HighwayPQ27Highway8Waypoint
L_13a2b8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2440u)));
    bozo::div(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { ctx->pc = 0x13a2c4u; bozo_break(rdram, ctx, rt, 0x7u); goto L_13a2c8; } }
L_13a2c8:;
    BZ_D(2) = ctx->lo;
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    { const bool c = BZ_SD(4) >= 0; if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x14u))); goto L_13a2e0; } }
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_13a358;
L_13a2e0:;
    BZ_D(18) = bozo::sx32(BZ_W(17) - BZ_W(19));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2440u)));
    BZ_D(5) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(19));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    { const bool c = BZ_D(18) == BZ_D(0); BZ_D(19) = bozo::sx32(BZ_W(3) + BZ_W(2)); if (c) { goto L_13a354; } }
L_13a300:;
    BZ_D(17) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0xcu)));
    { const bool c = BZ_D(17) == BZ_D(0); if (c) { BZ_D(18) = bozo::sx32(BZ_W(18) + 0xffffffffu); goto L_13a34c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x200cu)));
L_13a310:;
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x14u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x1cu)));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x13aaa8u, 0x13a320u)) return; // getWaypointIndex__7HighwayPQ27Highway8Waypoint
L_13a320:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2440u)));
    bozo::div(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { ctx->pc = 0x13a32cu; bozo_break(rdram, ctx, rt, 0x7u); goto L_13a330; } }
L_13a330:;
    BZ_D(4) = ctx->hi;
    { const bool c = BZ_D(4) == BZ_D(20); if (c) { BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_13a358; } }
    BZ_D(17) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2014u)));
    { const bool c = BZ_D(17) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x200cu))); if (call.checkpoint(32, 0x13a310u)) return; goto L_13a310; } }
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0xffffffffu);
L_13a34c:;
    { const bool c = BZ_D(18) != BZ_D(0); BZ_D(19) = bozo::sx32(BZ_W(19) + 0x10u); if (c) { if (call.checkpoint(32, 0x13a300u)) return; goto L_13a300; } }
L_13a354:;
    BZ_D(2) = BZ_D(0) + BZ_D(0);
L_13a358:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); return; }
}
TMB_RESUMES(0x13a240, 0x13a274u, 0x13a28cu, 0x13a2b8u, 0x13a2c8u, 0x13a2e0u, 0x13a300u, 0x13a310u, 0x13a320u, 0x13a330u, 0x13a34cu, 0x13a354u, 0x13a358u);

// dodgeVehicle__13HighwayDriverP7Vehicle
TMB_ROUTINE(0x13a380, "dodgeVehicle__13HighwayDriverP7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x13a42cu: goto L_13a42c;
    case 0x13a434u: goto L_13a434;
    case 0x13a4bcu: goto L_13a4bc;
    case 0x13a4d8u: goto L_13a4d8;
    case 0x13a4dcu: goto L_13a4dc;
    case 0x13a4f0u: goto L_13a4f0;
    case 0x13a4f4u: goto L_13a4f4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x38u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(20));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(17) = BZ_D(5) + BZ_D(0); if (c) { goto L_13a4f0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10u)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x2c4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x2c4u));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2018u)));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(1));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(0));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(3) + 0x10u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(4) + 0x10u));
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(3) + 0x14u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(4) + 0x14u));
    BZ_F(21) = bozo::fsub(ctx, BZ_F(4), BZ_F(2));
    BZ_D(1) = 0x45c80000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(20) = bozo::fsub(ctx, BZ_F(5), BZ_F(3));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(28) + 0xffff92a4u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(21), BZ_F(21));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(20), BZ_F(20));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(4));
    BZ_F(12) = bozo::fadd(ctx, BZ_F(2), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(12), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); if (c) { goto L_13a4f4; } }
    BZ_F(1) = bozo::fsqrt(ctx, BZ_F(12));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(1), BZ_F(1)));
    { const bool c = bozo::fcond(ctx);  if (c) { goto L_13a434; } }
     if (call.callGuest(8, 0x2142d0u, 0x13a42cu)) return; // sqrtf
L_13a42c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_F(1) = BZ_F(0);
L_13a434:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(4) + 0x30u));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(1));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffff92a8u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0x34u));
    BZ_F(20) = bozo::fmul(ctx, BZ_F(20), BZ_F(0));
    BZ_F(21) = bozo::fmul(ctx, BZ_F(21), BZ_F(0));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(20), BZ_F(1));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(21), BZ_F(2));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(3)));
    { const bool c = bozo::fcond(ctx); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); if (c) { goto L_13a4f4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2018u)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0x24u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x20u));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(2) + 0x34u));
    BZ_F(5) = bozo::fmul(ctx, BZ_F(1), BZ_F(20));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(2) + 0x30u));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(0), BZ_F(21));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(3));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(4));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffff92acu));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(5));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(3)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_13a4bc; } }
    st<uint32_t>(call, (BZ_W(16) + 0xcu), BZ_W(2)); goto L_13a4dc;
L_13a4bc:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff92b0u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (c) { goto L_13a4d8; } }
    st<uint32_t>(call, (BZ_W(16) + 0xcu), BZ_W(2)); goto L_13a4dc;
L_13a4d8:;
    st<uint32_t>(call, (BZ_W(16) + 0xcu), BZ_W(0));
L_13a4dc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6u);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x2b20u); if (call.callGuest(8, 0x16d0d0u, 0x13a4f0u)) return; // playBlowHornSound__12VehicleSound
L_13a4f0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
L_13a4f4:;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x38u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x13a380, 0x13a42cu, 0x13a434u, 0x13a4bcu, 0x13a4d8u, 0x13a4dcu, 0x13a4f0u, 0x13a4f4u);

TMB_WAITS(0x13a380);
// enable__13HighwayDriverPQ27Highway8Waypoint
TMB_ROUTINE(0x13a510, "enable__13HighwayDriverPQ27Highway8Waypoint", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x13a524u: goto L_13a524;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x13a5c8u, 0x13a524u)) return; // teleport__13HighwayDriverPQ27Highway8Waypoint
L_13a524:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(2));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x13a510, 0x13a524u);

TMB_WAITS(0x13a510);
// disable__13HighwayDriver
TMB_ROUTINE(0x13a540, "disable__13HighwayDriver", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x13a564u: goto L_13a564;
    case 0x13a568u: goto L_13a568;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x18u)));
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_13a568; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10u))); if (call.callGuest(8, 0x139740u, 0x13a564u)) return; // removeOccupant__Q27Highway8WaypointP7Vehicle
L_13a564:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_13a568:;
    st<uint32_t>(call, (BZ_W(16) + 0x18u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(2));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x13a540, 0x13a564u, 0x13a568u);

TMB_WAITS(0x13a540);
// changeWaypoints__13HighwayDriverPQ27Highway8Waypoint
TMB_ROUTINE(0x13a580, "changeWaypoints__13HighwayDriverPQ27Highway8Waypoint", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x13a5a8u: goto L_13a5a8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x18u)));
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(17) = BZ_D(5) + BZ_D(0); if (c) { goto L_13a5a8; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10u))); if (call.callGuest(8, 0x139740u, 0x13a5a8u)) return; // removeOccupant__Q27Highway8WaypointP7Vehicle
L_13a5a8:;
    st<uint32_t>(call, (BZ_W(16) + 0x18u), BZ_W(17));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10u)));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); call.jumpGuest(0x139730u); return; /* addOccupant__Q27Highway8WaypointP7Vehicle */
    call.jumpGuest(0x13a5c8u); return; // falls through
}
TMB_RESUMES(0x13a580, 0x13a5a8u);

TMB_WAITS(0x13a580);
// teleport__13HighwayDriverPQ27Highway8Waypoint
TMB_ROUTINE(0x13a5c8, "teleport__13HighwayDriverPQ27Highway8Waypoint", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x13a5dcu: goto L_13a5dc;
    case 0x13a624u: goto L_13a624;
    case 0x13a62cu: goto L_13a62c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x13a580u, 0x13a5dcu)) return; // changeWaypoints__13HighwayDriverPQ27Highway8Waypoint
L_13a5dc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x18u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2440u)));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(3) + 0x4u));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_F(4) = BZ_W(0);
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_F(2) = ld<uint32_t>(call, BZ_W(3));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x4u));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(2));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(3));
    st<uint32_t>(call, (BZ_W(16) + 0x1cu), BZ_W(2));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff92b4u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(4)));
    { const bool c = bozo::fcond(ctx); BZ_F(12) = bozo::fsub(ctx, BZ_F(1), BZ_F(2)); if (c) { goto L_13a624; } }
    BZ_F(13) = BZ_F(0);
L_13a624:;
     if (call.callGuest(8, 0x213ca0u, 0x13a62cu)) return; // atan2f
L_13a62c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x18u)));
    BZ_F(12) = BZ_F(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10u)));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x1a3c68u); return; /* vehicleSetToPosition__7VehicleP8_fvectorf */
    call.jumpGuest(0x13a648u); return; // falls through
}
TMB_RESUMES(0x13a5c8, 0x13a5dcu, 0x13a624u, 0x13a62cu);

TMB_WAITS(0x13a5c8);
// getRangeToDriver2__13HighwayDriverP13HighwayDriver
TMB_ROUTINE(0x13a648, "getRangeToDriver2__13HighwayDriverP13HighwayDriver", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x14u));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(3) + 0x14u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x10u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(3) + 0x10u));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(3));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(2));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(1));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(0));
    { BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1)); return; }
}

TMB_WAITS(0x13a648);
// getClosestVehicleInLane__13HighwayDriverRf
TMB_ROUTINE(0x13a678, "getClosestVehicleInLane__13HighwayDriverRf", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x13a6a0u: goto L_13a6a0;
    case 0x13a710u: goto L_13a710;
    case 0x13a720u: goto L_13a720;
    case 0x13a728u: goto L_13a728;
    case 0x13a740u: goto L_13a740;
    case 0x13a794u: goto L_13a794;
    case 0x13a7a0u: goto L_13a7a0;
    default: break;
    }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x18u)));
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xcu)));
    BZ_F(7) = ld<uint32_t>(call, (BZ_W(6) + 0x30u));
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(28) + 0xffff92b8u));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_F(6) = ld<uint32_t>(call, (BZ_W(6) + 0x34u)); if (c) { goto L_13a720; } }
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x1cu)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x200cu)));
L_13a6a0:;
    { const bool c = BZ_D(2) == BZ_D(4); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2014u))); goto L_13a710; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2018u)));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(6) + 0x10u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x10u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(6) + 0x14u));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(2) + 0x14u));
    BZ_F(4) = bozo::fsub(ctx, BZ_F(0), BZ_F(2));
    BZ_F(2) = BZ_W(0);
    BZ_F(3) = bozo::fsub(ctx, BZ_F(3), BZ_F(1));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(4), BZ_F(7));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(3), BZ_F(6));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(2)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2014u))); goto L_13a710; } }
    BZ_F(1) = bozo::fmul(ctx, BZ_F(4), BZ_F(4));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(3), BZ_F(3));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(5)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2014u))); goto L_13a710; } }
    BZ_F(5) = BZ_F(0);
    BZ_D(8) = BZ_D(3) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2014u)));
L_13a710:;
    { const bool c = BZ_D(3) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x200cu))); if (call.checkpoint(32, 0x13a6a0u)) return; goto L_13a6a0; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0xcu))); goto L_13a728;
L_13a720:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x1cu)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0xcu)));
L_13a728:;
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { st<uint32_t>(call, BZ_W(5), BZ_F(5)); goto L_13a7a0; } }
    BZ_F(9) = ld<uint32_t>(call, (BZ_W(6) + 0x14u));
    BZ_F(8) = ld<uint32_t>(call, (BZ_W(6) + 0x10u));
    BZ_F(10) = BZ_W(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2018u)));
L_13a740:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x14u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x10u));
    BZ_F(3) = bozo::fsub(ctx, BZ_F(0), BZ_F(9));
    BZ_F(4) = bozo::fsub(ctx, BZ_F(1), BZ_F(8));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(3), BZ_F(6));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(4), BZ_F(7));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(10)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2014u))); goto L_13a794; } }
    BZ_F(1) = bozo::fmul(ctx, BZ_F(4), BZ_F(4));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(3), BZ_F(3));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(5)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2014u))); goto L_13a794; } }
    BZ_F(5) = BZ_F(0);
    BZ_D(8) = BZ_D(3) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2014u)));
L_13a794:;
    { const bool c = BZ_D(3) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2018u))); if (call.checkpoint(32, 0x13a740u)) return; goto L_13a740; } }
    st<uint32_t>(call, BZ_W(5), BZ_F(5));
L_13a7a0:;
    { BZ_D(2) = BZ_D(8) + BZ_D(0); return; }
}
TMB_RESUMES(0x13a678, 0x13a6a0u, 0x13a710u, 0x13a720u, 0x13a728u, 0x13a740u, 0x13a794u, 0x13a7a0u);

TMB_WAITS(0x13a678);
// updateCurrentWaypointInLane__13HighwayDriver
TMB_ROUTINE(0x13a7a8, "updateCurrentWaypointInLane__13HighwayDriver", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x13a81cu: goto L_13a81c;
    case 0x13a83cu: goto L_13a83c;
    case 0x13a84cu: goto L_13a84c;
    case 0x13a850u: goto L_13a850;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x18u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x4u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(2) + 0x14u));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(2) + 0x10u));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(3));
    BZ_F(7) = bozo::fsub(ctx, BZ_F(0), BZ_F(2));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1cu)));
    BZ_F(6) = bozo::fsub(ctx, BZ_F(1), BZ_F(4));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0x4u));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(7), BZ_F(7));
    BZ_F(5) = ld<uint32_t>(call, BZ_W(5));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(6), BZ_F(6));
    BZ_F(7) = bozo::fsub(ctx, BZ_F(0), BZ_F(2));
    BZ_F(6) = bozo::fsub(ctx, BZ_F(5), BZ_F(4));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(3));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(7), BZ_F(7));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(6), BZ_F(6));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_13a850; } }
     if (call.callGuest(8, 0x13a580u, 0x13a81cu)) return; // changeWaypoints__13HighwayDriverPQ27Highway8Waypoint
L_13a81c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x18u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2440u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(5) = BZ_D(3) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(16) + 0x1cu), BZ_W(3)); if (call.callGuest(8, 0x139708u, 0x13a83cu)) return; // isValid__7HighwayPQ27Highway8Waypoint
L_13a83c:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_13a850; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x13aa48u, 0x13a84cu)) return; // handleEndOfHighway__13HighwayDriver
L_13a84c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_13a850:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x13a7a8, 0x13a81cu, 0x13a83cu, 0x13a84cu, 0x13a850u);

TMB_WAITS(0x13a7a8);
// updateCurrentWaypointInArea__13HighwayDriver
TMB_ROUTINE(0x13a860, "updateCurrentWaypointInArea__13HighwayDriver", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x13a898u: goto L_13a898;
    case 0x13a8a8u: goto L_13a8a8;
    case 0x13a8bcu: goto L_13a8bc;
    case 0x13a8ccu: goto L_13a8cc;
    case 0x13a8f0u: goto L_13a8f0;
    case 0x13a920u: goto L_13a920;
    case 0x13a970u: goto L_13a970;
    case 0x13a974u: goto L_13a974;
    case 0x13a998u: goto L_13a998;
    case 0x13a99cu: goto L_13a99c;
    case 0x13a9a0u: goto L_13a9a0;
    case 0x13a9b4u: goto L_13a9b4;
    case 0x13a9b8u: goto L_13a9b8;
    case 0x13a9c8u: goto L_13a9c8;
    case 0x13a9e8u: goto L_13a9e8;
    case 0x13a9f8u: goto L_13a9f8;
    case 0x13a9fcu: goto L_13a9fc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(19) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_F(20));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x14u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x18u)));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffff92bcu));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x13aaa8u, 0x13a898u)) return; // getWaypointIndex__7HighwayPQ27Highway8Waypoint
L_13a898:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2440u)));
    bozo::div(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { ctx->pc = 0x13a8a4u; bozo_break(rdram, ctx, rt, 0x7u); goto L_13a8a8; } }
L_13a8a8:;
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x14u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x18u)));
    BZ_D(18) = ctx->hi;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x13aaa8u, 0x13a8bcu)) return; // getWaypointIndex__7HighwayPQ27Highway8Waypoint
L_13a8bc:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2440u)));
    bozo::div(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { ctx->pc = 0x13a8c8u; bozo_break(rdram, ctx, rt, 0x7u); goto L_13a8cc; } }
L_13a8cc:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x14u)));
    BZ_D(2) = ctx->lo;
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(2) = BZ_SD(3) < BZ_SD(5) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(9) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x2440u))); if (c) { goto L_13a9b4; } }
    BZ_D(11) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x18u)));
    BZ_D(10) = BZ_D(3) + BZ_D(0);
L_13a8f0:;
    { const bool c = BZ_SD(5) < 0; BZ_D(4) = bozo::sx32(BZ_W(18) + 0xffffffffu); if (c) { goto L_13a998; } }
    BZ_D(8) = bozo::sx32(BZ_W(18) + 0x1u);
    BZ_D(2) = BZ_SD(8) < BZ_SD(4) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(6) = bozo::sx32(BZ_W(5) + 0x1u); if (c) { goto L_13a99c; } }
    { const bool c = BZ_SD(4) < 0; BZ_D(2) = BZ_SD(4) < BZ_SD(9) ? 1u : 0u; if (c) { goto L_13a970; } }
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(5) = BZ_D(6) + BZ_D(0); goto L_13a9a0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x2440u)));
L_13a920:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(12) = bozo::mult(ctx->hi, ctx->lo, BZ_W(5), BZ_W(2));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(3) + 0x14u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(3) + 0x10u));
    BZ_D(2) = bozo::sx32(BZ_W(12) + BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x4u));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(2));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(3));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(1));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(0));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u); goto L_13a974; } }
    BZ_D(19) = BZ_D(2) + BZ_D(0);
    BZ_F(20) = BZ_F(1);
L_13a970:;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
L_13a974:;
    BZ_D(2) = BZ_SD(8) < BZ_SD(4) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(5) = BZ_D(6) + BZ_D(0); goto L_13a9a0; } }
    { const bool c = BZ_SD(4) < 0; BZ_D(2) = BZ_SD(4) < BZ_SD(9) ? 1u : 0u; if (c) { if (call.checkpoint(32, 0x13a970u)) return; goto L_13a970; } }
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x2440u))); if (call.checkpoint(32, 0x13a920u)) return; goto L_13a920; } }
    BZ_D(5) = BZ_D(6) + BZ_D(0); goto L_13a9a0;
L_13a998:;
    BZ_D(6) = bozo::sx32(BZ_W(5) + 0x1u);
L_13a99c:;
    BZ_D(5) = BZ_D(6) + BZ_D(0);
L_13a9a0:;
    BZ_D(2) = BZ_SD(10) < BZ_SD(5) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { if (call.checkpoint(32, 0x13a8f0u)) return; goto L_13a8f0; } }
     goto L_13a9b8;
L_13a9b4:;
    BZ_D(11) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x18u)));
L_13a9b8:;
    { const bool c = BZ_D(19) == BZ_D(11); BZ_D(5) = BZ_D(19) + BZ_D(0); if (c) { goto L_13a9f8; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x13a580u, 0x13a9c8u)) return; // changeWaypoints__13HighwayDriverPQ27Highway8Waypoint
L_13a9c8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x14u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x18u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2440u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(5) = BZ_D(3) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(17) + 0x1cu), BZ_W(3)); if (call.callGuest(8, 0x139708u, 0x13a9e8u)) return; // isValid__7HighwayPQ27Highway8Waypoint
L_13a9e8:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); if (c) { goto L_13a9fc; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x13aa48u, 0x13a9f8u)) return; // handleEndOfHighway__13HighwayDriver
L_13a9f8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
L_13a9fc:;
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x50u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x13a860, 0x13a898u, 0x13a8a8u, 0x13a8bcu, 0x13a8ccu, 0x13a8f0u, 0x13a920u, 0x13a970u, 0x13a974u, 0x13a998u, 0x13a99cu, 0x13a9a0u, 0x13a9b4u, 0x13a9b8u, 0x13a9c8u, 0x13a9e8u, 0x13a9f8u, 0x13a9fcu);

TMB_WAITS(0x13a860);
// getRangeToWaypoint2__13HighwayDriverPQ27Highway8Waypoint
TMB_ROUTINE(0x13aa18, "getRangeToWaypoint2__13HighwayDriverPQ27Highway8Waypoint", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x4u));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(2) + 0x14u));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(5));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(2) + 0x10u));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(3));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(2));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(1));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(0));
    { BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1)); return; }
}

// handleEndOfHighway__13HighwayDriver
TMB_ROUTINE(0x13aa48, "handleEndOfHighway__13HighwayDriver", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x13aa6cu: goto L_13aa6c;
    case 0x13aa80u: goto L_13aa80;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(17) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x18u)));
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x13aaa8u, 0x13aa6cu)) return; // getWaypointIndex__7HighwayPQ27Highway8Waypoint
L_13aa6c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2440u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    bozo::div(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { ctx->pc = 0x13aa7cu; bozo_break(rdram, ctx, rt, 0x7u); goto L_13aa80; } }
L_13aa80:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u)));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(5) = ctx->hi;
    BZ_D(5) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(5) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); call.jumpGuest(0x13a5c8u); return; /* teleport__13HighwayDriverPQ27Highway8Waypoint */
    call.jumpGuest(0x13aaa4u); return; // falls through
}
TMB_RESUMES(0x13aa48, 0x13aa6cu, 0x13aa80u);

TMB_WAITS(0x13aa48);
}
