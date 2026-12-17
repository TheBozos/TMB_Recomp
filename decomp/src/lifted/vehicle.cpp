// TMB decompilation: vehicle, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "tmb/decomp/lifted.h"

namespace
{
// vehicleEnable__7Vehicle12VehicleTypes
TMB_ROUTINE(0x1a3b98, "vehicleEnable__7Vehicle12VehicleTypes", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1a3bc0u: goto L_1a3bc0;
    case 0x1a3bd4u: goto L_1a3bd4;
    case 0x1a3becu: goto L_1a3bec;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(16) + 0x580u), BZ_W(5));
    st<uint32_t>(call, (BZ_W(16) + 0x20e8u), BZ_W(0));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(16) + 0x210cu), BZ_W(0));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u))); if (call.callGuest(8, 0x1d4f28u, 0x1a3bc0u)) return; // hierSetCsDrawMe__FP3_csUc
L_1a3bc0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x201cu)));
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_1a3bec; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d4f28u, 0x1a3bd4u)) return; // hierSetCsDrawMe__FP3_csUc
L_1a3bd4:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x15e598u); return; /* shadow2ndOnOff__7Vehiclei */
L_1a3bec:;
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1a3b98, 0x1a3bc0u, 0x1a3bd4u, 0x1a3becu);

TMB_WAITS(0x1a3b98);
// vehicleDisable__7Vehicle
TMB_ROUTINE(0x1a3bf8, "vehicleDisable__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1a3c18u: goto L_1a3c18;
    case 0x1a3c2cu: goto L_1a3c2c;
    case 0x1a3c38u: goto L_1a3c38;
    case 0x1a3c3cu: goto L_1a3c3c;
    case 0x1a3c58u: goto L_1a3c58;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(16) + 0x580u), BZ_W(0));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u))); if (call.callGuest(8, 0x1d4f28u, 0x1a3c18u)) return; // hierSetCsDrawMe__FP3_csUc
L_1a3c18:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x201cu)));
    { const bool c = BZ_D(4) == BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x580u))); goto L_1a3c3c; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d4f28u, 0x1a3c2cu)) return; // hierSetCsDrawMe__FP3_csUc
L_1a3c2c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x15e598u, 0x1a3c38u)) return; // shadow2ndOnOff__7Vehiclei
L_1a3c38:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x580u)));
L_1a3c3c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_1a3c58; } }
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x2b20u);
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x16fe90u); return; /* stopVehicleSounds__12VehicleSound */
L_1a3c58:;
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1a3bf8, 0x1a3c18u, 0x1a3c2cu, 0x1a3c38u, 0x1a3c3cu, 0x1a3c58u);

TMB_WAITS(0x1a3bf8);
// vehicleSetToPosition__7VehicleP8_fvectorf
TMB_ROUTINE(0x1a3c68, "vehicleSetToPosition__7VehicleP8_fvectorf", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1a3cb0u: goto L_1a3cb0;
    case 0x1a3cc8u: goto L_1a3cc8;
    case 0x1a3cd8u: goto L_1a3cd8;
    case 0x1a3d30u: goto L_1a3d30;
    case 0x1a3d44u: goto L_1a3d44;
    case 0x1a3d54u: goto L_1a3d54;
    case 0x1a3d90u: goto L_1a3d90;
    case 0x1a3db4u: goto L_1a3db4;
    case 0x1a3dbcu: goto L_1a3dbc;
    case 0x1a3dccu: goto L_1a3dcc;
    case 0x1a3ddcu: goto L_1a3ddc;
    case 0x1a3de8u: goto L_1a3de8;
    case 0x1a3df8u: goto L_1a3df8;
    case 0x1a3e08u: goto L_1a3e08;
    case 0x1a3e24u: goto L_1a3e24;
    case 0x1a3e34u: goto L_1a3e34;
    case 0x1a3e40u: goto L_1a3e40;
    case 0x1a3e4cu: goto L_1a3e4c;
    case 0x1a3e58u: goto L_1a3e58;
    case 0x1a3e6cu: goto L_1a3e6c;
    case 0x1a3e88u: goto L_1a3e88;
    case 0x1a3eb4u: goto L_1a3eb4;
    case 0x1a3ec4u: goto L_1a3ec4;
    case 0x1a3ec8u: goto L_1a3ec8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff30u);
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0xc0u), BZ_F(20));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(31));
    BZ_F(20) = BZ_F(12);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1daf88u, 0x1a3cb0u)) return; // mathfCopyVector__FP8_fvectorT0
L_1a3cb0:;
    BZ_F(12) = BZ_W(0);
    BZ_F(14) = BZ_F(20);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    BZ_F(13) = BZ_F(12);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x60u); if (call.callGuest(8, 0x1dc008u, 0x1a3cc8u)) return; // mathfSetFVector__FP8_fvectorfff
L_1a3cc8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x60u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1db230u, 0x1a3cd8u)) return; // mathfRotMatrixRPH__FPA3_fP8_fvector
L_1a3cd8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    BZ_D(1) = 0x41200000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x18u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(4) + 0x18u), BZ_F(0));
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0x1d0u);
    BZ_D(2) = bozo::sx32(BZ_W(16) + 0x1b80u);
    BZ_D(20) = bozo::sx32(BZ_W(16) + 0xd0u);
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(2));
    BZ_D(21) = bozo::sx32(BZ_W(16) + 0x250u);
    BZ_D(2) = bozo::sx32(BZ_W(16) + 0x1c70u);
    BZ_D(22) = bozo::sx32(BZ_W(16) + 0x260u);
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_W(2));
    BZ_D(23) = bozo::sx32(BZ_W(16) + 0x50u);
    BZ_D(2) = bozo::sx32(BZ_W(16) + 0x1d60u);
    BZ_D(30) = bozo::sx32(BZ_W(16) + 0x1e0u);
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_W(2));
    BZ_D(19) = bozo::sx32(BZ_W(16) + 0x1a90u);
    BZ_D(2) = bozo::sx32(BZ_W(16) + 0xe0u);
    st<uint32_t>(call, (BZ_W(29) + 0x1cu), BZ_W(2)); goto L_1a3d44;
L_1a3d30:;
    BZ_D(1) = 0x41a00000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(2), BZ_F(0));
    st<uint32_t>(call, (BZ_W(7) + 0x18u), BZ_F(0));
L_1a3d44:;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1cec90u, 0x1a3d54u)) return; // hdHatTest__FP8_fvectorT0P14ColorUnionType
L_1a3d54:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    BZ_F(3) = BZ_F(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(3) = 0x1b0000ull;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(7) + 0x18u));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(2), BZ_F(3));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x3d78u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); BZ_D(4) = BZ_D(7) + BZ_D(0); if (c) { goto L_1a3d90; } }
    BZ_D(2) = BZ_SD(18) < 4ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u); if (c) { if (call.checkpoint(32, 0x1a3d30u)) return; goto L_1a3d30; } }
L_1a3d90:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x394u));
    BZ_D(5) = bozo::sx32(BZ_W(7) + 0x20u);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(3), BZ_F(0));
    BZ_F(20) = BZ_W(0);
    BZ_F(0) = bozo::fsub(ctx, BZ_F(2), BZ_F(0));
    st<uint32_t>(call, (BZ_W(7) + 0x18u), BZ_F(0)); if (call.callGuest(8, 0x18b570u, 0x1a3db4u)) return; // tireUpdateRotationFromPlane__7VehiclePA3_fP8_fvector
L_1a3db4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u))); if (call.callGuest(8, 0x1c89e8u, 0x1a3dbcu)) return; // hdReparentCsGrid__FP3_cs
L_1a3dbc:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1daf88u, 0x1a3dccu)) return; // mathfCopyVector__FP8_fvectorT0
L_1a3dcc:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x20u); if (call.callGuest(8, 0x1daff8u, 0x1a3ddcu)) return; // mathfCopyMatrix__FPA3_fT0
L_1a3ddc:;
    BZ_D(4) = BZ_D(21) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x1a3de8u)) return; // mathfCopyVector__FP8_fvectorT0
L_1a3de8:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1daf88u, 0x1a3df8u)) return; // mathfCopyVector__FP8_fvectorT0
L_1a3df8:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    BZ_D(4) = BZ_D(23) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x20u); if (call.callGuest(8, 0x1daff8u, 0x1a3e08u)) return; // mathfCopyMatrix__FPA3_fT0
L_1a3e08:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20c8u)));
    BZ_D(4) = BZ_D(30) + BZ_D(0);
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(20);
    st<uint32_t>(call, (BZ_W(16) + 0x20ccu), BZ_W(2));
    BZ_F(14) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x1a3e24u)) return; // mathfSetFVector__FP8_fvectorfff
L_1a3e24:;
    st<uint32_t>(call, (BZ_W(16) + 0x1ed0u), BZ_F(20));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x18ace0u, 0x1a3e34u)) return; // tireInitializeFreeFall__7VehicleP8_tireDat
L_1a3e34:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x18ace0u, 0x1a3e40u)) return; // tireInitializeFreeFall__7VehicleP8_tireDat
L_1a3e40:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x18ace0u, 0x1a3e4cu)) return; // tireInitializeFreeFall__7VehicleP8_tireDat
L_1a3e4c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x18u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x18ace0u, 0x1a3e58u)) return; // tireInitializeFreeFall__7VehicleP8_tireDat
L_1a3e58:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa76cu));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1cu)));
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x11a260u, 0x1a3e6cu)) return; // collisSlideVehicle__7VehicleP8_fvectorff
L_1a3e6c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x580u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u)); if (c) { goto L_1a3ec8; } }
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x18ace0u, 0x1a3e88u)) return; // tireInitializeFreeFall__7VehicleP8_tireDat
L_1a3e88:;
    BZ_F(12) = BZ_F(20);
    st<uint32_t>(call, (BZ_W(16) + 0x1b48u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x1ef4u), BZ_W(0));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x1f0u);
    st<uint32_t>(call, (BZ_W(16) + 0x1ef8u), BZ_W(0));
    BZ_F(13) = BZ_F(12);
    st<uint32_t>(call, (BZ_W(16) + 0x1edcu), BZ_W(0));
    BZ_F(14) = BZ_F(12);
    st<uint8_t>(call, (BZ_W(16) + 0x474u), static_cast<uint8_t>(BZ_W(0)));
    st<uint32_t>(call, (BZ_W(16) + 0x43cu), BZ_W(0)); if (call.callGuest(8, 0x1dc008u, 0x1a3eb4u)) return; // mathfSetFVector__FP8_fvectorfff
L_1a3eb4:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x584u);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x12u); if (call.callGuest(8, 0x21d0b8u, 0x1a3ec4u)) return;
L_1a3ec4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
L_1a3ec8:;
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xc0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xd0u); return; }
}
TMB_RESUMES(0x1a3c68, 0x1a3cb0u, 0x1a3cc8u, 0x1a3cd8u, 0x1a3d30u, 0x1a3d44u, 0x1a3d54u, 0x1a3d90u, 0x1a3db4u, 0x1a3dbcu, 0x1a3dccu, 0x1a3ddcu, 0x1a3de8u, 0x1a3df8u, 0x1a3e08u, 0x1a3e24u, 0x1a3e34u, 0x1a3e40u, 0x1a3e4cu, 0x1a3e58u, 0x1a3e6cu, 0x1a3e88u, 0x1a3eb4u, 0x1a3ec4u, 0x1a3ec8u);

TMB_WAITS(0x1a3c68);
// vehicleInit__7Vehicle
TMB_ROUTINE(0x1a3ef8, "vehicleInit__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1a3f48u: goto L_1a3f48;
    case 0x1a3f60u: goto L_1a3f60;
    case 0x1a3fccu: goto L_1a3fcc;
    case 0x1a3ff4u: goto L_1a3ff4;
    case 0x1a4000u: goto L_1a4000;
    case 0x1a4008u: goto L_1a4008;
    case 0x1a401cu: goto L_1a401c;
    case 0x1a4024u: goto L_1a4024;
    case 0x1a4038u: goto L_1a4038;
    case 0x1a4044u: goto L_1a4044;
    case 0x1a4058u: goto L_1a4058;
    case 0x1a4088u: goto L_1a4088;
    case 0x1a40a0u: goto L_1a40a0;
    case 0x1a40b4u: goto L_1a40b4;
    case 0x1a40c0u: goto L_1a40c0;
    case 0x1a40c4u: goto L_1a40c4;
    case 0x1a40d8u: goto L_1a40d8;
    case 0x1a40ecu: goto L_1a40ec;
    case 0x1a4110u: goto L_1a4110;
    case 0x1a4118u: goto L_1a4118;
    case 0x1a4130u: goto L_1a4130;
    case 0x1a4134u: goto L_1a4134;
    case 0x1a4178u: goto L_1a4178;
    case 0x1a4180u: goto L_1a4180;
    case 0x1a4188u: goto L_1a4188;
    case 0x1a418cu: goto L_1a418c;
    case 0x1a4190u: goto L_1a4190;
    case 0x1a4198u: goto L_1a4198;
    case 0x1a41a0u: goto L_1a41a0;
    case 0x1a41a8u: goto L_1a41a8;
    case 0x1a41c0u: goto L_1a41c0;
    case 0x1a41c8u: goto L_1a41c8;
    case 0x1a41d8u: goto L_1a41d8;
    case 0x1a41e0u: goto L_1a41e0;
    case 0x1a41f0u: goto L_1a41f0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff70u);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x174u);
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(20));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x300u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    BZ_D(20) = bozo::sx32(BZ_W(16) + 0x2b18u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    BZ_D(19) = bozo::sx32(BZ_W(16) + 0x2b20u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(18) = bozo::sx32(BZ_W(16) + 0x220u);
    st<uint32_t>(call, (BZ_W(29) + 0x88u), BZ_F(21));
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0x1d0u);
    st<uint32_t>(call, (BZ_W(29) + 0x80u), BZ_F(20));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(31));
    BZ_D(21) = bozo::sx32(BZ_W(16) + 0x2b1cu); if (call.callGuest(8, 0x21d0b8u, 0x1a3f48u)) return;
L_1a3f48:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(21) = BZ_W(1);
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x474u);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x23u); if (call.callGuest(8, 0x21d0b8u, 0x1a3f60u)) return;
L_1a3f60:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x69u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x708u);
    st<uint32_t>(call, (BZ_W(16) + 0x2014u), BZ_W(0));
    st<uint8_t>(call, (BZ_W(16) + 0x48eu), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(16) + 0x210cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x1eccu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x560u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(16) + 0x564u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(16) + 0x568u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(16) + 0x56cu), BZ_F(21));
    st<uint32_t>(call, (BZ_W(16) + 0x570u), BZ_F(21));
    st<uint8_t>(call, (BZ_W(16) + 0x48bu), static_cast<uint8_t>(BZ_W(5)));
    st<uint32_t>(call, (BZ_W(16) + 0x1ef4u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x1e08u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(16) + 0x20f8u), BZ_W(7));
    st<uint32_t>(call, (BZ_W(16) + 0x20fcu), BZ_W(6));
    st<uint32_t>(call, (BZ_W(16) + 0x1a44u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x2110u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x1ee4u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(16) + 0x1b38u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(16) + 0x1c28u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(16) + 0x1d18u), BZ_W(3)); if (call.callGuest(8, 0x1a4238u, 0x1a3fccu)) return; // vehicleInitDynamics__7Vehicle
L_1a3fcc:;
    st<uint32_t>(call, (BZ_W(16) + 0x2c4u), BZ_W(0));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x1f0u);
    st<uint32_t>(call, (BZ_W(16) + 0x2ccu), BZ_W(0));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(16) + 0x2c4u));
    st<uint32_t>(call, (BZ_W(16) + 0x2ecu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x2f0u), BZ_W(0));
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(20);
    BZ_F(14) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x1a3ff4u)) return; // mathfSetFVector__FP8_fvectorfff
L_1a3ff4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1db098u, 0x1a4000u)) return; // mathfUnitMatrix__FPA3_f
L_1a4000:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0xd0u); if (call.callGuest(8, 0x1db098u, 0x1a4008u)) return; // mathfUnitMatrix__FPA3_f
L_1a4008:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(20);
    BZ_F(14) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x1a401cu)) return; // mathfSetFVector__FP8_fvectorfff
L_1a401c:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x190u); if (call.callGuest(8, 0x1db098u, 0x1a4024u)) return; // mathfUnitMatrix__FPA3_f
L_1a4024:;
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(21);
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x280u);
    BZ_F(14) = BZ_F(12); if (call.callGuest(8, 0x1dc008u, 0x1a4038u)) return; // mathfSetFVector__FP8_fvectorfff
L_1a4038:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1a8228u, 0x1a4044u)) return; // vehicleRecomputeDeltas__7Vehicleb
L_1a4044:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1a4u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint32_t>(call, (BZ_W(16) + 0x20d4u), BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(16) + 0x2cf4u);
L_1a4058:;
    st<uint32_t>(call, BZ_W(2), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffffcu);
    { const bool c = BZ_SD(3) >= 0;  if (c) { if (call.checkpoint(32, 0x1a4058u)) return; goto L_1a4058; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb0u)));
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20b0u)));
    BZ_D(7) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x142d70u, 0x1a4088u)) return; // SetInteractive__12InteractivesiP13DbInteractiveP8_fvector
L_1a4088:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint8_t>(call, (BZ_W(3) + 0xdu), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u))); if (call.callGuest(8, 0x1d4f28u, 0x1a40a0u)) return; // hierSetCsDrawMe__FP3_csUc
L_1a40a0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x201cu)));
    { const bool c = BZ_D(4) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2068u))); goto L_1a40c4; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d4f28u, 0x1a40b4u)) return; // hierSetCsDrawMe__FP3_csUc
L_1a40b4:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x15e598u, 0x1a40c0u)) return; // shadow2ndOnOff__7Vehiclei
L_1a40c0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2068u)));
L_1a40c4:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(29) + BZ_D(0); if (c) { goto L_1a4110; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x10u); if (call.callGuest(8, 0x21d0b8u, 0x1a40d8u)) return;
L_1a40d8:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x3f4u));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(0)); if (call.callGuest(8, 0x2137d8u, 0x1a40ecu)) return; // ceilf
L_1a40ec:;
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(6) = bozo::sx32(BZ_F(1));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2068u)));
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a4u)));
    BZ_D(9) = BZ_D(17) + BZ_D(0);
    BZ_D(10) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x125430u, 0x1a4110u)) return; // VehicleTakeHit__12DestructibleP8_fvectoriiiT1T1
L_1a4110:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x115b78u, 0x1a4118u)) return; // collisInitPoints__7Vehicle
L_1a4118:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x580u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    { const bool c = BZ_D(5) == BZ_D(2); BZ_D(4) = bozo::sx32(BZ_W(16) + 0x2140u); if (c) { goto L_1a4134; } }
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x144ff0u, 0x1a4130u)) return; // InitLauncher__8LauncherP7Vehicle
L_1a4130:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x580u)));
L_1a4134:;
    BZ_D(2) = bozo::sx32(BZ_W(5) + 0xffffffffu);
    BZ_D(2) = BZ_D(2) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(19) + BZ_D(0); if (c) { goto L_1a4190; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2024u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_1a4190; } }
    BZ_D(3) = 0x1b0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db8u)));
    { const bool c = BZ_D(2) != BZ_D(4); if (c) { BZ_D(4) = BZ_D(19) + BZ_D(0); goto L_1a4190; } }
    { const bool c = BZ_D(5) != BZ_D(2);  if (c) { goto L_1a4180; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u))); if (call.callGuest(8, 0x1eb7f0u, 0x1a4178u)) return; // plightCreatePlayerLight__FP3_cs
L_1a4178:;
    st<uint32_t>(call, (BZ_W(16) + 0x2024u), BZ_W(2)); goto L_1a418c;
L_1a4180:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u))); if (call.callGuest(8, 0x1eb878u, 0x1a4188u)) return; // plightCreateCarLight__FP3_cs
L_1a4188:;
    st<uint32_t>(call, (BZ_W(16) + 0x2024u), BZ_W(2));
L_1a418c:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
L_1a4190:;
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x16a868u, 0x1a4198u)) return; // initVehicleSound__12VehicleSoundP7Vehicle
L_1a4198:;
    BZ_D(4) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x17a068u, 0x1a41a0u)) return; // initFlameSound__10FlameSound
L_1a41a0:;
    BZ_D(4) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x172310u, 0x1a41a8u)) return; // initShieldSound__11ShieldSound
L_1a41a8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x180u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x140u); if (c) { goto L_1a41c8; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x188bb0u, 0x1a41c0u)) return; // tankCarInit__7Vehicle
L_1a41c0:;
     goto L_1a41f0;
L_1a41c8:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x160u); if (c) { goto L_1a41e0; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x136468u, 0x1a41d8u)) return; // grimInit__7Vehicle
L_1a41d8:;
     goto L_1a41f0;
L_1a41e0:;
    { const bool c = BZ_D(3) != BZ_D(2);  if (c) { goto L_1a41f0; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x10e0d0u, 0x1a41f0u)) return; // axleInit__7Vehicle
L_1a41f0:;
    BZ_D(1) = 0xffffffffc1700000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(1) = 0x41e00000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x88u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x80u));
    st<uint32_t>(call, (BZ_W(28) + 0xffffcfc0u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(28) + 0xffffcfbcu), BZ_F(0));
    st<uint32_t>(call, (BZ_W(28) + 0xffffcfb8u), BZ_F(1));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x90u); return; }
}
TMB_RESUMES(0x1a3ef8, 0x1a3f48u, 0x1a3f60u, 0x1a3fccu, 0x1a3ff4u, 0x1a4000u, 0x1a4008u, 0x1a401cu, 0x1a4024u, 0x1a4038u, 0x1a4044u, 0x1a4058u, 0x1a4088u, 0x1a40a0u, 0x1a40b4u, 0x1a40c0u, 0x1a40c4u, 0x1a40d8u, 0x1a40ecu, 0x1a4110u, 0x1a4118u, 0x1a4130u, 0x1a4134u, 0x1a4178u, 0x1a4180u, 0x1a4188u, 0x1a418cu, 0x1a4190u, 0x1a4198u, 0x1a41a0u, 0x1a41a8u, 0x1a41c0u, 0x1a41c8u, 0x1a41d8u, 0x1a41e0u, 0x1a41f0u);

TMB_WAITS(0x1a3ef8);
// vehicleInitDynamics__7Vehicle
TMB_ROUTINE(0x1a4238, "vehicleInitDynamics__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1a4330u: goto L_1a4330;
    case 0x1a434cu: goto L_1a434c;
    case 0x1a4378u: goto L_1a4378;
    case 0x1a4394u: goto L_1a4394;
    case 0x1a43c8u: goto L_1a43c8;
    case 0x1a43e4u: goto L_1a43e4;
    case 0x1a4410u: goto L_1a4410;
    case 0x1a442cu: goto L_1a442c;
    case 0x1a46e4u: goto L_1a46e4;
    case 0x1a49a8u: goto L_1a49a8;
    case 0x1a4cb4u: goto L_1a4cb4;
    case 0x1a4fbcu: goto L_1a4fbc;
    case 0x1a52a0u: goto L_1a52a0;
    case 0x1a5588u: goto L_1a5588;
    case 0x1a5888u: goto L_1a5888;
    case 0x1a5b7cu: goto L_1a5b7c;
    case 0x1a5e54u: goto L_1a5e54;
    case 0x1a5e8cu: goto L_1a5e8c;
    case 0x1a5e9cu: goto L_1a5e9c;
    case 0x1a5eacu: goto L_1a5eac;
    case 0x1a61acu: goto L_1a61ac;
    case 0x1a64acu: goto L_1a64ac;
    case 0x1a6794u: goto L_1a6794;
    case 0x1a6a9cu: goto L_1a6a9c;
    case 0x1a6da8u: goto L_1a6da8;
    case 0x1a6dc4u: goto L_1a6dc4;
    case 0x1a6dd4u: goto L_1a6dd4;
    case 0x1a6eb4u: goto L_1a6eb4;
    case 0x1a6ec8u: goto L_1a6ec8;
    case 0x1a6ed8u: goto L_1a6ed8;
    case 0x1a6ee8u: goto L_1a6ee8;
    case 0x1a6ef0u: goto L_1a6ef0;
    case 0x1a6f04u: goto L_1a6f04;
    case 0x1a6f1cu: goto L_1a6f1c;
    case 0x1a6f2cu: goto L_1a6f2c;
    case 0x1a6f3cu: goto L_1a6f3c;
    case 0x1a6f40u: goto L_1a6f40;
    case 0x1a6f64u: goto L_1a6f64;
    case 0x1a6fccu: goto L_1a6fcc;
    case 0x1a705cu: goto L_1a705c;
    case 0x1a7064u: goto L_1a7064;
    case 0x1a725cu: goto L_1a725c;
    case 0x1a728cu: goto L_1a728c;
    case 0x1a729cu: goto L_1a729c;
    case 0x1a72bcu: goto L_1a72bc;
    case 0x1a72ccu: goto L_1a72cc;
    case 0x1a75ccu: goto L_1a75cc;
    case 0x1a78a8u: goto L_1a78a8;
    case 0x1a7b84u: goto L_1a7b84;
    case 0x1a7c74u: goto L_1a7c74;
    case 0x1a7cb4u: goto L_1a7cb4;
    case 0x1a7ce0u: goto L_1a7ce0;
    case 0x1a7eacu: goto L_1a7eac;
    case 0x1a7eb8u: goto L_1a7eb8;
    case 0x1a7ebcu: goto L_1a7ebc;
    case 0x1a7ee4u: goto L_1a7ee4;
    case 0x1a7f34u: goto L_1a7f34;
    case 0x1a7f5cu: goto L_1a7f5c;
    case 0x1a7f78u: goto L_1a7f78;
    case 0x1a8000u: goto L_1a8000;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff70u);
    BZ_D(1) = 0x41200000ull;
    BZ_F(0) = BZ_W(1);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint32_t>(call, (BZ_W(29) + 0x88u), BZ_F(31));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x80u), BZ_F(30));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x160u);
    st<uint32_t>(call, (BZ_W(29) + 0x70u), BZ_F(28));
    st<uint32_t>(call, (BZ_W(29) + 0x60u), BZ_F(26));
    st<uint32_t>(call, (BZ_W(29) + 0x58u), BZ_F(25));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x78u), BZ_F(29));
    st<uint32_t>(call, (BZ_W(29) + 0x68u), BZ_F(27));
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_F(24));
    st<uint32_t>(call, (BZ_W(29) + 0x48u), BZ_F(23));
    st<uint32_t>(call, (BZ_W(29) + 0x40u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0x38u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(20));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(30) = BZ_W(1);
    BZ_F(31) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa770u));
    BZ_D(1) = 0x42c80000ull;
    BZ_F(28) = BZ_W(1);
    BZ_F(25) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa774u));
    BZ_F(26) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa778u));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20a8u)));
    BZ_D(1) = 0x40200000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(1) = 0x40400000ull;
    BZ_F(2) = BZ_W(1);
    BZ_D(4) = BZ_D(6) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(17) + 0x468u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x424u), BZ_F(31));
    st<uint32_t>(call, (BZ_W(17) + 0x428u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x3e0u), BZ_F(30));
    st<uint32_t>(call, (BZ_W(17) + 0x3e4u), BZ_F(30));
    st<uint32_t>(call, (BZ_W(17) + 0x410u), BZ_F(28));
    st<uint32_t>(call, (BZ_W(17) + 0x420u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x390u), BZ_F(30));
    st<uint32_t>(call, (BZ_W(17) + 0x3d8u), BZ_F(25));
    st<uint32_t>(call, (BZ_W(17) + 0x3dcu), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x364u), BZ_F(26));
    { const bool c = BZ_D(6) == BZ_D(3); st<uint8_t>(call, (BZ_W(17) + 0x494u), static_cast<uint8_t>(BZ_W(0))); if (c) { goto L_1a61ac; } }
    BZ_D(2) = BZ_SD(6) < 353ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xa0u); if (c) { goto L_1a4394; } }
    { const bool c = BZ_D(6) == BZ_D(2); BZ_D(2) = BZ_SD(6) < 161ll ? 1u : 0u; if (c) { goto L_1a4fbc; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x40u); if (c) { goto L_1a434c; } }
    { const bool c = BZ_D(6) == BZ_D(2); BZ_D(2) = BZ_SD(6) < 65ll ? 1u : 0u; if (c) { goto L_1a46e4; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x20u); if (c) { goto L_1a4330; } }
    { const bool c = BZ_D(6) == BZ_D(2);  if (c) { goto L_1a442c; } }
     goto L_1a7b84;
L_1a4330:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x60u);
    { const bool c = BZ_D(6) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x80u); if (c) { goto L_1a49a8; } }
    { const bool c = BZ_D(6) == BZ_D(2);  if (c) { goto L_1a4cb4; } }
     goto L_1a7b84;
L_1a434c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x100u);
    { const bool c = BZ_D(6) == BZ_D(2); BZ_D(2) = BZ_SD(6) < 257ll ? 1u : 0u; if (c) { goto L_1a5888; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xc0u); if (c) { goto L_1a4378; } }
    { const bool c = BZ_D(6) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xe0u); if (c) { goto L_1a52a0; } }
    { const bool c = BZ_D(6) == BZ_D(2);  if (c) { goto L_1a5588; } }
     goto L_1a7b84;
L_1a4378:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x120u);
    { const bool c = BZ_D(6) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x140u); if (c) { goto L_1a5b7c; } }
    { const bool c = BZ_D(6) == BZ_D(2); BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_1a5e54; } }
     goto L_1a7b84;
L_1a4394:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x200u);
    { const bool c = BZ_D(6) == BZ_D(2); BZ_D(2) = BZ_SD(6) < 513ll ? 1u : 0u; if (c) { goto L_1a725c; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1a0u); if (c) { goto L_1a43e4; } }
    { const bool c = BZ_D(6) == BZ_D(2); BZ_D(2) = BZ_SD(6) < 417ll ? 1u : 0u; if (c) { goto L_1a6794; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x180u); if (c) { goto L_1a43c8; } }
    { const bool c = BZ_D(6) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1a64ac; } }
     goto L_1a7b84;
L_1a43c8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1c0u);
    { const bool c = BZ_D(6) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1e0u); if (c) { goto L_1a6a9c; } }
    { const bool c = BZ_D(6) == BZ_D(2); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x580u))); goto L_1a6da8; } }
     goto L_1a7b84;
L_1a43e4:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x910u);
    { const bool c = BZ_D(6) == BZ_D(2); BZ_D(2) = BZ_SD(6) < 2321ll ? 1u : 0u; if (c) { goto L_1a75cc; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x220u); if (c) { goto L_1a4410; } }
    { const bool c = BZ_D(6) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x8f0u); if (c) { goto L_1a729c; } }
    { const bool c = BZ_D(6) == BZ_D(2);  if (c) { goto L_1a75cc; } }
     goto L_1a7b84;
L_1a4410:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x930u);
    { const bool c = BZ_D(6) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x950u); if (c) { goto L_1a75cc; } }
    { const bool c = BZ_D(6) == BZ_D(2);  if (c) { goto L_1a78a8; } }
     goto L_1a7b84;
L_1a442c:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa77cu));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa780u));
    BZ_D(1) = 0x3f400000ull;
    BZ_F(22) = BZ_W(1);
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa784u));
    BZ_F(24) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa788u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa78cu));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa790u));
    BZ_D(1) = 0x43390000ull;
    BZ_F(4) = BZ_W(1);
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa794u));
    BZ_D(1) = 0x41000000ull;
    BZ_F(6) = BZ_W(1);
    BZ_F(7) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa798u));
    BZ_F(8) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa79cu));
    BZ_F(9) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa7a0u));
    BZ_F(10) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa7a4u));
    BZ_F(11) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa7a8u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa7acu));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa7b0u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa7b4u));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa7b8u));
    BZ_F(16) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa7bcu));
    BZ_F(17) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa7c0u));
    BZ_F(18) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa7c4u));
    BZ_F(19) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa7c8u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa7ccu));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa7d0u));
    st<uint32_t>(call, (BZ_W(17) + 0x340u), BZ_F(0));
    BZ_F(27) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa7d4u));
    st<uint32_t>(call, (BZ_W(17) + 0x420u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x328u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(17) + 0x310u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(17) + 0x300u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(17) + 0x428u), BZ_F(6));
    st<uint32_t>(call, (BZ_W(17) + 0x370u), BZ_F(7));
    st<uint32_t>(call, (BZ_W(17) + 0x374u), BZ_F(8));
    st<uint32_t>(call, (BZ_W(17) + 0x378u), BZ_F(9));
    st<uint32_t>(call, (BZ_W(17) + 0x380u), BZ_F(10));
    st<uint32_t>(call, (BZ_W(17) + 0x384u), BZ_F(11));
    st<uint32_t>(call, (BZ_W(17) + 0x364u), BZ_F(26));
    st<uint32_t>(call, (BZ_W(17) + 0x414u), BZ_F(12));
    st<uint32_t>(call, (BZ_W(17) + 0x418u), BZ_F(13));
    st<uint32_t>(call, (BZ_W(17) + 0x40cu), BZ_F(14));
    st<uint32_t>(call, (BZ_W(17) + 0x394u), BZ_F(15));
    st<uint32_t>(call, (BZ_W(17) + 0x3a0u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x3a4u), BZ_F(16));
    st<uint32_t>(call, (BZ_W(17) + 0x3a8u), BZ_F(17));
    st<uint32_t>(call, (BZ_W(17) + 0x3acu), BZ_F(18));
    st<uint32_t>(call, (BZ_W(17) + 0x3c0u), BZ_F(19));
    st<uint32_t>(call, (BZ_W(17) + 0x3c4u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(17) + 0x3b0u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(17) + 0x398u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x39cu), BZ_F(1));
    BZ_D(1) = 0x40000000ull;
    BZ_F(0) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(17) + 0x3f0u), BZ_F(28));
    st<uint32_t>(call, (BZ_W(17) + 0x424u), BZ_F(31));
    st<uint32_t>(call, (BZ_W(17) + 0x358u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(17) + 0x344u), BZ_F(23));
    st<uint32_t>(call, (BZ_W(17) + 0x354u), BZ_F(24));
    st<uint32_t>(call, (BZ_W(17) + 0x37cu), BZ_F(22));
    st<uint32_t>(call, (BZ_W(17) + 0x330u), BZ_F(23));
    st<uint32_t>(call, (BZ_W(17) + 0x350u), BZ_F(24));
    st<uint32_t>(call, (BZ_W(17) + 0x3b4u), BZ_F(27));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa7d8u));
    st<uint32_t>(call, (BZ_W(17) + 0x1f38u), BZ_F(0));
    BZ_F(7) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa7dcu));
    BZ_D(1) = 0x40400000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(25) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa7e0u));
    BZ_D(1) = 0xffffffffc1500000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(1) = 0xffffffffc1c00000ull;
    BZ_F(14) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2180000ull;
    BZ_F(15) = BZ_W(1);
    BZ_F(16) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa7e4u));
    BZ_D(1) = 0x425c0000ull;
    BZ_F(26) = BZ_W(1);
    BZ_F(17) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa7e8u));
    BZ_F(18) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa7ecu));
    BZ_D(1) = 0xffffffffc30c0000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(1) = 0x42340000ull;
    BZ_F(21) = BZ_W(1);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa7f0u));
    BZ_D(1) = 0xffffffffc27c0000ull;
    BZ_F(3) = BZ_W(1);
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa7f4u));
    BZ_D(1) = 0xffffffffc2a00000ull;
    BZ_F(5) = BZ_W(1);
    BZ_D(1) = 0xffffffffc21c0000ull;
    BZ_F(6) = BZ_W(1);
    BZ_D(1) = 0x40900000ull;
    BZ_F(8) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2890000ull;
    BZ_F(9) = BZ_W(1);
    BZ_F(10) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa7f8u));
    BZ_D(1) = 0xffffffffc2aa0000ull;
    BZ_F(11) = BZ_W(1);
    BZ_D(1) = 0x41800000ull;
    BZ_F(12) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(17) + 0x1f44u), BZ_F(1));
    BZ_D(1) = 0xffffffffc2580000ull;
    BZ_F(19) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(17) + 0x1f50u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x1f58u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(17) + 0x1f5cu), BZ_F(4));
    st<uint32_t>(call, (BZ_W(17) + 0x1f64u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(17) + 0x1fd0u), BZ_F(6));
    st<uint32_t>(call, (BZ_W(17) + 0x1fd4u), BZ_F(8));
    st<uint32_t>(call, (BZ_W(17) + 0x1f74u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x3dcu), BZ_F(0));
    BZ_D(1) = 0xffffffffc29a0000ull;
    BZ_F(1) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(17) + 0x1f34u), BZ_F(13));
    st<uint32_t>(call, (BZ_W(17) + 0x1f40u), BZ_F(14));
    st<uint32_t>(call, (BZ_W(17) + 0x1f60u), BZ_F(16));
    st<uint32_t>(call, (BZ_W(17) + 0x1fdcu), BZ_F(9));
    st<uint32_t>(call, (BZ_W(17) + 0x1fe0u), BZ_F(10));
    st<uint32_t>(call, (BZ_W(17) + 0x1fe4u), BZ_F(17));
    st<uint32_t>(call, (BZ_W(17) + 0x1fe8u), BZ_F(11));
    st<uint32_t>(call, (BZ_W(17) + 0x1fecu), BZ_F(12));
    st<uint32_t>(call, (BZ_W(17) + 0x1ffcu), BZ_F(18));
    st<uint32_t>(call, (BZ_W(17) + 0x1f70u), BZ_F(15));
    st<uint32_t>(call, (BZ_W(17) + 0x3b8u), BZ_F(25));
    st<uint32_t>(call, (BZ_W(17) + 0x1f30u), BZ_F(13));
    st<uint32_t>(call, (BZ_W(17) + 0x1f3cu), BZ_F(14));
    st<uint32_t>(call, (BZ_W(17) + 0x1f48u), BZ_F(7));
    st<uint32_t>(call, (BZ_W(17) + 0x1f4cu), BZ_F(15));
    st<uint32_t>(call, (BZ_W(17) + 0x1f54u), BZ_F(16));
    st<uint32_t>(call, (BZ_W(17) + 0x1f68u), BZ_F(26));
    st<uint32_t>(call, (BZ_W(17) + 0x1f6cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1fd8u), BZ_F(17));
    st<uint32_t>(call, (BZ_W(17) + 0x1ff0u), BZ_F(18));
    st<uint32_t>(call, (BZ_W(17) + 0x1ff4u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(17) + 0x1ff8u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(17) + 0x1f78u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1f7cu), BZ_F(19));
    st<uint32_t>(call, (BZ_W(17) + 0x1f88u), BZ_F(1));
    BZ_D(1) = 0x40b00000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(1) = 0x41300000ull;
    BZ_F(2) = BZ_W(1);
    BZ_D(1) = 0xffffffffc1c80000ull;
    BZ_F(3) = BZ_W(1);
    BZ_D(1) = 0x40a00000ull;
    BZ_F(4) = BZ_W(1);
    BZ_D(1) = 0xffffffffc20c0000ull;
    BZ_F(5) = BZ_W(1);
    BZ_D(1) = 0xffffffffc25c0000ull;
    BZ_F(6) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2700000ull;
    BZ_F(8) = BZ_W(1);
    BZ_D(1) = 0x41200000ull;
    BZ_F(1) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(17) + 0x1f80u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1f8cu), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x1f94u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(17) + 0x1f98u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(17) + 0x1fa0u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(17) + 0x1fa4u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(17) + 0x1facu), BZ_F(5));
    st<uint32_t>(call, (BZ_W(17) + 0x1fb0u), BZ_F(25));
    st<uint32_t>(call, (BZ_W(17) + 0x1fb8u), BZ_F(6));
    st<uint32_t>(call, (BZ_W(17) + 0x1fbcu), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x1fc0u), BZ_F(7));
    st<uint32_t>(call, (BZ_W(17) + 0x1fc4u), BZ_F(8));
    st<uint32_t>(call, (BZ_W(17) + 0x1fc8u), BZ_F(26));
    st<uint32_t>(call, (BZ_W(17) + 0x1f84u), BZ_F(7));
    st<uint32_t>(call, (BZ_W(17) + 0x1f90u), BZ_F(7)); goto L_1a7eac;
L_1a46e4:;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa7fcu));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa800u));
    BZ_D(1) = 0x40c00000ull;
    BZ_F(30) = BZ_W(1);
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa804u));
    BZ_F(24) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa808u));
    BZ_D(1) = 0x42dc0000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa80cu));
    BZ_D(1) = 0x43390000ull;
    BZ_F(4) = BZ_W(1);
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa810u));
    BZ_F(6) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa814u));
    BZ_F(7) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa818u));
    BZ_F(8) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa81cu));
    BZ_F(9) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa820u));
    BZ_F(10) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa824u));
    BZ_F(11) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa828u));
    BZ_D(1) = 0x3f400000ull;
    BZ_F(12) = BZ_W(1);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa82cu));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa830u));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa834u));
    BZ_F(16) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa838u));
    BZ_F(17) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa83cu));
    BZ_F(18) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa840u));
    BZ_F(19) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa844u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa848u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa84cu));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa850u));
    st<uint32_t>(call, (BZ_W(17) + 0x340u), BZ_F(2));
    BZ_F(28) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa854u));
    st<uint32_t>(call, (BZ_W(17) + 0x3f0u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x420u), BZ_F(25));
    st<uint32_t>(call, (BZ_W(17) + 0x328u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(17) + 0x310u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(17) + 0x300u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(17) + 0x370u), BZ_F(6));
    st<uint32_t>(call, (BZ_W(17) + 0x374u), BZ_F(7));
    st<uint32_t>(call, (BZ_W(17) + 0x378u), BZ_F(8));
    st<uint32_t>(call, (BZ_W(17) + 0x37cu), BZ_F(9));
    st<uint32_t>(call, (BZ_W(17) + 0x380u), BZ_F(10));
    st<uint32_t>(call, (BZ_W(17) + 0x384u), BZ_F(11));
    st<uint32_t>(call, (BZ_W(17) + 0x364u), BZ_F(26));
    st<uint32_t>(call, (BZ_W(17) + 0x358u), BZ_F(12));
    st<uint32_t>(call, (BZ_W(17) + 0x414u), BZ_F(13));
    st<uint32_t>(call, (BZ_W(17) + 0x418u), BZ_F(14));
    st<uint32_t>(call, (BZ_W(17) + 0x40cu), BZ_F(15));
    st<uint32_t>(call, (BZ_W(17) + 0x394u), BZ_F(16));
    st<uint32_t>(call, (BZ_W(17) + 0x3a0u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x3a4u), BZ_F(17));
    st<uint32_t>(call, (BZ_W(17) + 0x3a8u), BZ_F(18));
    st<uint32_t>(call, (BZ_W(17) + 0x3acu), BZ_F(19));
    st<uint32_t>(call, (BZ_W(17) + 0x3c0u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(17) + 0x3c4u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(17) + 0x3b0u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(17) + 0x398u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x39cu), BZ_F(1));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa858u));
    st<uint32_t>(call, (BZ_W(17) + 0x424u), BZ_F(31));
    st<uint32_t>(call, (BZ_W(17) + 0x344u), BZ_F(23));
    st<uint32_t>(call, (BZ_W(17) + 0x354u), BZ_F(24));
    st<uint32_t>(call, (BZ_W(17) + 0x428u), BZ_F(30));
    st<uint32_t>(call, (BZ_W(17) + 0x330u), BZ_F(23));
    st<uint32_t>(call, (BZ_W(17) + 0x350u), BZ_F(24));
    st<uint32_t>(call, (BZ_W(17) + 0x3b4u), BZ_F(28));
    st<uint32_t>(call, (BZ_W(17) + 0x3b8u), BZ_F(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa85cu));
    BZ_D(1) = 0x40000000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(1) = 0xffffffffc1c00000ull;
    BZ_F(3) = BZ_W(1);
    BZ_D(1) = 0xffffffffc1e80000ull;
    BZ_F(4) = BZ_W(1);
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa860u));
    BZ_D(1) = 0xffffffffc2200000ull;
    BZ_F(6) = BZ_W(1);
    BZ_F(8) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa864u));
    BZ_D(1) = 0x40400000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(7) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa868u));
    BZ_D(1) = 0xffffffffc1500000ull;
    BZ_F(19) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2700000ull;
    BZ_F(27) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2a00000ull;
    BZ_F(21) = BZ_W(1);
    BZ_D(1) = 0x425c0000ull;
    BZ_F(26) = BZ_W(1);
    BZ_D(1) = 0xffffffffc30c0000ull;
    BZ_F(22) = BZ_W(1);
    BZ_D(1) = 0x42340000ull;
    BZ_F(25) = BZ_W(1);
    BZ_F(9) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa86cu));
    BZ_D(1) = 0xffffffffc2280000ull;
    BZ_F(10) = BZ_W(1);
    BZ_D(1) = 0x40900000ull;
    BZ_F(11) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2ac0000ull;
    BZ_F(12) = BZ_W(1);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa870u));
    BZ_D(1) = 0xffffffffc2a20000ull;
    BZ_F(14) = BZ_W(1);
    BZ_D(1) = 0x41680000ull;
    BZ_F(15) = BZ_W(1);
    BZ_F(16) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa874u));
    BZ_D(1) = 0xffffffffc1f80000ull;
    BZ_F(17) = BZ_W(1);
    BZ_D(1) = 0x40600000ull;
    BZ_F(18) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(17) + 0x3dcu), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x1f38u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x1f3cu), BZ_F(3));
    st<uint32_t>(call, (BZ_W(17) + 0x1f40u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(17) + 0x1f44u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(17) + 0x1f4cu), BZ_F(6));
    st<uint32_t>(call, (BZ_W(17) + 0x1f50u), BZ_F(8));
    st<uint32_t>(call, (BZ_W(17) + 0x1f60u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1f48u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1f54u), BZ_F(0));
    BZ_D(1) = 0xffffffffc2780000ull;
    BZ_F(20) = BZ_W(1);
    BZ_F(8) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa878u));
    st<uint32_t>(call, (BZ_W(17) + 0x1f34u), BZ_F(19));
    st<uint32_t>(call, (BZ_W(17) + 0x1f5cu), BZ_F(9));
    st<uint32_t>(call, (BZ_W(17) + 0x1fd0u), BZ_F(10));
    st<uint32_t>(call, (BZ_W(17) + 0x1fd4u), BZ_F(11));
    st<uint32_t>(call, (BZ_W(17) + 0x1fdcu), BZ_F(12));
    st<uint32_t>(call, (BZ_W(17) + 0x1fe0u), BZ_F(13));
    st<uint32_t>(call, (BZ_W(17) + 0x1fe8u), BZ_F(14));
    st<uint32_t>(call, (BZ_W(17) + 0x1fecu), BZ_F(15));
    st<uint32_t>(call, (BZ_W(17) + 0x1ffcu), BZ_F(16));
    st<uint32_t>(call, (BZ_W(17) + 0x1f70u), BZ_F(17));
    st<uint32_t>(call, (BZ_W(17) + 0x1f74u), BZ_F(18));
    st<uint32_t>(call, (BZ_W(17) + 0x1f30u), BZ_F(19));
    st<uint32_t>(call, (BZ_W(17) + 0x1f58u), BZ_F(27));
    st<uint32_t>(call, (BZ_W(17) + 0x1f64u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(17) + 0x1f68u), BZ_F(26));
    st<uint32_t>(call, (BZ_W(17) + 0x1f6cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1fd8u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1fe4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1ff0u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1ff4u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(17) + 0x1ff8u), BZ_F(25));
    st<uint32_t>(call, (BZ_W(17) + 0x1f78u), BZ_F(7));
    BZ_D(1) = 0x40f00000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(1) = 0x41380000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(1) = 0xffffffffc1c80000ull;
    BZ_F(2) = BZ_W(1);
    BZ_D(1) = 0xffffffffc21c0000ull;
    BZ_F(3) = BZ_W(1);
    BZ_D(1) = 0x41000000ull;
    BZ_F(4) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2500000ull;
    BZ_F(5) = BZ_W(1);
    BZ_D(1) = 0x41400000ull;
    BZ_F(6) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(17) + 0x1f7cu), BZ_F(20));
    st<uint32_t>(call, (BZ_W(17) + 0x1f80u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1f88u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(17) + 0x1f8cu), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x1f90u), BZ_F(8));
    st<uint32_t>(call, (BZ_W(17) + 0x1f94u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(17) + 0x1f98u), BZ_F(25));
    st<uint32_t>(call, (BZ_W(17) + 0x1fa0u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x1fa4u), BZ_F(30));
    st<uint32_t>(call, (BZ_W(17) + 0x1facu), BZ_F(3));
    st<uint32_t>(call, (BZ_W(17) + 0x1fb0u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(17) + 0x1fb8u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(17) + 0x1fbcu), BZ_F(6));
    st<uint32_t>(call, (BZ_W(17) + 0x1fc0u), BZ_F(7));
    st<uint32_t>(call, (BZ_W(17) + 0x1fc4u), BZ_F(27));
    st<uint32_t>(call, (BZ_W(17) + 0x1fc8u), BZ_F(26));
    st<uint32_t>(call, (BZ_W(17) + 0x1f84u), BZ_F(8)); goto L_1a7eac;
L_1a49a8:;
    BZ_D(1) = 0x42dc0000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa87cu));
    st<uint32_t>(call, (BZ_W(17) + 0x3f0u), BZ_F(1));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa880u));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa884u));
    BZ_D(1) = 0x432f0000ull;
    BZ_F(4) = BZ_W(1);
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa888u));
    BZ_D(1) = 0x40c00000ull;
    BZ_F(6) = BZ_W(1);
    BZ_F(7) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa88cu));
    BZ_F(8) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa890u));
    BZ_D(1) = 0x3f200000ull;
    BZ_F(9) = BZ_W(1);
    BZ_F(10) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa894u));
    BZ_F(11) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa898u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa89cu));
    BZ_D(1) = 0x3f400000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(1) = 0x40200000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(25) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa8a0u));
    BZ_D(1) = 0x40000000ull;
    BZ_F(27) = BZ_W(1);
    BZ_F(24) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa8a4u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa8a8u));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa8acu));
    BZ_F(16) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa8b0u));
    BZ_F(17) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa8b4u));
    BZ_F(18) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa8b8u));
    BZ_F(19) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa8bcu));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa8c0u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa8c4u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa8c8u));
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa8ccu));
    st<uint32_t>(call, (BZ_W(17) + 0x340u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x328u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(17) + 0x310u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(17) + 0x300u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(17) + 0x428u), BZ_F(6));
    st<uint32_t>(call, (BZ_W(17) + 0x370u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x374u), BZ_F(7));
    st<uint32_t>(call, (BZ_W(17) + 0x378u), BZ_F(8));
    st<uint32_t>(call, (BZ_W(17) + 0x37cu), BZ_F(9));
    st<uint32_t>(call, (BZ_W(17) + 0x380u), BZ_F(10));
    st<uint32_t>(call, (BZ_W(17) + 0x384u), BZ_F(11));
    st<uint32_t>(call, (BZ_W(17) + 0x364u), BZ_F(12));
    st<uint32_t>(call, (BZ_W(17) + 0x358u), BZ_F(13));
    st<uint32_t>(call, (BZ_W(17) + 0x3a0u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x398u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x39cu), BZ_F(0));
    BZ_F(26) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa8d0u));
    st<uint32_t>(call, (BZ_W(17) + 0x354u), BZ_F(25));
    st<uint32_t>(call, (BZ_W(17) + 0x414u), BZ_F(14));
    st<uint32_t>(call, (BZ_W(17) + 0x418u), BZ_F(15));
    st<uint32_t>(call, (BZ_W(17) + 0x40cu), BZ_F(16));
    st<uint32_t>(call, (BZ_W(17) + 0x394u), BZ_F(17));
    st<uint32_t>(call, (BZ_W(17) + 0x3a4u), BZ_F(18));
    st<uint32_t>(call, (BZ_W(17) + 0x3a8u), BZ_F(19));
    st<uint32_t>(call, (BZ_W(17) + 0x3acu), BZ_F(20));
    st<uint32_t>(call, (BZ_W(17) + 0x3c0u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(17) + 0x3c4u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(17) + 0x3b0u), BZ_F(23));
    st<uint32_t>(call, (BZ_W(17) + 0x350u), BZ_F(25));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa8d4u));
    BZ_D(1) = 0x40800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(1) = 0xffffffffc1c00000ull;
    BZ_F(2) = BZ_W(1);
    BZ_D(1) = 0xffffffffc1dc0000ull;
    BZ_F(3) = BZ_W(1);
    BZ_D(1) = 0x40600000ull;
    BZ_F(4) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2340000ull;
    BZ_F(5) = BZ_W(1);
    BZ_F(6) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa8d8u));
    BZ_F(7) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa8dcu));
    BZ_D(1) = 0xffffffffc29e0000ull;
    BZ_F(8) = BZ_W(1);
    BZ_F(9) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa8e0u));
    BZ_F(10) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa8e4u));
    BZ_D(1) = 0xffffffffc2480000ull;
    BZ_F(11) = BZ_W(1);
    BZ_D(1) = 0x41100000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2c20000ull;
    BZ_F(13) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(17) + 0x424u), BZ_F(31));
    st<uint32_t>(call, (BZ_W(17) + 0x344u), BZ_F(24));
    st<uint32_t>(call, (BZ_W(17) + 0x420u), BZ_F(27));
    st<uint32_t>(call, (BZ_W(17) + 0x330u), BZ_F(24));
    st<uint32_t>(call, (BZ_W(17) + 0x3b4u), BZ_F(26));
    BZ_D(1) = 0xffffffffc1500000ull;
    BZ_F(21) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2be0000ull;
    BZ_F(22) = BZ_W(1);
    BZ_D(1) = 0x425c0000ull;
    BZ_F(28) = BZ_W(1);
    BZ_D(1) = 0x42340000ull;
    BZ_F(23) = BZ_W(1);
    BZ_D(1) = 0x41000000ull;
    BZ_F(14) = BZ_W(1);
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa8e8u));
    BZ_D(1) = 0xffffffffc30c0000ull;
    BZ_F(16) = BZ_W(1);
    BZ_F(17) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa8ecu));
    BZ_D(1) = 0xffffffffc2400000ull;
    BZ_F(18) = BZ_W(1);
    BZ_D(1) = 0x40d00000ull;
    BZ_F(19) = BZ_W(1);
    BZ_D(1) = 0x40400000ull;
    BZ_F(25) = BZ_W(1);
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa8f0u));
    st<uint32_t>(call, (BZ_W(17) + 0x3b8u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x3dcu), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1f3cu), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x1f40u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(17) + 0x1f44u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(17) + 0x1f4cu), BZ_F(5));
    st<uint32_t>(call, (BZ_W(17) + 0x1f50u), BZ_F(6));
    st<uint32_t>(call, (BZ_W(17) + 0x1f54u), BZ_F(7));
    st<uint32_t>(call, (BZ_W(17) + 0x1f58u), BZ_F(8));
    st<uint32_t>(call, (BZ_W(17) + 0x1f5cu), BZ_F(9));
    st<uint32_t>(call, (BZ_W(17) + 0x1f60u), BZ_F(10));
    st<uint32_t>(call, (BZ_W(17) + 0x1fd0u), BZ_F(11));
    st<uint32_t>(call, (BZ_W(17) + 0x1fd4u), BZ_F(12));
    st<uint32_t>(call, (BZ_W(17) + 0x1fdcu), BZ_F(13));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa8f4u));
    st<uint32_t>(call, (BZ_W(17) + 0x3d8u), BZ_F(25));
    st<uint32_t>(call, (BZ_W(17) + 0x1f34u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(17) + 0x1f38u), BZ_F(27));
    st<uint32_t>(call, (BZ_W(17) + 0x1fe0u), BZ_F(14));
    st<uint32_t>(call, (BZ_W(17) + 0x1fe8u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(17) + 0x1fecu), BZ_F(15));
    st<uint32_t>(call, (BZ_W(17) + 0x1ff4u), BZ_F(16));
    st<uint32_t>(call, (BZ_W(17) + 0x1ffcu), BZ_F(17));
    st<uint32_t>(call, (BZ_W(17) + 0x1f70u), BZ_F(18));
    st<uint32_t>(call, (BZ_W(17) + 0x1f74u), BZ_F(19));
    st<uint32_t>(call, (BZ_W(17) + 0x1f30u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(17) + 0x1f48u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1f64u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(17) + 0x1f68u), BZ_F(28));
    st<uint32_t>(call, (BZ_W(17) + 0x1f6cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1fd8u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1fe4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1ff0u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1ff8u), BZ_F(23));
    BZ_D(1) = 0xffffffffc2b40000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(1) = 0x41280000ull;
    BZ_F(2) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2f40000ull;
    BZ_F(3) = BZ_W(1);
    BZ_D(1) = 0x41580000ull;
    BZ_F(4) = BZ_W(1);
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa8f8u));
    BZ_D(1) = 0xffffffffc3220000ull;
    BZ_F(6) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2200000ull;
    BZ_F(7) = BZ_W(1);
    BZ_D(1) = 0x40e00000ull;
    BZ_F(8) = BZ_W(1);
    BZ_D(1) = 0xffffffffc25c0000ull;
    BZ_F(9) = BZ_W(1);
    BZ_D(1) = 0x41180000ull;
    BZ_F(10) = BZ_W(1);
    BZ_D(1) = 0xffffffffc28a0000ull;
    BZ_F(11) = BZ_W(1);
    BZ_D(1) = 0x41680000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2960000ull;
    BZ_F(13) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(17) + 0x1f78u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(17) + 0x1f7cu), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x1f80u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x1f84u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(17) + 0x1f88u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(17) + 0x1f8cu), BZ_F(4));
    st<uint32_t>(call, (BZ_W(17) + 0x1f90u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(17) + 0x1f94u), BZ_F(6));
    st<uint32_t>(call, (BZ_W(17) + 0x1f98u), BZ_F(23));
    st<uint32_t>(call, (BZ_W(17) + 0x1fa0u), BZ_F(7));
    st<uint32_t>(call, (BZ_W(17) + 0x1fa4u), BZ_F(8));
    st<uint32_t>(call, (BZ_W(17) + 0x1facu), BZ_F(9));
    st<uint32_t>(call, (BZ_W(17) + 0x1fb0u), BZ_F(10));
    st<uint32_t>(call, (BZ_W(17) + 0x1fb8u), BZ_F(11));
    st<uint32_t>(call, (BZ_W(17) + 0x1fbcu), BZ_F(12));
    st<uint32_t>(call, (BZ_W(17) + 0x1fc0u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1fc4u), BZ_F(13));
    st<uint32_t>(call, (BZ_W(17) + 0x1fc8u), BZ_F(28));
    st<uint32_t>(call, (BZ_W(17) + 0x1f9cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1fa8u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1fb4u), BZ_F(0)); goto L_1a7eb8;
L_1a4cb4:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa8fcu));
    BZ_F(27) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa900u));
    st<uint32_t>(call, (BZ_W(17) + 0x340u), BZ_F(1));
    BZ_D(1) = 0x40200000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(1) = 0x42be0000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(1) = 0x3fc00000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa904u));
    BZ_D(1) = 0x433e0000ull;
    BZ_F(4) = BZ_W(1);
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa908u));
    BZ_D(1) = 0x41300000ull;
    BZ_F(6) = BZ_W(1);
    BZ_D(1) = 0x40600000ull;
    BZ_F(7) = BZ_W(1);
    BZ_F(8) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa90cu));
    BZ_F(9) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa910u));
    BZ_D(1) = 0x3ec00000ull;
    BZ_F(10) = BZ_W(1);
    BZ_F(11) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa914u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa918u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa91cu));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa920u));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa924u));
    BZ_F(16) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa928u));
    BZ_F(17) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa92cu));
    BZ_F(18) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa930u));
    BZ_F(19) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa934u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa938u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa93cu));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa940u));
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa944u));
    BZ_F(24) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa948u));
    BZ_F(25) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa94cu));
    BZ_F(26) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa950u));
    st<uint32_t>(call, (BZ_W(17) + 0x398u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x39cu), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x3a0u), BZ_F(1));
    BZ_F(28) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa954u));
    st<uint32_t>(call, (BZ_W(17) + 0x3f0u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x420u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x328u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(17) + 0x310u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(17) + 0x300u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(17) + 0x428u), BZ_F(6));
    st<uint32_t>(call, (BZ_W(17) + 0x370u), BZ_F(7));
    st<uint32_t>(call, (BZ_W(17) + 0x374u), BZ_F(8));
    st<uint32_t>(call, (BZ_W(17) + 0x378u), BZ_F(9));
    st<uint32_t>(call, (BZ_W(17) + 0x37cu), BZ_F(10));
    st<uint32_t>(call, (BZ_W(17) + 0x380u), BZ_F(11));
    st<uint32_t>(call, (BZ_W(17) + 0x384u), BZ_F(12));
    st<uint32_t>(call, (BZ_W(17) + 0x364u), BZ_F(13));
    st<uint32_t>(call, (BZ_W(17) + 0x358u), BZ_F(14));
    st<uint32_t>(call, (BZ_W(17) + 0x330u), BZ_F(15));
    st<uint32_t>(call, (BZ_W(17) + 0x344u), BZ_F(16));
    st<uint32_t>(call, (BZ_W(17) + 0x414u), BZ_F(17));
    st<uint32_t>(call, (BZ_W(17) + 0x418u), BZ_F(18));
    st<uint32_t>(call, (BZ_W(17) + 0x40cu), BZ_F(19));
    st<uint32_t>(call, (BZ_W(17) + 0x394u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(17) + 0x3a4u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(17) + 0x3a8u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(17) + 0x3acu), BZ_F(23));
    st<uint32_t>(call, (BZ_W(17) + 0x3c0u), BZ_F(24));
    st<uint32_t>(call, (BZ_W(17) + 0x3c4u), BZ_F(25));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa958u));
    st<uint32_t>(call, (BZ_W(17) + 0x424u), BZ_F(31));
    st<uint32_t>(call, (BZ_W(17) + 0x354u), BZ_F(27));
    st<uint32_t>(call, (BZ_W(17) + 0x3b0u), BZ_F(26));
    st<uint32_t>(call, (BZ_W(17) + 0x350u), BZ_F(27));
    st<uint32_t>(call, (BZ_W(17) + 0x3b4u), BZ_F(28));
    BZ_D(1) = 0x40000000ull;
    BZ_F(2) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(17) + 0x3b8u), BZ_F(1));
    BZ_F(9) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa95cu));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa960u));
    BZ_D(1) = 0xffffffffc1500000ull;
    BZ_F(21) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2100000ull;
    BZ_F(22) = BZ_W(1);
    BZ_D(1) = 0x425c0000ull;
    BZ_F(25) = BZ_W(1);
    BZ_D(1) = 0x42340000ull;
    BZ_F(24) = BZ_W(1);
    BZ_D(1) = 0xffffffffc1c00000ull;
    BZ_F(3) = BZ_W(1);
    BZ_D(1) = 0xffffffffc1b80000ull;
    BZ_F(4) = BZ_W(1);
    BZ_D(1) = 0x40900000ull;
    BZ_F(5) = BZ_W(1);
    BZ_D(1) = 0x40d00000ull;
    BZ_F(6) = BZ_W(1);
    BZ_D(1) = 0xffffffffc24c0000ull;
    BZ_F(7) = BZ_W(1);
    BZ_D(1) = 0x41280000ull;
    BZ_F(8) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2700000ull;
    BZ_F(10) = BZ_W(1);
    BZ_D(1) = 0x40200000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(1) = 0xffffffffc24a0000ull;
    BZ_F(11) = BZ_W(1);
    BZ_D(1) = 0x40f00000ull;
    BZ_F(12) = BZ_W(1);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa964u));
    BZ_D(1) = 0xffffffffc2850000ull;
    BZ_F(14) = BZ_W(1);
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa968u));
    BZ_D(1) = 0xffffffffc2b50000ull;
    BZ_F(16) = BZ_W(1);
    BZ_D(1) = 0x41940000ull;
    BZ_F(17) = BZ_W(1);
    BZ_D(1) = 0xffffffffc30c0000ull;
    BZ_F(18) = BZ_W(1);
    BZ_F(19) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa96cu));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa970u));
    st<uint32_t>(call, (BZ_W(17) + 0x1f38u), BZ_F(2));
    BZ_D(1) = 0xffffffffc2500000ull;
    BZ_F(23) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(17) + 0x3dcu), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x1f3cu), BZ_F(3));
    st<uint32_t>(call, (BZ_W(17) + 0x1f40u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(17) + 0x1f44u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(17) + 0x1f50u), BZ_F(6));
    st<uint32_t>(call, (BZ_W(17) + 0x1f58u), BZ_F(7));
    st<uint32_t>(call, (BZ_W(17) + 0x1f5cu), BZ_F(8));
    st<uint32_t>(call, (BZ_W(17) + 0x1f60u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1f64u), BZ_F(10));
    st<uint32_t>(call, (BZ_W(17) + 0x1f48u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1f54u), BZ_F(0));
    BZ_D(1) = 0x41100000ull;
    BZ_F(2) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(17) + 0x1f34u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(17) + 0x1fd0u), BZ_F(11));
    st<uint32_t>(call, (BZ_W(17) + 0x1fd4u), BZ_F(12));
    st<uint32_t>(call, (BZ_W(17) + 0x1fd8u), BZ_F(13));
    st<uint32_t>(call, (BZ_W(17) + 0x1fdcu), BZ_F(14));
    st<uint32_t>(call, (BZ_W(17) + 0x1fe0u), BZ_F(15));
    st<uint32_t>(call, (BZ_W(17) + 0x1fe8u), BZ_F(16));
    st<uint32_t>(call, (BZ_W(17) + 0x1fecu), BZ_F(17));
    st<uint32_t>(call, (BZ_W(17) + 0x1ff4u), BZ_F(18));
    st<uint32_t>(call, (BZ_W(17) + 0x1ffcu), BZ_F(19));
    st<uint32_t>(call, (BZ_W(17) + 0x1f70u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(17) + 0x1f74u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(17) + 0x1f30u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(17) + 0x1f4cu), BZ_F(22));
    st<uint32_t>(call, (BZ_W(17) + 0x1f68u), BZ_F(25));
    st<uint32_t>(call, (BZ_W(17) + 0x1f6cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1fe4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1ff0u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1ff8u), BZ_F(24));
    st<uint32_t>(call, (BZ_W(17) + 0x1f78u), BZ_F(9));
    st<uint32_t>(call, (BZ_W(17) + 0x1f7cu), BZ_F(23));
    st<uint32_t>(call, (BZ_W(17) + 0x1f8cu), BZ_F(2));
    BZ_D(1) = 0x40c00000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2820000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(1) = 0xffffffffc3070000ull;
    BZ_F(3) = BZ_W(1);
    BZ_D(1) = 0xffffffffc1b00000ull;
    BZ_F(4) = BZ_W(1);
    BZ_D(1) = 0x40800000ull;
    BZ_F(5) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2080000ull;
    BZ_F(6) = BZ_W(1);
    BZ_D(1) = 0x41000000ull;
    BZ_F(7) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2340000ull;
    BZ_F(8) = BZ_W(1);
    BZ_D(1) = 0xffffffffc25c0000ull;
    BZ_F(10) = BZ_W(1);
    BZ_D(1) = 0x41200000ull;
    BZ_F(2) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(17) + 0x1f80u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1f88u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x1f94u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(17) + 0x1f98u), BZ_F(24));
    st<uint32_t>(call, (BZ_W(17) + 0x1fa0u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(17) + 0x1fa4u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(17) + 0x1facu), BZ_F(6));
    st<uint32_t>(call, (BZ_W(17) + 0x1fb0u), BZ_F(7));
    st<uint32_t>(call, (BZ_W(17) + 0x1fb8u), BZ_F(8));
    st<uint32_t>(call, (BZ_W(17) + 0x1fbcu), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x1fc0u), BZ_F(9));
    st<uint32_t>(call, (BZ_W(17) + 0x1fc4u), BZ_F(10));
    st<uint32_t>(call, (BZ_W(17) + 0x1fc8u), BZ_F(25));
    st<uint32_t>(call, (BZ_W(17) + 0x1f84u), BZ_F(9));
    st<uint32_t>(call, (BZ_W(17) + 0x1f90u), BZ_F(9));
    st<uint32_t>(call, (BZ_W(17) + 0x1f9cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1fa8u), BZ_F(9));
    st<uint32_t>(call, (BZ_W(17) + 0x1fb4u), BZ_F(9)); goto L_1a7eb8;
L_1a4fbc:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa974u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa978u));
    st<uint32_t>(call, (BZ_W(17) + 0x328u), BZ_F(1));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa97cu));
    BZ_D(1) = 0x41000000ull;
    BZ_F(23) = BZ_W(1);
    BZ_F(25) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa980u));
    BZ_F(24) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa984u));
    BZ_D(1) = 0x43390000ull;
    BZ_F(3) = BZ_W(1);
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa988u));
    BZ_D(1) = 0x40600000ull;
    BZ_F(5) = BZ_W(1);
    BZ_F(6) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa98cu));
    BZ_F(7) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa990u));
    BZ_D(1) = 0x3ec00000ull;
    BZ_F(8) = BZ_W(1);
    BZ_F(9) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa994u));
    BZ_F(10) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa998u));
    BZ_F(11) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa99cu));
    BZ_D(1) = 0x3f400000ull;
    BZ_F(12) = BZ_W(1);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa9a0u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa9a4u));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa9a8u));
    BZ_F(16) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa9acu));
    BZ_F(17) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa9b0u));
    BZ_F(18) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa9b4u));
    BZ_F(19) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa9b8u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa9bcu));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa9c0u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa9c4u));
    BZ_D(1) = 0x40200000ull;
    BZ_F(1) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(17) + 0x340u), BZ_F(0));
    BZ_F(26) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa9c8u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa9ccu));
    st<uint32_t>(call, (BZ_W(17) + 0x310u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(17) + 0x300u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(17) + 0x370u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(17) + 0x374u), BZ_F(6));
    st<uint32_t>(call, (BZ_W(17) + 0x378u), BZ_F(7));
    st<uint32_t>(call, (BZ_W(17) + 0x37cu), BZ_F(8));
    st<uint32_t>(call, (BZ_W(17) + 0x380u), BZ_F(9));
    st<uint32_t>(call, (BZ_W(17) + 0x384u), BZ_F(10));
    st<uint32_t>(call, (BZ_W(17) + 0x364u), BZ_F(11));
    st<uint32_t>(call, (BZ_W(17) + 0x358u), BZ_F(12));
    st<uint32_t>(call, (BZ_W(17) + 0x354u), BZ_F(25));
    st<uint32_t>(call, (BZ_W(17) + 0x414u), BZ_F(13));
    st<uint32_t>(call, (BZ_W(17) + 0x418u), BZ_F(14));
    st<uint32_t>(call, (BZ_W(17) + 0x40cu), BZ_F(15));
    st<uint32_t>(call, (BZ_W(17) + 0x394u), BZ_F(16));
    st<uint32_t>(call, (BZ_W(17) + 0x3a0u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x3a4u), BZ_F(17));
    st<uint32_t>(call, (BZ_W(17) + 0x3a8u), BZ_F(18));
    st<uint32_t>(call, (BZ_W(17) + 0x3acu), BZ_F(19));
    st<uint32_t>(call, (BZ_W(17) + 0x3c0u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(17) + 0x3c4u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(17) + 0x3b0u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(17) + 0x420u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x350u), BZ_F(25));
    st<uint32_t>(call, (BZ_W(17) + 0x398u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x39cu), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x3f0u), BZ_F(28));
    st<uint32_t>(call, (BZ_W(17) + 0x424u), BZ_F(31));
    st<uint32_t>(call, (BZ_W(17) + 0x344u), BZ_F(24));
    st<uint32_t>(call, (BZ_W(17) + 0x428u), BZ_F(23));
    st<uint32_t>(call, (BZ_W(17) + 0x330u), BZ_F(24));
    st<uint32_t>(call, (BZ_W(17) + 0x3b4u), BZ_F(26));
    BZ_F(6) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa9d0u));
    BZ_D(1) = 0xffffffffc1500000ull;
    BZ_F(15) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2140000ull;
    BZ_F(16) = BZ_W(1);
    BZ_D(1) = 0xffffffffc25c0000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2a00000ull;
    BZ_F(17) = BZ_W(1);
    BZ_D(1) = 0x425c0000ull;
    BZ_F(22) = BZ_W(1);
    BZ_D(1) = 0x40a00000ull;
    BZ_F(18) = BZ_W(1);
    BZ_F(19) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa9d4u));
    BZ_D(1) = 0x42340000ull;
    BZ_F(21) = BZ_W(1);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa9d8u));
    BZ_D(1) = 0x40000000ull;
    BZ_F(2) = BZ_W(1);
    BZ_D(1) = 0xffffffffc1c00000ull;
    BZ_F(3) = BZ_W(1);
    BZ_D(1) = 0xffffffffc1ac0000ull;
    BZ_F(4) = BZ_W(1);
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa9dcu));
    BZ_D(1) = 0x40d00000ull;
    BZ_F(7) = BZ_W(1);
    BZ_D(1) = 0x41280000ull;
    BZ_F(8) = BZ_W(1);
    BZ_D(1) = 0xffffffffc21c0000ull;
    BZ_F(9) = BZ_W(1);
    BZ_F(10) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa9e0u));
    BZ_D(1) = 0xffffffffc28c0000ull;
    BZ_F(11) = BZ_W(1);
    BZ_D(1) = 0x41900000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(1) = 0xffffffffc30c0000ull;
    BZ_F(13) = BZ_W(1);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa9e4u));
    BZ_D(1) = 0x40200000ull;
    BZ_F(25) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(17) + 0x1f60u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1f48u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1f54u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x3b8u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x1f38u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x1f3cu), BZ_F(3));
    st<uint32_t>(call, (BZ_W(17) + 0x1f40u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(17) + 0x1f44u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(17) + 0x1f50u), BZ_F(7));
    st<uint32_t>(call, (BZ_W(17) + 0x1f5cu), BZ_F(8));
    st<uint32_t>(call, (BZ_W(17) + 0x1fd0u), BZ_F(9));
    BZ_D(1) = 0x40f00000ull;
    BZ_F(0) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(17) + 0x3dcu), BZ_F(25));
    st<uint32_t>(call, (BZ_W(17) + 0x1f34u), BZ_F(15));
    st<uint32_t>(call, (BZ_W(17) + 0x1fd8u), BZ_F(10));
    st<uint32_t>(call, (BZ_W(17) + 0x1fdcu), BZ_F(11));
    st<uint32_t>(call, (BZ_W(17) + 0x1fe8u), BZ_F(17));
    st<uint32_t>(call, (BZ_W(17) + 0x1fecu), BZ_F(12));
    st<uint32_t>(call, (BZ_W(17) + 0x1ff0u), BZ_F(19));
    st<uint32_t>(call, (BZ_W(17) + 0x1ff4u), BZ_F(13));
    st<uint32_t>(call, (BZ_W(17) + 0x1ffcu), BZ_F(14));
    st<uint32_t>(call, (BZ_W(17) + 0x1f70u), BZ_F(16));
    st<uint32_t>(call, (BZ_W(17) + 0x1f74u), BZ_F(18));
    st<uint32_t>(call, (BZ_W(17) + 0x1f30u), BZ_F(15));
    st<uint32_t>(call, (BZ_W(17) + 0x1f4cu), BZ_F(16));
    st<uint32_t>(call, (BZ_W(17) + 0x1f58u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(17) + 0x1f64u), BZ_F(17));
    st<uint32_t>(call, (BZ_W(17) + 0x1f68u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(17) + 0x1f6cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1fd4u), BZ_F(18));
    st<uint32_t>(call, (BZ_W(17) + 0x1fe0u), BZ_F(23));
    st<uint32_t>(call, (BZ_W(17) + 0x1fe4u), BZ_F(19));
    st<uint32_t>(call, (BZ_W(17) + 0x1ff8u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(17) + 0x1f78u), BZ_F(6));
    st<uint32_t>(call, (BZ_W(17) + 0x1f7cu), BZ_F(20));
    st<uint32_t>(call, (BZ_W(17) + 0x1f80u), BZ_F(0));
    BZ_D(1) = 0xffffffffc2960000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(1) = 0xffffffffc3110000ull;
    BZ_F(2) = BZ_W(1);
    BZ_D(1) = 0xffffffffc1c80000ull;
    BZ_F(3) = BZ_W(1);
    BZ_D(1) = 0x40b00000ull;
    BZ_F(4) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2100000ull;
    BZ_F(5) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2480000ull;
    BZ_F(7) = BZ_W(1);
    BZ_D(1) = 0x41800000ull;
    BZ_F(8) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2700000ull;
    BZ_F(9) = BZ_W(1);
    BZ_D(1) = 0x41200000ull;
    BZ_F(0) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(17) + 0x1f88u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x1f8cu), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1f94u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x1f98u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(17) + 0x1fa0u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(17) + 0x1fa4u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(17) + 0x1facu), BZ_F(5));
    st<uint32_t>(call, (BZ_W(17) + 0x1fb0u), BZ_F(23));
    st<uint32_t>(call, (BZ_W(17) + 0x1fb8u), BZ_F(7));
    st<uint32_t>(call, (BZ_W(17) + 0x1fbcu), BZ_F(8));
    st<uint32_t>(call, (BZ_W(17) + 0x1fc0u), BZ_F(6));
    st<uint32_t>(call, (BZ_W(17) + 0x1fc4u), BZ_F(9));
    st<uint32_t>(call, (BZ_W(17) + 0x1fc8u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(17) + 0x1f84u), BZ_F(6));
    st<uint32_t>(call, (BZ_W(17) + 0x1f90u), BZ_F(6));
    st<uint32_t>(call, (BZ_W(17) + 0x1f9cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1fa8u), BZ_F(6));
    st<uint32_t>(call, (BZ_W(17) + 0x1fb4u), BZ_F(6)); goto L_1a7eb8;
L_1a52a0:;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa9e8u));
    BZ_D(1) = 0x40800000ull;
    BZ_F(3) = BZ_W(1);
    BZ_F(25) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa9ecu));
    BZ_F(27) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa9f0u));
    BZ_D(1) = 0x43070000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa9f4u));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa9f8u));
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa9fcu));
    BZ_D(1) = 0x432a0000ull;
    BZ_F(6) = BZ_W(1);
    BZ_F(7) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaa00u));
    BZ_D(1) = 0x41700000ull;
    BZ_F(8) = BZ_W(1);
    BZ_D(1) = 0x40a00000ull;
    BZ_F(9) = BZ_W(1);
    BZ_F(10) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaa04u));
    BZ_F(11) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaa08u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaa0cu));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaa10u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaa14u));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaa18u));
    BZ_F(16) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaa1cu));
    BZ_F(17) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaa20u));
    BZ_D(1) = 0x3e800000ull;
    BZ_F(18) = BZ_W(1);
    BZ_F(19) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaa24u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaa28u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaa2cu));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaa30u));
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaa34u));
    BZ_F(24) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaa38u));
    st<uint32_t>(call, (BZ_W(17) + 0x414u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x350u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x354u), BZ_F(2));
    BZ_F(26) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaa3cu));
    st<uint32_t>(call, (BZ_W(17) + 0x3f0u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x340u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x420u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(17) + 0x328u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(17) + 0x310u), BZ_F(6));
    st<uint32_t>(call, (BZ_W(17) + 0x300u), BZ_F(7));
    st<uint32_t>(call, (BZ_W(17) + 0x428u), BZ_F(8));
    st<uint32_t>(call, (BZ_W(17) + 0x370u), BZ_F(9));
    st<uint32_t>(call, (BZ_W(17) + 0x374u), BZ_F(10));
    st<uint32_t>(call, (BZ_W(17) + 0x378u), BZ_F(11));
    st<uint32_t>(call, (BZ_W(17) + 0x380u), BZ_F(12));
    st<uint32_t>(call, (BZ_W(17) + 0x384u), BZ_F(13));
    st<uint32_t>(call, (BZ_W(17) + 0x364u), BZ_F(14));
    st<uint32_t>(call, (BZ_W(17) + 0x330u), BZ_F(15));
    st<uint32_t>(call, (BZ_W(17) + 0x344u), BZ_F(16));
    st<uint32_t>(call, (BZ_W(17) + 0x418u), BZ_F(17));
    st<uint32_t>(call, (BZ_W(17) + 0x40cu), BZ_F(18));
    st<uint32_t>(call, (BZ_W(17) + 0x394u), BZ_F(19));
    st<uint32_t>(call, (BZ_W(17) + 0x3a0u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(17) + 0x3a4u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(17) + 0x3a8u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(17) + 0x3acu), BZ_F(22));
    st<uint32_t>(call, (BZ_W(17) + 0x3c0u), BZ_F(23));
    st<uint32_t>(call, (BZ_W(17) + 0x398u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(17) + 0x39cu), BZ_F(3));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaa40u));
    st<uint32_t>(call, (BZ_W(17) + 0x424u), BZ_F(31));
    st<uint32_t>(call, (BZ_W(17) + 0x358u), BZ_F(25));
    st<uint32_t>(call, (BZ_W(17) + 0x3c4u), BZ_F(24));
    st<uint32_t>(call, (BZ_W(17) + 0x37cu), BZ_F(25));
    st<uint32_t>(call, (BZ_W(17) + 0x3b0u), BZ_F(27));
    st<uint32_t>(call, (BZ_W(17) + 0x3b4u), BZ_F(26));
    st<uint32_t>(call, (BZ_W(17) + 0x3b8u), BZ_F(2));
    BZ_D(1) = 0x41300000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaa44u));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaa48u));
    BZ_D(1) = 0x40000000ull;
    BZ_F(4) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2400000ull;
    BZ_F(6) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2ae0000ull;
    BZ_F(7) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2b40000ull;
    BZ_F(8) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2820000ull;
    BZ_F(9) = BZ_W(1);
    BZ_D(1) = 0xffffffffc3090000ull;
    BZ_F(10) = BZ_W(1);
    BZ_D(1) = 0x41880000ull;
    BZ_F(11) = BZ_W(1);
    BZ_D(1) = 0x40400000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaa4cu));
    BZ_D(1) = 0xffffffffc1500000ull;
    BZ_F(18) = BZ_W(1);
    BZ_D(1) = 0xffffffffc1f00000ull;
    BZ_F(19) = BZ_W(1);
    BZ_D(1) = 0x41000000ull;
    BZ_F(22) = BZ_W(1);
    BZ_D(1) = 0x425c0000ull;
    BZ_F(23) = BZ_W(1);
    BZ_D(1) = 0x42340000ull;
    BZ_F(21) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2dc0000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(1) = 0x41b00000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(1) = 0xffffffffc30c0000ull;
    BZ_F(14) = BZ_W(1);
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaa50u));
    BZ_D(1) = 0xffffffffc2200000ull;
    BZ_F(16) = BZ_W(1);
    BZ_F(17) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaa54u));
    st<uint32_t>(call, (BZ_W(17) + 0x3dcu), BZ_F(3));
    st<uint32_t>(call, (BZ_W(17) + 0x3d8u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x1f38u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(17) + 0x1f4cu), BZ_F(6));
    st<uint32_t>(call, (BZ_W(17) + 0x1f58u), BZ_F(7));
    st<uint32_t>(call, (BZ_W(17) + 0x1f64u), BZ_F(8));
    st<uint32_t>(call, (BZ_W(17) + 0x1fd0u), BZ_F(9));
    st<uint32_t>(call, (BZ_W(17) + 0x1fd4u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1fdcu), BZ_F(10));
    st<uint32_t>(call, (BZ_W(17) + 0x1fe0u), BZ_F(11));
    st<uint32_t>(call, (BZ_W(17) + 0x1ff0u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x1f50u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1f5cu), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1fd8u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x1fe4u), BZ_F(1));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaa58u));
    st<uint32_t>(call, (BZ_W(17) + 0x1f34u), BZ_F(18));
    st<uint32_t>(call, (BZ_W(17) + 0x1f40u), BZ_F(19));
    st<uint32_t>(call, (BZ_W(17) + 0x1fe8u), BZ_F(12));
    st<uint32_t>(call, (BZ_W(17) + 0x1fecu), BZ_F(13));
    st<uint32_t>(call, (BZ_W(17) + 0x1ff4u), BZ_F(14));
    st<uint32_t>(call, (BZ_W(17) + 0x1ffcu), BZ_F(15));
    st<uint32_t>(call, (BZ_W(17) + 0x1f70u), BZ_F(16));
    st<uint32_t>(call, (BZ_W(17) + 0x1f74u), BZ_F(17));
    st<uint32_t>(call, (BZ_W(17) + 0x1f30u), BZ_F(18));
    st<uint32_t>(call, (BZ_W(17) + 0x1f3cu), BZ_F(19));
    st<uint32_t>(call, (BZ_W(17) + 0x1f44u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(17) + 0x1f48u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(17) + 0x1f54u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(17) + 0x1f60u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(17) + 0x1f68u), BZ_F(23));
    st<uint32_t>(call, (BZ_W(17) + 0x1f6cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1ff8u), BZ_F(21));
    BZ_D(1) = 0xffffffffc2a80000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaa5cu));
    BZ_D(1) = 0xffffffffc2c40000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaa60u));
    BZ_D(1) = 0xffffffffc31b0000ull;
    BZ_F(4) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2700000ull;
    BZ_F(6) = BZ_W(1);
    BZ_D(1) = 0xffffffffc28c0000ull;
    BZ_F(7) = BZ_W(1);
    BZ_D(1) = 0x41100000ull;
    BZ_F(8) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2c00000ull;
    BZ_F(9) = BZ_W(1);
    BZ_D(1) = 0x41500000ull;
    BZ_F(10) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2d20000ull;
    BZ_F(11) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(17) + 0x1f78u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(17) + 0x1f7cu), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1f80u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x1f88u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x1f8cu), BZ_F(27));
    st<uint32_t>(call, (BZ_W(17) + 0x1f90u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(17) + 0x1f94u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(17) + 0x1f98u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(17) + 0x1fa0u), BZ_F(6));
    st<uint32_t>(call, (BZ_W(17) + 0x1fa4u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(17) + 0x1facu), BZ_F(7));
    st<uint32_t>(call, (BZ_W(17) + 0x1fb0u), BZ_F(8));
    st<uint32_t>(call, (BZ_W(17) + 0x1fb8u), BZ_F(9));
    st<uint32_t>(call, (BZ_W(17) + 0x1fbcu), BZ_F(10));
    st<uint32_t>(call, (BZ_W(17) + 0x1fc0u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(17) + 0x1fc4u), BZ_F(11));
    st<uint32_t>(call, (BZ_W(17) + 0x1fc8u), BZ_F(23));
    st<uint32_t>(call, (BZ_W(17) + 0x1f84u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1f9cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1fa8u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(17) + 0x1fb4u), BZ_F(5)); goto L_1a7eb8;
L_1a5588:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaa64u));
    BZ_D(1) = 0x40000000ull;
    BZ_F(30) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(17) + 0x340u), BZ_F(0));
    BZ_D(1) = 0x40200000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaa68u));
    BZ_F(24) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaa6cu));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaa70u));
    BZ_D(1) = 0x43390000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaa74u));
    BZ_D(1) = 0x41000000ull;
    BZ_F(4) = BZ_W(1);
    BZ_D(1) = 0x40a00000ull;
    BZ_F(5) = BZ_W(1);
    BZ_F(6) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaa78u));
    BZ_F(7) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaa7cu));
    BZ_D(1) = 0x3f900000ull;
    BZ_F(8) = BZ_W(1);
    BZ_F(9) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaa80u));
    BZ_F(10) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaa84u));
    BZ_F(11) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaa88u));
    BZ_D(1) = 0x3f400000ull;
    BZ_F(12) = BZ_W(1);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaa8cu));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaa90u));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaa94u));
    BZ_F(16) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaa98u));
    BZ_D(1) = 0x40300000ull;
    BZ_F(17) = BZ_W(1);
    BZ_F(18) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaa9cu));
    BZ_F(19) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaaa0u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaaa4u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaaa8u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaaacu));
    BZ_F(25) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaab0u));
    st<uint32_t>(call, (BZ_W(17) + 0x3f0u), BZ_F(28));
    st<uint32_t>(call, (BZ_W(17) + 0x3b4u), BZ_F(25));
    st<uint32_t>(call, (BZ_W(17) + 0x328u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x310u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x300u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(17) + 0x428u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(17) + 0x370u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(17) + 0x374u), BZ_F(6));
    st<uint32_t>(call, (BZ_W(17) + 0x378u), BZ_F(7));
    st<uint32_t>(call, (BZ_W(17) + 0x37cu), BZ_F(8));
    st<uint32_t>(call, (BZ_W(17) + 0x380u), BZ_F(9));
    st<uint32_t>(call, (BZ_W(17) + 0x384u), BZ_F(10));
    st<uint32_t>(call, (BZ_W(17) + 0x364u), BZ_F(11));
    st<uint32_t>(call, (BZ_W(17) + 0x358u), BZ_F(12));
    st<uint32_t>(call, (BZ_W(17) + 0x414u), BZ_F(13));
    st<uint32_t>(call, (BZ_W(17) + 0x418u), BZ_F(14));
    st<uint32_t>(call, (BZ_W(17) + 0x40cu), BZ_F(15));
    st<uint32_t>(call, (BZ_W(17) + 0x394u), BZ_F(16));
    st<uint32_t>(call, (BZ_W(17) + 0x3a0u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x3a4u), BZ_F(17));
    st<uint32_t>(call, (BZ_W(17) + 0x3a8u), BZ_F(18));
    st<uint32_t>(call, (BZ_W(17) + 0x3acu), BZ_F(19));
    st<uint32_t>(call, (BZ_W(17) + 0x3c0u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(17) + 0x3c4u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(17) + 0x3b0u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(17) + 0x398u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x424u), BZ_F(31));
    st<uint32_t>(call, (BZ_W(17) + 0x344u), BZ_F(23));
    st<uint32_t>(call, (BZ_W(17) + 0x354u), BZ_F(24));
    st<uint32_t>(call, (BZ_W(17) + 0x420u), BZ_F(30));
    st<uint32_t>(call, (BZ_W(17) + 0x330u), BZ_F(23));
    st<uint32_t>(call, (BZ_W(17) + 0x350u), BZ_F(24));
    st<uint32_t>(call, (BZ_W(17) + 0x39cu), BZ_F(0));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaab4u));
    BZ_D(1) = 0xffffffffc1c00000ull;
    BZ_F(1) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(17) + 0x3b8u), BZ_F(0));
    BZ_D(1) = 0xffffffffc1c80000ull;
    BZ_F(2) = BZ_W(1);
    BZ_D(1) = 0x40900000ull;
    BZ_F(3) = BZ_W(1);
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaab8u));
    BZ_D(1) = 0x40c00000ull;
    BZ_F(5) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2500000ull;
    BZ_F(6) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2a00000ull;
    BZ_F(7) = BZ_W(1);
    BZ_D(1) = 0x40400000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(9) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaabcu));
    BZ_F(8) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaac0u));
    BZ_F(19) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaac4u));
    BZ_D(1) = 0xffffffffc1500000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(1) = 0xffffffffc20c0000ull;
    BZ_F(27) = BZ_W(1);
    BZ_D(1) = 0x40e00000ull;
    BZ_F(22) = BZ_W(1);
    BZ_D(1) = 0x425c0000ull;
    BZ_F(28) = BZ_W(1);
    BZ_D(1) = 0xffffffffc30c0000ull;
    BZ_F(25) = BZ_W(1);
    BZ_D(1) = 0x42340000ull;
    BZ_F(26) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2480000ull;
    BZ_F(10) = BZ_W(1);
    BZ_D(1) = 0x40f00000ull;
    BZ_F(11) = BZ_W(1);
    BZ_D(1) = 0xffffffffc29d0000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(1) = 0x41080000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2c90000ull;
    BZ_F(14) = BZ_W(1);
    BZ_D(1) = 0x41840000ull;
    BZ_F(15) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2140000ull;
    BZ_F(16) = BZ_W(1);
    BZ_D(1) = 0x40800000ull;
    BZ_F(17) = BZ_W(1);
    BZ_F(18) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaac8u));
    st<uint32_t>(call, (BZ_W(17) + 0x3dcu), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1f3cu), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x1f40u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x1f44u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(17) + 0x1f48u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(17) + 0x1f50u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(17) + 0x1f58u), BZ_F(6));
    st<uint32_t>(call, (BZ_W(17) + 0x1f64u), BZ_F(7));
    BZ_D(1) = 0xffffffffc2680000ull;
    BZ_F(21) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(17) + 0x1f34u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(17) + 0x1f38u), BZ_F(30));
    st<uint32_t>(call, (BZ_W(17) + 0x1fd0u), BZ_F(10));
    st<uint32_t>(call, (BZ_W(17) + 0x1fd4u), BZ_F(11));
    st<uint32_t>(call, (BZ_W(17) + 0x1fdcu), BZ_F(12));
    st<uint32_t>(call, (BZ_W(17) + 0x1fe0u), BZ_F(13));
    st<uint32_t>(call, (BZ_W(17) + 0x1fe8u), BZ_F(14));
    st<uint32_t>(call, (BZ_W(17) + 0x1fecu), BZ_F(15));
    st<uint32_t>(call, (BZ_W(17) + 0x1f70u), BZ_F(16));
    st<uint32_t>(call, (BZ_W(17) + 0x1f74u), BZ_F(17));
    st<uint32_t>(call, (BZ_W(17) + 0x1f78u), BZ_F(18));
    st<uint32_t>(call, (BZ_W(17) + 0x1f30u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(17) + 0x1f4cu), BZ_F(27));
    st<uint32_t>(call, (BZ_W(17) + 0x1f54u), BZ_F(9));
    st<uint32_t>(call, (BZ_W(17) + 0x1f5cu), BZ_F(22));
    st<uint32_t>(call, (BZ_W(17) + 0x1f60u), BZ_F(9));
    st<uint32_t>(call, (BZ_W(17) + 0x1f68u), BZ_F(28));
    st<uint32_t>(call, (BZ_W(17) + 0x1f6cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1fd8u), BZ_F(8));
    st<uint32_t>(call, (BZ_W(17) + 0x1fe4u), BZ_F(8));
    st<uint32_t>(call, (BZ_W(17) + 0x1ff0u), BZ_F(8));
    st<uint32_t>(call, (BZ_W(17) + 0x1ff4u), BZ_F(25));
    st<uint32_t>(call, (BZ_W(17) + 0x1ff8u), BZ_F(26));
    st<uint32_t>(call, (BZ_W(17) + 0x1ffcu), BZ_F(19));
    BZ_D(1) = 0xffffffffc2a20000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(1) = 0x41180000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(1) = 0x40d00000ull;
    BZ_F(2) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2340000ull;
    BZ_F(3) = BZ_W(1);
    BZ_D(1) = 0x41380000ull;
    BZ_F(4) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2700000ull;
    BZ_F(5) = BZ_W(1);
    BZ_D(1) = 0x41680000ull;
    BZ_F(6) = BZ_W(1);
    BZ_D(1) = 0xffffffffc28c0000ull;
    BZ_F(7) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(17) + 0x1f7cu), BZ_F(21));
    st<uint32_t>(call, (BZ_W(17) + 0x1f80u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(17) + 0x1f88u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1f8cu), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x1f90u), BZ_F(19));
    st<uint32_t>(call, (BZ_W(17) + 0x1f94u), BZ_F(25));
    st<uint32_t>(call, (BZ_W(17) + 0x1f98u), BZ_F(26));
    st<uint32_t>(call, (BZ_W(17) + 0x1fa0u), BZ_F(27));
    st<uint32_t>(call, (BZ_W(17) + 0x1fa4u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x1fa8u), BZ_F(8));
    st<uint32_t>(call, (BZ_W(17) + 0x1facu), BZ_F(3));
    st<uint32_t>(call, (BZ_W(17) + 0x1fb0u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(17) + 0x1fb8u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(17) + 0x1fbcu), BZ_F(6));
    st<uint32_t>(call, (BZ_W(17) + 0x1fc0u), BZ_F(9));
    st<uint32_t>(call, (BZ_W(17) + 0x1fc4u), BZ_F(7));
    st<uint32_t>(call, (BZ_W(17) + 0x1fc8u), BZ_F(28));
    st<uint32_t>(call, (BZ_W(17) + 0x1f84u), BZ_F(19));
    st<uint32_t>(call, (BZ_W(17) + 0x1f9cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1fb4u), BZ_F(9)); goto L_1a7eb8;
L_1a5888:;
    BZ_D(1) = 0x42f00000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaaccu));
    st<uint32_t>(call, (BZ_W(17) + 0x3f0u), BZ_F(1));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaad0u));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaad4u));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaad8u));
    BZ_D(1) = 0x432a0000ull;
    BZ_F(5) = BZ_W(1);
    BZ_F(6) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaadcu));
    BZ_F(7) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaae0u));
    BZ_F(8) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaae4u));
    BZ_F(9) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaae8u));
    BZ_F(10) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaaecu));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaaf0u));
    BZ_D(1) = 0x40200000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(1) = 0x41700000ull;
    BZ_F(28) = BZ_W(1);
    BZ_F(26) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaaf4u));
    BZ_F(11) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaaf8u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaafcu));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffffab00u));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffffab04u));
    BZ_F(16) = ld<uint32_t>(call, (BZ_W(28) + 0xffffab08u));
    BZ_F(17) = ld<uint32_t>(call, (BZ_W(28) + 0xffffab0cu));
    BZ_F(18) = ld<uint32_t>(call, (BZ_W(28) + 0xffffab10u));
    BZ_F(19) = ld<uint32_t>(call, (BZ_W(28) + 0xffffab14u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffffab18u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffffab1cu));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(28) + 0xffffab20u));
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(28) + 0xffffab24u));
    BZ_F(24) = ld<uint32_t>(call, (BZ_W(28) + 0xffffab28u));
    BZ_F(25) = ld<uint32_t>(call, (BZ_W(28) + 0xffffab2cu));
    st<uint32_t>(call, (BZ_W(17) + 0x340u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x420u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(17) + 0x328u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(17) + 0x310u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(17) + 0x300u), BZ_F(6));
    st<uint32_t>(call, (BZ_W(17) + 0x370u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x374u), BZ_F(7));
    st<uint32_t>(call, (BZ_W(17) + 0x378u), BZ_F(8));
    st<uint32_t>(call, (BZ_W(17) + 0x37cu), BZ_F(9));
    st<uint32_t>(call, (BZ_W(17) + 0x380u), BZ_F(10));
    st<uint32_t>(call, (BZ_W(17) + 0x364u), BZ_F(12));
    st<uint32_t>(call, (BZ_W(17) + 0x3a0u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x398u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x39cu), BZ_F(0));
    BZ_F(27) = ld<uint32_t>(call, (BZ_W(28) + 0xffffab30u));
    BZ_D(1) = 0x41080000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffab34u));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffffab38u));
    st<uint32_t>(call, (BZ_W(17) + 0x384u), BZ_F(11));
    st<uint32_t>(call, (BZ_W(17) + 0x358u), BZ_F(13));
    st<uint32_t>(call, (BZ_W(17) + 0x330u), BZ_F(14));
    st<uint32_t>(call, (BZ_W(17) + 0x344u), BZ_F(15));
    st<uint32_t>(call, (BZ_W(17) + 0x414u), BZ_F(16));
    st<uint32_t>(call, (BZ_W(17) + 0x418u), BZ_F(17));
    st<uint32_t>(call, (BZ_W(17) + 0x40cu), BZ_F(18));
    st<uint32_t>(call, (BZ_W(17) + 0x394u), BZ_F(19));
    st<uint32_t>(call, (BZ_W(17) + 0x3a4u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(17) + 0x3a8u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(17) + 0x3acu), BZ_F(22));
    st<uint32_t>(call, (BZ_W(17) + 0x3c0u), BZ_F(23));
    st<uint32_t>(call, (BZ_W(17) + 0x3c4u), BZ_F(24));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(28) + 0xffffab3cu));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffab40u));
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(28) + 0xffffab44u));
    BZ_D(1) = 0x40000000ull;
    BZ_F(6) = BZ_W(1);
    BZ_D(1) = 0xffffffffc1f00000ull;
    BZ_F(7) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2440000ull;
    BZ_F(8) = BZ_W(1);
    BZ_D(1) = 0xffffffffc27c0000ull;
    BZ_F(9) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2c80000ull;
    BZ_F(10) = BZ_W(1);
    BZ_D(1) = 0x41400000ull;
    BZ_F(12) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(17) + 0x424u), BZ_F(31));
    st<uint32_t>(call, (BZ_W(17) + 0x354u), BZ_F(26));
    st<uint32_t>(call, (BZ_W(17) + 0x3b0u), BZ_F(25));
    st<uint32_t>(call, (BZ_W(17) + 0x428u), BZ_F(28));
    st<uint32_t>(call, (BZ_W(17) + 0x350u), BZ_F(26));
    st<uint32_t>(call, (BZ_W(17) + 0x3b4u), BZ_F(27));
    BZ_D(1) = 0xffffffffc1500000ull;
    BZ_F(21) = BZ_W(1);
    BZ_D(1) = 0x425c0000ull;
    BZ_F(24) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2fa0000ull;
    BZ_F(22) = BZ_W(1);
    BZ_D(1) = 0x42340000ull;
    BZ_F(23) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2f00000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2aa0000ull;
    BZ_F(14) = BZ_W(1);
    BZ_D(1) = 0x41300000ull;
    BZ_F(15) = BZ_W(1);
    BZ_D(1) = 0x41500000ull;
    BZ_F(16) = BZ_W(1);
    BZ_D(1) = 0x41980000ull;
    BZ_F(17) = BZ_W(1);
    BZ_D(1) = 0xffffffffc30c0000ull;
    BZ_F(18) = BZ_W(1);
    BZ_F(19) = ld<uint32_t>(call, (BZ_W(28) + 0xffffab48u));
    BZ_D(1) = 0xffffffffc2840000ull;
    BZ_F(20) = BZ_W(1);
    BZ_F(11) = ld<uint32_t>(call, (BZ_W(28) + 0xffffab4cu));
    st<uint32_t>(call, (BZ_W(17) + 0x3b8u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(17) + 0x3dcu), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x3d8u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(17) + 0x1f38u), BZ_F(6));
    st<uint32_t>(call, (BZ_W(17) + 0x1f3cu), BZ_F(7));
    st<uint32_t>(call, (BZ_W(17) + 0x1f40u), BZ_F(8));
    st<uint32_t>(call, (BZ_W(17) + 0x1f4cu), BZ_F(9));
    st<uint32_t>(call, (BZ_W(17) + 0x1f58u), BZ_F(10));
    st<uint32_t>(call, (BZ_W(17) + 0x1f5cu), BZ_F(12));
    st<uint32_t>(call, (BZ_W(17) + 0x1f60u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x1ff0u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(17) + 0x1f74u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x1f44u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x1f48u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x1f50u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x1f54u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x1fd8u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(17) + 0x1fe4u), BZ_F(3));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffab50u));
    st<uint32_t>(call, (BZ_W(17) + 0x1f34u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(17) + 0x1f64u), BZ_F(13));
    st<uint32_t>(call, (BZ_W(17) + 0x1fd0u), BZ_F(14));
    st<uint32_t>(call, (BZ_W(17) + 0x1fd4u), BZ_F(15));
    st<uint32_t>(call, (BZ_W(17) + 0x1fe0u), BZ_F(16));
    st<uint32_t>(call, (BZ_W(17) + 0x1fe8u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(17) + 0x1fecu), BZ_F(17));
    st<uint32_t>(call, (BZ_W(17) + 0x1ff4u), BZ_F(18));
    st<uint32_t>(call, (BZ_W(17) + 0x1ffcu), BZ_F(19));
    st<uint32_t>(call, (BZ_W(17) + 0x1f70u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(17) + 0x1f30u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(17) + 0x1f68u), BZ_F(24));
    st<uint32_t>(call, (BZ_W(17) + 0x1f6cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1fdcu), BZ_F(22));
    st<uint32_t>(call, (BZ_W(17) + 0x1ff8u), BZ_F(23));
    BZ_D(1) = 0xffffffffc2be0000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(1) = 0x41100000ull;
    BZ_F(2) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2e20000ull;
    BZ_F(3) = BZ_W(1);
    BZ_D(1) = 0x41380000ull;
    BZ_F(4) = BZ_W(1);
    BZ_D(1) = 0xffffffffc3200000ull;
    BZ_F(5) = BZ_W(1);
    BZ_D(1) = 0xffffffffc20c0000ull;
    BZ_F(6) = BZ_W(1);
    BZ_D(1) = 0x40d00000ull;
    BZ_F(7) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2800000ull;
    BZ_F(8) = BZ_W(1);
    BZ_D(1) = 0x41800000ull;
    BZ_F(9) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2a60000ull;
    BZ_F(10) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2a00000ull;
    BZ_F(12) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(17) + 0x1f78u), BZ_F(11));
    st<uint32_t>(call, (BZ_W(17) + 0x1f7cu), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x1f80u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x1f88u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(17) + 0x1f8cu), BZ_F(4));
    st<uint32_t>(call, (BZ_W(17) + 0x1f90u), BZ_F(11));
    st<uint32_t>(call, (BZ_W(17) + 0x1f94u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(17) + 0x1f98u), BZ_F(23));
    st<uint32_t>(call, (BZ_W(17) + 0x1fa0u), BZ_F(6));
    st<uint32_t>(call, (BZ_W(17) + 0x1fa4u), BZ_F(7));
    st<uint32_t>(call, (BZ_W(17) + 0x1facu), BZ_F(8));
    st<uint32_t>(call, (BZ_W(17) + 0x1fb0u), BZ_F(9));
    st<uint32_t>(call, (BZ_W(17) + 0x1fb8u), BZ_F(10));
    st<uint32_t>(call, (BZ_W(17) + 0x1fbcu), BZ_F(28));
    st<uint32_t>(call, (BZ_W(17) + 0x1fc0u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1fc4u), BZ_F(12));
    st<uint32_t>(call, (BZ_W(17) + 0x1fc8u), BZ_F(24));
    st<uint32_t>(call, (BZ_W(17) + 0x1f84u), BZ_F(11));
    st<uint32_t>(call, (BZ_W(17) + 0x1f9cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1fa8u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1fb4u), BZ_F(0)); goto L_1a7eb8;
L_1a5b7c:;
    BZ_D(1) = 0x42dc0000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffab54u));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffffab58u));
    BZ_D(1) = 0x40c00000ull;
    BZ_F(26) = BZ_W(1);
    BZ_D(1) = 0x40000000ull;
    BZ_F(27) = BZ_W(1);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffab5cu));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(28) + 0xffffab60u));
    BZ_D(1) = 0x432f0000ull;
    BZ_F(5) = BZ_W(1);
    BZ_F(6) = ld<uint32_t>(call, (BZ_W(28) + 0xffffab64u));
    BZ_F(7) = ld<uint32_t>(call, (BZ_W(28) + 0xffffab68u));
    BZ_F(8) = ld<uint32_t>(call, (BZ_W(28) + 0xffffab6cu));
    BZ_F(9) = ld<uint32_t>(call, (BZ_W(28) + 0xffffab70u));
    BZ_D(1) = 0x3f600000ull;
    BZ_F(10) = BZ_W(1);
    BZ_F(11) = ld<uint32_t>(call, (BZ_W(28) + 0xffffab74u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffffab78u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffffab7cu));
    BZ_D(1) = 0x3f400000ull;
    BZ_F(14) = BZ_W(1);
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffffab80u));
    BZ_F(16) = ld<uint32_t>(call, (BZ_W(28) + 0xffffab84u));
    BZ_F(17) = ld<uint32_t>(call, (BZ_W(28) + 0xffffab88u));
    BZ_F(18) = ld<uint32_t>(call, (BZ_W(28) + 0xffffab8cu));
    BZ_F(19) = ld<uint32_t>(call, (BZ_W(28) + 0xffffab90u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffffab94u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffffab98u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(28) + 0xffffab9cu));
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaba0u));
    BZ_F(24) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaba4u));
    BZ_F(25) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaba8u));
    st<uint32_t>(call, (BZ_W(17) + 0x3f0u), BZ_F(0));
    BZ_F(28) = ld<uint32_t>(call, (BZ_W(28) + 0xffffabacu));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffabb0u));
    st<uint32_t>(call, (BZ_W(17) + 0x340u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x328u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(17) + 0x310u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(17) + 0x300u), BZ_F(6));
    st<uint32_t>(call, (BZ_W(17) + 0x370u), BZ_F(7));
    st<uint32_t>(call, (BZ_W(17) + 0x374u), BZ_F(8));
    st<uint32_t>(call, (BZ_W(17) + 0x378u), BZ_F(9));
    st<uint32_t>(call, (BZ_W(17) + 0x37cu), BZ_F(10));
    st<uint32_t>(call, (BZ_W(17) + 0x380u), BZ_F(11));
    st<uint32_t>(call, (BZ_W(17) + 0x384u), BZ_F(12));
    st<uint32_t>(call, (BZ_W(17) + 0x364u), BZ_F(13));
    st<uint32_t>(call, (BZ_W(17) + 0x358u), BZ_F(14));
    st<uint32_t>(call, (BZ_W(17) + 0x344u), BZ_F(15));
    st<uint32_t>(call, (BZ_W(17) + 0x414u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x418u), BZ_F(16));
    st<uint32_t>(call, (BZ_W(17) + 0x40cu), BZ_F(17));
    st<uint32_t>(call, (BZ_W(17) + 0x394u), BZ_F(18));
    st<uint32_t>(call, (BZ_W(17) + 0x3a0u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(17) + 0x3a4u), BZ_F(19));
    st<uint32_t>(call, (BZ_W(17) + 0x3a8u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(17) + 0x3acu), BZ_F(21));
    st<uint32_t>(call, (BZ_W(17) + 0x3c0u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(17) + 0x3c4u), BZ_F(23));
    st<uint32_t>(call, (BZ_W(17) + 0x3b0u), BZ_F(24));
    st<uint32_t>(call, (BZ_W(17) + 0x3b4u), BZ_F(25));
    st<uint32_t>(call, (BZ_W(17) + 0x350u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x354u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x398u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(17) + 0x39cu), BZ_F(3));
    st<uint32_t>(call, (BZ_W(17) + 0x424u), BZ_F(31));
    st<uint32_t>(call, (BZ_W(17) + 0x420u), BZ_F(27));
    st<uint32_t>(call, (BZ_W(17) + 0x428u), BZ_F(26));
    st<uint32_t>(call, (BZ_W(17) + 0x3b8u), BZ_F(28));
    BZ_F(6) = ld<uint32_t>(call, (BZ_W(28) + 0xffffabb4u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffabb8u));
    BZ_D(1) = 0xffffffffc1500000ull;
    BZ_F(21) = BZ_W(1);
    BZ_D(1) = 0x425c0000ull;
    BZ_F(24) = BZ_W(1);
    BZ_D(1) = 0x42340000ull;
    BZ_F(22) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2700000ull;
    BZ_F(23) = BZ_W(1);
    BZ_D(1) = 0xffffffffc1c00000ull;
    BZ_F(2) = BZ_W(1);
    BZ_D(1) = 0xffffffffc1f00000ull;
    BZ_F(3) = BZ_W(1);
    BZ_D(1) = 0x40800000ull;
    BZ_F(4) = BZ_W(1);
    BZ_D(1) = 0xffffffffc21c0000ull;
    BZ_F(5) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2640000ull;
    BZ_F(7) = BZ_W(1);
    BZ_D(1) = 0x40e00000ull;
    BZ_F(8) = BZ_W(1);
    BZ_D(1) = 0xffffffffc28c0000ull;
    BZ_F(9) = BZ_W(1);
    BZ_D(1) = 0xffffffffc24c0000ull;
    BZ_F(10) = BZ_W(1);
    BZ_F(11) = ld<uint32_t>(call, (BZ_W(28) + 0xffffabbcu));
    BZ_D(1) = 0xffffffffc2aa0000ull;
    BZ_F(12) = BZ_W(1);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffffabc0u));
    BZ_D(1) = 0xffffffffc2ca0000ull;
    BZ_F(14) = BZ_W(1);
    BZ_D(1) = 0x41a00000ull;
    BZ_F(15) = BZ_W(1);
    BZ_D(1) = 0xffffffffc30c0000ull;
    BZ_F(16) = BZ_W(1);
    BZ_F(17) = ld<uint32_t>(call, (BZ_W(28) + 0xffffabc4u));
    BZ_D(1) = 0xffffffffc2220000ull;
    BZ_F(18) = BZ_W(1);
    BZ_D(1) = 0x40600000ull;
    BZ_F(19) = BZ_W(1);
    BZ_D(1) = 0x40400000ull;
    BZ_F(25) = BZ_W(1);
    BZ_D(1) = 0x40a00000ull;
    BZ_F(20) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(17) + 0x1f60u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1f48u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1f54u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1f3cu), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x1f40u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(17) + 0x1f44u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(17) + 0x1f4cu), BZ_F(5));
    st<uint32_t>(call, (BZ_W(17) + 0x1ff0u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x1fd8u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x1fe4u), BZ_F(1));
    BZ_D(1) = 0xffffffffc29e0000ull;
    BZ_F(0) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(17) + 0x3dcu), BZ_F(25));
    st<uint32_t>(call, (BZ_W(17) + 0x1f34u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(17) + 0x1f38u), BZ_F(27));
    st<uint32_t>(call, (BZ_W(17) + 0x1f58u), BZ_F(7));
    st<uint32_t>(call, (BZ_W(17) + 0x1f5cu), BZ_F(8));
    st<uint32_t>(call, (BZ_W(17) + 0x1f64u), BZ_F(9));
    st<uint32_t>(call, (BZ_W(17) + 0x1fd0u), BZ_F(10));
    st<uint32_t>(call, (BZ_W(17) + 0x1fd4u), BZ_F(11));
    st<uint32_t>(call, (BZ_W(17) + 0x1fdcu), BZ_F(12));
    st<uint32_t>(call, (BZ_W(17) + 0x1fe0u), BZ_F(13));
    st<uint32_t>(call, (BZ_W(17) + 0x1fe8u), BZ_F(14));
    st<uint32_t>(call, (BZ_W(17) + 0x1fecu), BZ_F(15));
    st<uint32_t>(call, (BZ_W(17) + 0x1ff4u), BZ_F(16));
    st<uint32_t>(call, (BZ_W(17) + 0x1ffcu), BZ_F(17));
    st<uint32_t>(call, (BZ_W(17) + 0x1f70u), BZ_F(18));
    st<uint32_t>(call, (BZ_W(17) + 0x1f74u), BZ_F(19));
    st<uint32_t>(call, (BZ_W(17) + 0x1f30u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(17) + 0x1f50u), BZ_F(26));
    st<uint32_t>(call, (BZ_W(17) + 0x1f68u), BZ_F(24));
    st<uint32_t>(call, (BZ_W(17) + 0x1f6cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1ff8u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(17) + 0x1f78u), BZ_F(6));
    st<uint32_t>(call, (BZ_W(17) + 0x1f7cu), BZ_F(23));
    st<uint32_t>(call, (BZ_W(17) + 0x1f80u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(17) + 0x1f88u), BZ_F(0));
    BZ_D(1) = 0xffffffffc3160000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffabc8u));
    BZ_D(1) = 0xffffffffc2280000ull;
    BZ_F(3) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2500000ull;
    BZ_F(4) = BZ_W(1);
    BZ_D(1) = 0x41000000ull;
    BZ_F(5) = BZ_W(1);
    BZ_D(1) = 0x41200000ull;
    BZ_F(0) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(17) + 0x1f94u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x1f8cu), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1f98u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(17) + 0x1fa0u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x1fa4u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(17) + 0x1facu), BZ_F(3));
    st<uint32_t>(call, (BZ_W(17) + 0x1fb0u), BZ_F(26));
    st<uint32_t>(call, (BZ_W(17) + 0x1fb8u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(17) + 0x1fbcu), BZ_F(5));
    st<uint32_t>(call, (BZ_W(17) + 0x1fc0u), BZ_F(6));
    st<uint32_t>(call, (BZ_W(17) + 0x1fc4u), BZ_F(23));
    st<uint32_t>(call, (BZ_W(17) + 0x1fc8u), BZ_F(24));
    st<uint32_t>(call, (BZ_W(17) + 0x1f84u), BZ_F(6));
    st<uint32_t>(call, (BZ_W(17) + 0x1f90u), BZ_F(6));
    st<uint32_t>(call, (BZ_W(17) + 0x1f9cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1fa8u), BZ_F(6));
    st<uint32_t>(call, (BZ_W(17) + 0x1fb4u), BZ_F(6)); goto L_1a7eb8;
L_1a5e54:;
    BZ_D(2) = 0x1b0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db0u)));
    { const bool c = BZ_D(3) != BZ_D(4); BZ_D(2) = 0x1a0000ull; if (c) { goto L_1a5e9c; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6650u)));
    { const bool c = BZ_D(4) == BZ_D(3); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_1a5e8c; } }
    { const bool c = BZ_D(4) != BZ_D(2);  if (c) { goto L_1a5e9c; } }
L_1a5e8c:;
    BZ_D(1) = 0x43070000ull;
    BZ_F(0) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(17) + 0x3f0u), BZ_F(0)); goto L_1a5eac;
L_1a5e9c:;
    BZ_D(1) = 0x42be0000ull;
    BZ_F(0) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(17) + 0x3f0u), BZ_F(0));
L_1a5eac:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffabccu));
    BZ_F(17) = ld<uint32_t>(call, (BZ_W(28) + 0xffffabd0u));
    st<uint32_t>(call, (BZ_W(17) + 0x340u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffabd4u));
    BZ_D(1) = 0x425c0000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(1) = 0x41000000ull;
    BZ_F(31) = BZ_W(1);
    BZ_D(1) = 0x40a00000ull;
    BZ_F(24) = BZ_W(1);
    BZ_F(25) = ld<uint32_t>(call, (BZ_W(28) + 0xffffabd8u));
    BZ_F(26) = ld<uint32_t>(call, (BZ_W(28) + 0xffffabdcu));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffabe0u));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffffabe4u));
    BZ_D(1) = 0x43430000ull;
    BZ_F(4) = BZ_W(1);
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(28) + 0xffffabe8u));
    BZ_F(6) = ld<uint32_t>(call, (BZ_W(28) + 0xffffabecu));
    BZ_F(7) = ld<uint32_t>(call, (BZ_W(28) + 0xffffabf0u));
    BZ_F(8) = ld<uint32_t>(call, (BZ_W(28) + 0xffffabf4u));
    BZ_F(9) = ld<uint32_t>(call, (BZ_W(28) + 0xffffabf8u));
    BZ_F(10) = ld<uint32_t>(call, (BZ_W(28) + 0xffffabfcu));
    BZ_F(11) = ld<uint32_t>(call, (BZ_W(28) + 0xffffac00u));
    BZ_D(1) = 0x3f400000ull;
    BZ_F(12) = BZ_W(1);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffffac04u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffffac08u));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffffac0cu));
    BZ_F(16) = ld<uint32_t>(call, (BZ_W(28) + 0xffffac10u));
    BZ_F(18) = ld<uint32_t>(call, (BZ_W(28) + 0xffffac14u));
    BZ_D(1) = 0x40600000ull;
    BZ_F(19) = BZ_W(1);
    BZ_D(1) = 0xffffffffc0400000ull;
    BZ_F(20) = BZ_W(1);
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffffac18u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(28) + 0xffffac1cu));
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(28) + 0xffffac20u));
    st<uint32_t>(call, (BZ_W(17) + 0x420u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x328u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(17) + 0x310u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(17) + 0x300u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(17) + 0x424u), BZ_F(6));
    st<uint32_t>(call, (BZ_W(17) + 0x374u), BZ_F(7));
    st<uint32_t>(call, (BZ_W(17) + 0x378u), BZ_F(8));
    st<uint32_t>(call, (BZ_W(17) + 0x37cu), BZ_F(9));
    st<uint32_t>(call, (BZ_W(17) + 0x380u), BZ_F(10));
    st<uint32_t>(call, (BZ_W(17) + 0x384u), BZ_F(11));
    st<uint32_t>(call, (BZ_W(17) + 0x358u), BZ_F(12));
    st<uint32_t>(call, (BZ_W(17) + 0x414u), BZ_F(13));
    st<uint32_t>(call, (BZ_W(17) + 0x418u), BZ_F(14));
    st<uint32_t>(call, (BZ_W(17) + 0x40cu), BZ_F(15));
    st<uint32_t>(call, (BZ_W(17) + 0x394u), BZ_F(16));
    st<uint32_t>(call, (BZ_W(17) + 0x3a0u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x3a4u), BZ_F(18));
    st<uint32_t>(call, (BZ_W(17) + 0x3a8u), BZ_F(19));
    st<uint32_t>(call, (BZ_W(17) + 0x3acu), BZ_F(20));
    st<uint32_t>(call, (BZ_W(17) + 0x3c0u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(17) + 0x3c4u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(17) + 0x3b4u), BZ_F(23));
    st<uint32_t>(call, (BZ_W(17) + 0x398u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x344u), BZ_F(25));
    st<uint32_t>(call, (BZ_W(17) + 0x354u), BZ_F(26));
    st<uint32_t>(call, (BZ_W(17) + 0x3b0u), BZ_F(24));
    st<uint32_t>(call, (BZ_W(17) + 0x1fc8u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x428u), BZ_F(31));
    st<uint32_t>(call, (BZ_W(17) + 0x370u), BZ_F(24));
    st<uint32_t>(call, (BZ_W(17) + 0x364u), BZ_F(17));
    st<uint32_t>(call, (BZ_W(17) + 0x330u), BZ_F(25));
    st<uint32_t>(call, (BZ_W(17) + 0x350u), BZ_F(26));
    BZ_F(30) = ld<uint32_t>(call, (BZ_W(28) + 0xffffac24u));
    st<uint32_t>(call, (BZ_W(17) + 0x39cu), BZ_F(0));
    BZ_D(1) = 0xffffffffc1a00000ull;
    BZ_F(2) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(17) + 0x3b8u), BZ_F(30));
    st<uint32_t>(call, (BZ_W(17) + 0x1f3cu), BZ_F(2));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(17) + 0x1fc8u));
    BZ_D(1) = 0x40200000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(1) = 0xffffffffc1200000ull;
    BZ_F(21) = BZ_W(1);
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(28) + 0xffffac28u));
    BZ_D(1) = 0x41200000ull;
    BZ_F(28) = BZ_W(1);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffac2cu));
    BZ_D(1) = 0x40000000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(1) = 0xffffffffc1a80000ull;
    BZ_F(3) = BZ_W(1);
    BZ_D(1) = 0x40800000ull;
    BZ_F(4) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2140000ull;
    BZ_F(5) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2640000ull;
    BZ_F(6) = BZ_W(1);
    BZ_F(7) = ld<uint32_t>(call, (BZ_W(28) + 0xffffac30u));
    BZ_D(1) = 0xffffffffc2a00000ull;
    BZ_F(8) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2040000ull;
    BZ_F(9) = BZ_W(1);
    BZ_D(1) = 0x40900000ull;
    BZ_F(10) = BZ_W(1);
    BZ_F(11) = ld<uint32_t>(call, (BZ_W(28) + 0xffffac34u));
    BZ_D(1) = 0xffffffffc2890000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(1) = 0x40d00000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2a90000ull;
    BZ_F(14) = BZ_W(1);
    BZ_D(1) = 0x41680000ull;
    BZ_F(15) = BZ_W(1);
    BZ_D(1) = 0xffffffffc30c0000ull;
    BZ_F(16) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2000000ull;
    BZ_F(18) = BZ_W(1);
    BZ_F(19) = ld<uint32_t>(call, (BZ_W(28) + 0xffffac38u));
    st<uint32_t>(call, (BZ_W(17) + 0x3dcu), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x1f38u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1f40u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(17) + 0x1f44u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(17) + 0x1f4cu), BZ_F(5));
    st<uint32_t>(call, (BZ_W(17) + 0x1f58u), BZ_F(6));
    st<uint32_t>(call, (BZ_W(17) + 0x1f60u), BZ_F(7));
    st<uint32_t>(call, (BZ_W(17) + 0x1f64u), BZ_F(8));
    st<uint32_t>(call, (BZ_W(17) + 0x1fd0u), BZ_F(9));
    st<uint32_t>(call, (BZ_W(17) + 0x1fd4u), BZ_F(10));
    st<uint32_t>(call, (BZ_W(17) + 0x1f68u), BZ_F(2));
    BZ_D(1) = 0x42340000ull;
    BZ_F(27) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(17) + 0x1f34u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(17) + 0x1f50u), BZ_F(31));
    st<uint32_t>(call, (BZ_W(17) + 0x1f54u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(17) + 0x1fd8u), BZ_F(11));
    st<uint32_t>(call, (BZ_W(17) + 0x1fdcu), BZ_F(12));
    st<uint32_t>(call, (BZ_W(17) + 0x1fe0u), BZ_F(13));
    st<uint32_t>(call, (BZ_W(17) + 0x1fe8u), BZ_F(14));
    st<uint32_t>(call, (BZ_W(17) + 0x1fecu), BZ_F(15));
    st<uint32_t>(call, (BZ_W(17) + 0x1ff4u), BZ_F(16));
    st<uint32_t>(call, (BZ_W(17) + 0x1ffcu), BZ_F(17));
    st<uint32_t>(call, (BZ_W(17) + 0x1f70u), BZ_F(18));
    st<uint32_t>(call, (BZ_W(17) + 0x1f74u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(17) + 0x1f78u), BZ_F(19));
    st<uint32_t>(call, (BZ_W(17) + 0x3d8u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(17) + 0x1f30u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(17) + 0x1f48u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(17) + 0x1f5cu), BZ_F(28));
    st<uint32_t>(call, (BZ_W(17) + 0x1f6cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1fe4u), BZ_F(17));
    st<uint32_t>(call, (BZ_W(17) + 0x1ff0u), BZ_F(17));
    BZ_D(1) = 0xffffffffc2400000ull;
    BZ_F(23) = BZ_W(1);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffac3cu));
    st<uint32_t>(call, (BZ_W(17) + 0x1ff8u), BZ_F(27));
    BZ_D(1) = 0x40400000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2840000ull;
    BZ_F(2) = BZ_W(1);
    BZ_D(1) = 0x40e00000ull;
    BZ_F(3) = BZ_W(1);
    BZ_D(1) = 0xffffffffc3110000ull;
    BZ_F(4) = BZ_W(1);
    BZ_D(1) = 0xffffffffc1c00000ull;
    BZ_F(5) = BZ_W(1);
    BZ_D(1) = 0x40c00000ull;
    BZ_F(6) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2080000ull;
    BZ_F(7) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2340000ull;
    BZ_F(8) = BZ_W(1);
    BZ_D(1) = 0x41400000ull;
    BZ_F(9) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2700000ull;
    BZ_F(10) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(17) + 0x1f7cu), BZ_F(23));
    st<uint32_t>(call, (BZ_W(17) + 0x1f80u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x1f88u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x1f8cu), BZ_F(3));
    st<uint32_t>(call, (BZ_W(17) + 0x1f94u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(17) + 0x1f98u), BZ_F(27));
    st<uint32_t>(call, (BZ_W(17) + 0x1fa0u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(17) + 0x1fa4u), BZ_F(6));
    st<uint32_t>(call, (BZ_W(17) + 0x1facu), BZ_F(7));
    st<uint32_t>(call, (BZ_W(17) + 0x1fb0u), BZ_F(28));
    st<uint32_t>(call, (BZ_W(17) + 0x1fb8u), BZ_F(8));
    st<uint32_t>(call, (BZ_W(17) + 0x1fbcu), BZ_F(9));
    st<uint32_t>(call, (BZ_W(17) + 0x1fc0u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1fc4u), BZ_F(10));
    st<uint32_t>(call, (BZ_W(17) + 0x1f84u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1f90u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1f9cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1fa8u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1fb4u), BZ_F(0)); goto L_1a7eb8;
L_1a61ac:;
    BZ_D(1) = 0x42dc0000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffac40u));
    st<uint32_t>(call, (BZ_W(17) + 0x3f0u), BZ_F(0));
    BZ_D(1) = 0x40c00000ull;
    BZ_F(10) = BZ_W(1);
    BZ_D(1) = 0x40000000ull;
    BZ_F(23) = BZ_W(1);
    BZ_F(25) = ld<uint32_t>(call, (BZ_W(28) + 0xffffac44u));
    BZ_F(24) = ld<uint32_t>(call, (BZ_W(28) + 0xffffac48u));
    BZ_D(1) = 0x40a00000ull;
    BZ_F(27) = BZ_W(1);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffac4cu));
    BZ_D(1) = 0x432f0000ull;
    BZ_F(3) = BZ_W(1);
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(28) + 0xffffac50u));
    BZ_D(1) = 0x40900000ull;
    BZ_F(5) = BZ_W(1);
    BZ_F(6) = ld<uint32_t>(call, (BZ_W(28) + 0xffffac54u));
    BZ_F(7) = ld<uint32_t>(call, (BZ_W(28) + 0xffffac58u));
    BZ_D(1) = 0x3fa00000ull;
    BZ_F(8) = BZ_W(1);
    BZ_F(9) = ld<uint32_t>(call, (BZ_W(28) + 0xffffac5cu));
    BZ_F(11) = ld<uint32_t>(call, (BZ_W(28) + 0xffffac60u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffffac64u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffffac68u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffffac6cu));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffffac70u));
    BZ_F(16) = ld<uint32_t>(call, (BZ_W(28) + 0xffffac74u));
    BZ_F(17) = ld<uint32_t>(call, (BZ_W(28) + 0xffffac78u));
    BZ_F(18) = ld<uint32_t>(call, (BZ_W(28) + 0xffffac7cu));
    BZ_D(1) = 0xffffffffc0a00000ull;
    BZ_F(19) = BZ_W(1);
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffffac80u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffffac84u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(28) + 0xffffac88u));
    BZ_D(1) = 0x41200000ull;
    BZ_F(0) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(17) + 0x340u), BZ_F(1));
    BZ_F(26) = ld<uint32_t>(call, (BZ_W(28) + 0xffffac8cu));
    st<uint32_t>(call, (BZ_W(17) + 0x328u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x310u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(17) + 0x300u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(17) + 0x370u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(17) + 0x374u), BZ_F(6));
    st<uint32_t>(call, (BZ_W(17) + 0x378u), BZ_F(7));
    st<uint32_t>(call, (BZ_W(17) + 0x37cu), BZ_F(8));
    st<uint32_t>(call, (BZ_W(17) + 0x380u), BZ_F(9));
    st<uint32_t>(call, (BZ_W(17) + 0x384u), BZ_F(11));
    st<uint32_t>(call, (BZ_W(17) + 0x364u), BZ_F(12));
    st<uint32_t>(call, (BZ_W(17) + 0x358u), BZ_F(13));
    st<uint32_t>(call, (BZ_W(17) + 0x354u), BZ_F(25));
    st<uint32_t>(call, (BZ_W(17) + 0x414u), BZ_F(14));
    st<uint32_t>(call, (BZ_W(17) + 0x418u), BZ_F(15));
    st<uint32_t>(call, (BZ_W(17) + 0x40cu), BZ_F(16));
    st<uint32_t>(call, (BZ_W(17) + 0x394u), BZ_F(17));
    st<uint32_t>(call, (BZ_W(17) + 0x3a4u), BZ_F(18));
    st<uint32_t>(call, (BZ_W(17) + 0x3acu), BZ_F(19));
    st<uint32_t>(call, (BZ_W(17) + 0x3c0u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(17) + 0x3c4u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(17) + 0x3b0u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(17) + 0x428u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x350u), BZ_F(25));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffac90u));
    st<uint32_t>(call, (BZ_W(17) + 0x424u), BZ_F(31));
    st<uint32_t>(call, (BZ_W(17) + 0x344u), BZ_F(24));
    st<uint32_t>(call, (BZ_W(17) + 0x420u), BZ_F(23));
    st<uint32_t>(call, (BZ_W(17) + 0x330u), BZ_F(24));
    st<uint32_t>(call, (BZ_W(17) + 0x398u), BZ_F(10));
    st<uint32_t>(call, (BZ_W(17) + 0x39cu), BZ_F(10));
    st<uint32_t>(call, (BZ_W(17) + 0x3a0u), BZ_F(10));
    st<uint32_t>(call, (BZ_W(17) + 0x3a8u), BZ_F(27));
    st<uint32_t>(call, (BZ_W(17) + 0x3b4u), BZ_F(26));
    st<uint32_t>(call, (BZ_W(17) + 0x3dcu), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffac94u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffac98u));
    BZ_D(1) = 0xffffffffc1c00000ull;
    BZ_F(3) = BZ_W(1);
    BZ_D(1) = 0xffffffffc20a0000ull;
    BZ_F(4) = BZ_W(1);
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(28) + 0xffffac9cu));
    BZ_D(1) = 0xffffffffc23a0000ull;
    BZ_F(6) = BZ_W(1);
    BZ_D(1) = 0xffffffffc28f0000ull;
    BZ_F(7) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2a00000ull;
    BZ_F(8) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2700000ull;
    BZ_F(9) = BZ_W(1);
    BZ_D(1) = 0xffffffffc3080000ull;
    BZ_F(11) = BZ_W(1);
    BZ_D(1) = 0x41400000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(1) = 0x41200000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(1) = 0xffffffffc1500000ull;
    BZ_F(18) = BZ_W(1);
    BZ_F(19) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaca0u));
    BZ_D(1) = 0x425c0000ull;
    BZ_F(22) = BZ_W(1);
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaca4u));
    BZ_D(1) = 0x42340000ull;
    BZ_F(21) = BZ_W(1);
    BZ_D(1) = 0x40400000ull;
    BZ_F(25) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2f40000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(1) = 0x41500000ull;
    BZ_F(14) = BZ_W(1);
    BZ_D(1) = 0xffffffffc30c0000ull;
    BZ_F(15) = BZ_W(1);
    BZ_F(16) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaca8u));
    BZ_D(1) = 0xffffffffc2300000ull;
    BZ_F(17) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(17) + 0x3b8u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x3d8u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x1f3cu), BZ_F(3));
    st<uint32_t>(call, (BZ_W(17) + 0x1f40u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(17) + 0x1f48u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(17) + 0x1f4cu), BZ_F(6));
    st<uint32_t>(call, (BZ_W(17) + 0x1f58u), BZ_F(7));
    st<uint32_t>(call, (BZ_W(17) + 0x1f5cu), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x1f64u), BZ_F(8));
    st<uint32_t>(call, (BZ_W(17) + 0x1fd0u), BZ_F(9));
    st<uint32_t>(call, (BZ_W(17) + 0x1fdcu), BZ_F(11));
    st<uint32_t>(call, (BZ_W(17) + 0x1fe0u), BZ_F(12));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffacacu));
    BZ_F(11) = ld<uint32_t>(call, (BZ_W(28) + 0xffffacb0u));
    BZ_D(1) = 0x41080000ull;
    BZ_F(12) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(17) + 0x468u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x1f34u), BZ_F(18));
    st<uint32_t>(call, (BZ_W(17) + 0x1f50u), BZ_F(27));
    st<uint32_t>(call, (BZ_W(17) + 0x1f60u), BZ_F(19));
    st<uint32_t>(call, (BZ_W(17) + 0x1fe4u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(17) + 0x1fe8u), BZ_F(13));
    st<uint32_t>(call, (BZ_W(17) + 0x1fecu), BZ_F(14));
    st<uint32_t>(call, (BZ_W(17) + 0x1ff4u), BZ_F(15));
    st<uint32_t>(call, (BZ_W(17) + 0x1ffcu), BZ_F(16));
    st<uint32_t>(call, (BZ_W(17) + 0x1f70u), BZ_F(17));
    st<uint32_t>(call, (BZ_W(17) + 0x1f30u), BZ_F(18));
    st<uint32_t>(call, (BZ_W(17) + 0x1f38u), BZ_F(23));
    st<uint32_t>(call, (BZ_W(17) + 0x1f44u), BZ_F(25));
    st<uint32_t>(call, (BZ_W(17) + 0x1f54u), BZ_F(19));
    st<uint32_t>(call, (BZ_W(17) + 0x1f68u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(17) + 0x1f6cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1fd4u), BZ_F(10));
    st<uint32_t>(call, (BZ_W(17) + 0x1fd8u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(17) + 0x1ff0u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1ff8u), BZ_F(21));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffacb4u));
    BZ_D(1) = 0xffffffffc2a20000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2b60000ull;
    BZ_F(3) = BZ_W(1);
    BZ_D(1) = 0xffffffffc3250000ull;
    BZ_F(4) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2180000ull;
    BZ_F(5) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2440000ull;
    BZ_F(6) = BZ_W(1);
    BZ_D(1) = 0x41480000ull;
    BZ_F(7) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2880000ull;
    BZ_F(8) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2960000ull;
    BZ_F(9) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(17) + 0x1f74u), BZ_F(23));
    st<uint32_t>(call, (BZ_W(17) + 0x1f78u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1f7cu), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x1f80u), BZ_F(25));
    st<uint32_t>(call, (BZ_W(17) + 0x1f88u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(17) + 0x1f8cu), BZ_F(10));
    st<uint32_t>(call, (BZ_W(17) + 0x1f90u), BZ_F(11));
    st<uint32_t>(call, (BZ_W(17) + 0x1f94u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(17) + 0x1f98u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(17) + 0x1fa0u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(17) + 0x1facu), BZ_F(6));
    st<uint32_t>(call, (BZ_W(17) + 0x1fb0u), BZ_F(7));
    st<uint32_t>(call, (BZ_W(17) + 0x1fb8u), BZ_F(8));
    st<uint32_t>(call, (BZ_W(17) + 0x1fbcu), BZ_F(12));
    st<uint32_t>(call, (BZ_W(17) + 0x1fc0u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x1fc4u), BZ_F(9));
    st<uint32_t>(call, (BZ_W(17) + 0x1fc8u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(17) + 0x1f84u), BZ_F(11));
    st<uint32_t>(call, (BZ_W(17) + 0x1f9cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1fa4u), BZ_F(12));
    st<uint32_t>(call, (BZ_W(17) + 0x1fa8u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x1fb4u), BZ_F(2)); goto L_1a7eb8;
L_1a64ac:;
    BZ_D(1) = 0x40c00000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffacb8u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffacbcu));
    st<uint32_t>(call, (BZ_W(17) + 0x1fd4u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x340u), BZ_F(1));
    BZ_F(16) = ld<uint32_t>(call, (BZ_W(28) + 0xffffacc0u));
    st<uint32_t>(call, (BZ_W(17) + 0x328u), BZ_F(2));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffffacc4u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(28) + 0xffffacc8u));
    BZ_D(1) = 0x43070000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(1) = 0x432a0000ull;
    BZ_F(3) = BZ_W(1);
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(28) + 0xffffacccu));
    BZ_D(1) = 0x41600000ull;
    BZ_F(5) = BZ_W(1);
    BZ_F(6) = ld<uint32_t>(call, (BZ_W(28) + 0xffffacd0u));
    BZ_F(7) = ld<uint32_t>(call, (BZ_W(28) + 0xffffacd4u));
    BZ_D(1) = 0x3e800000ull;
    BZ_F(8) = BZ_W(1);
    BZ_F(9) = ld<uint32_t>(call, (BZ_W(28) + 0xffffacd8u));
    BZ_F(10) = ld<uint32_t>(call, (BZ_W(28) + 0xffffacdcu));
    BZ_F(11) = ld<uint32_t>(call, (BZ_W(28) + 0xfffface0u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xfffface4u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xfffface8u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffffacecu));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffffacf0u));
    BZ_D(1) = 0xffffffffc0c00000ull;
    BZ_F(17) = BZ_W(1);
    BZ_F(18) = ld<uint32_t>(call, (BZ_W(28) + 0xffffacf4u));
    BZ_F(19) = ld<uint32_t>(call, (BZ_W(28) + 0xffffacf8u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffffacfcu));
    BZ_D(1) = 0x40400000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(17) + 0x1fd4u));
    st<uint32_t>(call, (BZ_W(17) + 0x3f0u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x420u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x310u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(17) + 0x300u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(17) + 0x428u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(17) + 0x374u), BZ_F(6));
    st<uint32_t>(call, (BZ_W(17) + 0x378u), BZ_F(7));
    st<uint32_t>(call, (BZ_W(17) + 0x37cu), BZ_F(8));
    st<uint32_t>(call, (BZ_W(17) + 0x380u), BZ_F(9));
    st<uint32_t>(call, (BZ_W(17) + 0x384u), BZ_F(10));
    st<uint32_t>(call, (BZ_W(17) + 0x414u), BZ_F(11));
    st<uint32_t>(call, (BZ_W(17) + 0x418u), BZ_F(12));
    st<uint32_t>(call, (BZ_W(17) + 0x40cu), BZ_F(13));
    st<uint32_t>(call, (BZ_W(17) + 0x394u), BZ_F(14));
    st<uint32_t>(call, (BZ_W(17) + 0x3a4u), BZ_F(15));
    st<uint32_t>(call, (BZ_W(17) + 0x3acu), BZ_F(17));
    st<uint32_t>(call, (BZ_W(17) + 0x3c0u), BZ_F(18));
    st<uint32_t>(call, (BZ_W(17) + 0x3c4u), BZ_F(19));
    st<uint32_t>(call, (BZ_W(17) + 0x3b0u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(17) + 0x424u), BZ_F(31));
    st<uint32_t>(call, (BZ_W(17) + 0x358u), BZ_F(30));
    st<uint32_t>(call, (BZ_W(17) + 0x344u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(17) + 0x354u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(17) + 0x370u), BZ_F(30));
    st<uint32_t>(call, (BZ_W(17) + 0x364u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x330u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(17) + 0x350u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(17) + 0x398u), BZ_F(16));
    st<uint32_t>(call, (BZ_W(17) + 0x39cu), BZ_F(16));
    st<uint32_t>(call, (BZ_W(17) + 0x3a0u), BZ_F(16));
    st<uint32_t>(call, (BZ_W(17) + 0x3a8u), BZ_F(2));
    BZ_F(28) = ld<uint32_t>(call, (BZ_W(28) + 0xffffad00u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffad04u));
    BZ_D(1) = 0x40800000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(1) = 0x40600000ull;
    BZ_F(2) = BZ_W(1);
    BZ_D(1) = 0x40000000ull;
    BZ_F(3) = BZ_W(1);
    BZ_D(1) = 0xffffffffc1d80000ull;
    BZ_F(4) = BZ_W(1);
    BZ_D(1) = 0x40900000ull;
    BZ_F(5) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2400000ull;
    BZ_F(6) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2a00000ull;
    BZ_F(8) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2480000ull;
    BZ_F(9) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(17) + 0x3b4u), BZ_F(28));
    BZ_F(7) = ld<uint32_t>(call, (BZ_W(28) + 0xffffad08u));
    BZ_D(1) = 0xffffffffc1500000ull;
    BZ_F(17) = BZ_W(1);
    BZ_D(1) = 0xffffffffc20c0000ull;
    BZ_F(26) = BZ_W(1);
    BZ_F(25) = ld<uint32_t>(call, (BZ_W(28) + 0xffffad0cu));
    BZ_D(1) = 0x40d00000ull;
    BZ_F(18) = BZ_W(1);
    BZ_F(19) = ld<uint32_t>(call, (BZ_W(28) + 0xffffad10u));
    BZ_D(1) = 0xffffffffc28e0000ull;
    BZ_F(23) = BZ_W(1);
    BZ_D(1) = 0x425c0000ull;
    BZ_F(27) = BZ_W(1);
    BZ_D(1) = 0x42340000ull;
    BZ_F(24) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2e20000ull;
    BZ_F(10) = BZ_W(1);
    BZ_D(1) = 0x41100000ull;
    BZ_F(11) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2fc0000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(1) = 0x41a00000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(1) = 0xffffffffc30c0000ull;
    BZ_F(14) = BZ_W(1);
    BZ_D(1) = 0xffffffffc22c0000ull;
    BZ_F(15) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(17) + 0x3b8u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x3dcu), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x3d8u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x1f38u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(17) + 0x1f3cu), BZ_F(4));
    st<uint32_t>(call, (BZ_W(17) + 0x1f44u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(17) + 0x1f4cu), BZ_F(6));
    st<uint32_t>(call, (BZ_W(17) + 0x1f64u), BZ_F(8));
    st<uint32_t>(call, (BZ_W(17) + 0x1fd0u), BZ_F(9));
    BZ_D(1) = 0x3fc00000ull;
    BZ_F(20) = BZ_W(1);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffad14u));
    BZ_D(1) = 0x41000000ull;
    BZ_F(9) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(17) + 0x468u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x1f34u), BZ_F(17));
    st<uint32_t>(call, (BZ_W(17) + 0x1f5cu), BZ_F(18));
    st<uint32_t>(call, (BZ_W(17) + 0x1f60u), BZ_F(19));
    st<uint32_t>(call, (BZ_W(17) + 0x1fdcu), BZ_F(10));
    st<uint32_t>(call, (BZ_W(17) + 0x1fe0u), BZ_F(11));
    st<uint32_t>(call, (BZ_W(17) + 0x1fe8u), BZ_F(12));
    st<uint32_t>(call, (BZ_W(17) + 0x1fecu), BZ_F(13));
    st<uint32_t>(call, (BZ_W(17) + 0x1ff4u), BZ_F(14));
    st<uint32_t>(call, (BZ_W(17) + 0x1f70u), BZ_F(15));
    st<uint32_t>(call, (BZ_W(17) + 0x1f30u), BZ_F(17));
    st<uint32_t>(call, (BZ_W(17) + 0x1f40u), BZ_F(26));
    st<uint32_t>(call, (BZ_W(17) + 0x1f48u), BZ_F(25));
    st<uint32_t>(call, (BZ_W(17) + 0x1f50u), BZ_F(18));
    st<uint32_t>(call, (BZ_W(17) + 0x1f54u), BZ_F(19));
    st<uint32_t>(call, (BZ_W(17) + 0x1f58u), BZ_F(23));
    st<uint32_t>(call, (BZ_W(17) + 0x1f68u), BZ_F(27));
    st<uint32_t>(call, (BZ_W(17) + 0x1f6cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1fd8u), BZ_F(7));
    st<uint32_t>(call, (BZ_W(17) + 0x1fe4u), BZ_F(7));
    st<uint32_t>(call, (BZ_W(17) + 0x1ff0u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1ff8u), BZ_F(24));
    st<uint32_t>(call, (BZ_W(17) + 0x1ffcu), BZ_F(7));
    BZ_D(1) = 0xffffffffc2a80000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffad18u));
    BZ_D(1) = 0xffffffffc3200000ull;
    BZ_F(3) = BZ_W(1);
    BZ_D(1) = 0xffffffffc24c0000ull;
    BZ_F(4) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2780000ull;
    BZ_F(5) = BZ_W(1);
    BZ_D(1) = 0x41300000ull;
    BZ_F(6) = BZ_W(1);
    BZ_D(1) = 0xffffffffc28c0000ull;
    BZ_F(8) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(17) + 0x1f74u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(17) + 0x1f78u), BZ_F(7));
    st<uint32_t>(call, (BZ_W(17) + 0x1f7cu), BZ_F(23));
    st<uint32_t>(call, (BZ_W(17) + 0x1f80u), BZ_F(16));
    st<uint32_t>(call, (BZ_W(17) + 0x1f84u), BZ_F(25));
    st<uint32_t>(call, (BZ_W(17) + 0x1f88u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x1f8cu), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x1f94u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(17) + 0x1f98u), BZ_F(24));
    st<uint32_t>(call, (BZ_W(17) + 0x1fa0u), BZ_F(26));
    st<uint32_t>(call, (BZ_W(17) + 0x1facu), BZ_F(4));
    st<uint32_t>(call, (BZ_W(17) + 0x1fb0u), BZ_F(9));
    st<uint32_t>(call, (BZ_W(17) + 0x1fb8u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(17) + 0x1fbcu), BZ_F(6));
    st<uint32_t>(call, (BZ_W(17) + 0x1fc0u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1fc4u), BZ_F(8));
    st<uint32_t>(call, (BZ_W(17) + 0x1fc8u), BZ_F(27));
    st<uint32_t>(call, (BZ_W(17) + 0x1f90u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1f9cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1fa4u), BZ_F(9));
    st<uint32_t>(call, (BZ_W(17) + 0x1fa8u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1fb4u), BZ_F(0)); goto L_1a7eb8;
L_1a6794:;
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffffad1cu));
    BZ_D(1) = 0x41000000ull;
    BZ_F(0) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(17) + 0x394u), BZ_F(21));
    BZ_D(1) = 0x425c0000ull;
    BZ_F(21) = BZ_W(1);
    BZ_F(28) = ld<uint32_t>(call, (BZ_W(28) + 0xffffad20u));
    BZ_D(1) = 0x43070000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffad24u));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffffad28u));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(28) + 0xffffad2cu));
    BZ_D(1) = 0x432a0000ull;
    BZ_F(5) = BZ_W(1);
    BZ_F(6) = ld<uint32_t>(call, (BZ_W(28) + 0xffffad30u));
    BZ_D(1) = 0x41700000ull;
    BZ_F(7) = BZ_W(1);
    BZ_F(8) = ld<uint32_t>(call, (BZ_W(28) + 0xffffad34u));
    BZ_F(9) = ld<uint32_t>(call, (BZ_W(28) + 0xffffad38u));
    BZ_F(10) = ld<uint32_t>(call, (BZ_W(28) + 0xffffad3cu));
    BZ_F(11) = ld<uint32_t>(call, (BZ_W(28) + 0xffffad40u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffffad44u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffffad48u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffffad4cu));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffffad50u));
    BZ_F(16) = ld<uint32_t>(call, (BZ_W(28) + 0xffffad54u));
    BZ_F(17) = ld<uint32_t>(call, (BZ_W(28) + 0xffffad58u));
    BZ_F(18) = ld<uint32_t>(call, (BZ_W(28) + 0xffffad5cu));
    BZ_F(19) = ld<uint32_t>(call, (BZ_W(28) + 0xffffad60u));
    BZ_D(1) = 0x3f400000ull;
    BZ_F(20) = BZ_W(1);
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(28) + 0xffffad64u));
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(28) + 0xffffad68u));
    BZ_F(24) = ld<uint32_t>(call, (BZ_W(28) + 0xffffad6cu));
    BZ_F(25) = ld<uint32_t>(call, (BZ_W(28) + 0xffffad70u));
    BZ_F(26) = ld<uint32_t>(call, (BZ_W(28) + 0xffffad74u));
    BZ_F(27) = ld<uint32_t>(call, (BZ_W(28) + 0xffffad78u));
    st<uint32_t>(call, (BZ_W(17) + 0x3f0u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x340u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x420u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(17) + 0x328u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(17) + 0x310u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(17) + 0x300u), BZ_F(6));
    st<uint32_t>(call, (BZ_W(17) + 0x428u), BZ_F(7));
    st<uint32_t>(call, (BZ_W(17) + 0x370u), BZ_F(8));
    st<uint32_t>(call, (BZ_W(17) + 0x374u), BZ_F(9));
    st<uint32_t>(call, (BZ_W(17) + 0x378u), BZ_F(10));
    st<uint32_t>(call, (BZ_W(17) + 0x37cu), BZ_F(11));
    st<uint32_t>(call, (BZ_W(17) + 0x380u), BZ_F(12));
    st<uint32_t>(call, (BZ_W(17) + 0x384u), BZ_F(13));
    st<uint32_t>(call, (BZ_W(17) + 0x364u), BZ_F(14));
    st<uint32_t>(call, (BZ_W(17) + 0x358u), BZ_F(15));
    st<uint32_t>(call, (BZ_W(17) + 0x330u), BZ_F(16));
    st<uint32_t>(call, (BZ_W(17) + 0x344u), BZ_F(17));
    st<uint32_t>(call, (BZ_W(17) + 0x414u), BZ_F(18));
    st<uint32_t>(call, (BZ_W(17) + 0x418u), BZ_F(19));
    st<uint32_t>(call, (BZ_W(17) + 0x40cu), BZ_F(20));
    st<uint32_t>(call, (BZ_W(17) + 0x3a0u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x3a4u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(17) + 0x3a8u), BZ_F(23));
    st<uint32_t>(call, (BZ_W(17) + 0x3acu), BZ_F(24));
    st<uint32_t>(call, (BZ_W(17) + 0x3c0u), BZ_F(25));
    st<uint32_t>(call, (BZ_W(17) + 0x3c4u), BZ_F(26));
    st<uint32_t>(call, (BZ_W(17) + 0x3b0u), BZ_F(27));
    st<uint32_t>(call, (BZ_W(17) + 0x398u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x424u), BZ_F(31));
    st<uint32_t>(call, (BZ_W(17) + 0x354u), BZ_F(28));
    st<uint32_t>(call, (BZ_W(17) + 0x1fc8u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(17) + 0x350u), BZ_F(28));
    BZ_F(30) = ld<uint32_t>(call, (BZ_W(28) + 0xffffad7cu));
    st<uint32_t>(call, (BZ_W(17) + 0x39cu), BZ_F(0));
    BZ_F(25) = ld<uint32_t>(call, (BZ_W(28) + 0xffffad80u));
    st<uint32_t>(call, (BZ_W(17) + 0x3b4u), BZ_F(30));
    st<uint32_t>(call, (BZ_W(17) + 0x1f60u), BZ_F(25));
    st<uint32_t>(call, (BZ_W(17) + 0x1f54u), BZ_F(25));
    BZ_D(1) = 0xffffffffc1700000ull;
    BZ_F(23) = BZ_W(1);
    BZ_D(1) = 0x40b00000ull;
    BZ_F(24) = BZ_W(1);
    BZ_F(26) = ld<uint32_t>(call, (BZ_W(28) + 0xffffad84u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffad88u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffad8cu));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffffad90u));
    BZ_D(1) = 0x40000000ull;
    BZ_F(4) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2100000ull;
    BZ_F(5) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2480000ull;
    BZ_F(6) = BZ_W(1);
    BZ_F(7) = ld<uint32_t>(call, (BZ_W(28) + 0xffffad94u));
    BZ_D(1) = 0xffffffffc2980000ull;
    BZ_F(8) = BZ_W(1);
    BZ_F(9) = ld<uint32_t>(call, (BZ_W(28) + 0xffffad98u));
    BZ_D(1) = 0xffffffffc2ea0000ull;
    BZ_F(10) = BZ_W(1);
    BZ_F(25) = ld<uint32_t>(call, (BZ_W(17) + 0x1fc8u));
    BZ_F(11) = ld<uint32_t>(call, (BZ_W(28) + 0xffffad9cu));
    BZ_D(1) = 0xffffffffc2f00000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2340000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(1) = 0x40e00000ull;
    BZ_F(14) = BZ_W(1);
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffffada0u));
    BZ_D(1) = 0xffffffffc3200000ull;
    BZ_F(16) = BZ_W(1);
    BZ_D(1) = 0x41600000ull;
    BZ_F(17) = BZ_W(1);
    BZ_D(1) = 0x41b00000ull;
    BZ_F(18) = BZ_W(1);
    BZ_D(1) = 0xffffffffc30c0000ull;
    BZ_F(19) = BZ_W(1);
    BZ_D(1) = 0x42340000ull;
    BZ_F(20) = BZ_W(1);
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffffada4u));
    BZ_D(1) = 0xffffffffc2a00000ull;
    BZ_F(22) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(17) + 0x3b8u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x3dcu), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x3d8u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(17) + 0x1f38u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(17) + 0x1f3cu), BZ_F(5));
    st<uint32_t>(call, (BZ_W(17) + 0x1f40u), BZ_F(6));
    st<uint32_t>(call, (BZ_W(17) + 0x1f48u), BZ_F(7));
    st<uint32_t>(call, (BZ_W(17) + 0x1f4cu), BZ_F(8));
    st<uint32_t>(call, (BZ_W(17) + 0x1f50u), BZ_F(9));
    st<uint32_t>(call, (BZ_W(17) + 0x1f58u), BZ_F(10));
    BZ_D(1) = 0xffffffffc31b0000ull;
    BZ_F(27) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(17) + 0x1f34u), BZ_F(23));
    st<uint32_t>(call, (BZ_W(17) + 0x1f5cu), BZ_F(11));
    st<uint32_t>(call, (BZ_W(17) + 0x1f64u), BZ_F(12));
    st<uint32_t>(call, (BZ_W(17) + 0x1fd0u), BZ_F(13));
    st<uint32_t>(call, (BZ_W(17) + 0x1fd4u), BZ_F(14));
    st<uint32_t>(call, (BZ_W(17) + 0x1fd8u), BZ_F(15));
    st<uint32_t>(call, (BZ_W(17) + 0x1fdcu), BZ_F(16));
    st<uint32_t>(call, (BZ_W(17) + 0x1fe0u), BZ_F(17));
    st<uint32_t>(call, (BZ_W(17) + 0x1fecu), BZ_F(18));
    st<uint32_t>(call, (BZ_W(17) + 0x1ff0u), BZ_F(26));
    st<uint32_t>(call, (BZ_W(17) + 0x1ff4u), BZ_F(19));
    st<uint32_t>(call, (BZ_W(17) + 0x1ff8u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(17) + 0x1ffcu), BZ_F(21));
    st<uint32_t>(call, (BZ_W(17) + 0x1f70u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(17) + 0x1f74u), BZ_F(24));
    st<uint32_t>(call, (BZ_W(17) + 0x1f30u), BZ_F(23));
    st<uint32_t>(call, (BZ_W(17) + 0x1f44u), BZ_F(24));
    st<uint32_t>(call, (BZ_W(17) + 0x1f68u), BZ_F(25));
    st<uint32_t>(call, (BZ_W(17) + 0x1f6cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1fe4u), BZ_F(26));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffada8u));
    BZ_D(1) = 0xffffffffc2f20000ull;
    BZ_F(1) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(17) + 0x1fe8u), BZ_F(27));
    st<uint32_t>(call, (BZ_W(17) + 0x1f78u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1f7cu), BZ_F(1));
    BZ_D(1) = 0x41200000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(1) = 0x41400000ull;
    BZ_F(2) = BZ_W(1);
    BZ_D(1) = 0xffffffffc33e0000ull;
    BZ_F(3) = BZ_W(1);
    BZ_D(1) = 0x42480000ull;
    BZ_F(4) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2360000ull;
    BZ_F(5) = BZ_W(1);
    BZ_D(1) = 0x41100000ull;
    BZ_F(6) = BZ_W(1);
    BZ_D(1) = 0xffffffffc27e0000ull;
    BZ_F(7) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2b90000ull;
    BZ_F(8) = BZ_W(1);
    BZ_D(1) = 0x41880000ull;
    BZ_F(9) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2c80000ull;
    BZ_F(10) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(17) + 0x1f88u), BZ_F(27));
    st<uint32_t>(call, (BZ_W(17) + 0x1f8cu), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x1f94u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(17) + 0x1f98u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(17) + 0x1fa0u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(17) + 0x1fa4u), BZ_F(6));
    st<uint32_t>(call, (BZ_W(17) + 0x1facu), BZ_F(7));
    st<uint32_t>(call, (BZ_W(17) + 0x1fb0u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x1fb8u), BZ_F(8));
    st<uint32_t>(call, (BZ_W(17) + 0x1fbcu), BZ_F(9));
    st<uint32_t>(call, (BZ_W(17) + 0x1fc0u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1fc4u), BZ_F(10));
    st<uint32_t>(call, (BZ_W(17) + 0x1f80u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x1f84u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1f90u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1f9cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1fa8u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1fb4u), BZ_F(0)); goto L_1a7eb8;
L_1a6a9c:;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffadacu));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffffadb0u));
    st<uint32_t>(call, (BZ_W(17) + 0x340u), BZ_F(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffadb4u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(28) + 0xffffadb8u));
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(28) + 0xffffadbcu));
    BZ_D(1) = 0x40000000ull;
    BZ_F(26) = BZ_W(1);
    BZ_D(1) = 0x43070000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffffadc0u));
    BZ_D(1) = 0x432a0000ull;
    BZ_F(4) = BZ_W(1);
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(28) + 0xffffadc4u));
    BZ_F(6) = ld<uint32_t>(call, (BZ_W(28) + 0xffffadc8u));
    BZ_F(7) = ld<uint32_t>(call, (BZ_W(28) + 0xffffadccu));
    BZ_F(8) = ld<uint32_t>(call, (BZ_W(28) + 0xffffadd0u));
    BZ_F(9) = ld<uint32_t>(call, (BZ_W(28) + 0xffffadd4u));
    BZ_F(10) = ld<uint32_t>(call, (BZ_W(28) + 0xffffadd8u));
    BZ_F(11) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaddcu));
    BZ_D(1) = 0x3f400000ull;
    BZ_F(12) = BZ_W(1);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffffade0u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffffade4u));
    BZ_D(1) = 0xffffffffc0900000ull;
    BZ_F(15) = BZ_W(1);
    BZ_D(1) = 0x40b00000ull;
    BZ_F(16) = BZ_W(1);
    BZ_F(17) = ld<uint32_t>(call, (BZ_W(28) + 0xffffade8u));
    BZ_F(18) = ld<uint32_t>(call, (BZ_W(28) + 0xffffadecu));
    BZ_F(19) = ld<uint32_t>(call, (BZ_W(28) + 0xffffadf0u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffffadf4u));
    BZ_D(1) = 0x41200000ull;
    BZ_F(2) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(17) + 0x3b0u), BZ_F(21));
    BZ_F(27) = ld<uint32_t>(call, (BZ_W(28) + 0xffffadf8u));
    st<uint32_t>(call, (BZ_W(17) + 0x3f0u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x328u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(17) + 0x310u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(17) + 0x300u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(17) + 0x374u), BZ_F(6));
    st<uint32_t>(call, (BZ_W(17) + 0x378u), BZ_F(7));
    st<uint32_t>(call, (BZ_W(17) + 0x37cu), BZ_F(8));
    st<uint32_t>(call, (BZ_W(17) + 0x380u), BZ_F(9));
    st<uint32_t>(call, (BZ_W(17) + 0x384u), BZ_F(10));
    st<uint32_t>(call, (BZ_W(17) + 0x364u), BZ_F(11));
    st<uint32_t>(call, (BZ_W(17) + 0x358u), BZ_F(12));
    st<uint32_t>(call, (BZ_W(17) + 0x344u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(17) + 0x354u), BZ_F(23));
    st<uint32_t>(call, (BZ_W(17) + 0x414u), BZ_F(13));
    st<uint32_t>(call, (BZ_W(17) + 0x418u), BZ_F(14));
    st<uint32_t>(call, (BZ_W(17) + 0x394u), BZ_F(15));
    st<uint32_t>(call, (BZ_W(17) + 0x3a0u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x3a4u), BZ_F(16));
    st<uint32_t>(call, (BZ_W(17) + 0x3a8u), BZ_F(17));
    st<uint32_t>(call, (BZ_W(17) + 0x3acu), BZ_F(18));
    st<uint32_t>(call, (BZ_W(17) + 0x3c0u), BZ_F(19));
    st<uint32_t>(call, (BZ_W(17) + 0x3c4u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(17) + 0x428u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x330u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(17) + 0x350u), BZ_F(23));
    st<uint32_t>(call, (BZ_W(17) + 0x398u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x39cu), BZ_F(0));
    BZ_D(1) = 0xffffffffc3200000ull;
    BZ_F(21) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(17) + 0x424u), BZ_F(31));
    st<uint32_t>(call, (BZ_W(17) + 0x40cu), BZ_F(30));
    st<uint32_t>(call, (BZ_W(17) + 0x420u), BZ_F(26));
    st<uint32_t>(call, (BZ_W(17) + 0x370u), BZ_F(30));
    st<uint32_t>(call, (BZ_W(17) + 0x3b4u), BZ_F(27));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffadfcu));
    BZ_D(1) = 0x41700000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffae00u));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffffae04u));
    BZ_D(1) = 0xffffffffc2200000ull;
    BZ_F(4) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2280000ull;
    BZ_F(5) = BZ_W(1);
    BZ_D(1) = 0x40e00000ull;
    BZ_F(6) = BZ_W(1);
    BZ_F(7) = ld<uint32_t>(call, (BZ_W(28) + 0xffffae08u));
    BZ_D(1) = 0xffffffffc28c0000ull;
    BZ_F(8) = BZ_W(1);
    BZ_D(1) = 0x41300000ull;
    BZ_F(9) = BZ_W(1);
    BZ_F(10) = ld<uint32_t>(call, (BZ_W(28) + 0xffffae0cu));
    BZ_D(1) = 0xffffffffc2fa0000ull;
    BZ_F(11) = BZ_W(1);
    BZ_D(1) = 0x41800000ull;
    BZ_F(12) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(17) + 0x1ff4u), BZ_F(21));
    BZ_D(1) = 0xffffffffc1500000ull;
    BZ_F(24) = BZ_W(1);
    BZ_D(1) = 0x425c0000ull;
    BZ_F(28) = BZ_W(1);
    BZ_F(25) = ld<uint32_t>(call, (BZ_W(28) + 0xffffae10u));
    BZ_D(1) = 0x41200000ull;
    BZ_F(21) = BZ_W(1);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffffae14u));
    BZ_D(1) = 0xffffffffc3020000ull;
    BZ_F(14) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2840000ull;
    BZ_F(15) = BZ_W(1);
    BZ_D(1) = 0x41180000ull;
    BZ_F(16) = BZ_W(1);
    BZ_D(1) = 0xffffffffc3430000ull;
    BZ_F(17) = BZ_W(1);
    BZ_D(1) = 0x41a00000ull;
    BZ_F(18) = BZ_W(1);
    BZ_D(1) = 0xffffffffc31b0000ull;
    BZ_F(19) = BZ_W(1);
    BZ_D(1) = 0x41940000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(1) = 0x42480000ull;
    BZ_F(22) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2ac0000ull;
    BZ_F(23) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(17) + 0x3b8u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x3dcu), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x3d8u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(17) + 0x1f3cu), BZ_F(4));
    st<uint32_t>(call, (BZ_W(17) + 0x1f40u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(17) + 0x1f44u), BZ_F(6));
    st<uint32_t>(call, (BZ_W(17) + 0x1f48u), BZ_F(7));
    st<uint32_t>(call, (BZ_W(17) + 0x1f4cu), BZ_F(8));
    st<uint32_t>(call, (BZ_W(17) + 0x1f50u), BZ_F(9));
    st<uint32_t>(call, (BZ_W(17) + 0x1f54u), BZ_F(10));
    st<uint32_t>(call, (BZ_W(17) + 0x1f58u), BZ_F(11));
    st<uint32_t>(call, (BZ_W(17) + 0x1f5cu), BZ_F(12));
    st<uint32_t>(call, (BZ_W(17) + 0x1ff0u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x1fd8u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x1fe4u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffae18u));
    st<uint32_t>(call, (BZ_W(17) + 0x1f34u), BZ_F(24));
    st<uint32_t>(call, (BZ_W(17) + 0x1f38u), BZ_F(26));
    st<uint32_t>(call, (BZ_W(17) + 0x1f60u), BZ_F(13));
    st<uint32_t>(call, (BZ_W(17) + 0x1f64u), BZ_F(14));
    st<uint32_t>(call, (BZ_W(17) + 0x1fd0u), BZ_F(15));
    st<uint32_t>(call, (BZ_W(17) + 0x1fd4u), BZ_F(16));
    st<uint32_t>(call, (BZ_W(17) + 0x1fdcu), BZ_F(17));
    st<uint32_t>(call, (BZ_W(17) + 0x1fe0u), BZ_F(18));
    st<uint32_t>(call, (BZ_W(17) + 0x1fe8u), BZ_F(19));
    st<uint32_t>(call, (BZ_W(17) + 0x1fecu), BZ_F(20));
    st<uint32_t>(call, (BZ_W(17) + 0x1ff8u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(17) + 0x1f70u), BZ_F(23));
    st<uint32_t>(call, (BZ_W(17) + 0x1f30u), BZ_F(24));
    st<uint32_t>(call, (BZ_W(17) + 0x1f68u), BZ_F(28));
    st<uint32_t>(call, (BZ_W(17) + 0x1f6cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1ffcu), BZ_F(25));
    st<uint32_t>(call, (BZ_W(17) + 0x1f74u), BZ_F(21));
    BZ_D(1) = 0xffffffffc3070000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(1) = 0xffffffffc3180000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffffae1cu));
    BZ_D(1) = 0xffffffffc3390000ull;
    BZ_F(4) = BZ_W(1);
    BZ_D(1) = 0x42340000ull;
    BZ_F(5) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2080000ull;
    BZ_F(6) = BZ_W(1);
    BZ_D(1) = 0x41080000ull;
    BZ_F(7) = BZ_W(1);
    BZ_F(8) = ld<uint32_t>(call, (BZ_W(28) + 0xffffae20u));
    BZ_D(1) = 0x41280000ull;
    BZ_F(9) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2820000ull;
    BZ_F(10) = BZ_W(1);
    BZ_D(1) = 0x41580000ull;
    BZ_F(11) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2960000ull;
    BZ_F(12) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(17) + 0x1f78u), BZ_F(25));
    st<uint32_t>(call, (BZ_W(17) + 0x1f7cu), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x1f80u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(17) + 0x1f88u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x1f8cu), BZ_F(3));
    st<uint32_t>(call, (BZ_W(17) + 0x1f94u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(17) + 0x1f98u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(17) + 0x1fa0u), BZ_F(6));
    st<uint32_t>(call, (BZ_W(17) + 0x1fa4u), BZ_F(7));
    st<uint32_t>(call, (BZ_W(17) + 0x1facu), BZ_F(8));
    st<uint32_t>(call, (BZ_W(17) + 0x1fb0u), BZ_F(9));
    st<uint32_t>(call, (BZ_W(17) + 0x1fb8u), BZ_F(10));
    st<uint32_t>(call, (BZ_W(17) + 0x1fbcu), BZ_F(11));
    st<uint32_t>(call, (BZ_W(17) + 0x1fc0u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1fc4u), BZ_F(12));
    st<uint32_t>(call, (BZ_W(17) + 0x1fc8u), BZ_F(28));
    st<uint32_t>(call, (BZ_W(17) + 0x1f84u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1f90u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1f9cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1fa8u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1fb4u), BZ_F(0)); goto L_1a7eb8;
L_1a6da8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2);  if (c) { goto L_1a6dc4; } }
    BZ_D(1) = 0x43160000ull;
    BZ_F(0) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(17) + 0x3f0u), BZ_F(0)); goto L_1a6dd4;
L_1a6dc4:;
    BZ_D(1) = 0x437a0000ull;
    BZ_F(0) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(17) + 0x3f0u), BZ_F(0));
L_1a6dd4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_F(17) = ld<uint32_t>(call, (BZ_W(28) + 0xffffae24u));
    BZ_D(1) = 0x3f400000ull;
    BZ_F(15) = BZ_W(1);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_F(16) = ld<uint32_t>(call, (BZ_W(28) + 0xffffae28u));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffffae2cu));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffae30u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffae34u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffae38u));
    BZ_D(1) = 0x43480000ull;
    BZ_F(3) = BZ_W(1);
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(28) + 0xffffae3cu));
    BZ_D(1) = 0x41200000ull;
    BZ_F(5) = BZ_W(1);
    BZ_F(6) = ld<uint32_t>(call, (BZ_W(28) + 0xffffae40u));
    BZ_F(7) = ld<uint32_t>(call, (BZ_W(28) + 0xffffae44u));
    BZ_F(8) = ld<uint32_t>(call, (BZ_W(28) + 0xffffae48u));
    BZ_F(9) = ld<uint32_t>(call, (BZ_W(28) + 0xffffae4cu));
    BZ_F(10) = ld<uint32_t>(call, (BZ_W(28) + 0xffffae50u));
    BZ_F(11) = ld<uint32_t>(call, (BZ_W(28) + 0xffffae54u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffffae58u));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x6650u)));
    st<uint32_t>(call, (BZ_W(17) + 0x340u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x420u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x328u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x310u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(17) + 0x300u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(17) + 0x428u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(17) + 0x424u), BZ_F(6));
    st<uint32_t>(call, (BZ_W(17) + 0x374u), BZ_F(7));
    st<uint32_t>(call, (BZ_W(17) + 0x378u), BZ_F(17));
    st<uint32_t>(call, (BZ_W(17) + 0x380u), BZ_F(8));
    st<uint32_t>(call, (BZ_W(17) + 0x384u), BZ_F(9));
    st<uint32_t>(call, (BZ_W(17) + 0x364u), BZ_F(10));
    st<uint32_t>(call, (BZ_W(17) + 0x358u), BZ_F(15));
    st<uint32_t>(call, (BZ_W(17) + 0x344u), BZ_F(16));
    st<uint32_t>(call, (BZ_W(17) + 0x354u), BZ_F(14));
    st<uint32_t>(call, (BZ_W(17) + 0x414u), BZ_F(11));
    st<uint32_t>(call, (BZ_W(17) + 0x418u), BZ_F(12));
    st<uint32_t>(call, (BZ_W(17) + 0x40cu), BZ_F(13));
    st<uint32_t>(call, (BZ_W(17) + 0x370u), BZ_F(17));
    st<uint32_t>(call, (BZ_W(17) + 0x37cu), BZ_F(15));
    st<uint32_t>(call, (BZ_W(17) + 0x330u), BZ_F(16));
    { const bool c = BZ_D(2) != BZ_D(4); st<uint32_t>(call, (BZ_W(17) + 0x350u), BZ_F(14)); if (c) { goto L_1a6ef0; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x64u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2058u)));
    st<uint32_t>(call, (BZ_W(17) + 0x3f8u), BZ_W(2));
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d4ff8u, 0x1a6eb4u)) return; // hierSetSwitch__FP11_hierswitchi
L_1a6eb4:;
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x4bu);
    st<uint32_t>(call, (BZ_W(17) + 0x3fcu), BZ_W(16));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x205cu))); if (call.callGuest(8, 0x1d4ff8u, 0x1a6ec8u)) return; // hierSetSwitch__FP11_hierswitchi
L_1a6ec8:;
    st<uint32_t>(call, (BZ_W(17) + 0x400u), BZ_W(16));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2060u))); if (call.callGuest(8, 0x1d4ff8u, 0x1a6ed8u)) return; // hierSetSwitch__FP11_hierswitchi
L_1a6ed8:;
    st<uint32_t>(call, (BZ_W(17) + 0x404u), BZ_W(16));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2064u))); if (call.callGuest(8, 0x1d4ff8u, 0x1a6ee8u)) return; // hierSetSwitch__FP11_hierswitchi
L_1a6ee8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x580u))); goto L_1a6f40;
L_1a6ef0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x23u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2058u)));
    st<uint32_t>(call, (BZ_W(17) + 0x3f8u), BZ_W(2));
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d4ff8u, 0x1a6f04u)) return; // hierSetSwitch__FP11_hierswitchi
L_1a6f04:;
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x19u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x205cu)));
    st<uint32_t>(call, (BZ_W(17) + 0x3fcu), BZ_W(2));
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d4ff8u, 0x1a6f1cu)) return; // hierSetSwitch__FP11_hierswitchi
L_1a6f1c:;
    st<uint32_t>(call, (BZ_W(17) + 0x400u), BZ_W(16));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2060u))); if (call.callGuest(8, 0x1d4ff8u, 0x1a6f2cu)) return; // hierSetSwitch__FP11_hierswitchi
L_1a6f2c:;
    st<uint32_t>(call, (BZ_W(17) + 0x404u), BZ_W(16));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2064u))); if (call.callGuest(8, 0x1d4ff8u, 0x1a6f3cu)) return; // hierSetSwitch__FP11_hierswitchi
L_1a6f3c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x580u)));
L_1a6f40:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_1a6f64; } }
    BZ_D(4) = 0x1b0000ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xeu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db0u)));
    { const bool c = BZ_D(3) == BZ_D(5); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2018u))); goto L_1a6fcc; } }
L_1a6f64:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffae5cu));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffae60u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffae64u));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffffae68u));
    BZ_D(1) = 0xffffffffc1b00000ull;
    BZ_F(4) = BZ_W(1);
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(28) + 0xffffae6cu));
    BZ_F(6) = ld<uint32_t>(call, (BZ_W(28) + 0xffffae70u));
    BZ_D(1) = 0x41600000ull;
    BZ_F(7) = BZ_W(1);
    BZ_D(1) = 0xffffffffc1d80000ull;
    BZ_F(8) = BZ_W(1);
    BZ_F(9) = ld<uint32_t>(call, (BZ_W(28) + 0xffffae74u));
    st<uint32_t>(call, (BZ_W(17) + 0x394u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x3a0u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x3a4u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x3a8u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(17) + 0x3acu), BZ_F(4));
    st<uint32_t>(call, (BZ_W(17) + 0x3c0u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(17) + 0x3c4u), BZ_F(6));
    st<uint32_t>(call, (BZ_W(17) + 0x3b0u), BZ_F(7));
    st<uint32_t>(call, (BZ_W(17) + 0x3b4u), BZ_F(8));
    st<uint32_t>(call, (BZ_W(17) + 0x3b8u), BZ_F(9));
    st<uint32_t>(call, (BZ_W(17) + 0x398u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x39cu), BZ_F(0)); goto L_1a7064;
L_1a6fcc:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffae78u));
    BZ_F(7) = ld<uint32_t>(call, (BZ_W(28) + 0xffffae7cu));
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_F(9) = ld<uint32_t>(call, (BZ_W(28) + 0xffffae80u));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u);
    BZ_F(8) = ld<uint32_t>(call, (BZ_W(28) + 0xffffae84u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffae88u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffae8cu));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffffae90u));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(28) + 0xffffae94u));
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(28) + 0xffffae98u));
    BZ_F(6) = ld<uint32_t>(call, (BZ_W(28) + 0xffffae9cu));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20a4u)));
    BZ_D(1) = 0xffffffffc1680000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(1) = 0x40800000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(1) = 0x41f00000ull;
    BZ_F(14) = BZ_W(1);
    BZ_D(1) = 0x42440000ull;
    BZ_F(15) = BZ_W(1);
    BZ_D(1) = 0x420c0000ull;
    BZ_F(16) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(17) + 0x394u), BZ_F(7));
    st<uint32_t>(call, (BZ_W(17) + 0x3a0u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x3a4u), BZ_F(9));
    st<uint32_t>(call, (BZ_W(17) + 0x3a8u), BZ_F(8));
    st<uint32_t>(call, (BZ_W(17) + 0x3acu), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x3c0u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x3c4u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(17) + 0x3b0u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(17) + 0x3b4u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(17) + 0x3b8u), BZ_F(6));
    st<uint32_t>(call, (BZ_W(17) + 0x398u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x39cu), BZ_F(0)); if (call.callGuest(8, 0x12ce88u, 0x1a705cu)) return; // forceFieldCreate__FPA3_A3_fP8_fvectorifffff
L_1a705c:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x12d030u, 0x1a7064u)) return; // forceFieldSetState__Fi
L_1a7064:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaea0u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaea4u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaea8u));
    BZ_D(1) = 0x41200000ull;
    BZ_F(3) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2200000ull;
    BZ_F(4) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2600000ull;
    BZ_F(5) = BZ_W(1);
    BZ_D(1) = 0x41a80000ull;
    BZ_F(6) = BZ_W(1);
    BZ_F(7) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaeacu));
    BZ_D(1) = 0xffffffffc2b00000ull;
    BZ_F(8) = BZ_W(1);
    BZ_D(1) = 0x41700000ull;
    BZ_F(9) = BZ_W(1);
    BZ_D(1) = 0xffffffffc1a00000ull;
    BZ_F(22) = BZ_W(1);
    BZ_D(1) = 0x41b00000ull;
    BZ_F(27) = BZ_W(1);
    BZ_D(1) = 0x425c0000ull;
    BZ_F(28) = BZ_W(1);
    BZ_D(1) = 0xffffffffc3480000ull;
    BZ_F(25) = BZ_W(1);
    BZ_D(1) = 0x42480000ull;
    BZ_F(26) = BZ_W(1);
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaeb0u));
    BZ_F(10) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaeb4u));
    BZ_D(1) = 0xffffffffc3050000ull;
    BZ_F(11) = BZ_W(1);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaeb8u));
    BZ_D(1) = 0xffffffffc30c0000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2d40000ull;
    BZ_F(14) = BZ_W(1);
    BZ_D(1) = 0x41280000ull;
    BZ_F(15) = BZ_W(1);
    BZ_D(1) = 0x42420000ull;
    BZ_F(16) = BZ_W(1);
    BZ_D(1) = 0xffffffffc31b0000ull;
    BZ_F(17) = BZ_W(1);
    BZ_D(1) = 0x41180000ull;
    BZ_F(18) = BZ_W(1);
    BZ_D(1) = 0xffffffffc3200000ull;
    BZ_F(19) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2aa0000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(1) = 0x41400000ull;
    BZ_F(21) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(17) + 0x3dcu), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x3d8u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x1f38u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(17) + 0x1f3cu), BZ_F(4));
    st<uint32_t>(call, (BZ_W(17) + 0x1f40u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(17) + 0x1f44u), BZ_F(6));
    st<uint32_t>(call, (BZ_W(17) + 0x1f48u), BZ_F(7));
    st<uint32_t>(call, (BZ_W(17) + 0x1f4cu), BZ_F(8));
    st<uint32_t>(call, (BZ_W(17) + 0x1f50u), BZ_F(9));
    st<uint32_t>(call, (BZ_W(17) + 0x1ff0u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x1fd8u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x1fe4u), BZ_F(1));
    BZ_D(1) = 0xffffffffc2ec0000ull;
    BZ_F(24) = BZ_W(1);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaebcu));
    st<uint32_t>(call, (BZ_W(17) + 0x1f34u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(17) + 0x1f54u), BZ_F(10));
    st<uint32_t>(call, (BZ_W(17) + 0x1f58u), BZ_F(11));
    st<uint32_t>(call, (BZ_W(17) + 0x1f60u), BZ_F(12));
    st<uint32_t>(call, (BZ_W(17) + 0x1f64u), BZ_F(13));
    st<uint32_t>(call, (BZ_W(17) + 0x1fd0u), BZ_F(14));
    st<uint32_t>(call, (BZ_W(17) + 0x1fd4u), BZ_F(15));
    st<uint32_t>(call, (BZ_W(17) + 0x1fe0u), BZ_F(16));
    st<uint32_t>(call, (BZ_W(17) + 0x1fe8u), BZ_F(17));
    st<uint32_t>(call, (BZ_W(17) + 0x1fecu), BZ_F(18));
    st<uint32_t>(call, (BZ_W(17) + 0x1ff4u), BZ_F(19));
    st<uint32_t>(call, (BZ_W(17) + 0x1f70u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(17) + 0x1f74u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(17) + 0x1f78u), BZ_F(23));
    st<uint32_t>(call, (BZ_W(17) + 0x1f30u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(17) + 0x1f5cu), BZ_F(27));
    st<uint32_t>(call, (BZ_W(17) + 0x1f68u), BZ_F(28));
    st<uint32_t>(call, (BZ_W(17) + 0x1f6cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1fdcu), BZ_F(25));
    st<uint32_t>(call, (BZ_W(17) + 0x1ff8u), BZ_F(26));
    st<uint32_t>(call, (BZ_W(17) + 0x1ffcu), BZ_F(23));
    BZ_D(1) = 0x41a00000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(1) = 0xffffffffc3220000ull;
    BZ_F(2) = BZ_W(1);
    BZ_D(1) = 0x41880000ull;
    BZ_F(3) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2400000ull;
    BZ_F(4) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2a00000ull;
    BZ_F(5) = BZ_W(1);
    BZ_D(1) = 0x41800000ull;
    BZ_F(6) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2cc0000ull;
    BZ_F(7) = BZ_W(1);
    BZ_D(1) = 0x41d00000ull;
    BZ_F(8) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2dc0000ull;
    BZ_F(9) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(17) + 0x1f7cu), BZ_F(24));
    st<uint32_t>(call, (BZ_W(17) + 0x1f80u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x1f88u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x1f8cu), BZ_F(3));
    st<uint32_t>(call, (BZ_W(17) + 0x1f94u), BZ_F(25));
    st<uint32_t>(call, (BZ_W(17) + 0x1f98u), BZ_F(26));
    st<uint32_t>(call, (BZ_W(17) + 0x1fa0u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(17) + 0x1fa4u), BZ_F(27));
    st<uint32_t>(call, (BZ_W(17) + 0x1facu), BZ_F(5));
    st<uint32_t>(call, (BZ_W(17) + 0x1fb0u), BZ_F(6));
    st<uint32_t>(call, (BZ_W(17) + 0x1fb8u), BZ_F(7));
    st<uint32_t>(call, (BZ_W(17) + 0x1fbcu), BZ_F(8));
    st<uint32_t>(call, (BZ_W(17) + 0x1fc0u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1fc4u), BZ_F(9));
    st<uint32_t>(call, (BZ_W(17) + 0x1fc8u), BZ_F(28));
    st<uint32_t>(call, (BZ_W(17) + 0x1f84u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1f90u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1f9cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1fa8u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1fb4u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1fccu), BZ_W(0));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20a8u))); goto L_1a7ebc;
L_1a725c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x6650u)));
    { const bool c = BZ_D(3) != BZ_D(5);  if (c) { goto L_1a728c; } }
    BZ_D(1) = 0x43610000ull;
    BZ_F(0) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(17) + 0x3f0u), BZ_F(0)); goto L_1a7ebc;
L_1a728c:;
    BZ_D(1) = 0x42fa0000ull;
    BZ_F(0) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(17) + 0x3f0u), BZ_F(0)); goto L_1a7ebc;
L_1a729c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x580u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2);  if (c) { goto L_1a72bc; } }
    BZ_D(1) = 0x43160000ull;
    BZ_F(0) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(17) + 0x3f0u), BZ_F(0)); goto L_1a72cc;
L_1a72bc:;
    BZ_D(1) = 0x420c0000ull;
    BZ_F(0) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(17) + 0x3f0u), BZ_F(0));
L_1a72cc:;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaec0u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaec4u));
    st<uint32_t>(call, (BZ_W(17) + 0x420u), BZ_F(2));
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaec8u));
    BZ_D(1) = 0x42480000ull;
    BZ_F(2) = BZ_W(1);
    BZ_D(1) = 0x3f400000ull;
    BZ_F(24) = BZ_W(1);
    BZ_F(25) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaeccu));
    BZ_F(26) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaed0u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaed4u));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaed8u));
    BZ_D(1) = 0x437a0000ull;
    BZ_F(4) = BZ_W(1);
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaedcu));
    BZ_D(1) = 0x41200000ull;
    BZ_F(6) = BZ_W(1);
    BZ_F(7) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaee0u));
    BZ_F(8) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaee4u));
    BZ_F(9) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaee8u));
    BZ_F(10) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaeecu));
    BZ_F(11) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaef0u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaef4u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaef8u));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(14) = BZ_W(1);
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaefcu));
    BZ_F(16) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaf00u));
    BZ_F(17) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaf04u));
    BZ_D(1) = 0xffffffffc1cd0000ull;
    BZ_F(18) = BZ_W(1);
    BZ_F(19) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaf08u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaf0cu));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaf10u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaf14u));
    st<uint32_t>(call, (BZ_W(17) + 0x340u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x328u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(17) + 0x310u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(17) + 0x300u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(17) + 0x428u), BZ_F(6));
    st<uint32_t>(call, (BZ_W(17) + 0x424u), BZ_F(7));
    st<uint32_t>(call, (BZ_W(17) + 0x374u), BZ_F(8));
    st<uint32_t>(call, (BZ_W(17) + 0x378u), BZ_F(23));
    st<uint32_t>(call, (BZ_W(17) + 0x380u), BZ_F(9));
    st<uint32_t>(call, (BZ_W(17) + 0x384u), BZ_F(10));
    st<uint32_t>(call, (BZ_W(17) + 0x364u), BZ_F(11));
    st<uint32_t>(call, (BZ_W(17) + 0x414u), BZ_F(12));
    st<uint32_t>(call, (BZ_W(17) + 0x418u), BZ_F(13));
    st<uint32_t>(call, (BZ_W(17) + 0x40cu), BZ_F(14));
    st<uint32_t>(call, (BZ_W(17) + 0x394u), BZ_F(15));
    st<uint32_t>(call, (BZ_W(17) + 0x3a0u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x3a4u), BZ_F(16));
    st<uint32_t>(call, (BZ_W(17) + 0x3a8u), BZ_F(17));
    st<uint32_t>(call, (BZ_W(17) + 0x3acu), BZ_F(18));
    st<uint32_t>(call, (BZ_W(17) + 0x3c0u), BZ_F(19));
    st<uint32_t>(call, (BZ_W(17) + 0x3c4u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(17) + 0x3b0u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(17) + 0x3b4u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(17) + 0x370u), BZ_F(23));
    st<uint32_t>(call, (BZ_W(17) + 0x398u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x358u), BZ_F(24));
    st<uint32_t>(call, (BZ_W(17) + 0x344u), BZ_F(25));
    st<uint32_t>(call, (BZ_W(17) + 0x354u), BZ_F(26));
    st<uint32_t>(call, (BZ_W(17) + 0x1f98u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x37cu), BZ_F(24));
    st<uint32_t>(call, (BZ_W(17) + 0x330u), BZ_F(25));
    st<uint32_t>(call, (BZ_W(17) + 0x350u), BZ_F(26));
    BZ_F(29) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaf18u));
    st<uint32_t>(call, (BZ_W(17) + 0x39cu), BZ_F(0));
    BZ_D(1) = 0x41400000ull;
    BZ_F(21) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(17) + 0x3b8u), BZ_F(29));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaf1cu));
    st<uint32_t>(call, (BZ_W(17) + 0x1f74u), BZ_F(21));
    BZ_D(1) = 0xffffffffc1c00000ull;
    BZ_F(22) = BZ_W(1);
    BZ_D(1) = 0x41b00000ull;
    BZ_F(30) = BZ_W(1);
    BZ_D(1) = 0x425c0000ull;
    BZ_F(31) = BZ_W(1);
    BZ_D(1) = 0xffffffffc3480000ull;
    BZ_F(28) = BZ_W(1);
    BZ_F(27) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaf20u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaf24u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaf28u));
    BZ_D(1) = 0x40800000ull;
    BZ_F(3) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2200000ull;
    BZ_F(4) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2600000ull;
    BZ_F(5) = BZ_W(1);
    BZ_D(1) = 0x41a80000ull;
    BZ_F(6) = BZ_W(1);
    BZ_F(7) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaf2cu));
    BZ_D(1) = 0xffffffffc2b00000ull;
    BZ_F(8) = BZ_W(1);
    BZ_D(1) = 0x41700000ull;
    BZ_F(9) = BZ_W(1);
    BZ_F(10) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaf30u));
    BZ_D(1) = 0xffffffffc3050000ull;
    BZ_F(11) = BZ_W(1);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaf34u));
    BZ_D(1) = 0xffffffffc30c0000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2840000ull;
    BZ_F(14) = BZ_W(1);
    BZ_D(1) = 0x41280000ull;
    BZ_F(15) = BZ_W(1);
    BZ_D(1) = 0x42420000ull;
    BZ_F(16) = BZ_W(1);
    BZ_D(1) = 0xffffffffc31b0000ull;
    BZ_F(17) = BZ_W(1);
    BZ_D(1) = 0x41180000ull;
    BZ_F(18) = BZ_W(1);
    BZ_D(1) = 0xffffffffc3200000ull;
    BZ_F(19) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2aa0000ull;
    BZ_F(20) = BZ_W(1);
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(17) + 0x1f98u));
    st<uint32_t>(call, (BZ_W(17) + 0x3dcu), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x3d8u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1f38u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(17) + 0x1f3cu), BZ_F(4));
    st<uint32_t>(call, (BZ_W(17) + 0x1f40u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(17) + 0x1f44u), BZ_F(6));
    st<uint32_t>(call, (BZ_W(17) + 0x1f48u), BZ_F(7));
    st<uint32_t>(call, (BZ_W(17) + 0x1f4cu), BZ_F(8));
    st<uint32_t>(call, (BZ_W(17) + 0x1f50u), BZ_F(9));
    st<uint32_t>(call, (BZ_W(17) + 0x1ff0u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x1fd8u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x1fe4u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x1f34u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(17) + 0x1f54u), BZ_F(10));
    st<uint32_t>(call, (BZ_W(17) + 0x1f58u), BZ_F(11));
    st<uint32_t>(call, (BZ_W(17) + 0x1f60u), BZ_F(12));
    st<uint32_t>(call, (BZ_W(17) + 0x1f64u), BZ_F(13));
    st<uint32_t>(call, (BZ_W(17) + 0x1fd0u), BZ_F(14));
    st<uint32_t>(call, (BZ_W(17) + 0x1fd4u), BZ_F(15));
    st<uint32_t>(call, (BZ_W(17) + 0x1fe0u), BZ_F(16));
    st<uint32_t>(call, (BZ_W(17) + 0x1fe8u), BZ_F(17));
    st<uint32_t>(call, (BZ_W(17) + 0x1fecu), BZ_F(18));
    st<uint32_t>(call, (BZ_W(17) + 0x1ff4u), BZ_F(19));
    st<uint32_t>(call, (BZ_W(17) + 0x1f70u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(17) + 0x1f78u), BZ_F(27));
    st<uint32_t>(call, (BZ_W(17) + 0x1f30u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(17) + 0x1f5cu), BZ_F(30));
    st<uint32_t>(call, (BZ_W(17) + 0x1f68u), BZ_F(31));
    st<uint32_t>(call, (BZ_W(17) + 0x1f6cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1fdcu), BZ_F(28));
    st<uint32_t>(call, (BZ_W(17) + 0x1ff8u), BZ_F(21));
    BZ_D(1) = 0xffffffffc2ec0000ull;
    BZ_F(23) = BZ_W(1);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaf38u));
    st<uint32_t>(call, (BZ_W(17) + 0x1ffcu), BZ_F(27));
    BZ_D(1) = 0x41a00000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(1) = 0xffffffffc3220000ull;
    BZ_F(2) = BZ_W(1);
    BZ_D(1) = 0x41880000ull;
    BZ_F(3) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2400000ull;
    BZ_F(4) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2a00000ull;
    BZ_F(5) = BZ_W(1);
    BZ_D(1) = 0x41800000ull;
    BZ_F(6) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2cc0000ull;
    BZ_F(7) = BZ_W(1);
    BZ_D(1) = 0x41d00000ull;
    BZ_F(8) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2dc0000ull;
    BZ_F(9) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(17) + 0x1f7cu), BZ_F(23));
    st<uint32_t>(call, (BZ_W(17) + 0x1f80u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x1f88u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x1f8cu), BZ_F(3));
    st<uint32_t>(call, (BZ_W(17) + 0x1f94u), BZ_F(28));
    st<uint32_t>(call, (BZ_W(17) + 0x1fa0u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(17) + 0x1fa4u), BZ_F(30));
    st<uint32_t>(call, (BZ_W(17) + 0x1facu), BZ_F(5));
    st<uint32_t>(call, (BZ_W(17) + 0x1fb0u), BZ_F(6));
    st<uint32_t>(call, (BZ_W(17) + 0x1fb8u), BZ_F(7));
    st<uint32_t>(call, (BZ_W(17) + 0x1fbcu), BZ_F(8));
    st<uint32_t>(call, (BZ_W(17) + 0x1fc0u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1fc4u), BZ_F(9));
    st<uint32_t>(call, (BZ_W(17) + 0x1fc8u), BZ_F(31));
    st<uint32_t>(call, (BZ_W(17) + 0x1f84u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1f90u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1f9cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1fa8u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1fb4u), BZ_F(0)); goto L_1a7eb8;
L_1a75cc:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaf3cu));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaf40u));
    BZ_D(1) = 0x42200000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaf44u));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaf48u));
    BZ_D(1) = 0x437a0000ull;
    BZ_F(5) = BZ_W(1);
    BZ_F(6) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaf4cu));
    BZ_F(10) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaf50u));
    BZ_D(1) = 0x40200000ull;
    BZ_F(28) = BZ_W(1);
    BZ_F(26) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaf54u));
    BZ_D(1) = 0x41200000ull;
    BZ_F(7) = BZ_W(1);
    BZ_F(8) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaf58u));
    BZ_D(1) = 0x3fc00000ull;
    BZ_F(9) = BZ_W(1);
    BZ_F(11) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaf5cu));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaf60u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaf64u));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaf68u));
    BZ_D(1) = 0x3f400000ull;
    BZ_F(16) = BZ_W(1);
    BZ_F(17) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaf6cu));
    BZ_F(18) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaf70u));
    BZ_F(19) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaf74u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaf78u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaf7cu));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaf80u));
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaf84u));
    BZ_F(24) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaf88u));
    BZ_F(25) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaf8cu));
    st<uint32_t>(call, (BZ_W(17) + 0x3f0u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x340u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(17) + 0x328u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(17) + 0x310u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(17) + 0x300u), BZ_F(6));
    st<uint32_t>(call, (BZ_W(17) + 0x374u), BZ_F(10));
    st<uint32_t>(call, (BZ_W(17) + 0x40cu), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x3a0u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x354u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x414u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x398u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x39cu), BZ_F(1));
    BZ_F(27) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaf90u));
    st<uint32_t>(call, (BZ_W(17) + 0x428u), BZ_F(7));
    st<uint32_t>(call, (BZ_W(17) + 0x424u), BZ_F(8));
    st<uint32_t>(call, (BZ_W(17) + 0x370u), BZ_F(9));
    st<uint32_t>(call, (BZ_W(17) + 0x378u), BZ_F(11));
    st<uint32_t>(call, (BZ_W(17) + 0x37cu), BZ_F(12));
    st<uint32_t>(call, (BZ_W(17) + 0x380u), BZ_F(13));
    st<uint32_t>(call, (BZ_W(17) + 0x384u), BZ_F(14));
    st<uint32_t>(call, (BZ_W(17) + 0x364u), BZ_F(15));
    st<uint32_t>(call, (BZ_W(17) + 0x358u), BZ_F(16));
    st<uint32_t>(call, (BZ_W(17) + 0x350u), BZ_F(17));
    st<uint32_t>(call, (BZ_W(17) + 0x418u), BZ_F(18));
    st<uint32_t>(call, (BZ_W(17) + 0x394u), BZ_F(19));
    st<uint32_t>(call, (BZ_W(17) + 0x3a4u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(17) + 0x3a8u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(17) + 0x3acu), BZ_F(22));
    st<uint32_t>(call, (BZ_W(17) + 0x3c0u), BZ_F(23));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaf94u));
    BZ_D(1) = 0x40000000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(1) = 0xffffffffc1200000ull;
    BZ_F(2) = BZ_W(1);
    BZ_D(1) = 0xffffffffc1800000ull;
    BZ_F(3) = BZ_W(1);
    BZ_D(1) = 0xffffffffc1ec0000ull;
    BZ_F(4) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2100000ull;
    BZ_F(5) = BZ_W(1);
    BZ_D(1) = 0x41100000ull;
    BZ_F(6) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2a00000ull;
    BZ_F(10) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(17) + 0x344u), BZ_F(26));
    st<uint32_t>(call, (BZ_W(17) + 0x3c4u), BZ_F(24));
    st<uint32_t>(call, (BZ_W(17) + 0x3b0u), BZ_F(25));
    st<uint32_t>(call, (BZ_W(17) + 0x420u), BZ_F(28));
    st<uint32_t>(call, (BZ_W(17) + 0x330u), BZ_F(26));
    st<uint32_t>(call, (BZ_W(17) + 0x3b4u), BZ_F(27));
    BZ_F(7) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaf98u));
    BZ_F(8) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaf9cu));
    BZ_D(1) = 0x425c0000ull;
    BZ_F(9) = BZ_W(1);
    BZ_D(1) = 0x40400000ull;
    BZ_F(19) = BZ_W(1);
    BZ_D(1) = 0xffffffffc0f00000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(1) = 0x40800000ull;
    BZ_F(22) = BZ_W(1);
    BZ_D(1) = 0x40c00000ull;
    BZ_F(23) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2080000ull;
    BZ_F(11) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2640000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(1) = 0x40b00000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2880000ull;
    BZ_F(14) = BZ_W(1);
    BZ_D(1) = 0x40f00000ull;
    BZ_F(15) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2c80000ull;
    BZ_F(16) = BZ_W(1);
    BZ_F(17) = ld<uint32_t>(call, (BZ_W(28) + 0xffffafa0u));
    BZ_D(1) = 0xffffffffc20c0000ull;
    BZ_F(18) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(17) + 0x3b8u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1f38u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x1f3cu), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x1f40u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(17) + 0x1f4cu), BZ_F(4));
    st<uint32_t>(call, (BZ_W(17) + 0x1f58u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(17) + 0x1f5cu), BZ_F(6));
    st<uint32_t>(call, (BZ_W(17) + 0x1f64u), BZ_F(10));
    BZ_D(1) = 0xffffffffc2480000ull;
    BZ_F(21) = BZ_W(1);
    BZ_D(1) = 0xffffffffc28c0000ull;
    BZ_F(10) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(17) + 0x1f34u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(17) + 0x1fd0u), BZ_F(11));
    st<uint32_t>(call, (BZ_W(17) + 0x1fd4u), BZ_F(28));
    st<uint32_t>(call, (BZ_W(17) + 0x1fdcu), BZ_F(12));
    st<uint32_t>(call, (BZ_W(17) + 0x1fe0u), BZ_F(13));
    st<uint32_t>(call, (BZ_W(17) + 0x1fe8u), BZ_F(14));
    st<uint32_t>(call, (BZ_W(17) + 0x1fecu), BZ_F(15));
    st<uint32_t>(call, (BZ_W(17) + 0x1ff4u), BZ_F(16));
    st<uint32_t>(call, (BZ_W(17) + 0x1ffcu), BZ_F(17));
    st<uint32_t>(call, (BZ_W(17) + 0x1f70u), BZ_F(18));
    st<uint32_t>(call, (BZ_W(17) + 0x1f74u), BZ_F(19));
    st<uint32_t>(call, (BZ_W(17) + 0x3dcu), BZ_F(19));
    st<uint32_t>(call, (BZ_W(17) + 0x1f30u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(17) + 0x1f44u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(17) + 0x1f48u), BZ_F(7));
    st<uint32_t>(call, (BZ_W(17) + 0x1f50u), BZ_F(23));
    st<uint32_t>(call, (BZ_W(17) + 0x1f54u), BZ_F(7));
    st<uint32_t>(call, (BZ_W(17) + 0x1f60u), BZ_F(7));
    st<uint32_t>(call, (BZ_W(17) + 0x1f68u), BZ_F(9));
    st<uint32_t>(call, (BZ_W(17) + 0x1f6cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1fd8u), BZ_F(8));
    st<uint32_t>(call, (BZ_W(17) + 0x1fe4u), BZ_F(8));
    st<uint32_t>(call, (BZ_W(17) + 0x1ff0u), BZ_F(8));
    st<uint32_t>(call, (BZ_W(17) + 0x1ff8u), BZ_F(9));
    st<uint32_t>(call, (BZ_W(17) + 0x1f78u), BZ_F(7));
    BZ_D(1) = 0xffffffffc2820000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(1) = 0xffffffffc1980000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffafa4u));
    BZ_D(1) = 0xffffffffc1e40000ull;
    BZ_F(3) = BZ_W(1);
    BZ_D(1) = 0x41180000ull;
    BZ_F(4) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2140000ull;
    BZ_F(5) = BZ_W(1);
    BZ_D(1) = 0x41300000ull;
    BZ_F(6) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(17) + 0x1f7cu), BZ_F(21));
    st<uint32_t>(call, (BZ_W(17) + 0x1f80u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(17) + 0x1f88u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1f8cu), BZ_F(23));
    st<uint32_t>(call, (BZ_W(17) + 0x1f90u), BZ_F(7));
    st<uint32_t>(call, (BZ_W(17) + 0x1fa0u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x1fa4u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x1facu), BZ_F(3));
    st<uint32_t>(call, (BZ_W(17) + 0x1fb0u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(17) + 0x1fb8u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(17) + 0x1fbcu), BZ_F(6));
    st<uint32_t>(call, (BZ_W(17) + 0x1fc0u), BZ_F(8));
    st<uint32_t>(call, (BZ_W(17) + 0x1fc4u), BZ_F(10));
    st<uint32_t>(call, (BZ_W(17) + 0x1fc8u), BZ_F(9));
    st<uint32_t>(call, (BZ_W(17) + 0x1f84u), BZ_F(7));
    st<uint32_t>(call, (BZ_W(17) + 0x1f94u), BZ_F(10));
    st<uint32_t>(call, (BZ_W(17) + 0x1f98u), BZ_F(9));
    st<uint32_t>(call, (BZ_W(17) + 0x1f9cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1fa8u), BZ_F(8));
    st<uint32_t>(call, (BZ_W(17) + 0x1fb4u), BZ_F(8)); goto L_1a7eb8;
L_1a78a8:;
    BZ_D(1) = 0x41f00000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffafa8u));
    BZ_D(1) = 0x40600000ull;
    BZ_F(2) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(17) + 0x3f0u), BZ_F(0));
    BZ_D(1) = 0x40c00000ull;
    BZ_F(19) = BZ_W(1);
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(28) + 0xffffafacu));
    BZ_F(24) = ld<uint32_t>(call, (BZ_W(28) + 0xffffafb0u));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffffafb4u));
    BZ_D(1) = 0x43480000ull;
    BZ_F(4) = BZ_W(1);
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(28) + 0xffffafb8u));
    BZ_D(1) = 0x3fc00000ull;
    BZ_F(6) = BZ_W(1);
    BZ_F(7) = ld<uint32_t>(call, (BZ_W(28) + 0xffffafbcu));
    BZ_F(8) = ld<uint32_t>(call, (BZ_W(28) + 0xffffafc0u));
    BZ_F(9) = ld<uint32_t>(call, (BZ_W(28) + 0xffffafc4u));
    BZ_F(10) = ld<uint32_t>(call, (BZ_W(28) + 0xffffafc8u));
    BZ_D(1) = 0x3f400000ull;
    BZ_F(11) = BZ_W(1);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffffafccu));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffffafd0u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffffafd4u));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffffafd8u));
    BZ_F(16) = ld<uint32_t>(call, (BZ_W(28) + 0xffffafdcu));
    BZ_F(17) = ld<uint32_t>(call, (BZ_W(28) + 0xffffafe0u));
    BZ_F(18) = ld<uint32_t>(call, (BZ_W(28) + 0xffffafe4u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffffafe8u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffffafecu));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaff0u));
    BZ_D(1) = 0x41200000ull;
    BZ_F(0) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(17) + 0x340u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x420u), BZ_F(2));
    BZ_D(1) = 0xffffffffc1700000ull;
    BZ_F(25) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(17) + 0x328u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(17) + 0x310u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(17) + 0x300u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(17) + 0x428u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x370u), BZ_F(6));
    st<uint32_t>(call, (BZ_W(17) + 0x374u), BZ_F(7));
    st<uint32_t>(call, (BZ_W(17) + 0x378u), BZ_F(8));
    st<uint32_t>(call, (BZ_W(17) + 0x380u), BZ_F(9));
    st<uint32_t>(call, (BZ_W(17) + 0x384u), BZ_F(10));
    st<uint32_t>(call, (BZ_W(17) + 0x358u), BZ_F(11));
    st<uint32_t>(call, (BZ_W(17) + 0x350u), BZ_F(12));
    st<uint32_t>(call, (BZ_W(17) + 0x418u), BZ_F(13));
    st<uint32_t>(call, (BZ_W(17) + 0x40cu), BZ_F(14));
    st<uint32_t>(call, (BZ_W(17) + 0x394u), BZ_F(15));
    st<uint32_t>(call, (BZ_W(17) + 0x3a4u), BZ_F(16));
    st<uint32_t>(call, (BZ_W(17) + 0x3a8u), BZ_F(17));
    st<uint32_t>(call, (BZ_W(17) + 0x3acu), BZ_F(18));
    st<uint32_t>(call, (BZ_W(17) + 0x3c0u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(17) + 0x3c4u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(17) + 0x3b0u), BZ_F(22));
    BZ_D(1) = 0x40000000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(1) = 0xffffffffc1200000ull;
    BZ_F(2) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(17) + 0x424u), BZ_F(31));
    st<uint32_t>(call, (BZ_W(17) + 0x37cu), BZ_F(30));
    st<uint32_t>(call, (BZ_W(17) + 0x364u), BZ_F(26));
    st<uint32_t>(call, (BZ_W(17) + 0x344u), BZ_F(23));
    st<uint32_t>(call, (BZ_W(17) + 0x414u), BZ_F(24));
    st<uint32_t>(call, (BZ_W(17) + 0x330u), BZ_F(23));
    st<uint32_t>(call, (BZ_W(17) + 0x354u), BZ_F(24));
    st<uint32_t>(call, (BZ_W(17) + 0x398u), BZ_F(19));
    st<uint32_t>(call, (BZ_W(17) + 0x39cu), BZ_F(19));
    st<uint32_t>(call, (BZ_W(17) + 0x3a0u), BZ_F(19));
    st<uint32_t>(call, (BZ_W(17) + 0x3b4u), BZ_F(25));
    st<uint32_t>(call, (BZ_W(17) + 0x1f38u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x1f3cu), BZ_F(2));
    BZ_D(1) = 0x40400000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaff4u));
    BZ_D(1) = 0xffffffffc1800000ull;
    BZ_F(3) = BZ_W(1);
    BZ_D(1) = 0xffffffffc1ec0000ull;
    BZ_F(4) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2100000ull;
    BZ_F(5) = BZ_W(1);
    BZ_D(1) = 0x41100000ull;
    BZ_F(6) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2a00000ull;
    BZ_F(10) = BZ_W(1);
    BZ_D(1) = 0x40200000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(7) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaff8u));
    BZ_F(8) = ld<uint32_t>(call, (BZ_W(28) + 0xffffaffcu));
    BZ_D(1) = 0x425c0000ull;
    BZ_F(9) = BZ_W(1);
    BZ_D(1) = 0xffffffffc0f00000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(1) = 0x40800000ull;
    BZ_F(22) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2080000ull;
    BZ_F(11) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2640000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(1) = 0x40b00000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2880000ull;
    BZ_F(14) = BZ_W(1);
    BZ_D(1) = 0x40f00000ull;
    BZ_F(15) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2c80000ull;
    BZ_F(16) = BZ_W(1);
    BZ_F(17) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb000u));
    BZ_D(1) = 0xffffffffc20c0000ull;
    BZ_F(18) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(17) + 0x3b8u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1f40u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(17) + 0x1f4cu), BZ_F(4));
    st<uint32_t>(call, (BZ_W(17) + 0x1f58u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(17) + 0x1f5cu), BZ_F(6));
    st<uint32_t>(call, (BZ_W(17) + 0x1f64u), BZ_F(10));
    st<uint32_t>(call, (BZ_W(17) + 0x1fd4u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x1f74u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x3dcu), BZ_F(2));
    BZ_D(1) = 0xffffffffc2480000ull;
    BZ_F(21) = BZ_W(1);
    BZ_D(1) = 0xffffffffc28c0000ull;
    BZ_F(10) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(17) + 0x1f34u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(17) + 0x1fd0u), BZ_F(11));
    st<uint32_t>(call, (BZ_W(17) + 0x1fdcu), BZ_F(12));
    st<uint32_t>(call, (BZ_W(17) + 0x1fe0u), BZ_F(13));
    st<uint32_t>(call, (BZ_W(17) + 0x1fe8u), BZ_F(14));
    st<uint32_t>(call, (BZ_W(17) + 0x1fecu), BZ_F(15));
    st<uint32_t>(call, (BZ_W(17) + 0x1ff4u), BZ_F(16));
    st<uint32_t>(call, (BZ_W(17) + 0x1ffcu), BZ_F(17));
    st<uint32_t>(call, (BZ_W(17) + 0x1f70u), BZ_F(18));
    st<uint32_t>(call, (BZ_W(17) + 0x1f30u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(17) + 0x1f44u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(17) + 0x1f48u), BZ_F(7));
    st<uint32_t>(call, (BZ_W(17) + 0x1f50u), BZ_F(19));
    st<uint32_t>(call, (BZ_W(17) + 0x1f54u), BZ_F(7));
    st<uint32_t>(call, (BZ_W(17) + 0x1f60u), BZ_F(7));
    st<uint32_t>(call, (BZ_W(17) + 0x1f68u), BZ_F(9));
    st<uint32_t>(call, (BZ_W(17) + 0x1f6cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1fd8u), BZ_F(8));
    st<uint32_t>(call, (BZ_W(17) + 0x1fe4u), BZ_F(8));
    st<uint32_t>(call, (BZ_W(17) + 0x1ff0u), BZ_F(8));
    st<uint32_t>(call, (BZ_W(17) + 0x1ff8u), BZ_F(9));
    st<uint32_t>(call, (BZ_W(17) + 0x1f78u), BZ_F(7));
    BZ_D(1) = 0xffffffffc2820000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(1) = 0xffffffffc1980000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb004u));
    BZ_D(1) = 0xffffffffc1e40000ull;
    BZ_F(3) = BZ_W(1);
    BZ_D(1) = 0x41180000ull;
    BZ_F(4) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2140000ull;
    BZ_F(5) = BZ_W(1);
    BZ_D(1) = 0x41300000ull;
    BZ_F(6) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(17) + 0x1f7cu), BZ_F(21));
    st<uint32_t>(call, (BZ_W(17) + 0x1f80u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(17) + 0x1f88u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1f8cu), BZ_F(19));
    st<uint32_t>(call, (BZ_W(17) + 0x1f90u), BZ_F(7));
    st<uint32_t>(call, (BZ_W(17) + 0x1fa0u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x1fa4u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x1facu), BZ_F(3));
    st<uint32_t>(call, (BZ_W(17) + 0x1fb0u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(17) + 0x1fb8u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(17) + 0x1fbcu), BZ_F(6));
    st<uint32_t>(call, (BZ_W(17) + 0x1fc0u), BZ_F(8));
    st<uint32_t>(call, (BZ_W(17) + 0x1fc4u), BZ_F(10));
    st<uint32_t>(call, (BZ_W(17) + 0x1fc8u), BZ_F(9));
    st<uint32_t>(call, (BZ_W(17) + 0x1f84u), BZ_F(7));
    st<uint32_t>(call, (BZ_W(17) + 0x1f94u), BZ_F(10));
    st<uint32_t>(call, (BZ_W(17) + 0x1f98u), BZ_F(9));
    st<uint32_t>(call, (BZ_W(17) + 0x1f9cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1fa8u), BZ_F(8));
    st<uint32_t>(call, (BZ_W(17) + 0x1fb4u), BZ_F(8)); goto L_1a7eb8;
L_1a7b84:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(16) = BZ_W(1);
    BZ_D(2) = BZ_SD(4) < 2065ll ? 1u : 0u;
    BZ_F(17) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb008u));
    BZ_F(18) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb00cu));
    BZ_D(1) = 0x41f00000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb010u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb014u));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb018u));
    BZ_D(1) = 0x42960000ull;
    BZ_F(4) = BZ_W(1);
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb01cu));
    BZ_D(1) = 0x40000000ull;
    BZ_F(6) = BZ_W(1);
    BZ_F(7) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb020u));
    BZ_F(8) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb024u));
    BZ_F(9) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb028u));
    BZ_F(10) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb02cu));
    BZ_F(11) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb030u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb034u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb038u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb03cu));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb040u));
    st<uint32_t>(call, (BZ_W(17) + 0x3f0u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x340u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x420u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x328u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(17) + 0x310u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(17) + 0x300u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(17) + 0x428u), BZ_F(6));
    st<uint32_t>(call, (BZ_W(17) + 0x424u), BZ_F(7));
    st<uint32_t>(call, (BZ_W(17) + 0x374u), BZ_F(8));
    st<uint32_t>(call, (BZ_W(17) + 0x378u), BZ_F(9));
    st<uint32_t>(call, (BZ_W(17) + 0x37cu), BZ_F(16));
    st<uint32_t>(call, (BZ_W(17) + 0x380u), BZ_F(10));
    st<uint32_t>(call, (BZ_W(17) + 0x384u), BZ_F(11));
    st<uint32_t>(call, (BZ_W(17) + 0x358u), BZ_F(12));
    st<uint32_t>(call, (BZ_W(17) + 0x344u), BZ_F(17));
    st<uint32_t>(call, (BZ_W(17) + 0x354u), BZ_F(18));
    st<uint32_t>(call, (BZ_W(17) + 0x414u), BZ_F(13));
    st<uint32_t>(call, (BZ_W(17) + 0x418u), BZ_F(14));
    st<uint32_t>(call, (BZ_W(17) + 0x40cu), BZ_F(15));
    st<uint32_t>(call, (BZ_W(17) + 0x370u), BZ_F(16));
    st<uint32_t>(call, (BZ_W(17) + 0x364u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x330u), BZ_F(17));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(17) + 0x350u), BZ_F(18)); if (c) { goto L_1a7c74; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb044u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb048u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb04cu));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb050u));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb054u));
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb058u));
    BZ_F(6) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb05cu));
    BZ_F(7) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb060u));
    BZ_F(8) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb064u));
    BZ_F(9) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb068u));
    st<uint32_t>(call, (BZ_W(17) + 0x394u), BZ_F(1)); goto L_1a7ce0;
L_1a7c74:;
    BZ_D(2) = BZ_SD(6) < 2161ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_SD(6) < 2257ll ? 1u : 0u; if (c) { goto L_1a7cb4; } }
    BZ_D(1) = 0x40400000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb06cu));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb070u));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb074u));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb078u));
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb07cu));
    BZ_F(6) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb080u));
    BZ_F(7) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb084u));
    BZ_F(8) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb088u));
    BZ_F(9) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb08cu));
    st<uint32_t>(call, (BZ_W(17) + 0x394u), BZ_F(1)); goto L_1a7ce0;
L_1a7cb4:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb090u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb094u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb098u));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb09cu));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb0a0u));
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb0a4u));
    BZ_F(6) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb0a8u));
    BZ_F(7) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb0acu));
    BZ_F(8) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb0b0u));
    BZ_F(9) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb0b4u));
    st<uint32_t>(call, (BZ_W(17) + 0x394u), BZ_F(1));
L_1a7ce0:;
    st<uint32_t>(call, (BZ_W(17) + 0x3a0u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x3a4u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x3a8u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(17) + 0x3acu), BZ_F(4));
    st<uint32_t>(call, (BZ_W(17) + 0x3c0u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(17) + 0x3c4u), BZ_F(6));
    st<uint32_t>(call, (BZ_W(17) + 0x3b0u), BZ_F(7));
    st<uint32_t>(call, (BZ_W(17) + 0x3b4u), BZ_F(8));
    st<uint32_t>(call, (BZ_W(17) + 0x3b8u), BZ_F(9));
    st<uint32_t>(call, (BZ_W(17) + 0x398u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x39cu), BZ_F(0));
    BZ_D(1) = 0x40000000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(1) = 0xffffffffc1800000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(1) = 0xffffffffc1ec0000ull;
    BZ_F(2) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2100000ull;
    BZ_F(3) = BZ_W(1);
    BZ_D(1) = 0x41100000ull;
    BZ_F(4) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2a00000ull;
    BZ_F(5) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2080000ull;
    BZ_F(9) = BZ_W(1);
    BZ_F(6) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb0b8u));
    BZ_F(7) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb0bcu));
    BZ_D(1) = 0x425c0000ull;
    BZ_F(8) = BZ_W(1);
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb0c0u));
    BZ_D(1) = 0x40800000ull;
    BZ_F(21) = BZ_W(1);
    BZ_D(1) = 0x40c00000ull;
    BZ_F(22) = BZ_W(1);
    BZ_D(1) = 0x40200000ull;
    BZ_F(10) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2640000ull;
    BZ_F(11) = BZ_W(1);
    BZ_D(1) = 0x40b00000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2880000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(1) = 0x40f00000ull;
    BZ_F(14) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2c80000ull;
    BZ_F(15) = BZ_W(1);
    BZ_F(16) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb0c4u));
    BZ_D(1) = 0xffffffffc20c0000ull;
    BZ_F(17) = BZ_W(1);
    BZ_D(1) = 0x40400000ull;
    BZ_F(18) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2480000ull;
    BZ_F(19) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(17) + 0x1f38u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1f40u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x1f4cu), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x1f58u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(17) + 0x1f5cu), BZ_F(4));
    st<uint32_t>(call, (BZ_W(17) + 0x1f64u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(17) + 0x1fd0u), BZ_F(9));
    BZ_D(1) = 0xffffffffc2820000ull;
    BZ_F(23) = BZ_W(1);
    BZ_D(1) = 0xffffffffc28c0000ull;
    BZ_F(9) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(17) + 0x1f34u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(17) + 0x1fd4u), BZ_F(10));
    st<uint32_t>(call, (BZ_W(17) + 0x1fdcu), BZ_F(11));
    st<uint32_t>(call, (BZ_W(17) + 0x1fe0u), BZ_F(12));
    st<uint32_t>(call, (BZ_W(17) + 0x1fe8u), BZ_F(13));
    st<uint32_t>(call, (BZ_W(17) + 0x1fecu), BZ_F(14));
    st<uint32_t>(call, (BZ_W(17) + 0x1ff4u), BZ_F(15));
    st<uint32_t>(call, (BZ_W(17) + 0x1ffcu), BZ_F(16));
    st<uint32_t>(call, (BZ_W(17) + 0x1f70u), BZ_F(17));
    st<uint32_t>(call, (BZ_W(17) + 0x1f74u), BZ_F(18));
    st<uint32_t>(call, (BZ_W(17) + 0x1f7cu), BZ_F(19));
    st<uint32_t>(call, (BZ_W(17) + 0x1f80u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(17) + 0x1f30u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(17) + 0x1f44u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(17) + 0x1f48u), BZ_F(6));
    st<uint32_t>(call, (BZ_W(17) + 0x1f50u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(17) + 0x1f54u), BZ_F(6));
    st<uint32_t>(call, (BZ_W(17) + 0x1f60u), BZ_F(6));
    st<uint32_t>(call, (BZ_W(17) + 0x1f68u), BZ_F(8));
    st<uint32_t>(call, (BZ_W(17) + 0x1f6cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1fd8u), BZ_F(7));
    st<uint32_t>(call, (BZ_W(17) + 0x1fe4u), BZ_F(7));
    st<uint32_t>(call, (BZ_W(17) + 0x1ff0u), BZ_F(7));
    st<uint32_t>(call, (BZ_W(17) + 0x1ff8u), BZ_F(8));
    st<uint32_t>(call, (BZ_W(17) + 0x1f78u), BZ_F(6));
    st<uint32_t>(call, (BZ_W(17) + 0x1f84u), BZ_F(6));
    BZ_D(1) = 0xffffffffc1980000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb0c8u));
    BZ_D(1) = 0xffffffffc1e40000ull;
    BZ_F(2) = BZ_W(1);
    BZ_D(1) = 0x41180000ull;
    BZ_F(3) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2140000ull;
    BZ_F(4) = BZ_W(1);
    BZ_D(1) = 0x41300000ull;
    BZ_F(5) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(17) + 0x1f88u), BZ_F(23));
    st<uint32_t>(call, (BZ_W(17) + 0x1f8cu), BZ_F(22));
    st<uint32_t>(call, (BZ_W(17) + 0x1f90u), BZ_F(6));
    st<uint32_t>(call, (BZ_W(17) + 0x1fa0u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1fa4u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x1facu), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x1fb0u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(17) + 0x1fb8u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(17) + 0x1fbcu), BZ_F(5));
    st<uint32_t>(call, (BZ_W(17) + 0x1fc0u), BZ_F(7));
    st<uint32_t>(call, (BZ_W(17) + 0x1fc4u), BZ_F(9));
    st<uint32_t>(call, (BZ_W(17) + 0x1fc8u), BZ_F(8));
    st<uint32_t>(call, (BZ_W(17) + 0x1f94u), BZ_F(9));
    st<uint32_t>(call, (BZ_W(17) + 0x1f98u), BZ_F(8));
L_1a7eac:;
    st<uint32_t>(call, (BZ_W(17) + 0x1f9cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1fa8u), BZ_F(7));
    st<uint32_t>(call, (BZ_W(17) + 0x1fb4u), BZ_F(7));
L_1a7eb8:;
    st<uint32_t>(call, (BZ_W(17) + 0x1fccu), BZ_W(0));
L_1a7ebc:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x140u);
    { const bool c = BZ_D(6) != BZ_D(2); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x3b8u)); goto L_1a7ee4; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x3a4u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x3a8u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(17) + 0x3acu));
    st<uint32_t>(call, (BZ_W(17) + 0x3ccu), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x3d0u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x3d4u), BZ_F(2)); goto L_1a7f34;
L_1a7ee4:;
    BZ_D(1) = 0x3f000000ull;
    BZ_F(3) = BZ_W(1);
    BZ_F(6) = ld<uint32_t>(call, (BZ_W(17) + 0x3a4u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(3));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(17) + 0x3a8u));
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(17) + 0x3acu));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x3b0u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(17) + 0x3b4u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(6));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(4));
    BZ_F(2) = bozo::fsub(ctx, BZ_F(2), BZ_F(5));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(3));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(3));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(3));
    BZ_F(6) = bozo::fadd(ctx, BZ_F(6), BZ_F(0));
    BZ_F(4) = bozo::fadd(ctx, BZ_F(4), BZ_F(1));
    BZ_F(5) = bozo::fadd(ctx, BZ_F(5), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x3ccu), BZ_F(6));
    st<uint32_t>(call, (BZ_W(17) + 0x3d0u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(17) + 0x3d4u), BZ_F(5));
L_1a7f34:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x3f0u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x40cu));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2068u)));
    st<uint32_t>(call, (BZ_W(17) + 0x408u), BZ_F(0));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(17) + 0x3f4u), BZ_F(1)); if (c) { goto L_1a7f5c; } }
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(1));
    BZ_D(3) = bozo::sx32(BZ_F(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x10u)));
    st<uint16_t>(call, (BZ_W(2) + 0xau), static_cast<uint16_t>(BZ_W(3)));
L_1a7f5c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x206cu)));
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_1a7f78; } }
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(1));
    BZ_D(3) = bozo::sx32(BZ_F(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x10u)));
    st<uint16_t>(call, (BZ_W(2) + 0xau), static_cast<uint16_t>(BZ_W(3)));
L_1a7f78:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(5) = BZ_W(1);
    BZ_D(6) = bozo::sx32(BZ_W(17) + 0x1f0u);
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(17) + 0x3c4u));
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x2a0u);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(17) + 0x328u));
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0xe8u);
    BZ_F(4) = bozo::fdiv(ctx, BZ_F(5), BZ_F(4));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(17) + 0x564u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x3d0u));
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x3d4u));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(3));
    st<uint32_t>(call, (BZ_W(17) + 0x3e8u), BZ_F(5));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb0ccu));
    st<uint32_t>(call, (BZ_W(17) + 0x32cu), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x3c8u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(17) + 0x3bcu), BZ_F(0));
    BZ_F(12) = BZ_W(0);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb0d0u));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb0d4u));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(31) = ld<uint32_t>(call, (BZ_W(29) + 0x88u));
    BZ_F(30) = ld<uint32_t>(call, (BZ_W(29) + 0x80u));
    BZ_F(29) = ld<uint32_t>(call, (BZ_W(29) + 0x78u));
    BZ_F(28) = ld<uint32_t>(call, (BZ_W(29) + 0x70u));
    BZ_F(27) = ld<uint32_t>(call, (BZ_W(29) + 0x68u));
    BZ_F(26) = ld<uint32_t>(call, (BZ_W(29) + 0x60u));
    BZ_F(25) = ld<uint32_t>(call, (BZ_W(29) + 0x58u));
    BZ_F(24) = ld<uint32_t>(call, (BZ_W(29) + 0x50u));
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(29) + 0x48u));
L_1a8000:;
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x40u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x38u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x90u); call.jumpGuest(0x1ee1a8u); return; /* smoothInit__FP10_smoothDatPfffffT1b */
    call.jumpGuest(0x1a8014u); return; // falls through
}
TMB_RESUMES(0x1a4238, 0x1a4330u, 0x1a434cu, 0x1a4378u, 0x1a4394u, 0x1a43c8u, 0x1a43e4u, 0x1a4410u, 0x1a442cu, 0x1a46e4u, 0x1a49a8u, 0x1a4cb4u, 0x1a4fbcu, 0x1a52a0u, 0x1a5588u, 0x1a5888u, 0x1a5b7cu, 0x1a5e54u, 0x1a5e8cu, 0x1a5e9cu, 0x1a5eacu, 0x1a61acu, 0x1a64acu, 0x1a6794u, 0x1a6a9cu, 0x1a6da8u, 0x1a6dc4u, 0x1a6dd4u, 0x1a6eb4u, 0x1a6ec8u, 0x1a6ed8u, 0x1a6ee8u, 0x1a6ef0u, 0x1a6f04u, 0x1a6f1cu, 0x1a6f2cu, 0x1a6f3cu, 0x1a6f40u, 0x1a6f64u, 0x1a6fccu, 0x1a705cu, 0x1a7064u, 0x1a725cu, 0x1a728cu, 0x1a729cu, 0x1a72bcu, 0x1a72ccu, 0x1a75ccu, 0x1a78a8u, 0x1a7b84u, 0x1a7c74u, 0x1a7cb4u, 0x1a7ce0u, 0x1a7eacu, 0x1a7eb8u, 0x1a7ebcu, 0x1a7ee4u, 0x1a7f34u, 0x1a7f5cu, 0x1a7f78u, 0x1a8000u);

// vehicleCleanUp__7Vehicle
TMB_ROUTINE(0x1a8018, "vehicleCleanUp__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1a8054u: goto L_1a8054;
    case 0x1a8060u: goto L_1a8060;
    case 0x1a806cu: goto L_1a806c;
    case 0x1a8080u: goto L_1a8080;
    case 0x1a8098u: goto L_1a8098;
    case 0x1a80a4u: goto L_1a80a4;
    case 0x1a80a8u: goto L_1a80a8;
    case 0x1a80b0u: goto L_1a80b0;
    case 0x1a80ccu: goto L_1a80cc;
    case 0x1a80dcu: goto L_1a80dc;
    case 0x1a80e0u: goto L_1a80e0;
    case 0x1a80e8u: goto L_1a80e8;
    case 0x1a80f4u: goto L_1a80f4;
    case 0x1a8114u: goto L_1a8114;
    case 0x1a8120u: goto L_1a8120;
    case 0x1a8128u: goto L_1a8128;
    case 0x1a813cu: goto L_1a813c;
    case 0x1a8140u: goto L_1a8140;
    case 0x1a8154u: goto L_1a8154;
    case 0x1a8160u: goto L_1a8160;
    case 0x1a8178u: goto L_1a8178;
    case 0x1a8184u: goto L_1a8184;
    case 0x1a81a8u: goto L_1a81a8;
    case 0x1a81b4u: goto L_1a81b4;
    case 0x1a81ccu: goto L_1a81cc;
    case 0x1a81d8u: goto L_1a81d8;
    case 0x1a820cu: goto L_1a820c;
    case 0x1a8210u: goto L_1a8210;
    case 0x1a8214u: goto L_1a8214;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x40u), BZ_F(20));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(17) + 0x483u))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(7) = BZ_D(0) + BZ_D(0); if (c) { goto L_1a80b0; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20a8u)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20a4u)));
    BZ_F(20) = BZ_W(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xeu); if (call.callGuest(8, 0x1bdc20u, 0x1a8054u)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_1a8054:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x1bdf90u, 0x1a8060u)) return; // animationSetToFrame__FR11_animHandlef
L_1a8060:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2044u)));
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d4ff8u, 0x1a806cu)) return; // hierSetSwitch__FP11_hierswitchi
L_1a806c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2048u)));
    { const bool c = BZ_D(4) == BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(17) + 0x448u), BZ_W(0)); goto L_1a80a8; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d4ff8u, 0x1a8080u)) return; // hierSetSwitch__FP11_hierswitchi
L_1a8080:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20a8u)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20a4u)));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xeu); if (call.callGuest(8, 0x1bdc20u, 0x1a8098u)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_1a8098:;
    BZ_F(12) = BZ_F(20);
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1bdf90u, 0x1a80a4u)) return; // animationSetToFrame__FR11_animHandlef
L_1a80a4:;
    st<uint32_t>(call, (BZ_W(17) + 0x448u), BZ_W(0));
L_1a80a8:;
    st<uint32_t>(call, (BZ_W(17) + 0x44cu), BZ_W(0));
    st<uint8_t>(call, (BZ_W(17) + 0x483u), static_cast<uint8_t>(BZ_W(0)));
L_1a80b0:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(17) + 0x485u))));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1d18u))); goto L_1a80e0; } }
    st<uint32_t>(call, (BZ_W(17) + 0x460u), BZ_W(0));
    st<uint8_t>(call, (BZ_W(17) + 0x485u), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2b14u))); if (call.callGuest(8, 0x1e70b0u, 0x1a80ccu)) return; // particleKillFx__Fi
L_1a80cc:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x2b18u);
    st<uint32_t>(call, (BZ_W(17) + 0x2b14u), BZ_W(2)); if (call.callGuest(8, 0x17a070u, 0x1a80dcu)) return; // terminateFlameSound__10FlameSound
L_1a80dc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1d18u)));
L_1a80e0:;
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (call.callGuest(8, 0x1e70b0u, 0x1a80e8u)) return; // particleKillFx__Fi
L_1a80e8:;
    st<uint32_t>(call, (BZ_W(17) + 0x1d18u), BZ_W(16));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1e08u))); if (call.callGuest(8, 0x1e70b0u, 0x1a80f4u)) return; // particleKillFx__Fi
L_1a80f4:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(17) + 0x484u))));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(17) + 0x1e08u), BZ_W(16)); if (c) { goto L_1a813c; } }
    st<uint32_t>(call, (BZ_W(17) + 0x454u), BZ_W(0));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    st<uint8_t>(call, (BZ_W(17) + 0x484u), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x204cu))); if (call.callGuest(8, 0x1d4ff8u, 0x1a8114u)) return; // hierSetSwitch__FP11_hierswitchi
L_1a8114:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2050u)));
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d4ff8u, 0x1a8120u)) return; // hierSetSwitch__FP11_hierswitchi
L_1a8120:;
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x2b1cu); if (call.callGuest(8, 0x172318u, 0x1a8128u)) return; // terminateShieldSound__11ShieldSound
L_1a8128:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(17) + 0x48au))));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(17) + 0x458u), BZ_W(0)); goto L_1a8140; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint8_t>(call, (BZ_W(17) + 0x48bu), static_cast<uint8_t>(BZ_W(2)));
L_1a813c:;
    st<uint32_t>(call, (BZ_W(17) + 0x458u), BZ_W(0));
L_1a8140:;
    BZ_D(16) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(17) + 0x45cu), BZ_W(0));
    st<uint8_t>(call, (BZ_W(17) + 0x487u), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2b10u))); if (call.callGuest(8, 0x1e70b0u, 0x1a8154u)) return; // particleKillFx__Fi
L_1a8154:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint32_t>(call, (BZ_W(17) + 0x2b10u), BZ_W(2));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20a8u)));
L_1a8160:;
    BZ_D(7) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20a4u)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x6u);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u); if (call.callGuest(8, 0x1bdc20u, 0x1a8178u)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_1a8178:;
    BZ_F(12) = BZ_W(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1bdf90u, 0x1a8184u)) return; // animationSetToFrame__FR11_animHandlef
L_1a8184:;
    BZ_D(2) = BZ_SD(16) < 9ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20a8u))); if (c) { if (call.checkpoint(32, 0x1a8160u)) return; goto L_1a8160; } }
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20a4u)));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1eu);
    BZ_F(20) = BZ_W(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x6u); if (call.callGuest(8, 0x1bdc20u, 0x1a81a8u)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_1a81a8:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x1bdf90u, 0x1a81b4u)) return; // animationSetToFrame__FR11_animHandlef
L_1a81b4:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20a8u)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20a4u)));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1fu);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x6u); if (call.callGuest(8, 0x1bdc20u, 0x1a81ccu)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_1a81cc:;
    BZ_F(12) = BZ_F(20);
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1bdf90u, 0x1a81d8u)) return; // animationSetToFrame__FR11_animHandlef
L_1a81d8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x580u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_1a8210; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = 0x1b0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db8u)));
    BZ_D(3) = BZ_SD(3) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); goto L_1a8214; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x15e320u, 0x1a820cu)) return; // shadowRestoreVp__7Vehicle
L_1a820c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
L_1a8210:;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
L_1a8214:;
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x40u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x1a8018, 0x1a8054u, 0x1a8060u, 0x1a806cu, 0x1a8080u, 0x1a8098u, 0x1a80a4u, 0x1a80a8u, 0x1a80b0u, 0x1a80ccu, 0x1a80dcu, 0x1a80e0u, 0x1a80e8u, 0x1a80f4u, 0x1a8114u, 0x1a8120u, 0x1a8128u, 0x1a813cu, 0x1a8140u, 0x1a8154u, 0x1a8160u, 0x1a8178u, 0x1a8184u, 0x1a81a8u, 0x1a81b4u, 0x1a81ccu, 0x1a81d8u, 0x1a820cu, 0x1a8210u, 0x1a8214u);

TMB_WAITS(0x1a8018);
// vehicleRecomputeDeltas__7Vehicleb
TMB_ROUTINE(0x1a8228, "vehicleRecomputeDeltas__7Vehicleb", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1a827cu: goto L_1a827c;
    case 0x1a8284u: goto L_1a8284;
    case 0x1a8324u: goto L_1a8324;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb0d8u));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x310u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(17) + 0x300u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(3));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x330u));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(17) + 0x340u));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(17) + 0x354u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x370u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(17) + 0x3bcu));
    st<uint32_t>(call, (BZ_W(17) + 0x304u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x334u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x314u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x33cu), BZ_F(3));
    st<uint32_t>(call, (BZ_W(17) + 0x350u), BZ_F(4)); if (call.callGuest(8, 0x213ca0u, 0x1a827cu)) return; // atan2f
L_1a827c:;
    st<uint32_t>(call, (BZ_W(17) + 0x36cu), BZ_F(0)); if (call.callGuest(8, 0x1f6a40u, 0x1a8284u)) return; // timerGetUpdateRate__Fv
L_1a8284:;
    { const bool c = BZ_D(16) != BZ_D(0); BZ_D(3) = BZ_D(2) + BZ_D(0); if (c) { goto L_1a8324; } }
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3cu); if (c) { goto L_1a8324; } }
    { const bool c = BZ_D(3) == BZ_D(2);  if (c) { goto L_1a8324; } }
    BZ_F(1) = BZ_W(3);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(8) = ld<uint32_t>(call, (BZ_W(17) + 0x430u));
    BZ_F(8) = bozo::ps2f::fromInt(BZ_F(8));
    BZ_D(1) = 0x42700000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(17) + 0x304u));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(1));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(17) + 0x334u));
    BZ_F(7) = ld<uint32_t>(call, (BZ_W(17) + 0x33cu));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(3), BZ_F(2));
    BZ_F(6) = ld<uint32_t>(call, (BZ_W(17) + 0x350u));
    BZ_F(4) = bozo::fmul(ctx, BZ_F(4), BZ_F(2));
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(17) + 0x2c4u));
    BZ_F(7) = bozo::fmul(ctx, BZ_F(7), BZ_F(2));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x1f8u));
    BZ_F(6) = bozo::fmul(ctx, BZ_F(6), BZ_F(2));
    BZ_F(5) = bozo::fmul(ctx, BZ_F(5), BZ_F(8));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(8));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(3), BZ_F(0));
    BZ_F(4) = bozo::fmul(ctx, BZ_F(4), BZ_F(0));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    BZ_F(7) = bozo::fmul(ctx, BZ_F(7), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x304u), BZ_F(3));
    BZ_F(6) = bozo::fmul(ctx, BZ_F(6), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x334u), BZ_F(4));
    BZ_F(5) = bozo::fmul(ctx, BZ_F(5), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1f8u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x33cu), BZ_F(7));
    st<uint32_t>(call, (BZ_W(17) + 0x350u), BZ_F(6));
    st<uint32_t>(call, (BZ_W(17) + 0x2c4u), BZ_F(5));
L_1a8324:;
    BZ_D(1) = 0x40800000ull;
    BZ_F(3) = BZ_W(1);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x304u));
    BZ_F(6) = ld<uint32_t>(call, (BZ_W(17) + 0x3e8u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(3));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x314u));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(17) + 0x334u));
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(17) + 0x348u));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(6));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(6));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb0dcu));
    BZ_F(5) = bozo::fmul(ctx, BZ_F(5), BZ_F(3));
    BZ_D(1) = 0x3fa00000ull;
    BZ_F(7) = BZ_W(1);
    BZ_F(4) = bozo::fmul(ctx, BZ_F(4), BZ_F(3));
    st<uint32_t>(call, (BZ_W(17) + 0x314u), BZ_F(1));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(1), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x308u), BZ_F(0));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x430u), BZ_W(3));
    BZ_F(4) = bozo::fmul(ctx, BZ_F(4), BZ_F(6));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_F(5) = bozo::fmul(ctx, BZ_F(5), BZ_F(6));
    st<uint32_t>(call, (BZ_W(17) + 0x318u), BZ_F(2));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(7));
    st<uint32_t>(call, (BZ_W(17) + 0x30cu), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x338u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(17) + 0x34cu), BZ_F(5));
    st<uint32_t>(call, (BZ_W(17) + 0x320u), BZ_F(1));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1a8228, 0x1a827cu, 0x1a8284u, 0x1a8324u);

TMB_WAITS(0x1a8228);
// vehicleUpdate__7Vehicle
TMB_ROUTINE(0x1a83a8, "vehicleUpdate__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1a83dcu: goto L_1a83dc;
    case 0x1a8434u: goto L_1a8434;
    case 0x1a8438u: goto L_1a8438;
    case 0x1a844cu: goto L_1a844c;
    case 0x1a8468u: goto L_1a8468;
    case 0x1a8470u: goto L_1a8470;
    case 0x1a8490u: goto L_1a8490;
    case 0x1a8494u: goto L_1a8494;
    case 0x1a84a8u: goto L_1a84a8;
    case 0x1a84c0u: goto L_1a84c0;
    case 0x1a84ccu: goto L_1a84cc;
    case 0x1a84f0u: goto L_1a84f0;
    case 0x1a84f8u: goto L_1a84f8;
    case 0x1a8500u: goto L_1a8500;
    case 0x1a8508u: goto L_1a8508;
    case 0x1a8514u: goto L_1a8514;
    case 0x1a851cu: goto L_1a851c;
    case 0x1a853cu: goto L_1a853c;
    case 0x1a8550u: goto L_1a8550;
    case 0x1a8564u: goto L_1a8564;
    case 0x1a8574u: goto L_1a8574;
    case 0x1a857cu: goto L_1a857c;
    case 0x1a85b0u: goto L_1a85b0;
    case 0x1a85b8u: goto L_1a85b8;
    case 0x1a85c0u: goto L_1a85c0;
    case 0x1a85c8u: goto L_1a85c8;
    case 0x1a85e4u: goto L_1a85e4;
    case 0x1a85ecu: goto L_1a85ec;
    case 0x1a85f4u: goto L_1a85f4;
    case 0x1a85fcu: goto L_1a85fc;
    case 0x1a8618u: goto L_1a8618;
    case 0x1a8620u: goto L_1a8620;
    case 0x1a8628u: goto L_1a8628;
    case 0x1a862cu: goto L_1a862c;
    case 0x1a8638u: goto L_1a8638;
    case 0x1a8640u: goto L_1a8640;
    case 0x1a8644u: goto L_1a8644;
    case 0x1a8670u: goto L_1a8670;
    case 0x1a8684u: goto L_1a8684;
    case 0x1a868cu: goto L_1a868c;
    case 0x1a86bcu: goto L_1a86bc;
    case 0x1a86c4u: goto L_1a86c4;
    case 0x1a86d4u: goto L_1a86d4;
    case 0x1a86e0u: goto L_1a86e0;
    case 0x1a86e8u: goto L_1a86e8;
    case 0x1a8720u: goto L_1a8720;
    case 0x1a8724u: goto L_1a8724;
    case 0x1a8734u: goto L_1a8734;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x476u))));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x475u)))); goto L_1a844c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1ef8u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x475u)))); goto L_1a844c; } }
    st<uint8_t>(call, (BZ_W(16) + 0x476u), static_cast<uint8_t>(BZ_W(0))); if (call.callGuest(8, 0x1ae2f0u, 0x1a83dcu)) return; // vehicleBlowUpCar__7Vehicle
L_1a83dc:;
    BZ_D(6) = ld<uint8_t>(call, (BZ_W(16) + 0x2108u));
    { const bool c = BZ_D(6) == BZ_D(0); BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u))); if (c) { goto L_1a8434; } }
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x6u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x235cu)));
    { const bool c = BZ_D(3) != BZ_D(4); if (c) { BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x2109u)); goto L_1a8438; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x2360u)));
    BZ_D(2) = BZ_SD(2) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x2109u)); goto L_1a8438; } }
    BZ_D(2) = bozo::sx32(BZ_W(6) + 0xffffffffu);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20c0u)));
    st<uint8_t>(call, (BZ_W(16) + 0x2108u), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xe7u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (call.callGuest(8, 0x112358u, 0x1a8434u)) return; // AddMessage__7TheGameiiii
L_1a8434:;
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x2109u));
L_1a8438:;
    st<uint32_t>(call, (BZ_W(16) + 0x2c4u), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, (BZ_W(16) + 0x3f4u), BZ_W(0));
    st<uint8_t>(call, (BZ_W(16) + 0x2109u), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x475u))));
L_1a844c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = ld<uint8_t>(call, (BZ_W(16) + 0x478u)); if (c) { goto L_1a8494; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x478u))));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x580u))); goto L_1a8470; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1ae4b0u, 0x1a8468u)) return; // vehicleUpdateDeathSequence__7Vehicle
L_1a8468:;
    BZ_D(4) = ld<uint8_t>(call, (BZ_W(16) + 0x478u)); goto L_1a8494;
L_1a8470:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    { const bool c = BZ_D(3) != BZ_D(2);  if (c) { goto L_1a8494; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2010u)));
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_1a8494; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x12b418u, 0x1a8490u)) return; // fodderRespawn__7Vehicle
L_1a8490:;
    BZ_D(4) = ld<uint8_t>(call, (BZ_W(16) + 0x478u));
L_1a8494:;
    { const bool c = BZ_D(4) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); if (c) { goto L_1a8734; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20c8u)));
    st<uint32_t>(call, (BZ_W(16) + 0x20ccu), BZ_W(2)); if (call.callGuest(8, 0x1f6a50u, 0x1a84a8u)) return; // timerGetFieldsLastFrame__Fv
L_1a84a8:;
    BZ_D(3) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2110u)));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x20c8u), BZ_W(3)); if (c) { goto L_1a84c0; } }
    st<uint32_t>(call, (BZ_W(16) + 0x20e8u), BZ_W(0)); goto L_1a84cc;
L_1a84c0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20e8u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(16) + 0x20e8u), BZ_W(2));
L_1a84cc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2104u)));
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20c8u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x580u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    { const bool c = BZ_D(4) == BZ_D(17); st<uint32_t>(call, (BZ_W(16) + 0x2104u), BZ_W(2)); if (c) { goto L_1a8514; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1a89a0u, 0x1a84f0u)) return; // vehicleUpdateShields__7Vehicle
L_1a84f0:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1a8a88u, 0x1a84f8u)) return; // vehicleUpdateCloaking__7Vehicle
L_1a84f8:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1a8c28u, 0x1a8500u)) return; // vehicleUpdateFires__7Vehicle
L_1a8500:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1a8db8u, 0x1a8508u)) return; // vehicleUpdateAnimations__7Vehicle
L_1a8508:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x580u)));
    { const bool c = BZ_D(2) != BZ_D(17); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x444u))); goto L_1a853c; } }
L_1a8514:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x12ae20u, 0x1a851cu)) return; // fodderUpdateCheapMode__7Vehicle
L_1a851c:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x444u))); goto L_1a853c; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); call.jumpGuest(0x12bc00u); return; /* highwayFodderSetHeadlights__7Vehicle */
L_1a853c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20c8u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(16) + 0x444u), BZ_W(2)); if (call.callGuest(8, 0x1a9028u, 0x1a8550u)) return; // vehicleCheckSMC__7Vehicle
L_1a8550:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x475u))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(17) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x48fu)))); if (c) { goto L_1a857c; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1af010u, 0x1a8564u)) return; // vehicleSaveAndClearPadFlags__7Vehicle
L_1a8564:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    st<uint8_t>(call, (BZ_W(16) + 0x58cu), static_cast<uint8_t>(BZ_W(2))); if (call.callGuest(8, 0x1a9410u, 0x1a8574u)) return; // vehicleUpdateControlPadDynamics__7Vehicle
L_1a8574:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x3e0u)); goto L_1a8644;
L_1a857c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2104u)));
    BZ_D(2) = BZ_SD(2) < 16ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x3e0u)); goto L_1a8644; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x580u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_1a85c8; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x483u))));
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_1a85b8; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1a90b8u, 0x1a85b0u)) return; // vehicleUpdateFrozenPlayer__7Vehicle
L_1a85b0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x580u))); goto L_1a862c;
L_1a85b8:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x156810u, 0x1a85c0u)) return; // playerUpdateInputs__7Vehicle
L_1a85c0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x580u))); goto L_1a862c;
L_1a85c8:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_1a85fc; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x483u))));
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_1a85ec; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1017e8u, 0x1a85e4u)) return; // aiUpdateFrozenInput__7Vehicle
L_1a85e4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x580u))); goto L_1a862c;
L_1a85ec:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1014a0u, 0x1a85f4u)) return;
L_1a85f4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x580u))); goto L_1a862c;
L_1a85fc:;
    { const bool c = BZ_D(3) != BZ_D(2);  if (c) { goto L_1a8638; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x200cu)));
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_1a8620; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x12af88u, 0x1a8618u)) return; // highwayFodderUpdateInputs__7Vehicle
L_1a8618:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x580u))); goto L_1a862c;
L_1a8620:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x12b560u, 0x1a8628u)) return; // fodderUpdateInputs__7Vehicle
L_1a8628:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x580u)));
L_1a862c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    { const bool c = BZ_D(3) == BZ_D(2); if (c) { BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x3e0u)); goto L_1a8644; } }
L_1a8638:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1af4c0u, 0x1a8640u)) return; // vehicleCheckForCombos__7Vehicle
L_1a8640:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x3e0u));
L_1a8644:;
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x475u)))); goto L_1a86c4; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x490u))));
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_1a868c; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1aca78u, 0x1a8670u)) return; // vehicleUpdateRollingCar__7Vehicle
L_1a8670:;
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x58bu));
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_1a86e0; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1aaa58u, 0x1a8684u)) return; // vehicleDecrementTurbo__7Vehicle
L_1a8684:;
     goto L_1a86e0;
L_1a868c:;
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x475u)))); goto L_1a86c4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1790u)));
    BZ_D(2) = BZ_SD(2) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x475u)))); goto L_1a86c4; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(16) + 0x434u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x438u), BZ_W(0));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    st<uint8_t>(call, (BZ_W(16) + 0x490u), static_cast<uint8_t>(BZ_W(2))); if (call.callGuest(8, 0x1aca78u, 0x1a86bcu)) return; // vehicleUpdateRollingCar__7Vehicle
L_1a86bc:;
     goto L_1a86e0;
L_1a86c4:;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_1a86e0; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1a9410u, 0x1a86d4u)) return; // vehicleUpdateControlPadDynamics__7Vehicle
L_1a86d4:;
    BZ_D(5) = BZ_D(0) < BZ_D(17) ? 1u : 0u;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1abb18u, 0x1a86e0u)) return; // vehicleUpdatePeelingOut__7Vehicleb
L_1a86e0:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1ab2d0u, 0x1a86e8u)) return; // vehicleSetCsKlod__7Vehicle
L_1a86e8:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x42cu));
    BZ_F(2) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(1), BZ_F(2)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x470u))); goto L_1a8724; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb0e0u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(16) + 0x42cu), BZ_F(0)); if (c) { goto L_1a8720; } }
    st<uint32_t>(call, (BZ_W(16) + 0x42cu), BZ_F(2));
L_1a8720:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x470u)));
L_1a8724:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20c8u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(16) + 0x470u), BZ_W(2));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
L_1a8734:;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1a83a8, 0x1a83dcu, 0x1a8434u, 0x1a8438u, 0x1a844cu, 0x1a8468u, 0x1a8470u, 0x1a8490u, 0x1a8494u, 0x1a84a8u, 0x1a84c0u, 0x1a84ccu, 0x1a84f0u, 0x1a84f8u, 0x1a8500u, 0x1a8508u, 0x1a8514u, 0x1a851cu, 0x1a853cu, 0x1a8550u, 0x1a8564u, 0x1a8574u, 0x1a857cu, 0x1a85b0u, 0x1a85b8u, 0x1a85c0u, 0x1a85c8u, 0x1a85e4u, 0x1a85ecu, 0x1a85f4u, 0x1a85fcu, 0x1a8618u, 0x1a8620u, 0x1a8628u, 0x1a862cu, 0x1a8638u, 0x1a8640u, 0x1a8644u, 0x1a8670u, 0x1a8684u, 0x1a868cu, 0x1a86bcu, 0x1a86c4u, 0x1a86d4u, 0x1a86e0u, 0x1a86e8u, 0x1a8720u, 0x1a8724u, 0x1a8734u);

TMB_WAITS(0x1a83a8);
// vehicleUpdateAfterNewPos__7Vehicle
TMB_ROUTINE(0x1a8748, "vehicleUpdateAfterNewPos__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1a8784u: goto L_1a8784;
    case 0x1a878cu: goto L_1a878c;
    case 0x1a8798u: goto L_1a8798;
    case 0x1a87acu: goto L_1a87ac;
    case 0x1a87b8u: goto L_1a87b8;
    case 0x1a87f8u: goto L_1a87f8;
    case 0x1a8818u: goto L_1a8818;
    case 0x1a8828u: goto L_1a8828;
    case 0x1a882cu: goto L_1a882c;
    case 0x1a8848u: goto L_1a8848;
    case 0x1a884cu: goto L_1a884c;
    case 0x1a887cu: goto L_1a887c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff90u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x580u)));
    { const bool c = BZ_D(2) == BZ_D(3); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbb58u))); if (c) { goto L_1a882c; } }
     if (call.callGuest(8, 0x1683a0u, 0x1a8784u)) return; // skidmarkUpdateVehicleSkidmarks__7Vehicle
L_1a8784:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1af338u, 0x1a878cu)) return; // vehicleUpdateTurbos__7Vehicle
L_1a878c:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x2140u);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x147260u, 0x1a8798u)) return; // UpdateLauncher__8LauncherP7Vehicle
L_1a8798:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2114u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20dcu))); goto L_1a87ac; } }
    st<uint32_t>(call, (BZ_W(16) + 0x20dcu), BZ_W(0)); goto L_1a87b8;
L_1a87ac:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20c8u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(16) + 0x20dcu), BZ_W(2));
L_1a87b8:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x487u))));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbb58u))); if (c) { goto L_1a882c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = 0x150000ull;
    BZ_D(21) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u)));
    BZ_D(20) = bozo::sx32(BZ_W(16) + 0x1d0u);
    BZ_D(3) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x4b0u)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(18) = BZ_D(0) + BZ_D(0); if (c) { goto L_1a8828; } }
    BZ_D(2) = 0x1a0000ull;
    BZ_D(19) = BZ_D(3) + BZ_D(0);
    BZ_D(2) = BZ_D(2) | 0xbe50ull;
    BZ_D(17) = bozo::sx32(BZ_W(4) + BZ_W(2));
L_1a87f8:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(6) = BZ_D(20) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u); if (call.callGuest(8, 0x1402a0u, 0x1a8818u)) return; // AddRadarSignal__3HudiP8_fvector9_bliptypef
L_1a8818:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x4b0u)));
    BZ_D(2) = BZ_SD(18) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(17) + 0xa00u); if (c) { if (call.checkpoint(32, 0x1a87f8u)) return; goto L_1a87f8; } }
L_1a8828:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbb58u)));
L_1a882c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_1a8848; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x580u)));
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2104u))); goto L_1a884c; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1683a0u, 0x1a8848u)) return; // skidmarkUpdateVehicleSkidmarks__7Vehicle
L_1a8848:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2104u)));
L_1a884c:;
    BZ_D(2) = BZ_SD(2) < 15ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u)); if (c) { goto L_1a887c; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); call.jumpGuest(0x1a88a0u); return; /* vehicleCheckSpawnedCar__7Vehicle */
L_1a887c:;
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); return; }
}
TMB_RESUMES(0x1a8748, 0x1a8784u, 0x1a878cu, 0x1a8798u, 0x1a87acu, 0x1a87b8u, 0x1a87f8u, 0x1a8818u, 0x1a8828u, 0x1a882cu, 0x1a8848u, 0x1a884cu, 0x1a887cu);

TMB_WAITS(0x1a8748);
// vehicleCheckSpawnedCar__7Vehicle
TMB_ROUTINE(0x1a88a0, "vehicleCheckSpawnedCar__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1a8904u: goto L_1a8904;
    case 0x1a890cu: goto L_1a890c;
    case 0x1a8910u: goto L_1a8910;
    case 0x1a8918u: goto L_1a8918;
    case 0x1a891cu: goto L_1a891c;
    case 0x1a895cu: goto L_1a895c;
    case 0x1a8978u: goto L_1a8978;
    case 0x1a898cu: goto L_1a898c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x17c0u)));
    BZ_D(2) = BZ_SD(2) < 10ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2100u))); goto L_1a891c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20bcu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_1a890c; } }
    BZ_D(2) = 0x140000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20c0u)));
    BZ_D(2) = BZ_D(2) | 0xc0d0ull;
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(3) = BZ_SD(3) < 5ll ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); if (c) { BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(17) + 0x476u)))); goto L_1a8910; } }
    BZ_D(4) = BZ_D(6) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x1515c8u, 0x1a8904u)) return; // SetCameraPOV__7TheGamei10_cameraPOV
L_1a8904:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2100u))); goto L_1a891c;
L_1a890c:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(17) + 0x476u))));
L_1a8910:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint8_t>(call, (BZ_W(17) + 0x476u), static_cast<uint8_t>(BZ_W(0))); goto L_1a8918; } }
L_1a8918:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2100u)));
L_1a891c:;
    { const bool c = BZ_SD(6) < 0; BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_1a898c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x580u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(2) = BZ_D(2) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_1a898c; } }
    BZ_D(2) = 0x150000ull;
    BZ_D(2) = BZ_D(2) | 0x5290ull;
    BZ_D(6) = bozo::sx32(BZ_W(6) << 5);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0x1d0u);
    BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(6)); if (call.callGuest(8, 0x1daf88u, 0x1a895cu)) return; // mathfCopyVector__FP8_fvectorT0
L_1a895c:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x394u));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(0)); if (call.callGuest(8, 0x1db9d8u, 0x1a8978u)) return; // mathfDist2__FP8_fvectorT0
L_1a8978:;
    BZ_D(1) = 0x40a00000ull;
    BZ_F(1) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
L_1a898c:;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x1a88a0, 0x1a8904u, 0x1a890cu, 0x1a8910u, 0x1a8918u, 0x1a891cu, 0x1a895cu, 0x1a8978u, 0x1a898cu);

TMB_WAITS(0x1a88a0);
// vehicleUpdateShields__7Vehicle
TMB_ROUTINE(0x1a89a0, "vehicleUpdateShields__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1a89d4u: goto L_1a89d4;
    case 0x1a89e0u: goto L_1a89e0;
    case 0x1a89e8u: goto L_1a89e8;
    case 0x1a89f0u: goto L_1a89f0;
    case 0x1a89fcu: goto L_1a89fc;
    case 0x1a8a00u: goto L_1a8a00;
    case 0x1a8a1cu: goto L_1a8a1c;
    case 0x1a8a44u: goto L_1a8a44;
    case 0x1a8a50u: goto L_1a8a50;
    case 0x1a8a5cu: goto L_1a8a5c;
    case 0x1a8a74u: goto L_1a8a74;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x484u))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); if (c) { goto L_1a8a74; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x243cu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x204cu))); if (c) { goto L_1a89e8; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x1d4ff8u, 0x1a89d4u)) return; // hierSetSwitch__FP11_hierswitchi
L_1a89d4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2050u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x1d4ff8u, 0x1a89e0u)) return; // hierSetSwitch__FP11_hierswitchi
L_1a89e0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x454u))); goto L_1a8a00;
L_1a89e8:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d4ff8u, 0x1a89f0u)) return; // hierSetSwitch__FP11_hierswitchi
L_1a89f0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2050u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d4ff8u, 0x1a89fcu)) return; // hierSetSwitch__FP11_hierswitchi
L_1a89fc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x454u)));
L_1a8a00:;
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0x2b1cu);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20c8u)));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x1d0u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(16) + 0x454u), BZ_W(2)); if (call.callGuest(8, 0x172320u, 0x1a8a1cu)) return; // updateShieldSound__11ShieldSoundP8_fvector
L_1a8a1c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x454u)));
    BZ_D(2) = BZ_SD(2) < 181ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); if (c) { goto L_1a8a74; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x48au))));
    st<uint32_t>(call, (BZ_W(16) + 0x454u), BZ_W(0));
    { const bool c = BZ_D(2) != BZ_D(0); st<uint8_t>(call, (BZ_W(16) + 0x484u), static_cast<uint8_t>(BZ_W(0))); if (c) { goto L_1a8a44; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint8_t>(call, (BZ_W(16) + 0x48bu), static_cast<uint8_t>(BZ_W(2)));
L_1a8a44:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x204cu)));
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d4ff8u, 0x1a8a50u)) return; // hierSetSwitch__FP11_hierswitchi
L_1a8a50:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2050u)));
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d4ff8u, 0x1a8a5cu)) return; // hierSetSwitch__FP11_hierswitchi
L_1a8a5c:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); call.jumpGuest(0x172318u); return; /* terminateShieldSound__11ShieldSound */
L_1a8a74:;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1a89a0, 0x1a89d4u, 0x1a89e0u, 0x1a89e8u, 0x1a89f0u, 0x1a89fcu, 0x1a8a00u, 0x1a8a1cu, 0x1a8a44u, 0x1a8a50u, 0x1a8a5cu, 0x1a8a74u);

TMB_WAITS(0x1a89a0);
// vehicleUpdateCloaking__7Vehicle
TMB_ROUTINE(0x1a8a88, "vehicleUpdateCloaking__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1a8aecu: goto L_1a8aec;
    case 0x1a8af4u: goto L_1a8af4;
    case 0x1a8b10u: goto L_1a8b10;
    case 0x1a8b40u: goto L_1a8b40;
    case 0x1a8b48u: goto L_1a8b48;
    case 0x1a8b4cu: goto L_1a8b4c;
    case 0x1a8b74u: goto L_1a8b74;
    case 0x1a8b7cu: goto L_1a8b7c;
    case 0x1a8b98u: goto L_1a8b98;
    case 0x1a8ba0u: goto L_1a8ba0;
    case 0x1a8ba8u: goto L_1a8ba8;
    case 0x1a8bccu: goto L_1a8bcc;
    case 0x1a8bd4u: goto L_1a8bd4;
    case 0x1a8be8u: goto L_1a8be8;
    case 0x1a8bf0u: goto L_1a8bf0;
    case 0x1a8c08u: goto L_1a8c08;
    case 0x1a8c10u: goto L_1a8c10;
    case 0x1a8c14u: goto L_1a8c14;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x487u))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(16) + 0x2b20u); if (c) { goto L_1a8c10; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x458u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20c8u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = BZ_SD(2) < 421ll ? 1u : 0u;
    { const bool c = BZ_D(4) != BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x458u), BZ_W(2)); if (c) { goto L_1a8b10; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(16) + 0x458u), BZ_W(0));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(16) + 0x45cu), BZ_W(0));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint8_t>(call, (BZ_W(16) + 0x487u), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(3) + 0xcu), static_cast<uint8_t>(BZ_W(17)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x201cu)));
    st<uint8_t>(call, (BZ_W(2) + 0xcu), static_cast<uint8_t>(BZ_W(17))); if (call.callGuest(8, 0x15e598u, 0x1a8aecu)) return; // shadow2ndOnOff__7Vehiclei
L_1a8aec:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2b10u))); if (call.callGuest(8, 0x1e70b0u, 0x1a8af4u)) return; // particleKillFx__Fi
L_1a8af4:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x100u);
    { const bool c = BZ_D(4) != BZ_D(2); st<uint32_t>(call, (BZ_W(16) + 0x2b10u), BZ_W(3)); if (c) { goto L_1a8b10; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x248cu)));
    st<uint8_t>(call, (BZ_W(2) + 0xcu), static_cast<uint8_t>(BZ_W(17)));
L_1a8b10:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x458u)));
    BZ_D(2) = BZ_SD(2) < 361ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(16) + 0x2b20u); if (c) { goto L_1a8b48; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x45cu)));
    { const bool c = BZ_SD(2) > 0; if (c) { BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x487u)))); goto L_1a8b4c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0x2b20u);
    st<uint32_t>(call, (BZ_W(16) + 0x45cu), BZ_W(2));
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x16d268u, 0x1a8b40u)) return; // playUncloakingSound__12VehicleSound
L_1a8b40:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x487u)))); goto L_1a8b4c;
L_1a8b48:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x487u))));
L_1a8b4c:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(4) = BZ_D(17) + BZ_D(0); goto L_1a8c14; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x45cu)));
    { const bool c = BZ_SD(3) <= 0; if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u))); goto L_1a8bf0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20c8u)));
    BZ_D(2) = bozo::sx32(BZ_W(3) - BZ_W(2));
    { const bool c = BZ_SD(2) >= 0; st<uint32_t>(call, (BZ_W(16) + 0x45cu), BZ_W(2)); if (c) { goto L_1a8b74; } }
    st<uint32_t>(call, (BZ_W(16) + 0x45cu), BZ_W(0));
L_1a8b74:;
     if (call.callGuest(8, 0x21d228u, 0x1a8b7cu)) return;
L_1a8b7c:;
    BZ_D(2) = BZ_D(2) & 0xffffull;
    BZ_D(2) = BZ_SD(2) < 32767ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1a8b98; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    st<uint8_t>(call, (BZ_W(3) + 0xcu), static_cast<uint8_t>(BZ_W(2))); goto L_1a8ba0;
L_1a8b98:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    st<uint8_t>(call, (BZ_W(2) + 0xcu), static_cast<uint8_t>(BZ_W(0)));
L_1a8ba0:;
     if (call.callGuest(8, 0x21d228u, 0x1a8ba8u)) return;
L_1a8ba8:;
    BZ_D(2) = BZ_D(2) & 0xffffull;
    BZ_D(2) = BZ_SD(2) < 32767ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1a8bd4; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x201cu)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint8_t>(call, (BZ_W(3) + 0xcu), static_cast<uint8_t>(BZ_W(2))); if (call.callGuest(8, 0x15e598u, 0x1a8bccu)) return; // shadow2ndOnOff__7Vehiclei
L_1a8bcc:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); goto L_1a8c14;
L_1a8bd4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x201cu)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    st<uint8_t>(call, (BZ_W(2) + 0xcu), static_cast<uint8_t>(BZ_W(0))); if (call.callGuest(8, 0x15e598u, 0x1a8be8u)) return; // shadow2ndOnOff__7Vehiclei
L_1a8be8:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); goto L_1a8c14;
L_1a8bf0:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    st<uint8_t>(call, (BZ_W(3) + 0xcu), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x201cu)));
    st<uint8_t>(call, (BZ_W(2) + 0xcu), static_cast<uint8_t>(BZ_W(0))); if (call.callGuest(8, 0x15e598u, 0x1a8c08u)) return; // shadow2ndOnOff__7Vehiclei
L_1a8c08:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); goto L_1a8c14;
L_1a8c10:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
L_1a8c14:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); call.jumpGuest(0x16cd78u); return; /* updateCloakingSound__12VehicleSound */
    call.jumpGuest(0x1a8c28u); return; // falls through
}
TMB_RESUMES(0x1a8a88, 0x1a8aecu, 0x1a8af4u, 0x1a8b10u, 0x1a8b40u, 0x1a8b48u, 0x1a8b4cu, 0x1a8b74u, 0x1a8b7cu, 0x1a8b98u, 0x1a8ba0u, 0x1a8ba8u, 0x1a8bccu, 0x1a8bd4u, 0x1a8be8u, 0x1a8bf0u, 0x1a8c08u, 0x1a8c10u, 0x1a8c14u);

TMB_WAITS(0x1a8a88);
// vehicleUpdateFires__7Vehicle
TMB_ROUTINE(0x1a8c28, "vehicleUpdateFires__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1a8c54u: goto L_1a8c54;
    case 0x1a8c84u: goto L_1a8c84;
    case 0x1a8cc4u: goto L_1a8cc4;
    case 0x1a8ce4u: goto L_1a8ce4;
    case 0x1a8cf4u: goto L_1a8cf4;
    case 0x1a8d04u: goto L_1a8d04;
    case 0x1a8d08u: goto L_1a8d08;
    case 0x1a8d40u: goto L_1a8d40;
    case 0x1a8d5cu: goto L_1a8d5c;
    case 0x1a8d74u: goto L_1a8d74;
    case 0x1a8d84u: goto L_1a8d84;
    case 0x1a8da4u: goto L_1a8da4;
    case 0x1a8da8u: goto L_1a8da8;
    case 0x1a8dacu: goto L_1a8dac;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x485u))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(16) + 0x2b18u); if (c) { goto L_1a8da4; } }
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x1d0u);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x17a078u, 0x1a8c54u)) return; // updateFlameSound__10FlameSoundP8_fvector
L_1a8c54:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x48bu))));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x460u))); goto L_1a8cc4; } }
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(16) + 0x488u));
    BZ_D(3) = 0xff0000ull;
    BZ_D(3) = BZ_D(3) | 0xff00ull;
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x460u))); goto L_1a8cc4; } }
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1eu); if (call.callGuest(8, 0x1dc248u, 0x1a8c84u)) return; // mathfRand__Fii
L_1a8c84:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x460u))); goto L_1a8cc4; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x3f4u));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(1) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x460u))); goto L_1a8cc4; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x475u))));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x460u))); goto L_1a8cc4; } }
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0x3f4u), BZ_F(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x460u)));
L_1a8cc4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20c8u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = BZ_SD(2) < 301ll ? 1u : 0u;
    { const bool c = BZ_D(4) == BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x460u), BZ_W(2)); if (c) { goto L_1a8ce4; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x484u))));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x58bu)); goto L_1a8d08; } }
L_1a8ce4:;
    st<uint32_t>(call, (BZ_W(16) + 0x460u), BZ_W(0));
    st<uint8_t>(call, (BZ_W(16) + 0x485u), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2b14u))); if (call.callGuest(8, 0x1e70b0u, 0x1a8cf4u)) return; // particleKillFx__Fi
L_1a8cf4:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(16) + 0x2b14u), BZ_W(2)); if (call.callGuest(8, 0x17a070u, 0x1a8d04u)) return; // terminateFlameSound__10FlameSound
L_1a8d04:;
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x58bu));
L_1a8d08:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); if (c) { goto L_1a8da8; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x410u));
    BZ_D(1) = 0x40200000ull;
    BZ_F(1) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x48bu)))); goto L_1a8d40; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x48eu))));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); goto L_1a8dac; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x48bu))));
L_1a8d40:;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_1a8d5c; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x489u))));
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_1a8d5c; } }
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0x410u), BZ_F(0));
L_1a8d5c:;
    BZ_F(1) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(16) + 0x410u), BZ_F(1)); goto L_1a8d74; } }
L_1a8d74:;
    st<uint32_t>(call, (BZ_W(16) + 0x460u), BZ_W(0));
    st<uint8_t>(call, (BZ_W(16) + 0x485u), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2b14u))); if (call.callGuest(8, 0x1e70b0u, 0x1a8d84u)) return; // particleKillFx__Fi
L_1a8d84:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(16) + 0x2b14u), BZ_W(2));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); call.jumpGuest(0x17a070u); return; /* terminateFlameSound__10FlameSound */
L_1a8da4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
L_1a8da8:;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
L_1a8dac:;
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1a8c28, 0x1a8c54u, 0x1a8c84u, 0x1a8cc4u, 0x1a8ce4u, 0x1a8cf4u, 0x1a8d04u, 0x1a8d08u, 0x1a8d40u, 0x1a8d5cu, 0x1a8d74u, 0x1a8d84u, 0x1a8da4u, 0x1a8da8u, 0x1a8dacu);

TMB_WAITS(0x1a8c28);
// vehicleUpdateAnimations__7Vehicle
TMB_ROUTINE(0x1a8db8, "vehicleUpdateAnimations__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1a8dfcu: goto L_1a8dfc;
    case 0x1a8e24u: goto L_1a8e24;
    case 0x1a8e28u: goto L_1a8e28;
    case 0x1a8e2cu: goto L_1a8e2c;
    case 0x1a8e4cu: goto L_1a8e4c;
    case 0x1a8e54u: goto L_1a8e54;
    case 0x1a8e68u: goto L_1a8e68;
    case 0x1a8e88u: goto L_1a8e88;
    case 0x1a8e94u: goto L_1a8e94;
    case 0x1a8e98u: goto L_1a8e98;
    case 0x1a8ea0u: goto L_1a8ea0;
    case 0x1a8ebcu: goto L_1a8ebc;
    case 0x1a8ec8u: goto L_1a8ec8;
    case 0x1a8ee8u: goto L_1a8ee8;
    case 0x1a8ef4u: goto L_1a8ef4;
    case 0x1a8f2cu: goto L_1a8f2c;
    case 0x1a8f4cu: goto L_1a8f4c;
    case 0x1a8f54u: goto L_1a8f54;
    case 0x1a8f58u: goto L_1a8f58;
    case 0x1a8f6cu: goto L_1a8f6c;
    case 0x1a8f78u: goto L_1a8f78;
    case 0x1a8facu: goto L_1a8fac;
    case 0x1a8fb4u: goto L_1a8fb4;
    case 0x1a8fb8u: goto L_1a8fb8;
    case 0x1a8fd0u: goto L_1a8fd0;
    case 0x1a8fdcu: goto L_1a8fdc;
    case 0x1a8fe4u: goto L_1a8fe4;
    case 0x1a8ff4u: goto L_1a8ff4;
    case 0x1a8ffcu: goto L_1a8ffc;
    case 0x1a900cu: goto L_1a900c;
    case 0x1a9010u: goto L_1a9010;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(18) + 0x483u))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = BZ_D(0) + BZ_D(0); if (c) { goto L_1a8fdc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x44cu)));
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x584u);
    BZ_D(17) = ld<uint8_t>(call, (BZ_W(18) + 0x591u));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    BZ_D(16) = ld<uint8_t>(call, (BZ_W(18) + 0x592u));
    st<uint32_t>(call, (BZ_W(18) + 0x44cu), BZ_W(2));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x12u); if (call.callGuest(8, 0x21d0b8u, 0x1a8dfcu)) return;
L_1a8dfc:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x20a8u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xc0u);
    st<uint8_t>(call, (BZ_W(18) + 0x591u), static_cast<uint8_t>(BZ_W(17)));
    { const bool c = BZ_D(5) != BZ_D(2); st<uint8_t>(call, (BZ_W(18) + 0x592u), static_cast<uint8_t>(BZ_W(16))); if (c) { goto L_1a8e28; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x243cu)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x44cu))); goto L_1a8e2c; } }
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x2a5cu); if (call.callGuest(8, 0x1be190u, 0x1a8e24u)) return; // animationPause__FR11_animHandle
L_1a8e24:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x20a8u)));
L_1a8e28:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x44cu)));
L_1a8e2c:;
    BZ_D(2) = BZ_SD(3) < 171ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_SD(3) < 241ll ? 1u : 0u; if (c) { goto L_1a8ea0; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x20a4u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xeu);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bdc20u, 0x1a8e4cu)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_1a8e4c:;
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1be660u, 0x1a8e54u)) return; // animationIsRunning__FR11_animHandle
L_1a8e54:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x44cu))); goto L_1a8e98; } }
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bdee0u, 0x1a8e68u)) return; // animationStartReverse__FR11_animHandleb
L_1a8e68:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2048u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(29) + BZ_D(0); if (c) { goto L_1a8e94; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x20a8u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x20a4u)));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xeu); if (call.callGuest(8, 0x1bdc20u, 0x1a8e88u)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_1a8e88:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bdee0u, 0x1a8e94u)) return; // animationStartReverse__FR11_animHandleb
L_1a8e94:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x44cu)));
L_1a8e98:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x20a8u)));
    BZ_D(2) = BZ_SD(3) < 241ll ? 1u : 0u;
L_1a8ea0:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x140u); if (c) { goto L_1a8fe4; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x20a4u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xeu);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bdc20u, 0x1a8ebcu)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_1a8ebc:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bdee0u, 0x1a8ec8u)) return; // animationStartReverse__FR11_animHandleb
L_1a8ec8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2048u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(29) + BZ_D(0); if (c) { goto L_1a8ef4; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x20a8u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x20a4u)));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xeu); if (call.callGuest(8, 0x1bdc20u, 0x1a8ee8u)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_1a8ee8:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bdee0u, 0x1a8ef4u)) return; // animationStartReverse__FR11_animHandleb
L_1a8ef4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x580u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { st<uint32_t>(call, (BZ_W(18) + 0x448u), BZ_W(0)); goto L_1a8f58; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x448u)));
    BZ_D(2) = BZ_SD(2) < 61ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(18) + 0x448u), BZ_W(0)); goto L_1a8f58; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xddu);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x20c0u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(8) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x112358u, 0x1a8f2cu)) return; // AddMessage__7TheGameiiii
L_1a8f2c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2018u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2au);
    BZ_D(1) = 0x3f000000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_F(13) = BZ_W(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1e6610u, 0x1a8f4cu)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_1a8f4c:;
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x2b20u); if (call.callGuest(8, 0x16cfc0u, 0x1a8f54u)) return; // playIceThawedSound__12VehicleSound
L_1a8f54:;
    st<uint32_t>(call, (BZ_W(18) + 0x448u), BZ_W(0));
L_1a8f58:;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(18) + 0x44cu), BZ_W(0));
    st<uint8_t>(call, (BZ_W(18) + 0x483u), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2044u))); if (call.callGuest(8, 0x1d4ff8u, 0x1a8f6cu)) return; // hierSetSwitch__FP11_hierswitchi
L_1a8f6c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2048u)));
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d4ff8u, 0x1a8f78u)) return; // hierSetSwitch__FP11_hierswitchi
L_1a8f78:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x20a8u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x20u);
    { const bool c = BZ_D(5) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x140u); if (c) { goto L_1a8fe4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x220cu)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(2) = bozo::sx32(BZ_W(0) + 0x140u); if (c) { goto L_1a8fe4; } }
    st<uint32_t>(call, (BZ_W(18) + 0x2208u), BZ_W(0));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(18) + 0x220cu), BZ_W(0));
    BZ_D(16) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2774u))); if (call.callGuest(8, 0x1d4ff8u, 0x1a8facu)) return; // hierSetSwitch__FP11_hierswitchi
L_1a8fac:;
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x2820u); if (call.callGuest(8, 0x17cdb0u, 0x1a8fb4u)) return; // terminateChargerSpecialChargeUpSound__13LauncherSound
L_1a8fb4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2444u)));
L_1a8fb8:;
    BZ_D(3) = bozo::sx32(BZ_W(16) << 2);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20u))); if (call.callGuest(8, 0x1d4ff8u, 0x1a8fd0u)) return; // hierSetSwitch__FP11_hierswitchi
L_1a8fd0:;
    BZ_D(2) = BZ_SD(16) < 6ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2444u))); if (call.checkpoint(32, 0x1a8fb8u)) return; goto L_1a8fb8; } }
L_1a8fdc:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x20a8u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x140u);
L_1a8fe4:;
    { const bool c = BZ_D(5) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x160u); if (c) { goto L_1a8ffc; } }
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x136618u, 0x1a8ff4u)) return; // grimUpdate__7Vehicle
L_1a8ff4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); goto L_1a9010;
L_1a8ffc:;
    { const bool c = BZ_D(5) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); if (c) { goto L_1a9010; } }
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x10e280u, 0x1a900cu)) return; // axleUpdate__7Vehicle
L_1a900c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
L_1a9010:;
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x1a8db8, 0x1a8dfcu, 0x1a8e24u, 0x1a8e28u, 0x1a8e2cu, 0x1a8e4cu, 0x1a8e54u, 0x1a8e68u, 0x1a8e88u, 0x1a8e94u, 0x1a8e98u, 0x1a8ea0u, 0x1a8ebcu, 0x1a8ec8u, 0x1a8ee8u, 0x1a8ef4u, 0x1a8f2cu, 0x1a8f4cu, 0x1a8f54u, 0x1a8f58u, 0x1a8f6cu, 0x1a8f78u, 0x1a8facu, 0x1a8fb4u, 0x1a8fb8u, 0x1a8fd0u, 0x1a8fdcu, 0x1a8fe4u, 0x1a8ff4u, 0x1a8ffcu, 0x1a900cu, 0x1a9010u);

TMB_WAITS(0x1a8db8);
// vehicleCheckSMC__7Vehicle
TMB_ROUTINE(0x1a9028, "vehicleCheckSMC__7Vehicle", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1a906cu: goto L_1a906c;
    case 0x1a9070u: goto L_1a9070;
    case 0x1a90a0u: goto L_1a90a0;
    default: break;
    }
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb0e4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x358u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0x560u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x1edcu)));
    BZ_D(2) = BZ_SD(3) < 2ll ? 1u : 0u;
    BZ_F(1) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, (BZ_W(4) + 0x35cu), BZ_F(1)); if (c) { goto L_1a9070; } }
    BZ_D(2) = BZ_SD(3) < 3ll ? 1u : 0u;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb0e8u));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_F(0) = bozo::fmul(ctx, BZ_F(1), BZ_F(0)); goto L_1a906c; } }
    BZ_D(1) = 0x3f400000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
L_1a906c:;
    st<uint32_t>(call, (BZ_W(4) + 0x35cu), BZ_F(0));
L_1a9070:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x328u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0x564u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(4) + 0x3e0u));
    BZ_F(3) = BZ_W(0);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(2), BZ_F(3)));
    { const bool c = bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(4) + 0x32cu), BZ_F(0)); if (c) { goto L_1a90a0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x1ef8u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(4) + 0x32cu), BZ_F(3)); goto L_1a90a0; } }
L_1a90a0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x20fcu)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x20c8u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    { st<uint32_t>(call, (BZ_W(4) + 0x20fcu), BZ_W(2)); return; }
}
TMB_RESUMES(0x1a9028, 0x1a906cu, 0x1a9070u, 0x1a90a0u);

// vehicleUpdateFrozenPlayer__7Vehicle
TMB_ROUTINE(0x1a90b8, "vehicleUpdateFrozenPlayer__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1a90e8u: goto L_1a90e8;
    case 0x1a9100u: goto L_1a9100;
    case 0x1a9118u: goto L_1a9118;
    case 0x1a9130u: goto L_1a9130;
    case 0x1a9148u: goto L_1a9148;
    case 0x1a9160u: goto L_1a9160;
    case 0x1a9178u: goto L_1a9178;
    case 0x1a9190u: goto L_1a9190;
    case 0x1a91a8u: goto L_1a91a8;
    case 0x1a91c0u: goto L_1a91c0;
    case 0x1a91d8u: goto L_1a91d8;
    case 0x1a91f0u: goto L_1a91f0;
    case 0x1a91fcu: goto L_1a91fc;
    case 0x1a9208u: goto L_1a9208;
    case 0x1a9228u: goto L_1a9228;
    case 0x1a9230u: goto L_1a9230;
    case 0x1a923cu: goto L_1a923c;
    case 0x1a9254u: goto L_1a9254;
    case 0x1a926cu: goto L_1a926c;
    case 0x1a9284u: goto L_1a9284;
    case 0x1a929cu: goto L_1a929c;
    case 0x1a92b4u: goto L_1a92b4;
    case 0x1a92ccu: goto L_1a92cc;
    case 0x1a92e4u: goto L_1a92e4;
    case 0x1a92fcu: goto L_1a92fc;
    case 0x1a9314u: goto L_1a9314;
    case 0x1a932cu: goto L_1a932c;
    case 0x1a9344u: goto L_1a9344;
    case 0x1a9358u: goto L_1a9358;
    case 0x1a936cu: goto L_1a936c;
    case 0x1a938cu: goto L_1a938c;
    case 0x1a93a0u: goto L_1a93a0;
    case 0x1a93ccu: goto L_1a93cc;
    case 0x1a93f0u: goto L_1a93f0;
    case 0x1a93f8u: goto L_1a93f8;
    case 0x1a93fcu: goto L_1a93fc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(18) + 0x486u))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x400u); if (c) { goto L_1a9230; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2000u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x7b4u))); if (call.callGuest(8, 0x1d8770u, 0x1a90e8u)) return; // inputGetInput__Fii
L_1a90e8:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint8_t>(call, (BZ_W(18) + 0x486u), static_cast<uint8_t>(BZ_W(0))); goto L_1a91fc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2000u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x100u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x7b4u))); if (call.callGuest(8, 0x1d8770u, 0x1a9100u)) return; // inputGetInput__Fii
L_1a9100:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint8_t>(call, (BZ_W(18) + 0x486u), static_cast<uint8_t>(BZ_W(0))); goto L_1a91fc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2000u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x800u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x7b4u))); if (call.callGuest(8, 0x1d8770u, 0x1a9118u)) return; // inputGetInput__Fii
L_1a9118:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint8_t>(call, (BZ_W(18) + 0x486u), static_cast<uint8_t>(BZ_W(0))); goto L_1a91fc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2000u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x200u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x7b4u))); if (call.callGuest(8, 0x1d8770u, 0x1a9130u)) return; // inputGetInput__Fii
L_1a9130:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint8_t>(call, (BZ_W(18) + 0x486u), static_cast<uint8_t>(BZ_W(0))); goto L_1a91fc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2000u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4000u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x7b4u))); if (call.callGuest(8, 0x1d8770u, 0x1a9148u)) return; // inputGetInput__Fii
L_1a9148:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint8_t>(call, (BZ_W(18) + 0x486u), static_cast<uint8_t>(BZ_W(0))); goto L_1a91fc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2000u)));
    BZ_D(4) = BZ_D(0) | 0x8000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x7b4u))); if (call.callGuest(8, 0x1d8770u, 0x1a9160u)) return; // inputGetInput__Fii
L_1a9160:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint8_t>(call, (BZ_W(18) + 0x486u), static_cast<uint8_t>(BZ_W(0))); goto L_1a91fc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2000u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2000u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x7b4u))); if (call.callGuest(8, 0x1d8770u, 0x1a9178u)) return; // inputGetInput__Fii
L_1a9178:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint8_t>(call, (BZ_W(18) + 0x486u), static_cast<uint8_t>(BZ_W(0))); goto L_1a91fc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2000u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1000u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x7b4u))); if (call.callGuest(8, 0x1d8770u, 0x1a9190u)) return; // inputGetInput__Fii
L_1a9190:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint8_t>(call, (BZ_W(18) + 0x486u), static_cast<uint8_t>(BZ_W(0))); goto L_1a91fc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2000u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x80u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x7b4u))); if (call.callGuest(8, 0x1d8770u, 0x1a91a8u)) return; // inputGetInput__Fii
L_1a91a8:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint8_t>(call, (BZ_W(18) + 0x486u), static_cast<uint8_t>(BZ_W(0))); goto L_1a91fc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2000u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x20u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x7b4u))); if (call.callGuest(8, 0x1d8770u, 0x1a91c0u)) return; // inputGetInput__Fii
L_1a91c0:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint8_t>(call, (BZ_W(18) + 0x486u), static_cast<uint8_t>(BZ_W(0))); goto L_1a91fc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2000u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x10u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x7b4u))); if (call.callGuest(8, 0x1d8770u, 0x1a91d8u)) return; // inputGetInput__Fii
L_1a91d8:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint8_t>(call, (BZ_W(18) + 0x486u), static_cast<uint8_t>(BZ_W(0))); goto L_1a91fc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2000u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x40u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x7b4u))); if (call.callGuest(8, 0x1d8770u, 0x1a91f0u)) return; // inputGetInput__Fii
L_1a91f0:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(17) = ld<uint8_t>(call, (BZ_W(18) + 0x591u)); goto L_1a9358; } }
    st<uint8_t>(call, (BZ_W(18) + 0x486u), static_cast<uint8_t>(BZ_W(0)));
L_1a91fc:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u); if (call.callGuest(8, 0x1abd80u, 0x1a9208u)) return; // vehicleInitJump__7Vehicle9_jumpType
L_1a9208:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x448u)));
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x2b20u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x44cu)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xdu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xdu);
    st<uint32_t>(call, (BZ_W(18) + 0x448u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(18) + 0x44cu), BZ_W(2)); if (call.callGuest(8, 0x16ceb0u, 0x1a9228u)) return; // playIceChopSound__12VehicleSound
L_1a9228:;
    BZ_D(17) = ld<uint8_t>(call, (BZ_W(18) + 0x591u)); goto L_1a9358;
L_1a9230:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2000u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x7b4u))); if (call.callGuest(8, 0x1d8770u, 0x1a923cu)) return; // inputGetInput__Fii
L_1a923c:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(17) = ld<uint8_t>(call, (BZ_W(18) + 0x591u)); goto L_1a9358; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2000u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x100u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x7b4u))); if (call.callGuest(8, 0x1d8770u, 0x1a9254u)) return; // inputGetInput__Fii
L_1a9254:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(17) = ld<uint8_t>(call, (BZ_W(18) + 0x591u)); goto L_1a9358; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2000u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x800u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x7b4u))); if (call.callGuest(8, 0x1d8770u, 0x1a926cu)) return; // inputGetInput__Fii
L_1a926c:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(17) = ld<uint8_t>(call, (BZ_W(18) + 0x591u)); goto L_1a9358; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2000u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x200u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x7b4u))); if (call.callGuest(8, 0x1d8770u, 0x1a9284u)) return; // inputGetInput__Fii
L_1a9284:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(17) = ld<uint8_t>(call, (BZ_W(18) + 0x591u)); goto L_1a9358; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2000u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4000u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x7b4u))); if (call.callGuest(8, 0x1d8770u, 0x1a929cu)) return; // inputGetInput__Fii
L_1a929c:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(17) = ld<uint8_t>(call, (BZ_W(18) + 0x591u)); goto L_1a9358; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2000u)));
    BZ_D(4) = BZ_D(0) | 0x8000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x7b4u))); if (call.callGuest(8, 0x1d8770u, 0x1a92b4u)) return; // inputGetInput__Fii
L_1a92b4:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(17) = ld<uint8_t>(call, (BZ_W(18) + 0x591u)); goto L_1a9358; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2000u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2000u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x7b4u))); if (call.callGuest(8, 0x1d8770u, 0x1a92ccu)) return; // inputGetInput__Fii
L_1a92cc:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(17) = ld<uint8_t>(call, (BZ_W(18) + 0x591u)); goto L_1a9358; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2000u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1000u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x7b4u))); if (call.callGuest(8, 0x1d8770u, 0x1a92e4u)) return; // inputGetInput__Fii
L_1a92e4:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(17) = ld<uint8_t>(call, (BZ_W(18) + 0x591u)); goto L_1a9358; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2000u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x80u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x7b4u))); if (call.callGuest(8, 0x1d8770u, 0x1a92fcu)) return; // inputGetInput__Fii
L_1a92fc:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(17) = ld<uint8_t>(call, (BZ_W(18) + 0x591u)); goto L_1a9358; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2000u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x20u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x7b4u))); if (call.callGuest(8, 0x1d8770u, 0x1a9314u)) return; // inputGetInput__Fii
L_1a9314:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(17) = ld<uint8_t>(call, (BZ_W(18) + 0x591u)); goto L_1a9358; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2000u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x10u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x7b4u))); if (call.callGuest(8, 0x1d8770u, 0x1a932cu)) return; // inputGetInput__Fii
L_1a932c:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(17) = ld<uint8_t>(call, (BZ_W(18) + 0x591u)); goto L_1a9358; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2000u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x40u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x7b4u))); if (call.callGuest(8, 0x1d8770u, 0x1a9344u)) return; // inputGetInput__Fii
L_1a9344:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(17) = ld<uint8_t>(call, (BZ_W(18) + 0x591u)); goto L_1a9358; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint8_t>(call, (BZ_W(18) + 0x486u), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(17) = ld<uint8_t>(call, (BZ_W(18) + 0x591u));
L_1a9358:;
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x584u);
    BZ_D(16) = ld<uint8_t>(call, (BZ_W(18) + 0x592u));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x12u); if (call.callGuest(8, 0x21d0b8u, 0x1a936cu)) return;
L_1a936c:;
    st<uint8_t>(call, (BZ_W(18) + 0x5a3u), static_cast<uint8_t>(BZ_W(17)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x400u);
    st<uint8_t>(call, (BZ_W(18) + 0x5a4u), static_cast<uint8_t>(BZ_W(16)));
    st<uint8_t>(call, (BZ_W(18) + 0x591u), static_cast<uint8_t>(BZ_W(17)));
    st<uint8_t>(call, (BZ_W(18) + 0x592u), static_cast<uint8_t>(BZ_W(16)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2000u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x7b4u))); if (call.callGuest(8, 0x1d8770u, 0x1a938cu)) return; // inputGetInput__Fii
L_1a938c:;
    st<uint8_t>(call, (BZ_W(18) + 0x591u), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x800u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2000u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x7b4u))); if (call.callGuest(8, 0x1d8770u, 0x1a93a0u)) return; // inputGetInput__Fii
L_1a93a0:;
    st<uint8_t>(call, (BZ_W(18) + 0x592u), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(4) = 0x1b0000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db8u)));
    BZ_D(3) = BZ_SD(3) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1000u); if (c) { goto L_1a93f8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2000u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x7b4u))); if (call.callGuest(8, 0x1d8770u, 0x1a93ccu)) return; // inputGetInput__Fii
L_1a93cc:;
    BZ_D(3) = BZ_D(2) & 0xffull;
    { const bool c = BZ_D(3) == BZ_D(0); st<uint8_t>(call, (BZ_W(18) + 0x595u), static_cast<uint8_t>(BZ_W(2))); if (c) { goto L_1a93f8; } }
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(18) + 0x5a7u));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_1a93fc; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1fe348u, 0x1a93f0u)) return; // viewToggleSplitScreen__Fbb
L_1a93f0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint8_t>(call, (BZ_W(18) + 0x5a7u), static_cast<uint8_t>(BZ_W(2)));
L_1a93f8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
L_1a93fc:;
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x1a90b8, 0x1a90e8u, 0x1a9100u, 0x1a9118u, 0x1a9130u, 0x1a9148u, 0x1a9160u, 0x1a9178u, 0x1a9190u, 0x1a91a8u, 0x1a91c0u, 0x1a91d8u, 0x1a91f0u, 0x1a91fcu, 0x1a9208u, 0x1a9228u, 0x1a9230u, 0x1a923cu, 0x1a9254u, 0x1a926cu, 0x1a9284u, 0x1a929cu, 0x1a92b4u, 0x1a92ccu, 0x1a92e4u, 0x1a92fcu, 0x1a9314u, 0x1a932cu, 0x1a9344u, 0x1a9358u, 0x1a936cu, 0x1a938cu, 0x1a93a0u, 0x1a93ccu, 0x1a93f0u, 0x1a93f8u, 0x1a93fcu);

TMB_WAITS(0x1a90b8);
// vehicleUpdateControlPadDynamics__7Vehicle
TMB_ROUTINE(0x1a9410, "vehicleUpdateControlPadDynamics__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1a9424u: goto L_1a9424;
    case 0x1a942cu: goto L_1a942c;
    case 0x1a9434u: goto L_1a9434;
    case 0x1a943cu: goto L_1a943c;
    case 0x1a9444u: goto L_1a9444;
    case 0x1a944cu: goto L_1a944c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1a94c0u, 0x1a9424u)) return; // vehicleCheckStun__7Vehicle
L_1a9424:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1a9548u, 0x1a942cu)) return; // vehicleCheckTraction__7Vehicle
L_1a942c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1a96b0u, 0x1a9434u)) return; // vehicleUpdateSpeed__7Vehicle
L_1a9434:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1aa158u, 0x1a943cu)) return; // vehicleUpdateTurn__7Vehicle
L_1a943c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1aa5f0u, 0x1a9444u)) return; // vehicleUpdatePitch__7Vehicle
L_1a9444:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1aa820u, 0x1a944cu)) return; // vehicleUpdateRoll__7Vehicle
L_1a944c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x1a9460u); return; /* vehicleUpdateBrakeLight__7Vehicle */
    call.jumpGuest(0x1a9460u); return; // falls through
}
TMB_RESUMES(0x1a9410, 0x1a9424u, 0x1a942cu, 0x1a9434u, 0x1a943cu, 0x1a9444u, 0x1a944cu);

TMB_WAITS(0x1a9410);
// vehicleUpdateBrakeLight__7Vehicle
TMB_ROUTINE(0x1a9460, "vehicleUpdateBrakeLight__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1a94a0u: goto L_1a94a0;
    case 0x1a94a8u: goto L_1a94a8;
    case 0x1a94b4u: goto L_1a94b4;
    default: break;
    }
    BZ_D(5) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x580u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(2) = BZ_D(2) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_1a94b4; } }
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(5) + 0x58cu));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_1a94a8; } }
    BZ_D(3) = 0x1b0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4160u)));
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x2034u))); if (c) { goto L_1a94a0; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u); call.jumpGuest(0x1d4ff8u); return; /* hierSetSwitch__FP11_hierswitchi */
L_1a94a0:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); call.jumpGuest(0x1d4ff8u); return; /* hierSetSwitch__FP11_hierswitchi */
L_1a94a8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x2034u)));
    BZ_D(5) = BZ_D(0) + BZ_D(0); call.jumpGuest(0x1d4ff8u); return; /* hierSetSwitch__FP11_hierswitchi */
L_1a94b4:;
    { return; }
}
TMB_RESUMES(0x1a9460, 0x1a94a0u, 0x1a94a8u, 0x1a94b4u);

// vehicleCheckStun__7Vehicle
TMB_ROUTINE(0x1a94c0, "vehicleCheckStun__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1a94f4u: goto L_1a94f4;
    case 0x1a9508u: goto L_1a9508;
    case 0x1a9534u: goto L_1a9534;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x464u)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); if (c) { goto L_1a9534; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20c8u)));
    BZ_D(2) = bozo::sx32(BZ_W(3) - BZ_W(2));
    { const bool c = BZ_SD(2) >= 0; st<uint32_t>(call, (BZ_W(17) + 0x464u), BZ_W(2)); if (c) { goto L_1a94f4; } }
    st<uint32_t>(call, (BZ_W(17) + 0x464u), BZ_W(0));
L_1a94f4:;
    BZ_D(16) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(17) + 0x584u))));
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x584u);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x12u); if (call.callGuest(8, 0x21d0b8u, 0x1a9508u)) return;
L_1a9508:;
    st<uint32_t>(call, (BZ_W(17) + 0x2c4u), BZ_W(0));
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x1f0u);
    st<uint8_t>(call, (BZ_W(17) + 0x584u), static_cast<uint8_t>(BZ_W(16)));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x2c4u));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(13) = BZ_F(12);
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(14) = BZ_F(12);
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); call.jumpGuest(0x1dc008u); return; /* mathfSetFVector__FP8_fvectorfff */
L_1a9534:;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1a94c0, 0x1a94f4u, 0x1a9508u, 0x1a9534u);

// vehicleCheckTraction__7Vehicle
TMB_ROUTINE(0x1a9548, "vehicleCheckTraction__7Vehicle", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1a9578u: goto L_1a9578;
    case 0x1a95a4u: goto L_1a95a4;
    case 0x1a95d0u: goto L_1a95d0;
    case 0x1a95f8u: goto L_1a95f8;
    case 0x1a9634u: goto L_1a9634;
    case 0x1a9650u: goto L_1a9650;
    case 0x1a9660u: goto L_1a9660;
    case 0x1a9668u: goto L_1a9668;
    case 0x1a9674u: goto L_1a9674;
    case 0x1a9678u: goto L_1a9678;
    case 0x1a968cu: goto L_1a968c;
    case 0x1a96a0u: goto L_1a96a0;
    case 0x1a96a4u: goto L_1a96a4;
    case 0x1a96a8u: goto L_1a96a8;
    default: break;
    }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x20a8u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x160u);
    { const bool c = BZ_D(2) != BZ_D(3); BZ_F(2) = ld<uint32_t>(call, (BZ_W(4) + 0x2d4u)); if (c) { goto L_1a9578; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2470u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(3) != BZ_D(2);  if (c) { goto L_1a9578; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint8_t>(call, (BZ_W(4) + 0x495u), static_cast<uint8_t>(BZ_W(2)));
    st<uint8_t>(call, (BZ_W(4) + 0x589u), static_cast<uint8_t>(BZ_W(2)));
    st<uint32_t>(call, (BZ_W(4) + 0x2e0u), BZ_F(2));
L_1a9578:;
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(4) + 0x588u));
    BZ_D(3) = 0xff0000ull;
    BZ_D(3) = BZ_D(3) | 0xffull;
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1a96a0; } }
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(4) + 0x588u));
    { const bool c = BZ_D(2) == BZ_D(3); BZ_D(2) = BZ_D(2) < 0x65ull ? 1u : 0u; if (c) { goto L_1a95a4; } }
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_1a95d0; } }
L_1a95a4:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0x2c4u));
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1a95d0; } }
    st<uint32_t>(call, (BZ_W(4) + 0x2e0u), BZ_F(2));
    st<uint8_t>(call, (BZ_W(4) + 0x495u), static_cast<uint8_t>(BZ_W(3)));
    { st<uint8_t>(call, (BZ_W(4) + 0x589u), static_cast<uint8_t>(BZ_W(3))); return; }
L_1a95d0:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb0ecu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(4) + 0x2e0u), BZ_F(2)); goto L_1a96a4; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(4) + 0x47cu))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(1) = BZ_F(2); if (c) { goto L_1a95f8; } }
    st<uint32_t>(call, (BZ_W(4) + 0x2e0u), BZ_F(2)); goto L_1a9678;
L_1a95f8:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0x2e0u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x314u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1a9674; } }
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(4) + 0x588u));
    BZ_D(2) = BZ_SD(3) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(3) = ld<uint8_t>(call, (BZ_W(4) + 0x58au)); goto L_1a9634; } }
    BZ_D(2) = BZ_D(3) < 0x65ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x304u)); goto L_1a9650; } }
    st<uint32_t>(call, (BZ_W(4) + 0x2e0u), BZ_W(0)); goto L_1a9660;
L_1a9634:;
    BZ_D(2) = BZ_SD(3) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x304u)); goto L_1a9668; } }
    BZ_D(2) = BZ_D(3) < 0x65ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(4) + 0x2e0u), BZ_W(0)); goto L_1a9660; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x304u));
L_1a9650:;
    BZ_F(0) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    BZ_F(1) = BZ_F(0);
    st<uint32_t>(call, (BZ_W(4) + 0x2e0u), BZ_F(0)); goto L_1a9674;
L_1a9660:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0x2e0u)); goto L_1a9674;
L_1a9668:;
    BZ_F(0) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(4) + 0x2e0u), BZ_F(0));
    BZ_F(1) = BZ_F(0);
L_1a9674:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb0f0u));
L_1a9678:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1a968c; } }
    st<uint8_t>(call, (BZ_W(4) + 0x495u), static_cast<uint8_t>(BZ_W(2)));
L_1a968c:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(4) + 0x495u))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1a96a8; } }
    { st<uint8_t>(call, (BZ_W(4) + 0x589u), static_cast<uint8_t>(BZ_W(2))); return; }
L_1a96a0:;
    st<uint32_t>(call, (BZ_W(4) + 0x2e0u), BZ_F(2));
L_1a96a4:;
    st<uint8_t>(call, (BZ_W(4) + 0x495u), static_cast<uint8_t>(BZ_W(0)));
L_1a96a8:;
    { return; }
}
TMB_RESUMES(0x1a9548, 0x1a9578u, 0x1a95a4u, 0x1a95d0u, 0x1a95f8u, 0x1a9634u, 0x1a9650u, 0x1a9660u, 0x1a9668u, 0x1a9674u, 0x1a9678u, 0x1a968cu, 0x1a96a0u, 0x1a96a4u, 0x1a96a8u);

TMB_WAITS(0x1a9548);
// vehicleUpdateSpeed__7Vehicle
TMB_ROUTINE(0x1a96b0, "vehicleUpdateSpeed__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1a975cu: goto L_1a975c;
    case 0x1a9764u: goto L_1a9764;
    case 0x1a97acu: goto L_1a97ac;
    case 0x1a97b8u: goto L_1a97b8;
    case 0x1a97bcu: goto L_1a97bc;
    case 0x1a97c0u: goto L_1a97c0;
    case 0x1a9808u: goto L_1a9808;
    case 0x1a9828u: goto L_1a9828;
    case 0x1a9888u: goto L_1a9888;
    case 0x1a98a4u: goto L_1a98a4;
    case 0x1a98b0u: goto L_1a98b0;
    case 0x1a98b8u: goto L_1a98b8;
    case 0x1a98e0u: goto L_1a98e0;
    case 0x1a9908u: goto L_1a9908;
    case 0x1a994cu: goto L_1a994c;
    case 0x1a9954u: goto L_1a9954;
    case 0x1a9960u: goto L_1a9960;
    case 0x1a9964u: goto L_1a9964;
    case 0x1a9994u: goto L_1a9994;
    case 0x1a99a8u: goto L_1a99a8;
    case 0x1a99c4u: goto L_1a99c4;
    case 0x1a99ccu: goto L_1a99cc;
    case 0x1a99d4u: goto L_1a99d4;
    case 0x1a99d8u: goto L_1a99d8;
    case 0x1a9a14u: goto L_1a9a14;
    case 0x1a9a18u: goto L_1a9a18;
    case 0x1a9a78u: goto L_1a9a78;
    case 0x1a9aa0u: goto L_1a9aa0;
    case 0x1a9ab4u: goto L_1a9ab4;
    case 0x1a9abcu: goto L_1a9abc;
    case 0x1a9b04u: goto L_1a9b04;
    case 0x1a9b54u: goto L_1a9b54;
    case 0x1a9b70u: goto L_1a9b70;
    case 0x1a9b78u: goto L_1a9b78;
    case 0x1a9b9cu: goto L_1a9b9c;
    case 0x1a9bd0u: goto L_1a9bd0;
    case 0x1a9c18u: goto L_1a9c18;
    case 0x1a9c1cu: goto L_1a9c1c;
    case 0x1a9c20u: goto L_1a9c20;
    case 0x1a9c30u: goto L_1a9c30;
    case 0x1a9c5cu: goto L_1a9c5c;
    case 0x1a9c64u: goto L_1a9c64;
    case 0x1a9c8cu: goto L_1a9c8c;
    case 0x1a9cd0u: goto L_1a9cd0;
    case 0x1a9cdcu: goto L_1a9cdc;
    case 0x1a9cecu: goto L_1a9cec;
    case 0x1a9d10u: goto L_1a9d10;
    case 0x1a9d18u: goto L_1a9d18;
    case 0x1a9d54u: goto L_1a9d54;
    case 0x1a9d58u: goto L_1a9d58;
    case 0x1a9d78u: goto L_1a9d78;
    case 0x1a9dc4u: goto L_1a9dc4;
    case 0x1a9df4u: goto L_1a9df4;
    case 0x1a9dfcu: goto L_1a9dfc;
    case 0x1a9e28u: goto L_1a9e28;
    case 0x1a9e48u: goto L_1a9e48;
    case 0x1a9e60u: goto L_1a9e60;
    case 0x1a9e78u: goto L_1a9e78;
    case 0x1a9e94u: goto L_1a9e94;
    case 0x1a9e98u: goto L_1a9e98;
    case 0x1a9eccu: goto L_1a9ecc;
    case 0x1a9ed0u: goto L_1a9ed0;
    case 0x1a9efcu: goto L_1a9efc;
    case 0x1a9f24u: goto L_1a9f24;
    case 0x1a9f2cu: goto L_1a9f2c;
    case 0x1a9f50u: goto L_1a9f50;
    case 0x1a9f58u: goto L_1a9f58;
    case 0x1a9f7cu: goto L_1a9f7c;
    case 0x1a9f94u: goto L_1a9f94;
    case 0x1aa014u: goto L_1aa014;
    case 0x1aa018u: goto L_1aa018;
    case 0x1aa024u: goto L_1aa024;
    case 0x1aa040u: goto L_1aa040;
    case 0x1aa044u: goto L_1aa044;
    case 0x1aa048u: goto L_1aa048;
    case 0x1aa04cu: goto L_1aa04c;
    case 0x1aa05cu: goto L_1aa05c;
    case 0x1aa06cu: goto L_1aa06c;
    case 0x1aa088u: goto L_1aa088;
    case 0x1aa090u: goto L_1aa090;
    case 0x1aa0a0u: goto L_1aa0a0;
    case 0x1aa0a4u: goto L_1aa0a4;
    case 0x1aa0a8u: goto L_1aa0a8;
    case 0x1aa0e4u: goto L_1aa0e4;
    case 0x1aa0f4u: goto L_1aa0f4;
    case 0x1aa0f8u: goto L_1aa0f8;
    case 0x1aa0fcu: goto L_1aa0fc;
    case 0x1aa124u: goto L_1aa124;
    case 0x1aa128u: goto L_1aa128;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff80u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x70u), BZ_F(26));
    st<uint32_t>(call, (BZ_W(29) + 0x68u), BZ_F(25));
    st<uint32_t>(call, (BZ_W(29) + 0x60u), BZ_F(24));
    st<uint32_t>(call, (BZ_W(29) + 0x58u), BZ_F(23));
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0x48u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x40u), BZ_F(20));
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(16) + 0x2c4u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1edcu)));
    BZ_F(3) = BZ_F(5);
    BZ_D(2) = BZ_SD(2) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x2c8u), BZ_F(5)); if (c) { goto L_1a97b8; } }
    BZ_F(6) = ld<uint32_t>(call, (BZ_W(16) + 0x3e0u));
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(6), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x2dcu)); goto L_1a97c0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1ef8u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { st<uint8_t>(call, (BZ_W(16) + 0x58au), static_cast<uint8_t>(BZ_W(0))); goto L_1a97ac; } }
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x58bu));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint8_t>(call, (BZ_W(16) + 0x48fu), static_cast<uint8_t>(BZ_W(0))); if (c) { goto L_1aa124; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x410u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb0f4u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(0)));
    { const bool c = bozo::fcond(ctx);  if (c) { goto L_1a975c; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x48eu))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_1aa128; } }
L_1a975c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1aaa58u, 0x1a9764u)) return; // vehicleDecrementTurbo__7Vehicle
L_1a9764:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x410u));
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(0), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_1aa128; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(26) = ld<uint32_t>(call, (BZ_W(29) + 0x70u));
    BZ_F(25) = ld<uint32_t>(call, (BZ_W(29) + 0x68u));
    BZ_F(24) = ld<uint32_t>(call, (BZ_W(29) + 0x60u));
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(29) + 0x58u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x50u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x48u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x80u); call.jumpGuest(0x16d078u); return; /* playUniversalEmptySound__FP7Vehicle */
L_1a97ac:;
    st<uint8_t>(call, (BZ_W(16) + 0x588u), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(16) + 0x58cu), static_cast<uint8_t>(BZ_W(0))); goto L_1a97bc;
L_1a97b8:;
    BZ_F(6) = ld<uint32_t>(call, (BZ_W(16) + 0x3e0u));
L_1a97bc:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x2dcu));
L_1a97c0:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb0f8u));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_F(26) = ld<uint32_t>(call, (BZ_W(16) + 0x284u)); if (c) { goto L_1a9808; } }
    BZ_D(1) = 0x3f000000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(26)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(26) = BZ_F(0); goto L_1a9808; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb0fcu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(26), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(26) = BZ_F(0); goto L_1a9808; } }
L_1a9808:;
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(6), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_F(23) = BZ_F(0); if (c) { goto L_1a9828; } }
    BZ_D(1) = 0x3f800000ull;
    BZ_F(26) = BZ_W(1);
L_1a9828:;
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(6), BZ_F(23)));
    { const bool c = bozo::fcond(ctx);  if (c) { goto L_1a98b0; } }
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(16) + 0xe8u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb100u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1a98a4; } }
    BZ_D(1) = 0x3f000000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(2), BZ_F(0));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb104u));
    BZ_F(20) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1a9888; } }
    BZ_F(20) = BZ_F(2); goto L_1a98b8;
L_1a9888:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb108u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(20)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(20) = BZ_F(0); goto L_1a98b8; } }
     goto L_1a98b8;
L_1a98a4:;
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb10cu));
     goto L_1a98b8;
L_1a98b0:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(20) = BZ_W(1);
L_1a98b8:;
    BZ_F(2) = BZ_W(0);
    BZ_D(1) = 0x40000000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(3), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); BZ_F(22) = bozo::fsub(ctx, BZ_F(0), BZ_F(20)); if (c) { goto L_1a98e0; } }
    BZ_F(0) = BZ_F(20);
    BZ_F(20) = BZ_F(22);
    BZ_F(22) = BZ_F(0);
L_1a98e0:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x314u));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(16) + 0x570u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(20));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb110u));
    BZ_F(21) = bozo::fmul(ctx, BZ_F(0), BZ_F(4));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(21), BZ_F(3)));
    { const bool c = !bozo::fcond(ctx); BZ_F(7) = BZ_F(4); if (c) { goto L_1a9908; } }
    BZ_F(21) = BZ_F(3);
L_1a9908:;
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(6), BZ_F(2)));
    { const bool c = bozo::fcond(ctx); BZ_F(24) = BZ_F(2); if (c) { goto L_1a9960; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0xe8u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb114u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(0));
    BZ_F(24) = BZ_F(0) ^ 0x80000000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(24)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(24) = bozo::fadd(ctx, BZ_F(24), BZ_F(3)); goto L_1a994c; } }
    BZ_F(24) = bozo::fsub(ctx, BZ_F(24), BZ_F(3));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(24), BZ_F(2)));
     goto L_1a9954;
L_1a994c:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(24)));
L_1a9954:;
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x58bu)); goto L_1a9964; } }
    BZ_F(24) = BZ_F(2);
L_1a9960:;
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x58bu));
L_1a9964:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(24) = bozo::fmul(ctx, BZ_F(24), BZ_F(7)); if (c) { goto L_1a99d4; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x410u));
    BZ_F(25) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb118u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(25), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x320u)); goto L_1a9994; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x48eu))));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(16) + 0x2d0u), BZ_F(21)); goto L_1a99cc; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x320u));
L_1a9994:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(20));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(4));
    st<uint32_t>(call, (BZ_W(16) + 0x2d0u), BZ_F(0)); if (call.callGuest(8, 0x1aaa58u, 0x1a99a8u)) return; // vehicleDecrementTurbo__7Vehicle
L_1a99a8:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x410u));
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(0), BZ_F(25)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(5) = ld<uint32_t>(call, (BZ_W(16) + 0x2c4u)); goto L_1a99d8; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x16d078u, 0x1a99c4u)) return; // playUniversalEmptySound__FP7Vehicle
L_1a99c4:;
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(16) + 0x2c4u)); goto L_1a99d8;
L_1a99cc:;
    st<uint8_t>(call, (BZ_W(16) + 0x58bu), static_cast<uint8_t>(BZ_W(0))); goto L_1a99d8;
L_1a99d4:;
    st<uint32_t>(call, (BZ_W(16) + 0x2d0u), BZ_F(21));
L_1a99d8:;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(16) + 0x308u));
    BZ_F(6) = ld<uint32_t>(call, (BZ_W(16) + 0x56cu));
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x589u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(2), BZ_F(6));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(3) = bozo::fmul(ctx, BZ_F(0), BZ_F(26)); if (c) { goto L_1a9a14; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1ef8u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint8_t>(call, (BZ_W(16) + 0x48fu), static_cast<uint8_t>(BZ_W(0))); goto L_1a9a18; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x180u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1a9a14; } }
    st<uint8_t>(call, (BZ_W(16) + 0x48fu), static_cast<uint8_t>(BZ_W(2))); goto L_1a9a18;
L_1a9a14:;
    st<uint8_t>(call, (BZ_W(16) + 0x48fu), static_cast<uint8_t>(BZ_W(0)));
L_1a9a18:;
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x58cu));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x58au)); goto L_1a9abc; } }
    BZ_F(6) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(5), BZ_F(6)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(4) = ld<uint32_t>(call, (BZ_W(16) + 0x320u)); goto L_1aa044; } }
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(16) + 0x32cu));
    BZ_D(3) = BZ_D(2) + BZ_D(0);
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(16) + 0x564u));
    BZ_D(2) = BZ_SD(3) < 2ll ? 1u : 0u;
    BZ_F(0) = bozo::fmul(ctx, BZ_F(3), BZ_F(22));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_F(2) = bozo::fmul(ctx, BZ_F(0), BZ_F(4)); if (c) { goto L_1a9a78; } }
    BZ_F(0) = BZ_W(3);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_D(1) = 0x42fe0000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(2), BZ_F(0));
    BZ_F(2) = bozo::fdiv(ctx, BZ_F(0), BZ_F(1));
L_1a9a78:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x47cu))));
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_1a9aa0; } }
    BZ_D(1) = 0x3f400000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(3), BZ_F(0));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(22));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(4));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(0));
L_1a9aa0:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(6), BZ_F(5)));
    { const bool c = !bozo::fcond(ctx); BZ_F(23) = BZ_F(2); if (c) { goto L_1a9ab4; } }
    BZ_F(23) = BZ_F(23) ^ 0x80000000u;
L_1a9ab4:;
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u); goto L_1aa040;
L_1a9abc:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x588u)); goto L_1a9c8c; } }
    BZ_D(1) = 0x3f400000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(1) = BZ_W(0);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(21), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(5)));
    { const bool c = !bozo::fcond(ctx); BZ_F(21) = BZ_F(0) ^ 0x80000000u; if (c) { goto L_1a9b04; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x32cu));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x564u));
    BZ_F(0) = BZ_F(0) ^ 0x80000000u;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(16) + 0x30cu));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(22));
    BZ_F(23) = bozo::fmul(ctx, BZ_F(0), BZ_F(1)); goto L_1a9c30;
L_1a9b04:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x3e0u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx);  if (c) { goto L_1a9b70; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0xe8u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx);  if (c) { goto L_1a9b70; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb11cu));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb120u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    BZ_F(20) = bozo::fdiv(ctx, BZ_F(0), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1a9b54; } }
    BZ_F(20) = BZ_F(2); goto L_1a9b78;
L_1a9b54:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb124u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(20) = BZ_F(0); goto L_1a9b78; } }
     goto L_1a9b78;
L_1a9b70:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(20) = BZ_W(1);
L_1a9b78:;
    BZ_F(0) = BZ_W(0);
    BZ_D(1) = 0x40000000ull;
    BZ_F(1) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(5), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_F(22) = bozo::fsub(ctx, BZ_F(1), BZ_F(20)); if (c) { goto L_1a9b9c; } }
    BZ_F(20) = BZ_F(22);
L_1a9b9c:;
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(16) + 0x58bu));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x304u)); goto L_1a9bd0; } }
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(16) + 0x30cu));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb128u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb12cu));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(2), BZ_F(0));
    BZ_F(21) = bozo::fmul(ctx, BZ_F(21), BZ_F(1));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(20));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(6));
    BZ_F(3) = BZ_F(0) ^ 0x80000000u; goto L_1a9c1c;
L_1a9bd0:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x2ccu));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(20));
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(16) + 0x58au));
    BZ_D(2) = BZ_SD(3) < 2ll ? 1u : 0u;
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(6));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(3), BZ_F(0));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(3), BZ_F(0));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_F(3) = BZ_F(0) ^ 0x80000000u; if (c) { goto L_1a9c18; } }
    BZ_F(0) = BZ_W(3);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb130u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(16) + 0x30cu));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(21));
    BZ_F(21) = bozo::fmul(ctx, BZ_F(0), BZ_F(1)); goto L_1a9c1c;
L_1a9c18:;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(16) + 0x30cu));
L_1a9c1c:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(21), BZ_F(5)));
L_1a9c20:;
    { const bool c = bozo::fcond(ctx); BZ_F(23) = BZ_F(3); if (c) { goto L_1a9c30; } }
    BZ_F(23) = BZ_F(23) ^ 0x80000000u;
L_1a9c30:;
    BZ_F(0) = bozo::fmul(ctx, BZ_F(26), BZ_F(26));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x474u))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(23) = bozo::fmul(ctx, BZ_F(23), BZ_F(0)); if (c) { goto L_1a9c5c; } }
    BZ_F(1) = BZ_F(26) & 0x7FFFFFFFu;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb134u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x43cu))); goto L_1a9c64; } }
    BZ_F(23) = BZ_W(0);
L_1a9c5c:;
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(16) + 0x320u)); goto L_1aa048;
L_1a9c64:;
    BZ_D(2) = BZ_SD(3) < 180ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(4) = ld<uint32_t>(call, (BZ_W(16) + 0x320u)); if (c) { goto L_1aa048; } }
    BZ_F(0) = BZ_W(3);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_D(1) = 0x43340000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(23), BZ_F(0)); goto L_1a9f24;
L_1a9c8c:;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_1a9f58; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x48fu))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = ld<uint8_t>(call, (BZ_W(16) + 0x48fu)); if (c) { goto L_1a9cdc; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x574u)));
    BZ_D(2) = BZ_SD(3) < 15ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_F(3) = BZ_F(2); goto L_1a9cd0; } }
    BZ_F(0) = BZ_W(3);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_D(1) = 0x41700000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    BZ_F(3) = bozo::fdiv(ctx, BZ_F(0), BZ_F(1));
L_1a9cd0:;
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(16) + 0x320u));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(3), BZ_F(6)); goto L_1a9cec;
L_1a9cdc:;
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x58bu));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(3) = ld<uint8_t>(call, (BZ_W(16) + 0x588u)); goto L_1a9d18; } }
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(16) + 0x320u));
L_1a9cec:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x570u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(4), BZ_F(20));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(16) + 0x2d0u));
    BZ_F(21) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(21)));
    { const bool c = bozo::fcond(ctx); BZ_F(0) = BZ_F(21); if (c) { goto L_1a9d10; } }
    BZ_F(0) = BZ_F(2);
L_1a9d10:;
    st<uint32_t>(call, (BZ_W(16) + 0x2d0u), BZ_F(0)); goto L_1a9d78;
L_1a9d18:;
    BZ_D(2) = BZ_SD(3) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_F(4) = ld<uint32_t>(call, (BZ_W(16) + 0x320u)); goto L_1a9d78; } }
    BZ_D(2) = BZ_D(3) < 0x5full ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7fu); if (c) { goto L_1a9d54; } }
    BZ_F(0) = BZ_W(3);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb138u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(2) = bozo::sx32(BZ_F(1));
    st<uint8_t>(call, (BZ_W(16) + 0x588u), static_cast<uint8_t>(BZ_W(2))); goto L_1a9d58;
L_1a9d54:;
    st<uint8_t>(call, (BZ_W(16) + 0x588u), static_cast<uint8_t>(BZ_W(2)));
L_1a9d58:;
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x588u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb13cu));
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(16) + 0x320u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(21));
    BZ_F(21) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
L_1a9d78:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(5), BZ_F(21)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x304u)); goto L_1a9f2c; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x3e0u));
    BZ_F(2) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(2)));
    { const bool c = bozo::fcond(ctx);  if (c) { goto L_1a9df4; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0xe8u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb140u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); BZ_F(20) = BZ_F(2); if (c) { goto L_1a9dc4; } }
    BZ_F(0) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    BZ_F(20) = bozo::fdiv(ctx, BZ_F(0), BZ_F(1));
L_1a9dc4:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb144u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(20)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(20) = BZ_F(0); goto L_1a9dfc; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb148u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1a9dfc; } }
    BZ_F(20) = BZ_F(0); goto L_1a9dfc;
L_1a9df4:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(20) = BZ_W(1);
L_1a9dfc:;
    BZ_F(1) = BZ_W(0);
    BZ_D(1) = 0x40000000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(5), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_F(22) = bozo::fsub(ctx, BZ_F(0), BZ_F(20)); if (c) { goto L_1a9e28; } }
    BZ_F(20) = BZ_F(22);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(5), BZ_F(1)));
L_1a9e28:;
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(4) << 24); if (c) { goto L_1a9e48; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x32cu));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x564u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(20));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(16) + 0x30cu));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(0), BZ_F(1)); goto L_1a9e98;
L_1a9e48:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x58bu)); goto L_1a9e60; } }
    BZ_F(0) = bozo::fmul(ctx, BZ_F(3), BZ_F(20));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(16) + 0x30cu));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(0), BZ_F(6)); goto L_1a9e94;
L_1a9e60:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x304u)); goto L_1a9e78; } }
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(16) + 0x30cu));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(2), BZ_F(20));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(0), BZ_F(6)); goto L_1a9e94;
L_1a9e78:;
    BZ_F(3) = bozo::fmul(ctx, BZ_F(3), BZ_F(20));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x2ccu));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(20));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(16) + 0x30cu));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(3), BZ_F(0));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_F(3) = bozo::fsub(ctx, BZ_F(3), BZ_F(0));
L_1a9e94:;
    BZ_D(2) = bozo::sx32(BZ_W(4) << 24);
L_1a9e98:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_F(0) = bozo::fmul(ctx, BZ_F(26), BZ_F(26)); goto L_1a9ed0; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x304u));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(3), BZ_F(6));
    BZ_D(1) = 0x3e800000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(6));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(3), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(3) = BZ_F(0); goto L_1a9ecc; } }
L_1a9ecc:;
    BZ_F(0) = bozo::fmul(ctx, BZ_F(26), BZ_F(26));
L_1a9ed0:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x474u))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(23) = bozo::fmul(ctx, BZ_F(3), BZ_F(0)); if (c) { goto L_1aa048; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb14cu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(26), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x43cu))); goto L_1a9efc; } }
    BZ_F(23) = BZ_W(0);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(23), BZ_F(26)); goto L_1aa04c;
L_1a9efc:;
    BZ_D(2) = BZ_SD(3) < 180ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_F(0) = bozo::fmul(ctx, BZ_F(23), BZ_F(26)); goto L_1aa04c; } }
    BZ_F(0) = BZ_W(3);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_D(1) = 0x43340000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(23), BZ_F(0));
L_1a9f24:;
    BZ_F(23) = bozo::fdiv(ctx, BZ_F(0), BZ_F(1)); goto L_1aa048;
L_1a9f2c:;
    BZ_F(1) = bozo::fsub(ctx, BZ_F(5), BZ_F(21));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(16) + 0x570u));
    BZ_F(0) = BZ_F(0) ^ 0x80000000u;
    BZ_F(3) = BZ_F(1) ^ 0x80000000u;
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(3), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(3) = BZ_F(0); goto L_1a9f50; } }
L_1a9f50:;
    BZ_F(23) = BZ_F(3); goto L_1aa044;
L_1a9f58:;
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(5), BZ_F(24)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(4) = ld<uint32_t>(call, (BZ_W(16) + 0x320u)); goto L_1aa044; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1ef4u)));
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb150u));
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_1a9f7c; } }
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb154u));
L_1a9f7c:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(24), BZ_F(5)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1a9f94; } }
    BZ_F(0) = BZ_F(22) ^ 0x80000000u;
    BZ_F(23) = bozo::fmul(ctx, BZ_F(23), BZ_F(0));
L_1a9f94:;
    BZ_F(2) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(5), BZ_F(2)));
    { const bool c = bozo::fcond(ctx); BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1aa040; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1ef8u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_F(4) = ld<uint32_t>(call, (BZ_W(16) + 0x320u)); goto L_1aa044; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x2e8u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(12), BZ_F(2)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(4) = ld<uint32_t>(call, (BZ_W(16) + 0x320u)); goto L_1aa044; } }
    BZ_F(0) = bozo::fmul(ctx, BZ_F(12), BZ_F(5));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(4) = ld<uint32_t>(call, (BZ_W(16) + 0x320u)); goto L_1aa044; } }
    BZ_D(1) = 0x41200000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb158u));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(12), BZ_F(1));
    BZ_F(0) = BZ_F(1) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(3), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x2ccu)); goto L_1aa018; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(1)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb15cu));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(1) = BZ_F(3); goto L_1aa014; } }
L_1aa014:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x2ccu));
L_1aa018:;
    BZ_F(12) = bozo::fmul(ctx, BZ_F(1), BZ_F(12));
    BZ_F(12) = bozo::fsub(ctx, BZ_F(1), BZ_F(12)); if (call.callGuest(8, 0x2138b0u, 0x1aa024u)) return; // cosf
L_1aa024:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x2c4u));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(16) + 0x320u));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(16) + 0x30cu));
    BZ_F(5) = BZ_F(1);
    st<uint32_t>(call, (BZ_W(16) + 0x2c4u), BZ_F(1)); goto L_1aa048;
L_1aa040:;
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(16) + 0x320u));
L_1aa044:;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(16) + 0x30cu));
L_1aa048:;
    BZ_F(0) = bozo::fmul(ctx, BZ_F(23), BZ_F(26));
L_1aa04c:;
    { const bool c = BZ_D(17) != BZ_D(0); BZ_F(23) = bozo::fmul(ctx, BZ_F(0), BZ_F(26)); if (c) { goto L_1aa05c; } }
    { const bool c = BZ_D(18) == BZ_D(0); if (c) { BZ_F(0) = bozo::fadd(ctx, BZ_F(5), BZ_F(23)); goto L_1aa0a0; } }
L_1aa05c:;
    { const bool c = BZ_D(17) == BZ_D(0); BZ_F(1) = BZ_F(24); if (c) { goto L_1aa06c; } }
    BZ_F(1) = BZ_W(0);
L_1aa06c:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(5)));
    { const bool c = !bozo::fcond(ctx); BZ_F(0) = bozo::fadd(ctx, BZ_F(5), BZ_F(23)); if (c) { goto L_1aa088; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    st<uint32_t>(call, (BZ_W(16) + 0x2c4u), BZ_F(0)); goto L_1aa090;
L_1aa088:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    st<uint32_t>(call, (BZ_W(16) + 0x2c4u), BZ_F(0));
L_1aa090:;
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(16) + 0x2c4u), BZ_F(1)); goto L_1aa0a4; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x36cu)); goto L_1aa0a8;
L_1aa0a0:;
    st<uint32_t>(call, (BZ_W(16) + 0x2c4u), BZ_F(0));
L_1aa0a4:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x36cu));
L_1aa0a8:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x483u))));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(23));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(2));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x368u), BZ_F(0)); if (c) { goto L_1aa0f8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x17c8u)));
    BZ_D(2) = BZ_SD(2) < 181ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x2c4u)); if (c) { goto L_1aa0fc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1ef8u)));
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_1aa0e4; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb160u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1)); goto L_1aa0f4;
L_1aa0e4:;
    BZ_D(1) = 0x3f000000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
L_1aa0f4:;
    st<uint32_t>(call, (BZ_W(16) + 0x2c4u), BZ_F(0));
L_1aa0f8:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x2c4u));
L_1aa0fc:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    BZ_F(1) = bozo::fdiv(ctx, BZ_F(0), BZ_F(4));
    st<uint32_t>(call, (BZ_W(16) + 0x2d4u), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(16) + 0x2ccu), BZ_F(1)); if (c) { goto L_1aa124; } }
    st<uint32_t>(call, (BZ_W(16) + 0x2ccu), BZ_F(2));
L_1aa124:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
L_1aa128:;
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(26) = ld<uint32_t>(call, (BZ_W(29) + 0x70u));
    BZ_F(25) = ld<uint32_t>(call, (BZ_W(29) + 0x68u));
    BZ_F(24) = ld<uint32_t>(call, (BZ_W(29) + 0x60u));
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(29) + 0x58u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x50u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x48u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x40u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x80u); return; }
}
TMB_RESUMES(0x1a96b0, 0x1a975cu, 0x1a9764u, 0x1a97acu, 0x1a97b8u, 0x1a97bcu, 0x1a97c0u, 0x1a9808u, 0x1a9828u, 0x1a9888u, 0x1a98a4u, 0x1a98b0u, 0x1a98b8u, 0x1a98e0u, 0x1a9908u, 0x1a994cu, 0x1a9954u, 0x1a9960u, 0x1a9964u, 0x1a9994u, 0x1a99a8u, 0x1a99c4u, 0x1a99ccu, 0x1a99d4u, 0x1a99d8u, 0x1a9a14u, 0x1a9a18u, 0x1a9a78u, 0x1a9aa0u, 0x1a9ab4u, 0x1a9abcu, 0x1a9b04u, 0x1a9b54u, 0x1a9b70u, 0x1a9b78u, 0x1a9b9cu, 0x1a9bd0u, 0x1a9c18u, 0x1a9c1cu, 0x1a9c20u, 0x1a9c30u, 0x1a9c5cu, 0x1a9c64u, 0x1a9c8cu, 0x1a9cd0u, 0x1a9cdcu, 0x1a9cecu, 0x1a9d10u, 0x1a9d18u, 0x1a9d54u, 0x1a9d58u, 0x1a9d78u, 0x1a9dc4u, 0x1a9df4u, 0x1a9dfcu, 0x1a9e28u, 0x1a9e48u, 0x1a9e60u, 0x1a9e78u, 0x1a9e94u, 0x1a9e98u, 0x1a9eccu, 0x1a9ed0u, 0x1a9efcu, 0x1a9f24u, 0x1a9f2cu, 0x1a9f50u, 0x1a9f58u, 0x1a9f7cu, 0x1a9f94u, 0x1aa014u, 0x1aa018u, 0x1aa024u, 0x1aa040u, 0x1aa044u, 0x1aa048u, 0x1aa04cu, 0x1aa05cu, 0x1aa06cu, 0x1aa088u, 0x1aa090u, 0x1aa0a0u, 0x1aa0a4u, 0x1aa0a8u, 0x1aa0e4u, 0x1aa0f4u, 0x1aa0f8u, 0x1aa0fcu, 0x1aa124u, 0x1aa128u);

TMB_WAITS(0x1a96b0);
// vehicleUpdateTurn__7Vehicle
TMB_ROUTINE(0x1aa158, "vehicleUpdateTurn__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1aa1a8u: goto L_1aa1a8;
    case 0x1aa1e0u: goto L_1aa1e0;
    case 0x1aa1e8u: goto L_1aa1e8;
    case 0x1aa200u: goto L_1aa200;
    case 0x1aa20cu: goto L_1aa20c;
    case 0x1aa228u: goto L_1aa228;
    case 0x1aa230u: goto L_1aa230;
    case 0x1aa238u: goto L_1aa238;
    case 0x1aa23cu: goto L_1aa23c;
    case 0x1aa240u: goto L_1aa240;
    case 0x1aa254u: goto L_1aa254;
    case 0x1aa268u: goto L_1aa268;
    case 0x1aa270u: goto L_1aa270;
    case 0x1aa274u: goto L_1aa274;
    case 0x1aa290u: goto L_1aa290;
    case 0x1aa2b8u: goto L_1aa2b8;
    case 0x1aa2ccu: goto L_1aa2cc;
    case 0x1aa2e4u: goto L_1aa2e4;
    case 0x1aa2fcu: goto L_1aa2fc;
    case 0x1aa300u: goto L_1aa300;
    case 0x1aa324u: goto L_1aa324;
    case 0x1aa34cu: goto L_1aa34c;
    case 0x1aa38cu: goto L_1aa38c;
    case 0x1aa3b4u: goto L_1aa3b4;
    case 0x1aa3b8u: goto L_1aa3b8;
    case 0x1aa3c8u: goto L_1aa3c8;
    case 0x1aa410u: goto L_1aa410;
    case 0x1aa440u: goto L_1aa440;
    case 0x1aa444u: goto L_1aa444;
    case 0x1aa448u: goto L_1aa448;
    case 0x1aa44cu: goto L_1aa44c;
    case 0x1aa450u: goto L_1aa450;
    case 0x1aa458u: goto L_1aa458;
    case 0x1aa468u: goto L_1aa468;
    case 0x1aa4ecu: goto L_1aa4ec;
    case 0x1aa4fcu: goto L_1aa4fc;
    case 0x1aa500u: goto L_1aa500;
    case 0x1aa51cu: goto L_1aa51c;
    case 0x1aa53cu: goto L_1aa53c;
    case 0x1aa550u: goto L_1aa550;
    case 0x1aa560u: goto L_1aa560;
    case 0x1aa574u: goto L_1aa574;
    case 0x1aa578u: goto L_1aa578;
    case 0x1aa5b4u: goto L_1aa5b4;
    case 0x1aa5ccu: goto L_1aa5cc;
    case 0x1aa5d0u: goto L_1aa5d0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_D(3) = BZ_D(0) | 0xffffull;
    BZ_D(3) = BZ_D(3) << 40;
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x28u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_F(20));
    st<uint8_t>(call, (BZ_W(16) + 0x492u), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(16) + 0x588u));
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    { const bool c = BZ_D(2) == BZ_D(0); st<uint8_t>(call, (BZ_W(16) + 0x493u), static_cast<uint8_t>(BZ_W(0))); if (c) { goto L_1aa230; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(16) + 0x5a0u));
    { const bool c = BZ_D(3) != BZ_D(0); st<uint8_t>(call, (BZ_W(16) + 0x491u), static_cast<uint8_t>(BZ_W(2))); if (c) { goto L_1aa1a8; } }
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x59fu));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(16) + 0x360u), BZ_W(0)); goto L_1aa1a8; } }
L_1aa1a8:;
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x58du));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x280u)); if (c) { goto L_1aa1e8; } }
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_1aa200; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(2) == BZ_D(3); BZ_D(2) = BZ_D(2) < 0x6full ? 1u : 0u; if (c) { goto L_1aa1e0; } }
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(4) = ld<uint8_t>(call, (BZ_W(16) + 0x58eu)); goto L_1aa23c; } }
L_1aa1e0:;
    st<uint8_t>(call, (BZ_W(16) + 0x493u), static_cast<uint8_t>(BZ_W(3))); goto L_1aa238;
L_1aa1e8:;
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1aa20c; } }
L_1aa200:;
    BZ_D(4) = ld<uint8_t>(call, (BZ_W(16) + 0x58eu));
    st<uint8_t>(call, (BZ_W(16) + 0x492u), static_cast<uint8_t>(BZ_W(2))); goto L_1aa23c;
L_1aa20c:;
    BZ_D(4) = ld<uint8_t>(call, (BZ_W(16) + 0x58eu));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = BZ_D(4) & 0xffull;
    { const bool c = BZ_D(2) == BZ_D(3); BZ_D(2) = BZ_D(2) < 0x6full ? 1u : 0u; if (c) { goto L_1aa228; } }
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(5) = ld<uint8_t>(call, (BZ_W(16) + 0x58eu)); goto L_1aa240; } }
L_1aa228:;
    st<uint8_t>(call, (BZ_W(16) + 0x493u), static_cast<uint8_t>(BZ_W(3))); goto L_1aa23c;
L_1aa230:;
    st<uint8_t>(call, (BZ_W(16) + 0x491u), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(16) + 0x47au), static_cast<uint8_t>(BZ_W(0)));
L_1aa238:;
    BZ_D(4) = ld<uint8_t>(call, (BZ_W(16) + 0x58eu));
L_1aa23c:;
    BZ_D(5) = ld<uint8_t>(call, (BZ_W(16) + 0x58eu));
L_1aa240:;
    BZ_D(2) = BZ_SD(5) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(6) = BZ_D(5) + BZ_D(0); if (c) { goto L_1aa254; } }
    BZ_D(2) = BZ_D(5) < 0x32ull ? 1u : 0u; goto L_1aa268;
L_1aa254:;
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(16) + 0x58du));
    BZ_D(2) = BZ_SD(3) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x17c8u))); goto L_1aa274; } }
    BZ_D(2) = BZ_D(3) < 0x32ull ? 1u : 0u;
L_1aa268:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint8_t>(call, (BZ_W(16) + 0x47au), static_cast<uint8_t>(BZ_W(0))); goto L_1aa270; } }
L_1aa270:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x17c8u)));
L_1aa274:;
    BZ_D(2) = BZ_SD(2) < 121ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(16) + 0x360u), BZ_W(0)); goto L_1aa290; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x360u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x1f8u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0x360u), BZ_F(0));
L_1aa290:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x568u));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(16) + 0x33cu));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x414u));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x586u))));
    BZ_F(20) = bozo::fmul(ctx, BZ_F(4), BZ_F(1));
    BZ_F(21) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = ld<uint8_t>(call, (BZ_W(16) + 0x586u)); if (c) { goto L_1aa2fc; } }
    { const bool c = BZ_SD(2) < 0; if (c) { BZ_D(2) = bozo::sx32(BZ_W(0) - BZ_W(2)); goto L_1aa2b8; } }
L_1aa2b8:;
    BZ_D(2) = BZ_SD(2) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_F(2) = ld<uint32_t>(call, (BZ_W(16) + 0x2d4u)); if (c) { goto L_1aa2cc; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x420u)); goto L_1aa2e4;
L_1aa2cc:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb164u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(0)));
    BZ_D(1) = 0x3fc00000ull;
    BZ_F(0) = BZ_W(1);
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x420u)); goto L_1aa2e4; } }
L_1aa2e4:;
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x58cu));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(20) = bozo::fmul(ctx, BZ_F(20), BZ_F(0)); if (c) { goto L_1aa300; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint8_t>(call, (BZ_W(16) + 0x47au), static_cast<uint8_t>(BZ_W(2))); goto L_1aa300;
L_1aa2fc:;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(16) + 0x2d4u));
L_1aa300:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb168u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(3) << 24); if (c) { goto L_1aa34c; } }
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb16cu));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(2) = bozo::fdiv(ctx, BZ_F(2), BZ_F(0)); if (c) { goto L_1aa324; } }
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb170u));
L_1aa324:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb174u));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(2));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(21), BZ_F(2));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(20), BZ_F(2));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(5), BZ_F(1));
    BZ_F(21) = bozo::fadd(ctx, BZ_F(3), BZ_F(0));
    BZ_F(20) = bozo::fadd(ctx, BZ_F(2), BZ_F(1));
L_1aa34c:;
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(2) = BZ_SD(6) < 2ll ? 1u : 0u; if (c) { goto L_1aa3c8; } }
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x1f8u)); goto L_1aa3b8; } }
    BZ_F(0) = BZ_W(5);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb178u));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x580u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(20));
    { const bool c = BZ_D(3) != BZ_D(2); BZ_F(20) = bozo::fmul(ctx, BZ_F(0), BZ_F(1)); if (c) { goto L_1aa3b4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2000u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x7b4u))); if (call.callGuest(8, 0x1d8d70u, 0x1aa38cu)) return; // inputUsingUSB__Fi
L_1aa38c:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x1f8u)); goto L_1aa3b8; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x1f8u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb17cu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x1f8u)); goto L_1aa3b8; } }
    BZ_D(1) = 0x3f000000ull;
    BZ_F(21) = BZ_W(1);
L_1aa3b4:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x1f8u));
L_1aa3b8:;
    BZ_F(13) = BZ_F(20);
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb180u));
    BZ_F(14) = BZ_F(21); goto L_1aa450;
L_1aa3c8:;
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x58du));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = BZ_D(2) + BZ_D(0); if (c) { goto L_1aa468; } }
    BZ_D(2) = BZ_SD(3) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_F(13) = BZ_F(20) ^ 0x80000000u; goto L_1aa444; } }
    BZ_F(0) = BZ_W(3);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb184u));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x580u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(20));
    { const bool c = BZ_D(3) != BZ_D(2); BZ_F(20) = bozo::fmul(ctx, BZ_F(0), BZ_F(1)); if (c) { goto L_1aa440; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2000u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x7b4u))); if (call.callGuest(8, 0x1d8d70u, 0x1aa410u)) return; // inputUsingUSB__Fi
L_1aa410:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(13) = BZ_F(20) ^ 0x80000000u; if (c) { goto L_1aa444; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x1f8u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb188u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(13)));
    { const bool c = !bozo::fcond(ctx); BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x1f8u)); if (c) { goto L_1aa448; } }
    BZ_D(1) = 0x3f000000ull;
    BZ_F(21) = BZ_W(1);
    BZ_F(14) = BZ_F(21); goto L_1aa44c;
L_1aa440:;
    BZ_F(13) = BZ_F(20) ^ 0x80000000u;
L_1aa444:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x1f8u));
L_1aa448:;
    BZ_F(14) = BZ_F(21);
L_1aa44c:;
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb18cu));
L_1aa450:;
     if (call.callGuest(8, 0x1ee1c8u, 0x1aa458u)) return; // smoothEasyIn__Fffff
L_1aa458:;
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(16) + 0x33cu));
    BZ_F(1) = BZ_F(0);
    st<uint32_t>(call, (BZ_W(16) + 0x1f8u), BZ_F(0)); goto L_1aa578;
L_1aa468:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x1f8u));
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(16) + 0x360u), BZ_W(0)); goto L_1aa578; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1a3cu)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(16) + 0x360u), BZ_W(0)); goto L_1aa578; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1a40u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(16) + 0x360u), BZ_W(0)); goto L_1aa578; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x474u))));
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_1aa4ec; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x2dcu));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb190u));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb194u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(16) + 0x360u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(3));
    BZ_F(2) = BZ_F(2) & 0x7FFFFFFFu;
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(2)));
    { const bool c = bozo::fcond(ctx);  if (c) { goto L_1aa4ec; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x424u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1aa4fc; } }
L_1aa4ec:;
    BZ_D(1) = 0x3e800000ull;
    BZ_F(21) = BZ_W(1);
     goto L_1aa500;
L_1aa4fc:;
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb198u));
L_1aa500:;
    BZ_F(20) = BZ_W(0);
    BZ_F(14) = BZ_F(21);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x1f8u));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb19cu));
    BZ_F(13) = BZ_F(20); if (call.callGuest(8, 0x1ee1c8u, 0x1aa51cu)) return; // smoothEasyIn__Fffff
L_1aa51c:;
    BZ_F(1) = BZ_F(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(16) + 0x1f8u), BZ_F(1)); if (c) { goto L_1aa550; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x338u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
L_1aa53c:;
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(4) = ld<uint32_t>(call, (BZ_W(16) + 0x33cu)); goto L_1aa578; } }
    BZ_F(1) = BZ_F(20);
    st<uint32_t>(call, (BZ_W(16) + 0x1f8u), BZ_F(20)); goto L_1aa574;
L_1aa550:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(4) = ld<uint32_t>(call, (BZ_W(16) + 0x33cu)); goto L_1aa578; } }
L_1aa560:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x338u));
    BZ_F(0) = BZ_F(0) ^ 0x80000000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
     if (call.checkpoint(32, 0x1aa53cu)) return; goto L_1aa53c;
L_1aa574:;
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(16) + 0x33cu));
L_1aa578:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x483u))));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_F(0) = bozo::fdiv(ctx, BZ_F(1), BZ_F(4)); goto L_1aa5d0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x17c8u)));
    BZ_D(2) = BZ_SD(2) < 181ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_F(0) = bozo::fdiv(ctx, BZ_F(1), BZ_F(4)); goto L_1aa5d0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1ef8u)));
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_1aa5b4; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb1a0u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    BZ_F(1) = BZ_F(0);
    st<uint32_t>(call, (BZ_W(16) + 0x1f8u), BZ_F(0)); goto L_1aa5cc;
L_1aa5b4:;
    BZ_D(1) = 0x3f000000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x1f8u), BZ_F(0));
    BZ_F(1) = BZ_F(0);
L_1aa5cc:;
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(1), BZ_F(4));
L_1aa5d0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x28u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x20u));
    st<uint32_t>(call, (BZ_W(16) + 0x2dcu), BZ_F(0));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1aa158, 0x1aa1a8u, 0x1aa1e0u, 0x1aa1e8u, 0x1aa200u, 0x1aa20cu, 0x1aa228u, 0x1aa230u, 0x1aa238u, 0x1aa23cu, 0x1aa240u, 0x1aa254u, 0x1aa268u, 0x1aa270u, 0x1aa274u, 0x1aa290u, 0x1aa2b8u, 0x1aa2ccu, 0x1aa2e4u, 0x1aa2fcu, 0x1aa300u, 0x1aa324u, 0x1aa34cu, 0x1aa38cu, 0x1aa3b4u, 0x1aa3b8u, 0x1aa3c8u, 0x1aa410u, 0x1aa440u, 0x1aa444u, 0x1aa448u, 0x1aa44cu, 0x1aa450u, 0x1aa458u, 0x1aa468u, 0x1aa4ecu, 0x1aa4fcu, 0x1aa500u, 0x1aa51cu, 0x1aa53cu, 0x1aa550u, 0x1aa560u, 0x1aa574u, 0x1aa578u, 0x1aa5b4u, 0x1aa5ccu, 0x1aa5d0u);

// vehicleUpdatePitch__7Vehicle
TMB_ROUTINE(0x1aa5f0, "vehicleUpdatePitch__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1aa620u: goto L_1aa620;
    case 0x1aa63cu: goto L_1aa63c;
    case 0x1aa650u: goto L_1aa650;
    case 0x1aa664u: goto L_1aa664;
    case 0x1aa678u: goto L_1aa678;
    case 0x1aa680u: goto L_1aa680;
    case 0x1aa6b4u: goto L_1aa6b4;
    case 0x1aa6c0u: goto L_1aa6c0;
    case 0x1aa6f0u: goto L_1aa6f0;
    case 0x1aa6fcu: goto L_1aa6fc;
    case 0x1aa73cu: goto L_1aa73c;
    case 0x1aa760u: goto L_1aa760;
    case 0x1aa780u: goto L_1aa780;
    case 0x1aa788u: goto L_1aa788;
    case 0x1aa78cu: goto L_1aa78c;
    case 0x1aa7bcu: goto L_1aa7bc;
    case 0x1aa7ccu: goto L_1aa7cc;
    case 0x1aa7d4u: goto L_1aa7d4;
    case 0x1aa800u: goto L_1aa800;
    case 0x1aa808u: goto L_1aa808;
    case 0x1aa80cu: goto L_1aa80c;
    case 0x1aa810u: goto L_1aa810;
    case 0x1aa814u: goto L_1aa814;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_F(20));
    BZ_D(4) = ld<uint8_t>(call, (BZ_W(16) + 0x58fu));
    { const bool c = BZ_D(4) != BZ_D(0); if (c) { BZ_D(3) = ld<uint8_t>(call, (BZ_W(16) + 0x58fu)); goto L_1aa620; } }
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x590u));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x587u)))); goto L_1aa664; } }
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(16) + 0x58fu));
L_1aa620:;
    BZ_D(2) = BZ_SD(3) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_1aa63c; } }
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x590u));
    BZ_D(2) = BZ_SD(2) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x587u)))); goto L_1aa664; } }
L_1aa63c:;
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7fu); if (c) { goto L_1aa650; } }
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(16) + 0x590u));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x587u)))); goto L_1aa664; } }
L_1aa650:;
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x587u)))); goto L_1aa664; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint8_t>(call, (BZ_W(16) + 0x587u), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x587u))));
L_1aa664:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x350u));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(14) = ld<uint32_t>(call, (BZ_W(16) + 0x418u)); if (c) { goto L_1aa678; } }
    BZ_F(13) = bozo::fadd(ctx, BZ_F(13), BZ_F(13)); goto L_1aa680;
L_1aa678:;
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x58fu));
    BZ_D(2) = BZ_SD(2) < 2ll ? 1u : 0u;
L_1aa680:;
    BZ_D(2) = BZ_D(4) & 0xffull;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x590u)); goto L_1aa6c0; } }
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(16) + 0x58fu));
    BZ_D(2) = BZ_SD(3) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_1aa6b4; } }
    BZ_F(0) = BZ_W(3);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb1a4u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(13));
    BZ_F(13) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
L_1aa6b4:;
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb1a8u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x1f0u)); goto L_1aa800;
L_1aa6c0:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = BZ_D(2) + BZ_D(0); if (c) { goto L_1aa6fc; } }
    BZ_D(2) = BZ_SD(3) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_F(13) = BZ_F(13) ^ 0x80000000u; goto L_1aa6f0; } }
    BZ_F(0) = BZ_W(3);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb1acu));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(13));
    BZ_F(13) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_F(13) = BZ_F(13) ^ 0x80000000u;
L_1aa6f0:;
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb1b0u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x1f0u)); goto L_1aa800;
L_1aa6fc:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x3e0u));
    BZ_F(20) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x1f0u)); if (c) { goto L_1aa7d4; } }
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(12), BZ_F(20)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0xe8u)); goto L_1aa78c; } }
    BZ_D(1) = 0x3e800000ull;
    BZ_F(14) = BZ_W(1);
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb1b4u));
    BZ_F(13) = BZ_F(20); if (call.callGuest(8, 0x1ee1c8u, 0x1aa73cu)) return; // smoothEasyIn__Fffff
L_1aa73c:;
    BZ_F(1) = BZ_F(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(16) + 0x1f0u), BZ_F(1)); if (c) { goto L_1aa760; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x34cu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
     goto L_1aa780;
L_1aa760:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0xe8u)); goto L_1aa78c; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x34cu));
    BZ_F(0) = BZ_F(0) ^ 0x80000000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
L_1aa780:;
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(16) + 0x1f0u), BZ_F(20)); goto L_1aa788; } }
L_1aa788:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0xe8u));
L_1aa78c:;
    BZ_F(13) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(12), BZ_F(13)));
    { const bool c = bozo::fcond(ctx); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_1aa810; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2130u)));
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_1aa7bc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20bcu)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(16) = ld<uint64_t>(call, BZ_W(29)); goto L_1aa814; } }
L_1aa7bc:;
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb1b8u));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb1bcu));
     if (call.callGuest(8, 0x1ee1c8u, 0x1aa7ccu)) return; // smoothEasyIn__Fffff
L_1aa7cc:;
    st<uint32_t>(call, (BZ_W(16) + 0xe8u), BZ_F(0)); goto L_1aa80c;
L_1aa7d4:;
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(12), BZ_F(20)));
    { const bool c = bozo::fcond(ctx); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_1aa810; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1ef8u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(16) = ld<uint64_t>(call, BZ_W(29)); goto L_1aa814; } }
    BZ_D(1) = 0x3e800000ull;
    BZ_F(14) = BZ_W(1);
    BZ_F(13) = BZ_F(20);
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb1c0u));
L_1aa800:;
     if (call.callGuest(8, 0x1ee1c8u, 0x1aa808u)) return; // smoothEasyIn__Fffff
L_1aa808:;
    st<uint32_t>(call, (BZ_W(16) + 0x1f0u), BZ_F(0));
L_1aa80c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
L_1aa810:;
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
L_1aa814:;
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1aa5f0, 0x1aa620u, 0x1aa63cu, 0x1aa650u, 0x1aa664u, 0x1aa678u, 0x1aa680u, 0x1aa6b4u, 0x1aa6c0u, 0x1aa6f0u, 0x1aa6fcu, 0x1aa73cu, 0x1aa760u, 0x1aa780u, 0x1aa788u, 0x1aa78cu, 0x1aa7bcu, 0x1aa7ccu, 0x1aa7d4u, 0x1aa800u, 0x1aa808u, 0x1aa80cu, 0x1aa810u, 0x1aa814u);

// vehicleUpdateRoll__7Vehicle
TMB_ROUTINE(0x1aa820, "vehicleUpdateRoll__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1aa888u: goto L_1aa888;
    case 0x1aa8a0u: goto L_1aa8a0;
    case 0x1aa8acu: goto L_1aa8ac;
    case 0x1aa8bcu: goto L_1aa8bc;
    case 0x1aa8c8u: goto L_1aa8c8;
    case 0x1aa8d0u: goto L_1aa8d0;
    case 0x1aa914u: goto L_1aa914;
    case 0x1aa928u: goto L_1aa928;
    case 0x1aa948u: goto L_1aa948;
    case 0x1aa950u: goto L_1aa950;
    case 0x1aa95cu: goto L_1aa95c;
    case 0x1aa970u: goto L_1aa970;
    case 0x1aa9a4u: goto L_1aa9a4;
    case 0x1aa9a8u: goto L_1aa9a8;
    case 0x1aa9c0u: goto L_1aa9c0;
    case 0x1aa9d0u: goto L_1aa9d0;
    case 0x1aa9d8u: goto L_1aa9d8;
    case 0x1aaa00u: goto L_1aaa00;
    case 0x1aaa08u: goto L_1aaa08;
    case 0x1aaa10u: goto L_1aaa10;
    case 0x1aaa20u: goto L_1aaa20;
    case 0x1aaa2cu: goto L_1aaa2c;
    case 0x1aaa30u: goto L_1aaa30;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffef0u);
    st<uint64_t>(call, (BZ_W(29) + 0xd0u), BZ_D(19));
    st<uint32_t>(call, (BZ_W(29) + 0xf0u), BZ_F(20));
    BZ_D(19) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xe0u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x100u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0xf8u), BZ_F(21));
    BZ_F(20) = BZ_W(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(19) + 0x3e0u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); BZ_F(21) = BZ_F(20); if (c) { goto L_1aa9d8; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(19) + 0x490u))));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb1c4u));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint8_t>(call, (BZ_W(19) + 0x474u), static_cast<uint8_t>(BZ_W(0))); if (c) { goto L_1aa8d0; } }
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x40u);
    BZ_D(18) = bozo::sx32(BZ_W(19) + 0xd0u);
    st<uint8_t>(call, (BZ_W(19) + 0x490u), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1daff8u, 0x1aa888u)) return; // mathfCopyMatrix__FPA3_fT0
L_1aa888:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x80u);
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb1c8u));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(14) = BZ_F(12); if (call.callGuest(8, 0x1dc008u, 0x1aa8a0u)) return; // mathfSetFVector__FP8_fvectorfff
L_1aa8a0:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1db230u, 0x1aa8acu)) return; // mathfRotMatrixRPH__FPA3_fP8_fvector
L_1aa8ac:;
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1da318u, 0x1aa8bcu)) return; // mathfMulMatrix__FPA3_fT0T0
L_1aa8bc:;
    BZ_D(4) = 0x4f0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1900u); if (call.callGuest(8, 0x21d1c8u, 0x1aa8c8u)) return;
L_1aa8c8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2130u))); goto L_1aa9a8;
L_1aa8d0:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(19) + 0xf8u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(19) + 0x2dcu)); goto L_1aa928; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(19) + 0x491u))));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2130u))); goto L_1aa9a8; } }
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(19) + 0x58fu));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2130u))); goto L_1aa9a8; } }
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(19) + 0x590u));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2130u))); goto L_1aa9a8; } }
    BZ_D(4) = 0x4f0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1918u); if (call.callGuest(8, 0x21d1c8u, 0x1aa914u)) return;
L_1aa914:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(19) + 0x434u), BZ_W(0));
    st<uint8_t>(call, (BZ_W(19) + 0x490u), static_cast<uint8_t>(BZ_W(3)));
    st<uint32_t>(call, (BZ_W(19) + 0x438u), BZ_W(0)); goto L_1aa9a4;
L_1aa928:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb1ccu));
    BZ_F(21) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(21)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1aa948; } }
    BZ_F(21) = BZ_F(1); goto L_1aa95c;
L_1aa948:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb1d0u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(21), BZ_F(0)));
L_1aa950:;
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(21) = BZ_F(0); goto L_1aa95c; } }
L_1aa95c:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(19) + 0x548u));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x90u);
    BZ_F(0) = bozo::fsub(ctx, BZ_F(21), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x90u), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x1aa970u)) return; // boundFAngle__FPf
L_1aa970:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x90u));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb1d4u));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb1d8u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb1dcu));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb1e0u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(3));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(1));
    BZ_F(22) = bozo::fsub(ctx, BZ_F(2), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(22), BZ_F(4)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(22) = BZ_F(4); goto L_1aa9a4; } }
L_1aa9a4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2130u)));
L_1aa9a8:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_F(12) = ld<uint32_t>(call, (BZ_W(19) + 0x548u)); goto L_1aa9c0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20bcu)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xe0u)); if (c) { goto L_1aaa30; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(19) + 0x548u));
L_1aa9c0:;
    BZ_F(13) = BZ_F(21);
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb1e4u));
    BZ_F(14) = BZ_F(22); if (call.callGuest(8, 0x1ee258u, 0x1aa9d0u)) return; // smoothEasyInAngle__Fffff
L_1aa9d0:;
    st<uint32_t>(call, (BZ_W(19) + 0x548u), BZ_F(0)); goto L_1aaa2c;
L_1aa9d8:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(19) + 0x1f4u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(1), BZ_F(20)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(19) + 0x474u)))); goto L_1aaa10; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x1ef8u)));
    BZ_D(1) = 0x3f000000ull;
    BZ_F(0) = BZ_W(1);
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_F(0) = bozo::fmul(ctx, BZ_F(1), BZ_F(0)); goto L_1aaa08; } }
L_1aaa00:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb1e8u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
L_1aaa08:;
    st<uint32_t>(call, (BZ_W(19) + 0x1f4u), BZ_F(0));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(19) + 0x474u))));
L_1aaa10:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xe0u)); if (c) { goto L_1aaa30; } }
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1aaaa0u, 0x1aaa20u)) return; // vehicleShouldBeDrifting__7Vehicle
L_1aaa20:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1aaa2c; } }
    st<uint8_t>(call, (BZ_W(19) + 0x474u), static_cast<uint8_t>(BZ_W(2)));
L_1aaa2c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xe0u));
L_1aaa30:;
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0xd0u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x100u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0xf8u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xf0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x110u); return; }
}
TMB_RESUMES(0x1aa820, 0x1aa888u, 0x1aa8a0u, 0x1aa8acu, 0x1aa8bcu, 0x1aa8c8u, 0x1aa8d0u, 0x1aa914u, 0x1aa928u, 0x1aa948u, 0x1aa950u, 0x1aa95cu, 0x1aa970u, 0x1aa9a4u, 0x1aa9a8u, 0x1aa9c0u, 0x1aa9d0u, 0x1aa9d8u, 0x1aaa00u, 0x1aaa08u, 0x1aaa10u, 0x1aaa20u, 0x1aaa2cu, 0x1aaa30u);

// vehicleDecrementTurbo__7Vehicle
TMB_ROUTINE(0x1aaa58, "vehicleDecrementTurbo__7Vehicle", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1aaa94u: goto L_1aaa94;
    default: break;
    }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(4) + 0x48bu))));
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_1aaa94; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(4) + 0x489u))));
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_1aaa94; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x410u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb1ecu));
    BZ_F(2) = BZ_W(0);
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(4) + 0x410u), BZ_F(0)); if (c) { goto L_1aaa94; } }
    st<uint32_t>(call, (BZ_W(4) + 0x410u), BZ_F(2));
L_1aaa94:;
    { return; }
}
TMB_RESUMES(0x1aaa58, 0x1aaa94u);

// vehicleShouldBeDrifting__7Vehicle
TMB_ROUTINE(0x1aaaa0, "vehicleShouldBeDrifting__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1aaab0u: goto L_1aaab0;
    case 0x1aaad4u: goto L_1aaad4;
    case 0x1aab0cu: goto L_1aab0c;
    case 0x1aab10u: goto L_1aab10;
    case 0x1aab34u: goto L_1aab34;
    case 0x1aab84u: goto L_1aab84;
    case 0x1aabc0u: goto L_1aabc0;
    case 0x1aabd0u: goto L_1aabd0;
    case 0x1aabe0u: goto L_1aabe0;
    case 0x1aabecu: goto L_1aabec;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_F(1) = BZ_W(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
L_1aaab0:;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x3e0u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); BZ_D(17) = BZ_D(0) + BZ_D(0); if (c) { goto L_1aabd0; } }
     if (call.callGuest(8, 0x1aac08u, 0x1aaad4u)) return; // vehicleFullDrift__7Vehicle
L_1aaad4:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u); goto L_1aabd0; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x491u))));
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_1aabd0; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x2d4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x35cu));
    BZ_D(1) = 0x3fa00000ull;
    BZ_F(4) = BZ_W(1);
    BZ_F(3) = bozo::fdiv(ctx, BZ_F(1), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(4), BZ_F(3)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(3) = BZ_F(4); goto L_1aab0c; } }
L_1aab0c:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x1f8u));
L_1aab10:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb1f0u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(16) + 0x358u));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(1));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    BZ_F(2) = bozo::fdiv(ctx, BZ_F(0), BZ_F(2));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(4), BZ_F(2)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(2) = BZ_F(4); goto L_1aab34; } }
L_1aab34:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb1f4u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1aab84; } }
    BZ_D(1) = 0x3e800000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(3)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1aab84; } }
    BZ_F(1) = bozo::fadd(ctx, BZ_F(3), BZ_F(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb1f8u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1aab84; } }
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u); goto L_1aabd0;
L_1aab84:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb1fcu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1aabd0; } }
    BZ_D(1) = 0x3e800000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(3)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1aabd0; } }
    BZ_F(1) = bozo::fadd(ctx, BZ_F(3), BZ_F(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb200u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
L_1aabc0:;
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1aabd0; } }
    st<uint8_t>(call, (BZ_W(16) + 0x47du), static_cast<uint8_t>(BZ_W(2)));
L_1aabd0:;
    { const bool c = BZ_D(17) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1aabe0; } }
    st<uint8_t>(call, (BZ_W(16) + 0x47du), static_cast<uint8_t>(BZ_W(2))); goto L_1aabec;
L_1aabe0:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x474u))));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { st<uint8_t>(call, (BZ_W(16) + 0x47du), static_cast<uint8_t>(BZ_W(0))); goto L_1aabec; } }
L_1aabec:;
    BZ_D(2) = BZ_D(17) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1aaaa0, 0x1aaab0u, 0x1aaad4u, 0x1aab0cu, 0x1aab10u, 0x1aab34u, 0x1aab84u, 0x1aabc0u, 0x1aabd0u, 0x1aabe0u, 0x1aabecu);

// vehicleFullDrift__7Vehicle
TMB_ROUTINE(0x1aac08, "vehicleFullDrift__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1aac50u: goto L_1aac50;
    case 0x1aac54u: goto L_1aac54;
    case 0x1aac8cu: goto L_1aac8c;
    case 0x1aacb4u: goto L_1aacb4;
    case 0x1aacb8u: goto L_1aacb8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_F(1) = BZ_W(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x3e0u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); BZ_D(17) = BZ_D(0) + BZ_D(0); if (c) { goto L_1aacb4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1ef8u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u); goto L_1aacb4; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x490u))));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u); goto L_1aacb4; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x424u)); if (call.callGuest(8, 0x2138b0u, 0x1aac54u)) return; // cosf
    goto L_1aac54;
L_1aac50:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x424u));
L_1aac54:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x284u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u); goto L_1aacb4; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x360u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x424u));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x491u)))); goto L_1aac8c; } }
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u); goto L_1aacb4;
L_1aac8c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(17) + BZ_D(0); if (c) { goto L_1aacb8; } }
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(16) + 0x478u));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffu);
    BZ_D(3) = BZ_D(3) << 16;
    BZ_D(3) = BZ_D(3) | 0xffull;
    BZ_D(3) = BZ_D(3) << 16;
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    if (BZ_D(2) == 0) BZ_D(17) = BZ_D(0);
L_1aacb4:;
    BZ_D(2) = BZ_D(17) + BZ_D(0);
L_1aacb8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1aac08, 0x1aac50u, 0x1aac54u, 0x1aac8cu, 0x1aacb4u, 0x1aacb8u);

// vehicleUpdatePosition__7Vehicle
TMB_ROUTINE(0x1aacd0, "vehicleUpdatePosition__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1aace0u: goto L_1aace0;
    case 0x1aad48u: goto L_1aad48;
    case 0x1aad60u: goto L_1aad60;
    case 0x1aad70u: goto L_1aad70;
    case 0x1aad7cu: goto L_1aad7c;
    case 0x1aad80u: goto L_1aad80;
    case 0x1aad84u: goto L_1aad84;
    case 0x1aadd0u: goto L_1aadd0;
    case 0x1aade8u: goto L_1aade8;
    case 0x1aadf8u: goto L_1aadf8;
    case 0x1aae38u: goto L_1aae38;
    case 0x1aae68u: goto L_1aae68;
    case 0x1aae7cu: goto L_1aae7c;
    case 0x1aae84u: goto L_1aae84;
    case 0x1aae94u: goto L_1aae94;
    case 0x1aaec0u: goto L_1aaec0;
    case 0x1aaed8u: goto L_1aaed8;
    case 0x1aaf00u: goto L_1aaf00;
    case 0x1aaf0cu: goto L_1aaf0c;
    case 0x1aaf14u: goto L_1aaf14;
    case 0x1aaf54u: goto L_1aaf54;
    case 0x1aafc8u: goto L_1aafc8;
    case 0x1aafdcu: goto L_1aafdc;
    case 0x1ab098u: goto L_1ab098;
    case 0x1ab0a4u: goto L_1ab0a4;
    case 0x1ab0e4u: goto L_1ab0e4;
    case 0x1ab0e8u: goto L_1ab0e8;
    case 0x1ab0f8u: goto L_1ab0f8;
    case 0x1ab0fcu: goto L_1ab0fc;
    case 0x1ab120u: goto L_1ab120;
    case 0x1ab168u: goto L_1ab168;
    case 0x1ab1acu: goto L_1ab1ac;
    case 0x1ab1c0u: goto L_1ab1c0;
    case 0x1ab1c8u: goto L_1ab1c8;
    case 0x1ab1d8u: goto L_1ab1d8;
    case 0x1ab1dcu: goto L_1ab1dc;
    case 0x1ab1ecu: goto L_1ab1ec;
    case 0x1ab1f0u: goto L_1ab1f0;
    case 0x1ab1f8u: goto L_1ab1f8;
    case 0x1ab200u: goto L_1ab200;
    case 0x1ab218u: goto L_1ab218;
    case 0x1ab21cu: goto L_1ab21c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffe70u);
    st<uint64_t>(call, (BZ_W(29) + 0xf0u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x170u), BZ_D(31));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
L_1aace0:;
    st<uint64_t>(call, (BZ_W(29) + 0x160u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0x150u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x140u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x130u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x120u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x110u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x100u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0xe0u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x180u), BZ_F(20));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1ef8u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(20) = bozo::sx32(BZ_W(17) + 0x220u); if (c) { goto L_1aad7c; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x3e0u));
    BZ_F(20) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(20)));
    { const bool c = bozo::fcond(ctx); BZ_D(23) = bozo::sx32(BZ_W(17) + 0x190u); if (c) { goto L_1aad80; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x1a8u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(12), BZ_F(20)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1ee4u))); goto L_1aad84; } }
     if (call.callGuest(8, 0x2138b0u, 0x1aad48u)) return; // cosf
L_1aad48:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x2c4u));
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0x1a0u);
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x2c4u), BZ_F(1)); if (call.callGuest(8, 0x1dbd98u, 0x1aad60u)) return; // mathfRotationFromVector__FP8_fvectorT0
L_1aad60:;
    st<uint32_t>(call, (BZ_W(17) + 0x220u), BZ_F(20));
    BZ_D(4) = BZ_D(23) + BZ_D(0);
    BZ_D(5) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1db230u, 0x1aad70u)) return; // mathfRotMatrixRPH__FPA3_fP8_fvector
L_1aad70:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(17) + 0x2f4u), BZ_W(2)); goto L_1aad80;
L_1aad7c:;
    BZ_D(23) = bozo::sx32(BZ_W(17) + 0x190u);
L_1aad80:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1ee4u)));
L_1aad84:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xf0u); if (c) { goto L_1aade8; } }
    BZ_D(21) = bozo::sx32(BZ_W(17) + 0xd0u);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(2));
    BZ_D(19) = bozo::sx32(BZ_W(29) + 0x40u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1a90u);
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0x20u);
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1aada8u)) { ld128(call, BZ_W(21), &BZ_VF(11)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1aadacu)) { ld128(call, BZ_W(3), &BZ_VF(15)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1aadb0u)) { ld128(call, (BZ_W(21) + 0x10u), &BZ_VF(12)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1aadb4u)) { ld128(call, (BZ_W(21) + 0x20u), &BZ_VF(13)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1aadb8u)) { bozo::vu0::mul(ctx, ctx->vu0_acc, BZ_VF(11), bozo::vu0::bc(BZ_VF(15), 0), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1aadbcu)) { bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, BZ_VF(12), bozo::vu0::bc(BZ_VF(15), 1), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1aadc0u)) { bozo::vu0::madd(ctx, BZ_VF(16), ctx->vu0_acc, BZ_VF(13), bozo::vu0::bc(BZ_VF(15), 2), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1aadc4u)) { st128(call, BZ_W(19), &BZ_VF(16)); }
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x30u);
    BZ_D(22) = bozo::sx32(BZ_W(17) + 0x1d0u);
L_1aadd0:;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1aadd0u)) { ld128(call, BZ_W(22), &BZ_VF(11)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1aadd4u)) { ld128(call, BZ_W(19), &BZ_VF(12)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1aadd8u)) { bozo::vu0::add(ctx, BZ_VF(13), BZ_VF(11), BZ_VF(12), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1aaddcu)) { st128(call, BZ_W(2), &BZ_VF(13)); }
    BZ_D(2) = bozo::sx32(BZ_W(29) + 0x60u); goto L_1aadf8;
L_1aade8:;
    BZ_D(21) = bozo::sx32(BZ_W(17) + 0xd0u);
    BZ_D(19) = bozo::sx32(BZ_W(29) + 0x40u);
    BZ_D(22) = bozo::sx32(BZ_W(17) + 0x1d0u);
    BZ_D(2) = bozo::sx32(BZ_W(29) + 0x60u);
L_1aadf8:;
    BZ_D(6) = bozo::sx32(BZ_W(17) + 0x1f0u);
    st<uint32_t>(call, (BZ_W(29) + 0xd0u), BZ_W(2));
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    ld128(call, BZ_W(6), &BZ_Q(2));
    st128(call, BZ_W(5), &BZ_Q(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20c8u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(17) + 0x2c4u));
    BZ_D(2) = BZ_SD(3) < BZ_SD(4) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(0) = BZ_F(20); if (c) { goto L_1aae68; } }
    BZ_D(2) = bozo::sx32(BZ_W(17) + 0x250u);
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0x110u);
    st<uint32_t>(call, (BZ_W(29) + 0xd4u), BZ_W(2));
    BZ_D(18) = bozo::sx32(BZ_W(17) + 0x2ecu);
    BZ_D(30) = bozo::sx32(BZ_W(17) + 0x1e0u);
L_1aae38:;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1aae38u)) { ld128(call, BZ_W(5), &BZ_VF(11)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1aae3cu)) { ld128(call, BZ_W(6), &BZ_VF(12)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1aae40u)) { bozo::vu0::add(ctx, BZ_VF(13), BZ_VF(11), BZ_VF(12), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1aae44u)) { st128(call, BZ_W(5), &BZ_VF(13)); }
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    BZ_F(20) = bozo::fadd(ctx, BZ_F(20), BZ_F(0));
    BZ_D(2) = BZ_SD(3) < BZ_SD(4) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x1aae38u)) return; goto L_1aae38; } }
     goto L_1aae7c;
L_1aae68:;
    BZ_D(3) = bozo::sx32(BZ_W(17) + 0x250u);
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0x110u);
    st<uint32_t>(call, (BZ_W(29) + 0xd4u), BZ_W(3));
    BZ_D(18) = bozo::sx32(BZ_W(17) + 0x2ecu);
    BZ_D(30) = bozo::sx32(BZ_W(17) + 0x1e0u);
L_1aae7c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1db230u, 0x1aae84u)) return; // mathfRotMatrixRPH__FPA3_fP8_fvector
L_1aae84:;
    BZ_D(6) = BZ_D(21) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1dcc08u, 0x1aae94u)) return;
L_1aae94:;
    ld128(call, BZ_W(29), &BZ_Q(2));
    ld128(call, (BZ_W(29) + 0x10u), &BZ_Q(3));
    st128(call, BZ_W(21), &BZ_Q(2));
    st128(call, (BZ_W(21) + 0x10u), &BZ_Q(3));
    ld128(call, (BZ_W(29) + 0x20u), &BZ_Q(2));
    ld128(call, (BZ_W(29) + 0x30u), &BZ_Q(3));
    st128(call, (BZ_W(21) + 0x20u), &BZ_Q(2));
    st128(call, (BZ_W(21) + 0x30u), &BZ_Q(3));
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x1dc0b8u, 0x1aaec0u)) return; // mathfOrthonormalizeOverTime__FPA3_fPi
L_1aaec0:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2018u)));
    BZ_D(4) = BZ_D(21) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0x60u));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x60u);
    st<uint32_t>(call, (BZ_W(17) + 0x2e4u), BZ_F(0)); if (call.callGuest(8, 0x1dbc60u, 0x1aaed8u)) return; // mathfRPHFromMatrix__FPA3_fP8_fvector
L_1aaed8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2018u)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x2e4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x60u));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(17) + 0x474u))));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(17) + 0x2e8u), BZ_F(0)); if (c) { goto L_1aaf14; } }
    BZ_D(4) = BZ_D(23) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0x2f0u); if (call.callGuest(8, 0x1dc0b8u, 0x1aaf00u)) return; // mathfOrthonormalizeOverTime__FPA3_fPi
L_1aaf00:;
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0x1a0u); if (call.callGuest(8, 0x1dbd98u, 0x1aaf0cu)) return; // mathfRotationFromVector__FP8_fvectorT0
L_1aaf0c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1ee4u))); goto L_1aaf54;
L_1aaf14:;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x60u);
    ld128(call, BZ_W(4), &BZ_Q(2));
    st128(call, BZ_W(20), &BZ_Q(2));
    ld128(call, BZ_W(21), &BZ_Q(2));
    ld128(call, (BZ_W(21) + 0x10u), &BZ_Q(3));
    st128(call, BZ_W(23), &BZ_Q(2));
    st128(call, (BZ_W(23) + 0x10u), &BZ_Q(3));
    ld128(call, (BZ_W(21) + 0x20u), &BZ_Q(2));
    ld128(call, (BZ_W(21) + 0x30u), &BZ_Q(3));
    st128(call, (BZ_W(23) + 0x20u), &BZ_Q(2));
    st128(call, (BZ_W(23) + 0x30u), &BZ_Q(3));
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x230u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xd0u)));
    ld128(call, BZ_W(3), &BZ_Q(2));
    st128(call, BZ_W(4), &BZ_Q(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1ee4u)));
L_1aaf54:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xf0u); if (c) { goto L_1aafc8; } }
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1a90u);
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0x20u);
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1aaf70u)) { ld128(call, BZ_W(21), &BZ_VF(11)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1aaf74u)) { ld128(call, BZ_W(3), &BZ_VF(15)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1aaf78u)) { ld128(call, (BZ_W(21) + 0x10u), &BZ_VF(12)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1aaf7cu)) { ld128(call, (BZ_W(21) + 0x20u), &BZ_VF(13)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1aaf80u)) { bozo::vu0::mul(ctx, ctx->vu0_acc, BZ_VF(11), bozo::vu0::bc(BZ_VF(15), 0), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1aaf84u)) { bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, BZ_VF(12), bozo::vu0::bc(BZ_VF(15), 1), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1aaf88u)) { bozo::vu0::madd(ctx, BZ_VF(16), ctx->vu0_acc, BZ_VF(13), bozo::vu0::bc(BZ_VF(15), 2), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1aaf8cu)) { st128(call, BZ_W(19), &BZ_VF(16)); }
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x50u);
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1aaf94u)) { ld128(call, BZ_W(22), &BZ_VF(11)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1aaf98u)) { ld128(call, BZ_W(19), &BZ_VF(12)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1aaf9cu)) { bozo::vu0::add(ctx, BZ_VF(13), BZ_VF(11), BZ_VF(12), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1aafa0u)) { st128(call, BZ_W(4), &BZ_VF(13)); }
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x30u);
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1aafa8u)) { ld128(call, BZ_W(2), &BZ_VF(11)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1aafacu)) { ld128(call, BZ_W(4), &BZ_VF(12)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1aafb0u)) { bozo::vu0::sub(ctx, BZ_VF(13), BZ_VF(11), BZ_VF(12), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1aafb4u)) { st128(call, BZ_W(19), &BZ_VF(13)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1aafb8u)) { ld128(call, BZ_W(22), &BZ_VF(11)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1aafbcu)) { ld128(call, BZ_W(19), &BZ_VF(12)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1aafc0u)) { bozo::vu0::add(ctx, BZ_VF(13), BZ_VF(11), BZ_VF(12), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1aafc4u)) { st128(call, BZ_W(22), &BZ_VF(13)); }
L_1aafc8:;
    BZ_F(12) = BZ_W(0);
    BZ_F(13) = BZ_F(20);
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_F(14) = BZ_F(12); if (call.callGuest(8, 0x1dc008u, 0x1aafdcu)) return; // mathfSetFVector__FP8_fvectorfff
L_1aafdc:;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1aafdcu)) { ld128(call, BZ_W(23), &BZ_VF(11)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1aafe0u)) { ld128(call, BZ_W(19), &BZ_VF(15)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1aafe4u)) { ld128(call, (BZ_W(23) + 0x10u), &BZ_VF(12)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1aafe8u)) { ld128(call, (BZ_W(23) + 0x20u), &BZ_VF(13)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1aafecu)) { bozo::vu0::mul(ctx, ctx->vu0_acc, BZ_VF(11), bozo::vu0::bc(BZ_VF(15), 0), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1aaff0u)) { bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, BZ_VF(12), bozo::vu0::bc(BZ_VF(15), 1), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1aaff4u)) { bozo::vu0::madd(ctx, BZ_VF(16), ctx->vu0_acc, BZ_VF(13), bozo::vu0::bc(BZ_VF(15), 2), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1aaff8u)) { st128(call, BZ_W(30), &BZ_VF(16)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1aaffcu)) { ld128(call, BZ_W(22), &BZ_VF(11)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1ab000u)) { ld128(call, BZ_W(30), &BZ_VF(12)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1ab004u)) { bozo::vu0::add(ctx, BZ_VF(13), BZ_VF(11), BZ_VF(12), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1ab008u)) { st128(call, BZ_W(22), &BZ_VF(13)); }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xd4u)));
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1ab010u)) { ld128(call, BZ_W(22), &BZ_VF(11)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1ab014u)) { ld128(call, BZ_W(2), &BZ_VF(12)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1ab018u)) { bozo::vu0::sub(ctx, BZ_VF(13), BZ_VF(11), BZ_VF(12), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1ab01cu)) { st128(call, BZ_W(30), &BZ_VF(13)); }
    BZ_D(3) = BZ_D(2) + BZ_D(0);
    ld128(call, BZ_W(22), &BZ_Q(2));
    st128(call, BZ_W(3), &BZ_Q(2));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2018u)));
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0x10u);
    ld128(call, BZ_W(22), &BZ_Q(2));
    st128(call, BZ_W(3), &BZ_Q(2));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x20u);
    ld128(call, BZ_W(21), &BZ_Q(2));
    ld128(call, (BZ_W(21) + 0x10u), &BZ_Q(3));
    st128(call, BZ_W(5), &BZ_Q(2));
    st128(call, (BZ_W(5) + 0x10u), &BZ_Q(3));
    ld128(call, (BZ_W(21) + 0x20u), &BZ_Q(2));
    ld128(call, (BZ_W(21) + 0x30u), &BZ_Q(3));
    st128(call, (BZ_W(5) + 0x20u), &BZ_Q(2));
    st128(call, (BZ_W(5) + 0x30u), &BZ_Q(3));
    BZ_D(4) = ld<uint64_t>(call, (BZ_W(17) + 0x588u));
    BZ_D(2) = 0xff0000ull;
    BZ_D(2) = BZ_D(2) | 0xffull;
    BZ_D(4) = BZ_D(4) & BZ_D(2);
    { const bool c = BZ_D(4) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20d4u))); goto L_1ab098; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x2d4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb204u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20d4u))); goto L_1ab098; } }
    st<uint32_t>(call, (BZ_W(17) + 0x20d4u), BZ_W(0)); goto L_1ab0a4;
L_1ab098:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20c8u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(17) + 0x20d4u), BZ_W(2));
L_1ab0a4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(3) = 0x1b0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4160u)));
    { const bool c = BZ_D(4) == BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x202cu))); goto L_1ab1c8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x580u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(2) = BZ_D(2) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_1ab1f8; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x202cu)));
    { const bool c = BZ_D(4) == BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2030u))); goto L_1ab0e8; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d4ff8u, 0x1ab0e4u)) return; // hierSetSwitch__FP11_hierswitchi
L_1ab0e4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2030u)));
L_1ab0e8:;
    { const bool c = BZ_D(4) == BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2024u))); goto L_1ab0fc; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d4ff8u, 0x1ab0f8u)) return; // hierSetSwitch__FP11_hierswitchi
L_1ab0f8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2024u)));
L_1ab0fc:;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(29) + 0x50u); if (c) { goto L_1ab1f8; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(12) = BZ_W(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffffcfb8u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffffcfbcu));
    st<uint32_t>(call, (BZ_W(3) + 0x34u), BZ_W(2)); if (call.callGuest(8, 0x1dc008u, 0x1ab120u)) return; // mathfSetFVector__FP8_fvectorfff
L_1ab120:;
    BZ_D(2) = bozo::sx32(BZ_W(29) + 0x70u);
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1ab124u)) { ld128(call, BZ_W(21), &BZ_VF(11)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1ab128u)) { ld128(call, BZ_W(16), &BZ_VF(15)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1ab12cu)) { ld128(call, (BZ_W(21) + 0x10u), &BZ_VF(12)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1ab130u)) { ld128(call, (BZ_W(21) + 0x20u), &BZ_VF(13)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1ab134u)) { bozo::vu0::mul(ctx, ctx->vu0_acc, BZ_VF(11), bozo::vu0::bc(BZ_VF(15), 0), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1ab138u)) { bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, BZ_VF(12), bozo::vu0::bc(BZ_VF(15), 1), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1ab13cu)) { bozo::vu0::madd(ctx, BZ_VF(16), ctx->vu0_acc, BZ_VF(13), bozo::vu0::bc(BZ_VF(15), 2), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1ab140u)) { st128(call, BZ_W(2), &BZ_VF(16)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1ab144u)) { ld128(call, BZ_W(2), &BZ_VF(11)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1ab148u)) { ld128(call, BZ_W(22), &BZ_VF(12)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1ab14cu)) { bozo::vu0::add(ctx, BZ_VF(13), BZ_VF(11), BZ_VF(12), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1ab150u)) { st128(call, BZ_W(16), &BZ_VF(13)); }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2024u)));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(29) + 0x50u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(29) + 0x54u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(29) + 0x58u)); if (call.callGuest(8, 0x1eb180u, 0x1ab168u)) return; // plightSetPosition__FP11_pointlightfff
L_1ab168:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffcfc0u));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x80u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb208u));
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0xc0u);
    BZ_D(1) = 0x43340000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2018u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x60u));
    BZ_F(1) = bozo::fdiv(ctx, BZ_F(1), BZ_F(2));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0xc0u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x64u));
    st<uint32_t>(call, (BZ_W(29) + 0xc4u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    st<uint32_t>(call, (BZ_W(29) + 0xc8u), BZ_F(0)); if (call.callGuest(8, 0x1db230u, 0x1ab1acu)) return; // mathfRotMatrixRPH__FPA3_fP8_fvector
L_1ab1ac:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2024u)));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(29) + 0x90u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(29) + 0x94u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(29) + 0x98u)); if (call.callGuest(8, 0x1eb1a0u, 0x1ab1c0u)) return; // plightSetDirection__FP11_pointlightfff
L_1ab1c0:;
     goto L_1ab1f8;
L_1ab1c8:;
    { const bool c = BZ_D(4) == BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2030u))); goto L_1ab1dc; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d4ff8u, 0x1ab1d8u)) return; // hierSetSwitch__FP11_hierswitchi
L_1ab1d8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2030u)));
L_1ab1dc:;
    { const bool c = BZ_D(4) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2024u))); goto L_1ab1f0; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d4ff8u, 0x1ab1ecu)) return; // hierSetSwitch__FP11_hierswitchi
L_1ab1ec:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2024u)));
L_1ab1f0:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(2) + 0x34u), BZ_W(0)); goto L_1ab1f8; } }
L_1ab1f8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2018u))); if (call.callGuest(8, 0x1c89e8u, 0x1ab200u)) return; // hdReparentCsGrid__FP3_cs
L_1ab200:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20bcu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x170u)); if (c) { goto L_1ab21c; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20c0u)));
    BZ_D(4) = BZ_D(22) + BZ_D(0); if (call.callGuest(8, 0x1d5028u, 0x1ab218u)) return; // hierSetCameraVehiclePos__FP8_fvectori
L_1ab218:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x170u));
L_1ab21c:;
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x160u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x150u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x140u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x130u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x120u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x110u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x100u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0xf0u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0xe0u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x180u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x190u); return; }
}
TMB_RESUMES(0x1aacd0, 0x1aace0u, 0x1aad48u, 0x1aad60u, 0x1aad70u, 0x1aad7cu, 0x1aad80u, 0x1aad84u, 0x1aadd0u, 0x1aade8u, 0x1aadf8u, 0x1aae38u, 0x1aae68u, 0x1aae7cu, 0x1aae84u, 0x1aae94u, 0x1aaec0u, 0x1aaed8u, 0x1aaf00u, 0x1aaf0cu, 0x1aaf14u, 0x1aaf54u, 0x1aafc8u, 0x1aafdcu, 0x1ab098u, 0x1ab0a4u, 0x1ab0e4u, 0x1ab0e8u, 0x1ab0f8u, 0x1ab0fcu, 0x1ab120u, 0x1ab168u, 0x1ab1acu, 0x1ab1c0u, 0x1ab1c8u, 0x1ab1d8u, 0x1ab1dcu, 0x1ab1ecu, 0x1ab1f0u, 0x1ab1f8u, 0x1ab200u, 0x1ab218u, 0x1ab21cu);

TMB_WAITS(0x1aacd0);
// vehicleSetCsMat__7Vehicle
TMB_ROUTINE(0x1ab250, "vehicleSetCsMat__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1ab270u: goto L_1ab270;
    case 0x1ab284u: goto L_1ab284;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(16));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x4a0u);
    BZ_D(6) = bozo::sx32(BZ_W(16) + 0xd0u);
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1dcc08u, 0x1ab270u)) return;
L_1ab270:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x4e0u);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1dcc08u, 0x1ab284u)) return;
L_1ab284:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    BZ_D(6) = bozo::sx32(BZ_W(16) + 0x1d0u);
    BZ_D(4) = bozo::sx32(BZ_W(5) + 0x10u);
    ld128(call, BZ_W(6), &BZ_Q(2));
    st128(call, BZ_W(4), &BZ_Q(2));
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x520u);
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1ab29cu)) { ld128(call, BZ_W(6), &BZ_VF(11)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1ab2a0u)) { ld128(call, BZ_W(3), &BZ_VF(12)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1ab2a4u)) { bozo::vu0::add(ctx, BZ_VF(13), BZ_VF(11), BZ_VF(12), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1ab2a8u)) { st128(call, BZ_W(4), &BZ_VF(13)); }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x55cu));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0x18u));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    st<uint32_t>(call, (BZ_W(5) + 0x18u), BZ_F(0));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x1ab250, 0x1ab270u, 0x1ab284u);

// vehicleSetCsKlod__7Vehicle
TMB_ROUTINE(0x1ab2d0, "vehicleSetCsKlod__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1ab2e8u: goto L_1ab2e8;
    case 0x1ab31cu: goto L_1ab31c;
    case 0x1ab32cu: goto L_1ab32c;
    case 0x1ab330u: goto L_1ab330;
    case 0x1ab360u: goto L_1ab360;
    case 0x1ab394u: goto L_1ab394;
    case 0x1ab3c8u: goto L_1ab3c8;
    case 0x1ab3f4u: goto L_1ab3f4;
    case 0x1ab3fcu: goto L_1ab3fc;
    case 0x1ab400u: goto L_1ab400;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_F(20));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1f6b50u, 0x1ab2e8u)) return; // timerGetOverloadScale__Fv
L_1ab2e8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20bcu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(20) = BZ_F(0); if (c) { goto L_1ab32c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20c0u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    BZ_D(4) = ld<uint8_t>(call, (BZ_W(16) + 0x20c0u));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint8_t>(call, (BZ_W(2) + 0x9cu), static_cast<uint8_t>(BZ_W(4)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20c0u)));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_1ab330; } }
     if (call.callGuest(8, 0x1fdbb0u, 0x1ab31cu)) return; // viewGameIsInRearViewMode__Fv
L_1ab31c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1ab32c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    st<uint8_t>(call, (BZ_W(3) + 0x9du), static_cast<uint8_t>(BZ_W(2)));
L_1ab32c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
L_1ab330:;
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6650u)));
    { const bool c = BZ_D(3) == BZ_D(4); BZ_D(2) = 0x1b0000ull; if (c) { goto L_1ab360; } }
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db8u)));
    BZ_D(3) = BZ_SD(3) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0);  if (c) { goto L_1ab394; } }
L_1ab360:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb20cu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u))); if (c) { goto L_1ab3c8; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb210u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x94u));
    BZ_D(1) = 0x41000000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(0)));
    st<uint32_t>(call, (BZ_W(4) + 0x94u), BZ_F(0)); goto L_1ab3f4;
L_1ab394:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb214u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u))); if (c) { goto L_1ab3c8; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb218u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x94u));
    BZ_D(1) = 0x40800000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(0)));
    st<uint32_t>(call, (BZ_W(4) + 0x94u), BZ_F(0)); goto L_1ab3f4;
L_1ab3c8:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0x94u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_1ab400; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb21cu));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(2)));
    st<uint32_t>(call, (BZ_W(4) + 0x94u), BZ_F(0));
L_1ab3f4:;
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(4) + 0x94u), BZ_F(2)); goto L_1ab3fc; } }
L_1ab3fc:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
L_1ab400:;
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1ab2d0, 0x1ab2e8u, 0x1ab31cu, 0x1ab32cu, 0x1ab330u, 0x1ab360u, 0x1ab394u, 0x1ab3c8u, 0x1ab3f4u, 0x1ab3fcu, 0x1ab400u);

TMB_WAITS(0x1ab2d0);
// vehicleUpdateDrift__7Vehicle
TMB_ROUTINE(0x1ab410, "vehicleUpdateDrift__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1ab420u: goto L_1ab420;
    case 0x1ab490u: goto L_1ab490;
    case 0x1ab4a0u: goto L_1ab4a0;
    case 0x1ab4d0u: goto L_1ab4d0;
    case 0x1ab4fcu: goto L_1ab4fc;
    case 0x1ab508u: goto L_1ab508;
    case 0x1ab50cu: goto L_1ab50c;
    case 0x1ab54cu: goto L_1ab54c;
    case 0x1ab558u: goto L_1ab558;
    case 0x1ab564u: goto L_1ab564;
    case 0x1ab56cu: goto L_1ab56c;
    case 0x1ab578u: goto L_1ab578;
    case 0x1ab5c4u: goto L_1ab5c4;
    case 0x1ab5d4u: goto L_1ab5d4;
    case 0x1ab5e4u: goto L_1ab5e4;
    case 0x1ab5fcu: goto L_1ab5fc;
    case 0x1ab664u: goto L_1ab664;
    case 0x1ab66cu: goto L_1ab66c;
    case 0x1ab694u: goto L_1ab694;
    case 0x1ab710u: goto L_1ab710;
    case 0x1ab718u: goto L_1ab718;
    case 0x1ab71cu: goto L_1ab71c;
    case 0x1ab720u: goto L_1ab720;
    case 0x1ab724u: goto L_1ab724;
    case 0x1ab72cu: goto L_1ab72c;
    case 0x1ab778u: goto L_1ab778;
    case 0x1ab7bcu: goto L_1ab7bc;
    case 0x1ab7d4u: goto L_1ab7d4;
    case 0x1ab7f4u: goto L_1ab7f4;
    case 0x1ab820u: goto L_1ab820;
    case 0x1ab830u: goto L_1ab830;
    case 0x1ab870u: goto L_1ab870;
    case 0x1ab87cu: goto L_1ab87c;
    case 0x1ab884u: goto L_1ab884;
    case 0x1ab8a0u: goto L_1ab8a0;
    case 0x1ab8b8u: goto L_1ab8b8;
    case 0x1ab8c8u: goto L_1ab8c8;
    case 0x1ab8d8u: goto L_1ab8d8;
    case 0x1ab8e4u: goto L_1ab8e4;
    case 0x1ab8f4u: goto L_1ab8f4;
    case 0x1ab940u: goto L_1ab940;
    case 0x1ab94cu: goto L_1ab94c;
    case 0x1ab954u: goto L_1ab954;
    case 0x1ab958u: goto L_1ab958;
    case 0x1ab95cu: goto L_1ab95c;
    case 0x1ab980u: goto L_1ab980;
    case 0x1ab988u: goto L_1ab988;
    case 0x1ab9a4u: goto L_1ab9a4;
    case 0x1ab9a8u: goto L_1ab9a8;
    case 0x1ab9fcu: goto L_1ab9fc;
    case 0x1aba0cu: goto L_1aba0c;
    case 0x1aba18u: goto L_1aba18;
    case 0x1aba28u: goto L_1aba28;
    case 0x1aba30u: goto L_1aba30;
    case 0x1aba34u: goto L_1aba34;
    case 0x1aba50u: goto L_1aba50;
    case 0x1aba58u: goto L_1aba58;
    case 0x1aba60u: goto L_1aba60;
    case 0x1aba68u: goto L_1aba68;
    case 0x1aba7cu: goto L_1aba7c;
    case 0x1aba80u: goto L_1aba80;
    case 0x1abab0u: goto L_1abab0;
    case 0x1abac4u: goto L_1abac4;
    case 0x1abad4u: goto L_1abad4;
    case 0x1abae0u: goto L_1abae0;
    case 0x1abae4u: goto L_1abae4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffee0u);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x100u), BZ_D(31));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
L_1ab420:;
    st<uint64_t>(call, (BZ_W(29) + 0xf0u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0xe0u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0xd0u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x118u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x110u), BZ_F(20));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(17) + 0x474u))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = ld<uint8_t>(call, (BZ_W(17) + 0x474u)); if (c) { goto L_1ab56c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1a60u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(3) << 24); if (c) { goto L_1ab578; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x280u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(17) + 0x32cu));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    BZ_D(1) = 0x3f000000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(1) = bozo::fmul(ctx, BZ_F(2), BZ_F(1));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(2), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(0) = BZ_F(1); goto L_1ab490; } }
L_1ab490:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x560u));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_F(12) = bozo::fmul(ctx, BZ_F(0), BZ_F(12)); if (call.callGuest(8, 0x1ae268u, 0x1ab4a0u)) return; // vehicleSlowDown__7Vehiclef
L_1ab4a0:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x2c4u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x320u));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(13) = BZ_W(1);
    BZ_F(1) = bozo::fdiv(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x2d4u), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(13), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(17) + 0x2ccu), BZ_F(1)); if (c) { goto L_1ab4d0; } }
    st<uint32_t>(call, (BZ_W(17) + 0x2ccu), BZ_F(13));
L_1ab4d0:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x2d4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb220u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(19) = bozo::sx32(BZ_W(17) + 0x280u); if (c) { goto L_1ab50c; } }
    BZ_F(12) = BZ_W(0);
    st<uint8_t>(call, (BZ_W(17) + 0x474u), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_F(14) = BZ_F(12); if (call.callGuest(8, 0x1dc008u, 0x1ab4fcu)) return; // mathfSetFVector__FP8_fvectorfff
L_1ab4fc:;
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x230u);
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0x1f0u); if (call.callGuest(8, 0x1daf88u, 0x1ab508u)) return; // mathfCopyVector__FP8_fvectorT0
L_1ab508:;
    st<uint32_t>(call, (BZ_W(17) + 0x43cu), BZ_W(0));
L_1ab50c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x17c8u)));
    BZ_D(2) = BZ_SD(2) < 16ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(6) = BZ_D(19) + BZ_D(0); if (c) { goto L_1ab54c; } }
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(17) + 0x588u));
    BZ_D(3) = 0xff0000ull;
    BZ_D(3) = BZ_D(3) | 0xffffull;
    BZ_D(3) = BZ_D(3) << 16;
    BZ_D(3) = BZ_D(3) | 0xffull;
    BZ_D(3) = BZ_D(3) << 16;
    BZ_D(3) = BZ_D(3) | 0xffull;
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1ab54c; } }
    st<uint32_t>(call, (BZ_W(17) + 0x1a60u), BZ_W(2));
    BZ_D(6) = BZ_D(19) + BZ_D(0);
L_1ab54c:;
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x190u);
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0xe0u); if (call.callGuest(8, 0x1da1e8u, 0x1ab558u)) return;
L_1ab558:;
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0x220u);
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x290u); if (call.callGuest(8, 0x1daf88u, 0x1ab564u)) return; // mathfCopyVector__FP8_fvectorT0
L_1ab564:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x100u)); goto L_1abae4;
L_1ab56c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(17) + 0x1a60u), BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(3) << 24);
L_1ab578:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(17) + 0x220u); if (c) { goto L_1abab0; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(17) + 0x47eu))));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(BZ_W(17) + 0x220u); goto L_1abab0; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x2d4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb224u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint8_t>(call, (BZ_W(17) + 0x474u), static_cast<uint8_t>(BZ_W(0))); goto L_1ab5c4; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x3e0u));
    BZ_F(2) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1ef8u))); goto L_1ab5fc; } }
    st<uint8_t>(call, (BZ_W(17) + 0x474u), static_cast<uint8_t>(BZ_W(0)));
L_1ab5c4:;
    BZ_D(22) = bozo::sx32(BZ_W(17) + 0x190u);
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0xd0u); if (call.callGuest(8, 0x1daff8u, 0x1ab5d4u)) return; // mathfCopyMatrix__FPA3_fT0
L_1ab5d4:;
    BZ_D(19) = bozo::sx32(BZ_W(17) + 0x280u);
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x230u);
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0x1f0u); if (call.callGuest(8, 0x1daf88u, 0x1ab5e4u)) return; // mathfCopyVector__FP8_fvectorT0
L_1ab5e4:;
    BZ_D(23) = bozo::sx32(BZ_W(17) + 0xe0u);
    st<uint32_t>(call, (BZ_W(17) + 0x43cu), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(17) + 0x220u);
    BZ_D(30) = bozo::sx32(BZ_W(17) + 0x290u);
    st<uint32_t>(call, (BZ_W(29) + 0x60u), BZ_W(2)); goto L_1aba7c;
L_1ab5fc:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(17) + 0x220u); if (c) { goto L_1aba68; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x43cu)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20c8u)));
    BZ_D(4) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(17) + 0x491u))));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    { const bool c = BZ_D(4) != BZ_D(0); st<uint32_t>(call, (BZ_W(17) + 0x43cu), BZ_W(2)); if (c) { goto L_1ab718; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x284u));
    BZ_D(1) = 0xffffffffbf000000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(17) + 0x220u); if (c) { goto L_1ab71c; } }
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(17) + 0x58au));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = ld<uint8_t>(call, (BZ_W(17) + 0x588u)); if (c) { goto L_1ab664; } }
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_1ab66c; } }
    BZ_F(8) = ld<uint32_t>(call, (BZ_W(17) + 0x2c4u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(8)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(5) = ld<uint32_t>(call, (BZ_W(17) + 0x190u)); goto L_1ab694; } }
L_1ab664:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(17) + 0x220u); if (c) { goto L_1ab71c; } }
L_1ab66c:;
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(17) + 0x220u); if (c) { goto L_1ab71c; } }
    BZ_F(8) = ld<uint32_t>(call, (BZ_W(17) + 0x2c4u));
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(8), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(22) = bozo::sx32(BZ_W(17) + 0x190u); if (c) { goto L_1ab720; } }
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(17) + 0x190u));
L_1ab694:;
    BZ_F(8) = BZ_F(8) ^ 0x80000000u;
    BZ_F(6) = ld<uint32_t>(call, (BZ_W(17) + 0x194u));
    BZ_D(2) = bozo::sx32(BZ_W(17) + 0x220u);
    BZ_F(5) = BZ_F(5) ^ 0x80000000u;
    BZ_F(7) = ld<uint32_t>(call, (BZ_W(17) + 0x198u));
    BZ_F(6) = BZ_F(6) ^ 0x80000000u;
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(17) + 0x1a0u));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(17) + 0x1a4u));
    BZ_F(7) = BZ_F(7) ^ 0x80000000u;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(17) + 0x1a8u));
    BZ_F(4) = BZ_F(4) ^ 0x80000000u;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x1b0u));
    BZ_F(3) = BZ_F(3) ^ 0x80000000u;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x1b4u));
    BZ_F(2) = BZ_F(2) ^ 0x80000000u;
    st<uint32_t>(call, (BZ_W(29) + 0x60u), BZ_W(2));
    BZ_F(1) = BZ_F(1) ^ 0x80000000u;
    BZ_F(0) = BZ_F(0) ^ 0x80000000u;
    st<uint32_t>(call, (BZ_W(17) + 0x2c4u), BZ_F(8));
    st<uint32_t>(call, (BZ_W(17) + 0x190u), BZ_F(5));
    BZ_D(22) = bozo::sx32(BZ_W(17) + 0x190u);
    st<uint32_t>(call, (BZ_W(17) + 0x194u), BZ_F(6));
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x60u)));
    st<uint32_t>(call, (BZ_W(17) + 0x198u), BZ_F(7));
    st<uint32_t>(call, (BZ_W(17) + 0x1a0u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(17) + 0x1a4u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(17) + 0x1a8u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x1b0u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x1b4u), BZ_F(0)); if (call.callGuest(8, 0x1dbc60u, 0x1ab710u)) return; // mathfRPHFromMatrix__FPA3_fP8_fvector
L_1ab710:;
     goto L_1ab724;
L_1ab718:;
    BZ_D(2) = bozo::sx32(BZ_W(17) + 0x220u);
L_1ab71c:;
    BZ_D(22) = bozo::sx32(BZ_W(17) + 0x190u);
L_1ab720:;
    st<uint32_t>(call, (BZ_W(29) + 0x60u), BZ_W(2));
L_1ab724:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1aac08u, 0x1ab72cu)) return; // vehicleFullDrift__7Vehicle
L_1ab72c:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x564u)); goto L_1ab7d4; } }
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb228u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x564u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x280u));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(0), BZ_F(4));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(17) + 0x284u));
    BZ_F(1) = BZ_F(1) & 0x7FFFFFFFu;
    BZ_F(0) = BZ_W(0);
    BZ_F(1) = bozo::fmul(ctx, BZ_F(3), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_F(20) = bozo::fadd(ctx, BZ_F(1), BZ_F(4)); if (c) { goto L_1ab778; } }
    BZ_F(0) = BZ_F(2) & 0x7FFFFFFFu;
    BZ_F(0) = bozo::fmul(ctx, BZ_F(3), BZ_F(0));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(4));
    BZ_F(20) = bozo::fadd(ctx, BZ_F(20), BZ_F(0));
L_1ab778:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x43cu)));
    BZ_D(2) = BZ_SD(3) < 121ll ? 1u : 0u;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_F(1) = bozo::fmul(ctx, BZ_F(20), BZ_F(0)); goto L_1ab7bc; } }
    BZ_F(0) = BZ_W(3);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb22cu));
    BZ_D(1) = 0x42f00000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb230u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(2));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(3));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(20), BZ_F(0));
L_1ab7bc:;
    st<uint32_t>(call, (BZ_W(17) + 0x238u), BZ_W(0));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x560u));
    BZ_D(19) = bozo::sx32(BZ_W(17) + 0x280u);
    BZ_D(23) = bozo::sx32(BZ_W(17) + 0xe0u);
    BZ_F(20) = bozo::fmul(ctx, BZ_F(1), BZ_F(0)); goto L_1ab958;
L_1ab7d4:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb234u));
    BZ_D(4) = ld<uint8_t>(call, (BZ_W(17) + 0x58cu));
    { const bool c = BZ_D(4) == BZ_D(0); BZ_F(20) = bozo::fmul(ctx, BZ_F(1), BZ_F(0)); if (c) { goto L_1ab7f4; } }
    BZ_D(1) = 0x3fe00000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(20) = bozo::fmul(ctx, BZ_F(20), BZ_F(0));
L_1ab7f4:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x284u));
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(0) = BZ_F(1) & 0x7FFFFFFFu; goto L_1ab820; } }
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(17) + 0x280u));
    BZ_F(0) = BZ_F(3) & 0x7FFFFFFFu;
    BZ_F(20) = bozo::fmul(ctx, BZ_F(20), BZ_F(0)); goto L_1ab830;
L_1ab820:;
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(17) + 0x280u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x32cu));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_F(20) = bozo::fadd(ctx, BZ_F(20), BZ_F(0));
L_1ab830:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x414u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x3e0u));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(17) + 0x358u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(17) + 0x560u));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(17) + 0x493u))));
    BZ_F(20) = bozo::fmul(ctx, BZ_F(20), BZ_F(2));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(4));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_F(14) = bozo::fmul(ctx, BZ_F(0), BZ_F(2)); if (c) { goto L_1ab870; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x580u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x33cu)); goto L_1ab87c; } }
    { const bool c = BZ_D(4) == BZ_D(0); if (c) { BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x33cu)); goto L_1ab87c; } }
L_1ab870:;
    BZ_F(13) = BZ_W(0);
     goto L_1ab884;
L_1ab87c:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x428u));
    BZ_F(13) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
L_1ab884:;
    BZ_F(21) = BZ_W(0);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(13), BZ_F(4));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(3), BZ_F(21)));
    { const bool c = !bozo::fcond(ctx); BZ_F(13) = bozo::fmul(ctx, BZ_F(0), BZ_F(2)); if (c) { goto L_1ab8a0; } }
    BZ_F(13) = BZ_F(13) ^ 0x80000000u;
L_1ab8a0:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x238u));
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0x150u);
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb238u));
    BZ_D(18) = bozo::sx32(BZ_W(17) + 0x230u);
    BZ_D(23) = bozo::sx32(BZ_W(17) + 0xe0u); if (call.callGuest(8, 0x1ee1c8u, 0x1ab8b8u)) return; // smoothEasyIn__Fffff
L_1ab8b8:;
    st<uint32_t>(call, (BZ_W(17) + 0x238u), BZ_F(0));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1db230u, 0x1ab8c8u)) return; // mathfRotMatrixRPH__FPA3_fP8_fvector
L_1ab8c8:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(22) + BZ_D(0); if (call.callGuest(8, 0x1da318u, 0x1ab8d8u)) return; // mathfMulMatrix__FPA3_fT0T0
L_1ab8d8:;
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daff8u, 0x1ab8e4u)) return; // mathfCopyMatrix__FPA3_fT0
L_1ab8e4:;
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_D(5) = BZ_D(23) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x40u); if (call.callGuest(8, 0x1da1e8u, 0x1ab8f4u)) return;
L_1ab8f4:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x280u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x40u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(0), BZ_F(21)));
    { const bool c = !bozo::fcond(ctx); BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x44u)); if (c) { goto L_1ab954; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb23cu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_F(12) = BZ_F(21); if (c) { goto L_1ab954; } }
    st<uint8_t>(call, (BZ_W(17) + 0x474u), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(19) = bozo::sx32(BZ_W(17) + 0x280u);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_F(14) = BZ_F(12); if (call.callGuest(8, 0x1dc008u, 0x1ab940u)) return; // mathfSetFVector__FP8_fvectorfff
L_1ab940:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0x1f0u); if (call.callGuest(8, 0x1daf88u, 0x1ab94cu)) return; // mathfCopyVector__FP8_fvectorT0
L_1ab94c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1ef8u))); goto L_1ab95c;
L_1ab954:;
    BZ_D(19) = bozo::sx32(BZ_W(17) + 0x280u);
L_1ab958:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1ef8u)));
L_1ab95c:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(30) = bozo::sx32(BZ_W(17) + 0x290u); if (c) { goto L_1aba30; } }
    BZ_F(12) = BZ_W(0);
    BZ_D(20) = bozo::sx32(BZ_W(29) + 0x50u);
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(21) = BZ_D(20) + BZ_D(0);
    BZ_F(13) = BZ_F(12);
    BZ_F(14) = BZ_F(12); if (call.callGuest(8, 0x1dc008u, 0x1ab980u)) return; // mathfSetFVector__FP8_fvectorfff
L_1ab980:;
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0x1a90u);
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x3u);
L_1ab988:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xb8u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(18) = bozo::sx32(BZ_W(18) + 0xffffffffu); goto L_1ab9a8; } }
    BZ_D(4) = BZ_D(21) + BZ_D(0);
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(16) + 0x50u); if (call.callGuest(8, 0x1daef0u, 0x1ab9a4u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1ab9a4:;
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0xffffffffu);
L_1ab9a8:;
    { const bool c = BZ_SD(18) >= 0; BZ_D(16) = bozo::sx32(BZ_W(16) + 0xf0u); if (c) { if (call.checkpoint(32, 0x1ab988u)) return; goto L_1ab988; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x1edcu));
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_D(1) = 0x40800000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(2) = BZ_W(0);
    BZ_F(3) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(3), BZ_F(2)));
    { const bool c = bozo::fcond(ctx); BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x50u)); if (c) { goto L_1ab9fc; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x54u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x58u));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(3));
    BZ_F(1) = bozo::fdiv(ctx, BZ_F(1), BZ_F(3));
    BZ_F(2) = bozo::fdiv(ctx, BZ_F(2), BZ_F(3));
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x54u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x58u), BZ_F(2)); goto L_1aba0c;
L_1ab9fc:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(29) + 0x58u), BZ_F(0));
L_1aba0c:;
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1da778u, 0x1aba18u)) return; // mathfNormalize__FP8_fvectorT0
L_1aba18:;
    BZ_D(6) = BZ_D(20) + BZ_D(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(22) + BZ_D(0); if (call.callGuest(8, 0x18b570u, 0x1aba28u)) return; // tireUpdateRotationFromPlane__7VehiclePA3_fP8_fvector
L_1aba28:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(17) + 0x490u)))); goto L_1aba34;
L_1aba30:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(17) + 0x490u))));
L_1aba34:;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_1aba50; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb240u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_F(12) = BZ_F(20); if (c) { goto L_1aba58; } }
L_1aba50:;
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb244u));
    BZ_F(12) = BZ_F(20);
L_1aba58:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1ae268u, 0x1aba60u)) return; // vehicleSlowDown__7Vehiclef
L_1aba60:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x2c4u)); goto L_1aba80;
L_1aba68:;
    BZ_D(19) = bozo::sx32(BZ_W(17) + 0x280u);
    st<uint32_t>(call, (BZ_W(29) + 0x60u), BZ_W(2));
    BZ_D(22) = bozo::sx32(BZ_W(17) + 0x190u);
    BZ_D(23) = bozo::sx32(BZ_W(17) + 0xe0u);
    BZ_D(30) = bozo::sx32(BZ_W(17) + 0x290u);
L_1aba7c:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x2c4u));
L_1aba80:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x320u));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(1) = bozo::fdiv(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x2d4u), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(17) + 0x2ccu), BZ_F(1)); if (c) { goto L_1abac4; } }
    st<uint32_t>(call, (BZ_W(17) + 0x2ccu), BZ_F(2)); goto L_1abac4;
L_1abab0:;
    BZ_D(19) = bozo::sx32(BZ_W(17) + 0x280u);
    st<uint32_t>(call, (BZ_W(29) + 0x60u), BZ_W(2));
    BZ_D(22) = bozo::sx32(BZ_W(17) + 0x190u);
    BZ_D(23) = bozo::sx32(BZ_W(17) + 0xe0u);
    BZ_D(30) = bozo::sx32(BZ_W(17) + 0x290u);
L_1abac4:;
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_D(5) = BZ_D(23) + BZ_D(0);
    BZ_D(6) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1da1e8u, 0x1abad4u)) return;
L_1abad4:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x60u)));
    BZ_D(4) = BZ_D(30) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x1abae0u)) return; // mathfCopyVector__FP8_fvectorT0
L_1abae0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x100u));
L_1abae4:;
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0xf0u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0xe0u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0xd0u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x118u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x110u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x120u); return; }
}
TMB_RESUMES(0x1ab410, 0x1ab420u, 0x1ab490u, 0x1ab4a0u, 0x1ab4d0u, 0x1ab4fcu, 0x1ab508u, 0x1ab50cu, 0x1ab54cu, 0x1ab558u, 0x1ab564u, 0x1ab56cu, 0x1ab578u, 0x1ab5c4u, 0x1ab5d4u, 0x1ab5e4u, 0x1ab5fcu, 0x1ab664u, 0x1ab66cu, 0x1ab694u, 0x1ab710u, 0x1ab718u, 0x1ab71cu, 0x1ab720u, 0x1ab724u, 0x1ab72cu, 0x1ab778u, 0x1ab7bcu, 0x1ab7d4u, 0x1ab7f4u, 0x1ab820u, 0x1ab830u, 0x1ab870u, 0x1ab87cu, 0x1ab884u, 0x1ab8a0u, 0x1ab8b8u, 0x1ab8c8u, 0x1ab8d8u, 0x1ab8e4u, 0x1ab8f4u, 0x1ab940u, 0x1ab94cu, 0x1ab954u, 0x1ab958u, 0x1ab95cu, 0x1ab980u, 0x1ab988u, 0x1ab9a4u, 0x1ab9a8u, 0x1ab9fcu, 0x1aba0cu, 0x1aba18u, 0x1aba28u, 0x1aba30u, 0x1aba34u, 0x1aba50u, 0x1aba58u, 0x1aba60u, 0x1aba68u, 0x1aba7cu, 0x1aba80u, 0x1abab0u, 0x1abac4u, 0x1abad4u, 0x1abae0u, 0x1abae4u);

TMB_WAITS(0x1ab410);
// vehicleUpdatePeelingOut__7Vehicleb
TMB_ROUTINE(0x1abb18, "vehicleUpdatePeelingOut__7Vehicleb", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1abb84u: goto L_1abb84;
    case 0x1abb9cu: goto L_1abb9c;
    case 0x1abba4u: goto L_1abba4;
    case 0x1abba8u: goto L_1abba8;
    case 0x1abbd8u: goto L_1abbd8;
    case 0x1abbdcu: goto L_1abbdc;
    case 0x1abbecu: goto L_1abbec;
    case 0x1abc18u: goto L_1abc18;
    case 0x1abc24u: goto L_1abc24;
    case 0x1abc34u: goto L_1abc34;
    case 0x1abc68u: goto L_1abc68;
    case 0x1abc7cu: goto L_1abc7c;
    case 0x1abc80u: goto L_1abc80;
    case 0x1abc94u: goto L_1abc94;
    case 0x1abca0u: goto L_1abca0;
    case 0x1abcc8u: goto L_1abcc8;
    case 0x1abcd0u: goto L_1abcd0;
    case 0x1abd08u: goto L_1abd08;
    case 0x1abd18u: goto L_1abd18;
    case 0x1abd1cu: goto L_1abd1c;
    case 0x1abd20u: goto L_1abd20;
    case 0x1abd30u: goto L_1abd30;
    case 0x1abd60u: goto L_1abd60;
    case 0x1abd74u: goto L_1abd74;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x48fu))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = BZ_D(0) + BZ_D(0); if (c) { goto L_1abcd0; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x2c4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x318u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x530u)); goto L_1abca0; } }
    { const bool c = BZ_D(5) != BZ_D(0); if (c) { BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x491u)))); goto L_1abba8; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x364u));
    BZ_D(1) = 0x3f000000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(16) + 0x2ccu));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x574u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x538u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x534u), BZ_W(0));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x540u), BZ_F(1)); if (call.callGuest(8, 0x1f6a48u, 0x1abb84u)) return; // timerGetFieldCount__Fv
L_1abb84:;
    BZ_D(2) = BZ_D(2) & 0x1ull;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_1abb9c; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb248u));
    st<uint32_t>(call, (BZ_W(16) + 0x53cu), BZ_F(0)); goto L_1abba4;
L_1abb9c:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb24cu));
    st<uint32_t>(call, (BZ_W(16) + 0x53cu), BZ_F(0));
L_1abba4:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x491u))));
L_1abba8:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x538u)); goto L_1abc24; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x1f8u));
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x534u)); if (c) { goto L_1abbd8; } }
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb250u));
     goto L_1abbdc;
L_1abbd8:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb254u));
L_1abbdc:;
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb258u));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb25cu));
     if (call.callGuest(8, 0x1ee258u, 0x1abbecu)) return; // smoothEasyInAngle__Fffff
L_1abbec:;
    st<uint32_t>(call, (BZ_W(16) + 0x534u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x540u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x364u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(13)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1abc80; } }
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb260u));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb264u));
    BZ_F(12) = BZ_F(1); if (call.callGuest(8, 0x1ee1c8u, 0x1abc18u)) return; // smoothEasyIn__Fffff
L_1abc18:;
    BZ_F(1) = BZ_F(0);
    st<uint32_t>(call, (BZ_W(16) + 0x540u), BZ_F(0)); goto L_1abc80;
L_1abc24:;
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb268u));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb26cu));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x53cu)); if (call.callGuest(8, 0x1ee1c8u, 0x1abc34u)) return; // smoothEasyIn__Fffff
L_1abc34:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x20c8u));
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0x538u), BZ_F(0));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(16) + 0x534u));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb270u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(3), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(16) + 0x534u), BZ_F(2)); if (c) { goto L_1abc68; } }
    st<uint32_t>(call, (BZ_W(16) + 0x534u), BZ_F(3)); goto L_1abc7c;
L_1abc68:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb274u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(16) + 0x534u), BZ_F(0)); goto L_1abc7c; } }
L_1abc7c:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x540u));
L_1abc80:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb278u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x534u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x540u), BZ_F(0)); if (call.callGuest(8, 0x213aa0u, 0x1abc94u)) return; // sinf
L_1abc94:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x540u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1)); goto L_1abd18;
L_1abca0:;
    BZ_F(13) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(12), BZ_F(13)));
    { const bool c = bozo::fcond(ctx); BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1abd20; } }
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb27cu));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb280u));
     if (call.callGuest(8, 0x1ee258u, 0x1abcc8u)) return; // smoothEasyInAngle__Fffff
L_1abcc8:;
    st<uint32_t>(call, (BZ_W(16) + 0x530u), BZ_F(0)); goto L_1abd1c;
L_1abcd0:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x530u));
    BZ_F(13) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(12), BZ_F(13)));
    { const bool c = bozo::fcond(ctx);  if (c) { goto L_1abd20; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1ef8u)));
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_1abd08; } }
    BZ_D(1) = 0x3f400000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(12), BZ_F(0)); goto L_1abd18;
L_1abd08:;
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb284u));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb288u));
     if (call.callGuest(8, 0x1ee1c8u, 0x1abd18u)) return; // smoothEasyIn__Fffff
L_1abd18:;
    st<uint32_t>(call, (BZ_W(16) + 0x530u), BZ_F(0));
L_1abd1c:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
L_1abd20:;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); if (c) { goto L_1abd74; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x530u)); if (call.callGuest(8, 0x213aa0u, 0x1abd30u)) return; // sinf
L_1abd30:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x3b0u));
    BZ_F(0) = BZ_F(0) ^ 0x80000000u;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb28cu));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0xd0u);
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(0));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(2));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(0));
    BZ_D(6) = bozo::sx32(BZ_W(16) + 0x520u);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, BZ_W(29), BZ_F(0)); if (call.callGuest(8, 0x1da298u, 0x1abd60u)) return;
L_1abd60:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x574u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20c8u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(16) + 0x574u), BZ_W(2));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
L_1abd74:;
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1abb18, 0x1abb84u, 0x1abb9cu, 0x1abba4u, 0x1abba8u, 0x1abbd8u, 0x1abbdcu, 0x1abbecu, 0x1abc18u, 0x1abc24u, 0x1abc34u, 0x1abc68u, 0x1abc7cu, 0x1abc80u, 0x1abc94u, 0x1abca0u, 0x1abcc8u, 0x1abcd0u, 0x1abd08u, 0x1abd18u, 0x1abd1cu, 0x1abd20u, 0x1abd30u, 0x1abd60u, 0x1abd74u);

TMB_WAITS(0x1abb18);
// vehicleInitJump__7Vehicle9_jumpType
TMB_ROUTINE(0x1abd80, "vehicleInitJump__7Vehicle9_jumpType", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1abdd4u: goto L_1abdd4;
    case 0x1abdd8u: goto L_1abdd8;
    case 0x1abe04u: goto L_1abe04;
    case 0x1abe0cu: goto L_1abe0c;
    case 0x1abe34u: goto L_1abe34;
    case 0x1abe50u: goto L_1abe50;
    case 0x1abe60u: goto L_1abe60;
    case 0x1abe6cu: goto L_1abe6c;
    case 0x1abe74u: goto L_1abe74;
    case 0x1abe80u: goto L_1abe80;
    case 0x1abe8cu: goto L_1abe8c;
    case 0x1abe94u: goto L_1abe94;
    case 0x1abe98u: goto L_1abe98;
    case 0x1abebcu: goto L_1abebc;
    case 0x1abed8u: goto L_1abed8;
    case 0x1abee8u: goto L_1abee8;
    case 0x1abef4u: goto L_1abef4;
    case 0x1abf04u: goto L_1abf04;
    case 0x1abf10u: goto L_1abf10;
    case 0x1abf2cu: goto L_1abf2c;
    case 0x1abf44u: goto L_1abf44;
    case 0x1abf54u: goto L_1abf54;
    case 0x1abf5cu: goto L_1abf5c;
    case 0x1abf88u: goto L_1abf88;
    case 0x1abf8cu: goto L_1abf8c;
    case 0x1abfa0u: goto L_1abfa0;
    case 0x1abfa4u: goto L_1abfa4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff70u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint32_t>(call, (BZ_W(29) + 0x88u), BZ_F(21));
    { const bool c = BZ_D(5) != BZ_D(2); st<uint32_t>(call, (BZ_W(29) + 0x80u), BZ_F(20)); if (c) { goto L_1abdd4; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x490u))));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint8_t>(call, (BZ_W(16) + 0x47fu), static_cast<uint8_t>(BZ_W(0))); goto L_1abdd4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1ef4u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x47fu)))); goto L_1abdd8; } }
    st<uint8_t>(call, (BZ_W(16) + 0x47fu), static_cast<uint8_t>(BZ_W(0)));
L_1abdd4:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x47fu))));
L_1abdd8:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1abfa0; } }
    st<uint8_t>(call, (BZ_W(16) + 0x47fu), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(2) = BZ_D(5) < 0x5ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); st<uint8_t>(call, (BZ_W(16) + 0x47eu), static_cast<uint8_t>(BZ_W(3))); if (c) { goto L_1abe8c; } }
    BZ_D(2) = 0x4f0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1930u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
L_1abe04:;
    { const uint32_t target = BZ_W(4);   switch (target) { case 0x1abe0cu: goto L_1abe0c; case 0x1abe34u: goto L_1abe34; case 0x1abe74u: goto L_1abe74; case 0x1abe80u: goto L_1abe80; case 0x1abe8cu: goto L_1abe8c; default: break; } call.jumpGuest(target); return; }
L_1abe0c:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x2ccu));
    BZ_D(1) = 0x437f0000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb290u));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_F(20) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(1));
    BZ_D(19) = bozo::sx32(BZ_F(0));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x481u)))); goto L_1abe98;
L_1abe34:;
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(16) + 0x3e4u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb294u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb298u));
    BZ_F(20) = bozo::fmul(ctx, BZ_F(3), BZ_F(1));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(16) + 0x1ed0u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(20), BZ_F(0));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(0));
L_1abe50:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(2)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(20) = BZ_F(2); goto L_1abe60; } }
L_1abe60:;
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x23u);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1abfd0u, 0x1abe6cu)) return; // vehicleCheckFreeHealth__7Vehicle
L_1abe6c:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x481u)))); goto L_1abe98;
L_1abe74:;
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb29cu));
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0xfu); goto L_1abe94;
L_1abe80:;
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb2a0u));
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x19u); goto L_1abe94;
L_1abe8c:;
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb2a4u));
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x2du);
L_1abe94:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x481u))));
L_1abe98:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u)); if (c) { goto L_1abfa4; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x1ed0u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb2a8u));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(20) = BZ_F(1); goto L_1abebc; } }
L_1abebc:;
    BZ_F(21) = BZ_W(0);
    BZ_D(17) = BZ_D(0) + BZ_D(0);
    BZ_D(22) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(21) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(18) = bozo::sx32(BZ_W(16) + 0x220u);
    BZ_D(20) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20d8u)));
L_1abed8:;
    { const bool c = BZ_D(2) != BZ_D(22);  if (c) { goto L_1abee8; } }
    BZ_D(2) = bozo::sx32(BZ_W(17) + 0xffffffffu); goto L_1abef4;
L_1abee8:;
    { const bool c = BZ_D(2) != BZ_D(21); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_1abf04; } }
    BZ_D(2) = bozo::sx32(BZ_W(17) + 0xfffffffeu);
L_1abef4:;
    BZ_D(2) = BZ_D(2) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); goto L_1abf8c; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0);
L_1abf04:;
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x18ad58u, 0x1abf10u)) return; // tireInitJump__7Vehicleif
L_1abf10:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x1a8u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(12), BZ_F(21)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x580u))); goto L_1abf5c; } }
     if (call.callGuest(8, 0x2138b0u, 0x1abf2cu)) return; // cosf
L_1abf2c:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x2c4u));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x1a0u);
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x2c4u), BZ_F(1)); if (call.callGuest(8, 0x1dbd98u, 0x1abf44u)) return; // mathfRotationFromVector__FP8_fvectorT0
L_1abf44:;
    st<uint32_t>(call, (BZ_W(16) + 0x220u), BZ_W(0));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x190u);
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1db230u, 0x1abf54u)) return; // mathfRotMatrixRPH__FPA3_fP8_fvector
L_1abf54:;
    st<uint32_t>(call, (BZ_W(16) + 0x2f4u), BZ_W(20));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x580u)));
L_1abf5c:;
    { const bool c = BZ_D(2) != BZ_D(20); if (c) { BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); goto L_1abf8c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2000u)));
    { const bool c = BZ_D(4) == BZ_D(0); if (c) { BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); goto L_1abf8c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x7b4u)));
    { const bool c = BZ_SD(4) < 0; BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1abf88; } }
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1d80b8u, 0x1abf88u)) return; // inputSetActuator__FiUcUci
L_1abf88:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
L_1abf8c:;
    BZ_D(2) = BZ_SD(17) < 4ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20d8u))); if (call.checkpoint(32, 0x1abed8u)) return; goto L_1abed8; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(16) + 0x1ef4u), BZ_W(2));
L_1abfa0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
L_1abfa4:;
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x88u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x80u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x90u); return; }
}
TMB_RESUMES(0x1abd80, 0x1abdd4u, 0x1abdd8u, 0x1abe04u, 0x1abe0cu, 0x1abe34u, 0x1abe50u, 0x1abe60u, 0x1abe6cu, 0x1abe74u, 0x1abe80u, 0x1abe8cu, 0x1abe94u, 0x1abe98u, 0x1abebcu, 0x1abed8u, 0x1abee8u, 0x1abef4u, 0x1abf04u, 0x1abf10u, 0x1abf2cu, 0x1abf44u, 0x1abf54u, 0x1abf5cu, 0x1abf88u, 0x1abf8cu, 0x1abfa0u, 0x1abfa4u);

TMB_WAITS(0x1abd80);
// vehicleCheckFreeHealth__7Vehicle
TMB_ROUTINE(0x1abfd0, "vehicleCheckFreeHealth__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1ac044u: goto L_1ac044;
    case 0x1ac0a8u: goto L_1ac0a8;
    case 0x1ac10cu: goto L_1ac10c;
    case 0x1ac174u: goto L_1ac174;
    case 0x1ac1d0u: goto L_1ac1d0;
    case 0x1ac238u: goto L_1ac238;
    case 0x1ac29cu: goto L_1ac29c;
    case 0x1ac2ecu: goto L_1ac2ec;
    case 0x1ac348u: goto L_1ac348;
    case 0x1ac398u: goto L_1ac398;
    case 0x1ac3f0u: goto L_1ac3f0;
    case 0x1ac45cu: goto L_1ac45c;
    case 0x1ac4acu: goto L_1ac4ac;
    case 0x1ac518u: goto L_1ac518;
    case 0x1ac568u: goto L_1ac568;
    case 0x1ac5e4u: goto L_1ac5e4;
    case 0x1ac5e8u: goto L_1ac5e8;
    case 0x1ac644u: goto L_1ac644;
    case 0x1ac6a8u: goto L_1ac6a8;
    case 0x1ac70cu: goto L_1ac70c;
    case 0x1ac770u: goto L_1ac770;
    case 0x1ac7b8u: goto L_1ac7b8;
    case 0x1ac7c8u: goto L_1ac7c8;
    case 0x1ac7dcu: goto L_1ac7dc;
    default: break;
    }
    BZ_D(5) = BZ_D(4) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x580u)));
    { const bool c = BZ_D(2) != BZ_D(3);  if (c) { goto L_1ac7dc; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x2c4u));
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1ac7dc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x20fcu)));
    BZ_D(2) = BZ_SD(2) < 1801ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_1ac7dc; } }
    BZ_D(3) = 0x1b0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db0u)));
    BZ_D(3) = BZ_D(4) < 0x15ull ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(6) = BZ_D(0) + BZ_D(0); if (c) { goto L_1ac7c8; } }
    BZ_D(2) = 0x4f0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1950u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const uint32_t target = BZ_W(4);   switch (target) { case 0x1ac044u: goto L_1ac044; case 0x1ac0a8u: goto L_1ac0a8; case 0x1ac10cu: goto L_1ac10c; case 0x1ac1d0u: goto L_1ac1d0; case 0x1ac7c8u: goto L_1ac7c8; case 0x1ac238u: goto L_1ac238; case 0x1ac29cu: goto L_1ac29c; case 0x1ac2ecu: goto L_1ac2ec; case 0x1ac348u: goto L_1ac348; case 0x1ac398u: goto L_1ac398; case 0x1ac3f0u: goto L_1ac3f0; case 0x1ac45cu: goto L_1ac45c; case 0x1ac4acu: goto L_1ac4ac; case 0x1ac518u: goto L_1ac518; case 0x1ac568u: goto L_1ac568; case 0x1ac5e4u: goto L_1ac5e4; case 0x1ac644u: goto L_1ac644; case 0x1ac6a8u: goto L_1ac6a8; case 0x1ac70cu: goto L_1ac70c; case 0x1ac770u: goto L_1ac770; default: break; } call.jumpGuest(target); return; }
L_1ac044:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x1d0u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb2acu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1ac7c8; } }
    BZ_D(1) = 0xffffffffc4020000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1ac7c8; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x1d4u));
    BZ_D(1) = 0xffffffffc40c0000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1ac7c8; } }
    BZ_D(1) = 0xffffffffc3fa0000ull;
    BZ_F(0) = BZ_W(1);
     goto L_1ac7b8;
L_1ac0a8:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x1d0u));
    BZ_D(1) = 0xffffffffc4250000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1ac7c8; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb2b0u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1ac7c8; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x1d4u));
    BZ_D(1) = 0xffffffffc35c0000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1ac7c8; } }
    BZ_D(1) = 0xffffffffc32a0000ull;
    BZ_F(0) = BZ_W(1);
     goto L_1ac7b8;
L_1ac10c:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x1d0u));
    BZ_D(1) = 0x41200000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_F(3) = BZ_F(1); if (c) { goto L_1ac174; } }
    BZ_D(1) = 0x428c0000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1ac174; } }
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(5) + 0x1d4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb2b4u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1ac174; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb2b8u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u); goto L_1ac7c8; } }
L_1ac174:;
    BZ_D(1) = 0xffffffffc2480000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(3)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1ac7c8; } }
    BZ_D(1) = 0x42480000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1ac7c8; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x1d4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb2bcu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1ac7c8; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb2c0u));
     goto L_1ac7b8;
L_1ac1d0:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x1d0u));
    BZ_D(1) = 0xffffffffc3520000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1ac7c8; } }
    BZ_D(1) = 0xffffffffc33e0000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1ac7c8; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x1d4u));
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1ac7c8; } }
    BZ_D(1) = 0x42200000ull;
    BZ_F(0) = BZ_W(1);
     goto L_1ac7b8;
L_1ac238:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x1d0u));
    BZ_D(1) = 0x43b40000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1ac7c8; } }
    BZ_D(1) = 0x43d20000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1ac7c8; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x1d4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb2c4u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1ac7c8; } }
    BZ_D(1) = 0xffffffffc42f0000ull;
    BZ_F(0) = BZ_W(1);
     goto L_1ac7b8;
L_1ac29c:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x1d0u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb2c8u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1ac7c8; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb2ccu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1ac7c8; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x1d4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb2d0u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1ac7c8; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb2d4u));
     goto L_1ac7b8;
L_1ac2ec:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x1d0u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb2d8u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1ac7c8; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb2dcu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1ac7c8; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x1d4u));
    BZ_D(1) = 0xffffffffc2700000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1ac7c8; } }
    BZ_D(1) = 0xffffffffc1a00000ull;
    BZ_F(0) = BZ_W(1);
     goto L_1ac7b8;
L_1ac348:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x1d0u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb2e0u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1ac7c8; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb2e4u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1ac7c8; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x1d4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb2e8u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1ac7c8; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb2ecu));
     goto L_1ac7b8;
L_1ac398:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x1d0u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb2f0u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1ac7c8; } }
    BZ_D(1) = 0xffffffffc4480000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1ac7c8; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x1d4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb2f4u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1ac7c8; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb2f8u));
     goto L_1ac7b8;
L_1ac3f0:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x1d0u));
    BZ_D(1) = 0xffffffffc3ff0000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1ac7c8; } }
    BZ_D(1) = 0xffffffffc3eb0000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1ac7c8; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x1d4u));
    BZ_D(1) = 0xffffffffc1a00000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1ac7c8; } }
    BZ_D(1) = 0x41a00000ull;
    BZ_F(0) = BZ_W(1);
     goto L_1ac7b8;
L_1ac45c:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x1d0u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb2fcu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1ac7c8; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb300u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1ac7c8; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x1d4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb304u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1ac7c8; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb308u));
     goto L_1ac7b8;
L_1ac4ac:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x1d0u));
    BZ_D(1) = 0x42700000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1ac7c8; } }
    BZ_D(1) = 0x42f00000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1ac7c8; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x1d4u));
    BZ_D(1) = 0xffffffffc40c0000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1ac7c8; } }
    BZ_D(1) = 0xffffffffc3d70000ull;
    BZ_F(0) = BZ_W(1);
     goto L_1ac7b8;
L_1ac518:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x1d0u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb30cu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1ac7c8; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb310u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1ac7c8; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x1d4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb314u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1ac7c8; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb318u));
     goto L_1ac7b8;
L_1ac568:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x1d0u));
    BZ_D(1) = 0xffffffffc3520000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1ac5e8; } }
    BZ_D(1) = 0xffffffffc33e0000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1ac5e8; } }
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(5) + 0x1d4u));
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1ac5e8; } }
    BZ_D(1) = 0x42200000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u); goto L_1ac5e8; } }
     goto L_1ac5e8;
L_1ac5e4:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x1d0u));
L_1ac5e8:;
    BZ_D(1) = 0xffffffffc2480000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1ac7c8; } }
    BZ_D(1) = 0x42480000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1ac7c8; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x1d4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb31cu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1ac7c8; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb320u));
     goto L_1ac7b8;
L_1ac644:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x1d0u));
    BZ_D(1) = 0x43b40000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1ac7c8; } }
    BZ_D(1) = 0x43d20000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1ac7c8; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x1d4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb324u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1ac7c8; } }
    BZ_D(1) = 0xffffffffc42f0000ull;
    BZ_F(0) = BZ_W(1);
     goto L_1ac7b8;
L_1ac6a8:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x1d0u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb328u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1ac7c8; } }
    BZ_D(1) = 0xffffffffc4020000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1ac7c8; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x1d4u));
    BZ_D(1) = 0xffffffffc40c0000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1ac7c8; } }
    BZ_D(1) = 0xffffffffc3fa0000ull;
    BZ_F(0) = BZ_W(1);
     goto L_1ac7b8;
L_1ac70c:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x1d0u));
    BZ_D(1) = 0x449b0000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1ac7c8; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb32cu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1ac7c8; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x1d4u));
    BZ_D(1) = 0x430c0000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1ac7c8; } }
    BZ_D(1) = 0x43870000ull;
    BZ_F(0) = BZ_W(1);
     goto L_1ac7b8;
L_1ac770:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x1d0u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb330u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1ac7c8; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb334u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1ac7c8; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x1d4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb338u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1ac7c8; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb33cu));
L_1ac7b8:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u); goto L_1ac7c8; } }
L_1ac7c8:;
    { const bool c = BZ_D(6) == BZ_D(0); BZ_D(4) = BZ_D(5) + BZ_D(0); if (c) { goto L_1ac7dc; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb340u));
    st<uint32_t>(call, (BZ_W(5) + 0x20fcu), BZ_W(0)); call.jumpGuest(0x1ae0c8u); return; /* vehicleRestoreHealth__7Vehiclef */
L_1ac7dc:;
    { return; }
}
TMB_RESUMES(0x1abfd0, 0x1ac044u, 0x1ac0a8u, 0x1ac10cu, 0x1ac174u, 0x1ac1d0u, 0x1ac238u, 0x1ac29cu, 0x1ac2ecu, 0x1ac348u, 0x1ac398u, 0x1ac3f0u, 0x1ac45cu, 0x1ac4acu, 0x1ac518u, 0x1ac568u, 0x1ac5e4u, 0x1ac5e8u, 0x1ac644u, 0x1ac6a8u, 0x1ac70cu, 0x1ac770u, 0x1ac7b8u, 0x1ac7c8u, 0x1ac7dcu);

TMB_WAITS(0x1abfd0);
// vehicleInitRollOver__7VehicleP8_fvector
TMB_ROUTINE(0x1ac7e8, "vehicleInitRollOver__7VehicleP8_fvector", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1ac820u: goto L_1ac820;
    case 0x1ac84cu: goto L_1ac84c;
    case 0x1ac85cu: goto L_1ac85c;
    case 0x1ac89cu: goto L_1ac89c;
    case 0x1ac8b8u: goto L_1ac8b8;
    case 0x1ac8d4u: goto L_1ac8d4;
    case 0x1ac910u: goto L_1ac910;
    case 0x1ac91cu: goto L_1ac91c;
    case 0x1ac92cu: goto L_1ac92c;
    case 0x1ac960u: goto L_1ac960;
    case 0x1ac97cu: goto L_1ac97c;
    case 0x1ac990u: goto L_1ac990;
    case 0x1ac9b8u: goto L_1ac9b8;
    case 0x1ac9d4u: goto L_1ac9d4;
    case 0x1ac9f0u: goto L_1ac9f0;
    case 0x1aca2cu: goto L_1aca2c;
    case 0x1aca4cu: goto L_1aca4c;
    case 0x1aca58u: goto L_1aca58;
    case 0x1aca5cu: goto L_1aca5c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff70u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xc0u);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(16));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(31));
    st<uint32_t>(call, (BZ_W(29) + 0x88u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x80u), BZ_F(20));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20a8u)));
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(16) = BZ_D(5) + BZ_D(0); if (c) { goto L_1ac820; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x243cu)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u)); if (c) { goto L_1aca5c; } }
L_1ac820:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x2c4u));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb344u));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(17) + 0x434u), BZ_W(0));
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0xe0u);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x438u), BZ_W(0));
    st<uint8_t>(call, (BZ_W(17) + 0x490u), static_cast<uint8_t>(BZ_W(2)));
    st<uint32_t>(call, (BZ_W(17) + 0x2c4u), BZ_F(0)); if (call.callGuest(8, 0x1dbef0u, 0x1ac84cu)) return; // mathfMatrixFromNormal__FPA3_fP8_fvector
L_1ac84c:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x40u); if (call.callGuest(8, 0x1da1e8u, 0x1ac85cu)) return;
L_1ac85c:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0xd8u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb348u));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x44u)); if (c) { goto L_1ac91c; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb34cu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x40u)); if (c) { goto L_1ac91c; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb350u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb354u));
    BZ_F(12) = bozo::fmul(ctx, BZ_F(0), BZ_F(12)); if (call.callGuest(8, 0x2138b0u, 0x1ac89cu)) return; // cosf
L_1ac89c:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb358u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0xd8u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(17) + 0x2ccu));
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(20));
    BZ_F(21) = bozo::fmul(ctx, BZ_F(0), BZ_F(2)); if (call.callGuest(8, 0x2138b0u, 0x1ac8b8u)) return; // cosf
L_1ac8b8:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x44u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(21), BZ_F(0));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0xd8u));
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(20));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x1f0u), BZ_F(0)); if (call.callGuest(8, 0x213aa0u, 0x1ac8d4u)) return; // sinf
L_1ac8d4:;
    BZ_F(0) = bozo::fmul(ctx, BZ_F(21), BZ_F(0));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x44u));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(17) + 0x2c4u));
    BZ_F(1) = BZ_W(0);
    BZ_F(2) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(3), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(17) + 0x1f8u), BZ_F(2)); if (c) { goto L_1ac910; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x1f0u));
    BZ_F(1) = BZ_F(2) ^ 0x80000000u;
    BZ_F(0) = BZ_F(0) ^ 0x80000000u;
    st<uint32_t>(call, (BZ_W(17) + 0x1f8u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x1f0u), BZ_F(0));
L_1ac910:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x214u));
    st<uint32_t>(call, (BZ_W(17) + 0x1f4u), BZ_F(0)); goto L_1aca2c;
L_1ac91c:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x40u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb35cu));
    BZ_F(12) = bozo::fmul(ctx, BZ_F(0), BZ_F(12)); if (call.callGuest(8, 0x213aa0u, 0x1ac92cu)) return; // sinf
L_1ac92c:;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb360u));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x2ccu));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x580u)));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    { const bool c = BZ_D(2) != BZ_D(3); st<uint32_t>(call, (BZ_W(17) + 0x1f4u), BZ_F(1)); if (c) { goto L_1ac960; } }
    BZ_D(1) = 0x3fe00000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1f4u), BZ_F(0));
L_1ac960:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x1f4u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1ac97c; } }
    st<uint32_t>(call, (BZ_W(17) + 0x1f4u), BZ_F(2)); goto L_1ac990;
L_1ac97c:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb364u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(17) + 0x1f4u), BZ_F(1)); goto L_1ac990; } }
L_1ac990:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x44u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb368u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x40u)); if (c) { goto L_1aca2c; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb36cu));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb370u));
    BZ_F(12) = bozo::fmul(ctx, BZ_F(0), BZ_F(12)); if (call.callGuest(8, 0x2138b0u, 0x1ac9b8u)) return; // cosf
L_1ac9b8:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb374u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0xd8u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(17) + 0x2ccu));
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(20));
    BZ_F(21) = bozo::fmul(ctx, BZ_F(0), BZ_F(2)); if (call.callGuest(8, 0x2138b0u, 0x1ac9d4u)) return; // cosf
L_1ac9d4:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x44u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(21), BZ_F(0));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0xd8u));
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(20));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x1f0u), BZ_F(0)); if (call.callGuest(8, 0x213aa0u, 0x1ac9f0u)) return; // sinf
L_1ac9f0:;
    BZ_F(0) = bozo::fmul(ctx, BZ_F(21), BZ_F(0));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x44u));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(17) + 0x2c4u));
    BZ_F(1) = BZ_W(0);
    BZ_F(2) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(3), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(17) + 0x1f8u), BZ_F(2)); if (c) { goto L_1aca2c; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x1f0u));
    BZ_F(1) = BZ_F(2) ^ 0x80000000u;
    BZ_F(0) = BZ_F(0) ^ 0x80000000u;
    st<uint32_t>(call, (BZ_W(17) + 0x1f8u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x1f0u), BZ_F(0));
L_1aca2c:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x17b4u));
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0x1f0u);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb378u));
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x200u);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x17b4u), BZ_F(0)); if (call.callGuest(8, 0x1daf88u, 0x1aca4cu)) return; // mathfCopyVector__FP8_fvectorT0
L_1aca4c:;
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x210u);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x1aca58u)) return; // mathfCopyVector__FP8_fvectorT0
L_1aca58:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
L_1aca5c:;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x88u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x80u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x90u); return; }
}
TMB_RESUMES(0x1ac7e8, 0x1ac820u, 0x1ac84cu, 0x1ac85cu, 0x1ac89cu, 0x1ac8b8u, 0x1ac8d4u, 0x1ac910u, 0x1ac91cu, 0x1ac92cu, 0x1ac960u, 0x1ac97cu, 0x1ac990u, 0x1ac9b8u, 0x1ac9d4u, 0x1ac9f0u, 0x1aca2cu, 0x1aca4cu, 0x1aca58u, 0x1aca5cu);

// vehicleUpdateRollingCar__7Vehicle
TMB_ROUTINE(0x1aca78, "vehicleUpdateRollingCar__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1acaacu: goto L_1acaac;
    case 0x1acab4u: goto L_1acab4;
    case 0x1acad0u: goto L_1acad0;
    case 0x1acae8u: goto L_1acae8;
    case 0x1acaf8u: goto L_1acaf8;
    case 0x1acb08u: goto L_1acb08;
    case 0x1acb20u: goto L_1acb20;
    case 0x1acb78u: goto L_1acb78;
    case 0x1acb7cu: goto L_1acb7c;
    case 0x1acbb8u: goto L_1acbb8;
    case 0x1acbf0u: goto L_1acbf0;
    case 0x1acc00u: goto L_1acc00;
    case 0x1acc2cu: goto L_1acc2c;
    case 0x1acc40u: goto L_1acc40;
    case 0x1acc64u: goto L_1acc64;
    case 0x1acc74u: goto L_1acc74;
    case 0x1acca0u: goto L_1acca0;
    case 0x1accacu: goto L_1accac;
    case 0x1accc4u: goto L_1accc4;
    case 0x1accccu: goto L_1acccc;
    case 0x1accecu: goto L_1accec;
    case 0x1acd00u: goto L_1acd00;
    case 0x1acd08u: goto L_1acd08;
    case 0x1acd30u: goto L_1acd30;
    case 0x1acd54u: goto L_1acd54;
    case 0x1acd70u: goto L_1acd70;
    case 0x1acd78u: goto L_1acd78;
    case 0x1acd9cu: goto L_1acd9c;
    case 0x1acda0u: goto L_1acda0;
    case 0x1ace10u: goto L_1ace10;
    case 0x1ace1cu: goto L_1ace1c;
    case 0x1ace20u: goto L_1ace20;
    case 0x1ace24u: goto L_1ace24;
    case 0x1ace28u: goto L_1ace28;
    case 0x1ace74u: goto L_1ace74;
    case 0x1ace84u: goto L_1ace84;
    case 0x1ace9cu: goto L_1ace9c;
    case 0x1acea4u: goto L_1acea4;
    case 0x1aceb0u: goto L_1aceb0;
    case 0x1aceb4u: goto L_1aceb4;
    case 0x1acec8u: goto L_1acec8;
    case 0x1acf14u: goto L_1acf14;
    case 0x1acf24u: goto L_1acf24;
    case 0x1acf3cu: goto L_1acf3c;
    case 0x1acf44u: goto L_1acf44;
    case 0x1acf50u: goto L_1acf50;
    case 0x1acf54u: goto L_1acf54;
    case 0x1acf64u: goto L_1acf64;
    case 0x1acf6cu: goto L_1acf6c;
    case 0x1acf88u: goto L_1acf88;
    case 0x1acfa0u: goto L_1acfa0;
    case 0x1acfa8u: goto L_1acfa8;
    case 0x1acfc0u: goto L_1acfc0;
    case 0x1acfd0u: goto L_1acfd0;
    case 0x1acfe0u: goto L_1acfe0;
    case 0x1acff0u: goto L_1acff0;
    case 0x1ad000u: goto L_1ad000;
    case 0x1ad010u: goto L_1ad010;
    case 0x1ad018u: goto L_1ad018;
    case 0x1ad044u: goto L_1ad044;
    case 0x1ad054u: goto L_1ad054;
    case 0x1ad080u: goto L_1ad080;
    case 0x1ad08cu: goto L_1ad08c;
    case 0x1ad0a4u: goto L_1ad0a4;
    case 0x1ad0acu: goto L_1ad0ac;
    case 0x1ad0bcu: goto L_1ad0bc;
    case 0x1ad0ccu: goto L_1ad0cc;
    case 0x1ad0dcu: goto L_1ad0dc;
    case 0x1ad0e0u: goto L_1ad0e0;
    case 0x1ad118u: goto L_1ad118;
    case 0x1ad128u: goto L_1ad128;
    case 0x1ad130u: goto L_1ad130;
    case 0x1ad148u: goto L_1ad148;
    case 0x1ad164u: goto L_1ad164;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x28u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_F(20));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1ef8u)));
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_1acaac; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x434u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20c8u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(16) + 0x434u), BZ_W(2));
L_1acaac:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1a9460u, 0x1acab4u)) return; // vehicleUpdateBrakeLight__7Vehicle
L_1acab4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1790u)));
    BZ_D(2) = BZ_SD(3) < 7ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20e4u))); goto L_1acad0; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1eu);
    st<uint32_t>(call, (BZ_W(16) + 0x20e4u), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20e4u)));
L_1acad0:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_1acb78; } }
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb37cu));
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x1f0u);
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x1ad178u, 0x1acae8u)) return; // vehicleBringBackRotChange__7VehiclePff
L_1acae8:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb380u));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x1f4u); if (call.callGuest(8, 0x1ad178u, 0x1acaf8u)) return; // vehicleBringBackRotChange__7VehiclePff
L_1acaf8:;
    BZ_F(12) = BZ_F(20);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x1f8u); if (call.callGuest(8, 0x1ad178u, 0x1acb08u)) return; // vehicleBringBackRotChange__7VehiclePff
L_1acb08:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20e4u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20c8u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(3));
    { const bool c = BZ_SD(2) >= 0; st<uint32_t>(call, (BZ_W(16) + 0x20e4u), BZ_W(2)); if (c) { goto L_1acb20; } }
    st<uint32_t>(call, (BZ_W(16) + 0x20e4u), BZ_W(0));
L_1acb20:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1790u)));
    BZ_D(2) = BZ_SD(3) < 7ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x2d4u)); goto L_1acb7c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1ef8u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x2d4u)); goto L_1acb7c; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x1f8u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(16) + 0x1f4u));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb384u));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(16) + 0x338u));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(3)));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(16) + 0x1f4u), BZ_F(2)); if (c) { goto L_1acb78; } }
    BZ_F(0) = BZ_F(2) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(3)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(16) + 0x20e4u), BZ_W(0)); goto L_1acb78; } }
L_1acb78:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x2d4u));
L_1acb7c:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb388u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = BZ_SD(3) < 3ll ? 1u : 0u; if (c) { goto L_1ad018; } }
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1ef8u))); goto L_1acbb8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1edcu)));
    BZ_D(2) = BZ_SD(2) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_1acfa8; } }
    st<uint8_t>(call, (BZ_W(16) + 0x490u), static_cast<uint8_t>(BZ_W(0)));
    st<uint32_t>(call, (BZ_W(16) + 0x434u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x438u), BZ_W(0)); goto L_1ad0dc;
L_1acbb8:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x2c4u)); goto L_1ad0e0; } }
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0xfffffff9u);
    BZ_D(2) = BZ_D(2) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_1acc2c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x438u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20c8u)));
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x1f4u);
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb38cu));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(16) + 0x438u), BZ_W(2));
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x1ad178u, 0x1acbf0u)) return; // vehicleBringBackRotChange__7VehiclePff
L_1acbf0:;
    BZ_F(12) = BZ_F(20);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x214u); if (call.callGuest(8, 0x1ad178u, 0x1acc00u)) return; // vehicleBringBackRotChange__7VehiclePff
L_1acc00:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x210u));
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(12)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1ad080; } }
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb390u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(12), BZ_F(13)));
     goto L_1ad08c;
L_1acc2c:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u);
    { const bool c = BZ_D(3) == BZ_D(4); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6u); if (c) { goto L_1acc40; } }
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(2) = ld<uint64_t>(call, (BZ_W(16) + 0x588u)); goto L_1acd08; } }
L_1acc40:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x438u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20c8u)));
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x1f0u);
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb394u));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(16) + 0x438u), BZ_W(2));
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x1ad178u, 0x1acc64u)) return; // vehicleBringBackRotChange__7VehiclePff
L_1acc64:;
    BZ_F(12) = BZ_F(20);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x210u); if (call.callGuest(8, 0x1ad178u, 0x1acc74u)) return; // vehicleBringBackRotChange__7VehiclePff
L_1acc74:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x214u));
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(12)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1acca0; } }
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb398u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(12), BZ_F(13)));
     goto L_1accac;
L_1acca0:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb39cu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(13), BZ_F(12)));
L_1accac:;
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u))); goto L_1acccc; } }
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb3a0u));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb3a4u));
     if (call.callGuest(8, 0x1ee1c8u, 0x1accc4u)) return; // smoothEasyIn__Fffff
L_1accc4:;
    st<uint32_t>(call, (BZ_W(16) + 0x214u), BZ_F(0));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u)));
L_1acccc:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x140u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xc0u); if (c) { goto L_1accec; } }
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x2c4u)); goto L_1ad0e0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x243cu)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x2c4u)); goto L_1ad0e0; } }
L_1accec:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x1f4u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb3a8u));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb3acu));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x214u)); if (call.callGuest(8, 0x1ee1c8u, 0x1acd00u)) return; // smoothEasyIn__Fffff
L_1acd00:;
    st<uint32_t>(call, (BZ_W(16) + 0x1f4u), BZ_F(0)); goto L_1ad0dc;
L_1acd08:;
    BZ_D(3) = BZ_D(0) | 0xffffull;
    BZ_D(3) = BZ_D(3) << 40;
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x580u))); goto L_1acd30; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x438u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20c8u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(16) + 0x438u), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x580u)));
L_1acd30:;
    { const bool c = BZ_D(2) != BZ_D(4); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u))); goto L_1acda0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x434u)));
    BZ_D(2) = BZ_SD(2) < 121ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u))); goto L_1acda0; } }
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x78u); if (call.callGuest(8, 0x1dc248u, 0x1acd54u)) return; // mathfRand__Fii
L_1acd54:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2au);
    { const bool c = BZ_D(2) == BZ_D(3);  if (c) { goto L_1acd70; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x434u)));
    BZ_D(2) = BZ_SD(2) < 301ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u))); goto L_1acda0; } }
L_1acd70:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (call.callGuest(8, 0x133dc0u, 0x1acd78u)) return; // InitTakeHitInfo__7TheGame
L_1acd78:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20b0u)));
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x1d0u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb0u)));
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x1a0u);
    st<uint32_t>(call, BZ_W(2), BZ_W(3));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x3e8u);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(0));
    BZ_D(8) = BZ_D(7) + BZ_D(0); if (call.callGuest(8, 0x142d98u, 0x1acd9cu)) return; // DispatchHit__12InteractivesP8_fvectoriii
L_1acd9c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u)));
L_1acda0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x140u);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x58du)); goto L_1ace28; } }
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(16) + 0x1f4u));
    BZ_F(1) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(2)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_1ace10; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x214u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1ace10; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(1)));
    { const bool c = bozo::fcond(ctx);  if (c) { goto L_1ace1c; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint8_t>(call, (BZ_W(16) + 0x58eu), static_cast<uint8_t>(BZ_W(0))); goto L_1ace20; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x204u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { st<uint8_t>(call, (BZ_W(16) + 0x58eu), static_cast<uint8_t>(BZ_W(0))); goto L_1ace20; } }
L_1ace10:;
    st<uint8_t>(call, (BZ_W(16) + 0x58du), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(16) + 0x58eu), static_cast<uint8_t>(BZ_W(2))); goto L_1ace24;
L_1ace1c:;
    st<uint8_t>(call, (BZ_W(16) + 0x58eu), static_cast<uint8_t>(BZ_W(0)));
L_1ace20:;
    st<uint8_t>(call, (BZ_W(16) + 0x58du), static_cast<uint8_t>(BZ_W(2)));
L_1ace24:;
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x58du));
L_1ace28:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x58eu)); goto L_1acec8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20e4u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x58eu)); goto L_1acec8; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x1f4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb3b0u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1b48u))); goto L_1ace84; } }
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1ace74; } }
    st<uint32_t>(call, (BZ_W(16) + 0x1f4u), BZ_F(0));
    BZ_F(1) = BZ_F(0);
L_1ace74:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb3b4u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x1f4u), BZ_F(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1b48u)));
L_1ace84:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(4) = BZ_D(16) + BZ_D(0); goto L_1ace9c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1e18u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x214u)); goto L_1aceb4; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0);
L_1ace9c:;
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x1b80u); if (call.callGuest(8, 0x18ace0u, 0x1acea4u)) return; // tireInitializeFreeFall__7VehicleP8_tireDat
L_1acea4:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x1c70u); if (call.callGuest(8, 0x18ace0u, 0x1aceb0u)) return; // tireInitializeFreeFall__7VehicleP8_tireDat
L_1aceb0:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x214u));
L_1aceb4:;
    BZ_F(1) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
     goto L_1acf64;
L_1acec8:;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_1acfa8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20e4u)));
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_1acfa8; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x1f4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb3b8u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1c38u))); goto L_1acf24; } }
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1acf14; } }
    st<uint32_t>(call, (BZ_W(16) + 0x1f4u), BZ_F(0));
    BZ_F(1) = BZ_F(0);
L_1acf14:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb3bcu));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x1f4u), BZ_F(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1c38u)));
L_1acf24:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_1acf3c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1d28u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x214u)); goto L_1acf54; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0);
L_1acf3c:;
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x1a90u); if (call.callGuest(8, 0x18ace0u, 0x1acf44u)) return; // tireInitializeFreeFall__7VehicleP8_tireDat
L_1acf44:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x1d60u); if (call.callGuest(8, 0x18ace0u, 0x1acf50u)) return; // tireInitializeFreeFall__7VehicleP8_tireDat
L_1acf50:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x214u));
L_1acf54:;
    BZ_F(1) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
L_1acf64:;
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(16) + 0x214u), BZ_F(1)); goto L_1acf6c; } }
L_1acf6c:;
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb3c0u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb3c4u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x210u));
    BZ_F(14) = BZ_F(20);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x1f0u));
    BZ_F(15) = BZ_F(21); if (call.callGuest(8, 0x1ee1c8u, 0x1acf88u)) return; // smoothEasyIn__Fffff
L_1acf88:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x214u));
    BZ_F(14) = BZ_F(20);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x1f4u));
    BZ_F(15) = BZ_F(21);
    st<uint32_t>(call, (BZ_W(16) + 0x210u), BZ_F(0)); if (call.callGuest(8, 0x1ee1c8u, 0x1acfa0u)) return; // smoothEasyIn__Fffff
L_1acfa0:;
    st<uint32_t>(call, (BZ_W(16) + 0x214u), BZ_F(0)); goto L_1ad0dc;
L_1acfa8:;
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb3c8u));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x1f0u);
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb3ccu));
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x1ad178u, 0x1acfc0u)) return; // vehicleBringBackRotChange__7VehiclePff
L_1acfc0:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x210u);
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x1ad178u, 0x1acfd0u)) return; // vehicleBringBackRotChange__7VehiclePff
L_1acfd0:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x1f4u);
    BZ_F(12) = BZ_F(21); if (call.callGuest(8, 0x1ad178u, 0x1acfe0u)) return; // vehicleBringBackRotChange__7VehiclePff
L_1acfe0:;
    BZ_F(12) = BZ_F(21);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x214u); if (call.callGuest(8, 0x1ad178u, 0x1acff0u)) return; // vehicleBringBackRotChange__7VehiclePff
L_1acff0:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x1f8u);
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x1ad178u, 0x1ad000u)) return; // vehicleBringBackRotChange__7VehiclePff
L_1ad000:;
    BZ_F(12) = BZ_F(20);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x218u); if (call.callGuest(8, 0x1ad178u, 0x1ad010u)) return; // vehicleBringBackRotChange__7VehiclePff
L_1ad010:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x2c4u)); goto L_1ad0e0;
L_1ad018:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1ef8u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x2c4u)); goto L_1ad0e0; } }
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0xfffffff9u);
    BZ_D(2) = BZ_D(2) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_1ad0ac; } }
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb3d0u));
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x1f4u);
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x1ad178u, 0x1ad044u)) return; // vehicleBringBackRotChange__7VehiclePff
L_1ad044:;
    BZ_F(12) = BZ_F(20);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x214u); if (call.callGuest(8, 0x1ad178u, 0x1ad054u)) return; // vehicleBringBackRotChange__7VehiclePff
L_1ad054:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x210u));
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(12)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1ad080; } }
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb3d4u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(12), BZ_F(13)));
     goto L_1ad08c;
L_1ad080:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb3d8u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(13), BZ_F(12)));
L_1ad08c:;
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x2c4u)); goto L_1ad0e0; } }
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb3dcu));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb3e0u));
     if (call.callGuest(8, 0x1ee1c8u, 0x1ad0a4u)) return; // smoothEasyIn__Fffff
L_1ad0a4:;
    st<uint32_t>(call, (BZ_W(16) + 0x210u), BZ_F(0)); goto L_1ad0dc;
L_1ad0ac:;
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb3e4u));
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x1f0u);
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x1ad178u, 0x1ad0bcu)) return; // vehicleBringBackRotChange__7VehiclePff
L_1ad0bc:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x1f4u);
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x1ad178u, 0x1ad0ccu)) return; // vehicleBringBackRotChange__7VehiclePff
L_1ad0cc:;
    BZ_F(12) = BZ_F(20);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x1f8u); if (call.callGuest(8, 0x1ad178u, 0x1ad0dcu)) return; // vehicleBringBackRotChange__7VehiclePff
L_1ad0dc:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x2c4u));
L_1ad0e0:;
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_1ad164; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x1edcu));
    BZ_F(12) = bozo::ps2f::fromInt(BZ_F(12));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x32cu));
    BZ_F(12) = bozo::fadd(ctx, BZ_F(12), BZ_F(0));
    BZ_F(12) = bozo::fmul(ctx, BZ_F(1), BZ_F(12)); if (call.callGuest(8, 0x219b38u, 0x1ad118u)) return; // fptodp
L_1ad118:;
    BZ_D(5) = BZ_D(0) | 0xff40ull;
    BZ_D(5) = BZ_D(5) << 46;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x218018u, 0x1ad128u)) return; // dpmul
L_1ad128:;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x2187e8u, 0x1ad130u)) return; // dptofp
L_1ad130:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x580u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_F(12) = BZ_F(0); if (c) { goto L_1ad148; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb3e8u));
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(0));
L_1ad148:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x28u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); call.jumpGuest(0x1ae268u); return; /* vehicleSlowDown__7Vehiclef */
L_1ad164:;
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x28u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1aca78, 0x1acaacu, 0x1acab4u, 0x1acad0u, 0x1acae8u, 0x1acaf8u, 0x1acb08u, 0x1acb20u, 0x1acb78u, 0x1acb7cu, 0x1acbb8u, 0x1acbf0u, 0x1acc00u, 0x1acc2cu, 0x1acc40u, 0x1acc64u, 0x1acc74u, 0x1acca0u, 0x1accacu, 0x1accc4u, 0x1accccu, 0x1accecu, 0x1acd00u, 0x1acd08u, 0x1acd30u, 0x1acd54u, 0x1acd70u, 0x1acd78u, 0x1acd9cu, 0x1acda0u, 0x1ace10u, 0x1ace1cu, 0x1ace20u, 0x1ace24u, 0x1ace28u, 0x1ace74u, 0x1ace84u, 0x1ace9cu, 0x1acea4u, 0x1aceb0u, 0x1aceb4u, 0x1acec8u, 0x1acf14u, 0x1acf24u, 0x1acf3cu, 0x1acf44u, 0x1acf50u, 0x1acf54u, 0x1acf64u, 0x1acf6cu, 0x1acf88u, 0x1acfa0u, 0x1acfa8u, 0x1acfc0u, 0x1acfd0u, 0x1acfe0u, 0x1acff0u, 0x1ad000u, 0x1ad010u, 0x1ad018u, 0x1ad044u, 0x1ad054u, 0x1ad080u, 0x1ad08cu, 0x1ad0a4u, 0x1ad0acu, 0x1ad0bcu, 0x1ad0ccu, 0x1ad0dcu, 0x1ad0e0u, 0x1ad118u, 0x1ad128u, 0x1ad130u, 0x1ad148u, 0x1ad164u);

TMB_WAITS(0x1aca78);
// vehicleBringBackRotChange__7VehiclePff
TMB_ROUTINE(0x1ad178, "vehicleBringBackRotChange__7VehiclePff", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1ad198u: goto L_1ad198;
    case 0x1ad1e0u: goto L_1ad1e0;
    case 0x1ad200u: goto L_1ad200;
    default: break;
    }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x580u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_F(1) = ld<uint32_t>(call, BZ_W(5)); if (c) { goto L_1ad198; } }
    BZ_D(1) = 0x3e800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(0));
L_1ad198:;
    BZ_F(2) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(1), BZ_F(2)));
    { const bool c = bozo::fcond(ctx);  if (c) { goto L_1ad200; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(12)); goto L_1ad1e0; } }
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(12));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb3ecu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, BZ_W(5), BZ_F(1)); if (c) { goto L_1ad200; } }
    { st<uint32_t>(call, BZ_W(5), BZ_F(2)); return; }
L_1ad1e0:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb3f0u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, BZ_W(5), BZ_F(1)); if (c) { goto L_1ad200; } }
    BZ_D(2) = 0x500000ull;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0xffffb4dcu));
    st<uint32_t>(call, BZ_W(5), BZ_F(0));
L_1ad200:;
    { return; }
}
TMB_RESUMES(0x1ad178, 0x1ad198u, 0x1ad1e0u, 0x1ad200u);

TMB_WAITS(0x1ad178);
// vehicleTakeHit__7VehicleP8_fvectorii
TMB_ROUTINE(0x1ad208, "vehicleTakeHit__7VehicleP8_fvectorii", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1ad258u: goto L_1ad258;
    case 0x1ad260u: goto L_1ad260;
    case 0x1ad290u: goto L_1ad290;
    case 0x1ad2a0u: goto L_1ad2a0;
    case 0x1ad2f0u: goto L_1ad2f0;
    case 0x1ad300u: goto L_1ad300;
    case 0x1ad308u: goto L_1ad308;
    case 0x1ad30cu: goto L_1ad30c;
    case 0x1ad350u: goto L_1ad350;
    case 0x1ad360u: goto L_1ad360;
    case 0x1ad398u: goto L_1ad398;
    case 0x1ad39cu: goto L_1ad39c;
    case 0x1ad3d4u: goto L_1ad3d4;
    case 0x1ad3d8u: goto L_1ad3d8;
    case 0x1ad3e4u: goto L_1ad3e4;
    case 0x1ad420u: goto L_1ad420;
    case 0x1ad43cu: goto L_1ad43c;
    case 0x1ad450u: goto L_1ad450;
    case 0x1ad458u: goto L_1ad458;
    case 0x1ad45cu: goto L_1ad45c;
    case 0x1ad484u: goto L_1ad484;
    case 0x1ad488u: goto L_1ad488;
    case 0x1ad4b8u: goto L_1ad4b8;
    case 0x1ad4d0u: goto L_1ad4d0;
    case 0x1ad4f4u: goto L_1ad4f4;
    case 0x1ad4fcu: goto L_1ad4fc;
    case 0x1ad548u: goto L_1ad548;
    case 0x1ad55cu: goto L_1ad55c;
    case 0x1ad588u: goto L_1ad588;
    case 0x1ad58cu: goto L_1ad58c;
    case 0x1ad59cu: goto L_1ad59c;
    case 0x1ad5b4u: goto L_1ad5b4;
    case 0x1ad604u: goto L_1ad604;
    case 0x1ad63cu: goto L_1ad63c;
    case 0x1ad694u: goto L_1ad694;
    case 0x1ad698u: goto L_1ad698;
    case 0x1ad6fcu: goto L_1ad6fc;
    case 0x1ad704u: goto L_1ad704;
    case 0x1ad708u: goto L_1ad708;
    case 0x1ad710u: goto L_1ad710;
    case 0x1ad738u: goto L_1ad738;
    case 0x1ad75cu: goto L_1ad75c;
    case 0x1ad760u: goto L_1ad760;
    case 0x1ad780u: goto L_1ad780;
    case 0x1ad79cu: goto L_1ad79c;
    case 0x1ad7a8u: goto L_1ad7a8;
    case 0x1ad7b0u: goto L_1ad7b0;
    case 0x1ad7bcu: goto L_1ad7bc;
    case 0x1ad7f4u: goto L_1ad7f4;
    case 0x1ad848u: goto L_1ad848;
    case 0x1ad84cu: goto L_1ad84c;
    case 0x1ad878u: goto L_1ad878;
    case 0x1ad884u: goto L_1ad884;
    case 0x1ad88cu: goto L_1ad88c;
    case 0x1ad8c8u: goto L_1ad8c8;
    case 0x1ad908u: goto L_1ad908;
    case 0x1ad93cu: goto L_1ad93c;
    case 0x1ad958u: goto L_1ad958;
    case 0x1ad95cu: goto L_1ad95c;
    case 0x1ad960u: goto L_1ad960;
    case 0x1ad974u: goto L_1ad974;
    case 0x1ad978u: goto L_1ad978;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff60u);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(22));
    BZ_D(23) = BZ_D(7) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(20));
    BZ_D(22) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(31));
    BZ_D(19) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x580u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(20) = BZ_D(6) + BZ_D(0); if (c) { goto L_1ad260; } }
    BZ_D(4) = 0x4f0000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20a8u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x19a8u); if (call.callGuest(8, 0x21d1c8u, 0x1ad258u)) return;
L_1ad258:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x90u)); goto L_1ad978;
L_1ad260:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(3) = 0x150000ull;
    BZ_D(3) = BZ_D(3) | 0x560ull;
    BZ_D(5) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(19) + 0x484u))));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(5) != BZ_D(4); BZ_D(16) = bozo::sx32(BZ_W(2) + BZ_W(3)); if (c) { goto L_1ad290; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u)));
    { const bool c = BZ_D(2) != BZ_D(5); BZ_D(20) = BZ_D(0) + BZ_D(0); if (c) { goto L_1ad290; } }
    BZ_D(4) = bozo::sx32(BZ_W(19) + 0x2b20u); if (call.callGuest(8, 0x16d200u, 0x1ad290u)) return; // playShieldImpactSound__12VehicleSound
L_1ad290:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = BZ_D(23) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x133e00u, 0x1ad2a0u)) return; // IsInteractiveAVehicle__7TheGameiPi
L_1ad2a0:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(29))); if (c) { goto L_1ad308; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2d00u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    BZ_D(21) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x580u)));
    { const bool c = BZ_D(4) != BZ_D(5); if (c) { BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20a8u))); goto L_1ad30c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x580u)));
    { const bool c = BZ_D(3) != BZ_D(4); if (c) { BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20a8u))); goto L_1ad30c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2004u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u))); goto L_1ad2f0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x598u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(20) = BZ_D(0) + BZ_D(0); goto L_1ad308; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u)));
L_1ad2f0:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(20) >> 31); if (c) { goto L_1ad300; } }
    BZ_D(20) = BZ_D(0) + BZ_D(0); goto L_1ad308;
L_1ad300:;
    BZ_D(2) = bozo::sx32(BZ_W(20) + BZ_W(2));
    BZ_D(20) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 1));
L_1ad308:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20a8u)));
L_1ad30c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1e0u);
    { const bool c = BZ_D(6) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x220u); if (c) { goto L_1ad360; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x580u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x220u); if (c) { goto L_1ad360; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = 0x1b0000ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xeu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db0u)));
    { const bool c = BZ_D(3) != BZ_D(5); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x220u); if (c) { goto L_1ad360; } }
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1ad9a0u, 0x1ad350u)) return; // minionTakeHit__7Vehiclei
L_1ad350:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x90u)); if (c) { goto L_1ad978; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20a8u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x220u);
L_1ad360:;
    { const bool c = BZ_D(6) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1ad398; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = 0x1b0000ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db0u)));
    { const bool c = BZ_D(3) != BZ_D(5); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1ad398; } }
    { const bool c = BZ_D(23) != BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(16) + 0x18u), BZ_W(2)); goto L_1ad39c; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(19) + 0x475u))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1ad974; } }
L_1ad398:;
    st<uint32_t>(call, (BZ_W(16) + 0x18u), BZ_W(2));
L_1ad39c:;
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(19) + 0x483u))));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(19) + 0x487u)))); goto L_1ad3d8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x450u)));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(20));
    BZ_D(2) = BZ_SD(4) < 11ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, (BZ_W(19) + 0x450u), BZ_W(4)); if (c) { goto L_1ad3d4; } }
    BZ_D(2) = bozo::sx32(BZ_W(4) - BZ_W(20));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xf0u);
    BZ_D(2) = BZ_SD(2) < 10ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(19) + 0x44cu), BZ_W(3)); if (c) { goto L_1ad974; } }
    BZ_D(20) = bozo::sx32(BZ_W(4) + 0xfffffff6u);
L_1ad3d4:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(19) + 0x487u))));
L_1ad3d8:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x167u); if (c) { goto L_1ad3e4; } }
    st<uint32_t>(call, (BZ_W(19) + 0x458u), BZ_W(2));
L_1ad3e4:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(19) + 0x475u))));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x220u); if (c) { goto L_1ad960; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_1ad58c; } }
    BZ_D(2) = BZ_SD(20) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x580u))); if (c) { goto L_1ad488; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    { const bool c = BZ_D(3) != BZ_D(2); st<uint32_t>(call, (BZ_W(19) + 0x444u), BZ_W(0)); if (c) { goto L_1ad420; } }
    BZ_D(20) = bozo::sx32(BZ_W(0) + 0x32u); goto L_1ad488;
L_1ad420:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x12u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(4) = BZ_D(3) + BZ_D(0); if (c) { goto L_1ad458; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x18u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7u); if (c) { goto L_1ad45c; } }
L_1ad43c:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(22) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x32u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1af088u, 0x1ad450u)) return; // vehicleReactToWeaponDamage__7VehicleP8_fvectorib
L_1ad450:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x580u))); goto L_1ad488;
L_1ad458:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7u);
L_1ad45c:;
    { const bool c = BZ_D(4) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1cu); if (c) { if (call.checkpoint(32, 0x1ad43cu)) return; goto L_1ad43c; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6u); if (c) { if (call.checkpoint(32, 0x1ad43cu)) return; goto L_1ad43c; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(4) = BZ_D(19) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x1ad43cu)) return; goto L_1ad43c; } }
    BZ_D(5) = BZ_D(22) + BZ_D(0);
    BZ_D(6) = BZ_D(20) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1af088u, 0x1ad484u)) return; // vehicleReactToWeaponDamage__7VehicleP8_fvectorib
L_1ad484:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x580u)));
L_1ad488:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); goto L_1ad4fc; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2000u)));
    { const bool c = BZ_D(4) == BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); goto L_1ad58c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x7b4u)));
    { const bool c = BZ_SD(4) < 0; BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1ad588; } }
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x6u); if (call.callGuest(8, 0x1d80b8u, 0x1ad4b8u)) return; // inputSetActuator__FiUcUci
L_1ad4b8:;
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x19u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0xffu);
    BZ_D(6) = bozo::mult(ctx->hi, ctx->lo, BZ_W(20), BZ_W(6));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0xau);
    { const bool c = BZ_D(7) == BZ_D(0); if (c) { ctx->pc = 0x1ad4ccu; bozo_break(rdram, ctx, rt, 0x7u); goto L_1ad4d0; } }
L_1ad4d0:;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2000u)));
    BZ_D(3) = BZ_SD(6) < 256ll ? 1u : 0u;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x7b4u)));
    if (BZ_D(3) == 0) BZ_D(6) = BZ_D(8);
    bozo::div(ctx->hi, ctx->lo, BZ_W(6), BZ_W(7));
    BZ_D(7) = ctx->lo;
    BZ_D(6) = BZ_D(6) & 0xffull; if (call.callGuest(8, 0x1d80b8u, 0x1ad4f4u)) return; // inputSetActuator__FiUcUci
L_1ad4f4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); goto L_1ad58c;
L_1ad4fc:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_1ad58c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2004u)));
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(5) = BZ_D(4) + BZ_D(0); if (c) { goto L_1ad588; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2008u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); goto L_1ad58c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x4cu)); goto L_1ad548; } }
    BZ_F(1) = BZ_W(20);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x48u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(4) + 0x48u), BZ_F(0)); goto L_1ad55c;
L_1ad548:;
    BZ_F(1) = BZ_W(20);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(4) + 0x4cu), BZ_F(0));
L_1ad55c:;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(5) + 0x3f8u));
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); goto L_1ad58c; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(19) + 0x3f0u));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(1), BZ_F(0));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(2), BZ_F(0));
    st<uint32_t>(call, (BZ_W(4) + 0x3f8u), BZ_F(0));
L_1ad588:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
L_1ad58c:;
    BZ_D(21) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = BZ_D(23) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x133e00u, 0x1ad59cu)) return; // IsInteractiveAVehicle__7TheGameiPi
L_1ad59c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(29))); if (c) { goto L_1ad5b4; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2d00u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    BZ_D(21) = bozo::sx32(BZ_W(4) + BZ_W(2));
L_1ad5b4:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(19) + 0x48bu))));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_F(1) = ld<uint32_t>(call, (BZ_W(19) + 0x3f4u)); goto L_1ad760; } }
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(19) + 0x488u));
    BZ_D(3) = 0xff0000ull;
    BZ_D(3) = BZ_D(3) | 0xff00ull;
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_F(1) = ld<uint32_t>(call, (BZ_W(19) + 0x3f4u)); goto L_1ad760; } }
    BZ_D(4) = BZ_SD(20) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(4) != BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x580u))); goto L_1ad604; } }
    BZ_F(1) = BZ_W(20);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(19) + 0x42cu));
    st<uint32_t>(call, (BZ_W(19) + 0x470u), BZ_W(0));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(19) + 0x42cu), BZ_F(0));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x580u)));
L_1ad604:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2);  if (c) { goto L_1ad710; } }
    { const bool c = BZ_D(21) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_1ad710; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x580u)));
    { const bool c = BZ_D(3) != BZ_D(2);  if (c) { goto L_1ad710; } }
    { const bool c = BZ_D(4) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_1ad710; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(18) = 0x1b0000ull;
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { ctx->pc = 0x1ad638u; bozo_break(rdram, ctx, rt, 0x7u); goto L_1ad63c; } }
L_1ad63c:;
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(19) + 0x42cu));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x3ff0u)));
    bozo::div(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    BZ_D(2) = ctx->lo;
    BZ_D(17) = bozo::sx32(BZ_W(2) + 0xfu);
    BZ_F(0) = BZ_W(17);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1ad710; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4038u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = bozo::sx32(static_cast<uint32_t>(BZ_SW(20) >> 31)); if (c) { goto L_1ad698; } }
    BZ_D(4) = 0x4f0000ull;
    BZ_D(6) = bozo::sx32(BZ_W(20) - BZ_W(16));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x19c8u);
    BZ_D(6) = bozo::sx32(static_cast<uint32_t>(BZ_SW(6) >> 1));
    BZ_D(5) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x21d1c8u, 0x1ad694u)) return;
L_1ad694:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(19) + 0x42cu));
L_1ad698:;
    BZ_D(2) = bozo::sx32(BZ_W(17) << 1);
    BZ_D(3) = bozo::sx32(BZ_W(20) - BZ_W(16));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(3) = bozo::sx32(static_cast<uint32_t>(BZ_SW(3) >> 1));
    BZ_D(4) = bozo::sx32(BZ_W(2) >> 31);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(17) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 1));
    BZ_F(0) = BZ_W(17);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(20) = bozo::sx32(BZ_W(3) + 0x1u); if (c) { goto L_1ad710; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4038u)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(16) = bozo::sx32(static_cast<uint32_t>(BZ_SW(20) >> 31)); if (c) { goto L_1ad704; } }
    BZ_D(4) = 0x4f0000ull;
    BZ_D(6) = bozo::sx32(BZ_W(20) - BZ_W(16));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x19e8u);
    BZ_D(6) = bozo::sx32(static_cast<uint32_t>(BZ_SW(6) >> 1));
    BZ_D(5) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x21d1c8u, 0x1ad6fcu)) return;
L_1ad6fc:;
    BZ_D(2) = bozo::sx32(BZ_W(20) - BZ_W(16)); goto L_1ad708;
L_1ad704:;
    BZ_D(2) = bozo::sx32(BZ_W(20) - BZ_W(16));
L_1ad708:;
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 1));
    BZ_D(20) = bozo::sx32(BZ_W(2) + 0x1u);
L_1ad710:;
    BZ_F(0) = BZ_W(20);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(19) + 0x3f4u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2068u)));
    BZ_F(12) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(19) + 0x3f4u), BZ_F(12)); if (c) { goto L_1ad75c; } }
     if (call.callGuest(8, 0x2137d8u, 0x1ad738u)) return; // ceilf
L_1ad738:;
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(6) = bozo::sx32(BZ_F(1));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2068u)));
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20a4u)));
    BZ_D(5) = BZ_D(22) + BZ_D(0);
    BZ_D(7) = BZ_D(23) + BZ_D(0);
    BZ_D(9) = bozo::sx32(BZ_W(19) + 0x1d0u);
    BZ_D(10) = bozo::sx32(BZ_W(19) + 0x220u); if (call.callGuest(8, 0x125430u, 0x1ad75cu)) return; // VehicleTakeHit__12DestructibleP8_fvectoriiiT1T1
L_1ad75c:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(19) + 0x3f4u));
L_1ad760:;
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x580u))); goto L_1ad88c; } }
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1ae2f0u, 0x1ad780u)) return; // vehicleBlowUpCar__7Vehicle
L_1ad780:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x23bcu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x100u); if (c) { goto L_1ad7bc; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20a8u)));
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1ad79c; } }
    st<uint32_t>(call, (BZ_W(19) + 0x23c0u), BZ_W(2));
L_1ad79c:;
    st<uint32_t>(call, (BZ_W(19) + 0x220cu), BZ_W(0));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x27fcu))); if (call.callGuest(8, 0x1e70b0u, 0x1ad7a8u)) return; // particleKillFx__Fi
L_1ad7a8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2800u))); if (call.callGuest(8, 0x1e70b0u, 0x1ad7b0u)) return; // particleKillFx__Fi
L_1ad7b0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint32_t>(call, (BZ_W(19) + 0x2800u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(19) + 0x27fcu), BZ_W(2));
L_1ad7bc:;
    { const bool c = BZ_D(21) == BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(29))); if (c) { goto L_1ad848; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2d00u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(2));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20b0u)));
    BZ_D(21) = bozo::sx32(BZ_W(4) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x20b0u)));
    { const bool c = BZ_D(2) == BZ_D(5); if (c) { BZ_D(6) = ld<uint8_t>(call, (BZ_W(19) + 0x2108u)); goto L_1ad7f4; } }
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(21) + 0x2108u));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint8_t>(call, (BZ_W(21) + 0x2108u), static_cast<uint8_t>(BZ_W(2))); goto L_1ad848;
L_1ad7f4:;
    { const bool c = BZ_D(6) == BZ_D(0); BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u))); if (c) { goto L_1ad848; } }
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x6u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x235cu)));
    { const bool c = BZ_D(3) != BZ_D(4); if (c) { BZ_D(2) = ld<uint8_t>(call, (BZ_W(19) + 0x2109u)); goto L_1ad84c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x2360u)));
    BZ_D(2) = BZ_SD(2) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = ld<uint8_t>(call, (BZ_W(19) + 0x2109u)); goto L_1ad84c; } }
    BZ_D(2) = bozo::sx32(BZ_W(6) + 0xffffffffu);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20c0u)));
    st<uint8_t>(call, (BZ_W(19) + 0x2108u), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xe7u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (call.callGuest(8, 0x112358u, 0x1ad848u)) return; // AddMessage__7TheGameiiii
L_1ad848:;
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(19) + 0x2109u));
L_1ad84c:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2018u)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint8_t>(call, (BZ_W(19) + 0x487u), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(19) + 0x2109u), static_cast<uint8_t>(BZ_W(2)));
    st<uint32_t>(call, (BZ_W(19) + 0x458u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(19) + 0x45cu), BZ_W(0));
    st<uint8_t>(call, (BZ_W(3) + 0xcu), static_cast<uint8_t>(BZ_W(4)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x201cu))); if (call.callGuest(8, 0x1d4f28u, 0x1ad878u)) return; // hierSetCsDrawMe__FP3_csUc
L_1ad878:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x15e598u, 0x1ad884u)) return; // shadow2ndOnOff__7Vehiclei
L_1ad884:;
     goto L_1ad8c8;
L_1ad88c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(3) != BZ_D(2);  if (c) { goto L_1ad8c8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2004u)));
    BZ_F(0) = BZ_W(20);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x34u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(2) + 0x3cu));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(2) + 0x430u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x34u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(19) + 0x3f4u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    st<uint32_t>(call, (BZ_W(2) + 0x38u), BZ_F(0));
L_1ad8c8:;
    { const bool c = BZ_D(21) == BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20a8u))); goto L_1ad95c; } }
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(21) + 0x210au));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x20bcu)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(20));
    { const bool c = BZ_D(3) == BZ_D(0); st<uint16_t>(call, (BZ_W(21) + 0x210au), static_cast<uint16_t>(BZ_W(2))); if (c) { goto L_1ad958; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x580u)));
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    BZ_D(2) = BZ_D(2) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_1ad958; } }
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(17) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20b4u))); goto L_1ad908; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20b4u)));
    BZ_D(17) = bozo::sx32(BZ_W(2) + 0x4u);
L_1ad908:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x20c0u)));
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0xa00u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(16) = 0x1a0000ull;
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(18));
    BZ_D(17) = bozo::sx32(BZ_W(17) << 3);
    BZ_D(16) = BZ_D(16) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(16));
    BZ_D(3) = bozo::sx32(BZ_W(17) + BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(2) + 0x45c4u), BZ_W(4)); if (call.callGuest(8, 0x1f6a48u, 0x1ad93cu)) return; // timerGetFieldCount__Fv
L_1ad93c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x20c0u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(18));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(16));
    BZ_D(4) = bozo::sx32(BZ_W(5) + BZ_W(17));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    st<uint32_t>(call, (BZ_W(3) + 0x45c8u), BZ_W(2));
L_1ad958:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20a8u)));
L_1ad95c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x220u);
L_1ad960:;
    { const bool c = BZ_D(6) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x90u)); if (c) { goto L_1ad978; } }
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1adf68u, 0x1ad974u)) return; // tankerTakeHit__7Vehiclei
L_1ad974:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
L_1ad978:;
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xa0u); return; }
}
TMB_RESUMES(0x1ad208, 0x1ad258u, 0x1ad260u, 0x1ad290u, 0x1ad2a0u, 0x1ad2f0u, 0x1ad300u, 0x1ad308u, 0x1ad30cu, 0x1ad350u, 0x1ad360u, 0x1ad398u, 0x1ad39cu, 0x1ad3d4u, 0x1ad3d8u, 0x1ad3e4u, 0x1ad420u, 0x1ad43cu, 0x1ad450u, 0x1ad458u, 0x1ad45cu, 0x1ad484u, 0x1ad488u, 0x1ad4b8u, 0x1ad4d0u, 0x1ad4f4u, 0x1ad4fcu, 0x1ad548u, 0x1ad55cu, 0x1ad588u, 0x1ad58cu, 0x1ad59cu, 0x1ad5b4u, 0x1ad604u, 0x1ad63cu, 0x1ad694u, 0x1ad698u, 0x1ad6fcu, 0x1ad704u, 0x1ad708u, 0x1ad710u, 0x1ad738u, 0x1ad75cu, 0x1ad760u, 0x1ad780u, 0x1ad79cu, 0x1ad7a8u, 0x1ad7b0u, 0x1ad7bcu, 0x1ad7f4u, 0x1ad848u, 0x1ad84cu, 0x1ad878u, 0x1ad884u, 0x1ad88cu, 0x1ad8c8u, 0x1ad908u, 0x1ad93cu, 0x1ad958u, 0x1ad95cu, 0x1ad960u, 0x1ad974u, 0x1ad978u);

TMB_WAITS(0x1ad208);
// minionTakeHit__7Vehiclei
TMB_ROUTINE(0x1ad9a0, "minionTakeHit__7Vehiclei", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1ada68u: goto L_1ada68;
    case 0x1ada70u: goto L_1ada70;
    case 0x1ada84u: goto L_1ada84;
    case 0x1ada98u: goto L_1ada98;
    case 0x1adaa4u: goto L_1adaa4;
    case 0x1adaf0u: goto L_1adaf0;
    case 0x1adb00u: goto L_1adb00;
    case 0x1adb18u: goto L_1adb18;
    case 0x1adb30u: goto L_1adb30;
    case 0x1adb48u: goto L_1adb48;
    case 0x1adb50u: goto L_1adb50;
    case 0x1adb58u: goto L_1adb58;
    case 0x1adb70u: goto L_1adb70;
    case 0x1adb8cu: goto L_1adb8c;
    case 0x1adba0u: goto L_1adba0;
    case 0x1adbb4u: goto L_1adbb4;
    case 0x1adbc0u: goto L_1adbc0;
    case 0x1adc0cu: goto L_1adc0c;
    case 0x1adc1cu: goto L_1adc1c;
    case 0x1adc34u: goto L_1adc34;
    case 0x1adc4cu: goto L_1adc4c;
    case 0x1adc64u: goto L_1adc64;
    case 0x1adc6cu: goto L_1adc6c;
    case 0x1adc74u: goto L_1adc74;
    case 0x1adc8cu: goto L_1adc8c;
    case 0x1adca8u: goto L_1adca8;
    case 0x1adcbcu: goto L_1adcbc;
    case 0x1adcd0u: goto L_1adcd0;
    case 0x1adcdcu: goto L_1adcdc;
    case 0x1add28u: goto L_1add28;
    case 0x1add38u: goto L_1add38;
    case 0x1add50u: goto L_1add50;
    case 0x1add68u: goto L_1add68;
    case 0x1add80u: goto L_1add80;
    case 0x1add88u: goto L_1add88;
    case 0x1add90u: goto L_1add90;
    case 0x1adda8u: goto L_1adda8;
    case 0x1addc4u: goto L_1addc4;
    case 0x1addd8u: goto L_1addd8;
    case 0x1addecu: goto L_1addec;
    case 0x1addf8u: goto L_1addf8;
    case 0x1ade40u: goto L_1ade40;
    case 0x1ade50u: goto L_1ade50;
    case 0x1ade68u: goto L_1ade68;
    case 0x1ade80u: goto L_1ade80;
    case 0x1ade98u: goto L_1ade98;
    case 0x1adea0u: goto L_1adea0;
    case 0x1adea8u: goto L_1adea8;
    case 0x1adec0u: goto L_1adec0;
    case 0x1adec4u: goto L_1adec4;
    case 0x1adef4u: goto L_1adef4;
    case 0x1adf08u: goto L_1adf08;
    case 0x1adf10u: goto L_1adf10;
    case 0x1adf18u: goto L_1adf18;
    case 0x1adf34u: goto L_1adf34;
    case 0x1adf38u: goto L_1adf38;
    case 0x1adf3cu: goto L_1adf3c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff30u);
    BZ_D(2) = 0x4f0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(21));
    BZ_D(7) = 0x4f0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(20));
    BZ_D(6) = bozo::sx32(BZ_W(2) + 0x1a10u);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(19));
    BZ_D(8) = bozo::sx32(BZ_W(7) + 0x1a20u);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(18));
    BZ_D(9) = 0x4f0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(17));
    BZ_D(10) = 0x4f0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(31));
    BZ_D(11) = bozo::sx32(BZ_W(9) + 0x1a30u);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(16));
    BZ_D(13) = bozo::sx32(BZ_W(10) + 0x1a40u);
    st<uint32_t>(call, (BZ_W(29) + 0xc8u), BZ_F(21));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0xc0u), BZ_F(20));
    BZ_D(19) = BZ_D(5) + BZ_D(0);
    BZ_D(15) = ld<uint64_t>(call, (BZ_W(2) + 0x1a10u));
    BZ_D(3) = 0x150000ull;
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(6) + 0x8u));
    BZ_D(3) = BZ_D(3) | 0x560ull;
    BZ_D(12) = ld<uint64_t>(call, (BZ_W(8) + 0x8u));
    BZ_D(20) = BZ_D(0) + BZ_D(0);
    BZ_D(14) = ld<uint64_t>(call, (BZ_W(7) + 0x1a20u));
    BZ_D(21) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = ld<uint64_t>(call, (BZ_W(9) + 0x1a30u));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x3e8u);
    BZ_D(6) = ld<uint64_t>(call, (BZ_W(11) + 0x8u));
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(10) + 0x1a40u));
    BZ_D(4) = ld<uint64_t>(call, (BZ_W(13) + 0x8u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(15));
    BZ_D(18) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint64_t>(call, (BZ_W(29) + 0x18u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(14));
    st<uint64_t>(call, (BZ_W(29) + 0x28u), BZ_D(12));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(8));
    st<uint64_t>(call, (BZ_W(29) + 0x38u), BZ_D(6));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(5));
    { const bool c = BZ_D(19) != BZ_D(7); st<uint64_t>(call, (BZ_W(29) + 0x48u), BZ_D(4)); if (c) { goto L_1ada68; } }
    st<uint32_t>(call, (BZ_W(17) + 0x3f8u), BZ_W(0));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(17) + 0x3fcu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x400u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x404u), BZ_W(0)); if (call.callGuest(8, 0x12d030u, 0x1ada68u)) return; // forceFieldSetState__Fi
L_1ada68:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(18))); if (call.callGuest(8, 0x12d038u, 0x1ada70u)) return; // forceFieldTakeHit__FP8_fvector
L_1ada70:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2018u)));
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da298u, 0x1ada84u)) return;
L_1ada84:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2018u)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1daef0u, 0x1ada98u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1ada98:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1dbb28u, 0x1adaa4u)) return; // mathfManhatDist__FP8_fvectorT0
L_1adaa4:;
    BZ_D(1) = 0x42480000ull;
    BZ_F(1) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1adb70; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x3f8u)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(19)); if (c) { goto L_1adb70; } }
    BZ_D(20) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_SD(2) > 0; st<uint32_t>(call, (BZ_W(17) + 0x3f8u), BZ_W(2)); if (c) { goto L_1adb58; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2058u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0x1d0u); if (call.callGuest(8, 0x1d4ff8u, 0x1adaf0u)) return; // hierSetSwitch__FP11_hierswitchi
L_1adaf0:;
    BZ_F(21) = BZ_W(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(21) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1b04d8u, 0x1adb00u)) return; // figureOutForceField__7Vehicle
L_1adb00:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x10u);
    BZ_F(12) = BZ_F(20);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_F(13) = BZ_F(21); if (call.callGuest(8, 0x1e6610u, 0x1adb18u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_1adb18:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(21);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1au);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e6610u, 0x1adb30u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_1adb30:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xd6u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20c0u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x112358u, 0x1adb48u)) return; // AddMessage__7TheGameiiii
L_1adb48:;
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x2b20u); if (call.callGuest(8, 0x16cf10u, 0x1adb50u)) return; // playMinionShieldDamagedSound__12VehicleSound
L_1adb50:;
     goto L_1adb70;
L_1adb58:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xd2u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20c0u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x112358u, 0x1adb70u)) return; // AddMessage__7TheGameiiii
L_1adb70:;
    { const bool c = BZ_D(20) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x3f8u))); goto L_1adec4; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2018u)));
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da298u, 0x1adb8cu)) return;
L_1adb8c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1ec8u)));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1da298u, 0x1adba0u)) return;
L_1adba0:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2018u)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1daef0u, 0x1adbb4u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1adbb4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1dbb28u, 0x1adbc0u)) return; // mathfManhatDist__FP8_fvectorT0
L_1adbc0:;
    BZ_D(1) = 0x42480000ull;
    BZ_F(1) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1adc8c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x3fcu)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(19)); if (c) { goto L_1adc8c; } }
    BZ_D(20) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_SD(2) > 0; st<uint32_t>(call, (BZ_W(17) + 0x3fcu), BZ_W(2)); if (c) { goto L_1adc74; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x205cu)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0x1d0u); if (call.callGuest(8, 0x1d4ff8u, 0x1adc0cu)) return; // hierSetSwitch__FP11_hierswitchi
L_1adc0c:;
    BZ_F(21) = BZ_W(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(21) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1b04d8u, 0x1adc1cu)) return; // figureOutForceField__7Vehicle
L_1adc1c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x10u);
    BZ_F(12) = BZ_F(20);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_F(13) = BZ_F(21); if (call.callGuest(8, 0x1e6610u, 0x1adc34u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_1adc34:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(21);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1au);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e6610u, 0x1adc4cu)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_1adc4c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xd7u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20c0u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x112358u, 0x1adc64u)) return; // AddMessage__7TheGameiiii
L_1adc64:;
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x2b20u); if (call.callGuest(8, 0x16cf10u, 0x1adc6cu)) return; // playMinionShieldDamagedSound__12VehicleSound
L_1adc6c:;
     goto L_1adc8c;
L_1adc74:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xd3u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20c0u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x112358u, 0x1adc8cu)) return; // AddMessage__7TheGameiiii
L_1adc8c:;
    { const bool c = BZ_D(20) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x3f8u))); goto L_1adec4; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2018u)));
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x30u);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da298u, 0x1adca8u)) return;
L_1adca8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1ec8u)));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1da298u, 0x1adcbcu)) return;
L_1adcbc:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2018u)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1daef0u, 0x1adcd0u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1adcd0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1dbb28u, 0x1adcdcu)) return; // mathfManhatDist__FP8_fvectorT0
L_1adcdc:;
    BZ_D(1) = 0x42480000ull;
    BZ_F(1) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1adda8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x400u)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(19)); if (c) { goto L_1adda8; } }
    BZ_D(20) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_SD(2) > 0; st<uint32_t>(call, (BZ_W(17) + 0x400u), BZ_W(2)); if (c) { goto L_1add90; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2060u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0x1d0u); if (call.callGuest(8, 0x1d4ff8u, 0x1add28u)) return; // hierSetSwitch__FP11_hierswitchi
L_1add28:;
    BZ_F(21) = BZ_W(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(21) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1b04d8u, 0x1add38u)) return; // figureOutForceField__7Vehicle
L_1add38:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x10u);
    BZ_F(12) = BZ_F(20);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_F(13) = BZ_F(21); if (call.callGuest(8, 0x1e6610u, 0x1add50u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_1add50:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(21);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1au);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e6610u, 0x1add68u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_1add68:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xd8u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20c0u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x112358u, 0x1add80u)) return; // AddMessage__7TheGameiiii
L_1add80:;
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x2b20u); if (call.callGuest(8, 0x16cf10u, 0x1add88u)) return; // playMinionShieldDamagedSound__12VehicleSound
L_1add88:;
     goto L_1adda8;
L_1add90:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xd4u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20c0u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x112358u, 0x1adda8u)) return; // AddMessage__7TheGameiiii
L_1adda8:;
    { const bool c = BZ_D(20) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x3f8u))); goto L_1adec4; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2018u)));
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x40u);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da298u, 0x1addc4u)) return;
L_1addc4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1ec8u)));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1da298u, 0x1addd8u)) return;
L_1addd8:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2018u)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1daef0u, 0x1addecu)) return; // mathfAddVector__FP8_fvectorT0T0
L_1addec:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1dbb28u, 0x1addf8u)) return; // mathfManhatDist__FP8_fvectorT0
L_1addf8:;
    BZ_D(1) = 0x42480000ull;
    BZ_F(1) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x3f8u))); goto L_1adec4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x404u)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(19)); if (c) { goto L_1adec0; } }
    { const bool c = BZ_SD(2) > 0; st<uint32_t>(call, (BZ_W(17) + 0x404u), BZ_W(2)); if (c) { goto L_1adea8; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2064u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0x1d0u); if (call.callGuest(8, 0x1d4ff8u, 0x1ade40u)) return; // hierSetSwitch__FP11_hierswitchi
L_1ade40:;
    BZ_F(21) = BZ_W(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(21) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1b04d8u, 0x1ade50u)) return; // figureOutForceField__7Vehicle
L_1ade50:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x10u);
    BZ_F(12) = BZ_F(20);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_F(13) = BZ_F(21); if (call.callGuest(8, 0x1e6610u, 0x1ade68u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_1ade68:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(21);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1au);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e6610u, 0x1ade80u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_1ade80:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xd9u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20c0u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x112358u, 0x1ade98u)) return; // AddMessage__7TheGameiiii
L_1ade98:;
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x2b20u); if (call.callGuest(8, 0x16cf10u, 0x1adea0u)) return; // playMinionShieldDamagedSound__12VehicleSound
L_1adea0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x3f8u))); goto L_1adec4;
L_1adea8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xd5u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20c0u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x112358u, 0x1adec0u)) return; // AddMessage__7TheGameiiii
L_1adec0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x3f8u)));
L_1adec4:;
    { const bool c = BZ_SD(2) > 0; if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x8u))); goto L_1adef4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x3fcu)));
    { const bool c = BZ_SD(2) > 0; if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x8u))); goto L_1adef4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x400u)));
    { const bool c = BZ_SD(2) > 0; if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x8u))); goto L_1adef4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x404u)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(4) = BZ_D(17) + BZ_D(0); if (c) { goto L_1adf10; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x8u)));
L_1adef4:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u)); if (c) { goto L_1adf3c; } }
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x2b20u); if (call.callGuest(8, 0x16d200u, 0x1adf08u)) return; // playShieldImpactSound__12VehicleSound
L_1adf08:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_1adf38;
L_1adf10:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x64u); if (call.callGuest(8, 0x1010b8u, 0x1adf18u)) return; // aiSetAggressiveness__7Vehiclei
L_1adf18:;
    { const bool c = BZ_D(21) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(0) + 0xd1u); if (c) { goto L_1adf34; } }
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20c0u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x112358u, 0x1adf34u)) return; // AddMessage__7TheGameiiii
L_1adf34:;
    BZ_D(2) = BZ_D(0) + BZ_D(0);
L_1adf38:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
L_1adf3c:;
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0xc8u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xc0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xd0u); return; }
}
TMB_RESUMES(0x1ad9a0, 0x1ada68u, 0x1ada70u, 0x1ada84u, 0x1ada98u, 0x1adaa4u, 0x1adaf0u, 0x1adb00u, 0x1adb18u, 0x1adb30u, 0x1adb48u, 0x1adb50u, 0x1adb58u, 0x1adb70u, 0x1adb8cu, 0x1adba0u, 0x1adbb4u, 0x1adbc0u, 0x1adc0cu, 0x1adc1cu, 0x1adc34u, 0x1adc4cu, 0x1adc64u, 0x1adc6cu, 0x1adc74u, 0x1adc8cu, 0x1adca8u, 0x1adcbcu, 0x1adcd0u, 0x1adcdcu, 0x1add28u, 0x1add38u, 0x1add50u, 0x1add68u, 0x1add80u, 0x1add88u, 0x1add90u, 0x1adda8u, 0x1addc4u, 0x1addd8u, 0x1addecu, 0x1addf8u, 0x1ade40u, 0x1ade50u, 0x1ade68u, 0x1ade80u, 0x1ade98u, 0x1adea0u, 0x1adea8u, 0x1adec0u, 0x1adec4u, 0x1adef4u, 0x1adf08u, 0x1adf10u, 0x1adf18u, 0x1adf34u, 0x1adf38u, 0x1adf3cu);

TMB_WAITS(0x1ad9a0);
// tankerTakeHit__7Vehiclei
TMB_ROUTINE(0x1adf68, "tankerTakeHit__7Vehiclei", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1adfe0u: goto L_1adfe0;
    case 0x1adff0u: goto L_1adff0;
    case 0x1ae008u: goto L_1ae008;
    case 0x1ae020u: goto L_1ae020;
    case 0x1ae07cu: goto L_1ae07c;
    case 0x1ae0acu: goto L_1ae0ac;
    case 0x1ae0b0u: goto L_1ae0b0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff90u);
    BZ_D(5) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    BZ_D(2) = 0x150000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    BZ_D(2) = BZ_D(2) | 0x560ull;
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x60u), BZ_F(20));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb3f4u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb3f8u));
    BZ_D(8) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x440u)));
    st<uint32_t>(call, (BZ_W(5) + 0x408u), BZ_F(0));
    BZ_D(3) = BZ_SD(3) < 121ll ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); st<uint32_t>(call, (BZ_W(5) + 0x394u), BZ_F(1)); if (c) { goto L_1ae0ac; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x8u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(18) = 0x1a0000ull; if (c) { goto L_1ae0ac; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(18) = BZ_D(18) | 0x8000ull;
    BZ_D(1) = 0x43e10000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(3) = bozo::sx32(BZ_W(4) + BZ_W(18));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x6650u)));
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(17) = bozo::sx32(BZ_W(5) + 0x1d0u); if (c) { goto L_1adfe0; } }
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb3fcu));
L_1adfe0:;
    BZ_D(2) = BZ_D(0) | 0x8ca0ull;
    st<uint32_t>(call, (BZ_W(5) + 0x440u), BZ_W(2));
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x17d928u, 0x1adff0u)) return; // playBossLevelTankerExplodeSound__FP8_fvector
L_1adff0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3500u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1dbb28u, 0x1ae008u)) return; // mathfManhatDist__FP8_fvectorT0
L_1ae008:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u)); if (c) { goto L_1ae0b0; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (call.callGuest(8, 0x133dc0u, 0x1ae020u)) return; // InitTakeHitInfo__7TheGame
L_1ae020:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(8) = BZ_D(2) + BZ_D(0);
    BZ_D(1) = 0x42480000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x3500u)));
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x10u));
    st<uint32_t>(call, BZ_W(29), BZ_F(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x3500u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x14u));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x3500u)));
    st<uint32_t>(call, (BZ_W(8) + 0x8u), BZ_W(7));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x18u));
    st<uint32_t>(call, BZ_W(8), BZ_W(29));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(0)); if (call.callGuest(8, 0x1daf28u, 0x1ae07cu)) return; // mathfSubVector__FP8_fvectorT0T0
L_1ae07c:;
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb0u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x29au);
    BZ_D(8) = bozo::sx32(BZ_W(8) + BZ_W(18));
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x3500u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(8) = bozo::sx32(BZ_W(8) >> 7);
    BZ_D(8) = BZ_D(8) & 0x7ffull; if (call.callGuest(8, 0x142d98u, 0x1ae0acu)) return; // DispatchHit__12InteractivesP8_fvectoriii
L_1ae0ac:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
L_1ae0b0:;
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x60u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); return; }
}
TMB_RESUMES(0x1adf68, 0x1adfe0u, 0x1adff0u, 0x1ae008u, 0x1ae020u, 0x1ae07cu, 0x1ae0acu, 0x1ae0b0u);

TMB_WAITS(0x1adf68);
// vehicleRestoreHealth__7Vehiclef
TMB_ROUTINE(0x1ae0c8, "vehicleRestoreHealth__7Vehiclef", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1ae0f4u: goto L_1ae0f4;
    case 0x1ae134u: goto L_1ae134;
    case 0x1ae148u: goto L_1ae148;
    case 0x1ae16cu: goto L_1ae16c;
    case 0x1ae170u: goto L_1ae170;
    case 0x1ae1c0u: goto L_1ae1c0;
    case 0x1ae1d4u: goto L_1ae1d4;
    case 0x1ae1e4u: goto L_1ae1e4;
    case 0x1ae1f4u: goto L_1ae1f4;
    case 0x1ae1fcu: goto L_1ae1fc;
    case 0x1ae20cu: goto L_1ae20c;
    case 0x1ae224u: goto L_1ae224;
    case 0x1ae234u: goto L_1ae234;
    case 0x1ae244u: goto L_1ae244;
    case 0x1ae24cu: goto L_1ae24c;
    case 0x1ae250u: goto L_1ae250;
    case 0x1ae254u: goto L_1ae254;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x10u);
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x40u), BZ_F(20));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_F(20) = BZ_F(12);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x21d0b8u, 0x1ae0f4u)) return;
L_1ae0f4:;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(17) + 0x3f4u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x3f0u));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(1), BZ_F(2)));
    { const bool c = bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(0)); if (c) { goto L_1ae24c; } }
    BZ_F(0) = bozo::fmul(ctx, BZ_F(1), BZ_F(20));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(2), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(17) + 0x3f4u), BZ_F(0)); if (c) { goto L_1ae134; } }
    st<uint32_t>(call, (BZ_W(17) + 0x3f4u), BZ_F(1));
L_1ae134:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2068u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20a8u))); goto L_1ae170; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x3f4u)); if (call.callGuest(8, 0x2137d8u, 0x1ae148u)) return; // ceilf
L_1ae148:;
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(6) = bozo::sx32(BZ_F(1));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2068u)));
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20a4u)));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(9) = bozo::sx32(BZ_W(17) + 0x1d0u);
    BZ_D(10) = bozo::sx32(BZ_W(17) + 0x220u); if (call.callGuest(8, 0x125430u, 0x1ae16cu)) return; // VehicleTakeHit__12DestructibleP8_fvectoriiiT1T1
L_1ae16c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20a8u)));
L_1ae170:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1e0u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_1ae250; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x580u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); goto L_1ae254; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x6650u)));
    { const bool c = BZ_D(3) != BZ_D(5); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x23u); if (c) { goto L_1ae1fc; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x64u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2058u)));
    st<uint32_t>(call, (BZ_W(17) + 0x3f8u), BZ_W(2));
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d4ff8u, 0x1ae1c0u)) return; // hierSetSwitch__FP11_hierswitchi
L_1ae1c0:;
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x4bu);
    st<uint32_t>(call, (BZ_W(17) + 0x3fcu), BZ_W(16));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x205cu))); if (call.callGuest(8, 0x1d4ff8u, 0x1ae1d4u)) return; // hierSetSwitch__FP11_hierswitchi
L_1ae1d4:;
    st<uint32_t>(call, (BZ_W(17) + 0x400u), BZ_W(16));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2060u))); if (call.callGuest(8, 0x1d4ff8u, 0x1ae1e4u)) return; // hierSetSwitch__FP11_hierswitchi
L_1ae1e4:;
    st<uint32_t>(call, (BZ_W(17) + 0x404u), BZ_W(16));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2064u))); if (call.callGuest(8, 0x1d4ff8u, 0x1ae1f4u)) return; // hierSetSwitch__FP11_hierswitchi
L_1ae1f4:;
     goto L_1ae244;
L_1ae1fc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2058u)));
    st<uint32_t>(call, (BZ_W(17) + 0x3f8u), BZ_W(2));
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d4ff8u, 0x1ae20cu)) return; // hierSetSwitch__FP11_hierswitchi
L_1ae20c:;
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x19u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x205cu)));
    st<uint32_t>(call, (BZ_W(17) + 0x3fcu), BZ_W(2));
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d4ff8u, 0x1ae224u)) return; // hierSetSwitch__FP11_hierswitchi
L_1ae224:;
    st<uint32_t>(call, (BZ_W(17) + 0x400u), BZ_W(16));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2060u))); if (call.callGuest(8, 0x1d4ff8u, 0x1ae234u)) return; // hierSetSwitch__FP11_hierswitchi
L_1ae234:;
    st<uint32_t>(call, (BZ_W(17) + 0x404u), BZ_W(16));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2064u))); if (call.callGuest(8, 0x1d4ff8u, 0x1ae244u)) return; // hierSetSwitch__FP11_hierswitchi
L_1ae244:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x12d030u, 0x1ae24cu)) return; // forceFieldSetState__Fi
L_1ae24c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
L_1ae250:;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
L_1ae254:;
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x40u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x1ae0c8, 0x1ae0f4u, 0x1ae134u, 0x1ae148u, 0x1ae16cu, 0x1ae170u, 0x1ae1c0u, 0x1ae1d4u, 0x1ae1e4u, 0x1ae1f4u, 0x1ae1fcu, 0x1ae20cu, 0x1ae224u, 0x1ae234u, 0x1ae244u, 0x1ae24cu, 0x1ae250u, 0x1ae254u);

TMB_WAITS(0x1ae0c8);
// vehicleSlowDown__7Vehiclef
TMB_ROUTINE(0x1ae268, "vehicleSlowDown__7Vehiclef", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1ae280u: goto L_1ae280;
    case 0x1ae2a4u: goto L_1ae2a4;
    case 0x1ae2acu: goto L_1ae2ac;
    case 0x1ae2b4u: goto L_1ae2b4;
    case 0x1ae2e4u: goto L_1ae2e4;
    default: break;
    }
    BZ_F(1) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(12), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(12) = BZ_F(1); goto L_1ae280; } }
L_1ae280:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x2c4u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(12)); goto L_1ae2a4; } }
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(12));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    st<uint32_t>(call, (BZ_W(4) + 0x2c4u), BZ_F(0)); goto L_1ae2ac;
L_1ae2a4:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    st<uint32_t>(call, (BZ_W(4) + 0x2c4u), BZ_F(0));
L_1ae2ac:;
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(4) + 0x2c4u), BZ_F(1)); goto L_1ae2b4; } }
L_1ae2b4:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x2c4u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0x320u));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(1) = bozo::fdiv(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(4) + 0x2d4u), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(4) + 0x2ccu), BZ_F(1)); if (c) { goto L_1ae2e4; } }
    st<uint32_t>(call, (BZ_W(4) + 0x2ccu), BZ_F(2));
L_1ae2e4:;
    { return; }
}
TMB_RESUMES(0x1ae268, 0x1ae280u, 0x1ae2a4u, 0x1ae2acu, 0x1ae2b4u, 0x1ae2e4u);

// vehicleBlowUpCar__7Vehicle
TMB_ROUTINE(0x1ae2f0, "vehicleBlowUpCar__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1ae328u: goto L_1ae328;
    case 0x1ae330u: goto L_1ae330;
    case 0x1ae338u: goto L_1ae338;
    case 0x1ae35cu: goto L_1ae35c;
    case 0x1ae360u: goto L_1ae360;
    case 0x1ae374u: goto L_1ae374;
    case 0x1ae380u: goto L_1ae380;
    case 0x1ae394u: goto L_1ae394;
    case 0x1ae39cu: goto L_1ae39c;
    case 0x1ae3b8u: goto L_1ae3b8;
    case 0x1ae3bcu: goto L_1ae3bc;
    case 0x1ae3fcu: goto L_1ae3fc;
    case 0x1ae448u: goto L_1ae448;
    case 0x1ae48cu: goto L_1ae48c;
    case 0x1ae490u: goto L_1ae490;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x2b20u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint8_t>(call, (BZ_W(17) + 0x478u), static_cast<uint8_t>(BZ_W(0)));
    st<uint32_t>(call, (BZ_W(17) + 0x440u), BZ_W(0));
    st<uint8_t>(call, (BZ_W(17) + 0x475u), static_cast<uint8_t>(BZ_W(2))); if (call.callGuest(8, 0x16fe90u, 0x1ae328u)) return; // stopVehicleSounds__12VehicleSound
L_1ae328:;
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x2820u); if (call.callGuest(8, 0x17b800u, 0x1ae330u)) return; // stopLauncherSounds__13LauncherSound
L_1ae330:;
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x28b0u); if (call.callGuest(8, 0x16a0b0u, 0x1ae338u)) return; // stopAnimationSounds__14AnimationSound
L_1ae338:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x580u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20a8u))); goto L_1ae360; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2008u)));
    { const bool c = BZ_D(4) == BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20a8u))); goto L_1ae360; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x128520u, 0x1ae35cu)) return; // driverSetDrivingMode__6Driver12_drivingMode
L_1ae35c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20a8u)));
L_1ae360:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x100u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(20) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (c) { goto L_1ae374; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x248cu)));
    st<uint8_t>(call, (BZ_W(2) + 0xcu), static_cast<uint8_t>(BZ_W(0)));
L_1ae374:;
    BZ_D(18) = bozo::sx32(BZ_W(17) + 0x203cu);
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0x2cf0u);
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x1u);
L_1ae380:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    { const bool c = BZ_D(4) == BZ_D(20); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(18))); goto L_1ae39c; } }
     if (call.callGuest(8, 0x1e70b0u, 0x1ae394u)) return; // particleKillFx__Fi
L_1ae394:;
    st<uint32_t>(call, BZ_W(16), BZ_W(20));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
L_1ae39c:;
    { const bool c = BZ_D(4) == BZ_D(0); if (c) { BZ_D(18) = bozo::sx32(BZ_W(18) + 0x4u); goto L_1ae3bc; } }
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(4) + 0x8u));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(18) = bozo::sx32(BZ_W(18) + 0x4u); goto L_1ae3bc; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d4ff8u, 0x1ae3b8u)) return; // hierSetSwitch__FP11_hierswitchi
L_1ae3b8:;
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x4u);
L_1ae3bc:;
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0xffffffffu);
    { const bool c = BZ_SD(19) >= 0; BZ_D(16) = bozo::sx32(BZ_W(16) + 0x4u); if (c) { if (call.checkpoint(32, 0x1ae380u)) return; goto L_1ae380; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(16) = 0x1b0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = bozo::sx32(BZ_W(5) + BZ_W(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x3db8u)));
    { const bool c = BZ_D(2) == BZ_D(3); BZ_D(2) = 0x1a0000ull; if (c) { goto L_1ae3fc; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6650u)));
    { const bool c = BZ_D(3) != BZ_D(4); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u)); if (c) { goto L_1ae490; } }
L_1ae3fc:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x3db0u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x14u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_1ae48c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x580u)));
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u)); if (c) { goto L_1ae490; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20a8u)));
    BZ_D(4) = BZ_D(5) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20c0u)));
    BZ_D(2) = BZ_SD(2) < BZ_SD(3) ? 1u : 0u;
    BZ_D(5) = bozo::sx32(BZ_W(3) + 0x1fu);
    if (BZ_D(2) != 0) BZ_D(5) = BZ_D(3);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(static_cast<uint32_t>(BZ_SW(5) >> 5));
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1eu); if (call.callGuest(8, 0x112358u, 0x1ae448u)) return; // AddMessage__7TheGameiiii
L_1ae448:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(16));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3dd0u)));
    BZ_D(3) = BZ_SD(5) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u)); if (c) { goto L_1ae490; } }
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20c0u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffffffu);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); call.jumpGuest(0x112358u); return; /* AddMessage__7TheGameiiii */
L_1ae48c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
L_1ae490:;
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x1ae2f0, 0x1ae328u, 0x1ae330u, 0x1ae338u, 0x1ae35cu, 0x1ae360u, 0x1ae374u, 0x1ae380u, 0x1ae394u, 0x1ae39cu, 0x1ae3b8u, 0x1ae3bcu, 0x1ae3fcu, 0x1ae448u, 0x1ae48cu, 0x1ae490u);

TMB_WAITS(0x1ae2f0);
// vehicleUpdateDeathSequence__7Vehicle
TMB_ROUTINE(0x1ae4b0, "vehicleUpdateDeathSequence__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1ae4e0u: goto L_1ae4e0;
    case 0x1ae4e8u: goto L_1ae4e8;
    case 0x1ae540u: goto L_1ae540;
    case 0x1ae548u: goto L_1ae548;
    case 0x1ae550u: goto L_1ae550;
    case 0x1ae580u: goto L_1ae580;
    case 0x1ae5a0u: goto L_1ae5a0;
    case 0x1ae5b4u: goto L_1ae5b4;
    case 0x1ae5ccu: goto L_1ae5cc;
    case 0x1ae5d4u: goto L_1ae5d4;
    case 0x1ae620u: goto L_1ae620;
    case 0x1ae634u: goto L_1ae634;
    case 0x1ae644u: goto L_1ae644;
    case 0x1ae650u: goto L_1ae650;
    case 0x1ae664u: goto L_1ae664;
    case 0x1ae670u: goto L_1ae670;
    case 0x1ae678u: goto L_1ae678;
    case 0x1ae680u: goto L_1ae680;
    case 0x1ae6a8u: goto L_1ae6a8;
    case 0x1ae6b0u: goto L_1ae6b0;
    case 0x1ae6d4u: goto L_1ae6d4;
    case 0x1ae70cu: goto L_1ae70c;
    case 0x1ae714u: goto L_1ae714;
    case 0x1ae724u: goto L_1ae724;
    case 0x1ae758u: goto L_1ae758;
    case 0x1ae760u: goto L_1ae760;
    case 0x1ae7b4u: goto L_1ae7b4;
    case 0x1ae7d4u: goto L_1ae7d4;
    case 0x1ae7f4u: goto L_1ae7f4;
    case 0x1ae804u: goto L_1ae804;
    case 0x1ae818u: goto L_1ae818;
    case 0x1ae830u: goto L_1ae830;
    case 0x1ae838u: goto L_1ae838;
    case 0x1ae864u: goto L_1ae864;
    case 0x1ae86cu: goto L_1ae86c;
    case 0x1ae874u: goto L_1ae874;
    case 0x1ae880u: goto L_1ae880;
    case 0x1ae894u: goto L_1ae894;
    case 0x1ae8a0u: goto L_1ae8a0;
    case 0x1ae8a8u: goto L_1ae8a8;
    case 0x1ae8d0u: goto L_1ae8d0;
    case 0x1ae8dcu: goto L_1ae8dc;
    case 0x1ae8f0u: goto L_1ae8f0;
    case 0x1ae8fcu: goto L_1ae8fc;
    case 0x1ae904u: goto L_1ae904;
    case 0x1ae90cu: goto L_1ae90c;
    case 0x1ae920u: goto L_1ae920;
    case 0x1ae92cu: goto L_1ae92c;
    case 0x1ae95cu: goto L_1ae95c;
    case 0x1ae964u: goto L_1ae964;
    case 0x1ae974u: goto L_1ae974;
    case 0x1ae9a4u: goto L_1ae9a4;
    case 0x1ae9a8u: goto L_1ae9a8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x220u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint32_t>(call, (BZ_W(29) + 0x40u), BZ_F(20));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u)));
    { const bool c = BZ_D(5) != BZ_D(9); if (c) { BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x580u))); goto L_1ae4e8; } }
     if (call.callGuest(8, 0x1ae9c0u, 0x1ae4e0u)) return; // tankerUpdateDeathSequence__7Vehicle
L_1ae4e0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); goto L_1ae9a8;
L_1ae4e8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x440u)));
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(3) = BZ_D(6) ^ 0x3ull;
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    if (BZ_D(3) == 0) BZ_D(2) = BZ_D(8);
    BZ_D(2) = BZ_SD(4) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x440u), BZ_W(4)); if (c) { goto L_1ae838; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x477u))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_1ae550; } }
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_1ae9a8; } }
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x1d0u);
    BZ_F(13) = BZ_W(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x43u);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e6610u, 0x1ae540u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_1ae540:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x2b20u); if (call.callGuest(8, 0x16cf68u, 0x1ae548u)) return; // playDeathSplashSound__12VehicleSound
L_1ae548:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); goto L_1ae9a8;
L_1ae550:;
    { const bool c = BZ_D(6) == BZ_D(7); BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1ae760; } }
    { const bool c = BZ_D(4) != BZ_D(17);  if (c) { goto L_1ae5d4; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_D(1) = 0x40400000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_F(13) = BZ_W(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1e6610u, 0x1ae580u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_1ae580:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    BZ_D(4) = 0x1b0000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = BZ_D(4) | 0x37b0ull;
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x41u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u);
    BZ_D(4) = bozo::sx32(BZ_W(3) + BZ_W(4)); if (call.callGuest(8, 0x185968u, 0x1ae5a0u)) return; // playDebris__14ExplosionSoundP8_fvectori
L_1ae5a0:;
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x10u); if (call.callGuest(8, 0x1dc248u, 0x1ae5b4u)) return; // mathfRand__Fii
L_1ae5b4:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(2) + 0x3u);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0xfau);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x578u); if (call.callGuest(8, 0x185f90u, 0x1ae5ccu)) return; // playDestructibleSound__FP8_fvectoriiii
L_1ae5cc:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); goto L_1ae9a8;
L_1ae5d4:;
    { const bool c = BZ_D(4) != BZ_D(8); BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1a0u); if (c) { goto L_1ae680; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    BZ_D(1) = 0x40c00000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x10u));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    st<uint32_t>(call, BZ_W(29), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x14u));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x18u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(2));
    { const bool c = BZ_D(5) != BZ_D(3); st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(0)); if (c) { goto L_1ae620; } }
    BZ_D(1) = 0x40000000ull;
    BZ_F(12) = BZ_W(1);
     goto L_1ae664;
L_1ae620:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1c0u);
    { const bool c = BZ_D(5) == BZ_D(2);  if (c) { goto L_1ae634; } }
    { const bool c = BZ_D(5) != BZ_D(9); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1e0u); if (c) { goto L_1ae644; } }
L_1ae634:;
    BZ_D(1) = 0x40400000ull;
    BZ_F(12) = BZ_W(1);
     goto L_1ae664;
L_1ae644:;
    { const bool c = BZ_D(5) != BZ_D(2);  if (c) { goto L_1ae664; } }
    BZ_D(1) = 0x41000000ull;
L_1ae650:;
    BZ_F(12) = BZ_W(1);
    { const bool c = BZ_D(6) != BZ_D(17);  if (c) { goto L_1ae664; } }
    BZ_D(1) = 0x40800000ull;
    BZ_F(12) = BZ_W(1);
L_1ae664:;
    BZ_F(13) = BZ_W(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x17u);
L_1ae670:;
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e6610u, 0x1ae678u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_1ae678:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); goto L_1ae9a8;
L_1ae680:;
    { const bool c = BZ_D(4) != BZ_D(7); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_1ae6b0; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1au);
    BZ_D(1) = 0x40800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_F(13) = BZ_W(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1e6610u, 0x1ae6a8u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_1ae6a8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); goto L_1ae9a8;
L_1ae6b0:;
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_1ae9a8; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x96u);
    BZ_D(1) = 0x40000000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1e8e88u, 0x1ae6d4u)) return; // particleCreateFadingFlame__FP8_fvectoriT0f
L_1ae6d4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x140u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(4) = BZ_D(3) + BZ_D(0); if (c) { goto L_1ae724; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x160u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x140u); if (c) { goto L_1ae714; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x496u))));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x140u); if (c) { goto L_1ae714; } }
    st<uint8_t>(call, (BZ_W(16) + 0x496u), static_cast<uint8_t>(BZ_W(17)));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (call.callGuest(8, 0x134bf8u, 0x1ae70cu)) return; // gameSpawnBurningMan__7TheGameP7Vehicle
L_1ae70c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); goto L_1ae9a8;
L_1ae714:;
    { const bool c = BZ_D(4) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x160u); if (c) { goto L_1ae724; } }
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_1ae9a8; } }
L_1ae724:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x496u))));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_1ae9a8; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = 0x1b0000ull;
    st<uint8_t>(call, (BZ_W(16) + 0x496u), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(4) = BZ_D(4) | 0x2a50ull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u)));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x10u);
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4)); if (call.callGuest(8, 0x184318u, 0x1ae758u)) return; // requestScream__19AmbientSoundManageriP8_fvector
L_1ae758:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); goto L_1ae9a8;
L_1ae760:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_1ae9a8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(1) = 0x40c00000ull;
    BZ_F(2) = BZ_W(1);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x17u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x10u));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_F(20) = BZ_W(0);
    st<uint32_t>(call, BZ_W(29), BZ_F(0));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_F(13) = BZ_F(20);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x14u));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x18u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(2));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(0)); if (call.callGuest(8, 0x1e6610u, 0x1ae7b4u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_1ae7b4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    BZ_F(13) = BZ_F(20);
    BZ_D(1) = 0x40800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e6610u, 0x1ae7d4u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_1ae7d4:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    BZ_D(4) = 0x1b0000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = BZ_D(4) | 0x37b0ull;
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x42u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u);
    BZ_D(4) = bozo::sx32(BZ_W(3) + BZ_W(4)); if (call.callGuest(8, 0x185968u, 0x1ae7f4u)) return; // playDebris__14ExplosionSoundP8_fvectori
L_1ae7f4:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x2b20u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x16a9e8u, 0x1ae804u)) return; // playFodderCarDiesScreamSound__12VehicleSoundP8_fvector
L_1ae804:;
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x11u);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x10u); if (call.callGuest(8, 0x1dc248u, 0x1ae818u)) return; // mathfRand__Fii
L_1ae818:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(2) + 0x18u);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0xc8u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x514u); if (call.callGuest(8, 0x185f90u, 0x1ae830u)) return; // playDestructibleSound__FP8_fvectoriiii
L_1ae830:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); goto L_1ae9a8;
L_1ae838:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(6) != BZ_D(7); st<uint8_t>(call, (BZ_W(16) + 0x478u), static_cast<uint8_t>(BZ_W(2))); if (c) { goto L_1ae8a8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x200cu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_1ae86c; } }
    BZ_D(4) = 0x150000ull;
    BZ_D(4) = BZ_D(4) | 0x4e30ull;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4)); if (call.callGuest(8, 0x18d008u, 0x1ae864u)) return; // disable__15TrafficDirectorP7Vehicle
L_1ae864:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2054u))); goto L_1ae974;
L_1ae86c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2010u))); if (call.callGuest(8, 0x12bf48u, 0x1ae874u)) return; // disable__12FodderDriver
L_1ae874:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d4f28u, 0x1ae880u)) return; // hierSetCsDrawMe__FP3_csUc
L_1ae880:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x201cu)));
    { const bool c = BZ_D(4) == BZ_D(0); if (c) { BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2054u))); goto L_1ae974; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d4f28u, 0x1ae894u)) return; // hierSetCsDrawMe__FP3_csUc
L_1ae894:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x15e598u, 0x1ae8a0u)) return; // shadow2ndOnOff__7Vehiclei
L_1ae8a0:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2054u))); goto L_1ae974;
L_1ae8a8:;
    { const bool c = BZ_D(6) != BZ_D(8); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u))); goto L_1ae904; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xb8u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x200u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(4) = bozo::sx32(BZ_W(4) << 5);
    BZ_D(4) = bozo::sx32(BZ_W(6) + BZ_W(4)); if (call.callGuest(8, 0x108b08u, 0x1ae8d0u)) return; // removeOccupant__12AttractPointP7Vehicle
L_1ae8d0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d4f28u, 0x1ae8dcu)) return; // hierSetCsDrawMe__FP3_csUc
L_1ae8dc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x201cu)));
    { const bool c = BZ_D(4) == BZ_D(0);  if (c) { goto L_1ae95c; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d4f28u, 0x1ae8f0u)) return; // hierSetCsDrawMe__FP3_csUc
L_1ae8f0:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x15e598u, 0x1ae8fcu)) return; // shadow2ndOnOff__7Vehiclei
L_1ae8fc:;
     goto L_1ae95c;
L_1ae904:;
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d4f28u, 0x1ae90cu)) return; // hierSetCsDrawMe__FP3_csUc
L_1ae90c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x201cu)));
    { const bool c = BZ_D(4) == BZ_D(0);  if (c) { goto L_1ae95c; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d4f28u, 0x1ae920u)) return; // hierSetCsDrawMe__FP3_csUc
L_1ae920:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x15e598u, 0x1ae92cu)) return; // shadow2ndOnOff__7Vehiclei
L_1ae92c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x580u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_1ae95c; } }
    BZ_D(4) = 0x1b0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db8u)));
    BZ_D(3) = BZ_SD(3) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0);  if (c) { goto L_1ae95c; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x15e320u, 0x1ae95cu)) return; // shadowRestoreVp__7Vehicle
L_1ae95c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1a8018u, 0x1ae964u)) return; // vehicleCleanUp__7Vehicle
L_1ae964:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    st<uint32_t>(call, (BZ_W(16) + 0x580u), BZ_W(0));
    st<uint8_t>(call, (BZ_W(2) + 0xdu), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2054u)));
L_1ae974:;
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(8) = BZ_D(0) + BZ_D(0); if (c) { goto L_1ae9a4; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x168u);
    BZ_D(7) = bozo::sx32(BZ_W(6) + 0x60u);
    BZ_F(12) = BZ_W(0);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb400u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb404u));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb408u));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x10u); if (call.callGuest(8, 0x10de38u, 0x1ae9a4u)) return; // BlowDebris__7TheGameP9_hierheadP8_fvectorT2fT2ffif
L_1ae9a4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
L_1ae9a8:;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x40u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x1ae4b0, 0x1ae4e0u, 0x1ae4e8u, 0x1ae540u, 0x1ae548u, 0x1ae550u, 0x1ae580u, 0x1ae5a0u, 0x1ae5b4u, 0x1ae5ccu, 0x1ae5d4u, 0x1ae620u, 0x1ae634u, 0x1ae644u, 0x1ae650u, 0x1ae664u, 0x1ae670u, 0x1ae678u, 0x1ae680u, 0x1ae6a8u, 0x1ae6b0u, 0x1ae6d4u, 0x1ae70cu, 0x1ae714u, 0x1ae724u, 0x1ae758u, 0x1ae760u, 0x1ae7b4u, 0x1ae7d4u, 0x1ae7f4u, 0x1ae804u, 0x1ae818u, 0x1ae830u, 0x1ae838u, 0x1ae864u, 0x1ae86cu, 0x1ae874u, 0x1ae880u, 0x1ae894u, 0x1ae8a0u, 0x1ae8a8u, 0x1ae8d0u, 0x1ae8dcu, 0x1ae8f0u, 0x1ae8fcu, 0x1ae904u, 0x1ae90cu, 0x1ae920u, 0x1ae92cu, 0x1ae95cu, 0x1ae964u, 0x1ae974u, 0x1ae9a4u, 0x1ae9a8u);

TMB_WAITS(0x1ae4b0);
// tankerUpdateDeathSequence__7Vehicle
TMB_ROUTINE(0x1ae9c0, "tankerUpdateDeathSequence__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1aea2cu: goto L_1aea2c;
    case 0x1aea4cu: goto L_1aea4c;
    case 0x1aea60u: goto L_1aea60;
    case 0x1aea78u: goto L_1aea78;
    case 0x1aea90u: goto L_1aea90;
    case 0x1aea98u: goto L_1aea98;
    case 0x1aeae8u: goto L_1aeae8;
    case 0x1aeaf0u: goto L_1aeaf0;
    case 0x1aeb18u: goto L_1aeb18;
    case 0x1aeb20u: goto L_1aeb20;
    case 0x1aeb44u: goto L_1aeb44;
    case 0x1aeb8cu: goto L_1aeb8c;
    case 0x1aeb90u: goto L_1aeb90;
    case 0x1aebb0u: goto L_1aebb0;
    case 0x1aebb4u: goto L_1aebb4;
    case 0x1aebe8u: goto L_1aebe8;
    case 0x1aec04u: goto L_1aec04;
    case 0x1aec20u: goto L_1aec20;
    case 0x1aec54u: goto L_1aec54;
    case 0x1aeca0u: goto L_1aeca0;
    case 0x1aecc0u: goto L_1aecc0;
    case 0x1aecf0u: goto L_1aecf0;
    case 0x1aecfcu: goto L_1aecfc;
    case 0x1aed10u: goto L_1aed10;
    case 0x1aed1cu: goto L_1aed1c;
    case 0x1aed24u: goto L_1aed24;
    case 0x1aed2cu: goto L_1aed2c;
    case 0x1aed40u: goto L_1aed40;
    case 0x1aed4cu: goto L_1aed4c;
    case 0x1aed80u: goto L_1aed80;
    case 0x1aed84u: goto L_1aed84;
    case 0x1aedc0u: goto L_1aedc0;
    case 0x1aedc8u: goto L_1aedc8;
    case 0x1aede8u: goto L_1aede8;
    case 0x1aedf4u: goto L_1aedf4;
    case 0x1aee00u: goto L_1aee00;
    case 0x1aee0cu: goto L_1aee0c;
    case 0x1aee24u: goto L_1aee24;
    case 0x1aee28u: goto L_1aee28;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(5) = 0x1b0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(5));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x48u), BZ_F(21));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x14u);
    st<uint32_t>(call, (BZ_W(29) + 0x40u), BZ_F(20));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x3db0u)));
    { const bool c = BZ_D(2) != BZ_D(4); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_1aee28; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x440u)));
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(16); st<uint32_t>(call, (BZ_W(17) + 0x440u), BZ_W(3)); if (c) { goto L_1aea98; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2018u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_D(1) = 0x40400000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_F(13) = BZ_W(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1e6610u, 0x1aea2cu)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_1aea2c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = 0x1b0000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2018u)));
    BZ_D(4) = BZ_D(4) | 0x37b0ull;
    BZ_D(4) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x41u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x185968u, 0x1aea4cu)) return; // playDebris__14ExplosionSoundP8_fvectori
L_1aea4c:;
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2018u)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x10u); if (call.callGuest(8, 0x1dc248u, 0x1aea60u)) return; // mathfRand__Fii
L_1aea60:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(2) + 0x3u);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0xfau);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x578u); if (call.callGuest(8, 0x185f90u, 0x1aea78u)) return; // playDestructibleSound__FP8_fvectoriiii
L_1aea78:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xdau);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20c0u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x112358u, 0x1aea90u)) return; // AddMessage__7TheGameiiii
L_1aea90:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x440u))); goto L_1aebb4;
L_1aea98:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_1aeaf0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2018u)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(1) = 0x40c00000ull;
    BZ_F(2) = BZ_W(1);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x17u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x10u));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    st<uint32_t>(call, BZ_W(29), BZ_F(0));
    BZ_F(13) = BZ_W(0);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x14u));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x18u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(2));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(0)); if (call.callGuest(8, 0x1e6610u, 0x1aeae8u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_1aeae8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x440u))); goto L_1aebb4;
L_1aeaf0:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_1aeb20; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2018u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1au);
    BZ_D(1) = 0x40800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_F(13) = BZ_W(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1e6610u, 0x1aeb18u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_1aeb18:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x440u))); goto L_1aebb4;
L_1aeb20:;
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x440u))); goto L_1aebb4; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2018u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x96u);
    BZ_D(1) = 0x40000000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1e8e88u, 0x1aeb44u)) return; // particleCreateFadingFlame__FP8_fvectoriT0f
L_1aeb44:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20a8u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x140u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x160u); if (c) { goto L_1aeb8c; } }
    { const bool c = BZ_D(3) == BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2018u))); goto L_1aeb90; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(17) + 0x496u))));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2018u))); goto L_1aeb90; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x2d4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb40cu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(5) = BZ_D(17) + BZ_D(0); if (c) { goto L_1aeb8c; } }
    st<uint8_t>(call, (BZ_W(17) + 0x496u), static_cast<uint8_t>(BZ_W(16)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (call.callGuest(8, 0x134bf8u, 0x1aeb8cu)) return; // gameSpawnBurningMan__7TheGameP7Vehicle
L_1aeb8c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2018u)));
L_1aeb90:;
    BZ_D(1) = 0x42c80000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x18u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = BZ_D(0) | 0x8ca0ull; if (c) { goto L_1aebb0; } }
    st<uint32_t>(call, (BZ_W(17) + 0x440u), BZ_W(2));
L_1aebb0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x440u)));
L_1aebb4:;
    BZ_D(2) = BZ_D(0) | 0x8c9full;
    BZ_D(2) = BZ_SD(2) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1au); if (c) { goto L_1aee24; } }
    BZ_D(1) = 0x41700000ull;
    BZ_F(20) = BZ_W(1);
    BZ_F(21) = BZ_W(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2018u)));
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(21);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1e6610u, 0x1aebe8u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_1aebe8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2018u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_F(12) = BZ_F(20);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_F(13) = BZ_F(21); if (call.callGuest(8, 0x1e6610u, 0x1aec04u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_1aec04:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2018u)));
    BZ_F(12) = BZ_F(20);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x17u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_F(13) = BZ_F(21); if (call.callGuest(8, 0x1e6610u, 0x1aec20u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_1aec20:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2054u)));
    { const bool c = BZ_D(5) == BZ_D(0); BZ_F(12) = BZ_F(21); if (c) { goto L_1aec54; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2018u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(6) + 0x60u);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb410u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb414u));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x10u);
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb418u));
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x168u); if (call.callGuest(8, 0x10de38u, 0x1aec54u)) return; // BlowDebris__7TheGameP9_hierheadP8_fvectorT2fT2ffif
L_1aec54:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(3) = 0x1a0000ull;
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x345cu)));
    { const bool c = BZ_D(4) != BZ_D(5); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x3430u))); goto L_1aedc8; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2018u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(3) + 0x3430u), BZ_W(5));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x10u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    st<uint8_t>(call, (BZ_W(17) + 0x478u), static_cast<uint8_t>(BZ_W(2)));
    BZ_F(13) = BZ_F(21); if (call.callGuest(8, 0x1e6610u, 0x1aeca0u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_1aeca0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2018u)));
    BZ_F(13) = BZ_F(21);
    BZ_D(1) = 0x40a00000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x17u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e6610u, 0x1aecc0u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_1aecc0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x580u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2018u))); goto L_1aed24; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2008u)));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xb8u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x200u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(4) = bozo::sx32(BZ_W(4) << 5);
    BZ_D(4) = bozo::sx32(BZ_W(6) + BZ_W(4)); if (call.callGuest(8, 0x108b08u, 0x1aecf0u)) return; // removeOccupant__12AttractPointP7Vehicle
L_1aecf0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2018u)));
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d4f28u, 0x1aecfcu)) return; // hierSetCsDrawMe__FP3_csUc
L_1aecfc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x201cu)));
    { const bool c = BZ_D(4) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2018u))); goto L_1aed84; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d4f28u, 0x1aed10u)) return; // hierSetCsDrawMe__FP3_csUc
L_1aed10:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x15e598u, 0x1aed1cu)) return; // shadow2ndOnOff__7Vehiclei
L_1aed1c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2018u))); goto L_1aed84;
L_1aed24:;
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d4f28u, 0x1aed2cu)) return; // hierSetCsDrawMe__FP3_csUc
L_1aed2c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x201cu)));
    { const bool c = BZ_D(4) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2018u))); goto L_1aed84; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d4f28u, 0x1aed40u)) return; // hierSetCsDrawMe__FP3_csUc
L_1aed40:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x15e598u, 0x1aed4cu)) return; // shadow2ndOnOff__7Vehiclei
L_1aed4c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x580u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2018u))); goto L_1aed84; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = 0x1b0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db8u)));
    BZ_D(3) = BZ_SD(3) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2018u))); goto L_1aed84; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x15e320u, 0x1aed80u)) return; // shadowRestoreVp__7Vehicle
L_1aed80:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2018u)));
L_1aed84:;
    st<uint32_t>(call, (BZ_W(17) + 0x580u), BZ_W(0));
    st<uint8_t>(call, (BZ_W(2) + 0xdu), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2054u)));
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(8) = BZ_D(0) + BZ_D(0); if (c) { goto L_1aee24; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2018u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x168u);
    BZ_D(7) = bozo::sx32(BZ_W(6) + 0x60u);
    BZ_F(12) = BZ_W(0);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb41cu));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb420u));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb424u));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x10u); if (call.callGuest(8, 0x10de38u, 0x1aedc0u)) return; // BlowDebris__7TheGameP9_hierheadP8_fvectorT2fT2ffif
L_1aedc0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); goto L_1aee28;
L_1aedc8:;
    { const bool c = BZ_D(2) == BZ_D(5); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_1aee28; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb428u));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    st<uint8_t>(call, (BZ_W(17) + 0x475u), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(17) + 0x478u), static_cast<uint8_t>(BZ_W(0)));
    st<uint32_t>(call, (BZ_W(17) + 0x394u), BZ_F(0)); if (call.callGuest(8, 0x1000c0u, 0x1aede8u)) return; // aiInit__7Vehicle
L_1aede8:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x64u); if (call.callGuest(8, 0x1010b8u, 0x1aedf4u)) return; // aiSetAggressiveness__7Vehiclei
L_1aedf4:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x1a3b98u, 0x1aee00u)) return; // vehicleEnable__7Vehicle12VehicleTypes
L_1aee00:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2008u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x5u); if (call.callGuest(8, 0x128520u, 0x1aee0cu)) return; // driverSetDrivingMode__6Driver12_drivingMode
L_1aee0c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = 0x1a0000ull;
    BZ_D(4) = BZ_D(4) | 0xbe04ull;
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0x1d0u);
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4)); if (call.callGuest(8, 0x171c90u, 0x1aee24u)) return; // playTankerHornSound__14FinalBossSoundP8_fvector
L_1aee24:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
L_1aee28:;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x48u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x40u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x1ae9c0, 0x1aea2cu, 0x1aea4cu, 0x1aea60u, 0x1aea78u, 0x1aea90u, 0x1aea98u, 0x1aeae8u, 0x1aeaf0u, 0x1aeb18u, 0x1aeb20u, 0x1aeb44u, 0x1aeb8cu, 0x1aeb90u, 0x1aebb0u, 0x1aebb4u, 0x1aebe8u, 0x1aec04u, 0x1aec20u, 0x1aec54u, 0x1aeca0u, 0x1aecc0u, 0x1aecf0u, 0x1aecfcu, 0x1aed10u, 0x1aed1cu, 0x1aed24u, 0x1aed2cu, 0x1aed40u, 0x1aed4cu, 0x1aed80u, 0x1aed84u, 0x1aedc0u, 0x1aedc8u, 0x1aede8u, 0x1aedf4u, 0x1aee00u, 0x1aee0cu, 0x1aee24u, 0x1aee28u);

TMB_WAITS(0x1ae9c0);
// vehicleResetStrength__7Vehicle
TMB_ROUTINE(0x1aee40, "vehicleResetStrength__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1aee84u: goto L_1aee84;
    case 0x1aee98u: goto L_1aee98;
    case 0x1aee9cu: goto L_1aee9c;
    case 0x1aeeacu: goto L_1aeeac;
    case 0x1aeeb0u: goto L_1aeeb0;
    case 0x1aeec0u: goto L_1aeec0;
    case 0x1aeeccu: goto L_1aeecc;
    case 0x1aeee0u: goto L_1aeee0;
    case 0x1aeeecu: goto L_1aeeec;
    case 0x1aef40u: goto L_1aef40;
    case 0x1aef54u: goto L_1aef54;
    case 0x1aef64u: goto L_1aef64;
    case 0x1aef74u: goto L_1aef74;
    case 0x1aef7cu: goto L_1aef7c;
    case 0x1aef8cu: goto L_1aef8c;
    case 0x1aefa4u: goto L_1aefa4;
    case 0x1aefb4u: goto L_1aefb4;
    case 0x1aefc4u: goto L_1aefc4;
    case 0x1aefc8u: goto L_1aefc8;
    case 0x1aefe0u: goto L_1aefe0;
    case 0x1af000u: goto L_1af000;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint8_t>(call, (BZ_W(17) + 0x475u), static_cast<uint8_t>(BZ_W(0)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x3f0u));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x580u)));
    st<uint32_t>(call, (BZ_W(17) + 0x3f4u), BZ_F(0));
    { const bool c = BZ_D(3) != BZ_D(2); st<uint8_t>(call, (BZ_W(17) + 0x478u), static_cast<uint8_t>(BZ_W(0))); if (c) { goto L_1aeeec; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2028u)));
    { const bool c = BZ_D(4) == BZ_D(0); st<uint32_t>(call, (BZ_W(17) + 0x2090u), BZ_W(0)); if (c) { goto L_1aee84; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d4ff8u, 0x1aee84u)) return; // hierSetSwitch__FP11_hierswitchi
L_1aee84:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x202cu)));
    { const bool c = BZ_D(4) == BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2030u))); goto L_1aee9c; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d4ff8u, 0x1aee98u)) return; // hierSetSwitch__FP11_hierswitchi
L_1aee98:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2030u)));
L_1aee9c:;
    { const bool c = BZ_D(4) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2034u))); goto L_1aeeb0; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d4ff8u, 0x1aeeacu)) return; // hierSetSwitch__FP11_hierswitchi
L_1aeeac:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2034u)));
L_1aeeb0:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(17) + BZ_D(0); if (c) { goto L_1aeecc; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x12b678u, 0x1aeec0u)) return; // fodderLeftTurnSignal__7Vehicleb
L_1aeec0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2034u)));
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d4ff8u, 0x1aeeccu)) return; // hierSetSwitch__FP11_hierswitchi
L_1aeecc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2038u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(17) + BZ_D(0); if (c) { goto L_1aeeec; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x12b710u, 0x1aeee0u)) return; // fodderRightTurnSignal__7Vehicleb
L_1aeee0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2038u)));
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d4ff8u, 0x1aeeecu)) return; // hierSetSwitch__FP11_hierswitchi
L_1aeeec:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20a8u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1e0u);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(17) + 0x485u)))); goto L_1aefc8; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x580u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(17) + 0x485u)))); goto L_1aefc8; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x6650u)));
    { const bool c = BZ_D(3) != BZ_D(5); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x23u); if (c) { goto L_1aef7c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x64u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2058u)));
    st<uint32_t>(call, (BZ_W(17) + 0x3f8u), BZ_W(2));
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d4ff8u, 0x1aef40u)) return; // hierSetSwitch__FP11_hierswitchi
L_1aef40:;
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x4bu);
    st<uint32_t>(call, (BZ_W(17) + 0x3fcu), BZ_W(16));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x205cu))); if (call.callGuest(8, 0x1d4ff8u, 0x1aef54u)) return; // hierSetSwitch__FP11_hierswitchi
L_1aef54:;
    st<uint32_t>(call, (BZ_W(17) + 0x400u), BZ_W(16));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2060u))); if (call.callGuest(8, 0x1d4ff8u, 0x1aef64u)) return; // hierSetSwitch__FP11_hierswitchi
L_1aef64:;
    st<uint32_t>(call, (BZ_W(17) + 0x404u), BZ_W(16));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2064u))); if (call.callGuest(8, 0x1d4ff8u, 0x1aef74u)) return; // hierSetSwitch__FP11_hierswitchi
L_1aef74:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(17) + 0x485u)))); goto L_1aefc8;
L_1aef7c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2058u)));
    st<uint32_t>(call, (BZ_W(17) + 0x3f8u), BZ_W(2));
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d4ff8u, 0x1aef8cu)) return; // hierSetSwitch__FP11_hierswitchi
L_1aef8c:;
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x19u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x205cu)));
    st<uint32_t>(call, (BZ_W(17) + 0x3fcu), BZ_W(2));
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d4ff8u, 0x1aefa4u)) return; // hierSetSwitch__FP11_hierswitchi
L_1aefa4:;
    st<uint32_t>(call, (BZ_W(17) + 0x400u), BZ_W(16));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2060u))); if (call.callGuest(8, 0x1d4ff8u, 0x1aefb4u)) return; // hierSetSwitch__FP11_hierswitchi
L_1aefb4:;
    st<uint32_t>(call, (BZ_W(17) + 0x404u), BZ_W(16));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2064u))); if (call.callGuest(8, 0x1d4ff8u, 0x1aefc4u)) return; // hierSetSwitch__FP11_hierswitchi
L_1aefc4:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(17) + 0x485u))));
L_1aefc8:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); if (c) { goto L_1af000; } }
    st<uint32_t>(call, (BZ_W(17) + 0x460u), BZ_W(0));
    st<uint8_t>(call, (BZ_W(17) + 0x485u), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2b14u))); if (call.callGuest(8, 0x1e70b0u, 0x1aefe0u)) return; // particleKillFx__Fi
L_1aefe0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x2b18u);
    st<uint32_t>(call, (BZ_W(17) + 0x2b14u), BZ_W(2));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); call.jumpGuest(0x17a070u); return; /* terminateFlameSound__10FlameSound */
L_1af000:;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1aee40, 0x1aee84u, 0x1aee98u, 0x1aee9cu, 0x1aeeacu, 0x1aeeb0u, 0x1aeec0u, 0x1aeeccu, 0x1aeee0u, 0x1aeeecu, 0x1aef40u, 0x1aef54u, 0x1aef64u, 0x1aef74u, 0x1aef7cu, 0x1aef8cu, 0x1aefa4u, 0x1aefb4u, 0x1aefc4u, 0x1aefc8u, 0x1aefe0u, 0x1af000u);

TMB_WAITS(0x1aee40);
// vehicleSaveAndClearPadFlags__7Vehicle
TMB_ROUTINE(0x1af010, "vehicleSaveAndClearPadFlags__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1af03cu: goto L_1af03c;
    case 0x1af048u: goto L_1af048;
    default: break;
    }
    BZ_D(7) = BZ_D(4) + BZ_D(0);
    BZ_D(3) = 0xff0000ull;
    BZ_D(3) = BZ_D(3) | 0xff00ull;
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(3) = BZ_D(3) | 0xffull;
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(7) + 0x588u));
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x20d0u))); goto L_1af03c; } }
    st<uint32_t>(call, (BZ_W(7) + 0x20d0u), BZ_W(0)); goto L_1af048;
L_1af03c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x20c8u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(7) + 0x20d0u), BZ_W(2));
L_1af048:;
    BZ_D(4) = bozo::sx32(BZ_W(7) + 0x584u);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::ldl(rdram, ctx, rt, (BZ_W(7) + 0x58bu), BZ_D(2));
    BZ_D(2) = bozo::ldr(rdram, ctx, rt, (BZ_W(7) + 0x584u), BZ_D(2));
    BZ_D(3) = bozo::ldl(rdram, ctx, rt, (BZ_W(7) + 0x593u), BZ_D(3));
    BZ_D(3) = bozo::ldr(rdram, ctx, rt, (BZ_W(7) + 0x58cu), BZ_D(3));
    BZ_D(8) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(7) + 0x594u))));
    BZ_D(9) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(7) + 0x595u))));
    bozo::sdl(rdram, ctx, rt, (BZ_W(7) + 0x59du), BZ_D(2));
    bozo::sdr(rdram, ctx, rt, (BZ_W(7) + 0x596u), BZ_D(2));
    bozo::sdl(rdram, ctx, rt, (BZ_W(7) + 0x5a5u), BZ_D(3));
    bozo::sdr(rdram, ctx, rt, (BZ_W(7) + 0x59eu), BZ_D(3));
    st<uint8_t>(call, (BZ_W(7) + 0x5a6u), static_cast<uint8_t>(BZ_W(8)));
    st<uint8_t>(call, (BZ_W(7) + 0x5a7u), static_cast<uint8_t>(BZ_W(9)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x12u); call.tailGuest(0x21d0b8u); return;
}
TMB_RESUMES(0x1af010, 0x1af03cu, 0x1af048u);

// vehicleReactToWeaponDamage__7VehicleP8_fvectorib
TMB_ROUTINE(0x1af088, "vehicleReactToWeaponDamage__7VehicleP8_fvectorib", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1af0f4u: goto L_1af0f4;
    case 0x1af100u: goto L_1af100;
    case 0x1af120u: goto L_1af120;
    case 0x1af128u: goto L_1af128;
    case 0x1af134u: goto L_1af134;
    case 0x1af148u: goto L_1af148;
    case 0x1af14cu: goto L_1af14c;
    case 0x1af16cu: goto L_1af16c;
    case 0x1af184u: goto L_1af184;
    case 0x1af1a0u: goto L_1af1a0;
    case 0x1af1ccu: goto L_1af1cc;
    case 0x1af1dcu: goto L_1af1dc;
    case 0x1af1f8u: goto L_1af1f8;
    case 0x1af204u: goto L_1af204;
    case 0x1af20cu: goto L_1af20c;
    case 0x1af210u: goto L_1af210;
    case 0x1af214u: goto L_1af214;
    case 0x1af220u: goto L_1af220;
    case 0x1af258u: goto L_1af258;
    case 0x1af25cu: goto L_1af25c;
    case 0x1af2a8u: goto L_1af2a8;
    case 0x1af2d4u: goto L_1af2d4;
    case 0x1af2f0u: goto L_1af2f0;
    case 0x1af2f4u: goto L_1af2f4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffef0u);
    BZ_D(2) = BZ_D(6) ^ 0x3e8ull;
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(22));
    BZ_D(20) = bozo::sx32(BZ_W(0) + 0x32u);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(19));
    if (BZ_D(2) != 0) BZ_D(20) = BZ_D(6);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(18));
    BZ_D(19) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xe0u), BZ_D(31));
    BZ_D(18) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xd0u), BZ_D(30));
    BZ_D(22) = BZ_D(7) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x100u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0xf8u), BZ_F(21));
    { const bool c = BZ_D(22) == BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0xf0u), BZ_F(20)); if (c) { goto L_1af0f4; } }
    BZ_F(1) = BZ_W(20);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb42cu));
    BZ_F(20) = bozo::fmul(ctx, BZ_F(1), BZ_F(0)); goto L_1af100;
L_1af0f4:;
    BZ_F(20) = BZ_W(20);
    BZ_F(20) = bozo::ps2f::fromInt(BZ_F(20));
L_1af100:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x1790u)));
    BZ_D(2) = BZ_SD(2) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(29) + 0x40u); if (c) { goto L_1af128; } }
    BZ_D(4) = bozo::sx32(BZ_W(19) + 0xd0u);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1da1e8u, 0x1af120u)) return;
L_1af120:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x40u)); goto L_1af14c;
L_1af128:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(19) + 0xe0u); if (call.callGuest(8, 0x1dbef0u, 0x1af134u)) return; // mathfMatrixFromNormal__FPA3_fP8_fvector
L_1af134:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x40u);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1da1e8u, 0x1af148u)) return;
L_1af148:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x40u));
L_1af14c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x44u));
    BZ_D(5) = BZ_D(4) + BZ_D(0);
    BZ_F(1) = BZ_F(1) ^ 0x80000000u;
    BZ_F(0) = BZ_F(0) ^ 0x80000000u;
    st<uint32_t>(call, (BZ_W(29) + 0x40u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x44u), BZ_F(0)); if (call.callGuest(8, 0x1da778u, 0x1af16cu)) return; // mathfNormalize__FP8_fvectorT0
L_1af16c:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x48u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb430u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(29) + 0x48u), BZ_W(0)); goto L_1af184; } }
L_1af184:;
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb434u));
    BZ_D(16) = BZ_D(0) + BZ_D(0);
    BZ_F(21) = BZ_W(0);
    BZ_D(21) = BZ_SD(20) < 51ll ? 1u : 0u;
    BZ_D(30) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(17) = bozo::sx32(BZ_W(19) + 0x1a90u);
    BZ_D(23) = bozo::sx32(BZ_W(0) + 0x2u);
L_1af1a0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xb8u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u); goto L_1af25c; } }
    { const bool c = BZ_D(16) == BZ_D(30); BZ_D(2) = BZ_SD(16) < 2ll ? 1u : 0u; if (c) { goto L_1af1f8; } }
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_1af1cc; } }
    { const bool c = BZ_D(16) == BZ_D(0); BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x40u)); if (c) { goto L_1af1dc; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x44u)); goto L_1af20c;
L_1af1cc:;
    { const bool c = BZ_D(16) == BZ_D(23); BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x40u)); if (c) { goto L_1af204; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x44u)); goto L_1af20c;
L_1af1dc:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x40u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x44u));
    BZ_F(0) = BZ_F(0) ^ 0x80000000u;
    BZ_F(1) = bozo::fmul(ctx, BZ_F(20), BZ_F(1));
    BZ_F(12) = bozo::fmul(ctx, BZ_F(20), BZ_F(0));
    BZ_F(12) = bozo::fadd(ctx, BZ_F(12), BZ_F(1)); goto L_1af220;
L_1af1f8:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x40u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x44u)); goto L_1af214;
L_1af204:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x44u)); goto L_1af210;
L_1af20c:;
    BZ_F(1) = BZ_F(1) ^ 0x80000000u;
L_1af210:;
    BZ_F(0) = BZ_F(0) ^ 0x80000000u;
L_1af214:;
    BZ_F(12) = bozo::fmul(ctx, BZ_F(20), BZ_F(1));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(20), BZ_F(0));
    BZ_F(12) = bozo::fadd(ctx, BZ_F(12), BZ_F(0));
L_1af220:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x48u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(20), BZ_F(0));
    BZ_F(12) = bozo::fadd(ctx, BZ_F(12), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(22), BZ_F(12)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u); goto L_1af25c; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x64u));
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(0), BZ_F(21)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = BZ_D(19) + BZ_D(0); if (c) { goto L_1af258; } }
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x18ad58u, 0x1af258u)) return; // tireInitJump__7Vehicleif
L_1af258:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
L_1af25c:;
    BZ_D(2) = BZ_SD(16) < 4ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(17) + 0xf0u); if (c) { if (call.checkpoint(32, 0x1af1a0u)) return; goto L_1af1a0; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x32u);
    { const bool c = BZ_D(22) == BZ_D(0); if (BZ_D(21) == 0) BZ_D(20) = BZ_D(2); if (c) { goto L_1af2f0; } }
    BZ_F(0) = ld<uint32_t>(call, BZ_W(18));
    BZ_F(1) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(18) + 0x8u)); goto L_1af2a8; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(18) + 0x4u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1af2f4; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(18) + 0x8u));
L_1af2a8:;
    BZ_D(1) = 0x3f000000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1af2f4; } }
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1da778u, 0x1af2d4u)) return; // mathfNormalize__FP8_fvectorT0
L_1af2d4:;
    BZ_F(12) = BZ_W(20);
    BZ_F(12) = bozo::ps2f::fromInt(BZ_F(12));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb438u));
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x11a260u, 0x1af2f0u)) return; // collisSlideVehicle__7VehicleP8_fvectorff
L_1af2f0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_1af2f4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xe0u));
    st<uint32_t>(call, (BZ_W(19) + 0x1ef4u), BZ_W(2));
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0xd0u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x100u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0xf8u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xf0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x110u); return; }
}
TMB_RESUMES(0x1af088, 0x1af0f4u, 0x1af100u, 0x1af120u, 0x1af128u, 0x1af134u, 0x1af148u, 0x1af14cu, 0x1af16cu, 0x1af184u, 0x1af1a0u, 0x1af1ccu, 0x1af1dcu, 0x1af1f8u, 0x1af204u, 0x1af20cu, 0x1af210u, 0x1af214u, 0x1af220u, 0x1af258u, 0x1af25cu, 0x1af2a8u, 0x1af2d4u, 0x1af2f0u, 0x1af2f4u);

// vehicleUpdateTurbos__7Vehicle
TMB_ROUTINE(0x1af338, "vehicleUpdateTurbos__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1af398u: goto L_1af398;
    case 0x1af400u: goto L_1af400;
    case 0x1af408u: goto L_1af408;
    case 0x1af424u: goto L_1af424;
    case 0x1af438u: goto L_1af438;
    case 0x1af440u: goto L_1af440;
    case 0x1af458u: goto L_1af458;
    case 0x1af460u: goto L_1af460;
    case 0x1af464u: goto L_1af464;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff50u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(30));
    BZ_D(2) = bozo::sx32(BZ_W(16) + 0x1d0u);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(23));
    st<uint32_t>(call, BZ_W(29), BZ_W(2));
    BZ_D(30) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(16) + 0xd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(21));
    BZ_D(22) = bozo::sx32(BZ_W(16) + 0x203cu);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(20));
    BZ_D(23) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    BZ_D(21) = bozo::sx32(BZ_W(16) + 0x2c50u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    BZ_D(20) = bozo::sx32(BZ_W(16) + 0x2cd0u);
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(31));
    BZ_D(18) = bozo::sx32(BZ_W(16) + 0x2cf0u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(19) = BZ_D(22) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(2));
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(16) + 0x58bu));
L_1af398:;
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(18))); goto L_1af424; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x410u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb43cu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(18))); goto L_1af424; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2110u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(18))); goto L_1af424; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(19)));
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (c) { goto L_1af464; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(6) = bozo::sx32(BZ_W(0) + 0x27u); if (c) { goto L_1af408; } }
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(7) = BZ_D(20) + BZ_D(0);
    BZ_F(13) = BZ_W(0);
    BZ_D(8) = BZ_D(21) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_D(9) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e67d0u, 0x1af400u)) return; // particleCreateFx__FP8_fvectorPA3_fifT0T1bf
L_1af400:;
    st<uint32_t>(call, BZ_W(18), BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(19)));
L_1af408:;
    { const bool c = BZ_D(4) == BZ_D(0); if (c) { BZ_D(3) = ld<uint8_t>(call, (BZ_W(16) + 0x58bu)); goto L_1af464; } }
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(4) + 0x8u));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(3) = ld<uint8_t>(call, (BZ_W(16) + 0x58bu)); goto L_1af464; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); goto L_1af458;
L_1af424:;
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    { const bool c = BZ_D(4) == BZ_D(17); BZ_D(2) = bozo::sx32(BZ_W(22) + BZ_W(23)); if (c) { goto L_1af440; } }
     if (call.callGuest(8, 0x1e70b0u, 0x1af438u)) return; // particleKillFx__Fi
L_1af438:;
    st<uint32_t>(call, BZ_W(18), BZ_W(17));
    BZ_D(2) = bozo::sx32(BZ_W(22) + BZ_W(23));
L_1af440:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(4) == BZ_D(0); if (c) { BZ_D(3) = ld<uint8_t>(call, (BZ_W(16) + 0x58bu)); goto L_1af464; } }
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(4) + 0x8u));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = BZ_D(0) + BZ_D(0); if (c) { goto L_1af460; } }
L_1af458:;
     if (call.callGuest(8, 0x1d4ff8u, 0x1af460u)) return; // hierSetSwitch__FP11_hierswitchi
L_1af460:;
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(16) + 0x58bu));
L_1af464:;
    BZ_D(30) = bozo::sx32(BZ_W(30) + 0x1u);
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x4u);
    BZ_D(23) = bozo::sx32(BZ_W(23) + 0x4u);
    BZ_D(21) = bozo::sx32(BZ_W(21) + 0x40u);
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x10u);
    BZ_D(2) = BZ_SD(30) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(19) = bozo::sx32(BZ_W(19) + 0x4u); if (c) { if (call.checkpoint(32, 0x1af398u)) return; goto L_1af398; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xb0u); return; }
}
TMB_RESUMES(0x1af338, 0x1af398u, 0x1af400u, 0x1af408u, 0x1af424u, 0x1af438u, 0x1af440u, 0x1af458u, 0x1af460u, 0x1af464u);

// vehicleStunCar__7Vehiclei
TMB_ROUTINE(0x1af4b8, "vehicleStunCar__7Vehiclei", leaf, none)
{
    TMB_LIFTED;
    { st<uint32_t>(call, (BZ_W(4) + 0x464u), BZ_W(5)); return; }
}

TMB_WAITS(0x1af4b8);
// vehicleCheckForCombos__7Vehicle
TMB_ROUTINE(0x1af4c0, "vehicleCheckForCombos__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1af4fcu: goto L_1af4fc;
    case 0x1af510u: goto L_1af510;
    case 0x1af52cu: goto L_1af52c;
    case 0x1af570u: goto L_1af570;
    case 0x1af58cu: goto L_1af58c;
    case 0x1af5b8u: goto L_1af5b8;
    case 0x1af5d4u: goto L_1af5d4;
    case 0x1af628u: goto L_1af628;
    case 0x1af648u: goto L_1af648;
    case 0x1af680u: goto L_1af680;
    case 0x1af6a0u: goto L_1af6a0;
    case 0x1af6d0u: goto L_1af6d0;
    case 0x1af6ecu: goto L_1af6ec;
    case 0x1af700u: goto L_1af700;
    case 0x1af710u: goto L_1af710;
    case 0x1af728u: goto L_1af728;
    case 0x1af734u: goto L_1af734;
    case 0x1af760u: goto L_1af760;
    case 0x1af77cu: goto L_1af77c;
    case 0x1af790u: goto L_1af790;
    case 0x1af7a0u: goto L_1af7a0;
    case 0x1af7c0u: goto L_1af7c0;
    case 0x1af7dcu: goto L_1af7dc;
    case 0x1af7f4u: goto L_1af7f4;
    case 0x1af80cu: goto L_1af80c;
    case 0x1af814u: goto L_1af814;
    case 0x1af820u: goto L_1af820;
    case 0x1af850u: goto L_1af850;
    case 0x1af890u: goto L_1af890;
    case 0x1af8a0u: goto L_1af8a0;
    case 0x1af8c0u: goto L_1af8c0;
    case 0x1af8dcu: goto L_1af8dc;
    case 0x1af8e0u: goto L_1af8e0;
    case 0x1af8e4u: goto L_1af8e4;
    case 0x1af8fcu: goto L_1af8fc;
    case 0x1af90cu: goto L_1af90c;
    case 0x1af924u: goto L_1af924;
    case 0x1af938u: goto L_1af938;
    case 0x1af940u: goto L_1af940;
    case 0x1af95cu: goto L_1af95c;
    case 0x1af980u: goto L_1af980;
    case 0x1af990u: goto L_1af990;
    case 0x1af9b0u: goto L_1af9b0;
    case 0x1af9c4u: goto L_1af9c4;
    case 0x1af9e4u: goto L_1af9e4;
    case 0x1afa10u: goto L_1afa10;
    case 0x1afa1cu: goto L_1afa1c;
    case 0x1afa30u: goto L_1afa30;
    case 0x1afa3cu: goto L_1afa3c;
    case 0x1afa88u: goto L_1afa88;
    case 0x1afac4u: goto L_1afac4;
    case 0x1afad0u: goto L_1afad0;
    case 0x1afad8u: goto L_1afad8;
    case 0x1afae0u: goto L_1afae0;
    case 0x1afae8u: goto L_1afae8;
    case 0x1afb44u: goto L_1afb44;
    case 0x1afb98u: goto L_1afb98;
    case 0x1afbf0u: goto L_1afbf0;
    case 0x1afbf8u: goto L_1afbf8;
    case 0x1afc38u: goto L_1afc38;
    case 0x1afc78u: goto L_1afc78;
    case 0x1afcb4u: goto L_1afcb4;
    case 0x1afcbcu: goto L_1afcbc;
    case 0x1afcc4u: goto L_1afcc4;
    case 0x1afcecu: goto L_1afcec;
    case 0x1afd3cu: goto L_1afd3c;
    case 0x1afd54u: goto L_1afd54;
    case 0x1afd68u: goto L_1afd68;
    case 0x1afdb8u: goto L_1afdb8;
    case 0x1afdc0u: goto L_1afdc0;
    case 0x1afde8u: goto L_1afde8;
    case 0x1afdf0u: goto L_1afdf0;
    case 0x1afe08u: goto L_1afe08;
    case 0x1afe14u: goto L_1afe14;
    case 0x1afe60u: goto L_1afe60;
    case 0x1afe88u: goto L_1afe88;
    case 0x1afe90u: goto L_1afe90;
    case 0x1afea8u: goto L_1afea8;
    case 0x1afeacu: goto L_1afeac;
    case 0x1afef4u: goto L_1afef4;
    case 0x1aff24u: goto L_1aff24;
    case 0x1aff60u: goto L_1aff60;
    case 0x1aff78u: goto L_1aff78;
    case 0x1aff80u: goto L_1aff80;
    case 0x1affccu: goto L_1affcc;
    case 0x1affe4u: goto L_1affe4;
    case 0x1b0008u: goto L_1b0008;
    case 0x1b0050u: goto L_1b0050;
    case 0x1b006cu: goto L_1b006c;
    case 0x1b0084u: goto L_1b0084;
    case 0x1b00a4u: goto L_1b00a4;
    case 0x1b00ccu: goto L_1b00cc;
    case 0x1b00d0u: goto L_1b00d0;
    case 0x1b00f8u: goto L_1b00f8;
    case 0x1b0104u: goto L_1b0104;
    case 0x1b0110u: goto L_1b0110;
    case 0x1b0128u: goto L_1b0128;
    case 0x1b0134u: goto L_1b0134;
    case 0x1b0140u: goto L_1b0140;
    case 0x1b0158u: goto L_1b0158;
    case 0x1b0164u: goto L_1b0164;
    case 0x1b0170u: goto L_1b0170;
    case 0x1b0188u: goto L_1b0188;
    case 0x1b01a8u: goto L_1b01a8;
    case 0x1b01d4u: goto L_1b01d4;
    case 0x1b01dcu: goto L_1b01dc;
    case 0x1b0204u: goto L_1b0204;
    case 0x1b020cu: goto L_1b020c;
    case 0x1b0224u: goto L_1b0224;
    case 0x1b0228u: goto L_1b0228;
    case 0x1b0270u: goto L_1b0270;
    case 0x1b02a0u: goto L_1b02a0;
    case 0x1b02ecu: goto L_1b02ec;
    case 0x1b0328u: goto L_1b0328;
    case 0x1b032cu: goto L_1b032c;
    case 0x1b033cu: goto L_1b033c;
    case 0x1b0374u: goto L_1b0374;
    case 0x1b037cu: goto L_1b037c;
    case 0x1b0384u: goto L_1b0384;
    case 0x1b03b8u: goto L_1b03b8;
    case 0x1b0400u: goto L_1b0400;
    case 0x1b0418u: goto L_1b0418;
    case 0x1b0434u: goto L_1b0434;
    case 0x1b0438u: goto L_1b0438;
    case 0x1b0448u: goto L_1b0448;
    case 0x1b044cu: goto L_1b044c;
    case 0x1b0468u: goto L_1b0468;
    case 0x1b04a8u: goto L_1b04a8;
    case 0x1b04c0u: goto L_1b04c0;
    case 0x1b04c4u: goto L_1b04c4;
    case 0x1b04c8u: goto L_1b04c8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff90u);
    BZ_D(3) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(17));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x60u), BZ_F(20));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x580u)));
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_W(0));
    { const bool c = BZ_D(4) != BZ_D(2); st<uint32_t>(call, (BZ_W(29) + 0x24u), BZ_W(0)); if (c) { goto L_1af4fc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2000u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2))); goto L_1af510;
L_1af4fc:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(4) != BZ_D(2);  if (c) { goto L_1af510; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2004u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x418u)));
L_1af510:;
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xcu); if (c) { goto L_1af52c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20e0u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20c8u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(17) + 0x20e0u), BZ_W(2)); goto L_1b04c0;
L_1af52c:;
    { const bool c = BZ_D(3) == BZ_D(2); st<uint32_t>(call, (BZ_W(17) + 0x20e0u), BZ_W(0)); if (c) { goto L_1afc78; } }
    BZ_D(2) = BZ_SD(3) < 13ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6u); if (c) { goto L_1af5d4; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = BZ_SD(3) < 7ll ? 1u : 0u; if (c) { goto L_1af9c4; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_1af58c; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = BZ_SD(3) < 4ll ? 1u : 0u; if (c) { goto L_1af820; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1af570; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u)); if (c) { goto L_1af6a0; } }
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); goto L_1b04c8;
L_1af570:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u); if (c) { goto L_1af850; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u)); if (c) { goto L_1af95c; } }
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); goto L_1b04c8;
L_1af58c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x9u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = BZ_SD(3) < 10ll ? 1u : 0u; if (c) { goto L_1afae8; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7u); if (c) { goto L_1af5b8; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x8u); if (c) { goto L_1af9e4; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u)); if (c) { goto L_1afa3c; } }
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); goto L_1b04c8;
L_1af5b8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xau);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xbu); if (c) { goto L_1afbf8; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u)); if (c) { goto L_1afc38; } }
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); goto L_1b04c8;
L_1af5d4:;
    BZ_D(2) = 0x2080000ull;
    BZ_D(2) = BZ_D(2) | 0x808ull;
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = BZ_SD(2) < BZ_SD(3) ? 1u : 0u; if (c) { goto L_1afef4; } }
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = 0x6030000ull; if (c) { goto L_1af648; } }
    BZ_D(2) = 0x50000ull;
    BZ_D(2) = BZ_D(2) | 0x505ull;
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = BZ_SD(2) < BZ_SD(3) ? 1u : 0u; if (c) { goto L_1b02ec; } }
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = 0x50000ull; if (c) { goto L_1af628; } }
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x304ull;
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = 0x10000ull; if (c) { goto L_1af734; } }
    BZ_D(2) = BZ_D(2) | 0x707ull;
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u)); if (c) { goto L_1afe60; } }
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); goto L_1b04c8;
L_1af628:;
    BZ_D(2) = BZ_D(2) | 0x707ull;
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = 0x1020000ull; if (c) { goto L_1b01dc; } }
    BZ_D(2) = BZ_D(2) | 0x304ull;
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u)); if (c) { goto L_1afdc0; } }
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); goto L_1b04c8;
L_1af648:;
    BZ_D(2) = BZ_D(2) | 0x701ull;
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = BZ_SD(2) < BZ_SD(3) ? 1u : 0u; if (c) { goto L_1afcc4; } }
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = 0x6080000ull; if (c) { goto L_1af680; } }
    BZ_D(2) = 0x4030000ull;
    BZ_D(2) = BZ_D(2) | 0x705ull;
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = 0x6030000ull; if (c) { goto L_1b0270; } }
    BZ_D(2) = BZ_D(2) | 0x603ull;
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u)); if (c) { goto L_1b0384; } }
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); goto L_1b04c8;
L_1af680:;
    BZ_D(2) = BZ_D(2) | 0x705ull;
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = 0x7010000ull; if (c) { goto L_1affcc; } }
    BZ_D(2) = BZ_D(2) | 0x701ull;
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u)); if (c) { goto L_1b033c; } }
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); goto L_1b04c8;
L_1af6a0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2214u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffc654u)));
    BZ_D(2) = BZ_SD(2) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(17) + 0x2140u); if (c) { goto L_1afad8; } }
    st<uint32_t>(call, (BZ_W(17) + 0x2144u), BZ_W(0));
    BZ_D(1) = 0x41b40000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(7) = bozo::sx32(BZ_W(29) + 0x24u); if (call.callGuest(8, 0x14ba40u, 0x1af6d0u)) return; // GetLockOn__8LauncherP7VehiclePP7VehiclePP8_fvectorf
L_1af6d0:;
    BZ_F(12) = BZ_W(0);
    BZ_D(1) = 0x41000000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(1) = 0x40000000ull;
    BZ_F(14) = BZ_W(1);
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1dc008u, 0x1af6ecu)) return; // mathfSetFVector__FP8_fvectorfff
L_1af6ec:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2018u)));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da298u, 0x1af700u)) return;
L_1af700:;
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x2760u);
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0x1d0u);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1af710u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1af710:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xeu);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x20u)));
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(8) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1515b8u, 0x1af728u)) return; // CreateWeapon__7TheGameiP7VehicleT2P8_fvector
L_1af728:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2214u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffc654u))); goto L_1af814;
L_1af734:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2214u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffc668u)));
    BZ_D(2) = BZ_SD(2) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(17) + 0x2140u); if (c) { goto L_1afad8; } }
    BZ_D(1) = 0x41b40000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(7) = bozo::sx32(BZ_W(29) + 0x24u); if (call.callGuest(8, 0x14ba40u, 0x1af760u)) return; // GetLockOn__8LauncherP7VehiclePP7VehiclePP8_fvectorf
L_1af760:;
    BZ_F(12) = BZ_W(0);
    BZ_D(1) = 0x41400000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(1) = 0x40a00000ull;
    BZ_F(14) = BZ_W(1);
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1dc008u, 0x1af77cu)) return; // mathfSetFVector__FP8_fvectorfff
L_1af77c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2018u)));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da298u, 0x1af790u)) return;
L_1af790:;
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x2760u);
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0x1d0u);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1af7a0u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1af7a0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x20u)));
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x24u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xeu);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(17) + 0x2270u), BZ_W(2)); if (call.callGuest(8, 0x1515b8u, 0x1af7c0u)) return; // CreateWeapon__7TheGameiP7VehicleT2P8_fvector
L_1af7c0:;
    st<uint32_t>(call, (BZ_W(17) + 0x2270u), BZ_W(0));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1fu);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x20u)));
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x24u))); if (call.callGuest(8, 0x1515b8u, 0x1af7dcu)) return; // CreateWeapon__7TheGameiP7VehicleT2P8_fvector
L_1af7dc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1fu);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x20u)));
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x24u))); if (call.callGuest(8, 0x1515b8u, 0x1af7f4u)) return; // CreateWeapon__7TheGameiP7VehicleT2P8_fvector
L_1af7f4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1fu);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x20u)));
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x24u))); if (call.callGuest(8, 0x1515b8u, 0x1af80cu)) return; // CreateWeapon__7TheGameiP7VehicleT2P8_fvector
L_1af80c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2214u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffc668u)));
L_1af814:;
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(3));
    st<uint32_t>(call, (BZ_W(17) + 0x2214u), BZ_W(2)); goto L_1b04c0;
L_1af820:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2140u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x21d4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2148u)));
    BZ_D(4) = BZ_SD(4) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(4) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u)); if (c) { goto L_1b04c4; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(17) + 0x21e8u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x2144u), BZ_W(2)); goto L_1b04c4;
L_1af850:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2000u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2214u))); goto L_1af8e0; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffc77cu)));
    BZ_D(2) = BZ_SD(2) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffc658u))); if (c) { goto L_1af8dc; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2214u)));
    BZ_D(2) = bozo::sx32(BZ_W(3) << 1);
    BZ_D(2) = BZ_SD(2) < BZ_SD(4) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(17) + 0x2620u); if (c) { goto L_1af8e4; } }
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0xd0u);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1da298u, 0x1af890u)) return;
L_1af890:;
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x2760u);
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0x1d0u);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1af8a0u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1af8a0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    st<uint32_t>(call, (BZ_W(17) + 0x2274u), BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xfu);
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1515b8u, 0x1af8c0u)) return; // CreateWeapon__7TheGameiP7VehicleT2P8_fvector
L_1af8c0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffc658u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2214u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 1);
    st<uint32_t>(call, (BZ_W(17) + 0x2274u), BZ_W(0));
    BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x2214u), BZ_W(3)); goto L_1af940;
L_1af8dc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2214u)));
L_1af8e0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffc658u)));
L_1af8e4:;
    BZ_D(2) = BZ_SD(3) < BZ_SD(4) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(17) + 0xd0u); if (c) { goto L_1af938; } }
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0x2620u);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1da298u, 0x1af8fcu)) return;
L_1af8fc:;
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x2760u);
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0x1d0u);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1af90cu)) return; // mathfAddVector__FP8_fvectorT0T0
L_1af90c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xfu);
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1515b8u, 0x1af924u)) return; // CreateWeapon__7TheGameiP7VehicleT2P8_fvector
L_1af924:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2214u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffc658u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(3));
    st<uint32_t>(call, (BZ_W(17) + 0x2214u), BZ_W(2)); goto L_1af940;
L_1af938:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x16d078u, 0x1af940u)) return; // playUniversalEmptySound__FP7Vehicle
L_1af940:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x580u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u)); if (c) { goto L_1b04c4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2000u)));
    st<uint32_t>(call, (BZ_W(2) + 0x20u), BZ_W(0)); goto L_1b04c4;
L_1af95c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffc658u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2214u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 1);
    BZ_D(2) = BZ_SD(2) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(17) + 0xd0u); if (c) { goto L_1b04c0; } }
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0x2620u);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1da298u, 0x1af980u)) return;
L_1af980:;
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x2760u);
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0x1d0u);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1af990u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1af990:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    st<uint32_t>(call, (BZ_W(17) + 0x2274u), BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xfu);
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1515b8u, 0x1af9b0u)) return; // CreateWeapon__7TheGameiP7VehicleT2P8_fvector
L_1af9b0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffc658u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2214u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 1);
    st<uint32_t>(call, (BZ_W(17) + 0x2274u), BZ_W(0)); goto L_1afa30;
L_1af9c4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2140u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u)); if (c) { goto L_1b04c4; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(17) + 0x21e8u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x23b0u), BZ_W(2)); goto L_1b04c4;
L_1af9e4:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(17) + 0x484u))));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u)); if (c) { goto L_1b04c4; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2214u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffc65cu)));
    BZ_D(2) = BZ_SD(2) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_1afad8; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x204cu)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d4ff8u, 0x1afa10u)) return; // hierSetSwitch__FP11_hierswitchi
L_1afa10:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2050u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d4ff8u, 0x1afa1cu)) return; // hierSetSwitch__FP11_hierswitchi
L_1afa1c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint8_t>(call, (BZ_W(17) + 0x48bu), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(17) + 0x484u), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2214u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffc65cu)));
L_1afa30:;
    BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x2214u), BZ_W(3)); goto L_1b04c0;
L_1afa3c:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(17) + 0x487u))));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); goto L_1b04c8; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2214u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffc660u)));
    BZ_D(2) = BZ_SD(2) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1afad8; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2018u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3cu);
    st<uint8_t>(call, (BZ_W(17) + 0x487u), static_cast<uint8_t>(BZ_W(2)));
    st<uint32_t>(call, (BZ_W(17) + 0x45cu), BZ_W(3));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(17) + 0x458u), BZ_W(0));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    st<uint8_t>(call, (BZ_W(6) + 0xcu), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x201cu)));
    st<uint8_t>(call, (BZ_W(2) + 0xcu), static_cast<uint8_t>(BZ_W(0))); if (call.callGuest(8, 0x15e598u, 0x1afa88u)) return; // shadow2ndOnOff__7Vehiclei
L_1afa88:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2214u)));
    BZ_D(9) = BZ_D(0) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffc660u)));
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x1d0u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2018u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x4bu);
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(3));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_F(13) = BZ_W(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x20u);
    st<uint32_t>(call, (BZ_W(17) + 0x2214u), BZ_W(2));
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e67d0u, 0x1afac4u)) return; // particleCreateFx__FP8_fvectorPA3_fifT0T1bf
L_1afac4:;
    st<uint32_t>(call, (BZ_W(17) + 0x2b10u), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x2b20u); if (call.callGuest(8, 0x16cc70u, 0x1afad0u)) return; // playCloakingSound__12VehicleSound
L_1afad0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u)); goto L_1b04c4;
L_1afad8:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x16d078u, 0x1afae0u)) return; // playUniversalEmptySound__FP7Vehicle
L_1afae0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u)); goto L_1b04c4;
L_1afae8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20a8u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xa0u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x160u); if (c) { goto L_1afb44; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x23bcu)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(17) + 0x21e8u), BZ_W(0)); goto L_1b04c0; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2140u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(4) != BZ_D(2); if (c) { st<uint32_t>(call, (BZ_W(17) + 0x21e8u), BZ_W(0)); goto L_1b04c0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x22c8u)));
    { const bool c = BZ_SD(2) <= 0; if (c) { st<uint32_t>(call, (BZ_W(17) + 0x21e8u), BZ_W(0)); goto L_1b04c0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x21d4u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x214cu)));
    BZ_D(2) = BZ_SD(2) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(17) + 0x21e8u), BZ_W(0)); goto L_1b04c0; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1eu);
    st<uint32_t>(call, (BZ_W(17) + 0x247cu), BZ_W(4));
    st<uint32_t>(call, (BZ_W(17) + 0x2480u), BZ_W(2)); goto L_1afcbc;
L_1afb44:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x120u); if (c) { goto L_1afb98; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x23bcu)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(17) + 0x21e8u), BZ_W(0)); goto L_1b04c0; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2140u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(4) != BZ_D(2); if (c) { st<uint32_t>(call, (BZ_W(17) + 0x21e8u), BZ_W(0)); goto L_1b04c0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x22c8u)));
    { const bool c = BZ_SD(2) <= 0; if (c) { st<uint32_t>(call, (BZ_W(17) + 0x21e8u), BZ_W(0)); goto L_1b04c0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x21d4u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x214cu)));
    BZ_D(2) = BZ_SD(2) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(17) + 0x21e8u), BZ_W(0)); goto L_1b04c0; } }
    st<uint8_t>(call, (BZ_W(17) + 0x593u), static_cast<uint8_t>(BZ_W(4)));
    st<uint32_t>(call, (BZ_W(17) + 0x2478u), BZ_W(4));
    st<uint8_t>(call, (BZ_W(17) + 0x5a5u), static_cast<uint8_t>(BZ_W(0))); goto L_1afcbc;
L_1afb98:;
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { st<uint32_t>(call, (BZ_W(17) + 0x21e8u), BZ_W(0)); goto L_1b04c0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x23bcu)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(17) + 0x21e8u), BZ_W(0)); goto L_1b04c0; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2140u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(5) != BZ_D(2); if (c) { st<uint32_t>(call, (BZ_W(17) + 0x21e8u), BZ_W(0)); goto L_1b04c0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x22c8u)));
    { const bool c = BZ_SD(2) <= 0; if (c) { st<uint32_t>(call, (BZ_W(17) + 0x21e8u), BZ_W(0)); goto L_1b04c0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x21d4u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x214cu)));
    BZ_D(2) = BZ_SD(2) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(17) + 0x21e8u), BZ_W(0)); goto L_1b04c0; } }
    st<uint8_t>(call, (BZ_W(17) + 0x5a5u), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    st<uint8_t>(call, (BZ_W(17) + 0x593u), static_cast<uint8_t>(BZ_W(5)));
    st<uint32_t>(call, (BZ_W(17) + 0x24c4u), BZ_W(5)); if (call.callGuest(8, 0x17d6a8u, 0x1afbf0u)) return; // activateHearseMachineGunPopupSound__FP7Vehicle
L_1afbf0:;
    st<uint32_t>(call, (BZ_W(17) + 0x21e8u), BZ_W(0)); goto L_1b04c0;
L_1afbf8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2140u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { st<uint32_t>(call, (BZ_W(17) + 0x21e8u), BZ_W(0)); goto L_1b04c0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x22c8u)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(2) = bozo::sx32(BZ_W(0) + 0xa0u); if (c) { goto L_1afcbc; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20a8u)));
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { st<uint32_t>(call, (BZ_W(17) + 0x21e8u), BZ_W(0)); goto L_1b04c0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x23bcu)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(17) + 0x21e8u), BZ_W(0)); goto L_1b04c0; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1eu); goto L_1afcb4;
L_1afc38:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2140u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { st<uint32_t>(call, (BZ_W(17) + 0x21e8u), BZ_W(0)); goto L_1b04c0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x22c8u)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(2) = bozo::sx32(BZ_W(0) + 0xa0u); if (c) { goto L_1afcbc; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20a8u)));
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { st<uint32_t>(call, (BZ_W(17) + 0x21e8u), BZ_W(0)); goto L_1b04c0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x23bcu)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(17) + 0x21e8u), BZ_W(0)); goto L_1b04c0; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1eu); goto L_1afcb4;
L_1afc78:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2140u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { st<uint32_t>(call, (BZ_W(17) + 0x21e8u), BZ_W(0)); goto L_1b04c0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x22c8u)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(2) = bozo::sx32(BZ_W(0) + 0xa0u); if (c) { goto L_1afcbc; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20a8u)));
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { st<uint32_t>(call, (BZ_W(17) + 0x21e8u), BZ_W(0)); goto L_1b04c0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x23bcu)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(17) + 0x21e8u), BZ_W(0)); goto L_1b04c0; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3cu);
L_1afcb4:;
    st<uint32_t>(call, (BZ_W(17) + 0x247cu), BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x2480u), BZ_W(3));
L_1afcbc:;
    st<uint32_t>(call, (BZ_W(17) + 0x21e8u), BZ_W(0)); goto L_1b04c0;
L_1afcc4:;
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(17) + 0x489u));
    BZ_D(2) = BZ_D(2) ^ 0x1ull;
    { const bool c = BZ_D(2) == BZ_D(0); st<uint8_t>(call, (BZ_W(17) + 0x489u), static_cast<uint8_t>(BZ_W(2))); if (c) { goto L_1afd3c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xbfu);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20c0u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(8) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x112358u, 0x1afcecu)) return; // AddMessage__7TheGameiiii
L_1afcec:;
    BZ_D(1) = 0x42c80000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1eu);
    st<uint8_t>(call, (BZ_W(17) + 0x48eu), static_cast<uint8_t>(BZ_W(3)));
    st<uint32_t>(call, (BZ_W(17) + 0x410u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x22c4u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(17) + 0x22d8u), BZ_W(2));
    st<uint8_t>(call, (BZ_W(17) + 0x48cu), static_cast<uint8_t>(BZ_W(3)));
    st<uint8_t>(call, (BZ_W(17) + 0x48au), static_cast<uint8_t>(BZ_W(3)));
    st<uint8_t>(call, (BZ_W(17) + 0x48bu), static_cast<uint8_t>(BZ_W(0)));
    st<uint32_t>(call, (BZ_W(17) + 0x22c8u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x22ccu), BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x22d0u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x22dcu), BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x22d4u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x22e0u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x22e4u), BZ_W(2)); goto L_1afd68;
L_1afd3c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xc7u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20c0u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(8) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x112358u, 0x1afd54u)) return; // AddMessage__7TheGameiiii
L_1afd54:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint8_t>(call, (BZ_W(17) + 0x48cu), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(17) + 0x48bu), static_cast<uint8_t>(BZ_W(2)));
    st<uint8_t>(call, (BZ_W(17) + 0x48au), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(17) + 0x48eu), static_cast<uint8_t>(BZ_W(0)));
L_1afd68:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20b4u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xa00u);
    st<uint8_t>(call, (BZ_W(17) + 0x593u), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(4));
    st<uint8_t>(call, (BZ_W(17) + 0x5a5u), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(17) + 0x594u), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(2) = BZ_D(2) | 0xbe50ull;
    st<uint8_t>(call, (BZ_W(17) + 0x5a6u), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    st<uint8_t>(call, (BZ_W(17) + 0x591u), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(17) + 0x5a3u), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint8_t>(call, (BZ_W(17) + 0x592u), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(17) + 0x5a4u), static_cast<uint8_t>(BZ_W(0)));
    st<uint32_t>(call, (BZ_W(17) + 0x21d4u), BZ_W(0));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x7e4u); if (call.callGuest(8, 0x186880u, 0x1afdb8u)) return; // playFoundGodModeSound__8HudSoundP7Vehicle
L_1afdb8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u)); goto L_1b04c4;
L_1afdc0:;
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(17) + 0x48au));
    BZ_D(2) = BZ_D(2) ^ 0x1ull;
    { const bool c = BZ_D(2) == BZ_D(0); st<uint8_t>(call, (BZ_W(17) + 0x48au), static_cast<uint8_t>(BZ_W(2))); if (c) { goto L_1afdf0; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xc1u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20c0u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(8) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x112358u, 0x1afde8u)) return; // AddMessage__7TheGameiiii
L_1afde8:;
    st<uint8_t>(call, (BZ_W(17) + 0x48bu), static_cast<uint8_t>(BZ_W(0))); goto L_1afe14;
L_1afdf0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xc9u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20c0u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(8) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x112358u, 0x1afe08u)) return; // AddMessage__7TheGameiiii
L_1afe08:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint8_t>(call, (BZ_W(17) + 0x489u), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(17) + 0x48bu), static_cast<uint8_t>(BZ_W(2)));
L_1afe14:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20b4u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xa00u);
    st<uint8_t>(call, (BZ_W(17) + 0x593u), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(4));
    st<uint8_t>(call, (BZ_W(17) + 0x5a5u), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(17) + 0x594u), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(2) = BZ_D(2) | 0xbe50ull;
    st<uint8_t>(call, (BZ_W(17) + 0x5a6u), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    st<uint8_t>(call, (BZ_W(17) + 0x591u), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(17) + 0x5a3u), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint8_t>(call, (BZ_W(17) + 0x592u), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(17) + 0x5a4u), static_cast<uint8_t>(BZ_W(0)));
    st<uint32_t>(call, (BZ_W(17) + 0x21d4u), BZ_W(0));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(3)); goto L_1b0374;
L_1afe60:;
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(17) + 0x48du));
    BZ_D(2) = BZ_D(2) ^ 0x1ull;
    { const bool c = BZ_D(2) == BZ_D(0); st<uint8_t>(call, (BZ_W(17) + 0x48du), static_cast<uint8_t>(BZ_W(2))); if (c) { goto L_1afe90; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xc2u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20c0u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(8) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x112358u, 0x1afe88u)) return; // AddMessage__7TheGameiiii
L_1afe88:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20b4u))); goto L_1afeac;
L_1afe90:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xcau);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20c0u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(8) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x112358u, 0x1afea8u)) return; // AddMessage__7TheGameiiii
L_1afea8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20b4u)));
L_1afeac:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xa00u);
    st<uint8_t>(call, (BZ_W(17) + 0x593u), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(4));
    st<uint8_t>(call, (BZ_W(17) + 0x5a5u), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(17) + 0x594u), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(2) = BZ_D(2) | 0xbe50ull;
    st<uint8_t>(call, (BZ_W(17) + 0x5a6u), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    st<uint8_t>(call, (BZ_W(17) + 0x591u), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(17) + 0x5a3u), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint8_t>(call, (BZ_W(17) + 0x592u), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(17) + 0x5a4u), static_cast<uint8_t>(BZ_W(0)));
    st<uint32_t>(call, (BZ_W(17) + 0x21d4u), BZ_W(0));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(3)); goto L_1b0374;
L_1afef4:;
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(17) + 0x48cu));
    BZ_D(2) = BZ_D(2) ^ 0x1ull;
    { const bool c = BZ_D(2) == BZ_D(0); st<uint8_t>(call, (BZ_W(17) + 0x48cu), static_cast<uint8_t>(BZ_W(2))); if (c) { goto L_1aff60; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20c0u)));
    st<uint8_t>(call, (BZ_W(17) + 0x48eu), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xc0u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (call.callGuest(8, 0x112358u, 0x1aff24u)) return; // AddMessage__7TheGameiiii
L_1aff24:;
    BZ_D(1) = 0x42c80000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1eu);
    st<uint32_t>(call, (BZ_W(17) + 0x22d8u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x410u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x22c4u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(17) + 0x22c8u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x22ccu), BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x22d0u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x22dcu), BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x22d4u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x22e0u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x22e4u), BZ_W(2)); goto L_1aff80;
L_1aff60:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xc8u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20c0u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(8) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x112358u, 0x1aff78u)) return; // AddMessage__7TheGameiiii
L_1aff78:;
    st<uint8_t>(call, (BZ_W(17) + 0x489u), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(17) + 0x48eu), static_cast<uint8_t>(BZ_W(0)));
L_1aff80:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20b4u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xa00u);
    st<uint8_t>(call, (BZ_W(17) + 0x593u), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(4));
    st<uint8_t>(call, (BZ_W(17) + 0x5a5u), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(17) + 0x594u), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(2) = BZ_D(2) | 0xbe50ull;
    st<uint8_t>(call, (BZ_W(17) + 0x5a6u), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    st<uint8_t>(call, (BZ_W(17) + 0x591u), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(17) + 0x5a3u), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint8_t>(call, (BZ_W(17) + 0x592u), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(17) + 0x5a4u), static_cast<uint8_t>(BZ_W(0)));
    st<uint32_t>(call, (BZ_W(17) + 0x21d4u), BZ_W(0));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(3)); goto L_1b0374;
L_1affcc:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2214u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x64u);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { ctx->pc = 0x1affe0u; bozo_break(rdram, ctx, rt, 0x7u); goto L_1affe4; } }
L_1affe4:;
    bozo::div(ctx->hi, ctx->lo, BZ_W(3), BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x2214u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x410u), BZ_F(0));
    BZ_D(3) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(17) + 0x22c4u), BZ_W(0));
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0x2140u);
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x22c8u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(6) = ctx->lo;
L_1b0008:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffffffu);
    st<uint32_t>(call, BZ_W(4), BZ_W(0));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4u);
    { const bool c = BZ_SD(5) >= 0;  if (c) { if (call.checkpoint(32, 0x1b0008u)) return; goto L_1b0008; } }
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x19u);
    BZ_D(3) = BZ_SD(2) < 26ll ? 1u : 0u;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb440u));
    if (BZ_D(3) == 0) BZ_D(2) = BZ_D(4);
    BZ_F(12) = BZ_W(2);
    BZ_F(12) = bozo::ps2f::fromInt(BZ_F(12));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(0)); if (call.callGuest(8, 0x1ae0c8u, 0x1b0050u)) return; // vehicleRestoreHealth__7Vehiclef
L_1b0050:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2140u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(1) = 0x40000000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x14c958u, 0x1b006cu)) return; // ReverseAnimation__8LauncherP7Vehicleifi
L_1b006c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xc3u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20c0u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(8) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x112358u, 0x1b0084u)) return; // AddMessage__7TheGameiiii
L_1b0084:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x23bcu)));
    st<uint32_t>(call, (BZ_W(17) + 0x22c4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x410u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x2208u), BZ_W(0));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(17) + 0x220cu), BZ_W(0)); if (c) { goto L_1b00a4; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(17) + 0x23c0u), BZ_W(2));
L_1b00a4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20a8u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x20u);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x243cu))); goto L_1b00d0; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2140u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x243cu))); goto L_1b00d0; } }
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x2820u); if (call.callGuest(8, 0x17cdb0u, 0x1b00ccu)) return; // terminateChargerSpecialChargeUpSound__13LauncherSound
L_1b00cc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x243cu)));
L_1b00d0:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u); if (c) { goto L_1b0188; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20a8u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20a4u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(1) = 0x40000000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x6u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x14u); if (call.callGuest(8, 0x1bdc20u, 0x1b00f8u)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_1b00f8:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x1be2e0u, 0x1b0104u)) return; // animationSetSpeed__FR11_animHandlef
L_1b0104:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bdee0u, 0x1b0110u)) return; // animationStartReverse__FR11_animHandleb
L_1b0110:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20a8u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20a4u)));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x16u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x6u); if (call.callGuest(8, 0x1bdc20u, 0x1b0128u)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_1b0128:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x1be2e0u, 0x1b0134u)) return; // animationSetSpeed__FR11_animHandlef
L_1b0134:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bdee0u, 0x1b0140u)) return; // animationStartReverse__FR11_animHandleb
L_1b0140:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20a8u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20a4u)));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x17u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x6u); if (call.callGuest(8, 0x1bdc20u, 0x1b0158u)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_1b0158:;
    BZ_F(12) = BZ_F(20);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1be2e0u, 0x1b0164u)) return; // animationSetSpeed__FR11_animHandlef
L_1b0164:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bdee0u, 0x1b0170u)) return; // animationStartReverse__FR11_animHandleb
L_1b0170:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(17) + 0x243cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x2440u), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x2820u);
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x17be30u, 0x1b0188u)) return; // triggerSweettoothFoldingInSound__13LauncherSoundP7Vehicle
L_1b0188:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2394u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_1b01a8; } }
    BZ_D(4) = 0x190000ull;
    BZ_D(4) = BZ_D(4) | 0xc20ull;
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4)); if (call.callGuest(8, 0x1bab00u, 0x1b01a8u)) return; // ClearSatelliteReticle__7WeaponsP7Vehicle
L_1b01a8:;
    st<uint8_t>(call, (BZ_W(17) + 0x593u), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    st<uint8_t>(call, (BZ_W(17) + 0x5a5u), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(17) + 0x594u), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(17) + 0x5a6u), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(17) + 0x591u), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(17) + 0x5a3u), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(17) + 0x592u), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(17) + 0x5a4u), static_cast<uint8_t>(BZ_W(0)));
    st<uint32_t>(call, (BZ_W(17) + 0x21d4u), BZ_W(0)); if (call.callGuest(8, 0x16d020u, 0x1b01d4u)) return; // playEnergyForHealthSound__FP7Vehicle
L_1b01d4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u)); goto L_1b04c4;
L_1b01dc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2234u)));
    BZ_D(2) = BZ_D(2) ^ 0x1ull;
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(17) + 0x2234u), BZ_W(2)); if (c) { goto L_1b020c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xc4u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20c0u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(8) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x112358u, 0x1b0204u)) return; // AddMessage__7TheGameiiii
L_1b0204:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20b4u))); goto L_1b0228;
L_1b020c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xcbu);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20c0u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(8) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x112358u, 0x1b0224u)) return; // AddMessage__7TheGameiiii
L_1b0224:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20b4u)));
L_1b0228:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xa00u);
    st<uint8_t>(call, (BZ_W(17) + 0x593u), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(4));
    st<uint8_t>(call, (BZ_W(17) + 0x5a5u), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(17) + 0x594u), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(2) = BZ_D(2) | 0xbe50ull;
    st<uint8_t>(call, (BZ_W(17) + 0x5a6u), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    st<uint8_t>(call, (BZ_W(17) + 0x591u), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(17) + 0x5a3u), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint8_t>(call, (BZ_W(17) + 0x592u), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(17) + 0x5a4u), static_cast<uint8_t>(BZ_W(0)));
    st<uint32_t>(call, (BZ_W(17) + 0x21d4u), BZ_W(0));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(3)); goto L_1b0374;
L_1b0270:;
    BZ_D(4) = 0x250000ull;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(6) = 0x250000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xau);
    st<uint32_t>(call, (BZ_W(4) + 0xffffc7c0u), BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xc5u);
    st<uint32_t>(call, (BZ_W(6) + 0xffffc808u), BZ_W(3));
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20c0u))); if (call.callGuest(8, 0x112358u, 0x1b02a0u)) return; // AddMessage__7TheGameiiii
L_1b02a0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20b4u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xa00u);
    st<uint8_t>(call, (BZ_W(17) + 0x593u), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(4));
    st<uint8_t>(call, (BZ_W(17) + 0x5a5u), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(17) + 0x594u), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(2) = BZ_D(2) | 0xbe50ull;
    st<uint8_t>(call, (BZ_W(17) + 0x5a6u), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    st<uint8_t>(call, (BZ_W(17) + 0x591u), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(17) + 0x5a3u), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint8_t>(call, (BZ_W(17) + 0x592u), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(17) + 0x5a4u), static_cast<uint8_t>(BZ_W(0)));
    st<uint32_t>(call, (BZ_W(17) + 0x21d4u), BZ_W(0));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(3)); goto L_1b0374;
L_1b02ec:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20a8u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x120u);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { st<uint8_t>(call, (BZ_W(17) + 0x5a4u), static_cast<uint8_t>(BZ_W(0))); goto L_1b032c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x23bcu)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint8_t>(call, (BZ_W(17) + 0x5a4u), static_cast<uint8_t>(BZ_W(0))); goto L_1b032c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x22c8u)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1b0328; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint32_t>(call, (BZ_W(17) + 0x24c4u), BZ_W(2));
    st<uint8_t>(call, (BZ_W(17) + 0x593u), static_cast<uint8_t>(BZ_W(3)));
    st<uint32_t>(call, (BZ_W(17) + 0x2140u), BZ_W(3));
    st<uint8_t>(call, (BZ_W(17) + 0x5a5u), static_cast<uint8_t>(BZ_W(0)));
L_1b0328:;
    st<uint8_t>(call, (BZ_W(17) + 0x5a4u), static_cast<uint8_t>(BZ_W(0)));
L_1b032c:;
    st<uint8_t>(call, (BZ_W(17) + 0x591u), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(17) + 0x5a3u), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(17) + 0x592u), static_cast<uint8_t>(BZ_W(0))); goto L_1b04c0;
L_1b033c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2000u)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1b04c0; } }
    st<uint32_t>(call, (BZ_W(3) + 0x28u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(3) + 0x24u), BZ_W(2));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xa00u);
    BZ_D(3) = 0x1a0000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20b4u)));
    BZ_D(3) = BZ_D(3) | 0xbe50ull;
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(6));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
L_1b0374:;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x7e4u); if (call.callGuest(8, 0x1867c0u, 0x1b037cu)) return; // playUniversalYouDidGoodSound__8HudSoundP7Vehicle
L_1b037c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u)); goto L_1b04c4;
L_1b0384:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2000u)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(7) = BZ_D(0) + BZ_D(0); if (c) { goto L_1b04c0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x24u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u)); if (c) { goto L_1b04c4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x28u)));
    BZ_D(2) = BZ_SD(2) < 601ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); goto L_1b04c8; } }
    BZ_D(11) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
L_1b03b8:;
    BZ_D(2) = 0x10000ull;
    BZ_D(4) = bozo::sx32(BZ_W(7) << 2);
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(9) + BZ_W(2));
    BZ_D(6) = BZ_SD(7) < 14ll ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(4));
    st<uint32_t>(call, (BZ_W(3) + 0x2220u), BZ_W(0));
    BZ_D(5) = BZ_D(3) + BZ_D(0);
    BZ_D(2) = BZ_D(3) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(5) + 0x2258u), BZ_W(0));
    { const bool c = BZ_D(6) != BZ_D(0); st<uint32_t>(call, (BZ_W(2) + 0x2290u), BZ_W(0)); if (c) { if (call.checkpoint(32, 0x1b03b8u)) return; goto L_1b03b8; } }
    BZ_D(6) = 0x10000ull;
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x20u);
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x200u);
    BZ_D(6) = BZ_D(6) | 0xa220ull;
L_1b0400:;
    { const bool c = BZ_D(7) == BZ_D(10); BZ_D(5) = bozo::sx32(BZ_W(7) + 0x20u); if (c) { goto L_1b0448; } }
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(9) + BZ_W(6));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xfu);
L_1b0418:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0xa8u)));
    { const bool c = BZ_D(2) != BZ_D(7); if (c) { BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffffffu); goto L_1b0438; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_D(2) != BZ_D(8); st<uint32_t>(call, (BZ_W(3) + 0xffffff6cu), BZ_W(0)); if (c) { goto L_1b0434; } }
    st<uint32_t>(call, BZ_W(3), BZ_W(0));
L_1b0434:;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffffffu);
L_1b0438:;
    { const bool c = BZ_SD(4) >= 0; BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u); if (c) { if (call.checkpoint(32, 0x1b0418u)) return; goto L_1b0418; } }
    BZ_D(7) = BZ_D(5) + BZ_D(0); goto L_1b044c;
L_1b0448:;
    BZ_D(7) = BZ_D(5) + BZ_D(0);
L_1b044c:;
    BZ_D(2) = BZ_SD(7) < 513ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = 0x10000ull; if (c) { if (call.checkpoint(32, 0x1b0400u)) return; goto L_1b0400; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20b4u)));
    BZ_D(2) = BZ_D(2) | 0xa21cull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(2) = bozo::sx32(BZ_W(9) + BZ_W(2));
L_1b0468:;
    st<uint32_t>(call, BZ_W(2), BZ_W(0));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffffcu);
    { const bool c = BZ_SD(3) >= 0;  if (c) { if (call.checkpoint(32, 0x1b0468u)) return; goto L_1b0468; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xa00u);
    BZ_D(2) = 0x1a0000ull;
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(5), BZ_W(4));
    BZ_D(2) = BZ_D(2) | 0xbe50ull;
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(11) + BZ_W(4));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x7e4u); if (call.callGuest(8, 0x186880u, 0x1b04a8u)) return; // playFoundGodModeSound__8HudSoundP7Vehicle
L_1b04a8:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20c0u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xe8u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x112358u, 0x1b04c0u)) return; // AddMessage__7TheGameiiii
L_1b04c0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
L_1b04c4:;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
L_1b04c8:;
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x60u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); return; }
}
TMB_RESUMES(0x1af4c0, 0x1af4fcu, 0x1af510u, 0x1af52cu, 0x1af570u, 0x1af58cu, 0x1af5b8u, 0x1af5d4u, 0x1af628u, 0x1af648u, 0x1af680u, 0x1af6a0u, 0x1af6d0u, 0x1af6ecu, 0x1af700u, 0x1af710u, 0x1af728u, 0x1af734u, 0x1af760u, 0x1af77cu, 0x1af790u, 0x1af7a0u, 0x1af7c0u, 0x1af7dcu, 0x1af7f4u, 0x1af80cu, 0x1af814u, 0x1af820u, 0x1af850u, 0x1af890u, 0x1af8a0u, 0x1af8c0u, 0x1af8dcu, 0x1af8e0u, 0x1af8e4u, 0x1af8fcu, 0x1af90cu, 0x1af924u, 0x1af938u, 0x1af940u, 0x1af95cu, 0x1af980u, 0x1af990u, 0x1af9b0u, 0x1af9c4u, 0x1af9e4u, 0x1afa10u, 0x1afa1cu, 0x1afa30u, 0x1afa3cu, 0x1afa88u, 0x1afac4u, 0x1afad0u, 0x1afad8u, 0x1afae0u, 0x1afae8u, 0x1afb44u, 0x1afb98u, 0x1afbf0u, 0x1afbf8u, 0x1afc38u, 0x1afc78u, 0x1afcb4u, 0x1afcbcu, 0x1afcc4u, 0x1afcecu, 0x1afd3cu, 0x1afd54u, 0x1afd68u, 0x1afdb8u, 0x1afdc0u, 0x1afde8u, 0x1afdf0u, 0x1afe08u, 0x1afe14u, 0x1afe60u, 0x1afe88u, 0x1afe90u, 0x1afea8u, 0x1afeacu, 0x1afef4u, 0x1aff24u, 0x1aff60u, 0x1aff78u, 0x1aff80u, 0x1affccu, 0x1affe4u, 0x1b0008u, 0x1b0050u, 0x1b006cu, 0x1b0084u, 0x1b00a4u, 0x1b00ccu, 0x1b00d0u, 0x1b00f8u, 0x1b0104u, 0x1b0110u, 0x1b0128u, 0x1b0134u, 0x1b0140u, 0x1b0158u, 0x1b0164u, 0x1b0170u, 0x1b0188u, 0x1b01a8u, 0x1b01d4u, 0x1b01dcu, 0x1b0204u, 0x1b020cu, 0x1b0224u, 0x1b0228u, 0x1b0270u, 0x1b02a0u, 0x1b02ecu, 0x1b0328u, 0x1b032cu, 0x1b033cu, 0x1b0374u, 0x1b037cu, 0x1b0384u, 0x1b03b8u, 0x1b0400u, 0x1b0418u, 0x1b0434u, 0x1b0438u, 0x1b0448u, 0x1b044cu, 0x1b0468u, 0x1b04a8u, 0x1b04c0u, 0x1b04c4u, 0x1b04c8u);

TMB_WAITS(0x1af4c0);
// figureOutForceField__7Vehicle
TMB_ROUTINE(0x1b04d8, "figureOutForceField__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1b0538u: goto L_1b0538;
    case 0x1b0540u: goto L_1b0540;
    case 0x1b0548u: goto L_1b0548;
    case 0x1b0550u: goto L_1b0550;
    case 0x1b0558u: goto L_1b0558;
    default: break;
    }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x3f8u)));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x3fcu)));
    BZ_D(7) = BZ_SD(2) < 1ll ? 1u : 0u;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x400u)));
    BZ_D(3) = BZ_SD(6) < BZ_SD(3) ? 1u : 0u;
    BZ_D(2) = bozo::sx32(BZ_W(7) + 0x1u);
    if (BZ_D(3) == 0) BZ_D(7) = BZ_D(2);
    BZ_D(5) = BZ_SD(6) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x404u)));
    BZ_D(2) = bozo::sx32(BZ_W(7) + 0x1u);
    if (BZ_D(5) == 0) BZ_D(7) = BZ_D(2);
    BZ_D(6) = BZ_SD(6) < BZ_SD(3) ? 1u : 0u;
    BZ_D(2) = bozo::sx32(BZ_W(7) + 0x1u);
    if (BZ_D(6) == 0) BZ_D(7) = BZ_D(2);
    BZ_D(3) = BZ_D(7) < 0x5ull ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = 0x4f0000ull; if (c) { goto L_1b0558; } }
    BZ_D(3) = bozo::sx32(BZ_W(7) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1a50u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const uint32_t target = BZ_W(4);   switch (target) { case 0x1b0558u: goto L_1b0558; case 0x1b0538u: goto L_1b0538; case 0x1b0540u: goto L_1b0540; case 0x1b0548u: goto L_1b0548; case 0x1b0550u: goto L_1b0550; default: break; } call.jumpGuest(target); return; }
L_1b0538:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u); call.jumpGuest(0x12d030u); return; /* forceFieldSetState__Fi */
L_1b0540:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x6u); call.jumpGuest(0x12d030u); return; /* forceFieldSetState__Fi */
L_1b0548:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x7u); call.jumpGuest(0x12d030u); return; /* forceFieldSetState__Fi */
L_1b0550:;
    BZ_D(4) = BZ_D(0) + BZ_D(0); call.jumpGuest(0x12d030u); return; /* forceFieldSetState__Fi */
L_1b0558:;
    { return; }
}
TMB_RESUMES(0x1b04d8, 0x1b0538u, 0x1b0540u, 0x1b0548u, 0x1b0550u, 0x1b0558u);

// SetCarOnFire__7Vehicle
TMB_ROUTINE(0x1b0560, "SetCarOnFire__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1b0590u: goto L_1b0590;
    case 0x1b05d4u: goto L_1b05d4;
    case 0x1b05e8u: goto L_1b05e8;
    case 0x1b060cu: goto L_1b060c;
    case 0x1b0620u: goto L_1b0620;
    case 0x1b0654u: goto L_1b0654;
    case 0x1b0668u: goto L_1b0668;
    case 0x1b068cu: goto L_1b068c;
    case 0x1b06a8u: goto L_1b06a8;
    case 0x1b06d4u: goto L_1b06d4;
    case 0x1b06f8u: goto L_1b06f8;
    case 0x1b0718u: goto L_1b0718;
    case 0x1b073cu: goto L_1b073c;
    case 0x1b075cu: goto L_1b075c;
    case 0x1b0778u: goto L_1b0778;
    case 0x1b079cu: goto L_1b079c;
    case 0x1b07c0u: goto L_1b07c0;
    case 0x1b07e4u: goto L_1b07e4;
    case 0x1b0808u: goto L_1b0808;
    case 0x1b0824u: goto L_1b0824;
    case 0x1b0844u: goto L_1b0844;
    case 0x1b085cu: goto L_1b085c;
    case 0x1b0860u: goto L_1b0860;
    case 0x1b0868u: goto L_1b0868;
    case 0x1b0874u: goto L_1b0874;
    case 0x1b0878u: goto L_1b0878;
    case 0x1b0880u: goto L_1b0880;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x40u), BZ_F(20));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x485u))));
    { const bool c = BZ_D(2) != BZ_D(17); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u))); goto L_1b0590; } }
    st<uint32_t>(call, (BZ_W(16) + 0x460u), BZ_W(0)); goto L_1b0878;
L_1b0590:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x100u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = BZ_SD(3) < 257ll ? 1u : 0u; if (c) { goto L_1b06f8; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x80u); if (c) { goto L_1b0620; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = BZ_SD(3) < 129ll ? 1u : 0u; if (c) { goto L_1b06a8; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x40u); if (c) { goto L_1b05e8; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = BZ_SD(3) < 65ll ? 1u : 0u; if (c) { goto L_1b06a8; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x20u); if (c) { goto L_1b05d4; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_1b06a8; } }
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); goto L_1b0880;
L_1b05d4:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x60u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_1b06f8; } }
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); goto L_1b0880;
L_1b05e8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xc0u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = BZ_SD(3) < 193ll ? 1u : 0u; if (c) { goto L_1b06f8; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xa0u); if (c) { goto L_1b060c; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_1b06a8; } }
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); goto L_1b0880;
L_1b060c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xe0u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_1b06a8; } }
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); goto L_1b0880;
L_1b0620:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x180u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = BZ_SD(3) < 385ll ? 1u : 0u; if (c) { goto L_1b06f8; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x140u); if (c) { goto L_1b0668; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = BZ_SD(3) < 321ll ? 1u : 0u; if (c) { goto L_1b06d4; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x120u); if (c) { goto L_1b0654; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_1b06a8; } }
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); goto L_1b0880;
L_1b0654:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x160u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_1b06a8; } }
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); goto L_1b0880;
L_1b0668:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1c0u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = BZ_SD(3) < 449ll ? 1u : 0u; if (c) { goto L_1b0778; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1a0u); if (c) { goto L_1b068c; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_1b073c; } }
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); goto L_1b0880;
L_1b068c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1e0u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x220u); if (c) { goto L_1b07c0; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_1b0778; } }
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); goto L_1b0880;
L_1b06a8:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x1d0u);
    BZ_F(13) = BZ_W(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x20u);
    st<uint8_t>(call, (BZ_W(16) + 0x485u), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_D(7) = BZ_D(0) + BZ_D(0); goto L_1b0868;
L_1b06d4:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x1d0u);
    st<uint8_t>(call, (BZ_W(16) + 0x485u), static_cast<uint8_t>(BZ_W(17)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb444u));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x20u);
    BZ_F(13) = BZ_W(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0); goto L_1b0868;
L_1b06f8:;
    BZ_F(20) = BZ_W(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(1) = 0x40400000ull;
    BZ_F(14) = BZ_W(1);
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(20);
    BZ_F(15) = BZ_F(20); if (call.callGuest(8, 0x1dc018u, 0x1b0718u)) return; // mathfSetFVector__FP8_fvectorffff
L_1b0718:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(1) = 0x3fa00000ull;
    BZ_F(12) = BZ_W(1);
    BZ_F(13) = BZ_F(20);
    st<uint8_t>(call, (BZ_W(16) + 0x485u), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x20u);
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x1d0u); goto L_1b0860;
L_1b073c:;
    BZ_F(20) = BZ_W(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(1) = 0x40c00000ull;
    BZ_F(14) = BZ_W(1);
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(20);
    BZ_F(15) = BZ_F(20); if (call.callGuest(8, 0x1dc018u, 0x1b075cu)) return; // mathfSetFVector__FP8_fvectorffff
L_1b075c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    BZ_F(13) = BZ_F(20);
    st<uint8_t>(call, (BZ_W(16) + 0x485u), static_cast<uint8_t>(BZ_W(17)));
    BZ_D(1) = 0x3fe00000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x1d0u); goto L_1b085c;
L_1b0778:;
    BZ_F(20) = BZ_W(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(1) = 0xffffffffc0a00000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(1) = 0x41100000ull;
    BZ_F(14) = BZ_W(1);
    BZ_F(12) = BZ_F(20);
    BZ_F(15) = BZ_F(20); if (call.callGuest(8, 0x1dc018u, 0x1b079cu)) return; // mathfSetFVector__FP8_fvectorffff
L_1b079c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(1) = 0x40200000ull;
    BZ_F(12) = BZ_W(1);
    BZ_F(13) = BZ_F(20);
    st<uint8_t>(call, (BZ_W(16) + 0x485u), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x20u);
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x1d0u); goto L_1b0860;
L_1b07c0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x580u)));
    { const bool c = BZ_D(2) == BZ_D(17); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_1b07e4; } }
    BZ_D(4) = 0x1b0000ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xeu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db0u)));
    { const bool c = BZ_D(3) == BZ_D(5); if (c) { BZ_D(4) = BZ_D(29) + BZ_D(0); goto L_1b0824; } }
L_1b07e4:;
    BZ_F(20) = BZ_W(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(1) = 0xffffffffc0a00000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(1) = 0x41100000ull;
    BZ_F(14) = BZ_W(1);
    BZ_F(12) = BZ_F(20);
    BZ_F(15) = BZ_F(20); if (call.callGuest(8, 0x1dc018u, 0x1b0808u)) return; // mathfSetFVector__FP8_fvectorffff
L_1b0808:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    BZ_F(13) = BZ_F(20);
    st<uint8_t>(call, (BZ_W(16) + 0x485u), static_cast<uint8_t>(BZ_W(17)));
    BZ_D(1) = 0x40200000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x1d0u); goto L_1b085c;
L_1b0824:;
    BZ_F(20) = BZ_W(0);
    BZ_D(1) = 0xffffffffc1700000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(1) = 0x41700000ull;
    BZ_F(14) = BZ_W(1);
    BZ_F(12) = BZ_F(20);
    BZ_F(15) = BZ_F(20); if (call.callGuest(8, 0x1dc018u, 0x1b0844u)) return; // mathfSetFVector__FP8_fvectorffff
L_1b0844:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    BZ_F(13) = BZ_F(20);
    st<uint8_t>(call, (BZ_W(16) + 0x485u), static_cast<uint8_t>(BZ_W(17)));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x1d0u);
    BZ_D(1) = 0x40600000ull;
    BZ_F(12) = BZ_W(1);
L_1b085c:;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x20u);
L_1b0860:;
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_D(7) = BZ_D(29) + BZ_D(0);
L_1b0868:;
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(9) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e67d0u, 0x1b0874u)) return; // particleCreateFx__FP8_fvectorPA3_fifT0T1bf
L_1b0874:;
    st<uint32_t>(call, (BZ_W(16) + 0x2b14u), BZ_W(2));
L_1b0878:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
L_1b0880:;
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x40u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x1b0560, 0x1b0590u, 0x1b05d4u, 0x1b05e8u, 0x1b060cu, 0x1b0620u, 0x1b0654u, 0x1b0668u, 0x1b068cu, 0x1b06a8u, 0x1b06d4u, 0x1b06f8u, 0x1b0718u, 0x1b073cu, 0x1b075cu, 0x1b0778u, 0x1b079cu, 0x1b07c0u, 0x1b07e4u, 0x1b0808u, 0x1b0824u, 0x1b0844u, 0x1b085cu, 0x1b0860u, 0x1b0868u, 0x1b0874u, 0x1b0878u, 0x1b0880u);

}
