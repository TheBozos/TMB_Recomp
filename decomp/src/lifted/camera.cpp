// TMB decompilation: camera, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// Init__6Camera
TMB_ROUTINE(0x112e50, "Init__6Camera", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x112ef8u: goto L_112ef8;
    case 0x112f00u: goto L_112f00;
    case 0x112f58u: goto L_112f58;
    case 0x112fb8u: goto L_112fb8;
    case 0x113008u: goto L_113008;
    case 0x113018u: goto L_113018;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff20u);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(31));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0xd0u), BZ_F(20));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x43e0u)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(19) = BZ_D(0) + BZ_D(0); if (c) { goto L_113018; } }
    BZ_D(2) = bozo::sx32(BZ_W(18) + 0x42a0u);
    BZ_D(3) = bozo::sx32(BZ_W(18) + 0x42b0u);
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x42c0u);
    st<uint32_t>(call, (BZ_W(29) + 0x24u), BZ_W(3));
    BZ_D(5) = bozo::sx32(BZ_W(18) + 0x4310u);
    BZ_D(2) = bozo::sx32(BZ_W(18) + 0x4380u);
    BZ_D(3) = bozo::sx32(BZ_W(18) + 0x43e4u);
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(4));
    BZ_D(30) = bozo::sx32(BZ_W(18) + 0x4350u);
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(5));
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x43f4u);
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(18) + 0x4404u);
    st<uint32_t>(call, BZ_W(29), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(18) + 0x4330u);
    BZ_D(3) = bozo::sx32(BZ_W(18) + 0x43b0u);
    st<uint32_t>(call, (BZ_W(29) + 0xcu), BZ_W(4));
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_W(5));
    BZ_D(23) = bozo::sx32(BZ_W(18) + 0x4390u);
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_W(2));
    BZ_D(22) = bozo::sx32(BZ_W(18) + 0x43a0u);
    st<uint32_t>(call, (BZ_W(29) + 0x1cu), BZ_W(3));
    BZ_D(21) = bozo::sx32(BZ_W(18) + 0x4434u);
    BZ_D(20) = bozo::sx32(BZ_W(18) + 0x4464u);
    BZ_D(4) = BZ_D(19) + BZ_D(0);
L_112ef8:;
    BZ_D(16) = bozo::sx32(BZ_W(19) << 2); if (call.callGuest(8, 0x1fd238u, 0x112f00u)) return; // viewGetViewCs__Fi
L_112f00:;
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x390u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u)));
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(19), BZ_W(4));
    BZ_D(7) = bozo::sx32(BZ_W(18) + BZ_W(16));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_F(20) = BZ_W(0);
    BZ_D(4) = bozo::sx32(BZ_W(3) + BZ_W(18));
    BZ_D(3) = bozo::sx32(BZ_W(5) + BZ_W(16));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x24u)));
    st<uint32_t>(call, BZ_W(3), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u)));
    BZ_D(9) = bozo::sx32(BZ_W(5) + BZ_W(16));
    st<uint32_t>(call, (BZ_W(4) + 0x20u), BZ_W(2));
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(8) = bozo::sx32(BZ_W(3) + BZ_W(16));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint32_t>(call, BZ_W(9), BZ_W(0));
    st<uint32_t>(call, BZ_W(7), BZ_W(3));
    st<uint32_t>(call, BZ_W(8), BZ_W(0)); if (call.callGuest(8, 0x113180u, 0x112f58u)) return; // SetCameraPOV__6Camerai10_cameraPOV
L_112f58:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_F(12) = BZ_F(20);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff880cu));
    BZ_F(13) = BZ_F(20);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(16));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8810u));
    st<uint32_t>(call, BZ_W(2), BZ_W(17));
    BZ_D(4) = bozo::sx32(BZ_W(19) << 4);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4260u);
    BZ_F(14) = BZ_F(20);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(16));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xcu)));
    st<uint32_t>(call, BZ_W(2), BZ_F(0));
    BZ_D(3) = bozo::sx32(BZ_W(5) + BZ_W(16));
    st<uint32_t>(call, BZ_W(3), BZ_W(0));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x18u)));
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(16));
    BZ_D(3) = bozo::sx32(BZ_W(5) + BZ_W(16));
    st<uint32_t>(call, BZ_W(2), BZ_F(1));
    st<uint32_t>(call, BZ_W(3), BZ_W(0)); if (call.callGuest(8, 0x1dc008u, 0x112fb8u)) return; // mathfSetFVector__FP8_fvectorfff
L_112fb8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x20u)));
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1cu)));
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(16));
    st<uint32_t>(call, BZ_W(2), BZ_F(20));
    BZ_D(3) = bozo::sx32(BZ_W(4) + BZ_W(16));
    st<uint32_t>(call, BZ_W(3), BZ_F(20));
    BZ_D(4) = bozo::sx32(BZ_W(30) + BZ_W(16));
    st<uint32_t>(call, BZ_W(4), BZ_F(20));
    BZ_D(3) = bozo::sx32(BZ_W(21) + BZ_W(16));
    BZ_D(2) = bozo::sx32(BZ_W(23) + BZ_W(16));
    BZ_D(4) = bozo::sx32(BZ_W(20) + BZ_W(16));
    st<uint32_t>(call, BZ_W(3), BZ_W(17));
    BZ_D(16) = bozo::sx32(BZ_W(22) + BZ_W(16));
    st<uint32_t>(call, BZ_W(2), BZ_F(20));
    st<uint32_t>(call, BZ_W(4), BZ_W(17));
    st<uint32_t>(call, BZ_W(16), BZ_F(20));
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bd318u, 0x113008u)) return; // setEnable__12MotionBlurAAbi
L_113008:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x43e0u)));
    BZ_D(2) = BZ_SD(19) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.checkpoint(32, 0x112ef8u)) return; goto L_112ef8; } }
L_113018:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xd0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xe0u); return; }
}
TMB_RESUMES(0x112e50, 0x112ef8u, 0x112f00u, 0x112f58u, 0x112fb8u, 0x113008u, 0x113018u);

TMB_WAITS(0x112e50);
// SetCameraToFollowVehicle__6CameraiP7VehicleP3_cs
TMB_ROUTINE(0x113050, "SetCameraToFollowVehicle__6CameraiP7VehicleP3_cs", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1130a0u: goto L_1130a0;
    case 0x1130e4u: goto L_1130e4;
    case 0x1130f8u: goto L_1130f8;
    case 0x113110u: goto L_113110;
    case 0x11312cu: goto L_11312c;
    case 0x11314cu: goto L_11314c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff80u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(20) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    BZ_D(19) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(19) + 0x42c0u);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(21) = bozo::sx32(BZ_W(20) << 2);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(21));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x78u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x70u), BZ_F(20));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(0) + 0x390u); if (c) { goto L_1130a0; } }
    st<uint32_t>(call, (BZ_W(2) + 0x20bcu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x20c0u), BZ_W(20));
L_1130a0:;
    BZ_F(20) = BZ_W(0);
    BZ_D(17) = bozo::mult(ctx->hi, ctx->lo, BZ_W(20), BZ_W(17));
    BZ_D(1) = 0xffffffffbf800000ull;
    BZ_F(21) = BZ_W(1);
    BZ_D(2) = bozo::sx32(BZ_W(19) + BZ_W(21));
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(21);
    st<uint32_t>(call, (BZ_W(6) + 0x20bcu), BZ_W(18));
    BZ_F(14) = BZ_F(20);
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0x20u);
    st<uint32_t>(call, (BZ_W(6) + 0x20c0u), BZ_W(20));
    BZ_D(16) = bozo::sx32(BZ_W(19) + BZ_W(16));
    st<uint32_t>(call, (BZ_W(2) + 0x42b0u), BZ_W(7));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x70u);
    st<uint32_t>(call, BZ_W(3), BZ_W(6)); if (call.callGuest(8, 0x1dc008u, 0x1130e4u)) return; // mathfSetFVector__FP8_fvectorfff
L_1130e4:;
    BZ_F(12) = BZ_F(21);
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x80u);
    BZ_F(13) = BZ_F(20);
    BZ_F(14) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x1130f8u)) return; // mathfSetFVector__FP8_fvectorfff
L_1130f8:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x90u);
    BZ_F(13) = BZ_F(20);
    BZ_F(14) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x113110u)) return; // mathfSetFVector__FP8_fvectorfff
L_113110:;
    BZ_D(4) = bozo::sx32(BZ_W(20) << 4);
    BZ_F(12) = BZ_F(20);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4260u);
    BZ_F(13) = BZ_F(12);
    BZ_D(4) = bozo::sx32(BZ_W(19) + BZ_W(4));
    BZ_F(14) = BZ_F(12); if (call.callGuest(8, 0x1dc008u, 0x11312cu)) return; // mathfSetFVector__FP8_fvectorfff
L_11312c:;
    BZ_D(3) = bozo::sx32(BZ_W(19) + BZ_W(21));
    BZ_D(17) = bozo::sx32(BZ_W(19) + BZ_W(17));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    st<uint32_t>(call, (BZ_W(17) + 0x24u), BZ_W(2));
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x113180u, 0x11314cu)) return; // SetCameraPOV__6Camerai10_cameraPOV
L_11314c:;
    BZ_D(2) = bozo::sx32(BZ_W(19) + BZ_W(21));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    st<uint32_t>(call, (BZ_W(2) + 0x4404u), BZ_W(18));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x78u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x70u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x80u); return; }
}
TMB_RESUMES(0x113050, 0x1130a0u, 0x1130e4u, 0x1130f8u, 0x113110u, 0x11312cu, 0x11314cu);

TMB_WAITS(0x113050);
// SetCameraPOV__6Camerai10_cameraPOV
TMB_ROUTINE(0x113180, "SetCameraPOV__6Camerai10_cameraPOV", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1131e0u: goto L_1131e0;
    case 0x113220u: goto L_113220;
    case 0x113234u: goto L_113234;
    case 0x11323cu: goto L_11323c;
    case 0x113244u: goto L_113244;
    case 0x11324cu: goto L_11324c;
    case 0x11326cu: goto L_11326c;
    case 0x113280u: goto L_113280;
    case 0x113288u: goto L_113288;
    case 0x113290u: goto L_113290;
    case 0x113298u: goto L_113298;
    case 0x1132a0u: goto L_1132a0;
    case 0x1132c8u: goto L_1132c8;
    case 0x1132dcu: goto L_1132dc;
    case 0x1132e4u: goto L_1132e4;
    case 0x1132ecu: goto L_1132ec;
    case 0x1132f4u: goto L_1132f4;
    case 0x1132fcu: goto L_1132fc;
    case 0x11332cu: goto L_11332c;
    case 0x11333cu: goto L_11333c;
    case 0x113344u: goto L_113344;
    case 0x11334cu: goto L_11334c;
    case 0x113350u: goto L_113350;
    case 0x113354u: goto L_113354;
    case 0x113370u: goto L_113370;
    case 0x113378u: goto L_113378;
    case 0x113388u: goto L_113388;
    case 0x1133a4u: goto L_1133a4;
    case 0x1133f4u: goto L_1133f4;
    case 0x113410u: goto L_113410;
    case 0x113450u: goto L_113450;
    case 0x113460u: goto L_113460;
    case 0x11348cu: goto L_11348c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff60u);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    BZ_D(22) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    BZ_D(21) = bozo::sx32(BZ_W(22) << 2);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(23));
    BZ_D(20) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(2) = bozo::sx32(BZ_W(20) + BZ_W(21));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(18) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(31));
    BZ_D(3) = BZ_D(2) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(23) = BZ_D(21) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x90u), BZ_F(20));
    BZ_D(17) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x42c0u)));
    { const bool c = BZ_D(16) == BZ_D(0); st<uint32_t>(call, BZ_W(3), BZ_W(18)); if (c) { goto L_113378; } }
     if (call.callGuest(8, 0x1fe510u, 0x1131e0u)) return; // viewGetScreenDisplay__Fv
L_1131e0:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (c) { goto L_113298; } }
    BZ_D(4) = 0x1b0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db8u)));
    BZ_D(3) = BZ_SD(3) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_11324c; } }
    { const bool c = BZ_D(18) == BZ_D(2); BZ_D(2) = BZ_SD(18) < 3ll ? 1u : 0u; if (c) { goto L_11323c; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_113220; } }
    { const bool c = BZ_D(18) == BZ_D(2); BZ_D(17) = bozo::sx32(BZ_W(16) + 0x1ff4u); if (c) { goto L_113234; } }
    BZ_D(19) = bozo::sx32(BZ_W(22) << 4); goto L_113354;
L_113220:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    { const bool c = BZ_D(18) == BZ_D(2); BZ_D(17) = bozo::sx32(BZ_W(16) + 0x1ff4u); if (c) { goto L_113244; } }
    BZ_D(19) = bozo::sx32(BZ_W(22) << 4); goto L_113354;
L_113234:;
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0x1fd0u); goto L_113350;
L_11323c:;
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0x1fdcu); goto L_113350;
L_113244:;
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0x1fe8u); goto L_113350;
L_11324c:;
    { const bool c = BZ_D(18) == BZ_D(2); BZ_D(2) = BZ_SD(18) < 3ll ? 1u : 0u; if (c) { goto L_113288; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_11326c; } }
    { const bool c = BZ_D(18) == BZ_D(2); BZ_D(17) = bozo::sx32(BZ_W(16) + 0x1f64u); if (c) { goto L_113280; } }
    BZ_D(19) = bozo::sx32(BZ_W(22) << 4); goto L_113354;
L_11326c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    { const bool c = BZ_D(18) == BZ_D(2); BZ_D(17) = bozo::sx32(BZ_W(16) + 0x1f64u); if (c) { goto L_113290; } }
    BZ_D(19) = bozo::sx32(BZ_W(22) << 4); goto L_113354;
L_113280:;
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0x1f40u); goto L_113350;
L_113288:;
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0x1f4cu); goto L_113350;
L_113290:;
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0x1f58u); goto L_113350;
L_113298:;
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x1fe510u, 0x1132a0u)) return; // viewGetScreenDisplay__Fv
L_1132a0:;
    { const bool c = BZ_D(2) != BZ_D(19);  if (c) { goto L_1132f4; } }
    { const bool c = BZ_D(18) == BZ_D(19); BZ_D(2) = BZ_SD(18) < 3ll ? 1u : 0u; if (c) { goto L_1132e4; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1132c8; } }
    { const bool c = BZ_D(18) == BZ_D(2); BZ_D(17) = bozo::sx32(BZ_W(16) + 0x1f94u); if (c) { goto L_1132dc; } }
    BZ_D(19) = bozo::sx32(BZ_W(22) << 4); goto L_113354;
L_1132c8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    { const bool c = BZ_D(18) == BZ_D(2); BZ_D(17) = bozo::sx32(BZ_W(16) + 0x1f94u); if (c) { goto L_1132ec; } }
    BZ_D(19) = bozo::sx32(BZ_W(22) << 4); goto L_113354;
L_1132dc:;
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0x1f70u); goto L_113350;
L_1132e4:;
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0x1f7cu); goto L_113350;
L_1132ec:;
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0x1f88u); goto L_113350;
L_1132f4:;
     if (call.callGuest(8, 0x1fe510u, 0x1132fcu)) return; // viewGetScreenDisplay__Fv
L_1132fc:;
    BZ_D(3) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(19) = bozo::sx32(BZ_W(22) << 4); goto L_113354; } }
    { const bool c = BZ_D(18) == BZ_D(19); BZ_D(2) = BZ_SD(18) < 3ll ? 1u : 0u; if (c) { goto L_113344; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_11332c; } }
    { const bool c = BZ_D(18) == BZ_D(3); BZ_D(17) = bozo::sx32(BZ_W(16) + 0x1fc4u); if (c) { goto L_11333c; } }
    BZ_D(19) = bozo::sx32(BZ_W(22) << 4); goto L_113354;
L_11332c:;
    { const bool c = BZ_D(18) == BZ_D(2); BZ_D(17) = bozo::sx32(BZ_W(16) + 0x1fc4u); if (c) { goto L_11334c; } }
    BZ_D(19) = bozo::sx32(BZ_W(22) << 4); goto L_113354;
L_11333c:;
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0x1fa0u); goto L_113350;
L_113344:;
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0x1facu); goto L_113350;
L_11334c:;
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0x1fb8u);
L_113350:;
    BZ_D(19) = bozo::sx32(BZ_W(22) << 4);
L_113354:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8814u));
    BZ_D(2) = bozo::sx32(BZ_W(20) + BZ_W(21));
    BZ_D(4) = bozo::sx32(BZ_W(19) + 0x4220u);
    st<uint32_t>(call, (BZ_W(2) + 0x4320u), BZ_F(0));
    BZ_D(4) = bozo::sx32(BZ_W(20) + BZ_W(4));
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x1d0u); if (call.callGuest(8, 0x1daf88u, 0x113370u)) return; // mathfCopyVector__FP8_fvectorT0
L_113370:;
     goto L_113388;
L_113378:;
    BZ_D(19) = bozo::sx32(BZ_W(22) << 4);
    BZ_D(3) = BZ_D(2) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(2) + 0x42d0u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(3) + 0x4300u), BZ_W(0));
L_113388:;
    { const bool c = BZ_D(17) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(20) + BZ_W(21)); if (c) { goto L_1133a4; } }
    BZ_F(1) = ld<uint32_t>(call, BZ_W(17));
    BZ_D(3) = BZ_D(2) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(2) + 0x42d0u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x4u));
    st<uint32_t>(call, (BZ_W(3) + 0x4300u), BZ_F(0));
L_1133a4:;
    { const bool c = BZ_D(16) == BZ_D(0);  if (c) { goto L_1133f4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x243cu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(20) + 0x42d0u); if (c) { goto L_1133f4; } }
    BZ_D(1) = 0x41700000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(21));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_F(0) = ld<uint32_t>(call, BZ_W(2));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    { const bool c = BZ_D(18) == BZ_D(3); st<uint32_t>(call, BZ_W(2), BZ_F(0)); if (c) { goto L_1133f4; } }
    BZ_D(2) = bozo::sx32(BZ_W(20) + 0x4300u);
    BZ_D(1) = 0x41200000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(23));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(2));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, BZ_W(2), BZ_F(0));
L_1133f4:;
    BZ_F(20) = BZ_W(0);
    BZ_D(4) = bozo::sx32(BZ_W(19) + 0x4260u);
    BZ_D(4) = bozo::sx32(BZ_W(20) + BZ_W(4));
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(20);
    BZ_F(14) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x113410u)) return; // mathfSetFVector__FP8_fvectorfff
L_113410:;
    { const bool c = BZ_SD(18) <= 0; BZ_D(2) = bozo::sx32(BZ_W(20) + BZ_W(21)); if (c) { goto L_113460; } }
    BZ_D(3) = bozo::sx32(BZ_W(20) + 0x42e0u);
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x42d0u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x4300u));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(1));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(0));
    BZ_F(12) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    BZ_F(0) = bozo::fsqrt(ctx, BZ_F(12));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); BZ_D(16) = bozo::sx32(BZ_W(3) + BZ_W(21)); if (c) { goto L_113450; } }
     if (call.callGuest(8, 0x2142d0u, 0x113450u)) return; // sqrtf
L_113450:;
    BZ_D(3) = bozo::sx32(BZ_W(20) + BZ_W(23));
    st<uint32_t>(call, BZ_W(16), BZ_F(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x42a0u)));
    st<uint32_t>(call, (BZ_W(2) + 0x64u), BZ_F(20));
L_113460:;
    BZ_D(2) = bozo::sx32(BZ_W(18) + 0xffffffffu);
    BZ_D(2) = BZ_D(2) < 0x4ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x80u)); if (c) { goto L_11348c; } }
    BZ_D(2) = bozo::sx32(BZ_W(20) + BZ_W(21));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x42d0u));
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(3) = BZ_D(2) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(4) + 0x43c0u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x4300u));
    st<uint32_t>(call, (BZ_W(2) + 0x43d0u), BZ_F(0));
L_11348c:;
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x90u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xa0u); return; }
}
TMB_RESUMES(0x113180, 0x1131e0u, 0x113220u, 0x113234u, 0x11323cu, 0x113244u, 0x11324cu, 0x11326cu, 0x113280u, 0x113288u, 0x113290u, 0x113298u, 0x1132a0u, 0x1132c8u, 0x1132dcu, 0x1132e4u, 0x1132ecu, 0x1132f4u, 0x1132fcu, 0x11332cu, 0x11333cu, 0x113344u, 0x11334cu, 0x113350u, 0x113354u, 0x113370u, 0x113378u, 0x113388u, 0x1133a4u, 0x1133f4u, 0x113410u, 0x113450u, 0x113460u, 0x11348cu);

TMB_WAITS(0x113180);
// DetachCamera__6CameraiP8_fvector
TMB_ROUTINE(0x1134b8, "DetachCamera__6CameraiP8_fvector", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1134fcu: goto L_1134fc;
    case 0x113530u: goto L_113530;
    case 0x11355cu: goto L_11355c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(16) = bozo::sx32(BZ_W(5) << 2);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(16));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    BZ_D(3) = BZ_D(2) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(5) = BZ_D(6) + BZ_D(0);
    BZ_D(18) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x42a0u)));
    BZ_D(20) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x42b0u)));
    BZ_D(19) = bozo::sx32(BZ_W(18) + 0x10u);
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x1134fcu)) return; // mathfCopyVector__FP8_fvectorT0
L_1134fc:;
    BZ_D(4) = bozo::sx32(BZ_W(17) + BZ_W(16));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    { const bool c = BZ_D(3) == BZ_D(6); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u)); if (c) { goto L_11355c; } }
    BZ_D(2) = BZ_D(4) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(18) + 0x60u);
    st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_W(3));
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    st<uint32_t>(call, BZ_W(4), BZ_W(6));
    BZ_D(6) = bozo::sx32(BZ_W(20) + 0x10u);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1dbd58u, 0x113530u)) return; // mathfRotationFromPointToPoint__FP8_fvectorT0T0
L_113530:;
    st<uint32_t>(call, (BZ_W(18) + 0x64u), BZ_W(0));
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x20u);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); call.jumpGuest(0x1db230u); return; /* mathfRotMatrixRPH__FPA3_fP8_fvector */
L_11355c:;
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x1134b8, 0x1134fcu, 0x113530u, 0x11355cu);

TMB_WAITS(0x1134b8);
// ReattachCamera__6Camerai
TMB_ROUTINE(0x113578, "ReattachCamera__6Camerai", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1135a8u: goto L_1135a8;
    default: break;
    }
    BZ_D(6) = BZ_D(4) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(4) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(7) = bozo::sx32(BZ_W(6) + BZ_W(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(7)));
    { const bool c = BZ_D(2) != BZ_D(3); BZ_D(3) = BZ_D(7) + BZ_D(0); if (c) { goto L_1135a8; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x10u)));
    BZ_D(4) = BZ_D(3) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(4) + 0x4404u), BZ_W(2));
    st<uint32_t>(call, BZ_W(7), BZ_W(5));
L_1135a8:;
    { return; }
}
TMB_RESUMES(0x113578, 0x1135a8u);

TMB_WAITS(0x113578);
// CheckCameraCollisions__6Cameraibbf
TMB_ROUTINE(0x1135b0, "CheckCameraCollisions__6Cameraibbf", leaf, none)
{
    TMB_LIFTED;
    BZ_D(5) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(5));
    BZ_D(3) = BZ_D(2) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(2) + 0x43e4u), BZ_W(6));
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(3) + 0x4380u), BZ_F(12));
    { st<uint32_t>(call, (BZ_W(4) + 0x43f4u), BZ_W(7)); return; }
}

TMB_WAITS(0x1135b0);
// Update__6Camera
TMB_ROUTINE(0x1135d0, "Update__6Camera", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x113638u: goto L_113638;
    case 0x113690u: goto L_113690;
    case 0x11369cu: goto L_11369c;
    case 0x1136a8u: goto L_1136a8;
    case 0x1136d4u: goto L_1136d4;
    case 0x113708u: goto L_113708;
    case 0x11372cu: goto L_11372c;
    case 0x113744u: goto L_113744;
    case 0x11374cu: goto L_11374c;
    case 0x11375cu: goto L_11375c;
    case 0x113760u: goto L_113760;
    case 0x113774u: goto L_113774;
    case 0x1137ccu: goto L_1137cc;
    case 0x1137dcu: goto L_1137dc;
    case 0x1137e0u: goto L_1137e0;
    case 0x1137f0u: goto L_1137f0;
    case 0x11381cu: goto L_11381c;
    case 0x11384cu: goto L_11384c;
    case 0x113868u: goto L_113868;
    case 0x113880u: goto L_113880;
    case 0x1138b4u: goto L_1138b4;
    case 0x1138d4u: goto L_1138d4;
    case 0x1138e4u: goto L_1138e4;
    case 0x11392cu: goto L_11392c;
    case 0x113978u: goto L_113978;
    case 0x11398cu: goto L_11398c;
    case 0x1139ccu: goto L_1139cc;
    case 0x113a0cu: goto L_113a0c;
    case 0x113a20u: goto L_113a20;
    case 0x113a50u: goto L_113a50;
    case 0x113a78u: goto L_113a78;
    case 0x113a90u: goto L_113a90;
    case 0x113aa0u: goto L_113aa0;
    case 0x113ab0u: goto L_113ab0;
    case 0x113ae0u: goto L_113ae0;
    case 0x113b28u: goto L_113b28;
    case 0x113b50u: goto L_113b50;
    case 0x113b6cu: goto L_113b6c;
    case 0x113b88u: goto L_113b88;
    case 0x113ba0u: goto L_113ba0;
    case 0x113bb0u: goto L_113bb0;
    case 0x113bc8u: goto L_113bc8;
    case 0x113bd8u: goto L_113bd8;
    case 0x113be4u: goto L_113be4;
    case 0x113bf4u: goto L_113bf4;
    case 0x113c1cu: goto L_113c1c;
    case 0x113c2cu: goto L_113c2c;
    case 0x113c3cu: goto L_113c3c;
    case 0x113c50u: goto L_113c50;
    case 0x113c68u: goto L_113c68;
    case 0x113c80u: goto L_113c80;
    case 0x113c98u: goto L_113c98;
    case 0x113ca8u: goto L_113ca8;
    case 0x113cbcu: goto L_113cbc;
    case 0x113cdcu: goto L_113cdc;
    case 0x113d10u: goto L_113d10;
    case 0x113d34u: goto L_113d34;
    case 0x113d44u: goto L_113d44;
    case 0x113d4cu: goto L_113d4c;
    case 0x113d7cu: goto L_113d7c;
    case 0x113d8cu: goto L_113d8c;
    case 0x113d98u: goto L_113d98;
    case 0x113da0u: goto L_113da0;
    case 0x113db0u: goto L_113db0;
    case 0x113df0u: goto L_113df0;
    case 0x113e2cu: goto L_113e2c;
    case 0x113e34u: goto L_113e34;
    case 0x113e40u: goto L_113e40;
    case 0x113e7cu: goto L_113e7c;
    case 0x113eb0u: goto L_113eb0;
    case 0x113eb4u: goto L_113eb4;
    case 0x113eb8u: goto L_113eb8;
    case 0x113f28u: goto L_113f28;
    case 0x113f38u: goto L_113f38;
    case 0x113f84u: goto L_113f84;
    case 0x113f9cu: goto L_113f9c;
    case 0x113fa8u: goto L_113fa8;
    case 0x113fd8u: goto L_113fd8;
    case 0x11400cu: goto L_11400c;
    case 0x11403cu: goto L_11403c;
    case 0x114044u: goto L_114044;
    case 0x114068u: goto L_114068;
    case 0x114080u: goto L_114080;
    case 0x114098u: goto L_114098;
    case 0x114110u: goto L_114110;
    case 0x114114u: goto L_114114;
    case 0x114118u: goto L_114118;
    case 0x114130u: goto L_114130;
    case 0x11415cu: goto L_11415c;
    case 0x1141a0u: goto L_1141a0;
    case 0x1141b8u: goto L_1141b8;
    case 0x1141d8u: goto L_1141d8;
    case 0x114214u: goto L_114214;
    case 0x11421cu: goto L_11421c;
    case 0x114230u: goto L_114230;
    case 0x114238u: goto L_114238;
    case 0x114258u: goto L_114258;
    case 0x114270u: goto L_114270;
    case 0x114280u: goto L_114280;
    case 0x114294u: goto L_114294;
    case 0x114298u: goto L_114298;
    case 0x1142c4u: goto L_1142c4;
    case 0x1142d8u: goto L_1142d8;
    case 0x1142e8u: goto L_1142e8;
    case 0x114304u: goto L_114304;
    case 0x11431cu: goto L_11431c;
    case 0x11432cu: goto L_11432c;
    case 0x114344u: goto L_114344;
    case 0x114358u: goto L_114358;
    case 0x11435cu: goto L_11435c;
    case 0x114380u: goto L_114380;
    case 0x114394u: goto L_114394;
    case 0x1143a4u: goto L_1143a4;
    case 0x1143c0u: goto L_1143c0;
    case 0x1143d8u: goto L_1143d8;
    case 0x1143e8u: goto L_1143e8;
    case 0x114400u: goto L_114400;
    case 0x114414u: goto L_114414;
    case 0x114418u: goto L_114418;
    case 0x114430u: goto L_114430;
    case 0x114454u: goto L_114454;
    case 0x114470u: goto L_114470;
    case 0x114498u: goto L_114498;
    case 0x1144a4u: goto L_1144a4;
    case 0x1144acu: goto L_1144ac;
    case 0x1144e8u: goto L_1144e8;
    case 0x1144f0u: goto L_1144f0;
    case 0x114508u: goto L_114508;
    case 0x11451cu: goto L_11451c;
    case 0x11452cu: goto L_11452c;
    case 0x11453cu: goto L_11453c;
    case 0x11457cu: goto L_11457c;
    case 0x114580u: goto L_114580;
    case 0x1145b0u: goto L_1145b0;
    case 0x1145c8u: goto L_1145c8;
    case 0x1145d0u: goto L_1145d0;
    case 0x1145d4u: goto L_1145d4;
    case 0x114608u: goto L_114608;
    case 0x114610u: goto L_114610;
    case 0x11461cu: goto L_11461c;
    case 0x114640u: goto L_114640;
    case 0x114690u: goto L_114690;
    case 0x1146a0u: goto L_1146a0;
    case 0x1146acu: goto L_1146ac;
    case 0x1146d8u: goto L_1146d8;
    case 0x1146e0u: goto L_1146e0;
    case 0x1146e8u: goto L_1146e8;
    case 0x1146ecu: goto L_1146ec;
    case 0x1146fcu: goto L_1146fc;
    case 0x11471cu: goto L_11471c;
    case 0x11474cu: goto L_11474c;
    case 0x1147acu: goto L_1147ac;
    case 0x1147d8u: goto L_1147d8;
    case 0x1147fcu: goto L_1147fc;
    case 0x114810u: goto L_114810;
    case 0x114824u: goto L_114824;
    case 0x11482cu: goto L_11482c;
    case 0x114838u: goto L_114838;
    case 0x114890u: goto L_114890;
    case 0x1148acu: goto L_1148ac;
    case 0x1148c4u: goto L_1148c4;
    case 0x1148c8u: goto L_1148c8;
    case 0x1148d8u: goto L_1148d8;
    case 0x1148e4u: goto L_1148e4;
    case 0x1148e8u: goto L_1148e8;
    case 0x1148ecu: goto L_1148ec;
    case 0x1148f0u: goto L_1148f0;
    case 0x1148fcu: goto L_1148fc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffe20u);
    st<uint64_t>(call, (BZ_W(29) + 0x180u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x1b0u), BZ_D(31));
    BZ_D(22) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x1a0u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0x190u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x170u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x160u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x150u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x140u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x130u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x120u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x1d8u), BZ_F(23));
    st<uint32_t>(call, (BZ_W(29) + 0x1d0u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0x1c8u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x1c0u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(29) + 0xd0u), BZ_W(0));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(22) + 0x43e0u)));
    { const bool c = BZ_SD(4) <= 0; BZ_D(2) = bozo::sx32(BZ_W(22) + 0x42a0u); if (c) { goto L_1148fc; } }
    BZ_D(3) = bozo::sx32(BZ_W(22) + 0x42b0u);
    BZ_D(5) = bozo::sx32(BZ_W(22) + 0x42c0u);
    st<uint32_t>(call, (BZ_W(29) + 0x10cu), BZ_W(2));
    st<uint32_t>(call, (BZ_W(29) + 0x110u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(29) + 0x114u), BZ_W(5));
L_113638:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xd0u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10cu)));
    BZ_D(30) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x110u)));
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(30));
    BZ_D(21) = BZ_D(30) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(5) + BZ_W(30));
    BZ_D(23) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x114u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(30));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(23) == BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0xd4u), BZ_W(2)); if (c) { goto L_1148e8; } }
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xd0u))); if (c) { goto L_1148ec; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u); if (c) { goto L_1148f0; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xd0u)));
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_D(20) = bozo::sx32(BZ_W(22) + BZ_W(30)); if (call.callGuest(8, 0x114d38u, 0x113690u)) return; // cameraCheckForcePOV__6Camerai
L_113690:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xd0u)));
    BZ_D(4) = BZ_D(22) + BZ_D(0); if (call.callGuest(8, 0x114de0u, 0x11369cu)) return; // UpdateMotionBlur__6Camerai
L_11369c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xd0u)));
    BZ_D(4) = BZ_D(22) + BZ_D(0); if (call.callGuest(8, 0x115078u, 0x1136a8u)) return; // UpdateDeathPullBack__6Camerai
L_1136a8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(20)));
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0xfffffffbu);
    BZ_D(2) = BZ_D(2) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xd4u))); if (c) { goto L_11392c; } }
    BZ_D(18) = bozo::sx32(BZ_W(29) + 0x40u);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1d0u);
    st<uint32_t>(call, (BZ_W(29) + 0xd8u), BZ_W(2));
    BZ_D(5) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x1136d4u)) return; // mathfCopyVector__FP8_fvectorT0
L_1136d4:;
    BZ_D(3) = bozo::sx32(BZ_W(23) + 0x10u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xd4u)));
    st<uint32_t>(call, (BZ_W(29) + 0x104u), BZ_W(3));
    BZ_D(19) = bozo::sx32(BZ_W(29) + 0x50u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x48u));
    BZ_D(5) = BZ_D(3) + BZ_D(0);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0x39cu));
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0xdcu), BZ_W(3));
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x48u), BZ_F(0)); if (call.callGuest(8, 0x1dbd58u, 0x113708u)) return; // mathfRotationFromPointToPoint__FP8_fvectorT0T0
L_113708:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(20)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_F(12) = ld<uint32_t>(call, (BZ_W(23) + 0x60u)); if (c) { goto L_11374c; } }
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8818u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(29) + 0x50u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff881cu));
    BZ_F(15) = BZ_F(20); if (call.callGuest(8, 0x1ee258u, 0x11372cu)) return; // smoothEasyInAngle__Fffff
L_11372c:;
    st<uint32_t>(call, (BZ_W(23) + 0x60u), BZ_F(0));
    BZ_F(15) = BZ_F(20);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(23) + 0x68u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8820u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(29) + 0x58u)); if (call.callGuest(8, 0x1ee258u, 0x113744u)) return; // smoothEasyInAngle__Fffff
L_113744:;
    st<uint32_t>(call, (BZ_W(23) + 0x68u), BZ_F(0)); goto L_113760;
L_11374c:;
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8824u));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8828u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(29) + 0x50u)); if (call.callGuest(8, 0x1ee258u, 0x11375cu)) return; // smoothEasyInAngle__Fffff
L_11375c:;
    st<uint32_t>(call, (BZ_W(23) + 0x60u), BZ_F(0));
L_113760:;
    st<uint32_t>(call, (BZ_W(23) + 0x64u), BZ_W(0));
    BZ_D(16) = bozo::sx32(BZ_W(23) + 0x20u);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(23) + 0x60u); if (call.callGuest(8, 0x1db230u, 0x113774u)) return; // mathfRotMatrixRPH__FPA3_fP8_fvector
L_113774:;
    BZ_D(2) = bozo::sx32(BZ_W(22) + 0x4404u);
    BZ_D(17) = bozo::sx32(BZ_W(2) + BZ_W(30));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (c) { goto L_1137e0; } }
    BZ_D(3) = 0x1a0000ull;
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6650u)));
    { const bool c = BZ_D(4) != BZ_D(0); if (c) { st<uint32_t>(call, BZ_W(17), BZ_W(0)); goto L_1137e0; } }
    BZ_D(1) = 0xffffffffc1c80000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(1) = 0x40e00000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x44u), BZ_F(0));
    BZ_D(6) = BZ_D(19) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x48u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x40u), BZ_W(0)); if (call.callGuest(8, 0x1da298u, 0x1137ccu)) return;
L_1137cc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xdcu)));
    BZ_D(6) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xd8u))); if (call.callGuest(8, 0x1daef0u, 0x1137dcu)) return; // mathfAddVector__FP8_fvectorT0T0
L_1137dc:;
    st<uint32_t>(call, BZ_W(17), BZ_W(0));
L_1137e0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xdcu)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1cec90u, 0x1137f0u)) return; // hdHatTest__FP8_fvectorT0P14ColorUnionType
L_1137f0:;
    BZ_D(1) = 0x40e00000ull;
    BZ_F(1) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(22) + BZ_W(30)); if (c) { goto L_11381c; } }
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(23) + 0x18u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(23) + 0x18u), BZ_F(0));
L_11381c:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x6u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) != BZ_D(4); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xd4u))); if (c) { goto L_113880; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xd4u)));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffff882cu));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8830u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(23) + 0x10u));
    BZ_F(14) = BZ_F(20);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(5) + 0x1d0u));
    BZ_F(15) = BZ_F(21); if (call.callGuest(8, 0x1ee1c8u, 0x11384cu)) return; // smoothEasyIn__Fffff
L_11384c:;
    st<uint32_t>(call, (BZ_W(23) + 0x10u), BZ_F(0));
    BZ_F(14) = BZ_F(20);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(23) + 0x14u));
    BZ_F(15) = BZ_F(21);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xd4u)));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(2) + 0x1d4u)); if (call.callGuest(8, 0x1ee1c8u, 0x113868u)) return; // smoothEasyIn__Fffff
L_113868:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(23) + 0x18u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8834u));
    st<uint32_t>(call, (BZ_W(23) + 0x14u), BZ_F(0));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(2));
    st<uint32_t>(call, (BZ_W(23) + 0x18u), BZ_F(1)); goto L_1148c4;
L_113880:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(3) + 0x480u))));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xd4u))); if (c) { goto L_1148c8; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xd0u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xc80u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xd8u)));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(5), BZ_W(2));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x104u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xe60u);
    BZ_D(16) = bozo::sx32(BZ_W(22) + BZ_W(2));
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1d02b8u, 0x1138b4u)) return; // hdLosTest__FP8_fvectorT0P9_hdResulti
L_1138b4:;
    BZ_D(3) = bozo::sx32(BZ_W(22) + BZ_W(21));
    BZ_D(2) = BZ_D(2) < 0x1ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(3) + 0x4444u), BZ_W(2)); if (c) { goto L_1148c4; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xd0u)));
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1150d0u, 0x1138d4u)) return; // cameraIsValidLOSResult__6CameraiP9_hdResult
L_1138d4:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x104u))); if (c) { goto L_1148c4; } }
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x1138e4u)) return; // mathfCopyVector__FP8_fvectorT0
L_1138e4:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x10u));
    BZ_D(1) = 0x41c80000ull;
    BZ_F(4) = BZ_W(1);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(23) + 0x10u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(4));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(23) + 0x14u));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(23) + 0x18u));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(23) + 0x10u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x14u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(4));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(0));
    st<uint32_t>(call, (BZ_W(23) + 0x14u), BZ_F(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x18u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(4));
    BZ_F(3) = bozo::fadd(ctx, BZ_F(3), BZ_F(0));
    st<uint32_t>(call, (BZ_W(23) + 0x18u), BZ_F(3)); goto L_1148c4;
L_11392c:;
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(22) + 0x4404u); if (c) { goto L_1139cc; } }
    BZ_D(2) = 0x4e0000ull;
    BZ_D(17) = bozo::sx32(BZ_W(23) + 0x20u);
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0x4ca0u);
    BZ_D(4) = ld<uint64_t>(call, (BZ_W(2) + 0x4ca0u));
    BZ_D(6) = ld<uint64_t>(call, (BZ_W(3) + 0x8u));
    BZ_D(23) = bozo::sx32(BZ_W(23) + 0x10u);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(4));
    BZ_D(5) = 0x230000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x68u), BZ_D(6));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x50a0u); // hoodCamMat
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xd4u)));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x104u), BZ_W(23));
    BZ_D(6) = bozo::sx32(BZ_W(2) + 0x50u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x1f3cu));
    st<uint32_t>(call, (BZ_W(29) + 0x64u), BZ_F(0)); if (call.callGuest(8, 0x1da318u, 0x113978u)) return; // mathfMulMatrix__FPA3_fT0T0
L_113978:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x70u);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x60u); if (call.callGuest(8, 0x1da298u, 0x11398cu)) return;
L_11398c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xd4u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x104u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2018u)));
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0x10u);
    if (!bozo_native_instruction(rdram, ctx, rt, 0x11399cu)) { ld128(call, BZ_W(2), &BZ_VF(11)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1139a0u)) { ld128(call, BZ_W(16), &BZ_VF(12)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1139a4u)) { bozo::vu0::add(ctx, BZ_VF(13), BZ_VF(11), BZ_VF(12), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1139a8u)) { st128(call, BZ_W(5), &BZ_VF(13)); }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0x48u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8838u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u); if (c) { goto L_1148c4; } }
    st<uint32_t>(call, BZ_W(20), BZ_W(2)); goto L_1148c4;
L_1139cc:;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(30));
    st<uint32_t>(call, (BZ_W(29) + 0xe0u), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xd4u))); if (c) { goto L_113ae0; } }
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x40u);
    BZ_F(20) = BZ_W(0);
    BZ_D(5) = bozo::sx32(BZ_W(23) + 0x20u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2018u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(20);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_D(23) = bozo::sx32(BZ_W(23) + 0x10u);
    st<uint32_t>(call, (BZ_W(29) + 0x108u), BZ_W(5)); if (call.callGuest(8, 0x1dc008u, 0x113a0cu)) return; // mathfSetFVector__FP8_fvectorfff
L_113a0c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xd0u)));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x108u)));
    BZ_D(18) = bozo::sx32(BZ_W(2) << 4); if (call.callGuest(8, 0x1db230u, 0x113a20u)) return; // mathfRotMatrixRPH__FPA3_fP8_fvector
L_113a20:;
    BZ_D(20) = bozo::sx32(BZ_W(22) + 0x42d0u);
    BZ_D(19) = bozo::sx32(BZ_W(22) + 0x4300u);
    BZ_D(20) = bozo::sx32(BZ_W(20) + BZ_W(30));
    BZ_D(19) = bozo::sx32(BZ_W(19) + BZ_W(30));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xd4u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(13) = ld<uint32_t>(call, BZ_W(20));
    BZ_F(12) = BZ_F(20);
    BZ_F(14) = ld<uint32_t>(call, BZ_W(19));
    BZ_D(21) = bozo::sx32(BZ_W(3) + 0x1d0u);
    st<uint32_t>(call, (BZ_W(29) + 0x104u), BZ_W(23)); if (call.callGuest(8, 0x1dc008u, 0x113a50u)) return; // mathfSetFVector__FP8_fvectorfff
L_113a50:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xd4u)));
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x50u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x48u));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0x39cu));
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x108u)));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x48u), BZ_F(0)); if (call.callGuest(8, 0x1da298u, 0x113a78u)) return;
L_113a78:;
    BZ_D(16) = bozo::sx32(BZ_W(18) + 0x4160u);
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(22) + BZ_W(16));
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x113a90u)) return; // mathfAddVector__FP8_fvectorT0T0
L_113a90:;
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x41a0u);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(22) + BZ_W(4)); if (call.callGuest(8, 0x1daf88u, 0x113aa0u)) return; // mathfCopyVector__FP8_fvectorT0
L_113aa0:;
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x4220u);
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(22) + BZ_W(18)); if (call.callGuest(8, 0x1daf88u, 0x113ab0u)) return; // mathfCopyVector__FP8_fvectorT0
L_113ab0:;
    BZ_D(2) = bozo::sx32(BZ_W(22) + BZ_W(30));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xe0u)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x42e0u));
    BZ_D(3) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    st<uint32_t>(call, BZ_W(5), BZ_W(0));
    st<uint32_t>(call, (BZ_W(3) + 0x42f0u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(19));
    st<uint32_t>(call, (BZ_W(4) + 0x43d0u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(20));
    st<uint32_t>(call, (BZ_W(2) + 0x43c0u), BZ_F(1)); goto L_1148ac;
L_113ae0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xd4u)));
    BZ_F(23) = BZ_W(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x3e0u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(23)));
    { const bool c = !bozo::fcond(ctx); BZ_D(17) = bozo::sx32(BZ_W(29) + 0x50u); if (c) { goto L_113cbc; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2018u)));
    BZ_D(1) = 0x41a00000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(20) = bozo::sx32(BZ_W(29) + 0x40u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u);
    st<uint32_t>(call, (BZ_W(29) + 0x40u), BZ_F(23));
    st<uint32_t>(call, (BZ_W(29) + 0x44u), BZ_F(0));
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x48u), BZ_F(23));
    BZ_D(6) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1da298u, 0x113b28u)) return;
L_113b28:;
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffff883cu));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xd4u)));
    BZ_D(2) = bozo::sx32(BZ_W(23) + 0x10u);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(3) + 0x1d0u);
    st<uint32_t>(call, (BZ_W(29) + 0x104u), BZ_W(2));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8840u));
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x113b50u)) return; // mathfAddVector__FP8_fvectorT0T0
L_113b50:;
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8844u));
    BZ_D(3) = bozo::sx32(BZ_W(23) + 0x20u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x104u)));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x108u), BZ_W(3)); if (call.callGuest(8, 0x1dbd58u, 0x113b6cu)) return; // mathfRotationFromPointToPoint__FP8_fvectorT0T0
L_113b6c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xd0u)));
    BZ_F(15) = BZ_F(20);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(23) + 0x60u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(29) + 0x50u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8848u));
    BZ_D(19) = bozo::sx32(BZ_W(4) << 4); if (call.callGuest(8, 0x1ee258u, 0x113b88u)) return; // smoothEasyInAngle__Fffff
L_113b88:;
    st<uint32_t>(call, (BZ_W(23) + 0x60u), BZ_F(0));
    BZ_F(15) = BZ_F(20);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(23) + 0x68u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff884cu));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(29) + 0x58u)); if (call.callGuest(8, 0x1ee258u, 0x113ba0u)) return; // smoothEasyInAngle__Fffff
L_113ba0:;
    st<uint32_t>(call, (BZ_W(23) + 0x68u), BZ_F(0));
    BZ_D(5) = bozo::sx32(BZ_W(23) + 0x60u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x108u))); if (call.callGuest(8, 0x1db230u, 0x113bb0u)) return; // mathfRotMatrixRPH__FPA3_fP8_fvector
L_113bb0:;
    BZ_D(16) = bozo::sx32(BZ_W(19) + 0x4220u);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(22) + BZ_W(16));
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x113bc8u)) return; // mathfSubVector__FP8_fvectorT0T0
L_113bc8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x104u)));
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x113bd8u)) return; // mathfAddVector__FP8_fvectorT0T0
L_113bd8:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x113be4u)) return; // mathfCopyVector__FP8_fvectorT0
L_113be4:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x104u)));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x113bf4u)) return; // mathfSubVector__FP8_fvectorT0T0
L_113bf4:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xd4u)));
    BZ_D(2) = bozo::sx32(BZ_W(22) + BZ_W(30));
    BZ_D(1) = 0x40a00000ull;
    BZ_F(14) = BZ_W(1);
    BZ_F(12) = BZ_F(23);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0x39cu));
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(2) + 0x42d0u));
    BZ_F(14) = bozo::fadd(ctx, BZ_F(0), BZ_F(14)); if (call.callGuest(8, 0x1dc008u, 0x113c1cu)) return; // mathfSetFVector__FP8_fvectorfff
L_113c1c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x108u)));
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1da298u, 0x113c2cu)) return;
L_113c2c:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x113c3cu)) return; // mathfAddVector__FP8_fvectorT0T0
L_113c3c:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(23) + 0x10u));
    BZ_F(14) = BZ_F(21);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(29) + 0x50u));
    BZ_F(15) = BZ_F(22); if (call.callGuest(8, 0x1ee1c8u, 0x113c50u)) return; // smoothEasyIn__Fffff
L_113c50:;
    st<uint32_t>(call, (BZ_W(23) + 0x10u), BZ_F(0));
    BZ_F(15) = BZ_F(22);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(23) + 0x14u));
    BZ_F(14) = BZ_F(21);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(29) + 0x54u)); if (call.callGuest(8, 0x1ee1c8u, 0x113c68u)) return; // smoothEasyIn__Fffff
L_113c68:;
    st<uint32_t>(call, (BZ_W(23) + 0x14u), BZ_F(0));
    BZ_F(14) = BZ_F(21);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(23) + 0x18u));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8850u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(29) + 0x58u)); if (call.callGuest(8, 0x1ee1c8u, 0x113c80u)) return; // smoothEasyIn__Fffff
L_113c80:;
    st<uint32_t>(call, (BZ_W(23) + 0x18u), BZ_F(0));
    BZ_D(16) = bozo::sx32(BZ_W(19) + 0x4160u);
    BZ_D(16) = bozo::sx32(BZ_W(22) + BZ_W(16));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x104u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x113c98u)) return; // mathfCopyVector__FP8_fvectorT0
L_113c98:;
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x41a0u);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(22) + BZ_W(19)); if (call.callGuest(8, 0x1daf88u, 0x113ca8u)) return; // mathfCopyVector__FP8_fvectorT0
L_113ca8:;
    BZ_D(2) = bozo::sx32(BZ_W(22) + BZ_W(30));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x42e0u));
    BZ_D(3) = BZ_D(2) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(3) + 0x42f0u), BZ_F(0)); goto L_1148ac;
L_113cbc:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xd4u)));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x40u);
    BZ_F(12) = BZ_F(23);
    BZ_F(13) = BZ_F(23);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2018u)));
    st<uint32_t>(call, (BZ_W(29) + 0xe4u), BZ_W(4));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(2) + 0x68u)); if (call.callGuest(8, 0x1dc008u, 0x113cdcu)) return; // mathfSetFVector__FP8_fvectorfff
L_113cdc:;
    BZ_D(2) = bozo::sx32(BZ_W(22) + BZ_W(30));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4454u)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_113da0; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(20)));
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xd4u))); if (c) { goto L_113da0; } }
    BZ_D(3) = bozo::sx32(BZ_W(22) + BZ_W(30));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x4444u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x2018u)));
    { const bool c = BZ_D(4) == BZ_D(0); BZ_F(13) = ld<uint32_t>(call, (BZ_W(2) + 0x60u)); if (c) { goto L_113d10; } }
    BZ_F(13) = BZ_F(23);
L_113d10:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(23), BZ_F(13)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_113d34; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8854u));
    BZ_F(13) = bozo::fsub(ctx, BZ_F(13), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(13), BZ_F(23)));
     goto L_113d44;
L_113d34:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8858u));
    BZ_F(13) = bozo::fadd(ctx, BZ_F(13), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(23), BZ_F(13)));
L_113d44:;
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(13) = BZ_F(23); goto L_113d4c; } }
L_113d4c:;
    BZ_D(16) = bozo::sx32(BZ_W(22) + 0x4330u);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff885cu));
    BZ_D(2) = bozo::sx32(BZ_W(16) + BZ_W(30));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(2));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(13), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(14), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu; goto L_113d7c; } }
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8860u));
    BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(30)); goto L_113d8c;
L_113d7c:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8864u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_F(14) = bozo::fdiv(ctx, BZ_F(0), BZ_F(14));
    BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(30));
L_113d8c:;
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8868u));
    BZ_F(12) = ld<uint32_t>(call, BZ_W(16)); if (call.callGuest(8, 0x1ee1c8u, 0x113d98u)) return; // smoothEasyIn__Fffff
L_113d98:;
    st<uint32_t>(call, BZ_W(16), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x40u), BZ_F(0));
L_113da0:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xe4u)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(22) + 0x43c0u); if (call.callGuest(8, 0x1db230u, 0x113db0u)) return; // mathfRotMatrixRPH__FPA3_fP8_fvector
L_113db0:;
    BZ_D(16) = bozo::sx32(BZ_W(18) + BZ_W(30));
    BZ_D(2) = bozo::sx32(BZ_W(22) + 0x42d0u);
    st<uint32_t>(call, (BZ_W(29) + 0xe8u), BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(30));
    BZ_F(12) = ld<uint32_t>(call, BZ_W(16));
    BZ_F(13) = ld<uint32_t>(call, BZ_W(2));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(12), BZ_F(13)));
    { const bool c = bozo::fcond(ctx); BZ_D(4) = bozo::sx32(BZ_W(22) + 0x42e0u); if (c) { goto L_113e34; } }
    BZ_D(3) = bozo::sx32(BZ_W(22) + 0x43d0u);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff886cu));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8870u));
    st<uint32_t>(call, (BZ_W(29) + 0x100u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(29) + 0x118u), BZ_W(4)); if (call.callGuest(8, 0x1ee1c8u, 0x113df0u)) return; // smoothEasyIn__Fffff
L_113df0:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x118u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x100u)));
    st<uint32_t>(call, BZ_W(16), BZ_F(0));
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(21));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(2));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(1));
    BZ_F(12) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    BZ_F(0) = bozo::fsqrt(ctx, BZ_F(12));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); BZ_D(17) = bozo::sx32(BZ_W(5) + BZ_W(21)); if (c) { goto L_113e2c; } }
     if (call.callGuest(8, 0x2142d0u, 0x113e2cu)) return; // sqrtf
L_113e2c:;
    st<uint32_t>(call, BZ_W(17), BZ_F(0)); goto L_113e40;
L_113e34:;
    BZ_D(5) = bozo::sx32(BZ_W(22) + 0x43d0u);
    st<uint32_t>(call, (BZ_W(29) + 0x118u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(29) + 0x100u), BZ_W(5));
L_113e40:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x100u)));
    BZ_D(19) = bozo::sx32(BZ_W(22) + 0x4300u);
    BZ_D(16) = bozo::sx32(BZ_W(2) + BZ_W(30));
    BZ_D(2) = bozo::sx32(BZ_W(19) + BZ_W(30));
    BZ_F(12) = ld<uint32_t>(call, BZ_W(16));
    BZ_F(13) = ld<uint32_t>(call, BZ_W(2));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(12), BZ_F(13)));
    { const bool c = bozo::fcond(ctx); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xd0u))); if (c) { goto L_113eb8; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x118u)));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8874u));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8878u));
    BZ_D(17) = bozo::sx32(BZ_W(3) + BZ_W(21)); if (call.callGuest(8, 0x1ee1c8u, 0x113e7cu)) return; // smoothEasyIn__Fffff
L_113e7c:;
    st<uint32_t>(call, BZ_W(16), BZ_F(0));
    BZ_D(2) = bozo::sx32(BZ_W(18) + BZ_W(21));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(2));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(1));
    BZ_F(12) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    BZ_F(0) = bozo::fsqrt(ctx, BZ_F(12));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, BZ_W(17), BZ_F(0)); goto L_113eb4; } }
     if (call.callGuest(8, 0x2142d0u, 0x113eb0u)) return; // sqrtf
L_113eb0:;
    st<uint32_t>(call, BZ_W(17), BZ_F(0));
L_113eb4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xd0u)));
L_113eb8:;
    BZ_D(2) = bozo::sx32(BZ_W(18) + BZ_W(30));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x100u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(29) + 0xecu), BZ_W(4));
    BZ_D(17) = bozo::sx32(BZ_W(22) + BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(5) + BZ_W(30));
    BZ_D(16) = bozo::sx32(BZ_W(4) + 0x4160u);
    BZ_F(0) = ld<uint32_t>(call, BZ_W(2));
    BZ_D(16) = bozo::sx32(BZ_W(22) + BZ_W(16));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x4264u));
    BZ_D(20) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xd4u)));
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(17) + 0x4268u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(17) + 0x4260u));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1d0u);
    st<uint32_t>(call, (BZ_W(29) + 0xf0u), BZ_W(2));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(22) + 0x4340u);
    st<uint32_t>(call, (BZ_W(29) + 0x40u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(29) + 0x44u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0xf4u), BZ_W(2));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xe4u)));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(3));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(3));
    st<uint32_t>(call, (BZ_W(29) + 0x48u), BZ_F(0)); if (call.callGuest(8, 0x1da298u, 0x113f28u)) return;
L_113f28:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xf0u)));
    BZ_D(5) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x113f38u)) return; // mathfAddVector__FP8_fvectorT0T0
L_113f38:;
    BZ_D(3) = bozo::sx32(BZ_W(29) + 0x50u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xd4u)));
    st<uint32_t>(call, (BZ_W(29) + 0xf8u), BZ_W(3));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xf4u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x39cu));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x4168u));
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(30));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xecu)));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xf8u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xf0u)));
    BZ_D(16) = bozo::sx32(BZ_W(3) + 0x4220u);
    BZ_D(16) = bozo::sx32(BZ_W(22) + BZ_W(16));
    st<uint32_t>(call, (BZ_W(17) + 0x4168u), BZ_F(1));
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, BZ_W(2));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x4168u), BZ_F(1)); if (call.callGuest(8, 0x1daf28u, 0x113f84u)) return; // mathfSubVector__FP8_fvectorT0T0
L_113f84:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xecu)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xf8u)));
    BZ_D(4) = bozo::sx32(BZ_W(5) + 0x41a0u);
    BZ_D(4) = bozo::sx32(BZ_W(22) + BZ_W(4));
    BZ_D(5) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x113f9cu)) return; // mathfAddVector__FP8_fvectorT0T0
L_113f9c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xf0u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x113fa8u)) return; // mathfCopyVector__FP8_fvectorT0
L_113fa8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xd4u)));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(3) + 0x491u))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(22) + BZ_W(21)); if (c) { goto L_113fd8; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x1f8u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(2) + 0x4310u));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0x33cu));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(2), BZ_F(0));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(1));
    BZ_F(13) = bozo::fadd(ctx, BZ_F(2), BZ_F(0)); goto L_114044;
L_113fd8:;
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(17) + 0x41a4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x4160u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x41a0u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(17) + 0x4164u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    BZ_F(2) = bozo::fsub(ctx, BZ_F(2), BZ_F(3));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    BZ_F(2) = BZ_F(2) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); BZ_F(3) = BZ_F(0); if (c) { goto L_11400c; } }
    BZ_F(3) = BZ_F(2);
L_11400c:;
    BZ_D(1) = 0x41200000ull;
    BZ_F(2) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(3), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(22) + BZ_W(21)); if (c) { goto L_11403c; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x4310u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(1), BZ_F(3));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(2));
    BZ_F(13) = bozo::fadd(ctx, BZ_F(1), BZ_F(0)); goto L_114044;
L_11403c:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x4310u));
    BZ_F(13) = bozo::fadd(ctx, BZ_F(0), BZ_F(0));
L_114044:;
    BZ_D(16) = bozo::sx32(BZ_W(22) + 0x4320u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xecu)));
    BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(30));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff887cu));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8880u));
    BZ_D(17) = bozo::sx32(BZ_W(22) + BZ_W(4));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8884u));
    BZ_F(12) = ld<uint32_t>(call, BZ_W(16)); if (call.callGuest(8, 0x1ee1c8u, 0x114068u)) return; // smoothEasyIn__Fffff
L_114068:;
    st<uint32_t>(call, BZ_W(16), BZ_F(0));
    BZ_F(15) = BZ_F(20);
    BZ_F(14) = BZ_F(0);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x41a0u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(17) + 0x4160u)); if (call.callGuest(8, 0x1ee1c8u, 0x114080u)) return; // smoothEasyIn__Fffff
L_114080:;
    st<uint32_t>(call, (BZ_W(17) + 0x41a0u), BZ_F(0));
    BZ_F(15) = BZ_F(20);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x41a4u));
    BZ_F(14) = ld<uint32_t>(call, BZ_W(16));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(17) + 0x4164u)); if (call.callGuest(8, 0x1ee1c8u, 0x114098u)) return; // smoothEasyIn__Fffff
L_114098:;
    st<uint32_t>(call, (BZ_W(17) + 0x41a4u), BZ_F(0));
    BZ_D(2) = bozo::sx32(BZ_W(18) + BZ_W(30));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xe8u)));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(5) + BZ_W(30));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(3));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x100u))); if (c) { goto L_114110; } }
    BZ_D(3) = bozo::sx32(BZ_W(19) + BZ_W(21));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(21));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(2));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_114110; } }
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(17) + 0x41a8u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x4168u));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8888u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(1), BZ_F(2));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    BZ_F(13) = bozo::fmul(ctx, BZ_F(0), BZ_F(20));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(13), BZ_F(3)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(13) = BZ_F(3); goto L_114114; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xecu))); goto L_114118;
L_114110:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff888cu));
L_114114:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xecu)));
L_114118:;
    BZ_F(14) = BZ_F(13);
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8890u));
    BZ_D(16) = bozo::sx32(BZ_W(22) + BZ_W(5));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x41a8u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x4168u)); if (call.callGuest(8, 0x1ee1c8u, 0x114130u)) return; // smoothEasyIn__Fffff
L_114130:;
    BZ_D(3) = bozo::sx32(BZ_W(22) + BZ_W(30));
    st<uint32_t>(call, (BZ_W(16) + 0x41a8u), BZ_F(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x43e4u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x118u))); if (c) { goto L_1145b0; } }
    BZ_D(18) = bozo::sx32(BZ_W(29) + 0x60u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xf0u)));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(21));
    BZ_F(21) = ld<uint32_t>(call, BZ_W(2)); if (call.callGuest(8, 0x1daf88u, 0x11415cu)) return; // mathfCopyVector__FP8_fvectorT0
L_11415c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xd0u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xc80u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xd4u)));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(29) + 0xfcu), BZ_W(0));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(2));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x68u));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0x39cu));
    BZ_D(5) = bozo::sx32(BZ_W(20) + 0x41a0u);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xe60u);
    BZ_D(16) = bozo::sx32(BZ_W(22) + BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(22) + BZ_W(5));
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x68u), BZ_F(1)); if (call.callGuest(8, 0x1d02b8u, 0x1141a0u)) return; // hdLosTest__FP8_fvectorT0P9_hdResulti
L_1141a0:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(22) + 0x42f0u); if (c) { goto L_114230; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xd0u)));
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1150d0u, 0x1141b8u)) return; // cameraIsValidLOSResult__6CameraiP9_hdResult
L_1141b8:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(19) = bozo::sx32(BZ_W(22) + 0x4444u); if (c) { goto L_11421c; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(19) + BZ_W(21));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    st<uint32_t>(call, BZ_W(2), BZ_W(3));
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1dba40u, 0x1141d8u)) return; // mathfDist3__FP8_fvectorT0
L_1141d8:;
    BZ_D(2) = bozo::sx32(BZ_W(22) + 0x42f0u);
    BZ_F(13) = BZ_F(0);
    st<uint32_t>(call, (BZ_W(29) + 0x11cu), BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(21));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(3));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(13), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(22) + BZ_W(21)); if (c) { goto L_114214; } }
    BZ_F(1) = BZ_W(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x4380u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { st<uint32_t>(call, BZ_W(3), BZ_F(13)); goto L_114214; } }
L_114214:;
    BZ_F(21) = BZ_F(13); goto L_114238;
L_11421c:;
    BZ_D(3) = bozo::sx32(BZ_W(22) + 0x42f0u);
    st<uint32_t>(call, (BZ_W(29) + 0x11cu), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(19) + BZ_W(21));
    st<uint32_t>(call, BZ_W(2), BZ_W(0)); goto L_114238;
L_114230:;
    BZ_D(19) = bozo::sx32(BZ_W(22) + 0x4444u);
    st<uint32_t>(call, (BZ_W(29) + 0x11cu), BZ_W(4));
L_114238:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xecu)));
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x80u);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(2) + 0x4160u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(22) + BZ_W(5)); if (call.callGuest(8, 0x1d02b8u, 0x114258u)) return; // hdLosTest__FP8_fvectorT0P9_hdResulti
L_114258:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xd4u))); if (c) { goto L_114298; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xd0u)));
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1150d0u, 0x114270u)) return; // cameraIsValidLOSResult__6CameraiP9_hdResult
L_114270:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(17) + BZ_D(0); if (c) { goto L_114294; } }
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x60u); if (call.callGuest(8, 0x1dba40u, 0x114280u)) return; // mathfDist3__FP8_fvectorT0
L_114280:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(21)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(29) + 0xfcu), BZ_W(3)); if (c) { goto L_114294; } }
    BZ_F(21) = BZ_F(0);
L_114294:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xd4u)));
L_114298:;
    BZ_D(1) = 0x3f000000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(4) + 0x3b8u));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xd4u)));
    BZ_F(12) = BZ_F(12) ^ 0x80000000u;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xe4u)));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(5) + 0x3b4u));
    BZ_D(20) = bozo::sx32(BZ_W(5) + 0xd0u);
    BZ_F(14) = BZ_W(0);
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(0)); if (call.callGuest(8, 0x1dc008u, 0x1142c4u)) return; // mathfSetFVector__FP8_fvectorfff
L_1142c4:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x70u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xe4u)));
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1da298u, 0x1142d8u)) return;
L_1142d8:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1142e8u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1142e8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xecu)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x80u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(2) + 0x4160u);
    BZ_D(5) = bozo::sx32(BZ_W(22) + BZ_W(5)); if (call.callGuest(8, 0x1d02b8u, 0x114304u)) return; // hdLosTest__FP8_fvectorT0P9_hdResulti
L_114304:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xd4u))); if (c) { goto L_11435c; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xd0u)));
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1150d0u, 0x11431cu)) return; // cameraIsValidLOSResult__6CameraiP9_hdResult
L_11431c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(17) + BZ_D(0); if (c) { goto L_114358; } }
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1dba40u, 0x11432cu)) return; // mathfDist3__FP8_fvectorT0
L_11432c:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(20) = BZ_F(0);
    st<uint32_t>(call, (BZ_W(29) + 0xfcu), BZ_W(3));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x60u); if (call.callGuest(8, 0x1dba40u, 0x114344u)) return; // mathfDist3__FP8_fvectorT0
L_114344:;
    BZ_F(20) = bozo::fadd(ctx, BZ_F(20), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(21)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(21) = BZ_F(20); goto L_114358; } }
L_114358:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xd4u)));
L_11435c:;
    BZ_D(1) = 0x3f000000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(4) + 0x3b8u));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xd4u)));
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(0));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xe4u)));
    BZ_F(14) = BZ_W(0);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(5) + 0x3b4u)); if (call.callGuest(8, 0x1dc008u, 0x114380u)) return; // mathfSetFVector__FP8_fvectorfff
L_114380:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0xc0u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xe4u)));
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1da298u, 0x114394u)) return;
L_114394:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1143a4u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1143a4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xecu)));
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x80u);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(2) + 0x4160u);
    BZ_D(5) = bozo::sx32(BZ_W(22) + BZ_W(5)); if (call.callGuest(8, 0x1d02b8u, 0x1143c0u)) return; // hdLosTest__FP8_fvectorT0P9_hdResulti
L_1143c0:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(19) + BZ_W(30)); if (c) { goto L_114418; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xd0u)));
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1150d0u, 0x1143d8u)) return; // cameraIsValidLOSResult__6CameraiP9_hdResult
L_1143d8:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(17) + BZ_D(0); if (c) { goto L_114414; } }
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1dba40u, 0x1143e8u)) return; // mathfDist3__FP8_fvectorT0
L_1143e8:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(20) = BZ_F(0);
    st<uint32_t>(call, (BZ_W(29) + 0xfcu), BZ_W(3));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x60u); if (call.callGuest(8, 0x1dba40u, 0x114400u)) return; // mathfDist3__FP8_fvectorT0
L_114400:;
    BZ_F(20) = bozo::fadd(ctx, BZ_F(20), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(21)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(21) = BZ_F(20); goto L_114414; } }
L_114414:;
    BZ_D(2) = bozo::sx32(BZ_W(19) + BZ_W(30));
L_114418:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x11cu))); if (c) { goto L_114430; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xfcu)));
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x11cu))); if (c) { goto L_114470; } }
L_114430:;
    BZ_D(16) = bozo::sx32(BZ_W(5) + BZ_W(21));
    BZ_F(12) = ld<uint32_t>(call, BZ_W(16));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(21), BZ_F(12)));
    { const bool c = !bozo::fcond(ctx); BZ_F(13) = BZ_F(21); if (c) { goto L_114454; } }
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8894u));
     goto L_114498;
L_114454:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(12), BZ_F(21)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x11cu))); if (c) { goto L_1144ac; } }
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8898u));
     goto L_114498;
L_114470:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x118u)));
    BZ_D(16) = bozo::sx32(BZ_W(2) + BZ_W(21));
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(21));
    BZ_F(12) = ld<uint32_t>(call, BZ_W(16));
    BZ_F(13) = ld<uint32_t>(call, BZ_W(2));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(12), BZ_F(13)));
    { const bool c = bozo::fcond(ctx); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x11cu))); if (c) { goto L_1144ac; } }
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff889cu));
L_114498:;
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff88a0u));
     if (call.callGuest(8, 0x1ee1c8u, 0x1144a4u)) return; // smoothEasyIn__Fffff
L_1144a4:;
    st<uint32_t>(call, BZ_W(16), BZ_F(0));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x11cu)));
L_1144ac:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x118u)));
    BZ_D(16) = bozo::sx32(BZ_W(4) + BZ_W(30));
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(30));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(16));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(2));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xecu))); if (c) { goto L_1144f0; } }
    BZ_D(2) = bozo::sx32(BZ_W(23) + 0x10u);
    st<uint32_t>(call, (BZ_W(29) + 0x104u), BZ_W(2));
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(3) + 0x41a0u);
    BZ_D(5) = bozo::sx32(BZ_W(22) + BZ_W(5)); if (call.callGuest(8, 0x1daf88u, 0x1144e8u)) return; // mathfCopyVector__FP8_fvectorT0
L_1144e8:;
    BZ_D(2) = bozo::sx32(BZ_W(22) + BZ_W(30)); goto L_1145d4;
L_1144f0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xecu)));
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x41a0u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xf8u)));
    BZ_D(5) = bozo::sx32(BZ_W(22) + BZ_W(5)); if (call.callGuest(8, 0x1daf28u, 0x114508u)) return; // mathfSubVector__FP8_fvectorT0T0
L_114508:;
    BZ_D(5) = bozo::sx32(BZ_W(23) + 0x10u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xf8u)));
    st<uint32_t>(call, (BZ_W(29) + 0x104u), BZ_W(5));
    BZ_D(5) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1da778u, 0x11451cu)) return; // mathfNormalize__FP8_fvectorT0
L_11451c:;
    BZ_F(12) = ld<uint32_t>(call, BZ_W(16));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x104u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xf8u))); if (call.callGuest(8, 0x1daf60u, 0x11452cu)) return; // mathfScaleVector__FP8_fvectorT0f
L_11452c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x104u)));
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x11453cu)) return; // mathfAddVector__FP8_fvectorT0T0
L_11453c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xd4u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x60u);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x3b4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0xe8u));
    BZ_F(3) = BZ_F(1) & 0x7FFFFFFFu;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20a8u)));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    { const bool c = BZ_D(2) != BZ_D(3); BZ_F(3) = bozo::fmul(ctx, BZ_F(3), BZ_F(0)); if (c) { goto L_11457c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xd4u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2140u)));
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x11cu))); if (c) { goto L_114580; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff88a4u));
    BZ_F(3) = bozo::fadd(ctx, BZ_F(3), BZ_F(0));
L_11457c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x11cu)));
L_114580:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x118u)));
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(30));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(23) + 0x18u));
    BZ_D(3) = bozo::sx32(BZ_W(4) + BZ_W(30));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(2));
    BZ_F(2) = ld<uint32_t>(call, BZ_W(3));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(2));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(3), BZ_F(0));
    BZ_F(3) = bozo::fsub(ctx, BZ_F(3), BZ_F(0));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(3));
    st<uint32_t>(call, (BZ_W(23) + 0x18u), BZ_F(1)); goto L_1145d0;
L_1145b0:;
    BZ_D(2) = bozo::sx32(BZ_W(23) + 0x10u);
    BZ_D(5) = bozo::sx32(BZ_W(20) + 0x41a0u);
    st<uint32_t>(call, (BZ_W(29) + 0x104u), BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(22) + BZ_W(5));
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x1145c8u)) return; // mathfCopyVector__FP8_fvectorT0
L_1145c8:;
    BZ_D(3) = bozo::sx32(BZ_W(22) + 0x42f0u);
    st<uint32_t>(call, (BZ_W(29) + 0x11cu), BZ_W(3));
L_1145d0:;
    BZ_D(2) = bozo::sx32(BZ_W(22) + BZ_W(30));
L_1145d4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x43f4u)));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(22) + 0x4464u); if (c) { goto L_114608; } }
    BZ_D(2) = bozo::sx32(BZ_W(18) + BZ_W(21));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(22) + BZ_W(21)); if (c) { goto L_1146a0; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(4); BZ_D(16) = bozo::sx32(BZ_W(29) + 0x60u); if (c) { goto L_1146a0; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x104u))); goto L_114610;
L_114608:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x60u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x104u)));
L_114610:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1cec90u, 0x11461cu)) return; // hdHatTest__FP8_fvectorT0P14ColorUnionType
L_11461c:;
    BZ_D(1) = 0x40e00000ull;
    BZ_F(21) = BZ_W(1);
    BZ_F(20) = BZ_F(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(21)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xd4u))); if (c) { goto L_114690; } }
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x18b6b8u, 0x114640u)) return; // tireIsDrivableSlope__7VehicleP8_fvector
L_114640:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x11cu))); if (c) { goto L_1146e8; } }
    BZ_F(13) = bozo::fsub(ctx, BZ_F(21), BZ_F(20));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xd4u)));
    BZ_D(17) = bozo::sx32(BZ_W(22) + 0x4474u);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(21));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x118u)));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(2));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x3b4u));
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(21));
    BZ_F(2) = ld<uint32_t>(call, BZ_W(2));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xf4u)));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff88a8u));
    BZ_D(16) = bozo::sx32(BZ_W(4) + BZ_W(21));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff88acu));
    BZ_F(13) = bozo::fmul(ctx, BZ_F(13), BZ_F(0));
    BZ_F(12) = ld<uint32_t>(call, BZ_W(16));
    BZ_F(13) = bozo::fdiv(ctx, BZ_F(13), BZ_F(2)); goto L_1146d8;
L_114690:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xf4u)));
    BZ_F(13) = BZ_W(0);
    BZ_D(16) = bozo::sx32(BZ_W(5) + BZ_W(21)); goto L_1146ac;
L_1146a0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xf4u)));
    BZ_F(13) = BZ_W(0);
    BZ_D(16) = bozo::sx32(BZ_W(2) + BZ_W(30));
L_1146ac:;
    BZ_F(12) = ld<uint32_t>(call, BZ_W(16));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(12), BZ_F(13)));
    { const bool c = bozo::fcond(ctx); BZ_D(17) = bozo::sx32(BZ_W(22) + 0x4474u); if (c) { goto L_1146ec; } }
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(21));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xf4u))); if (c) { goto L_1146fc; } }
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff88b0u));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff88b4u));
L_1146d8:;
     if (call.callGuest(8, 0x1ee1c8u, 0x1146e0u)) return; // smoothEasyIn__Fffff
L_1146e0:;
    st<uint32_t>(call, BZ_W(16), BZ_F(0)); goto L_1146ec;
L_1146e8:;
    BZ_D(17) = bozo::sx32(BZ_W(22) + 0x4474u);
L_1146ec:;
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(30));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xf4u))); if (c) { goto L_11471c; } }
L_1146fc:;
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(30));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(3) = bozo::sx32(BZ_W(4) + BZ_W(30));
    st<uint32_t>(call, BZ_W(2), BZ_W(0));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(3));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, BZ_W(3), BZ_F(0));
L_11471c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xf4u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(23) + 0x18u));
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(30));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xe4u)));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xecu)));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xf0u)));
    BZ_D(6) = bozo::sx32(BZ_W(2) + 0x41a0u);
    BZ_D(6) = bozo::sx32(BZ_W(22) + BZ_W(6));
    st<uint32_t>(call, (BZ_W(23) + 0x18u), BZ_F(0)); if (call.callGuest(8, 0x1daf28u, 0x11474cu)) return; // mathfSubVector__FP8_fvectorT0T0
L_11474c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xd4u)));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0x39cu));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x48u));
    BZ_D(3) = bozo::sx32(BZ_W(18) + BZ_W(30));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x48u), BZ_F(0)); if (c) { goto L_11482c; } }
    BZ_D(2) = bozo::sx32(BZ_W(22) + BZ_W(21));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(4); BZ_D(16) = bozo::sx32(BZ_W(22) + 0x4330u); if (c) { goto L_11482c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xd4u)));
    BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(21));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff88b8u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2018u)));
    BZ_F(12) = ld<uint32_t>(call, BZ_W(16));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff88bcu));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(2) + 0x60u)); if (call.callGuest(8, 0x1ee1c8u, 0x1147acu)) return; // smoothEasyIn__Fffff
L_1147ac:;
    BZ_F(1) = BZ_F(0);
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, BZ_W(16), BZ_F(1)); if (c) { goto L_1147d8; } }
    BZ_D(1) = 0x3f000000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(16) = bozo::sx32(BZ_W(22) + 0x43b0u); goto L_114810;
L_1147d8:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff88c0u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(16) = bozo::sx32(BZ_W(22) + 0x43b0u); if (c) { goto L_1147fc; } }
    BZ_D(1) = 0x3fc00000ull;
    BZ_F(13) = BZ_W(1);
     goto L_114810;
L_1147fc:;
    BZ_F(1) = bozo::fdiv(ctx, BZ_F(1), BZ_F(0));
    BZ_D(1) = 0x3f000000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(13) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
L_114810:;
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff88c4u));
    BZ_D(2) = bozo::sx32(BZ_W(16) + BZ_W(30));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff88c8u));
    BZ_F(12) = ld<uint32_t>(call, BZ_W(2)); if (call.callGuest(8, 0x1ee1c8u, 0x114824u)) return; // smoothEasyIn__Fffff
L_114824:;
    BZ_F(13) = BZ_F(0); goto L_114838;
L_11482c:;
    BZ_D(1) = 0x3f000000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(16) = bozo::sx32(BZ_W(22) + 0x43b0u);
L_114838:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x100u)));
    BZ_D(2) = bozo::sx32(BZ_W(16) + BZ_W(30));
    st<uint32_t>(call, BZ_W(2), BZ_F(13));
    BZ_D(3) = bozo::sx32(BZ_W(5) + BZ_W(30));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x11cu)));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(3));
    BZ_D(6) = bozo::sx32(BZ_W(2) + BZ_W(30));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x118u)));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(13));
    BZ_F(3) = ld<uint32_t>(call, BZ_W(6));
    BZ_D(3) = bozo::sx32(BZ_W(23) + 0x20u);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(30));
    st<uint32_t>(call, (BZ_W(29) + 0x108u), BZ_W(3));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(3));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x48u));
    BZ_F(2) = ld<uint32_t>(call, BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xf8u)));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(2));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xe4u)));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x48u), BZ_F(1)); if (call.callGuest(8, 0x1dbd98u, 0x114890u)) return; // mathfRotationFromVector__FP8_fvectorT0
L_114890:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x58u));
    BZ_D(5) = bozo::sx32(BZ_W(23) + 0x60u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x108u)));
    st<uint32_t>(call, (BZ_W(23) + 0x68u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x50u));
    st<uint32_t>(call, (BZ_W(23) + 0x60u), BZ_F(0)); if (call.callGuest(8, 0x1db230u, 0x1148acu)) return; // mathfRotMatrixRPH__FPA3_fP8_fvector
L_1148ac:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xd0u)));
    BZ_D(4) = bozo::sx32(BZ_W(5) << 6);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4060u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x108u)));
    BZ_D(4) = bozo::sx32(BZ_W(22) + BZ_W(4)); if (call.callGuest(8, 0x1daff8u, 0x1148c4u)) return; // mathfCopyMatrix__FPA3_fT0
L_1148c4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xd4u)));
L_1148c8:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xd0u)));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x3b4u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2018u))); if (call.callGuest(8, 0x1fdc90u, 0x1148d8u)) return; // viewSetRearViewPos__FP3_csif
L_1148d8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x104u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xd0u))); if (call.callGuest(8, 0x1fd428u, 0x1148e4u)) return; // viewSetSkyTrans__FP8_fvectori
L_1148e4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(22) + 0x43e0u)));
L_1148e8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xd0u)));
L_1148ec:;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
L_1148f0:;
    BZ_D(2) = BZ_SD(3) < BZ_SD(4) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0xd0u), BZ_W(3)); if (c) { if (call.checkpoint(32, 0x113638u)) return; goto L_113638; } }
L_1148fc:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x1b0u));
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x1a0u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x190u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x180u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x170u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x160u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x150u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x140u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x130u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x120u));
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(29) + 0x1d8u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x1d0u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x1c8u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x1c0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x1e0u); return; }
}
TMB_RESUMES(0x1135d0, 0x113638u, 0x113690u, 0x11369cu, 0x1136a8u, 0x1136d4u, 0x113708u, 0x11372cu, 0x113744u, 0x11374cu, 0x11375cu, 0x113760u, 0x113774u, 0x1137ccu, 0x1137dcu, 0x1137e0u, 0x1137f0u, 0x11381cu, 0x11384cu, 0x113868u, 0x113880u, 0x1138b4u, 0x1138d4u, 0x1138e4u, 0x11392cu, 0x113978u, 0x11398cu, 0x1139ccu, 0x113a0cu, 0x113a20u, 0x113a50u, 0x113a78u, 0x113a90u, 0x113aa0u, 0x113ab0u, 0x113ae0u, 0x113b28u, 0x113b50u, 0x113b6cu, 0x113b88u, 0x113ba0u, 0x113bb0u, 0x113bc8u, 0x113bd8u, 0x113be4u, 0x113bf4u, 0x113c1cu, 0x113c2cu, 0x113c3cu, 0x113c50u, 0x113c68u, 0x113c80u, 0x113c98u, 0x113ca8u, 0x113cbcu, 0x113cdcu, 0x113d10u, 0x113d34u, 0x113d44u, 0x113d4cu, 0x113d7cu, 0x113d8cu, 0x113d98u, 0x113da0u, 0x113db0u, 0x113df0u, 0x113e2cu, 0x113e34u, 0x113e40u, 0x113e7cu, 0x113eb0u, 0x113eb4u, 0x113eb8u, 0x113f28u, 0x113f38u, 0x113f84u, 0x113f9cu, 0x113fa8u, 0x113fd8u, 0x11400cu, 0x11403cu, 0x114044u, 0x114068u, 0x114080u, 0x114098u, 0x114110u, 0x114114u, 0x114118u, 0x114130u, 0x11415cu, 0x1141a0u, 0x1141b8u, 0x1141d8u, 0x114214u, 0x11421cu, 0x114230u, 0x114238u, 0x114258u, 0x114270u, 0x114280u, 0x114294u, 0x114298u, 0x1142c4u, 0x1142d8u, 0x1142e8u, 0x114304u, 0x11431cu, 0x11432cu, 0x114344u, 0x114358u, 0x11435cu, 0x114380u, 0x114394u, 0x1143a4u, 0x1143c0u, 0x1143d8u, 0x1143e8u, 0x114400u, 0x114414u, 0x114418u, 0x114430u, 0x114454u, 0x114470u, 0x114498u, 0x1144a4u, 0x1144acu, 0x1144e8u, 0x1144f0u, 0x114508u, 0x11451cu, 0x11452cu, 0x11453cu, 0x11457cu, 0x114580u, 0x1145b0u, 0x1145c8u, 0x1145d0u, 0x1145d4u, 0x114608u, 0x114610u, 0x11461cu, 0x114640u, 0x114690u, 0x1146a0u, 0x1146acu, 0x1146d8u, 0x1146e0u, 0x1146e8u, 0x1146ecu, 0x1146fcu, 0x11471cu, 0x11474cu, 0x1147acu, 0x1147d8u, 0x1147fcu, 0x114810u, 0x114824u, 0x11482cu, 0x114838u, 0x114890u, 0x1148acu, 0x1148c4u, 0x1148c8u, 0x1148d8u, 0x1148e4u, 0x1148e8u, 0x1148ecu, 0x1148f0u, 0x1148fcu);

TMB_WAITS(0x1135d0);
// TogglePOV__6Camerai
TMB_ROUTINE(0x114940, "TogglePOV__6Camerai", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x11497cu: goto L_11497c;
    case 0x114990u: goto L_114990;
    case 0x1149bcu: goto L_1149bc;
    case 0x1149c4u: goto L_1149c4;
    case 0x1149c8u: goto L_1149c8;
    case 0x1149d0u: goto L_1149d0;
    case 0x114a04u: goto L_114a04;
    case 0x114a08u: goto L_114a08;
    case 0x114a2cu: goto L_114a2c;
    case 0x114a38u: goto L_114a38;
    case 0x114a64u: goto L_114a64;
    case 0x114a68u: goto L_114a68;
    case 0x114a6cu: goto L_114a6c;
    case 0x114a7cu: goto L_114a7c;
    case 0x114a94u: goto L_114a94;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(19) = bozo::sx32(BZ_W(5) << 2);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    BZ_D(6) = bozo::sx32(BZ_W(16) + BZ_W(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(20) = BZ_D(19) + BZ_D(0); if (c) { goto L_11497c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_1149c4;
L_11497c:;
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(7); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_114990; } }
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0x4414u); goto L_1149c8;
L_114990:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u); if (c) { goto L_1149bc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(3) = 0x1a0000ull;
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6650u)));
    { const bool c = BZ_D(4) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_1149c4; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u); goto L_1149c4;
L_1149bc:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_1149d0; } }
L_1149c4:;
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0x4414u);
L_1149c8:;
    st<uint32_t>(call, BZ_W(6), BZ_W(2)); goto L_114a6c;
L_1149d0:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_114a38; } }
    BZ_D(2) = bozo::sx32(BZ_W(16) + BZ_W(19));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4434u)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(16) + 0x4414u); if (c) { goto L_114a04; } }
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(19));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (c) { goto L_114a08; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    st<uint32_t>(call, BZ_W(6), BZ_W(2)); goto L_114a6c;
L_114a04:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
L_114a08:;
    BZ_D(3) = 0x1a0000ull;
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6650u)));
    { const bool c = BZ_D(4) != BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(16) + BZ_W(20)); if (c) { goto L_114a2c; } }
    BZ_D(2) = bozo::sx32(BZ_W(16) + BZ_W(20));
    st<uint32_t>(call, BZ_W(2), BZ_W(0)); goto L_114a6c;
L_114a2c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_W(3), BZ_W(2)); goto L_114a6c;
L_114a38:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6u); if (c) { goto L_114a64; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(3) = 0x1a0000ull;
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6650u)));
    { const bool c = BZ_D(4) != BZ_D(0); if (c) { st<uint32_t>(call, BZ_W(6), BZ_W(7)); goto L_114a68; } }
    st<uint32_t>(call, BZ_W(6), BZ_W(0)); goto L_114a68;
L_114a64:;
    st<uint32_t>(call, BZ_W(6), BZ_W(7));
L_114a68:;
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0x4414u);
L_114a6c:;
    BZ_D(18) = bozo::sx32(BZ_W(16) + BZ_W(20));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(18))); if (call.callGuest(8, 0x113180u, 0x114a7cu)) return; // SetCameraPOV__6Camerai10_cameraPOV
L_114a7c:;
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(20));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(16) + BZ_W(19)); if (c) { goto L_114a94; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_W(3));
L_114a94:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x114940, 0x11497cu, 0x114990u, 0x1149bcu, 0x1149c4u, 0x1149c8u, 0x1149d0u, 0x114a04u, 0x114a08u, 0x114a2cu, 0x114a38u, 0x114a64u, 0x114a68u, 0x114a6cu, 0x114a7cu, 0x114a94u);

TMB_WAITS(0x114940);
// SetDeathPOV__6Camerai
TMB_ROUTINE(0x114ab8, "SetDeathPOV__6Camerai", leaf, none)
{
    TMB_LIFTED;
    BZ_D(5) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(5));
    { st<uint32_t>(call, BZ_W(4), BZ_W(2)); return; }
}

// SetCameraOffsets__6Cameraiffffff
TMB_ROUTINE(0x114ad0, "SetCameraOffsets__6Cameraiffffff", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x114b3cu: goto L_114b3c;
    case 0x114b84u: goto L_114b84;
    case 0x114ba0u: goto L_114ba0;
    case 0x114ba8u: goto L_114ba8;
    case 0x114bb0u: goto L_114bb0;
    case 0x114bd8u: goto L_114bd8;
    case 0x114bf4u: goto L_114bf4;
    case 0x114bfcu: goto L_114bfc;
    case 0x114c04u: goto L_114c04;
    case 0x114c0cu: goto L_114c0c;
    case 0x114c38u: goto L_114c38;
    case 0x114c54u: goto L_114c54;
    case 0x114c5cu: goto L_114c5c;
    case 0x114c64u: goto L_114c64;
    case 0x114c6cu: goto L_114c6c;
    case 0x114ca0u: goto L_114ca0;
    case 0x114cb8u: goto L_114cb8;
    case 0x114cc0u: goto L_114cc0;
    case 0x114cc4u: goto L_114cc4;
    case 0x114cd8u: goto L_114cd8;
    case 0x114ce8u: goto L_114ce8;
    case 0x114cecu: goto L_114cec;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff60u);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    BZ_D(21) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(20) = bozo::sx32(BZ_W(21) << 2);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(19) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x90u), BZ_F(24));
    BZ_D(2) = bozo::sx32(BZ_W(19) + BZ_W(20));
    st<uint32_t>(call, (BZ_W(29) + 0x88u), BZ_F(23));
    BZ_F(24) = BZ_F(15);
    st<uint32_t>(call, (BZ_W(29) + 0x80u), BZ_F(22));
    BZ_F(23) = BZ_F(17);
    st<uint32_t>(call, (BZ_W(29) + 0x78u), BZ_F(21));
    BZ_F(22) = BZ_F(12);
    st<uint32_t>(call, (BZ_W(29) + 0x70u), BZ_F(20));
    BZ_F(21) = BZ_F(13);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(31));
    BZ_F(20) = BZ_F(16);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x42c0u)));
    { const bool c = BZ_D(16) == BZ_D(0); BZ_D(17) = BZ_D(0) + BZ_D(0); if (c) { goto L_114cec; } }
     if (call.callGuest(8, 0x1fe510u, 0x114b3cu)) return; // viewGetScreenDisplay__Fv
L_114b3c:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (c) { goto L_114c04; } }
    BZ_D(4) = 0x1b0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db8u)));
    BZ_D(3) = BZ_SD(3) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(19) + BZ_W(20)); if (c) { goto L_114bb0; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(4) == BZ_D(3); BZ_D(2) = BZ_SD(4) < 3ll ? 1u : 0u; if (c) { goto L_114ba0; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_114b84; } }
    { const bool c = BZ_D(4) == BZ_D(2); if (c) { BZ_D(17) = bozo::sx32(BZ_W(16) + 0x1fd0u); goto L_114cc4; } }
     goto L_114cc4;
L_114b84:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    { const bool c = BZ_D(4) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_114ba8; } }
    { const bool c = BZ_D(4) == BZ_D(2); if (c) { BZ_D(17) = bozo::sx32(BZ_W(16) + 0x1ff4u); goto L_114cc4; } }
     goto L_114cc4;
L_114ba0:;
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0x1fdcu); goto L_114cc4;
L_114ba8:;
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0x1fe8u); goto L_114cc4;
L_114bb0:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(4) == BZ_D(3); BZ_D(2) = BZ_SD(4) < 3ll ? 1u : 0u; if (c) { goto L_114bf4; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_114bd8; } }
    { const bool c = BZ_D(4) == BZ_D(2); if (c) { BZ_D(17) = bozo::sx32(BZ_W(16) + 0x1f40u); goto L_114cc4; } }
     goto L_114cc4;
L_114bd8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    { const bool c = BZ_D(4) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_114bfc; } }
    { const bool c = BZ_D(4) == BZ_D(2); if (c) { BZ_D(17) = bozo::sx32(BZ_W(16) + 0x1f64u); goto L_114cc4; } }
     goto L_114cc4;
L_114bf4:;
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0x1f4cu); goto L_114cc4;
L_114bfc:;
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0x1f58u); goto L_114cc4;
L_114c04:;
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x1fe510u, 0x114c0cu)) return; // viewGetScreenDisplay__Fv
L_114c0c:;
    { const bool c = BZ_D(2) != BZ_D(18); BZ_D(2) = bozo::sx32(BZ_W(19) + BZ_W(20)); if (c) { goto L_114c64; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(18); BZ_D(2) = BZ_SD(3) < 3ll ? 1u : 0u; if (c) { goto L_114c54; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_114c38; } }
    { const bool c = BZ_D(3) == BZ_D(2); if (c) { BZ_D(17) = bozo::sx32(BZ_W(16) + 0x1f70u); goto L_114cc4; } }
     goto L_114cc4;
L_114c38:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_114c5c; } }
    { const bool c = BZ_D(3) == BZ_D(2); if (c) { BZ_D(17) = bozo::sx32(BZ_W(16) + 0x1f94u); goto L_114cc4; } }
     goto L_114cc4;
L_114c54:;
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0x1f7cu); goto L_114cc4;
L_114c5c:;
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0x1f88u); goto L_114cc4;
L_114c64:;
     if (call.callGuest(8, 0x1fe510u, 0x114c6cu)) return; // viewGetScreenDisplay__Fv
L_114c6c:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(19) + BZ_W(20)); if (c) { goto L_114cc4; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(18); BZ_D(2) = BZ_SD(3) < 3ll ? 1u : 0u; if (c) { goto L_114cb8; } }
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); goto L_114ca0; } }
    { const bool c = BZ_D(3) == BZ_D(4); if (c) { BZ_D(17) = bozo::sx32(BZ_W(16) + 0x1fa0u); goto L_114cc4; } }
     goto L_114cc4;
L_114ca0:;
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_114cc0; } }
    { const bool c = BZ_D(3) == BZ_D(2); if (c) { BZ_D(17) = bozo::sx32(BZ_W(16) + 0x1fc4u); goto L_114cc4; } }
     goto L_114cc4;
L_114cb8:;
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0x1facu); goto L_114cc4;
L_114cc0:;
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0x1fb8u);
L_114cc4:;
    { const bool c = BZ_D(17) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(19) + BZ_W(20)); if (c) { goto L_114cd8; } }
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_F(20));
    st<uint32_t>(call, BZ_W(17), BZ_F(22));
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_F(21));
L_114cd8:;
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x113180u, 0x114ce8u)) return; // SetCameraPOV__6Camerai10_cameraPOV
L_114ce8:;
    BZ_D(2) = bozo::sx32(BZ_W(19) + BZ_W(20));
L_114cec:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    st<uint32_t>(call, (BZ_W(2) + 0x4310u), BZ_F(24));
    BZ_D(3) = BZ_D(2) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(3) + 0x4350u), BZ_F(23));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(24) = ld<uint32_t>(call, (BZ_W(29) + 0x90u));
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(29) + 0x88u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x80u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x78u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x70u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xa0u); return; }
}
TMB_RESUMES(0x114ad0, 0x114b3cu, 0x114b84u, 0x114ba0u, 0x114ba8u, 0x114bb0u, 0x114bd8u, 0x114bf4u, 0x114bfcu, 0x114c04u, 0x114c0cu, 0x114c38u, 0x114c54u, 0x114c5cu, 0x114c64u, 0x114c6cu, 0x114ca0u, 0x114cb8u, 0x114cc0u, 0x114cc4u, 0x114cd8u, 0x114ce8u, 0x114cecu);

TMB_WAITS(0x114ad0);
// GetClosestVehicleInFov__6Camerai
TMB_ROUTINE(0x114d30, "GetClosestVehicleInFov__6Camerai", leaf, none)
{
    TMB_LIFTED;
    { BZ_D(2) = BZ_D(0) + BZ_D(0); return; }
}

TMB_WAITS(0x114d30);
// cameraCheckForcePOV__6Camerai
TMB_ROUTINE(0x114d38, "cameraCheckForcePOV__6Camerai", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x114d94u: goto L_114d94;
    case 0x114da8u: goto L_114da8;
    case 0x114dd4u: goto L_114dd4;
    default: break;
    }
    BZ_D(8) = BZ_D(4) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(6) = bozo::sx32(BZ_W(8) + 0x4414u);
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(7));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(10) = BZ_D(7) + BZ_D(0); if (c) { goto L_114d94; } }
    BZ_D(9) = bozo::sx32(BZ_W(8) + 0x4424u);
    BZ_D(4) = bozo::sx32(BZ_W(9) + BZ_W(7));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(10)); if (c) { goto L_114da8; } }
    BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(7));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(6) != BZ_D(3); BZ_D(3) = BZ_D(2) + BZ_D(0); if (c) { goto L_114dd4; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(3) + 0x10u), BZ_W(6));
    st<uint32_t>(call, BZ_W(4), BZ_W(2));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(4) = BZ_D(8) + BZ_D(0); call.jumpGuest(0x113180u); return; /* SetCameraPOV__6Camerai10_cameraPOV */
L_114d94:;
    BZ_D(9) = bozo::sx32(BZ_W(8) + 0x4424u);
    BZ_D(2) = bozo::sx32(BZ_W(9) + BZ_W(7));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(10)); if (c) { goto L_114dd4; } }
L_114da8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(7)); if (c) { goto L_114dd4; } }
    BZ_D(3) = bozo::sx32(BZ_W(9) + BZ_W(7));
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x10u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    { const bool c = BZ_D(2) == BZ_D(6); st<uint32_t>(call, BZ_W(3), BZ_W(0)); if (c) { goto L_114dd4; } }
    BZ_D(4) = BZ_D(8) + BZ_D(0); call.jumpGuest(0x113180u); return; /* SetCameraPOV__6Camerai10_cameraPOV */
L_114dd4:;
    { return; }
}
TMB_RESUMES(0x114d38, 0x114d94u, 0x114da8u, 0x114dd4u);

TMB_WAITS(0x114d38);
// UpdateMotionBlur__6Camerai
TMB_ROUTINE(0x114de0, "UpdateMotionBlur__6Camerai", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x114e98u: goto L_114e98;
    case 0x114eb8u: goto L_114eb8;
    case 0x114ec8u: goto L_114ec8;
    case 0x114ed4u: goto L_114ed4;
    case 0x114f08u: goto L_114f08;
    case 0x114f40u: goto L_114f40;
    case 0x114f6cu: goto L_114f6c;
    case 0x114f78u: goto L_114f78;
    case 0x114f88u: goto L_114f88;
    case 0x114fa4u: goto L_114fa4;
    case 0x114fb4u: goto L_114fb4;
    case 0x114fe8u: goto L_114fe8;
    case 0x115018u: goto L_115018;
    case 0x115048u: goto L_115048;
    case 0x11504cu: goto L_11504c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff90u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1a0u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(18) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(19) = bozo::sx32(BZ_W(18) << 2);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(3) = bozo::sx32(BZ_W(16) + BZ_W(19));
    st<uint32_t>(call, (BZ_W(29) + 0x68u), BZ_F(23));
    st<uint32_t>(call, (BZ_W(29) + 0x60u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0x58u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_F(20));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x42c0u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x20a8u)));
    { const bool c = BZ_D(4) != BZ_D(2); if (c) { BZ_D(5) = BZ_D(18) + BZ_D(0); goto L_115018; } }
    BZ_D(4) = BZ_D(3) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(3) = 0x230000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x50e0u); // thisPOVcanBeMotionBlurred
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(4) == BZ_D(0); if (c) { BZ_D(5) = BZ_D(18) + BZ_D(0); goto L_114fe8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x23bcu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(16) + 0x4390u); if (c) { goto L_114f08; } }
    BZ_D(2) = bozo::sx32(BZ_W(18) << 4);
    BZ_D(1) = 0xffffffffc1a00000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(2) = bozo::sx32(BZ_W(16) + BZ_W(2));
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0x4390u);
    st<uint32_t>(call, (BZ_W(2) + 0x4264u), BZ_F(0));
    BZ_D(17) = bozo::sx32(BZ_W(17) + BZ_W(19));
    BZ_D(1) = 0x42b40000ull;
    BZ_F(20) = BZ_W(1);
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffff88ccu));
    BZ_F(12) = ld<uint32_t>(call, BZ_W(17));
    BZ_F(13) = BZ_F(20);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff88d0u));
    BZ_F(15) = BZ_F(21); if (call.callGuest(8, 0x1ee1c8u, 0x114e98u)) return; // smoothEasyIn__Fffff
L_114e98:;
    st<uint32_t>(call, BZ_W(17), BZ_F(0));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x43a0u);
    BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(19));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff88d4u));
    BZ_F(12) = ld<uint32_t>(call, BZ_W(16));
    BZ_F(13) = BZ_F(20);
    BZ_F(15) = BZ_F(21); if (call.callGuest(8, 0x1ee1c8u, 0x114eb8u)) return; // smoothEasyIn__Fffff
L_114eb8:;
    st<uint32_t>(call, BZ_W(16), BZ_F(0));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_F(12) = ld<uint32_t>(call, BZ_W(17)); if (call.callGuest(8, 0x1bd2b0u, 0x114ec8u)) return; // setAlpha__12MotionBlurAAfi
L_114ec8:;
    BZ_F(12) = ld<uint32_t>(call, BZ_W(16));
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1bd330u, 0x114ed4u)) return; // setEnlarge__12MotionBlurAAfi
L_114ed4:;
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(29) + 0x68u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x60u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x58u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); call.jumpGuest(0x1bd318u); return; /* setEnable__12MotionBlurAAbi */
L_114f08:;
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(28) + 0xffff88d8u));
    BZ_D(17) = bozo::sx32(BZ_W(2) + BZ_W(19));
    BZ_F(12) = ld<uint32_t>(call, BZ_W(17));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(22), BZ_F(12)));
    { const bool c = !bozo::fcond(ctx); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); if (c) { goto L_11504c; } }
    BZ_F(20) = BZ_W(0);
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffff88dcu));
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(28) + 0xffff88e0u));
    BZ_F(13) = BZ_F(20);
    BZ_F(14) = BZ_F(21);
    BZ_F(15) = BZ_F(23); if (call.callGuest(8, 0x1ee1c8u, 0x114f40u)) return; // smoothEasyIn__Fffff
L_114f40:;
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(0), BZ_F(22)));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, BZ_W(17), BZ_F(0)); if (c) { goto L_114f88; } }
    BZ_D(4) = bozo::sx32(BZ_W(18) << 4);
    BZ_F(12) = BZ_F(20);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4260u);
    BZ_F(13) = BZ_F(20);
    BZ_D(4) = bozo::sx32(BZ_W(16) + BZ_W(4));
    BZ_F(14) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x114f6cu)) return; // mathfSetFVector__FP8_fvectorfff
L_114f6c:;
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bd318u, 0x114f78u)) return; // setEnable__12MotionBlurAAbi
L_114f78:;
    BZ_D(2) = bozo::sx32(BZ_W(16) + BZ_W(19));
    st<uint32_t>(call, BZ_W(17), BZ_F(20));
    st<uint32_t>(call, (BZ_W(2) + 0x43a0u), BZ_F(20)); goto L_115048;
L_114f88:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x43a0u);
    BZ_F(13) = BZ_F(20);
    BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(19));
    BZ_F(14) = BZ_F(21);
    BZ_F(12) = ld<uint32_t>(call, BZ_W(16));
    BZ_F(15) = BZ_F(23); if (call.callGuest(8, 0x1ee1c8u, 0x114fa4u)) return; // smoothEasyIn__Fffff
L_114fa4:;
    st<uint32_t>(call, BZ_W(16), BZ_F(0));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_F(12) = ld<uint32_t>(call, BZ_W(17)); if (call.callGuest(8, 0x1bd2b0u, 0x114fb4u)) return; // setAlpha__12MotionBlurAAfi
L_114fb4:;
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(29) + 0x68u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x60u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x58u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); call.jumpGuest(0x1bd318u); return; /* setEnable__12MotionBlurAAbi */
L_114fe8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(29) + 0x68u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x60u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x58u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); call.jumpGuest(0x1bd318u); return; /* setEnable__12MotionBlurAAbi */
L_115018:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(29) + 0x68u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x60u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x58u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); call.jumpGuest(0x1bd318u); return; /* setEnable__12MotionBlurAAbi */
L_115048:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
L_11504c:;
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(29) + 0x68u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x60u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x58u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x50u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); return; }
}
TMB_RESUMES(0x114de0, 0x114e98u, 0x114eb8u, 0x114ec8u, 0x114ed4u, 0x114f08u, 0x114f40u, 0x114f6cu, 0x114f78u, 0x114f88u, 0x114fa4u, 0x114fb4u, 0x114fe8u, 0x115018u, 0x115048u, 0x11504cu);

TMB_WAITS(0x114de0);
// UpdateDeathPullBack__6Camerai
TMB_ROUTINE(0x115078, "UpdateDeathPullBack__6Camerai", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1150c4u: goto L_1150c4;
    default: break;
    }
    BZ_D(6) = BZ_D(4) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(7));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x42c0u)));
    BZ_D(4) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(3) + 0x475u))));
    { const bool c = BZ_D(4) == BZ_D(0);  if (c) { goto L_1150c4; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4444u)));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(5) << 4); if (c) { goto L_1150c4; } }
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffff88e4u));
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff88e8u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x4264u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x4268u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(3));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(2));
    st<uint32_t>(call, (BZ_W(2) + 0x4264u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(2) + 0x4268u), BZ_F(1));
L_1150c4:;
    { return; }
}
TMB_RESUMES(0x115078, 0x1150c4u);

// cameraIsValidLOSResult__6CameraiP9_hdResult
TMB_ROUTINE(0x1150d0, "cameraIsValidLOSResult__6CameraiP9_hdResult", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x115104u: goto L_115104;
    case 0x115108u: goto L_115108;
    default: break;
    }
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(6) + 0x2eu));
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0xffffd8e7u);
    BZ_D(2) = BZ_D(2) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_115104; } }
    BZ_D(3) = BZ_D(3) & 0xffffull;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2776u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2775u); if (c) { goto L_115104; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x271bu); if (c) { goto L_115104; } }
    { const bool c = BZ_D(3) != BZ_D(2);  if (c) { goto L_115108; } }
L_115104:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
L_115108:;
    { BZ_D(2) = BZ_D(4) + BZ_D(0); return; }
}
TMB_RESUMES(0x1150d0, 0x115104u, 0x115108u);

TMB_WAITS(0x1150d0);
// cameraReset__6Camerai
TMB_ROUTINE(0x15bd70, "cameraReset__6Camerai", calls, none)
{
    TMB_LIFTED;
    BZ_F(12) = BZ_W(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x4260u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(5));
    BZ_F(13) = BZ_F(12);
    BZ_F(14) = BZ_F(12); call.jumpGuest(0x1dc008u); return; /* mathfSetFVector__FP8_fvectorfff */
    call.jumpGuest(0x15bd8cu); return; // falls through
}

}
