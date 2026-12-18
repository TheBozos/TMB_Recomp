// TMB decompilation: hdcar, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// hdInitCar__Fv
TMB_ROUTINE(0x1c8d40, "hdInitCar__Fv", leaf, none)
{
    TMB_LIFTED;
    BZ_D(5) = 0x540000ull;
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xffffffc0u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0xffffa640u))); // dummyGroup_53a640
    BZ_D(2) = 0x30000ull;
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(7) = 0x40000ull;
    BZ_D(3) = BZ_D(3) & BZ_D(6);
    BZ_D(4) = 0xfffffffffffc0000ull;
    BZ_D(3) = BZ_D(3) | 0x1ull;
    BZ_D(4) = BZ_D(4) | 0x7full;
    BZ_D(3) = BZ_D(3) & BZ_D(2);
    BZ_D(1) = 0x42c80000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(3) = BZ_D(3) | BZ_D(7);
    BZ_D(1) = 0x41200000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(3) = BZ_D(3) & BZ_D(4);
    BZ_D(2) = bozo::sx32(BZ_W(5) + 0xffffa640u); // dummyGroup_53a640
    st<uint32_t>(call, (BZ_W(5) + 0xffffa640u), BZ_W(3)); // dummyGroup_53a640
    st<uint32_t>(call, (BZ_W(2) + 0x1cu), BZ_F(0));
    st<uint32_t>(call, (BZ_W(2) + 0xcu), BZ_F(1));
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_W(0));
    st<uint16_t>(call, (BZ_W(2) + 0x8u), static_cast<uint16_t>(BZ_W(0)));
    st<uint16_t>(call, (BZ_W(2) + 0xau), static_cast<uint16_t>(BZ_W(0)));
    st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x14u), BZ_W(0));
    { st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_W(0)); return; }
}

TMB_WAITS(0x1c8d40);
// hdCarTest__FP12_hdCsTestPtsP8_fvectorPA3_A3_fP9_hdResult
TMB_ROUTINE(0x1c8db0, "hdCarTest__FP12_hdCsTestPtsP8_fvectorPA3_A3_fP9_hdResult", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1c8e18u: goto L_1c8e18;
    case 0x1c8e38u: goto L_1c8e38;
    case 0x1c8e48u: goto L_1c8e48;
    case 0x1c8e54u: goto L_1c8e54;
    case 0x1c8ebcu: goto L_1c8ebc;
    case 0x1c8ec4u: goto L_1c8ec4;
    case 0x1c8ef8u: goto L_1c8ef8;
    case 0x1c8f10u: goto L_1c8f10;
    case 0x1c8f20u: goto L_1c8f20;
    case 0x1c8f3cu: goto L_1c8f3c;
    case 0x1c8f4cu: goto L_1c8f4c;
    case 0x1c8f88u: goto L_1c8f88;
    case 0x1c8f90u: goto L_1c8f90;
    case 0x1c8fc0u: goto L_1c8fc0;
    case 0x1c8fc4u: goto L_1c8fc4;
    case 0x1c8fd8u: goto L_1c8fd8;
    case 0x1c8fe8u: goto L_1c8fe8;
    case 0x1c9000u: goto L_1c9000;
    case 0x1c9010u: goto L_1c9010;
    case 0x1c9044u: goto L_1c9044;
    case 0x1c904cu: goto L_1c904c;
    case 0x1c9074u: goto L_1c9074;
    case 0x1c9078u: goto L_1c9078;
    case 0x1c908cu: goto L_1c908c;
    case 0x1c909cu: goto L_1c909c;
    case 0x1c90b4u: goto L_1c90b4;
    case 0x1c90c4u: goto L_1c90c4;
    case 0x1c90f8u: goto L_1c90f8;
    case 0x1c9100u: goto L_1c9100;
    case 0x1c9128u: goto L_1c9128;
    case 0x1c912cu: goto L_1c912c;
    case 0x1c9140u: goto L_1c9140;
    case 0x1c9150u: goto L_1c9150;
    case 0x1c9168u: goto L_1c9168;
    case 0x1c9178u: goto L_1c9178;
    case 0x1c91acu: goto L_1c91ac;
    case 0x1c91b4u: goto L_1c91b4;
    case 0x1c91dcu: goto L_1c91dc;
    case 0x1c91e0u: goto L_1c91e0;
    case 0x1c91f4u: goto L_1c91f4;
    case 0x1c9204u: goto L_1c9204;
    case 0x1c921cu: goto L_1c921c;
    case 0x1c922cu: goto L_1c922c;
    case 0x1c9260u: goto L_1c9260;
    case 0x1c9268u: goto L_1c9268;
    case 0x1c9290u: goto L_1c9290;
    case 0x1c9294u: goto L_1c9294;
    case 0x1c92acu: goto L_1c92ac;
    case 0x1c92bcu: goto L_1c92bc;
    case 0x1c92ccu: goto L_1c92cc;
    case 0x1c92dcu: goto L_1c92dc;
    case 0x1c92ecu: goto L_1c92ec;
    case 0x1c92fcu: goto L_1c92fc;
    case 0x1c931cu: goto L_1c931c;
    case 0x1c9350u: goto L_1c9350;
    case 0x1c93c4u: goto L_1c93c4;
    case 0x1c93e4u: goto L_1c93e4;
    case 0x1c9404u: goto L_1c9404;
    case 0x1c9424u: goto L_1c9424;
    case 0x1c9444u: goto L_1c9444;
    case 0x1c946cu: goto L_1c946c;
    case 0x1c9480u: goto L_1c9480;
    case 0x1c9494u: goto L_1c9494;
    case 0x1c94a8u: goto L_1c94a8;
    case 0x1c94d0u: goto L_1c94d0;
    case 0x1c9540u: goto L_1c9540;
    case 0x1c9580u: goto L_1c9580;
    case 0x1c959cu: goto L_1c959c;
    case 0x1c95acu: goto L_1c95ac;
    case 0x1c95bcu: goto L_1c95bc;
    case 0x1c95c8u: goto L_1c95c8;
    case 0x1c95e8u: goto L_1c95e8;
    case 0x1c9608u: goto L_1c9608;
    case 0x1c9628u: goto L_1c9628;
    case 0x1c9688u: goto L_1c9688;
    case 0x1c96c0u: goto L_1c96c0;
    case 0x1c96e8u: goto L_1c96e8;
    case 0x1c96f8u: goto L_1c96f8;
    case 0x1c9708u: goto L_1c9708;
    case 0x1c970cu: goto L_1c970c;
    case 0x1c9730u: goto L_1c9730;
    case 0x1c9744u: goto L_1c9744;
    case 0x1c9758u: goto L_1c9758;
    case 0x1c976cu: goto L_1c976c;
    case 0x1c9794u: goto L_1c9794;
    case 0x1c979cu: goto L_1c979c;
    case 0x1c97b8u: goto L_1c97b8;
    case 0x1c97ccu: goto L_1c97cc;
    case 0x1c97d4u: goto L_1c97d4;
    case 0x1c97fcu: goto L_1c97fc;
    case 0x1c9800u: goto L_1c9800;
    case 0x1c981cu: goto L_1c981c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffec0u);
    BZ_D(9) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x110u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x100u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0xf0u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0xe0u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0xd0u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x138u), BZ_F(23));
    st<uint32_t>(call, (BZ_W(29) + 0x130u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0x128u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x120u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(29) + 0x40u), BZ_W(4));
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(8)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(10) = BZ_D(7) + BZ_D(0); if (c) { goto L_1c8e18; } }
    BZ_D(2) = 0x540000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffa640u); // dummyGroup_53a640
    st<uint32_t>(call, BZ_GP(sym::csEpNodeNull_4fb874), BZ_W(3));
    st<uint32_t>(call, BZ_W(8), BZ_W(2));
L_1c8e18:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(8)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(5) = BZ_D(2) & 0x3full;
    { const bool c = BZ_D(5) != BZ_D(3); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1c8e38; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x1cu)); goto L_1c8e54;
L_1c8e38:;
    { const bool c = BZ_D(5) != BZ_D(2);  if (c) { goto L_1c8e48; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x1cu)); goto L_1c8e54;
L_1c8e48:;
    BZ_D(1) = 0x41f00000ull;
    BZ_F(0) = BZ_W(1);
L_1c8e54:;
    st<uint32_t>(call, BZ_GP(sym::csRadiusAdj), BZ_F(0));
    BZ_D(3) = 0x520000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(8)));
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0x5470u); // hdCornerAdded
    st<uint32_t>(call, (BZ_W(3) + 0x5470u), BZ_W(0)); // hdCornerAdded
    st<uint32_t>(call, (BZ_W(2) + 0xcu), BZ_W(0));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x19u);
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_W(0));
    BZ_D(7) = bozo::sx32(BZ_W(8) + 0x10u);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(0));
    BZ_D(4) = 0x520000ull;
    st<uint32_t>(call, BZ_GP(sym::hdPtIndex), BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x53a0u); // hdRayDir_5253a0
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x40u)));
    BZ_D(5) = BZ_D(7) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 7);
    st<uint32_t>(call, BZ_GP(sym::hdPrevMat_4fbe84), BZ_W(6));
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    BZ_D(6) = BZ_D(9) + BZ_D(0);
    st<uint32_t>(call, BZ_GP(sym::hdResult_4fbe88), BZ_W(10));
    st<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe78), BZ_W(3));
    st<uint32_t>(call, BZ_GP(sym::hdIgnoreInteractive_4fbe90), BZ_W(2));
    st<uint32_t>(call, BZ_GP(sym::hdEndPt_4fbe7c), BZ_W(7));
    st<uint32_t>(call, BZ_GP(sym::hdStartPt_4fbe80), BZ_W(9)); if (call.callGuest(8, 0x1daf28u, 0x1c8ebcu)) return; // mathfSubVector__FP8_fvectorT0T0
L_1c8ebc:;
     if (call.callGuest(8, 0x1c9858u, 0x1c8ec4u)) return; // hdHier__Fv
L_1c8ec4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::wireFrame)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe78))); if (c) { goto L_1c97d4; } }
    BZ_D(4) = 0xfffffffffffc0000ull;
    BZ_D(5) = 0x800000ull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = BZ_D(2) & BZ_D(4);
    { const bool c = BZ_D(2) != BZ_D(5); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::csEpNodeNull_4fb874))); if (c) { goto L_1c9800; } }
    st<uint8_t>(call, (BZ_W(6) + 0xcu), static_cast<uint8_t>(BZ_W(0))); if (call.callGuest(8, 0x1c1b20u, 0x1c8ef8u)) return; // drawInit__Fv
L_1c8ef8:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe78)));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xb0u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da298u, 0x1c8f10u)) return;
L_1c8f10:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdEndPt_4fbe7c)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1c8f20u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1c8f20:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe78)));
    BZ_D(30) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(6) = BZ_D(30) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xc0u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da298u, 0x1c8f3cu)) return;
L_1c8f3c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdEndPt_4fbe7c)));
    BZ_D(4) = BZ_D(30) + BZ_D(0);
    BZ_D(6) = BZ_D(30) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1c8f4cu)) return; // mathfAddVector__FP8_fvectorT0T0
L_1c8f4c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe88)));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(2) + 0x130u))));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = 0x4f0000ull; if (c) { goto L_1c8f90; } }
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0x2440u);
    st<uint32_t>(call, (BZ_W(29) + 0x70u), BZ_W(4));
    BZ_D(6) = ld<uint64_t>(call, (BZ_W(3) + 0x8u));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(2) + 0x2440u));
    st<uint64_t>(call, (BZ_W(29) + 0x28u), BZ_D(6));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(5));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x70u)));
    BZ_D(5) = BZ_D(30) + BZ_D(0); if (call.callGuest(8, 0x1f4d60u, 0x1c8f88u)) return; // terrainDrawLine__FP8_fvectorT0T0
L_1c8f88:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe78))); goto L_1c8fc4;
L_1c8f90:;
    BZ_D(2) = 0x4f0000ull;
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0x2450u);
    st<uint32_t>(call, (BZ_W(29) + 0x70u), BZ_W(5));
    BZ_D(6) = ld<uint64_t>(call, (BZ_W(3) + 0x8u));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(2) + 0x2450u));
    st<uint64_t>(call, (BZ_W(29) + 0x28u), BZ_D(6));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(5));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x70u)));
    BZ_D(5) = BZ_D(30) + BZ_D(0); if (call.callGuest(8, 0x1f4d60u, 0x1c8fc0u)) return; // terrainDrawLine__FP8_fvectorT0T0
L_1c8fc0:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe78)));
L_1c8fc4:;
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xc0u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da298u, 0x1c8fd8u)) return;
L_1c8fd8:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdEndPt_4fbe7c)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1c8fe8u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1c8fe8:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe78)));
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xd0u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da298u, 0x1c9000u)) return;
L_1c9000:;
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdEndPt_4fbe7c)));
    BZ_D(6) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1c9010u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1c9010:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe88)));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(2) + 0x170u))));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = 0x4f0000ull; if (c) { goto L_1c904c; } }
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = ld<uint64_t>(call, (BZ_W(2) + 0x2440u));
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0x2440u);
    BZ_D(7) = ld<uint64_t>(call, (BZ_W(3) + 0x8u));
    BZ_D(5) = BZ_D(30) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(6));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x70u)));
    st<uint64_t>(call, (BZ_W(29) + 0x28u), BZ_D(7)); if (call.callGuest(8, 0x1f4d60u, 0x1c9044u)) return; // terrainDrawLine__FP8_fvectorT0T0
L_1c9044:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe78))); goto L_1c9078;
L_1c904c:;
    BZ_D(2) = 0x4f0000ull;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = ld<uint64_t>(call, (BZ_W(2) + 0x2450u));
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0x2450u);
    BZ_D(7) = ld<uint64_t>(call, (BZ_W(3) + 0x8u));
    BZ_D(5) = BZ_D(30) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(6));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x70u)));
    st<uint64_t>(call, (BZ_W(29) + 0x28u), BZ_D(7)); if (call.callGuest(8, 0x1f4d60u, 0x1c9074u)) return; // terrainDrawLine__FP8_fvectorT0T0
L_1c9074:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe78)));
L_1c9078:;
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xd0u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da298u, 0x1c908cu)) return;
L_1c908c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdEndPt_4fbe7c)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1c909cu)) return; // mathfAddVector__FP8_fvectorT0T0
L_1c909c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe78)));
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xe0u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da298u, 0x1c90b4u)) return;
L_1c90b4:;
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdEndPt_4fbe7c)));
    BZ_D(6) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1c90c4u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1c90c4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe88)));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(2) + 0x1b0u))));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = 0x4f0000ull; if (c) { goto L_1c9100; } }
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = ld<uint64_t>(call, (BZ_W(2) + 0x2440u));
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0x2440u);
    BZ_D(7) = ld<uint64_t>(call, (BZ_W(3) + 0x8u));
    BZ_D(5) = BZ_D(30) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(6));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x70u)));
    st<uint64_t>(call, (BZ_W(29) + 0x28u), BZ_D(7)); if (call.callGuest(8, 0x1f4d60u, 0x1c90f8u)) return; // terrainDrawLine__FP8_fvectorT0T0
L_1c90f8:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe78))); goto L_1c912c;
L_1c9100:;
    BZ_D(2) = 0x4f0000ull;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = ld<uint64_t>(call, (BZ_W(2) + 0x2450u));
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0x2450u);
    BZ_D(7) = ld<uint64_t>(call, (BZ_W(3) + 0x8u));
    BZ_D(5) = BZ_D(30) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(6));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x70u)));
    st<uint64_t>(call, (BZ_W(29) + 0x28u), BZ_D(7)); if (call.callGuest(8, 0x1f4d60u, 0x1c9128u)) return; // terrainDrawLine__FP8_fvectorT0T0
L_1c9128:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe78)));
L_1c912c:;
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xe0u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da298u, 0x1c9140u)) return;
L_1c9140:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdEndPt_4fbe7c)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1c9150u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1c9150:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe78)));
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xb0u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da298u, 0x1c9168u)) return;
L_1c9168:;
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdEndPt_4fbe7c)));
    BZ_D(6) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1c9178u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1c9178:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe88)));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(2) + 0x1f0u))));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = 0x4f0000ull; if (c) { goto L_1c91b4; } }
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = ld<uint64_t>(call, (BZ_W(2) + 0x2440u));
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0x2440u);
    BZ_D(7) = ld<uint64_t>(call, (BZ_W(3) + 0x8u));
    BZ_D(5) = BZ_D(30) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(6));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x70u)));
    st<uint64_t>(call, (BZ_W(29) + 0x28u), BZ_D(7)); if (call.callGuest(8, 0x1f4d60u, 0x1c91acu)) return; // terrainDrawLine__FP8_fvectorT0T0
L_1c91ac:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe78))); goto L_1c91e0;
L_1c91b4:;
    BZ_D(2) = 0x4f0000ull;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = ld<uint64_t>(call, (BZ_W(2) + 0x2450u));
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0x2450u);
    BZ_D(7) = ld<uint64_t>(call, (BZ_W(3) + 0x8u));
    BZ_D(5) = BZ_D(30) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(6));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x70u)));
    st<uint64_t>(call, (BZ_W(29) + 0x28u), BZ_D(7)); if (call.callGuest(8, 0x1f4d60u, 0x1c91dcu)) return; // terrainDrawLine__FP8_fvectorT0T0
L_1c91dc:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe78)));
L_1c91e0:;
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xf0u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da298u, 0x1c91f4u)) return;
L_1c91f4:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdEndPt_4fbe7c)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1c9204u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1c9204:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe78)));
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x100u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da298u, 0x1c921cu)) return;
L_1c921c:;
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdEndPt_4fbe7c)));
    BZ_D(6) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1c922cu)) return; // mathfAddVector__FP8_fvectorT0T0
L_1c922c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe88)));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(2) + 0x230u))));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = 0x4f0000ull; if (c) { goto L_1c9268; } }
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = ld<uint64_t>(call, (BZ_W(2) + 0x2440u));
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0x2440u);
    BZ_D(7) = ld<uint64_t>(call, (BZ_W(3) + 0x8u));
    BZ_D(5) = BZ_D(30) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(6));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x70u)));
    st<uint64_t>(call, (BZ_W(29) + 0x28u), BZ_D(7)); if (call.callGuest(8, 0x1f4d60u, 0x1c9260u)) return; // terrainDrawLine__FP8_fvectorT0T0
L_1c9260:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::printDebug))); goto L_1c9294;
L_1c9268:;
    BZ_D(2) = 0x4f0000ull;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = ld<uint64_t>(call, (BZ_W(2) + 0x2450u));
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0x2450u);
    BZ_D(7) = ld<uint64_t>(call, (BZ_W(3) + 0x8u));
    BZ_D(5) = BZ_D(30) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(6));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x70u)));
    st<uint64_t>(call, (BZ_W(29) + 0x28u), BZ_D(7)); if (call.callGuest(8, 0x1f4d60u, 0x1c9290u)) return; // terrainDrawLine__FP8_fvectorT0T0
L_1c9290:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::printDebug)));
L_1c9294:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdStartPt_4fbe80))); if (c) { goto L_1c931c; } }
    BZ_D(16) = 0x4f0000ull;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x2460u);
    BZ_F(12) = ld<uint32_t>(call, BZ_W(2)); if (call.callGuest(8, 0x219b38u, 0x1c92acu)) return; // fptodp
L_1c92ac:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdStartPt_4fbe80)));
    BZ_D(21) = BZ_D(2) + BZ_D(0);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(3) + 0x4u)); if (call.callGuest(8, 0x219b38u, 0x1c92bcu)) return; // fptodp
L_1c92bc:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdStartPt_4fbe80)));
    BZ_D(20) = BZ_D(2) + BZ_D(0);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(3) + 0x8u)); if (call.callGuest(8, 0x219b38u, 0x1c92ccu)) return; // fptodp
L_1c92cc:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdEndPt_4fbe7c)));
    BZ_D(19) = BZ_D(2) + BZ_D(0);
    BZ_F(12) = ld<uint32_t>(call, BZ_W(3)); if (call.callGuest(8, 0x219b38u, 0x1c92dcu)) return; // fptodp
L_1c92dc:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdEndPt_4fbe7c)));
    BZ_D(18) = BZ_D(2) + BZ_D(0);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(3) + 0x4u)); if (call.callGuest(8, 0x219b38u, 0x1c92ecu)) return; // fptodp
L_1c92ec:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdEndPt_4fbe7c)));
    BZ_D(17) = BZ_D(2) + BZ_D(0);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(3) + 0x8u)); if (call.callGuest(8, 0x219b38u, 0x1c92fcu)) return; // fptodp
L_1c92fc:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(6) = BZ_D(20) + BZ_D(0);
    BZ_D(7) = BZ_D(19) + BZ_D(0);
    BZ_D(8) = BZ_D(18) + BZ_D(0);
    BZ_D(9) = BZ_D(17) + BZ_D(0);
    BZ_D(10) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x21d1c8u, 0x1c931cu)) return;
L_1c931c:;
    BZ_D(2) = 0x4f0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(2) + 0x2490u));
    BZ_D(23) = BZ_D(0) + BZ_D(0);
    BZ_D(1) = 0xffffffffbf800000ull;
    BZ_F(21) = BZ_W(1);
    st<uint64_t>(call, (BZ_W(29) + 0x48u), BZ_D(3));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(20) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_W(4));
    BZ_D(22) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x70u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe88)));
L_1c9350:;
    BZ_D(21) = bozo::sx32(BZ_W(23) << 6);
    BZ_D(3) = bozo::sx32(BZ_W(21) + BZ_W(3));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(3) + 0x30u))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(3) + BZ_D(0); if (c) { goto L_1c94d0; } }
    BZ_D(5) = 0x4f0000ull;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x2490u);
    BZ_D(6) = BZ_D(22) + BZ_D(0);
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(5) + 0x8u));
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(29) + 0x48u));
    st<uint64_t>(call, (BZ_W(29) + 0x28u), BZ_D(2));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(5));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x50u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x10u));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(3));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(0));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x14u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0x4u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(0));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x18u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0x8u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(0));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(1)); if (call.callGuest(8, 0x1f4d60u, 0x1c93c4u)) return; // terrainDrawLine__FP8_fvectorT0T0
L_1c93c4:;
    BZ_D(1) = 0x437f0000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(12) = BZ_F(21);
    st<uint32_t>(call, (BZ_W(29) + 0x24u), BZ_W(0));
    BZ_F(13) = BZ_F(20);
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x28u), BZ_W(0)); if (call.callGuest(8, 0x1dc1d0u, 0x1c93e4u)) return; // mathfRandf__Fff
L_1c93e4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe88)));
    BZ_F(12) = BZ_F(21);
    BZ_F(13) = BZ_F(20);
    BZ_D(2) = bozo::sx32(BZ_W(21) + BZ_W(2));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(2));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(1)); if (call.callGuest(8, 0x1dc1d0u, 0x1c9404u)) return; // mathfRandf__Fff
L_1c9404:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe88)));
    BZ_F(12) = BZ_F(21);
    BZ_F(13) = BZ_F(20);
    BZ_D(2) = bozo::sx32(BZ_W(21) + BZ_W(2));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x4u));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_F(1)); if (call.callGuest(8, 0x1dc1d0u, 0x1c9424u)) return; // mathfRandf__Fff
L_1c9424:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe88)));
    BZ_D(6) = BZ_D(22) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x50u)));
    BZ_D(4) = bozo::sx32(BZ_W(21) + BZ_W(4));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0x8u));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(1)); if (call.callGuest(8, 0x1f4d60u, 0x1c9444u)) return; // terrainDrawLine__FP8_fvectorT0T0
L_1c9444:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::printDebug)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe88))); if (c) { goto L_1c94d0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe78)));
    BZ_D(3) = bozo::sx32(BZ_W(21) + BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(23));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(3) + 0x24u));
    BZ_D(20) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(2) + 0x3au))));
    BZ_D(19) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(3) + 0x30u)))); if (call.callGuest(8, 0x219b38u, 0x1c946cu)) return; // fptodp
L_1c946c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe88)));
    BZ_D(18) = BZ_D(2) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(21) + BZ_W(3));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(3) + 0x10u)); if (call.callGuest(8, 0x219b38u, 0x1c9480u)) return; // fptodp
L_1c9480:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe88)));
    BZ_D(17) = BZ_D(2) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(21) + BZ_W(3));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(3) + 0x14u)); if (call.callGuest(8, 0x219b38u, 0x1c9494u)) return; // fptodp
L_1c9494:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe88)));
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(21) + BZ_W(3));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(3) + 0x18u)); if (call.callGuest(8, 0x219b38u, 0x1c94a8u)) return; // fptodp
L_1c94a8:;
    BZ_D(11) = BZ_D(2) + BZ_D(0);
    BZ_D(6) = BZ_D(19) + BZ_D(0);
    BZ_D(2) = 0x4f0000ull;
    BZ_D(7) = BZ_D(20) + BZ_D(0);
    BZ_D(8) = BZ_D(18) + BZ_D(0);
    BZ_D(9) = BZ_D(17) + BZ_D(0);
    BZ_D(10) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0x24a0u);
    BZ_D(5) = BZ_D(23) + BZ_D(0); if (call.callGuest(8, 0x21d1c8u, 0x1c94d0u)) return;
L_1c94d0:;
    BZ_D(23) = bozo::sx32(BZ_W(23) + 0x1u);
    BZ_D(2) = BZ_SD(23) < 4ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe88))); if (c) { if (call.checkpoint(32, 0x1c9350u)) return; goto L_1c9350; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe78)));
    BZ_D(23) = bozo::sx32(BZ_W(0) + 0xfu);
    BZ_D(3) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x4u)));
    BZ_D(2) = BZ_SD(23) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x4f0000ull; if (c) { goto L_1c97b8; } }
    BZ_D(1) = 0xffffffffbf800000ull;
    BZ_F(22) = BZ_W(1);
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(2) + 0x2440u));
    BZ_D(22) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(2) = 0x4f0000ull;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(21) = BZ_W(1);
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(2) + 0x24e0u));
    st<uint64_t>(call, (BZ_W(29) + 0x58u), BZ_D(5));
    st<uint64_t>(call, (BZ_W(29) + 0x68u), BZ_D(2));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x70u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x160u);
    st<uint32_t>(call, (BZ_W(29) + 0x74u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(29) + 0x60u), BZ_W(5));
    BZ_D(1) = 0x437f0000ull;
    BZ_F(23) = BZ_W(1);
L_1c9540:;
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(23));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(2) + 0x8u))));
    { const bool c = BZ_D(3) != BZ_D(0); if (c) { BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x74u))); goto L_1c979c; } }
    BZ_D(3) = 0x4f0000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdEndPt_4fbe7c)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x2440u);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(3) + 0x8u));
    BZ_D(21) = bozo::sx32(BZ_W(23) << 6);
    BZ_D(1) = 0x40800000ull;
    BZ_F(20) = BZ_W(1);
    st<uint64_t>(call, (BZ_W(29) + 0x28u), BZ_D(2));
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(29) + 0x58u));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(2)); if (call.callGuest(8, 0x1daf88u, 0x1c9580u)) return; // mathfCopyVector__FP8_fvectorT0
L_1c9580:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe78)));
    BZ_D(6) = BZ_D(22) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x74u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da298u, 0x1c959cu)) return;
L_1c959c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdEndPt_4fbe7c)));
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_D(6) = BZ_D(22) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1c95acu)) return; // mathfAddVector__FP8_fvectorT0T0
L_1c95ac:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x60u)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(22) + BZ_D(0); if (call.callGuest(8, 0x1f4d60u, 0x1c95bcu)) return; // terrainDrawLine__FP8_fvectorT0T0
L_1c95bc:;
    BZ_F(12) = BZ_F(22);
    BZ_F(13) = BZ_F(21); if (call.callGuest(8, 0x1dc1d0u, 0x1c95c8u)) return; // mathfRandf__Fff
L_1c95c8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe88)));
    BZ_F(12) = BZ_F(22);
    BZ_F(13) = BZ_F(21);
    BZ_D(2) = bozo::sx32(BZ_W(21) + BZ_W(2));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(2));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(1)); if (call.callGuest(8, 0x1dc1d0u, 0x1c95e8u)) return; // mathfRandf__Fff
L_1c95e8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe88)));
    BZ_F(12) = BZ_F(22);
    BZ_F(13) = BZ_F(21);
    BZ_D(2) = bozo::sx32(BZ_W(21) + BZ_W(2));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x4u));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_F(1)); if (call.callGuest(8, 0x1dc1d0u, 0x1c9608u)) return; // mathfRandf__Fff
L_1c9608:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe88)));
    BZ_D(5) = BZ_D(22) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x60u)));
    BZ_D(4) = bozo::sx32(BZ_W(21) + BZ_W(4));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0x8u));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(1)); if (call.callGuest(8, 0x1f4d60u, 0x1c9628u)) return; // terrainDrawLine__FP8_fvectorT0T0
L_1c9628:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe88)));
    BZ_D(5) = BZ_D(22) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_F(23));
    st<uint32_t>(call, (BZ_W(29) + 0x24u), BZ_F(23));
    BZ_D(2) = bozo::sx32(BZ_W(21) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(29) + 0x28u), BZ_W(0));
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x60u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x10u));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(2));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(20));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x14u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x4u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(20));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x18u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x8u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(20));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(1)); if (call.callGuest(8, 0x1f4d60u, 0x1c9688u)) return; // terrainDrawLine__FP8_fvectorT0T0
L_1c9688:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe88)));
    BZ_D(2) = bozo::sx32(BZ_W(21) + BZ_W(2));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(2) + 0x30u))));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::printDebug))); if (c) { goto L_1c970c; } }
    BZ_D(4) = 0x4f0000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdEndPt_4fbe7c)));
    BZ_D(2) = bozo::sx32(BZ_W(4) + 0x24e0u);
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(2) + 0x8u));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(29) + 0x68u));
    st<uint64_t>(call, (BZ_W(29) + 0x38u), BZ_D(3));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(2)); if (call.callGuest(8, 0x1daf88u, 0x1c96c0u)) return; // mathfCopyVector__FP8_fvectorT0
L_1c96c0:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_D(6) = BZ_D(30) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe78)));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(20));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x74u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(0));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da298u, 0x1c96e8u)) return;
L_1c96e8:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdEndPt_4fbe7c)));
    BZ_D(4) = BZ_D(30) + BZ_D(0);
    BZ_D(6) = BZ_D(30) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1c96f8u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1c96f8:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(30) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x30u); if (call.callGuest(8, 0x1f4d60u, 0x1c9708u)) return; // terrainDrawLine__FP8_fvectorT0T0
L_1c9708:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::printDebug)));
L_1c970c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe88))); if (c) { goto L_1c9794; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe78)));
    BZ_D(3) = bozo::sx32(BZ_W(21) + BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(23));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(3) + 0x24u));
    BZ_D(20) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(2) + 0x3au))));
    BZ_D(19) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(3) + 0x30u)))); if (call.callGuest(8, 0x219b38u, 0x1c9730u)) return; // fptodp
L_1c9730:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe88)));
    BZ_D(18) = BZ_D(2) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(21) + BZ_W(3));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(3) + 0x10u)); if (call.callGuest(8, 0x219b38u, 0x1c9744u)) return; // fptodp
L_1c9744:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe88)));
    BZ_D(17) = BZ_D(2) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(21) + BZ_W(3));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(3) + 0x14u)); if (call.callGuest(8, 0x219b38u, 0x1c9758u)) return; // fptodp
L_1c9758:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe88)));
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(21) + BZ_W(3));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(3) + 0x18u)); if (call.callGuest(8, 0x219b38u, 0x1c976cu)) return; // fptodp
L_1c976c:;
    BZ_D(5) = 0x4f0000ull;
    BZ_D(6) = BZ_D(19) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(5) + 0x24a0u);
    BZ_D(7) = BZ_D(20) + BZ_D(0);
    BZ_D(8) = BZ_D(18) + BZ_D(0);
    BZ_D(9) = BZ_D(17) + BZ_D(0);
    BZ_D(10) = BZ_D(16) + BZ_D(0);
    BZ_D(11) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(23) + BZ_D(0); if (call.callGuest(8, 0x21d1c8u, 0x1c9794u)) return;
L_1c9794:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe78)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x74u)));
L_1c979c:;
    BZ_D(3) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x4u)));
    BZ_D(23) = bozo::sx32(BZ_W(23) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u);
    BZ_D(2) = BZ_SD(23) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x74u), BZ_W(5)); if (c) { if (call.checkpoint(32, 0x1c9540u)) return; goto L_1c9540; } }
L_1c97b8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::printDebug)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = 0x4f0000ull; if (c) { goto L_1c97fc; } }
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x24f0u); if (call.callGuest(8, 0x21d1c8u, 0x1c97ccu)) return;
L_1c97cc:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::csEpNodeNull_4fb874))); goto L_1c9800;
L_1c97d4:;
    BZ_D(4) = 0xfffffffffffc0000ull;
    BZ_D(5) = 0x800000ull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = BZ_D(2) & BZ_D(4);
    { const bool c = BZ_D(2) != BZ_D(5); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::csEpNodeNull_4fb874))); if (c) { goto L_1c9800; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint8_t>(call, (BZ_W(6) + 0xcu), static_cast<uint8_t>(BZ_W(2)));
L_1c97fc:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::csEpNodeNull_4fb874)));
L_1c9800:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x110u)); if (c) { goto L_1c981c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x40u)));
    st<uint32_t>(call, BZ_GP(sym::csEpNodeNull_4fb874), BZ_W(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    st<uint32_t>(call, BZ_W(2), BZ_W(0));
L_1c981c:;
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x100u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0xf0u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0xe0u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0xd0u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(29) + 0x138u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x130u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x128u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x120u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x140u); return; }
}
TMB_RESUMES(0x1c8db0, 0x1c8e18u, 0x1c8e38u, 0x1c8e48u, 0x1c8e54u, 0x1c8ebcu, 0x1c8ec4u, 0x1c8ef8u, 0x1c8f10u, 0x1c8f20u, 0x1c8f3cu, 0x1c8f4cu, 0x1c8f88u, 0x1c8f90u, 0x1c8fc0u, 0x1c8fc4u, 0x1c8fd8u, 0x1c8fe8u, 0x1c9000u, 0x1c9010u, 0x1c9044u, 0x1c904cu, 0x1c9074u, 0x1c9078u, 0x1c908cu, 0x1c909cu, 0x1c90b4u, 0x1c90c4u, 0x1c90f8u, 0x1c9100u, 0x1c9128u, 0x1c912cu, 0x1c9140u, 0x1c9150u, 0x1c9168u, 0x1c9178u, 0x1c91acu, 0x1c91b4u, 0x1c91dcu, 0x1c91e0u, 0x1c91f4u, 0x1c9204u, 0x1c921cu, 0x1c922cu, 0x1c9260u, 0x1c9268u, 0x1c9290u, 0x1c9294u, 0x1c92acu, 0x1c92bcu, 0x1c92ccu, 0x1c92dcu, 0x1c92ecu, 0x1c92fcu, 0x1c931cu, 0x1c9350u, 0x1c93c4u, 0x1c93e4u, 0x1c9404u, 0x1c9424u, 0x1c9444u, 0x1c946cu, 0x1c9480u, 0x1c9494u, 0x1c94a8u, 0x1c94d0u, 0x1c9540u, 0x1c9580u, 0x1c959cu, 0x1c95acu, 0x1c95bcu, 0x1c95c8u, 0x1c95e8u, 0x1c9608u, 0x1c9628u, 0x1c9688u, 0x1c96c0u, 0x1c96e8u, 0x1c96f8u, 0x1c9708u, 0x1c970cu, 0x1c9730u, 0x1c9744u, 0x1c9758u, 0x1c976cu, 0x1c9794u, 0x1c979cu, 0x1c97b8u, 0x1c97ccu, 0x1c97d4u, 0x1c97fcu, 0x1c9800u, 0x1c981cu);

TMB_WAITS(0x1c8db0);
// hdHier__Fv
TMB_ROUTINE(0x1c9858, "hdHier__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1c9880u: goto L_1c9880;
    case 0x1c9894u: goto L_1c9894;
    case 0x1c98a8u: goto L_1c98a8;
    case 0x1c98d4u: goto L_1c98d4;
    case 0x1c98dcu: goto L_1c98dc;
    case 0x1c98e4u: goto L_1c98e4;
    case 0x1c98ecu: goto L_1c98ec;
    case 0x1c9904u: goto L_1c9904;
    case 0x1c9910u: goto L_1c9910;
    case 0x1c9954u: goto L_1c9954;
    case 0x1c9968u: goto L_1c9968;
    case 0x1c9984u: goto L_1c9984;
    case 0x1c99e0u: goto L_1c99e0;
    case 0x1c99ecu: goto L_1c99ec;
    case 0x1c99f0u: goto L_1c99f0;
    case 0x1c99f4u: goto L_1c99f4;
    case 0x1c9a04u: goto L_1c9a04;
    case 0x1c9a38u: goto L_1c9a38;
    case 0x1c9a3cu: goto L_1c9a3c;
    case 0x1c9a4cu: goto L_1c9a4c;
    case 0x1c9a78u: goto L_1c9a78;
    case 0x1c9a88u: goto L_1c9a88;
    case 0x1c9aa4u: goto L_1c9aa4;
    case 0x1c9ac0u: goto L_1c9ac0;
    case 0x1c9b14u: goto L_1c9b14;
    case 0x1c9b28u: goto L_1c9b28;
    case 0x1c9b3cu: goto L_1c9b3c;
    case 0x1c9b94u: goto L_1c9b94;
    case 0x1c9ba0u: goto L_1c9ba0;
    case 0x1c9ba4u: goto L_1c9ba4;
    case 0x1c9bc0u: goto L_1c9bc0;
    case 0x1c9bc4u: goto L_1c9bc4;
    case 0x1c9bd0u: goto L_1c9bd0;
    case 0x1c9bd4u: goto L_1c9bd4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff60u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(31));
    BZ_D(16) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(17));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe88)));
L_1c9880:;
    BZ_D(4) = bozo::sx32(BZ_W(16) << 6);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4)); if (call.callGuest(8, 0x1eeafcu, 0x1c9894u)) return; // sysZeroQBuf
L_1c9894:;
    BZ_D(2) = BZ_SD(16) < 50ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe88))); if (c) { if (call.checkpoint(32, 0x1c9880u)) return; goto L_1c9880; } }
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x19u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
L_1c98a8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe78)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(16));
    st<uint8_t>(call, (BZ_W(2) + 0x8u), static_cast<uint8_t>(BZ_W(4)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe78)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(16));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
    BZ_D(2) = BZ_SD(16) < 50ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); st<uint8_t>(call, (BZ_W(3) + 0x3au), static_cast<uint8_t>(BZ_W(0))); if (c) { if (call.checkpoint(32, 0x1c98a8u)) return; goto L_1c98a8; } }
     if (call.callGuest(8, 0x1f6a28u, 0x1c98d4u)) return; // timerGetCurTics__Fv
L_1c98d4:;
     if (call.callGuest(8, 0x1c9bf8u, 0x1c98dcu)) return; // hdColGrid__Fv
L_1c98dc:;
     if (call.callGuest(8, 0x1f6a28u, 0x1c98e4u)) return; // timerGetCurTics__Fv
L_1c98e4:;
     if (call.callGuest(8, 0x1cc7a0u, 0x1c98ecu)) return; // hdTerrain__Fv
L_1c98ec:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::enableCsGrid)));
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, BZ_GP(sym::csTraverse_4fb870), BZ_W(5)); if (c) { goto L_1c9a04; } }
     if (call.callGuest(8, 0x1d4f20u, 0x1c9904u)) return; // hierCsGetList__Fv
L_1c9904:;
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_D(5) == BZ_D(0); st<uint32_t>(call, BZ_GP(sym::hdCsBeingTested_4fbe8c), BZ_W(5)); if (c) { goto L_1c9bd0; } }
L_1c9910:;
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(5) + 0xcu));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x90u))); goto L_1c99f4; } }
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(5) + 0xdu));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x90u))); goto L_1c99f4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdIgnoreInteractive_4fbe90))); if (c) { goto L_1c99f0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 7);
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    { const bool c = BZ_D(2) == BZ_D(3); BZ_D(4) = 0x520000ull; if (c) { goto L_1c99f0; } }
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x20u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x7a40u); if (call.callGuest(8, 0x1daff8u, 0x1c9954u)) return; // mathfCopyMatrix__FPA3_fT0
L_1c9954:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsBeingTested_4fbe8c)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdEndPt_4fbe7c)));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x10u); if (call.callGuest(8, 0x1daf28u, 0x1c9968u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1c9968:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsBeingTested_4fbe8c)));
    BZ_D(16) = 0x520000ull;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x5490u); // hdStack_525480+0x10
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u);
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1da1e8u, 0x1c9984u)) return;
L_1c9984:;
    BZ_D(8) = bozo::sx32(BZ_W(16) + 0xfffffff0u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffc000u);
    BZ_D(3) = BZ_D(3) << 16;
    BZ_D(3) = BZ_D(3) | 0xffffull;
    BZ_D(3) = BZ_D(3) << 16;
    BZ_D(3) = BZ_D(3) | 0xffffull;
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(8) + 0x28u));
    BZ_D(5) = BZ_D(0) | 0x8000ull;
    BZ_D(5) = BZ_D(5) << 17;
    BZ_D(7) = 0xfffffffff8000000ull;
    BZ_D(7) = BZ_D(7) | 0xffffull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsBeingTested_4fbe8c)));
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    st<uint32_t>(call, BZ_GP(sym::hdMatIdx), BZ_W(0));
    BZ_D(2) = BZ_D(2) | BZ_D(5);
    st<uint32_t>(call, BZ_GP(sym::hdStackIdx_4fbeac), BZ_W(0));
    BZ_D(2) = BZ_D(2) & BZ_D(7);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(8) + 0x28u), BZ_D(2));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(8) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1cae18u, 0x1c99e0u)) return; // hdPush__FPP9_hierheadiP8_fvectorUiP17_animCharInstance
L_1c99e0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsBeingTested_4fbe8c)));
    st<uint32_t>(call, BZ_GP(sym::tracingGrid_4fbeb0), BZ_W(0)); if (call.callGuest(8, 0x1ca798u, 0x1c99ecu)) return; // hdTraverse__FPP9_hierhead
L_1c99ec:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsBeingTested_4fbe8c)));
L_1c99f0:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x90u)));
L_1c99f4:;
    { const bool c = BZ_D(5) != BZ_D(0); st<uint32_t>(call, BZ_GP(sym::hdCsBeingTested_4fbe8c), BZ_W(5)); if (c) { if (call.checkpoint(32, 0x1c9910u)) return; goto L_1c9910; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x90u)); goto L_1c9bd4;
L_1c9a04:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe78)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(3) = BZ_D(3) & 0x3full;
    { const bool c = BZ_D(3) == BZ_D(4); if (c) { BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x1cu)); goto L_1c9a38; } }
    BZ_D(1) = 0x41f00000ull;
    BZ_F(12) = BZ_W(1);
    { const bool c = BZ_D(3) != BZ_D(5); BZ_D(20) = bozo::sx32(BZ_W(29) + 0x10u); if (c) { goto L_1c9a3c; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x1cu));
L_1c9a38:;
    BZ_D(20) = bozo::sx32(BZ_W(29) + 0x10u);
L_1c9a3c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdEndPt_4fbe7c)));
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x20u); if (call.callGuest(8, 0x1c87a0u, 0x1c9a4cu)) return; // hdGetSphereGridCells__FR8_fvectorfPiRi
L_1c9a4c:;
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdTraceId_4fb86c)));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x20u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    BZ_D(3) = BZ_SD(16) < BZ_SD(7) ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); st<uint32_t>(call, BZ_GP(sym::hdTraceId_4fb86c), BZ_W(2)); if (c) { goto L_1c9bd0; } }
    BZ_D(2) = 0x520000ull;
    BZ_D(21) = 0x520000ull;
    BZ_D(18) = bozo::sx32(BZ_W(2) + 0x5490u); // hdStack_525480+0x10
    BZ_D(19) = bozo::sx32(BZ_W(18) + 0xfffffff0u);
L_1c9a78:;
    { const bool c = BZ_SD(16) >= 0; BZ_D(3) = bozo::sx32(BZ_W(16) << 2); if (c) { goto L_1c9a88; } }
    BZ_D(17) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::g_largeCsList))); goto L_1c9aa4;
L_1c9a88:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::colGrid)));
    BZ_D(3) = bozo::sx32(BZ_W(20) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x1cu)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(17) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
L_1c9aa4:;
    { const bool c = BZ_D(17) == BZ_D(0); if (c) { BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u); goto L_1c9bc4; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    { const bool c = BZ_D(5) == BZ_D(0); st<uint32_t>(call, BZ_GP(sym::hdCsBeingTested_4fbe8c), BZ_W(5)); if (c) { goto L_1c9bc0; } }
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
L_1c9ac0:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsBeingTested_4fbe8c)));
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(5) + 0xcu));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(17) = bozo::sx32(ld<uint32_t>(call, BZ_W(17))); goto L_1c9ba4; } }
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(5) + 0xdu));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(17) = bozo::sx32(ld<uint32_t>(call, BZ_W(17))); goto L_1c9ba4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdIgnoreInteractive_4fbe90))); if (c) { goto L_1c9ba0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 7);
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    { const bool c = BZ_D(2) == BZ_D(3); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdTraceId_4fb86c))); if (c) { goto L_1c9ba0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x98u)));
    { const bool c = BZ_D(2) == BZ_D(3); BZ_D(4) = bozo::sx32(BZ_W(21) + 0x7a40u); if (c) { goto L_1c9ba0; } }
    st<uint32_t>(call, (BZ_W(5) + 0x98u), BZ_W(3));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x20u); if (call.callGuest(8, 0x1daff8u, 0x1c9b14u)) return; // mathfCopyMatrix__FPA3_fT0
L_1c9b14:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsBeingTested_4fbe8c)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdEndPt_4fbe7c)));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x10u); if (call.callGuest(8, 0x1daf28u, 0x1c9b28u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1c9b28:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsBeingTested_4fbe8c)));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da1e8u, 0x1c9b3cu)) return;
L_1c9b3c:;
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(19) + 0x28u));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffc000u);
    BZ_D(3) = BZ_D(3) << 16;
    BZ_D(3) = BZ_D(3) | 0xffffull;
    BZ_D(3) = BZ_D(3) << 16;
    BZ_D(3) = BZ_D(3) | 0xffffull;
    BZ_D(5) = BZ_D(0) | 0x8000ull;
    BZ_D(5) = BZ_D(5) << 17;
    BZ_D(6) = 0xfffffffff8000000ull;
    BZ_D(6) = BZ_D(6) | 0xffffull;
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsBeingTested_4fbe8c)));
    BZ_D(2) = BZ_D(2) | BZ_D(5);
    st<uint32_t>(call, BZ_GP(sym::hdMatIdx), BZ_W(0));
    BZ_D(2) = BZ_D(2) & BZ_D(6);
    st<uint32_t>(call, BZ_GP(sym::hdStackIdx_4fbeac), BZ_W(0));
    st<uint64_t>(call, (BZ_W(19) + 0x28u), BZ_D(2));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(8) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1cae18u, 0x1c9b94u)) return; // hdPush__FPP9_hierheadiP8_fvectorUiP17_animCharInstance
L_1c9b94:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsBeingTested_4fbe8c)));
    st<uint32_t>(call, BZ_GP(sym::tracingGrid_4fbeb0), BZ_W(0)); if (call.callGuest(8, 0x1ca798u, 0x1c9ba0u)) return; // hdTraverse__FPP9_hierhead
L_1c9ba0:;
    BZ_D(17) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
L_1c9ba4:;
    { const bool c = BZ_D(17) == BZ_D(0); BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x20u))); if (c) { goto L_1c9bc4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, BZ_GP(sym::hdCsBeingTested_4fbe8c), BZ_W(2)); if (c) { if (call.checkpoint(32, 0x1c9ac0u)) return; goto L_1c9ac0; } }
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x20u))); goto L_1c9bc4;
L_1c9bc0:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
L_1c9bc4:;
    BZ_D(2) = BZ_SD(16) < BZ_SD(7) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x1c9a78u)) return; goto L_1c9a78; } }
L_1c9bd0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
L_1c9bd4:;
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xa0u); return; }
}
TMB_RESUMES(0x1c9858, 0x1c9880u, 0x1c9894u, 0x1c98a8u, 0x1c98d4u, 0x1c98dcu, 0x1c98e4u, 0x1c98ecu, 0x1c9904u, 0x1c9910u, 0x1c9954u, 0x1c9968u, 0x1c9984u, 0x1c99e0u, 0x1c99ecu, 0x1c99f0u, 0x1c99f4u, 0x1c9a04u, 0x1c9a38u, 0x1c9a3cu, 0x1c9a4cu, 0x1c9a78u, 0x1c9a88u, 0x1c9aa4u, 0x1c9ac0u, 0x1c9b14u, 0x1c9b28u, 0x1c9b3cu, 0x1c9b94u, 0x1c9ba0u, 0x1c9ba4u, 0x1c9bc0u, 0x1c9bc4u, 0x1c9bd0u, 0x1c9bd4u);

TMB_WAITS(0x1c9858);
// hdColGrid__Fv
TMB_ROUTINE(0x1c9bf8, "hdColGrid__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1c9c9cu: goto L_1c9c9c;
    case 0x1c9ca4u: goto L_1c9ca4;
    case 0x1c9cbcu: goto L_1c9cbc;
    case 0x1c9cd4u: goto L_1c9cd4;
    case 0x1c9d4cu: goto L_1c9d4c;
    case 0x1c9d68u: goto L_1c9d68;
    case 0x1c9d8cu: goto L_1c9d8c;
    case 0x1c9da0u: goto L_1c9da0;
    case 0x1c9db8u: goto L_1c9db8;
    case 0x1c9e1cu: goto L_1c9e1c;
    case 0x1c9e38u: goto L_1c9e38;
    case 0x1c9e84u: goto L_1c9e84;
    case 0x1c9e98u: goto L_1c9e98;
    case 0x1c9eb0u: goto L_1c9eb0;
    case 0x1c9f14u: goto L_1c9f14;
    case 0x1c9f30u: goto L_1c9f30;
    case 0x1c9f84u: goto L_1c9f84;
    case 0x1c9f88u: goto L_1c9f88;
    case 0x1c9f98u: goto L_1c9f98;
    case 0x1c9fb0u: goto L_1c9fb0;
    case 0x1ca018u: goto L_1ca018;
    case 0x1ca034u: goto L_1ca034;
    case 0x1ca090u: goto L_1ca090;
    case 0x1ca094u: goto L_1ca094;
    case 0x1ca0a8u: goto L_1ca0a8;
    case 0x1ca0acu: goto L_1ca0ac;
    case 0x1ca0d8u: goto L_1ca0d8;
    case 0x1ca12cu: goto L_1ca12c;
    case 0x1ca170u: goto L_1ca170;
    case 0x1ca1a8u: goto L_1ca1a8;
    case 0x1ca1e0u: goto L_1ca1e0;
    case 0x1ca1f0u: goto L_1ca1f0;
    case 0x1ca23cu: goto L_1ca23c;
    case 0x1ca274u: goto L_1ca274;
    case 0x1ca290u: goto L_1ca290;
    case 0x1ca29cu: goto L_1ca29c;
    case 0x1ca2e8u: goto L_1ca2e8;
    case 0x1ca320u: goto L_1ca320;
    case 0x1ca33cu: goto L_1ca33c;
    case 0x1ca344u: goto L_1ca344;
    case 0x1ca354u: goto L_1ca354;
    case 0x1ca3a8u: goto L_1ca3a8;
    case 0x1ca3b8u: goto L_1ca3b8;
    case 0x1ca3ecu: goto L_1ca3ec;
    case 0x1ca43cu: goto L_1ca43c;
    case 0x1ca47cu: goto L_1ca47c;
    case 0x1ca494u: goto L_1ca494;
    case 0x1ca4e0u: goto L_1ca4e0;
    case 0x1ca518u: goto L_1ca518;
    case 0x1ca550u: goto L_1ca550;
    case 0x1ca59cu: goto L_1ca59c;
    case 0x1ca5d4u: goto L_1ca5d4;
    case 0x1ca610u: goto L_1ca610;
    case 0x1ca624u: goto L_1ca624;
    case 0x1ca638u: goto L_1ca638;
    case 0x1ca650u: goto L_1ca650;
    case 0x1ca65cu: goto L_1ca65c;
    case 0x1ca664u: goto L_1ca664;
    case 0x1ca668u: goto L_1ca668;
    case 0x1ca66cu: goto L_1ca66c;
    case 0x1ca680u: goto L_1ca680;
    case 0x1ca710u: goto L_1ca710;
    case 0x1ca724u: goto L_1ca724;
    case 0x1ca728u: goto L_1ca728;
    case 0x1ca738u: goto L_1ca738;
    case 0x1ca744u: goto L_1ca744;
    case 0x1ca754u: goto L_1ca754;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff00u);
    BZ_D(2) = 0x4f0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0xd0u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0xf8u), BZ_F(23));
    st<uint32_t>(call, (BZ_W(29) + 0xf0u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0xe8u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0xe0u), BZ_F(20));
    BZ_D(7) = bozo::sx32(BZ_W(2) + 0x2510u);
    BZ_D(3) = ldl(call, (BZ_W(7) + 0x7u), BZ_D(3));
    BZ_D(3) = ldr(call, BZ_W(7), BZ_D(3));
    BZ_D(5) = ldl(call, (BZ_W(7) + 0xfu), BZ_D(5));
    BZ_D(5) = ldr(call, (BZ_W(7) + 0x8u), BZ_D(5));
    sdl(call, (BZ_W(29) + 0x7u), BZ_D(3));
    sdr(call, BZ_W(29), BZ_D(3));
    sdl(call, (BZ_W(29) + 0xfu), BZ_D(5));
    sdr(call, (BZ_W(29) + 0x8u), BZ_D(5));
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_W(0));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe78)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdTraceId_4fb86c)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    st<uint32_t>(call, BZ_GP(sym::hdTraceId_4fb86c), BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(3) = BZ_D(2) & 0x3full;
    { const bool c = BZ_D(3) == BZ_D(5); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1c9c9c; } }
    BZ_D(1) = 0x41f00000ull;
    BZ_F(21) = BZ_W(1);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_F(23) = BZ_F(21) ^ 0x80000000u; goto L_1c9ca4; } }
L_1c9c9c:;
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(4) + 0x1cu));
    BZ_F(23) = BZ_F(21) ^ 0x80000000u;
L_1c9ca4:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_F(14) = BZ_W(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(13) = BZ_F(21);
    BZ_F(12) = BZ_F(23); if (call.callGuest(8, 0x1dc008u, 0x1c9cbcu)) return; // mathfSetFVector__FP8_fvectorfff
L_1c9cbc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe78)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1daef0u, 0x1c9cd4u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1c9cd4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::colGrid)));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0xcu));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(2) + 0x8u));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(3)));
    { const bool c = !bozo::fcond(ctx); BZ_F(22) = bozo::fdiv(ctx, BZ_F(0), BZ_F(2)); if (c) { goto L_1c9d8c; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x14u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(3), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_F(12) = ld<uint32_t>(call, (BZ_W(29) + 0x14u)); if (c) { goto L_1c9d8c; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x10u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(12)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1c9d8c; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x18u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(12), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1c9d8c; } }
    BZ_F(12) = bozo::fsub(ctx, BZ_F(12), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_W(2));
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(22)); if (call.callGuest(8, 0x2139b8u, 0x1c9d4cu)) return; // floorf
L_1c9d4c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::colGrid)));
    BZ_F(20) = BZ_F(0);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0xcu));
    BZ_F(12) = bozo::fsub(ctx, BZ_F(12), BZ_F(0));
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(22)); if (call.callGuest(8, 0x2139b8u, 0x1c9d68u)) return; // floorf
L_1c9d68:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::colGrid)));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(2) + 0x4u))));
    BZ_F(1) = BZ_W(3);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(20) = bozo::fmul(ctx, BZ_F(20), BZ_F(1));
    BZ_F(20) = bozo::fadd(ctx, BZ_F(20), BZ_F(0));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(20));
    st<uint32_t>(call, BZ_W(29), BZ_F(0));
L_1c9d8c:;
    BZ_F(14) = BZ_W(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(12) = BZ_F(21);
    BZ_F(13) = BZ_F(21); if (call.callGuest(8, 0x1dc008u, 0x1c9da0u)) return; // mathfSetFVector__FP8_fvectorfff
L_1c9da0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe78)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1daef0u, 0x1c9db8u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1c9db8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::colGrid)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0xcu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1c9e84; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x14u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_F(12) = ld<uint32_t>(call, (BZ_W(29) + 0x14u)); if (c) { goto L_1c9e84; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x10u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(12)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1c9e84; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x18u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(12), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1c9e84; } }
    BZ_F(12) = bozo::fsub(ctx, BZ_F(12), BZ_F(1));
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(22)); if (call.callGuest(8, 0x2139b8u, 0x1c9e1cu)) return; // floorf
L_1c9e1c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::colGrid)));
    BZ_F(20) = BZ_F(0);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0xcu));
    BZ_F(12) = bozo::fsub(ctx, BZ_F(12), BZ_F(0));
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(22)); if (call.callGuest(8, 0x2139b8u, 0x1c9e38u)) return; // floorf
L_1c9e38:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::colGrid)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(3) + 0x4u))));
    BZ_F(1) = BZ_W(2);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(20) = bozo::fmul(ctx, BZ_F(20), BZ_F(1));
    BZ_F(20) = bozo::fadd(ctx, BZ_F(20), BZ_F(0));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(20));
    BZ_D(5) = bozo::sx32(BZ_F(0));
    { const bool c = BZ_D(5) == BZ_D(4); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x30u))); if (c) { goto L_1c9e84; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x30u)));
    BZ_D(2) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(29) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_W(6));
    st<uint32_t>(call, BZ_W(3), BZ_W(5));
L_1c9e84:;
    BZ_F(14) = BZ_W(0);
    BZ_F(12) = BZ_F(21);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(13) = BZ_F(23); if (call.callGuest(8, 0x1dc008u, 0x1c9e98u)) return; // mathfSetFVector__FP8_fvectorfff
L_1c9e98:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe78)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1daef0u, 0x1c9eb0u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1c9eb0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::colGrid)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0xcu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_F(12) = BZ_F(23); if (c) { goto L_1c9f88; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x14u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_F(12) = ld<uint32_t>(call, (BZ_W(29) + 0x14u)); if (c) { goto L_1c9f84; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x10u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(12)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(12) = BZ_F(23); goto L_1c9f88; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x18u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(12), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(12) = BZ_F(23); goto L_1c9f88; } }
    BZ_F(12) = bozo::fsub(ctx, BZ_F(12), BZ_F(1));
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(22)); if (call.callGuest(8, 0x2139b8u, 0x1c9f14u)) return; // floorf
L_1c9f14:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::colGrid)));
    BZ_F(20) = BZ_F(0);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0xcu));
    BZ_F(12) = bozo::fsub(ctx, BZ_F(12), BZ_F(0));
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(22)); if (call.callGuest(8, 0x2139b8u, 0x1c9f30u)) return; // floorf
L_1c9f30:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::colGrid)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(3) + 0x4u))));
    BZ_F(1) = BZ_W(2);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(20) = bozo::fmul(ctx, BZ_F(20), BZ_F(1));
    BZ_F(20) = bozo::fadd(ctx, BZ_F(20), BZ_F(0));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(20));
    BZ_D(5) = bozo::sx32(BZ_F(0));
    { const bool c = BZ_D(5) == BZ_D(4); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u))); if (c) { goto L_1c9f84; } }
    { const bool c = BZ_D(5) == BZ_D(2); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x30u))); if (c) { goto L_1c9f84; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x30u)));
    BZ_D(2) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(29) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_W(6));
    st<uint32_t>(call, BZ_W(3), BZ_W(5));
L_1c9f84:;
    BZ_F(12) = BZ_F(23);
L_1c9f88:;
    BZ_F(14) = BZ_W(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(13) = BZ_F(12); if (call.callGuest(8, 0x1dc008u, 0x1c9f98u)) return; // mathfSetFVector__FP8_fvectorfff
L_1c9f98:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe78)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(4) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1daef0u, 0x1c9fb0u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1c9fb0:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::colGrid)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(6) + 0xcu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x30u))); if (c) { goto L_1ca094; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(6) + 0x14u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1ca094; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(29) + 0x14u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(6) + 0x10u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(12)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1ca094; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(6) + 0x18u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(12), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1ca094; } }
    BZ_F(12) = bozo::fsub(ctx, BZ_F(12), BZ_F(1));
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(22)); if (call.callGuest(8, 0x2139b8u, 0x1ca018u)) return; // floorf
L_1ca018:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::colGrid)));
    BZ_F(20) = BZ_F(0);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0xcu));
    BZ_F(12) = bozo::fsub(ctx, BZ_F(12), BZ_F(0));
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(22)); if (call.callGuest(8, 0x2139b8u, 0x1ca034u)) return; // floorf
L_1ca034:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::colGrid)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(6) + 0x4u))));
    BZ_F(1) = BZ_W(2);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(20) = bozo::fmul(ctx, BZ_F(20), BZ_F(1));
    BZ_F(20) = bozo::fadd(ctx, BZ_F(20), BZ_F(0));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(20));
    BZ_D(5) = bozo::sx32(BZ_F(0));
    { const bool c = BZ_D(5) == BZ_D(3); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u))); if (c) { goto L_1ca090; } }
    { const bool c = BZ_D(5) == BZ_D(2); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u))); if (c) { goto L_1ca090; } }
    { const bool c = BZ_D(5) == BZ_D(2); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x30u))); if (c) { goto L_1ca090; } }
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x30u)));
    BZ_D(2) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(29) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_W(7));
    st<uint32_t>(call, BZ_W(3), BZ_W(5));
L_1ca090:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x30u)));
L_1ca094:;
    { const bool c = BZ_SD(2) <= 0; BZ_D(4) = BZ_D(0) + BZ_D(0); if (c) { goto L_1ca754; } }
    BZ_D(2) = bozo::sx32(BZ_W(4) << 2); goto L_1ca0ac;
L_1ca0a8:;
    BZ_D(2) = bozo::sx32(BZ_W(4) << 2);
L_1ca0ac:;
    BZ_D(3) = bozo::sx32(BZ_W(29) + BZ_W(2));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(22) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20u)));
    { const bool c = BZ_D(22) == BZ_D(0); BZ_D(23) = 0x520000ull; if (c) { goto L_1ca738; } }
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(29) + 0x34u), BZ_W(4));
    BZ_D(16) = bozo::sx32(BZ_W(23) + 0x7a00u);
L_1ca0d8:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffc000u);
    BZ_D(3) = BZ_D(3) << 16;
    BZ_D(3) = BZ_D(3) | 0xffffull;
    BZ_D(3) = BZ_D(3) << 16;
    BZ_D(3) = BZ_D(3) | 0xffffull;
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(16) + 0x28u));
    BZ_D(5) = BZ_D(0) | 0x8000ull;
    BZ_D(5) = BZ_D(5) << 17;
    BZ_D(6) = 0xfffffffff8000000ull;
    BZ_D(6) = BZ_D(6) | 0xffffull;
    st<uint32_t>(call, BZ_GP(sym::hdMatIdx), BZ_W(0));
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    st<uint32_t>(call, BZ_GP(sym::hdStackIdx_4fbeac), BZ_W(0));
    BZ_D(2) = BZ_D(2) | BZ_D(5);
    BZ_D(3) = 0x520000ull;
    BZ_D(2) = BZ_D(2) & BZ_D(6);
    st<uint32_t>(call, (BZ_W(16) + 0x30u), BZ_W(0));
    st<uint64_t>(call, (BZ_W(16) + 0x28u), BZ_D(2));
    BZ_D(4) = bozo::sx32(BZ_W(3) + 0x7a40u); // hdMatStack_527a40
    st<uint16_t>(call, (BZ_W(16) + 0x28u), static_cast<uint16_t>(BZ_W(0))); if (call.callGuest(8, 0x1dcd20u, 0x1ca12cu)) return; // vu0UnitMatrix__FPA3_f
L_1ca12c:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x10u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdEndPt_4fbe7c)));
    ld128(call, BZ_W(3), &BZ_Q(2));
    st128(call, BZ_W(16), &BZ_Q(2));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(22) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdTraceId_4fb86c)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    { const bool c = BZ_D(2) == BZ_D(4); st<uint32_t>(call, BZ_GP(sym::tracingGrid_4fbeb0), BZ_W(3)); if (c) { goto L_1ca724; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x4u)));
    BZ_D(30) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, BZ_W(6), BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    { const bool c = BZ_SD(2) <= 0; BZ_D(19) = BZ_D(0) + BZ_D(0); if (c) { goto L_1ca680; } }
    BZ_D(5) = bozo::sx32(BZ_W(19) << 2);
L_1ca170:;
    BZ_D(3) = bozo::sx32(BZ_W(6) + BZ_W(5));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x8u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(2) = BZ_D(2) & 0x3full;
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(3) = BZ_D(4) < 0x1full ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = 0x4f0000ull; if (c) { goto L_1ca664; } }
    BZ_D(4) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x2520u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    { const uint32_t target = BZ_W(3);   switch (target) { case 0x1ca1a8u: goto L_1ca1a8; case 0x1ca664u: goto L_1ca664; case 0x1ca29cu: goto L_1ca29c; case 0x1ca354u: goto L_1ca354; case 0x1ca494u: goto L_1ca494; case 0x1ca650u: goto L_1ca650; case 0x1ca610u: goto L_1ca610; case 0x1ca638u: goto L_1ca638; case 0x1ca550u: goto L_1ca550; default: break; } call.jumpGuest(target); return; }
L_1ca1a8:;
    BZ_D(3) = bozo::sx32(BZ_W(6) + BZ_W(5));
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x8u)));
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(16) + 0xau));
    BZ_D(2) = BZ_D(2) & 0x4ull;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1ca1f0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(3) = 0xfffffffffffc0000ull;
    BZ_D(4) = 0x380000ull;
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    { const bool c = BZ_D(2) != BZ_D(4); BZ_D(5) = 0x520000ull; if (c) { goto L_1ca1e0; } }
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_1ca1f0;
L_1ca1e0:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x1cu));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x7a10u);
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x10u); if (call.callGuest(8, 0x1cadb8u, 0x1ca1f0u)) return; // hdSphereTest__FP8_fvectorfT0
L_1ca1f0:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(22) + 0x4u))); goto L_1ca290; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(2) = 0xfffffffffffc0000ull;
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(23) + 0x7a00u); if (c) { goto L_1ca23c; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) >> 18);
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(5) + 0x28u));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffc000u);
    BZ_D(4) = BZ_D(4) << 16;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(4) = BZ_D(4) << 16;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(2) = BZ_D(2) & BZ_D(4);
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    st<uint64_t>(call, (BZ_W(5) + 0x28u), BZ_D(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
L_1ca23c:;
    BZ_D(2) = 0x30000ull;
    BZ_D(2) = BZ_D(2) | 0xff80ull;
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(23) + 0x7a00u); if (c) { goto L_1ca274; } }
    BZ_D(2) = bozo::sx32(BZ_W(3) >> 7);
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(5) + 0x28u));
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    BZ_D(4) = 0xfffffffff8000000ull;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(3) = BZ_D(3) & BZ_D(4);
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    st<uint64_t>(call, (BZ_W(5) + 0x28u), BZ_D(3));
L_1ca274:;
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(16) + 0x8u));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(19) + 0x1u); if (c) { goto L_1ca65c; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(22) + 0x4u)));
    BZ_D(30) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(19) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x4u))); goto L_1ca664;
L_1ca290:;
    BZ_D(30) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(19) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x4u))); goto L_1ca664;
L_1ca29c:;
    BZ_D(3) = bozo::sx32(BZ_W(6) + BZ_W(5));
    BZ_D(2) = 0xfffffffffffc0000ull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x8u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(23) + 0x7a00u); if (c) { goto L_1ca2e8; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) >> 18);
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(5) + 0x28u));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffc000u);
    BZ_D(4) = BZ_D(4) << 16;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(4) = BZ_D(4) << 16;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(2) = BZ_D(2) & BZ_D(4);
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    st<uint64_t>(call, (BZ_W(5) + 0x28u), BZ_D(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
L_1ca2e8:;
    BZ_D(2) = 0x30000ull;
    BZ_D(2) = BZ_D(2) | 0xff80ull;
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(23) + 0x7a00u); if (c) { goto L_1ca320; } }
    BZ_D(2) = bozo::sx32(BZ_W(3) >> 7);
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(5) + 0x28u));
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    BZ_D(4) = 0xfffffffff8000000ull;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(3) = BZ_D(3) & BZ_D(4);
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    st<uint64_t>(call, (BZ_W(5) + 0x28u), BZ_D(3));
L_1ca320:;
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(6) + 0x8u));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = 0x520000ull; if (c) { goto L_1ca344; } }
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x10u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x7a10u);
    BZ_D(5) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1ca33cu)) return; // mathfSubVector__FP8_fvectorT0T0
L_1ca33c:;
    BZ_D(16) = bozo::sx32(BZ_W(19) + 0x1u); goto L_1ca65c;
L_1ca344:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(22) + 0x4u)));
    BZ_D(30) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(19) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x4u))); goto L_1ca664;
L_1ca354:;
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(5));
    BZ_D(20) = bozo::sx32(BZ_W(23) + 0x7a00u);
    BZ_D(18) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x8u)));
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(20) + 0x10u));
    BZ_D(16) = bozo::sx32(BZ_W(20) + 0x10u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(18) + 0x40u));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(20) + 0x14u));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_F(3) = bozo::fsub(ctx, BZ_F(3), BZ_F(0));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(20) + 0x18u));
    BZ_D(21) = bozo::sx32(BZ_W(18) + 0x10u);
    st<uint32_t>(call, (BZ_W(20) + 0x10u), BZ_F(3));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(18) + 0x44u));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(20) + 0x14u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(18) + 0x48u));
    BZ_F(2) = bozo::fsub(ctx, BZ_F(2), BZ_F(0));
    st<uint32_t>(call, (BZ_W(20) + 0x18u), BZ_F(2)); if (call.callGuest(8, 0x1daf88u, 0x1ca3a8u)) return; // mathfCopyVector__FP8_fvectorT0
L_1ca3a8:;
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x1da1e8u, 0x1ca3b8u)) return;
L_1ca3b8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdMatIdx)));
    BZ_D(2) = BZ_SD(3) < 1200ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = 0x520000ull; if (c) { goto L_1ca3ec; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(5) + 0x7a40u);
    BZ_D(2) = bozo::sx32(BZ_W(3) << 6);
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0xffffffc0u);
    BZ_D(6) = BZ_D(21) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4));
    st<uint32_t>(call, BZ_GP(sym::hdMatIdx), BZ_W(3)); if (call.callGuest(8, 0x1da428u, 0x1ca3ecu)) return; // mathfMulMatrix3x3__FPA3_fT0T0
L_1ca3ec:;
    BZ_D(3) = ld<uint64_t>(call, BZ_W(18));
    BZ_D(2) = BZ_D(0) | 0xfffcull;
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_1ca43c; } }
    BZ_D(2) = BZ_D(3) << 14;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(4) = ld<uint64_t>(call, (BZ_W(20) + 0x28u));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffc000u);
    BZ_D(3) = BZ_D(3) << 16;
    BZ_D(3) = BZ_D(3) | 0xffffull;
    BZ_D(3) = BZ_D(3) << 16;
    BZ_D(3) = BZ_D(3) | 0xffffull;
    BZ_D(2) = BZ_D(2) & 0x3fffull;
    BZ_D(4) = BZ_D(4) & BZ_D(3);
    BZ_D(2) = BZ_D(2) << 32;
    BZ_D(4) = BZ_D(4) | BZ_D(2);
    st<uint64_t>(call, (BZ_W(20) + 0x28u), BZ_D(4));
    BZ_D(3) = ld<uint64_t>(call, BZ_W(18));
L_1ca43c:;
    BZ_D(2) = 0x30000ull;
    BZ_D(2) = BZ_D(2) | 0xff80ull;
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = ld<uint16_t>(call, (BZ_W(18) + 0x8u)); goto L_1ca47c; } }
    BZ_D(2) = BZ_D(3) << 25;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(4) = ld<uint64_t>(call, (BZ_W(20) + 0x28u));
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    BZ_D(3) = 0xfffffffff8000000ull;
    BZ_D(3) = BZ_D(3) | 0xffffull;
    BZ_D(4) = BZ_D(4) & BZ_D(3);
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(4) = BZ_D(4) | BZ_D(2);
    st<uint64_t>(call, (BZ_W(20) + 0x28u), BZ_D(4));
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(18) + 0x8u));
L_1ca47c:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(19) + 0x1u); if (c) { goto L_1ca65c; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(22) + 0x4u)));
    BZ_D(30) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(19) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x4u))); goto L_1ca664;
L_1ca494:;
    BZ_D(3) = bozo::sx32(BZ_W(6) + BZ_W(5));
    BZ_D(2) = 0xfffffffffffc0000ull;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x8u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(7)));
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(23) + 0x7a00u); if (c) { goto L_1ca4e0; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) >> 18);
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(5) + 0x28u));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffc000u);
    BZ_D(4) = BZ_D(4) << 16;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(4) = BZ_D(4) << 16;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(2) = BZ_D(2) & BZ_D(4);
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    st<uint64_t>(call, (BZ_W(5) + 0x28u), BZ_D(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(7)));
L_1ca4e0:;
    BZ_D(2) = 0x30000ull;
    BZ_D(2) = BZ_D(2) | 0xff80ull;
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(23) + 0x7a00u); if (c) { goto L_1ca518; } }
    BZ_D(2) = bozo::sx32(BZ_W(3) >> 7);
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(5) + 0x28u));
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    BZ_D(4) = 0xfffffffff8000000ull;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(3) = BZ_D(3) & BZ_D(4);
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    st<uint64_t>(call, (BZ_W(5) + 0x28u), BZ_D(3));
L_1ca518:;
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(7) + 0x8u));
    BZ_D(16) = bozo::sx32(BZ_W(19) + 0x1u);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(22) + 0x4u)));
    BZ_D(4) = bozo::sx32(BZ_W(16) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(7) + BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(6) + BZ_W(4));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0xcu)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x8u)));
    { const bool c = BZ_D(5) == BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x4u))); goto L_1ca66c; } }
    BZ_D(19) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x4u)));
    BZ_D(30) = bozo::sx32(BZ_W(0) + 0x1u); goto L_1ca664;
L_1ca550:;
    BZ_D(3) = bozo::sx32(BZ_W(6) + BZ_W(5));
    BZ_D(2) = 0xfffffffffffc0000ull;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x8u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(7)));
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(23) + 0x7a00u); if (c) { goto L_1ca59c; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) >> 18);
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(5) + 0x28u));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffc000u);
    BZ_D(4) = BZ_D(4) << 16;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(4) = BZ_D(4) << 16;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(2) = BZ_D(2) & BZ_D(4);
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    st<uint64_t>(call, (BZ_W(5) + 0x28u), BZ_D(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(7)));
L_1ca59c:;
    BZ_D(2) = 0x30000ull;
    BZ_D(2) = BZ_D(2) | 0xff80ull;
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(23) + 0x7a00u); if (c) { goto L_1ca5d4; } }
    BZ_D(2) = bozo::sx32(BZ_W(3) >> 7);
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(5) + 0x28u));
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    BZ_D(4) = 0xfffffffff8000000ull;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(3) = BZ_D(3) & BZ_D(4);
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    st<uint64_t>(call, (BZ_W(5) + 0x28u), BZ_D(3));
L_1ca5d4:;
    BZ_D(5) = ld<uint8_t>(call, (BZ_W(7) + 0x8u));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(16) = bozo::sx32(BZ_W(19) + 0x1u);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(22) + 0x4u)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(5), BZ_W(3));
    BZ_D(5) = bozo::sx32(BZ_W(2) + BZ_W(7));
    BZ_D(2) = bozo::sx32(BZ_W(16) << 2);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0xcu)));
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x8u)));
    { const bool c = BZ_D(3) == BZ_D(4); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x4u))); goto L_1ca66c; } }
    BZ_D(19) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x4u)));
    BZ_D(30) = bozo::sx32(BZ_W(0) + 0x1u); goto L_1ca664;
L_1ca610:;
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(5));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x8u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x8u)));
    BZ_D(5) = bozo::sx32(BZ_W(6) + BZ_W(5)); if (call.callGuest(8, 0x1cd180u, 0x1ca624u)) return; // hdAnimTransNode__FP14_animtransformPP9_hierhead
L_1ca624:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(22) + 0x4u))); if (c) { goto L_1ca664; } }
    BZ_D(30) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(19) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x4u))); goto L_1ca664;
L_1ca638:;
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(5));
    BZ_D(4) = bozo::sx32(BZ_W(23) + 0x7a00u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x8u)));
    BZ_D(16) = bozo::sx32(BZ_W(19) + 0x1u);
    st<uint32_t>(call, (BZ_W(4) + 0x30u), BZ_W(3)); goto L_1ca668;
L_1ca650:;
    BZ_D(19) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x4u)));
    BZ_D(30) = bozo::sx32(BZ_W(0) + 0x1u); goto L_1ca664;
L_1ca65c:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(22) + 0x4u))); goto L_1ca668;
L_1ca664:;
    BZ_D(16) = bozo::sx32(BZ_W(19) + 0x1u);
L_1ca668:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x4u)));
L_1ca66c:;
    BZ_D(19) = BZ_D(16) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(2) = BZ_SD(19) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(19) << 2); if (c) { if (call.checkpoint(32, 0x1ca170u)) return; goto L_1ca170; } }
L_1ca680:;
    { const bool c = BZ_D(30) != BZ_D(0); if (c) { BZ_D(22) = bozo::sx32(ld<uint32_t>(call, BZ_W(22))); goto L_1ca728; } }
    BZ_D(6) = bozo::sx32(BZ_W(23) + 0x7a00u);
    BZ_D(5) = 0x520000ull;
    BZ_D(4) = ld<uint64_t>(call, (BZ_W(6) + 0x28u));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x5480u); // hdStack_525480
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(5) + 0x28u));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0xffffc000u);
    BZ_D(7) = BZ_D(7) << 16;
    BZ_D(7) = BZ_D(7) | 0xffffull;
    BZ_D(7) = BZ_D(7) << 16;
    BZ_D(7) = BZ_D(7) | 0xffffull;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(4) >> 32);
    BZ_D(9) = 0xfffffffff8000000ull;
    BZ_D(9) = BZ_D(9) | 0xffffull;
    BZ_D(2) = BZ_D(2) & 0x3fffull;
    BZ_D(3) = BZ_D(3) & BZ_D(7);
    BZ_D(4) = BZ_D(4) << 16;
    BZ_D(4) = static_cast<uint64_t>(BZ_SD(4) >> 32);
    BZ_D(2) = BZ_D(2) << 32;
    BZ_D(4) = BZ_D(4) & 0x7ffull;
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    BZ_D(4) = BZ_D(4) << 16;
    BZ_D(3) = BZ_D(3) & BZ_D(9);
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x30u)));
    BZ_D(3) = BZ_D(3) | BZ_D(4);
    st<uint64_t>(call, (BZ_W(5) + 0x28u), BZ_D(3));
    BZ_D(16) = bozo::sx32(BZ_W(19) << 2);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x8u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdMatIdx)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(22) + 0x4u)));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x10u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_GP(sym::hdStackIdx_4fbeac), BZ_W(0));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(16)); if (call.callGuest(8, 0x1cae18u, 0x1ca710u)) return; // hdPush__FPP9_hierheadiP8_fvectorUiP17_animCharInstance
L_1ca710:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(22) + 0x4u)));
    st<uint32_t>(call, BZ_GP(sym::csTraverse_4fb870), BZ_W(0));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(16));
    st<uint32_t>(call, BZ_GP(sym::tracingGrid_4fbeb0), BZ_W(0)); if (call.callGuest(8, 0x1ca798u, 0x1ca724u)) return; // hdTraverse__FPP9_hierhead
L_1ca724:;
    BZ_D(22) = bozo::sx32(ld<uint32_t>(call, BZ_W(22)));
L_1ca728:;
    { const bool c = BZ_D(22) != BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(23) + 0x7a00u); if (c) { if (call.checkpoint(32, 0x1ca0d8u)) return; goto L_1ca0d8; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x34u))); goto L_1ca744;
L_1ca738:;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(29) + 0x34u), BZ_W(4));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x34u)));
L_1ca744:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x30u)));
    BZ_D(2) = BZ_SD(4) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::colGrid))); if (c) { if (call.checkpoint(32, 0x1ca0a8u)) return; goto L_1ca0a8; } }
L_1ca754:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xd0u));
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(29) + 0xf8u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0xf0u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0xe8u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xe0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x100u); return; }
}
TMB_RESUMES(0x1c9bf8, 0x1c9c9cu, 0x1c9ca4u, 0x1c9cbcu, 0x1c9cd4u, 0x1c9d4cu, 0x1c9d68u, 0x1c9d8cu, 0x1c9da0u, 0x1c9db8u, 0x1c9e1cu, 0x1c9e38u, 0x1c9e84u, 0x1c9e98u, 0x1c9eb0u, 0x1c9f14u, 0x1c9f30u, 0x1c9f84u, 0x1c9f88u, 0x1c9f98u, 0x1c9fb0u, 0x1ca018u, 0x1ca034u, 0x1ca090u, 0x1ca094u, 0x1ca0a8u, 0x1ca0acu, 0x1ca0d8u, 0x1ca12cu, 0x1ca170u, 0x1ca1a8u, 0x1ca1e0u, 0x1ca1f0u, 0x1ca23cu, 0x1ca274u, 0x1ca290u, 0x1ca29cu, 0x1ca2e8u, 0x1ca320u, 0x1ca33cu, 0x1ca344u, 0x1ca354u, 0x1ca3a8u, 0x1ca3b8u, 0x1ca3ecu, 0x1ca43cu, 0x1ca47cu, 0x1ca494u, 0x1ca4e0u, 0x1ca518u, 0x1ca550u, 0x1ca59cu, 0x1ca5d4u, 0x1ca610u, 0x1ca624u, 0x1ca638u, 0x1ca650u, 0x1ca65cu, 0x1ca664u, 0x1ca668u, 0x1ca66cu, 0x1ca680u, 0x1ca710u, 0x1ca724u, 0x1ca728u, 0x1ca738u, 0x1ca744u, 0x1ca754u);

TMB_WAITS(0x1c9bf8);
// hdTraverse__FPP9_hierhead
TMB_ROUTINE(0x1ca798, "hdTraverse__FPP9_hierhead", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1ca7d8u: goto L_1ca7d8;
    case 0x1ca7dcu: goto L_1ca7dc;
    case 0x1ca80cu: goto L_1ca80c;
    case 0x1ca850u: goto L_1ca850;
    case 0x1ca85cu: goto L_1ca85c;
    case 0x1ca8b8u: goto L_1ca8b8;
    case 0x1ca8f0u: goto L_1ca8f0;
    case 0x1ca908u: goto L_1ca908;
    case 0x1ca914u: goto L_1ca914;
    case 0x1ca924u: goto L_1ca924;
    case 0x1ca940u: goto L_1ca940;
    case 0x1ca994u: goto L_1ca994;
    case 0x1ca9ccu: goto L_1ca9cc;
    case 0x1ca9e8u: goto L_1ca9e8;
    case 0x1ca9f0u: goto L_1ca9f0;
    case 0x1caa38u: goto L_1caa38;
    case 0x1caa48u: goto L_1caa48;
    case 0x1caa7cu: goto L_1caa7c;
    case 0x1caae0u: goto L_1caae0;
    case 0x1cab1cu: goto L_1cab1c;
    case 0x1cab2cu: goto L_1cab2c;
    case 0x1cab3cu: goto L_1cab3c;
    case 0x1cab44u: goto L_1cab44;
    case 0x1cab88u: goto L_1cab88;
    case 0x1cabc0u: goto L_1cabc0;
    case 0x1cabd8u: goto L_1cabd8;
    case 0x1cac1cu: goto L_1cac1c;
    case 0x1cac54u: goto L_1cac54;
    case 0x1cac70u: goto L_1cac70;
    case 0x1cacbcu: goto L_1cacbc;
    case 0x1cacf4u: goto L_1cacf4;
    case 0x1cad10u: goto L_1cad10;
    case 0x1cad18u: goto L_1cad18;
    case 0x1cad20u: goto L_1cad20;
    case 0x1cad28u: goto L_1cad28;
    case 0x1cad34u: goto L_1cad34;
    case 0x1cad44u: goto L_1cad44;
    case 0x1cad4cu: goto L_1cad4c;
    case 0x1cad54u: goto L_1cad54;
    case 0x1cad74u: goto L_1cad74;
    case 0x1cad78u: goto L_1cad78;
    case 0x1cad80u: goto L_1cad80;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff40u);
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(23));
    BZ_D(30) = 0x520000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(22));
    BZ_D(23) = 0x520000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(21));
    BZ_D(22) = bozo::sx32(BZ_W(29) + 0x10u);
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(31));
    BZ_D(21) = 0x520000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16)); goto L_1cad74;
L_1ca7d8:;
    BZ_D(17) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u)));
L_1ca7dc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(2) = BZ_D(2) & 0x3full;
    BZ_D(3) = BZ_D(2) < 0x20ull ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(16) = BZ_D(17) + BZ_D(0); if (c) { goto L_1cad74; } }
    BZ_D(4) = 0x4f0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(4) + 0x25a0u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const uint32_t target = BZ_W(4);  if (call.checkpoint(8, target)) return; if (bozo_jump(rdram, ctx, rt, target)) return; switch (target) { case 0x1cad74u: goto L_1cad74; case 0x1ca80cu: goto L_1ca80c; case 0x1ca908u: goto L_1ca908; case 0x1ca924u: goto L_1ca924; case 0x1ca9f0u: goto L_1ca9f0; case 0x1cab44u: goto L_1cab44; case 0x1cac70u: goto L_1cac70; case 0x1cad18u: goto L_1cad18; case 0x1cad28u: goto L_1cad28; case 0x1cad44u: goto L_1cad44; case 0x1cad54u: goto L_1cad54; case 0x1cabd8u: goto L_1cabd8; default: break; } call.jumpGuest(target); return; }
L_1ca80c:;
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(16) + 0x8u));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(21) + 0x7a00u); if (c) { goto L_1cad78; } }
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(17) + 0xau));
    BZ_D(2) = BZ_D(3) & 0x2ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(3) & 0x4ull; if (c) { goto L_1cad78; } }
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1ca85c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(3) = 0xfffffffffffc0000ull;
    BZ_D(4) = 0x380000ull;
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    { const bool c = BZ_D(2) != BZ_D(4); if (c) { BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x1cu)); goto L_1ca850; } }
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_1ca85c;
L_1ca850:;
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x10u);
    BZ_D(5) = bozo::sx32(BZ_W(23) + 0x7a10u); if (call.callGuest(8, 0x1cadb8u, 0x1ca85cu)) return; // hdSphereTest__FP8_fvectorfT0
L_1ca85c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(21) + 0x7a00u); if (c) { goto L_1cad78; } }
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(17) + 0x8u));
    BZ_D(3) = 0xfffffffffffc0000ull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20u)));
    BZ_D(7) = bozo::sx32(BZ_W(4) + 0xffffffffu);
    BZ_D(3) = BZ_D(6) & BZ_D(3);
    { const bool c = BZ_D(3) == BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(2)); if (c) { goto L_1ca8b8; } }
    BZ_D(5) = bozo::sx32(BZ_W(21) + 0x7a00u);
    BZ_D(3) = bozo::sx32(BZ_W(6) >> 18);
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(5) + 0x28u));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffc000u);
    BZ_D(4) = BZ_D(4) << 16;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(4) = BZ_D(4) << 16;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(2) = BZ_D(2) & BZ_D(4);
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    st<uint64_t>(call, (BZ_W(5) + 0x28u), BZ_D(2));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
L_1ca8b8:;
    BZ_D(2) = 0x30000ull;
    BZ_D(2) = BZ_D(2) | 0xff80ull;
    BZ_D(2) = BZ_D(6) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(21) + 0x7a00u); if (c) { goto L_1ca8f0; } }
    BZ_D(2) = bozo::sx32(BZ_W(6) >> 7);
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(5) + 0x28u));
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    BZ_D(4) = 0xfffffffff8000000ull;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(3) = BZ_D(3) & BZ_D(4);
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    st<uint64_t>(call, (BZ_W(5) + 0x28u), BZ_D(3));
L_1ca8f0:;
    { const bool c = BZ_D(7) == BZ_D(0); BZ_D(6) = bozo::sx32(BZ_W(21) + 0x7a00u); if (c) { if (call.checkpoint(32, 0x1ca7d8u)) return; goto L_1ca7d8; } }
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x24u);
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x30u)));
    BZ_D(5) = ld<uint16_t>(call, (BZ_W(6) + 0x28u)); goto L_1cab2c;
L_1ca908:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(22) + BZ_D(0); if (call.callGuest(8, 0x1cafa0u, 0x1ca914u)) return; // hdLodNode__FP8_hierlodPP9_hierhead
L_1ca914:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(17) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u))); if (c) { if (call.checkpoint(32, 0x1ca7dcu)) return; goto L_1ca7dc; } }
    BZ_D(4) = bozo::sx32(BZ_W(21) + 0x7a00u); goto L_1cad78;
L_1ca924:;
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(16) + 0x8u));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(23) + 0x7a10u); if (c) { goto L_1cad74; } }
    BZ_D(6) = bozo::sx32(BZ_W(17) + 0x10u);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1ca940u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1ca940:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1cu)));
    BZ_D(3) = 0xfffffffffffc0000ull;
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(17) + 0x8u));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(2));
    BZ_D(7) = bozo::sx32(BZ_W(4) + 0xffffffffu);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(3) = BZ_D(4) & BZ_D(3);
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) + 0xfffffff0u); if (c) { goto L_1ca994; } }
    BZ_D(3) = bozo::sx32(BZ_W(4) >> 18);
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(5) + 0x28u));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffc000u);
    BZ_D(4) = BZ_D(4) << 16;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(4) = BZ_D(4) << 16;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(2) = BZ_D(2) & BZ_D(4);
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    st<uint64_t>(call, (BZ_W(5) + 0x28u), BZ_D(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
L_1ca994:;
    BZ_D(2) = 0x30000ull;
    BZ_D(2) = BZ_D(2) | 0xff80ull;
    BZ_D(2) = BZ_D(4) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) + 0xfffffff0u); if (c) { goto L_1ca9cc; } }
    BZ_D(2) = bozo::sx32(BZ_W(4) >> 7);
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(5) + 0x28u));
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    BZ_D(4) = 0xfffffffff8000000ull;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(3) = BZ_D(3) & BZ_D(4);
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    st<uint64_t>(call, (BZ_W(5) + 0x28u), BZ_D(3));
L_1ca9cc:;
    { const bool c = BZ_D(7) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(16) + 0xfffffff0u); if (c) { if (call.checkpoint(32, 0x1ca7d8u)) return; goto L_1ca7d8; } }
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x20u);
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x30u)));
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = ld<uint16_t>(call, (BZ_W(2) + 0x28u)); if (call.callGuest(8, 0x1cae18u, 0x1ca9e8u)) return; // hdPush__FPP9_hierheadiP8_fvectorUiP17_animCharInstance
L_1ca9e8:;
    BZ_D(17) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u))); if (call.checkpoint(32, 0x1ca7dcu)) return; goto L_1ca7dc;
L_1ca9f0:;
    BZ_D(18) = bozo::sx32(BZ_W(21) + 0x7a00u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x40u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(18) + 0x10u));
    BZ_D(20) = bozo::sx32(BZ_W(18) + 0x10u);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(18) + 0x14u));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(18) + 0x18u));
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(19) = bozo::sx32(BZ_W(16) + 0x10u);
    st<uint32_t>(call, (BZ_W(18) + 0x10u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x44u));
    BZ_F(2) = bozo::fsub(ctx, BZ_F(2), BZ_F(0));
    st<uint32_t>(call, (BZ_W(18) + 0x14u), BZ_F(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x48u));
    BZ_F(3) = bozo::fsub(ctx, BZ_F(3), BZ_F(0));
    st<uint32_t>(call, (BZ_W(18) + 0x18u), BZ_F(3)); if (call.callGuest(8, 0x1daf88u, 0x1caa38u)) return; // mathfCopyVector__FP8_fvectorT0
L_1caa38:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1da1e8u, 0x1caa48u)) return;
L_1caa48:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdMatIdx)));
    BZ_D(2) = BZ_SD(3) < 1200ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u); if (c) { goto L_1caa7c; } }
    BZ_D(5) = ld<uint16_t>(call, (BZ_W(18) + 0x28u));
    BZ_D(2) = bozo::sx32(BZ_W(30) + 0x7a40u);
    BZ_D(4) = bozo::sx32(BZ_W(3) << 6);
    BZ_D(5) = bozo::sx32(BZ_W(5) << 6);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(6) = BZ_D(19) + BZ_D(0);
    st<uint32_t>(call, BZ_GP(sym::hdMatIdx), BZ_W(3)); if (call.callGuest(8, 0x1da428u, 0x1caa7cu)) return; // mathfMulMatrix3x3__FPA3_fT0T0
L_1caa7c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x50u)));
    BZ_D(2) = BZ_D(0) | 0xfffcull;
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(17) + 0x8u));
    BZ_D(3) = ld<uint16_t>(call, BZ_GP(sym::hdMatIdx));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(5));
    st<uint16_t>(call, (BZ_W(18) + 0x28u), static_cast<uint16_t>(BZ_W(3)));
    BZ_D(3) = ld<uint64_t>(call, BZ_W(17));
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(7) = bozo::sx32(BZ_W(4) + 0xffffffffu); if (c) { goto L_1caae0; } }
    BZ_D(2) = BZ_D(3) << 14;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(4) = ld<uint64_t>(call, (BZ_W(18) + 0x28u));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffc000u);
    BZ_D(3) = BZ_D(3) << 16;
    BZ_D(3) = BZ_D(3) | 0xffffull;
    BZ_D(3) = BZ_D(3) << 16;
    BZ_D(3) = BZ_D(3) | 0xffffull;
    BZ_D(2) = BZ_D(2) & 0x3fffull;
    BZ_D(4) = BZ_D(4) & BZ_D(3);
    BZ_D(2) = BZ_D(2) << 32;
    BZ_D(4) = BZ_D(4) | BZ_D(2);
    st<uint64_t>(call, (BZ_W(18) + 0x28u), BZ_D(4));
    BZ_D(3) = ld<uint64_t>(call, BZ_W(17));
L_1caae0:;
    BZ_D(2) = 0x30000ull;
    BZ_D(2) = BZ_D(2) | 0xff80ull;
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_1cab1c; } }
    BZ_D(2) = BZ_D(3) << 25;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(4) = ld<uint64_t>(call, (BZ_W(18) + 0x28u));
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    BZ_D(3) = 0xfffffffff8000000ull;
    BZ_D(3) = BZ_D(3) | 0xffffull;
    BZ_D(4) = BZ_D(4) & BZ_D(3);
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(4) = BZ_D(4) | BZ_D(2);
    st<uint64_t>(call, (BZ_W(18) + 0x28u), BZ_D(4));
L_1cab1c:;
    { const bool c = BZ_D(7) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(17) + 0x54u); if (c) { if (call.checkpoint(32, 0x1ca7d8u)) return; goto L_1ca7d8; } }
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x30u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdMatIdx)));
L_1cab2c:;
    BZ_D(6) = 0x520000ull;
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x7a10u); // hdCurStack_527a00+0x10
     if (call.callGuest(8, 0x1cae18u, 0x1cab3cu)) return; // hdPush__FPP9_hierheadiP8_fvectorUiP17_animCharInstance
L_1cab3c:;
    BZ_D(17) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u))); if (call.checkpoint(32, 0x1ca7dcu)) return; goto L_1ca7dc;
L_1cab44:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(2) = 0xfffffffffffc0000ull;
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(21) + 0x7a00u); if (c) { goto L_1cab88; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) >> 18);
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(5) + 0x28u));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffc000u);
    BZ_D(4) = BZ_D(4) << 16;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(4) = BZ_D(4) << 16;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(2) = BZ_D(2) & BZ_D(4);
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    st<uint64_t>(call, (BZ_W(5) + 0x28u), BZ_D(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
L_1cab88:;
    BZ_D(2) = 0x30000ull;
    BZ_D(2) = BZ_D(2) | 0xff80ull;
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(21) + 0x7a00u); if (c) { goto L_1cabc0; } }
    BZ_D(2) = bozo::sx32(BZ_W(3) >> 7);
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(5) + 0x28u));
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    BZ_D(4) = 0xfffffffff8000000ull;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(3) = BZ_D(3) & BZ_D(4);
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    st<uint64_t>(call, (BZ_W(5) + 0x28u), BZ_D(3));
L_1cabc0:;
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(17) + 0x8u));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xcu)));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(3)); if (call.checkpoint(32, 0x1ca7d8u)) return; goto L_1ca7d8;
L_1cabd8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(2) = 0xfffffffffffc0000ull;
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(21) + 0x7a00u); if (c) { goto L_1cac1c; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) >> 18);
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(5) + 0x28u));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffc000u);
    BZ_D(4) = BZ_D(4) << 16;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(4) = BZ_D(4) << 16;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(2) = BZ_D(2) & BZ_D(4);
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    st<uint64_t>(call, (BZ_W(5) + 0x28u), BZ_D(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
L_1cac1c:;
    BZ_D(2) = 0x30000ull;
    BZ_D(2) = BZ_D(2) | 0xff80ull;
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(21) + 0x7a00u); if (c) { goto L_1cac54; } }
    BZ_D(2) = bozo::sx32(BZ_W(3) >> 7);
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(5) + 0x28u));
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    BZ_D(4) = 0xfffffffff8000000ull;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(3) = BZ_D(3) & BZ_D(4);
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    st<uint64_t>(call, (BZ_W(5) + 0x28u), BZ_D(3));
L_1cac54:;
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(17) + 0x8u));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(17));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xcu)));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(4)); if (call.checkpoint(32, 0x1ca7d8u)) return; goto L_1ca7d8;
L_1cac70:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = 0xfffffffffffc0000ull;
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(3));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(21) + 0x7a00u); if (c) { goto L_1cacbc; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) >> 18);
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(5) + 0x28u));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffc000u);
    BZ_D(4) = BZ_D(4) << 16;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(4) = BZ_D(4) << 16;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(2) = BZ_D(2) & BZ_D(4);
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    st<uint64_t>(call, (BZ_W(5) + 0x28u), BZ_D(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
L_1cacbc:;
    BZ_D(2) = 0x30000ull;
    BZ_D(2) = BZ_D(2) | 0xff80ull;
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(21) + 0x7a00u); if (c) { goto L_1cacf4; } }
    BZ_D(2) = bozo::sx32(BZ_W(3) >> 7);
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(5) + 0x28u));
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    BZ_D(4) = 0xfffffffff8000000ull;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(3) = BZ_D(3) & BZ_D(4);
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    st<uint64_t>(call, (BZ_W(5) + 0x28u), BZ_D(3));
L_1cacf4:;
    BZ_D(2) = bozo::sx32(BZ_W(21) + 0x7a00u);
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x8u);
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x30u)));
    BZ_D(6) = bozo::sx32(BZ_W(2) + 0x10u);
    BZ_D(5) = ld<uint16_t>(call, (BZ_W(2) + 0x28u));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1cae18u, 0x1cad10u)) return; // hdPush__FPP9_hierheadiP8_fvectorUiP17_animCharInstance
L_1cad10:;
    BZ_D(17) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u))); if (call.checkpoint(32, 0x1ca7dcu)) return; goto L_1ca7dc;
L_1cad18:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1cb0d8u, 0x1cad20u)) return; // hdColNode__FP20_hiercollisionvolume
L_1cad20:;
    BZ_D(4) = bozo::sx32(BZ_W(21) + 0x7a00u); goto L_1cad78;
L_1cad28:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(22) + BZ_D(0); if (call.callGuest(8, 0x1cd180u, 0x1cad34u)) return; // hdAnimTransNode__FP14_animtransformPP9_hierhead
L_1cad34:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(17) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u))); if (c) { if (call.checkpoint(32, 0x1ca7dcu)) return; goto L_1ca7dc; } }
    BZ_D(4) = bozo::sx32(BZ_W(21) + 0x7a00u); goto L_1cad78;
L_1cad44:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1cd538u, 0x1cad4cu)) return; // hdBspNode__FP12_hierbspnode
L_1cad4c:;
    BZ_D(4) = bozo::sx32(BZ_W(21) + 0x7a00u); goto L_1cad78;
L_1cad54:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x28u)));
    { const bool c = BZ_D(7) == BZ_D(0); BZ_D(6) = bozo::sx32(BZ_W(21) + 0x7a00u); if (c) { goto L_1cad74; } }
    BZ_D(8) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = ld<uint16_t>(call, (BZ_W(6) + 0x28u));
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x2cu);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x10u); if (call.callGuest(8, 0x1cae18u, 0x1cad74u)) return; // hdPush__FPP9_hierheadiP8_fvectorUiP17_animCharInstance
L_1cad74:;
    BZ_D(4) = bozo::sx32(BZ_W(21) + 0x7a00u);
L_1cad78:;
    BZ_D(5) = BZ_D(22) + BZ_D(0); if (call.callGuest(8, 0x1caeb8u, 0x1cad80u)) return; // hdPop__FP8_hdstackPP9_hierhead
L_1cad80:;
    { const bool c = BZ_SD(2) >= 0; BZ_D(17) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u))); if (c) { if (call.checkpoint(32, 0x1ca7dcu)) return; goto L_1ca7dc; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xc0u); return; }
}
TMB_RESUMES(0x1ca798, 0x1ca7d8u, 0x1ca7dcu, 0x1ca80cu, 0x1ca850u, 0x1ca85cu, 0x1ca8b8u, 0x1ca8f0u, 0x1ca908u, 0x1ca914u, 0x1ca924u, 0x1ca940u, 0x1ca994u, 0x1ca9ccu, 0x1ca9e8u, 0x1ca9f0u, 0x1caa38u, 0x1caa48u, 0x1caa7cu, 0x1caae0u, 0x1cab1cu, 0x1cab2cu, 0x1cab3cu, 0x1cab44u, 0x1cab88u, 0x1cabc0u, 0x1cabd8u, 0x1cac1cu, 0x1cac54u, 0x1cac70u, 0x1cacbcu, 0x1cacf4u, 0x1cad10u, 0x1cad18u, 0x1cad20u, 0x1cad28u, 0x1cad34u, 0x1cad44u, 0x1cad4cu, 0x1cad54u, 0x1cad74u, 0x1cad78u, 0x1cad80u);

TMB_WAITS(0x1ca798);
// hdSphereTest__FP8_fvectorfT0
TMB_ROUTINE(0x1cadb8, "hdSphereTest__FP8_fvectorfT0", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1cae0cu: goto L_1cae0c;
    default: break;
    }
    BZ_F(3) = ld<uint32_t>(call, BZ_GP(sym::csRadiusAdj));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    BZ_F(3) = bozo::fadd(ctx, BZ_F(3), BZ_F(12));
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cadc4u)) { ld128(call, BZ_W(5), &BZ_VF(11)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cadc8u)) { ld128(call, BZ_W(4), &BZ_VF(12)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cadccu)) { bozo::vu0::sub(ctx, BZ_VF(13), BZ_VF(11), BZ_VF(12), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cadd0u)) { st128(call, BZ_W(29), &BZ_VF(13)); }
    BZ_F(0) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(3), BZ_F(3));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(2));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(1));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(3)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_1cae0c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_1cae0c:;
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x1cadb8, 0x1cae0cu);

// hdPush__FPP9_hierheadiP8_fvectorUiP17_animCharInstance
TMB_ROUTINE(0x1cae18, "hdPush__FPP9_hierheadiP8_fvectorUiP17_animCharInstance", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1caeb0u: goto L_1caeb0;
    default: break;
    }
    BZ_D(10) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdStackIdx_4fbeac)));
    BZ_D(2) = 0x520000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x5480u); // hdStack_525480
    BZ_D(9) = bozo::sx32(BZ_W(10) << 6);
    BZ_D(9) = bozo::sx32(BZ_W(9) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(9) + 0x20u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(9) + 0x10u);
    st<uint32_t>(call, (BZ_W(9) + 0x24u), BZ_W(7));
    st<uint16_t>(call, (BZ_W(9) + 0x28u), static_cast<uint16_t>(BZ_W(5)));
    st<uint32_t>(call, (BZ_W(9) + 0x30u), BZ_W(8));
    ld128(call, BZ_W(6), &BZ_Q(2));
    st128(call, BZ_W(3), &BZ_Q(2));
    BZ_D(5) = 0x520000ull;
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(9) + 0x28u));
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(5) + 0x7a28u)); // hdCurStack_527a00+0x28
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffc000u);
    BZ_D(4) = BZ_D(4) << 16;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(4) = BZ_D(4) << 16;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(3) = BZ_D(3) & BZ_D(4);
    BZ_D(6) = 0xfffffffff8000000ull;
    BZ_D(6) = BZ_D(6) | 0xffffull;
    BZ_D(4) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(5) = BZ_SD(10) < 150ll ? 1u : 0u;
    BZ_D(4) = BZ_D(4) & 0x3fffull;
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(4) = BZ_D(4) << 32;
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    BZ_D(3) = BZ_D(3) | BZ_D(4);
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(3) = BZ_D(3) & BZ_D(6);
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    { const bool c = BZ_D(5) == BZ_D(0); st<uint64_t>(call, (BZ_W(9) + 0x28u), BZ_D(3)); if (c) { goto L_1caeb0; } }
    BZ_D(2) = bozo::sx32(BZ_W(10) + 0x1u);
    st<uint32_t>(call, BZ_GP(sym::hdStackIdx_4fbeac), BZ_W(2));
L_1caeb0:;
    { return; }
}
TMB_RESUMES(0x1cae18, 0x1caeb0u);

TMB_WAITS(0x1cae18);
// hdPop__FP8_hdstackPP9_hierhead
TMB_ROUTINE(0x1caeb8, "hdPop__FP8_hdstackPP9_hierhead", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1caf80u: goto L_1caf80;
    case 0x1caf90u: goto L_1caf90;
    case 0x1caf94u: goto L_1caf94;
    case 0x1caf98u: goto L_1caf98;
    default: break;
    }
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdStackIdx_4fbeac)));
    BZ_D(9) = BZ_D(4) + BZ_D(0);
    { const bool c = BZ_SD(8) <= 0; BZ_D(10) = BZ_D(5) + BZ_D(0); if (c) { goto L_1caf90; } }
    BZ_D(2) = 0x520000ull;
    BZ_D(3) = bozo::sx32(BZ_W(8) << 6);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x5480u); // hdStack_525480
    BZ_D(6) = bozo::sx32(BZ_W(9) + 0x10u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffc0u);
    BZ_D(7) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x20u)));
    BZ_D(5) = bozo::sx32(BZ_W(7) + 0x10u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    st<uint32_t>(call, BZ_W(10), BZ_W(3));
    ld128(call, BZ_W(5), &BZ_Q(2));
    st128(call, BZ_W(6), &BZ_Q(2));
    BZ_D(3) = ld<uint32_t>(call, (BZ_W(7) + 0x2cu));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffc000u);
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(4) = ld<uint64_t>(call, (BZ_W(9) + 0x28u));
    BZ_D(5) = 0xfffffffff8000000ull;
    BZ_D(5) = BZ_D(5) | 0xffffull;
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(3) = static_cast<uint64_t>(BZ_SD(3) >> 32);
    BZ_D(3) = BZ_D(3) & 0x3fffull;
    BZ_D(4) = BZ_D(4) & BZ_D(2);
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(4) = BZ_D(4) | BZ_D(3);
    st<uint64_t>(call, (BZ_W(9) + 0x28u), BZ_D(4));
    BZ_D(4) = BZ_D(4) & BZ_D(5);
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(7) + 0x28u));
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(4) = BZ_D(4) | BZ_D(2);
    st<uint64_t>(call, (BZ_W(9) + 0x28u), BZ_D(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x24u)));
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(7) + 0x28u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x30u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    st<uint16_t>(call, (BZ_W(9) + 0x28u), static_cast<uint16_t>(BZ_W(3)));
    st<uint32_t>(call, (BZ_W(9) + 0x30u), BZ_W(4));
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, (BZ_W(7) + 0x24u), BZ_W(2)); if (c) { goto L_1caf80; } }
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0xffffffffu); goto L_1caf94;
L_1caf80:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x20u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u);
    st<uint32_t>(call, (BZ_W(7) + 0x20u), BZ_W(2)); goto L_1caf98;
L_1caf90:;
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0xffffffffu);
L_1caf94:;
    st<uint32_t>(call, BZ_GP(sym::hdStackIdx_4fbeac), BZ_W(8));
L_1caf98:;
    { BZ_D(2) = BZ_D(8) + BZ_D(0); return; }
}
TMB_RESUMES(0x1caeb8, 0x1caf80u, 0x1caf90u, 0x1caf94u, 0x1caf98u);

TMB_WAITS(0x1caeb8);
// hdLodNode__FP8_hierlodPP9_hierhead
TMB_ROUTINE(0x1cafa0, "hdLodNode__FP8_hierlodPP9_hierhead", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1cafd4u: goto L_1cafd4;
    case 0x1cafe0u: goto L_1cafe0;
    case 0x1caff8u: goto L_1caff8;
    case 0x1cb05cu: goto L_1cb05c;
    case 0x1cb09cu: goto L_1cb09c;
    case 0x1cb0b0u: goto L_1cb0b0;
    case 0x1cb0bcu: goto L_1cb0bc;
    case 0x1cb0c0u: goto L_1cb0c0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(18) = BZ_D(5) + BZ_D(0);
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    BZ_D(5) = 0x520000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(6) = bozo::sx32(BZ_W(17) + 0x10u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x7a10u); // hdCurStack_527a00+0x10
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(16) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1cafd4u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1cafd4:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1da710u, 0x1cafe0u)) return; // mathfDotProduct__FP8_fvectorT0
L_1cafe0:;
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(17) + 0x4u));
    { const bool c = BZ_D(4) == BZ_D(0); BZ_F(1) = BZ_F(0); if (c) { goto L_1cb0bc; } }
    BZ_D(3) = bozo::sx32(BZ_W(17) + 0x24u);
    BZ_D(6) = bozo::sx32(BZ_W(16) << 4);
L_1caff8:;
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(6));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(2));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u); goto L_1cb0b0; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    BZ_D(2) = 0xfffffffffffc0000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = BZ_D(5) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = 0x520000ull; if (c) { goto L_1cb05c; } }
    BZ_D(3) = bozo::sx32(BZ_W(5) >> 18);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x7a00u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xffffc000u);
    BZ_D(5) = BZ_D(5) << 16;
    BZ_D(5) = BZ_D(5) | 0xffffull;
    BZ_D(5) = BZ_D(5) << 16;
    BZ_D(5) = BZ_D(5) | 0xffffull;
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(4) + 0x28u));
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(2) = BZ_D(2) & BZ_D(5);
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    st<uint64_t>(call, (BZ_W(4) + 0x28u), BZ_D(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
L_1cb05c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = 0x30000ull;
    BZ_D(2) = BZ_D(2) | 0xff80ull;
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = 0x520000ull; if (c) { goto L_1cb09c; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) >> 7);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x7a00u);
    BZ_D(3) = BZ_D(3) & 0x7ffull;
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(5) + 0x28u));
    BZ_D(4) = 0xfffffffff8000000ull;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(3) = BZ_D(3) << 16;
    BZ_D(2) = BZ_D(2) & BZ_D(4);
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    st<uint64_t>(call, (BZ_W(5) + 0x28u), BZ_D(2));
L_1cb09c:;
    BZ_D(4) = bozo::sx32(BZ_W(17) + BZ_W(6));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x28u)));
    st<uint32_t>(call, BZ_W(18), BZ_W(3)); goto L_1cb0c0;
L_1cb0b0:;
    BZ_D(2) = BZ_SD(16) < BZ_SD(4) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(6) = bozo::sx32(BZ_W(16) << 4); if (c) { if (call.checkpoint(32, 0x1caff8u)) return; goto L_1caff8; } }
L_1cb0bc:;
    BZ_D(2) = BZ_D(0) + BZ_D(0);
L_1cb0c0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x1cafa0, 0x1cafd4u, 0x1cafe0u, 0x1caff8u, 0x1cb05cu, 0x1cb09cu, 0x1cb0b0u, 0x1cb0bcu, 0x1cb0c0u);

TMB_WAITS(0x1cafa0);
// hdColNode__FP20_hiercollisionvolume
TMB_ROUTINE(0x1cb0d8, "hdColNode__FP20_hiercollisionvolume", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1cb138u: goto L_1cb138;
    case 0x1cb168u: goto L_1cb168;
    case 0x1cb19cu: goto L_1cb19c;
    case 0x1cb1e4u: goto L_1cb1e4;
    case 0x1cb228u: goto L_1cb228;
    case 0x1cb240u: goto L_1cb240;
    case 0x1cb25cu: goto L_1cb25c;
    case 0x1cb28cu: goto L_1cb28c;
    case 0x1cb2b4u: goto L_1cb2b4;
    case 0x1cb2d0u: goto L_1cb2d0;
    case 0x1cb2d8u: goto L_1cb2d8;
    case 0x1cb2dcu: goto L_1cb2dc;
    case 0x1cb314u: goto L_1cb314;
    case 0x1cb31cu: goto L_1cb31c;
    case 0x1cb348u: goto L_1cb348;
    case 0x1cb350u: goto L_1cb350;
    case 0x1cb354u: goto L_1cb354;
    case 0x1cb368u: goto L_1cb368;
    case 0x1cb394u: goto L_1cb394;
    case 0x1cb3b4u: goto L_1cb3b4;
    case 0x1cb3d4u: goto L_1cb3d4;
    case 0x1cb3f4u: goto L_1cb3f4;
    case 0x1cb414u: goto L_1cb414;
    case 0x1cb42cu: goto L_1cb42c;
    case 0x1cb430u: goto L_1cb430;
    case 0x1cb4a4u: goto L_1cb4a4;
    case 0x1cb530u: goto L_1cb530;
    case 0x1cb564u: goto L_1cb564;
    case 0x1cb590u: goto L_1cb590;
    case 0x1cb598u: goto L_1cb598;
    case 0x1cb5bcu: goto L_1cb5bc;
    case 0x1cb5c4u: goto L_1cb5c4;
    case 0x1cb5d0u: goto L_1cb5d0;
    case 0x1cb5d8u: goto L_1cb5d8;
    case 0x1cb5f0u: goto L_1cb5f0;
    case 0x1cb5f4u: goto L_1cb5f4;
    case 0x1cb608u: goto L_1cb608;
    case 0x1cb610u: goto L_1cb610;
    case 0x1cb640u: goto L_1cb640;
    case 0x1cb648u: goto L_1cb648;
    case 0x1cb65cu: goto L_1cb65c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffee0u);
    BZ_D(2) = 0xfffffffffffc0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x100u), BZ_D(31));
    BZ_D(21) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xf0u), BZ_D(30));
    BZ_D(4) = 0x380000ull;
    st<uint64_t>(call, (BZ_W(29) + 0xe0u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0xd0u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x110u), BZ_F(20));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(21)));
    BZ_D(3) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(3) == BZ_D(4); BZ_D(2) = 0x520000ull; if (c) { goto L_1cb65c; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(21) + 0x1cu));
    BZ_D(16) = bozo::sx32(BZ_W(2) + 0x7a10u);
    BZ_D(4) = bozo::sx32(BZ_W(21) + 0x10u);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1cadb8u, 0x1cb138u)) return; // hdSphereTest__FP8_fvectorfT0
L_1cb138:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(29) + 0x20u); if (c) { goto L_1cb65c; } }
    BZ_D(3) = bozo::sx32(BZ_W(29) + 0x30u);
    st<uint32_t>(call, (BZ_W(29) + 0x60u), BZ_W(2));
    BZ_D(19) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x64u), BZ_W(3));
    BZ_D(23) = bozo::sx32(BZ_W(29) + 0x40u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe78)));
    BZ_D(22) = bozo::sx32(BZ_W(29) + 0x50u);
    BZ_D(20) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe88)));
L_1cb168:;
    BZ_D(3) = bozo::sx32(BZ_W(19) << 6);
    st<uint32_t>(call, BZ_GP(sym::hdCsPtIndex), BZ_W(19));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(3) + 0x30u))));
    { const bool c = BZ_D(4) != BZ_D(0); if (c) { BZ_D(19) = bozo::sx32(BZ_W(19) + 0x1u); goto L_1cb354; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(7)));
    BZ_D(5) = bozo::sx32(BZ_W(19) << 4);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x70u);
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(5) = bozo::sx32(BZ_W(7) + BZ_W(5));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da298u, 0x1cb19cu)) return;
L_1cb19c:;
    BZ_D(4) = 0x520000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdEndPt_4fbe7c)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x53b0u); // hdWsEndPt
    BZ_D(3) = bozo::sx32(BZ_W(29) + 0x20u);
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cb1acu)) { ld128(call, BZ_W(2), &BZ_VF(11)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cb1b0u)) { ld128(call, BZ_W(3), &BZ_VF(12)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cb1b4u)) { bozo::vu0::add(ctx, BZ_VF(13), BZ_VF(11), BZ_VF(12), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cb1b8u)) { st128(call, BZ_W(4), &BZ_VF(13)); }
    BZ_D(2) = 0x520000ull;
    BZ_D(5) = BZ_D(3) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x7a00u); // hdCurStack_527a00
    BZ_D(3) = 0x520000ull;
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(2) + 0x28u));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x7a40u); // hdMatStack_527a40
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x30u);
    BZ_D(4) = bozo::sx32(BZ_W(4) << 6);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(3)); if (call.callGuest(8, 0x1da1e8u, 0x1cb1e4u)) return;
L_1cb1e4:;
    BZ_D(4) = 0x520000ull;
    BZ_D(2) = bozo::sx32(BZ_W(29) + 0x30u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x7a10u); // hdCurStack_527a00+0x10
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cb1f0u)) { ld128(call, BZ_W(4), &BZ_VF(11)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cb1f4u)) { ld128(call, BZ_W(2), &BZ_VF(12)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cb1f8u)) { bozo::vu0::add(ctx, BZ_VF(13), BZ_VF(11), BZ_VF(12), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cb1fcu)) { st128(call, BZ_W(23), &BZ_VF(13)); }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x48u));
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_D(1) = 0x40d00000ull;
    BZ_F(14) = BZ_W(1);
    BZ_D(30) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    BZ_F(14) = bozo::fadd(ctx, BZ_F(0), BZ_F(14));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(29) + 0x44u)); if (call.callGuest(8, 0x1dc008u, 0x1cb228u)) return; // mathfSetFVector__FP8_fvectorfff
L_1cb228:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x8u)));
    { const bool c = BZ_SD(2) <= 0; st<uint32_t>(call, BZ_GP(sym::hdBothInCollision_4fbe98), BZ_W(30)); if (c) { goto L_1cb2d8; } }
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(18) << 4);
L_1cb240:;
    BZ_D(5) = BZ_D(23) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x30u);
    BZ_F(20) = BZ_W(0);
    BZ_D(16) = bozo::sx32(BZ_W(21) + BZ_W(2));
    BZ_D(17) = bozo::sx32(BZ_W(18) << 2);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1da710u, 0x1cb25cu)) return; // mathfDotProduct__FP8_fvectorT0
L_1cb25c:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0xcu));
    BZ_D(3) = 0x520000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x53f0u); // hdEndPtDot
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(3));
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(20), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); st<uint32_t>(call, BZ_W(2), BZ_F(0)); if (c) { goto L_1cb2d0; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(22) + BZ_D(0); if (call.callGuest(8, 0x1da710u, 0x1cb28cu)) return; // mathfDotProduct__FP8_fvectorT0
L_1cb28c:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0xcu));
    BZ_D(4) = 0x520000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x5430u); // hdStartPtDot
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(4));
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(20), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, BZ_W(2), BZ_F(0)); if (c) { goto L_1cb2b4; } }
    st<uint32_t>(call, BZ_GP(sym::hdBothInCollision_4fbe98), BZ_W(0));
L_1cb2b4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x8u)));
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u);
    BZ_D(2) = BZ_SD(18) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(18) << 4); if (c) { if (call.checkpoint(32, 0x1cb240u)) return; goto L_1cb240; } }
     goto L_1cb2dc;
L_1cb2d0:;
    BZ_D(30) = BZ_D(0) + BZ_D(0); goto L_1cb2dc;
L_1cb2d8:;
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x1u);
L_1cb2dc:;
    { const bool c = BZ_D(30) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdBothInCollision_4fbe98))); if (c) { goto L_1cb350; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x520000ull; if (c) { goto L_1cb31c; } }
    BZ_D(3) = 0x520000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x7a00u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x7a40u); // hdMatStack_527a40
    BZ_D(6) = ld<uint16_t>(call, (BZ_W(2) + 0x28u));
    BZ_D(4) = BZ_D(23) + BZ_D(0);
    BZ_D(5) = BZ_D(22) + BZ_D(0);
    BZ_D(7) = BZ_D(21) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(6) << 6);
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(3)); if (call.callGuest(8, 0x1cba48u, 0x1cb314u)) return; // hdPunt__FP8_fvectorT0PA3_A3_fP20_hiercollisionvolume
L_1cb314:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe78))); goto L_1cb354;
L_1cb31c:;
    BZ_D(4) = 0x520000ull;
    BZ_D(2) = 0x520000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x7a00u); // hdCurStack_527a00
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x7a40u); // hdMatStack_527a40
    BZ_D(6) = ld<uint16_t>(call, (BZ_W(4) + 0x28u));
    BZ_D(5) = BZ_D(22) + BZ_D(0);
    BZ_D(4) = BZ_D(23) + BZ_D(0);
    BZ_D(7) = BZ_D(21) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(6) << 6);
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(2)); if (call.callGuest(8, 0x1cbd00u, 0x1cb348u)) return; // hdRayTest__FP8_fvectorT0PA3_A3_fP20_hiercollisionvolume
L_1cb348:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe78))); goto L_1cb354;
L_1cb350:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe78)));
L_1cb354:;
    BZ_D(2) = BZ_SD(19) < 4ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe88))); if (c) { if (call.checkpoint(32, 0x1cb168u)) return; goto L_1cb168; } }
    BZ_D(30) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdPtIndex)));
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x4u);
L_1cb368:;
    BZ_D(3) = bozo::sx32(BZ_W(19) + 0xfffffffcu);
    BZ_D(2) = BZ_D(3) < 0x5ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, BZ_GP(sym::hdCsPtIndex), BZ_W(19)); if (c) { goto L_1cb42c; } }
    BZ_D(2) = 0x4f0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x2620u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const uint32_t target = BZ_W(4);   switch (target) { case 0x1cb394u: goto L_1cb394; case 0x1cb3b4u: goto L_1cb3b4; case 0x1cb3d4u: goto L_1cb3d4; case 0x1cb3f4u: goto L_1cb3f4; case 0x1cb414u: goto L_1cb414; default: break; } call.jumpGuest(target); return; }
L_1cb394:;
    BZ_D(3) = bozo::sx32(BZ_W(7) + 0xb0u);
    ld128(call, BZ_W(3), &BZ_Q(2));
    st128(call, BZ_W(29), &BZ_Q(2));
    BZ_D(4) = bozo::sx32(BZ_W(7) + 0xc0u);
    ld128(call, BZ_W(4), &BZ_Q(2));
    st128(call, BZ_W(20), &BZ_Q(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(7))); goto L_1cb430;
L_1cb3b4:;
    BZ_D(3) = bozo::sx32(BZ_W(7) + 0xd0u);
    ld128(call, BZ_W(3), &BZ_Q(2));
    st128(call, BZ_W(29), &BZ_Q(2));
    BZ_D(4) = bozo::sx32(BZ_W(7) + 0xc0u);
    ld128(call, BZ_W(4), &BZ_Q(2));
    st128(call, BZ_W(20), &BZ_Q(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(7))); goto L_1cb430;
L_1cb3d4:;
    BZ_D(3) = bozo::sx32(BZ_W(7) + 0xe0u);
    ld128(call, BZ_W(3), &BZ_Q(2));
    st128(call, BZ_W(29), &BZ_Q(2));
    BZ_D(4) = bozo::sx32(BZ_W(7) + 0xd0u);
    ld128(call, BZ_W(4), &BZ_Q(2));
    st128(call, BZ_W(20), &BZ_Q(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(7))); goto L_1cb430;
L_1cb3f4:;
    BZ_D(3) = bozo::sx32(BZ_W(7) + 0xe0u);
    ld128(call, BZ_W(3), &BZ_Q(2));
    st128(call, BZ_W(29), &BZ_Q(2));
    BZ_D(4) = bozo::sx32(BZ_W(7) + 0xb0u);
    ld128(call, BZ_W(4), &BZ_Q(2));
    st128(call, BZ_W(20), &BZ_Q(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(7))); goto L_1cb430;
L_1cb414:;
    BZ_D(3) = bozo::sx32(BZ_W(7) + 0xf0u);
    ld128(call, BZ_W(3), &BZ_Q(2));
    st128(call, BZ_W(29), &BZ_Q(2));
    BZ_D(4) = bozo::sx32(BZ_W(7) + 0x100u);
    ld128(call, BZ_W(4), &BZ_Q(2));
    st128(call, BZ_W(20), &BZ_Q(2));
L_1cb42c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(7)));
L_1cb430:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x60u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x20u);
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cb438u)) { ld128(call, BZ_W(2), &BZ_VF(11)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cb43cu)) { ld128(call, BZ_W(20), &BZ_VF(15)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cb440u)) { ld128(call, (BZ_W(2) + 0x10u), &BZ_VF(12)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cb444u)) { ld128(call, (BZ_W(2) + 0x20u), &BZ_VF(13)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cb448u)) { bozo::vu0::mul(ctx, ctx->vu0_acc, BZ_VF(11), bozo::vu0::bc(BZ_VF(15), 0), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cb44cu)) { bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, BZ_VF(12), bozo::vu0::bc(BZ_VF(15), 1), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cb450u)) { bozo::vu0::madd(ctx, BZ_VF(16), ctx->vu0_acc, BZ_VF(13), bozo::vu0::bc(BZ_VF(15), 2), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cb454u)) { st128(call, BZ_W(3), &BZ_VF(16)); }
    BZ_D(4) = 0x520000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdEndPt_4fbe7c)));
    BZ_D(3) = bozo::sx32(BZ_W(4) + 0x53b0u); // hdWsEndPt
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x60u)));
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cb468u)) { ld128(call, BZ_W(2), &BZ_VF(11)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cb46cu)) { ld128(call, BZ_W(4), &BZ_VF(12)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cb470u)) { bozo::vu0::add(ctx, BZ_VF(13), BZ_VF(11), BZ_VF(12), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cb474u)) { st128(call, BZ_W(3), &BZ_VF(13)); }
    BZ_D(2) = 0x520000ull;
    BZ_D(3) = 0x520000ull;
    BZ_D(16) = bozo::sx32(BZ_W(2) + 0x7a00u); // hdCurStack_527a00
    BZ_D(18) = bozo::sx32(BZ_W(3) + 0x7a40u); // hdMatStack_527a40
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(16) + 0x28u));
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0x10u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x60u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) << 6);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x64u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(18)); if (call.callGuest(8, 0x1da1e8u, 0x1cb4a4u)) return;
L_1cb4a4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x64u)));
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cb4a8u)) { ld128(call, BZ_W(17), &BZ_VF(11)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cb4acu)) { ld128(call, BZ_W(4), &BZ_VF(12)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cb4b0u)) { bozo::vu0::add(ctx, BZ_VF(13), BZ_VF(11), BZ_VF(12), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cb4b4u)) { st128(call, BZ_W(23), &BZ_VF(13)); }
    BZ_D(2) = 0x520000ull;
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0x53d0u); // hdRotEndPt
    ld128(call, BZ_W(23), &BZ_Q(2));
    st128(call, BZ_W(3), &BZ_Q(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe78)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x60u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x20u);
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cb4d8u)) { ld128(call, BZ_W(2), &BZ_VF(11)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cb4dcu)) { ld128(call, BZ_W(29), &BZ_VF(15)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cb4e0u)) { ld128(call, (BZ_W(2) + 0x10u), &BZ_VF(12)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cb4e4u)) { ld128(call, (BZ_W(2) + 0x20u), &BZ_VF(13)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cb4e8u)) { bozo::vu0::mul(ctx, ctx->vu0_acc, BZ_VF(11), bozo::vu0::bc(BZ_VF(15), 0), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cb4ecu)) { bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, BZ_VF(12), bozo::vu0::bc(BZ_VF(15), 1), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cb4f0u)) { bozo::vu0::madd(ctx, BZ_VF(16), ctx->vu0_acc, BZ_VF(13), bozo::vu0::bc(BZ_VF(15), 2), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cb4f4u)) { st128(call, BZ_W(3), &BZ_VF(16)); }
    BZ_D(4) = 0x520000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdEndPt_4fbe7c)));
    BZ_D(3) = bozo::sx32(BZ_W(4) + 0x53c0u); // hdWsStartPt
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x60u)));
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cb508u)) { ld128(call, BZ_W(2), &BZ_VF(11)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cb50cu)) { ld128(call, BZ_W(4), &BZ_VF(12)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cb510u)) { bozo::vu0::add(ctx, BZ_VF(13), BZ_VF(11), BZ_VF(12), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cb514u)) { st128(call, BZ_W(3), &BZ_VF(13)); }
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(16) + 0x28u));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x60u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) << 6);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x64u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(18)); if (call.callGuest(8, 0x1da1e8u, 0x1cb530u)) return;
L_1cb530:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x64u)));
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cb534u)) { ld128(call, BZ_W(17), &BZ_VF(11)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cb538u)) { ld128(call, BZ_W(2), &BZ_VF(12)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cb53cu)) { bozo::vu0::add(ctx, BZ_VF(13), BZ_VF(11), BZ_VF(12), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cb540u)) { st128(call, BZ_W(22), &BZ_VF(13)); }
    BZ_D(4) = 0x520000ull;
    BZ_D(3) = bozo::sx32(BZ_W(4) + 0x53e0u); // hdRotStartPt
    ld128(call, BZ_W(22), &BZ_Q(2));
    st128(call, BZ_W(3), &BZ_Q(2));
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_D(5) = BZ_D(23) + BZ_D(0);
    BZ_D(6) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x1cc2b8u, 0x1cb564u)) return; // hdLineTest__FP8_fvectorT0P20_hiercollisionvolume
L_1cb564:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe88)));
    BZ_D(2) = bozo::sx32(BZ_W(19) << 6);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(2) + 0x30u))));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdBothInCollision_4fbe98))); if (c) { goto L_1cb5f0; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(29) + BZ_D(0); if (c) { goto L_1cb598; } }
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(6) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1ce458u, 0x1cb590u)) return; // hdBothIn__FP8_fvectorT0i
L_1cb590:;
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x1u); goto L_1cb5f4;
L_1cb598:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdStartPtOut)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdEndPtOut))); if (c) { goto L_1cb5d8; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(29) + BZ_D(0); if (c) { goto L_1cb5c4; } }
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(6) = BZ_D(19) + BZ_D(0);
    BZ_D(7) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x1ce588u, 0x1cb5bcu)) return; // hdBothOut__FP8_fvectorT0iP9_hierhead
L_1cb5bc:;
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x1u); goto L_1cb5f4;
L_1cb5c4:;
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(6) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1ce738u, 0x1cb5d0u)) return; // hdStartOut__FP8_fvectorT0i
L_1cb5d0:;
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x1u); goto L_1cb5f4;
L_1cb5d8:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(29) + BZ_D(0); if (c) { goto L_1cb5f0; } }
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(6) = BZ_D(19) + BZ_D(0);
    BZ_D(7) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x1ce958u, 0x1cb5f0u)) return; // hdEndOut__FP8_fvectorT0iP9_hierhead
L_1cb5f0:;
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x1u);
L_1cb5f4:;
    BZ_D(2) = BZ_SD(19) < 9ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe78))); if (c) { if (call.checkpoint(32, 0x1cb368u)) return; goto L_1cb368; } }
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0xfu);
    BZ_D(4) = BZ_D(19) + BZ_D(0);
L_1cb608:;
    BZ_D(5) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x1cb690u, 0x1cb610u)) return; // hdColNodeCheckPt__FiP20_hiercollisionvolume
L_1cb610:;
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x1u);
    BZ_D(2) = BZ_SD(19) < 25ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = BZ_D(19) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x1cb608u)) return; goto L_1cb608; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdPtIndex)));
    BZ_D(19) = BZ_D(30) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe78)));
    BZ_D(4) = BZ_SD(19) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(4) == BZ_D(0); st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(2)); if (c) { goto L_1cb65c; } }
    BZ_D(4) = BZ_D(19) + BZ_D(0);
L_1cb640:;
    BZ_D(5) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x1cb690u, 0x1cb648u)) return; // hdColNodeCheckPt__FiP20_hiercollisionvolume
L_1cb648:;
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x1u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdPtIndex)));
    BZ_D(2) = BZ_SD(19) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = BZ_D(19) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x1cb640u)) return; goto L_1cb640; } }
L_1cb65c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x100u));
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0xf0u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0xe0u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0xd0u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x110u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x120u); return; }
}
TMB_RESUMES(0x1cb0d8, 0x1cb138u, 0x1cb168u, 0x1cb19cu, 0x1cb1e4u, 0x1cb228u, 0x1cb240u, 0x1cb25cu, 0x1cb28cu, 0x1cb2b4u, 0x1cb2d0u, 0x1cb2d8u, 0x1cb2dcu, 0x1cb314u, 0x1cb31cu, 0x1cb348u, 0x1cb350u, 0x1cb354u, 0x1cb368u, 0x1cb394u, 0x1cb3b4u, 0x1cb3d4u, 0x1cb3f4u, 0x1cb414u, 0x1cb42cu, 0x1cb430u, 0x1cb4a4u, 0x1cb530u, 0x1cb564u, 0x1cb590u, 0x1cb598u, 0x1cb5bcu, 0x1cb5c4u, 0x1cb5d0u, 0x1cb5d8u, 0x1cb5f0u, 0x1cb5f4u, 0x1cb608u, 0x1cb610u, 0x1cb640u, 0x1cb648u, 0x1cb65cu);

TMB_WAITS(0x1cb0d8);
// hdColNodeCheckPt__FiP20_hiercollisionvolume
TMB_ROUTINE(0x1cb690, "hdColNodeCheckPt__FiP20_hiercollisionvolume", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1cb770u: goto L_1cb770;
    case 0x1cb7c0u: goto L_1cb7c0;
    case 0x1cb7c8u: goto L_1cb7c8;
    case 0x1cb834u: goto L_1cb834;
    case 0x1cb8ccu: goto L_1cb8cc;
    case 0x1cb8d0u: goto L_1cb8d0;
    case 0x1cb8d8u: goto L_1cb8d8;
    case 0x1cb8f4u: goto L_1cb8f4;
    case 0x1cb8f8u: goto L_1cb8f8;
    case 0x1cb90cu: goto L_1cb90c;
    case 0x1cb928u: goto L_1cb928;
    case 0x1cb944u: goto L_1cb944;
    case 0x1cb968u: goto L_1cb968;
    case 0x1cb978u: goto L_1cb978;
    case 0x1cb9a0u: goto L_1cb9a0;
    case 0x1cb9b4u: goto L_1cb9b4;
    case 0x1cb9e8u: goto L_1cb9e8;
    case 0x1cb9f0u: goto L_1cb9f0;
    case 0x1cba14u: goto L_1cba14;
    case 0x1cba18u: goto L_1cba18;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff10u);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe78)));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(17));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0xd0u), BZ_D(31));
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(17));
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0xe0u), BZ_F(20));
    st<uint32_t>(call, BZ_GP(sym::hdCsPtIndex), BZ_W(17));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(2) + 0x8u))));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(22) = BZ_D(5) + BZ_D(0); if (c) { goto L_1cba14; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe88)));
    BZ_D(3) = bozo::sx32(BZ_W(17) << 6);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(3) + 0x30u))));
    { const bool c = BZ_D(4) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xd0u)); if (c) { goto L_1cba18; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(2) = bozo::sx32(BZ_W(17) << 4);
    BZ_D(19) = bozo::sx32(BZ_W(2) + 0x70u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x20u);
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(19));
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cb708u)) { ld128(call, BZ_W(3), &BZ_VF(11)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cb70cu)) { ld128(call, BZ_W(2), &BZ_VF(15)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cb710u)) { ld128(call, (BZ_W(3) + 0x10u), &BZ_VF(12)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cb714u)) { ld128(call, (BZ_W(3) + 0x20u), &BZ_VF(13)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cb718u)) { bozo::vu0::mul(ctx, ctx->vu0_acc, BZ_VF(11), bozo::vu0::bc(BZ_VF(15), 0), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cb71cu)) { bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, BZ_VF(12), bozo::vu0::bc(BZ_VF(15), 1), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cb720u)) { bozo::vu0::madd(ctx, BZ_VF(16), ctx->vu0_acc, BZ_VF(13), bozo::vu0::bc(BZ_VF(15), 2), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cb724u)) { st128(call, BZ_W(29), &BZ_VF(16)); }
    BZ_D(4) = 0x520000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdEndPt_4fbe7c)));
    BZ_D(23) = bozo::sx32(BZ_W(4) + 0x53b0u); // hdWsEndPt
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cb734u)) { ld128(call, BZ_W(2), &BZ_VF(11)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cb738u)) { ld128(call, BZ_W(29), &BZ_VF(12)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cb73cu)) { bozo::vu0::add(ctx, BZ_VF(13), BZ_VF(11), BZ_VF(12), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cb740u)) { st128(call, BZ_W(23), &BZ_VF(13)); }
    BZ_D(30) = 0x520000ull;
    BZ_D(2) = 0x520000ull;
    BZ_D(18) = bozo::sx32(BZ_W(30) + 0x7a00u); // hdCurStack_527a00
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(18) + 0x28u));
    BZ_D(21) = bozo::sx32(BZ_W(2) + 0x7a40u); // hdMatStack_527a40
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) << 6);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(21)); if (call.callGuest(8, 0x1da1e8u, 0x1cb770u)) return;
L_1cb770:;
    BZ_D(3) = 0x520000ull;
    BZ_D(20) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x7a10u); // hdCurStack_527a00+0x10
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cb77cu)) { ld128(call, BZ_W(3), &BZ_VF(11)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cb780u)) { ld128(call, BZ_W(16), &BZ_VF(12)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cb784u)) { bozo::vu0::add(ctx, BZ_VF(13), BZ_VF(11), BZ_VF(12), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cb788u)) { st128(call, BZ_W(20), &BZ_VF(13)); }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe78)));
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(17));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(2) + 0x3au))));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x28u)); if (c) { goto L_1cb7c8; } }
    BZ_D(19) = bozo::sx32(BZ_W(29) + 0x30u);
    BZ_D(1) = 0x40d00000ull;
    BZ_F(14) = BZ_W(1);
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(29) + 0x20u));
    BZ_F(14) = bozo::fadd(ctx, BZ_F(0), BZ_F(14));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(29) + 0x24u)); if (call.callGuest(8, 0x1dc008u, 0x1cb7c0u)) return; // mathfSetFVector__FP8_fvectorfff
L_1cb7c0:;
    BZ_D(21) = bozo::sx32(BZ_W(0) + 0x1u); goto L_1cb90c;
L_1cb7c8:;
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(19));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdPrevMat_4fbe84)));
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cb7d0u)) { ld128(call, BZ_W(3), &BZ_VF(11)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cb7d4u)) { ld128(call, BZ_W(4), &BZ_VF(15)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cb7d8u)) { ld128(call, (BZ_W(3) + 0x10u), &BZ_VF(12)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cb7dcu)) { ld128(call, (BZ_W(3) + 0x20u), &BZ_VF(13)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cb7e0u)) { bozo::vu0::mul(ctx, ctx->vu0_acc, BZ_VF(11), bozo::vu0::bc(BZ_VF(15), 0), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cb7e4u)) { bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, BZ_VF(12), bozo::vu0::bc(BZ_VF(15), 1), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cb7e8u)) { bozo::vu0::madd(ctx, BZ_VF(16), ctx->vu0_acc, BZ_VF(13), bozo::vu0::bc(BZ_VF(15), 2), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cb7ecu)) { st128(call, BZ_W(29), &BZ_VF(16)); }
    BZ_D(2) = 0x520000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdStartPt_4fbe80)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x53c0u); // hdWsStartPt
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cb7fcu)) { ld128(call, BZ_W(3), &BZ_VF(11)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cb800u)) { ld128(call, BZ_W(29), &BZ_VF(12)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cb804u)) { bozo::vu0::add(ctx, BZ_VF(13), BZ_VF(11), BZ_VF(12), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cb808u)) { st128(call, BZ_W(2), &BZ_VF(13)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cb80cu)) { ld128(call, BZ_W(2), &BZ_VF(11)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cb810u)) { ld128(call, BZ_W(23), &BZ_VF(12)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cb814u)) { bozo::vu0::sub(ctx, BZ_VF(13), BZ_VF(11), BZ_VF(12), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cb818u)) { st128(call, BZ_W(29), &BZ_VF(13)); }
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(18) + 0x28u));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) << 6);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(21)); if (call.callGuest(8, 0x1da1e8u, 0x1cb834u)) return;
L_1cb834:;
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = BZ_F(4) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_F(3) = ld<uint32_t>(call, (BZ_W(29) + 0x14u)); if (c) { goto L_1cb8f4; } }
    BZ_F(0) = BZ_F(3) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x18u)); if (c) { goto L_1cb8f4; } }
    BZ_F(0) = BZ_F(2) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(19) = bozo::sx32(BZ_W(29) + 0x30u); goto L_1cb8f8; } }
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(4), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_1cb8d0; } }
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(3), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1cb8d0; } }
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(2), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = 0x520000ull; if (c) { goto L_1cb8cc; } }
    BZ_D(19) = bozo::sx32(BZ_W(29) + 0x30u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x7a10u);
    ld128(call, BZ_W(4), &BZ_Q(2));
    st128(call, BZ_W(19), &BZ_Q(2));
    BZ_D(21) = bozo::sx32(BZ_W(0) + 0x1u); goto L_1cb90c;
L_1cb8cc:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
L_1cb8d0:;
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1da778u, 0x1cb8d8u)) return; // mathfNormalize__FP8_fvectorT0
L_1cb8d8:;
    BZ_D(19) = bozo::sx32(BZ_W(29) + 0x30u);
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cb8dcu)) { ld128(call, BZ_W(20), &BZ_VF(11)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cb8e0u)) { ld128(call, BZ_W(16), &BZ_VF(12)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cb8e4u)) { bozo::vu0::add(ctx, BZ_VF(13), BZ_VF(11), BZ_VF(12), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cb8e8u)) { st128(call, BZ_W(19), &BZ_VF(13)); }
    BZ_D(21) = bozo::sx32(BZ_W(0) + 0x1u); goto L_1cb90c;
L_1cb8f4:;
    BZ_D(19) = bozo::sx32(BZ_W(29) + 0x30u);
L_1cb8f8:;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cb8f8u)) { ld128(call, BZ_W(20), &BZ_VF(11)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cb8fcu)) { ld128(call, BZ_W(16), &BZ_VF(12)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cb900u)) { bozo::vu0::add(ctx, BZ_VF(13), BZ_VF(11), BZ_VF(12), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cb904u)) { st128(call, BZ_W(19), &BZ_VF(13)); }
    BZ_D(21) = bozo::sx32(BZ_W(0) + 0x1u);
L_1cb90c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(22) + 0x8u)));
    st<uint32_t>(call, BZ_GP(sym::hdBothInCollision_4fbe98), BZ_W(21));
    { const bool c = BZ_SD(2) <= 0; BZ_D(17) = BZ_D(0) + BZ_D(0); if (c) { goto L_1cb9b4; } }
    BZ_D(23) = 0x520000ull;
    BZ_D(2) = bozo::sx32(BZ_W(17) << 4);
L_1cb928:;
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x30u);
    BZ_F(20) = BZ_W(0);
    BZ_D(16) = bozo::sx32(BZ_W(22) + BZ_W(2));
    BZ_D(18) = bozo::sx32(BZ_W(17) << 2);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1da710u, 0x1cb944u)) return; // mathfDotProduct__FP8_fvectorT0
L_1cb944:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0xcu));
    BZ_D(2) = bozo::sx32(BZ_W(23) + 0x53f0u);
    BZ_D(2) = bozo::sx32(BZ_W(18) + BZ_W(2));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(20), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, BZ_W(2), BZ_F(0)); if (c) { goto L_1cb968; } }
    BZ_D(21) = BZ_D(0) + BZ_D(0);
L_1cb968:;
    { const bool c = BZ_D(21) == BZ_D(0); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_1cb9a0; } }
    BZ_D(5) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1da710u, 0x1cb978u)) return; // mathfDotProduct__FP8_fvectorT0
L_1cb978:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0xcu));
    BZ_D(2) = 0x520000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x5430u); // hdStartPtDot
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    BZ_D(2) = bozo::sx32(BZ_W(18) + BZ_W(2));
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(20), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, BZ_W(2), BZ_F(0)); if (c) { goto L_1cb9a0; } }
    st<uint32_t>(call, BZ_GP(sym::hdBothInCollision_4fbe98), BZ_W(0));
L_1cb9a0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(22) + 0x8u)));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = BZ_SD(17) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(17) << 4); if (c) { if (call.checkpoint(32, 0x1cb928u)) return; goto L_1cb928; } }
L_1cb9b4:;
    { const bool c = BZ_D(21) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdBothInCollision_4fbe98))); if (c) { goto L_1cba14; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(30) + 0x7a00u); if (c) { goto L_1cb9f0; } }
    BZ_D(4) = 0x520000ull;
    BZ_D(6) = ld<uint16_t>(call, (BZ_W(2) + 0x28u));
    BZ_D(3) = bozo::sx32(BZ_W(4) + 0x7a40u); // hdMatStack_527a40
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(6) << 6);
    BZ_D(7) = BZ_D(22) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(3)); if (call.callGuest(8, 0x1cba48u, 0x1cb9e8u)) return; // hdPunt__FP8_fvectorT0PA3_A3_fP20_hiercollisionvolume
L_1cb9e8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xd0u)); goto L_1cba18;
L_1cb9f0:;
    BZ_D(4) = 0x520000ull;
    BZ_D(6) = ld<uint16_t>(call, (BZ_W(2) + 0x28u));
    BZ_D(3) = bozo::sx32(BZ_W(4) + 0x7a40u); // hdMatStack_527a40
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(6) << 6);
    BZ_D(7) = BZ_D(22) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(3)); if (call.callGuest(8, 0x1cbd00u, 0x1cba14u)) return; // hdRayTest__FP8_fvectorT0PA3_A3_fP20_hiercollisionvolume
L_1cba14:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xd0u));
L_1cba18:;
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xe0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xf0u); return; }
}
TMB_RESUMES(0x1cb690, 0x1cb770u, 0x1cb7c0u, 0x1cb7c8u, 0x1cb834u, 0x1cb8ccu, 0x1cb8d0u, 0x1cb8d8u, 0x1cb8f4u, 0x1cb8f8u, 0x1cb90cu, 0x1cb928u, 0x1cb944u, 0x1cb968u, 0x1cb978u, 0x1cb9a0u, 0x1cb9b4u, 0x1cb9e8u, 0x1cb9f0u, 0x1cba14u, 0x1cba18u);

// hdPunt__FP8_fvectorT0PA3_A3_fP20_hiercollisionvolume
TMB_ROUTINE(0x1cba48, "hdPunt__FP8_fvectorT0PA3_A3_fP20_hiercollisionvolume", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1cbac0u: goto L_1cbac0;
    case 0x1cbb04u: goto L_1cbb04;
    case 0x1cbb18u: goto L_1cbb18;
    case 0x1cbb24u: goto L_1cbb24;
    case 0x1cbb2cu: goto L_1cbb2c;
    case 0x1cbb44u: goto L_1cbb44;
    case 0x1cbb88u: goto L_1cbb88;
    case 0x1cbb90u: goto L_1cbb90;
    case 0x1cbbc8u: goto L_1cbbc8;
    case 0x1cbc1cu: goto L_1cbc1c;
    case 0x1cbc2cu: goto L_1cbc2c;
    case 0x1cbc48u: goto L_1cbc48;
    case 0x1cbc84u: goto L_1cbc84;
    case 0x1cbcc0u: goto L_1cbcc0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff40u);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(21));
    BZ_D(22) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(31));
    BZ_D(18) = BZ_D(7) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(16));
    BZ_D(16) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(18) + 0x7u))));
    { const bool c = BZ_SD(16) >= 0; BZ_D(21) = BZ_D(4) + BZ_D(0); if (c) { goto L_1cbb18; } }
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x8u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = BZ_D(5) < BZ_D(9) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = BZ_D(0) + BZ_D(0); if (c) { goto L_1cbb24; } }
    BZ_D(8) = ld<uint16_t>(call, (BZ_W(18) + 0x4u));
    BZ_D(10) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsPtIndex)));
    BZ_D(17) = 0x520000ull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe88)));
    BZ_D(19) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(20) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(23) = 0x520000ull;
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(8) >> (BZ_W(5) & 31u)));
L_1cbac0:;
    BZ_D(2) = BZ_D(2) & 0x1ull;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1u); goto L_1cbb04; } }
    BZ_D(2) = 0x520000ull;
    BZ_D(4) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x5430u); // hdStartPtDot
    BZ_D(3) = bozo::sx32(BZ_W(10) + BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(3));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(2));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1u); goto L_1cbb04; } }
    BZ_D(10) = BZ_D(4) + BZ_D(0);
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1u);
L_1cbb04:;
    BZ_D(2) = BZ_D(5) < BZ_D(9) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(8) >> (BZ_W(5) & 31u))); if (c) { if (call.checkpoint(32, 0x1cbac0u)) return; goto L_1cbac0; } }
    BZ_D(2) = bozo::sx32(BZ_W(7) << 6); goto L_1cbb44;
L_1cbb18:;
    BZ_D(10) = bozo::sx32(BZ_W(16) << 2);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsPtIndex))); goto L_1cbb2c;
L_1cbb24:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsPtIndex)));
    BZ_D(10) = BZ_D(0) + BZ_D(0);
L_1cbb2c:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe88)));
    BZ_D(17) = 0x520000ull;
    BZ_D(19) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(20) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(23) = 0x520000ull;
    BZ_D(2) = bozo::sx32(BZ_W(7) << 6);
L_1cbb44:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(6));
    st<uint8_t>(call, (BZ_W(2) + 0x30u), static_cast<uint8_t>(BZ_W(4)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::csTraverse_4fb870)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsPtIndex))); if (c) { goto L_1cbb88; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe88)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 6);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint8_t>(call, (BZ_W(2) + 0x31u), static_cast<uint8_t>(BZ_W(4)));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsPtIndex)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe88)));
    BZ_D(2) = bozo::sx32(BZ_W(7) << 6);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsBeingTested_4fbe8c)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(6));
    st<uint32_t>(call, (BZ_W(2) + 0x20u), BZ_W(3)); goto L_1cbb90;
L_1cbb88:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsPtIndex)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe88)));
L_1cbb90:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x53f0u);
    BZ_D(16) = bozo::sx32(BZ_W(16) << 4);
    BZ_D(17) = bozo::sx32(BZ_W(10) + BZ_W(17));
    BZ_D(2) = bozo::sx32(BZ_W(7) << 6);
    BZ_F(0) = ld<uint32_t>(call, BZ_W(17));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x30u);
    BZ_D(16) = bozo::sx32(BZ_W(18) + BZ_W(16));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(6));
    BZ_F(0) = BZ_F(0) ^ 0x80000000u;
    BZ_D(6) = bozo::sx32(BZ_W(2) + 0x10u);
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(2) + 0x24u), BZ_F(0)); if (call.callGuest(8, 0x1da298u, 0x1cbbc8u)) return;
L_1cbbc8:;
    BZ_F(1) = ld<uint32_t>(call, BZ_W(17));
    BZ_D(6) = BZ_D(21) + BZ_D(0);
    BZ_F(6) = ld<uint32_t>(call, (BZ_W(16) + 0x8u));
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_F(1) = BZ_F(1) ^ 0x80000000u;
    BZ_F(3) = ld<uint32_t>(call, BZ_W(16));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(16) + 0x4u));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_F(5) = ld<uint32_t>(call, BZ_W(21));
    BZ_F(6) = bozo::fmul(ctx, BZ_F(6), BZ_F(1));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(21) + 0x4u));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(3), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(21) + 0x8u));
    BZ_F(4) = bozo::fmul(ctx, BZ_F(4), BZ_F(1));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(6));
    BZ_F(5) = bozo::fadd(ctx, BZ_F(5), BZ_F(3));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(4));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(0));
    st<uint32_t>(call, BZ_W(29), BZ_F(5));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(2)); if (call.callGuest(8, 0x1daf28u, 0x1cbc1cu)) return; // mathfSubVector__FP8_fvectorT0T0
L_1cbc1c:;
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1da298u, 0x1cbc2cu)) return;
L_1cbc2c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsPtIndex)));
    BZ_D(5) = bozo::sx32(BZ_W(23) + 0x53b0u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe88)));
    BZ_D(6) = BZ_D(20) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) << 6);
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4)); if (call.callGuest(8, 0x1daef0u, 0x1cbc48u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1cbc48:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    BZ_D(2) = 0xfffffffffffc0000ull;
    BZ_D(2) = BZ_D(4) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsPtIndex))); if (c) { goto L_1cbc84; } }
    BZ_D(4) = bozo::sx32(BZ_W(4) >> 18);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe88)));
    BZ_D(3) = bozo::sx32(BZ_W(7) << 6);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(6));
    st<uint16_t>(call, (BZ_W(3) + 0x2eu), static_cast<uint16_t>(BZ_W(4)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 7);
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    st<uint16_t>(call, (BZ_W(3) + 0x2cu), static_cast<uint16_t>(BZ_W(2))); goto L_1cbcc0;
L_1cbc84:;
    BZ_D(5) = 0x520000ull;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x7a00u); // hdCurStack_527a00
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe88)));
    BZ_D(3) = ld<uint32_t>(call, (BZ_W(5) + 0x2cu));
    BZ_D(4) = bozo::sx32(BZ_W(7) << 6);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(6));
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(3) = static_cast<uint64_t>(BZ_SD(3) >> 32);
    BZ_D(3) = BZ_D(3) & 0x3fffull;
    st<uint16_t>(call, (BZ_W(4) + 0x2eu), static_cast<uint16_t>(BZ_W(3)));
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(5) + 0x28u));
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    st<uint16_t>(call, (BZ_W(4) + 0x2cu), static_cast<uint16_t>(BZ_W(2)));
L_1cbcc0:;
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(18) + 0x6u));
    BZ_D(2) = bozo::sx32(BZ_W(7) << 6);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(6));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    st<uint8_t>(call, (BZ_W(2) + 0x33u), static_cast<uint8_t>(BZ_W(3)));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xc0u); return; }
}
TMB_RESUMES(0x1cba48, 0x1cbac0u, 0x1cbb04u, 0x1cbb18u, 0x1cbb24u, 0x1cbb2cu, 0x1cbb44u, 0x1cbb88u, 0x1cbb90u, 0x1cbbc8u, 0x1cbc1cu, 0x1cbc2cu, 0x1cbc48u, 0x1cbc84u, 0x1cbcc0u);

// hdRayTest__FP8_fvectorT0PA3_A3_fP20_hiercollisionvolume
TMB_ROUTINE(0x1cbd00, "hdRayTest__FP8_fvectorT0PA3_A3_fP20_hiercollisionvolume", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1cbd64u: goto L_1cbd64;
    case 0x1cbde8u: goto L_1cbde8;
    case 0x1cbe18u: goto L_1cbe18;
    case 0x1cbe3cu: goto L_1cbe3c;
    case 0x1cbedcu: goto L_1cbedc;
    case 0x1cbeecu: goto L_1cbeec;
    case 0x1cbf0cu: goto L_1cbf0c;
    case 0x1cbf34u: goto L_1cbf34;
    case 0x1cbf38u: goto L_1cbf38;
    case 0x1cbf50u: goto L_1cbf50;
    case 0x1cbf68u: goto L_1cbf68;
    case 0x1cbfb8u: goto L_1cbfb8;
    case 0x1cbfc0u: goto L_1cbfc0;
    case 0x1cc00cu: goto L_1cc00c;
    case 0x1cc018u: goto L_1cc018;
    case 0x1cc020u: goto L_1cc020;
    case 0x1cc0d8u: goto L_1cc0d8;
    case 0x1cc108u: goto L_1cc108;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffdf0u);
    st<uint64_t>(call, (BZ_W(29) + 0x1c0u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x190u), BZ_D(20));
    BZ_D(23) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x180u), BZ_D(19));
    BZ_D(20) = BZ_D(7) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x1e0u), BZ_D(31));
    BZ_D(19) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x1d0u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0x1b0u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x1a0u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x170u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x160u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x150u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x200u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0x1f8u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x1f0u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(29) + 0x140u), BZ_W(6));
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cbd48u)) { ld128(call, BZ_W(23), &BZ_VF(11)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cbd4cu)) { ld128(call, BZ_W(19), &BZ_VF(12)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cbd50u)) { bozo::vu0::sub(ctx, BZ_VF(13), BZ_VF(11), BZ_VF(12), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cbd54u)) { st128(call, BZ_W(29), &BZ_VF(13)); }
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1da778u, 0x1cbd64u)) return; // mathfNormalize__FP8_fvectorT0
L_1cbd64:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(20) + 0x7u))));
    { const bool c = BZ_SD(2) < 0; BZ_D(21) = BZ_D(2) + BZ_D(0); if (c) { goto L_1cbde8; } }
    BZ_D(3) = 0x520000ull;
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0x53f0u); // hdEndPtDot
    BZ_D(4) = bozo::sx32(BZ_W(21) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(17) = bozo::sx32(BZ_W(21) << 4);
    BZ_F(2) = ld<uint32_t>(call, BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(17) + 0x30u);
    BZ_D(3) = bozo::sx32(BZ_W(20) + BZ_W(3));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(23));
    BZ_F(2) = BZ_F(2) ^ 0x80000000u;
    BZ_F(0) = ld<uint32_t>(call, BZ_W(3));
    BZ_D(30) = bozo::sx32(BZ_W(29) + 0x30u);
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x20u);
    st<uint32_t>(call, (BZ_W(29) + 0x144u), BZ_W(5));
    BZ_D(2) = bozo::sx32(BZ_W(30) + BZ_W(17));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    BZ_D(18) = bozo::sx32(BZ_W(29) + 0x130u);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, BZ_W(2), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x4u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(23) + 0x4u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x8u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(23) + 0x8u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_F(1)); goto L_1cbf68;
L_1cbde8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x8u)));
    BZ_D(22) = BZ_D(0) + BZ_D(0);
    BZ_D(1) = 0x4d800000ull;
    BZ_F(22) = BZ_W(1);
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(21) = BZ_D(0) + BZ_D(0); if (c) { goto L_1cbf50; } }
    BZ_D(2) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(30) = bozo::sx32(BZ_W(29) + 0x30u);
    st<uint32_t>(call, (BZ_W(29) + 0x144u), BZ_W(2));
    BZ_D(18) = bozo::sx32(BZ_W(29) + 0x130u);
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(20) + 0x4u));
L_1cbe18:;
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> (BZ_W(22) & 31u)));
    BZ_D(2) = BZ_D(2) & 0x1ull;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(22) = bozo::sx32(BZ_W(22) + 0x1u); goto L_1cbf38; } }
    BZ_D(16) = bozo::sx32(BZ_W(22) << 4);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x30u);
    BZ_D(4) = bozo::sx32(BZ_W(20) + BZ_W(4)); if (call.callGuest(8, 0x1da710u, 0x1cbe3cu)) return; // mathfDotProduct__FP8_fvectorT0
L_1cbe3c:;
    BZ_D(2) = 0x520000ull;
    BZ_D(3) = bozo::sx32(BZ_W(22) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x5430u); // hdStartPtDot
    BZ_F(2) = BZ_W(0);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(3));
    BZ_F(1) = bozo::fdiv(ctx, BZ_F(1), BZ_F(0));
    BZ_F(3) = BZ_F(1) ^ 0x80000000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(3), BZ_F(2)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x8u))); goto L_1cbf34; } }
    BZ_F(0) = ld<uint32_t>(call, BZ_W(29));
    BZ_D(16) = bozo::sx32(BZ_W(30) + BZ_W(16));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(19));
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(3));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, BZ_W(16), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(19) + 0x4u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(3));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(19) + 0x8u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(3));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_F(1));
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cbeb0u)) { ld128(call, BZ_W(16), &BZ_VF(11)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cbeb4u)) { ld128(call, BZ_W(19), &BZ_VF(12)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cbeb8u)) { bozo::vu0::sub(ctx, BZ_VF(13), BZ_VF(11), BZ_VF(12), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cbebcu)) { st128(call, BZ_W(17), &BZ_VF(13)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cbec0u)) { ld128(call, BZ_W(23), &BZ_VF(11)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cbec4u)) { ld128(call, BZ_W(19), &BZ_VF(12)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cbec8u)) { bozo::vu0::sub(ctx, BZ_VF(13), BZ_VF(11), BZ_VF(12), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cbeccu)) { st128(call, BZ_W(18), &BZ_VF(13)); }
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1da710u, 0x1cbedcu)) return; // mathfDotProduct__FP8_fvectorT0
L_1cbedc:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_F(21) = BZ_F(0);
    BZ_D(5) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1da710u, 0x1cbeecu)) return; // mathfDotProduct__FP8_fvectorT0
L_1cbeec:;
    BZ_F(20) = BZ_F(0);
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cbef0u)) { ld128(call, BZ_W(16), &BZ_VF(11)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cbef4u)) { ld128(call, BZ_W(23), &BZ_VF(12)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cbef8u)) { bozo::vu0::sub(ctx, BZ_VF(13), BZ_VF(11), BZ_VF(12), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cbefcu)) { st128(call, BZ_W(18), &BZ_VF(13)); }
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1da710u, 0x1cbf0cu)) return; // mathfDotProduct__FP8_fvectorT0
L_1cbf0c:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(21), BZ_F(20)));
    { const bool c = bozo::fcond(ctx); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x8u))); if (c) { goto L_1cbf34; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(22)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1cbf34; } }
    BZ_F(22) = BZ_F(0);
    BZ_D(21) = BZ_D(22) + BZ_D(0);
L_1cbf34:;
    BZ_D(22) = bozo::sx32(BZ_W(22) + 0x1u);
L_1cbf38:;
    BZ_D(2) = BZ_D(22) < BZ_D(3) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = ld<uint16_t>(call, (BZ_W(20) + 0x4u)); if (call.checkpoint(32, 0x1cbe18u)) return; goto L_1cbe18; } }
    BZ_D(4) = bozo::sx32(BZ_W(21) << 2);
    BZ_D(17) = bozo::sx32(BZ_W(21) << 4); goto L_1cbf68;
L_1cbf50:;
    BZ_D(3) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(17) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x144u), BZ_W(3));
    BZ_D(30) = bozo::sx32(BZ_W(29) + 0x30u);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(29) + 0x130u);
L_1cbf68:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsPtIndex)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe88)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 6);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint8_t>(call, (BZ_W(2) + 0x30u), static_cast<uint8_t>(BZ_W(5)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::csTraverse_4fb870)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsPtIndex))); if (c) { goto L_1cbfb8; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe88)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 6);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint8_t>(call, (BZ_W(2) + 0x31u), static_cast<uint8_t>(BZ_W(5)));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsPtIndex)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe88)));
    BZ_D(2) = bozo::sx32(BZ_W(7) << 6);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsBeingTested_4fbe8c)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(6));
    st<uint32_t>(call, (BZ_W(2) + 0x20u), BZ_W(3)); goto L_1cbfc0;
L_1cbfb8:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsPtIndex)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe88)));
L_1cbfc0:;
    BZ_D(5) = 0x520000ull;
    BZ_D(3) = bozo::sx32(BZ_W(7) << 6);
    BZ_D(2) = bozo::sx32(BZ_W(5) + 0x53f0u); // hdEndPtDot
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(6));
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::printDebug)));
    BZ_F(12) = BZ_F(0) ^ 0x80000000u;
    { const bool c = BZ_D(4) == BZ_D(0); st<uint32_t>(call, (BZ_W(3) + 0x24u), BZ_F(12)); if (c) { goto L_1cc020; } }
    BZ_D(1) = 0x41200000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(12)));
    { const bool c = !bozo::fcond(ctx); BZ_D(16) = 0x4f0000ull; if (c) { goto L_1cc020; } }
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x2638u); if (call.callGuest(8, 0x219b38u, 0x1cc00cu)) return; // fptodp
L_1cc00c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x21d1c8u, 0x1cc018u)) return;
L_1cc018:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsPtIndex)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe88)));
L_1cc020:;
    BZ_D(3) = bozo::sx32(BZ_W(7) << 6);
    BZ_D(2) = bozo::sx32(BZ_W(17) + 0x30u);
    BZ_D(5) = bozo::sx32(BZ_W(6) + BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(20) + BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0x10u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x140u)));
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cc038u)) { ld128(call, BZ_W(4), &BZ_VF(11)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cc03cu)) { ld128(call, BZ_W(2), &BZ_VF(15)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cc040u)) { ld128(call, (BZ_W(4) + 0x10u), &BZ_VF(12)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cc044u)) { ld128(call, (BZ_W(4) + 0x20u), &BZ_VF(13)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cc048u)) { bozo::vu0::mul(ctx, ctx->vu0_acc, BZ_VF(11), bozo::vu0::bc(BZ_VF(15), 0), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cc04cu)) { bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, BZ_VF(12), bozo::vu0::bc(BZ_VF(15), 1), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cc050u)) { bozo::vu0::madd(ctx, BZ_VF(16), ctx->vu0_acc, BZ_VF(13), bozo::vu0::bc(BZ_VF(15), 2), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cc054u)) { st128(call, BZ_W(3), &BZ_VF(16)); }
    BZ_D(4) = bozo::sx32(BZ_W(30) + BZ_W(17));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x144u)));
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cc060u)) { ld128(call, BZ_W(4), &BZ_VF(11)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cc064u)) { ld128(call, BZ_W(23), &BZ_VF(12)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cc068u)) { bozo::vu0::sub(ctx, BZ_VF(13), BZ_VF(11), BZ_VF(12), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cc06cu)) { st128(call, BZ_W(2), &BZ_VF(13)); }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x140u)));
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cc074u)) { ld128(call, BZ_W(3), &BZ_VF(11)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cc078u)) { ld128(call, BZ_W(2), &BZ_VF(15)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cc07cu)) { ld128(call, (BZ_W(3) + 0x10u), &BZ_VF(12)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cc080u)) { ld128(call, (BZ_W(3) + 0x20u), &BZ_VF(13)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cc084u)) { bozo::vu0::mul(ctx, ctx->vu0_acc, BZ_VF(11), bozo::vu0::bc(BZ_VF(15), 0), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cc088u)) { bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, BZ_VF(12), bozo::vu0::bc(BZ_VF(15), 1), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cc08cu)) { bozo::vu0::madd(ctx, BZ_VF(16), ctx->vu0_acc, BZ_VF(13), bozo::vu0::bc(BZ_VF(15), 2), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cc090u)) { st128(call, BZ_W(18), &BZ_VF(16)); }
    BZ_D(4) = 0x520000ull;
    BZ_D(2) = bozo::sx32(BZ_W(4) + 0x53b0u); // hdWsEndPt
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cc09cu)) { ld128(call, BZ_W(2), &BZ_VF(11)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cc0a0u)) { ld128(call, BZ_W(18), &BZ_VF(12)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cc0a4u)) { bozo::vu0::add(ctx, BZ_VF(13), BZ_VF(11), BZ_VF(12), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cc0a8u)) { st128(call, BZ_W(5), &BZ_VF(13)); }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(20)));
    BZ_D(2) = 0xfffffffffffc0000ull;
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(3) >> 18); if (c) { goto L_1cc0d8; } }
    st<uint16_t>(call, (BZ_W(5) + 0x2eu), static_cast<uint16_t>(BZ_W(3)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(20)));
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 7);
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    st<uint16_t>(call, (BZ_W(5) + 0x2cu), static_cast<uint16_t>(BZ_W(2))); goto L_1cc108;
L_1cc0d8:;
    BZ_D(2) = 0x520000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x7a00u); // hdCurStack_527a00
    BZ_D(3) = ld<uint32_t>(call, (BZ_W(2) + 0x2cu));
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(3) = static_cast<uint64_t>(BZ_SD(3) >> 32);
    BZ_D(3) = BZ_D(3) & 0x3fffull;
    st<uint16_t>(call, (BZ_W(5) + 0x2eu), static_cast<uint16_t>(BZ_W(3)));
    BZ_D(4) = ld<uint64_t>(call, (BZ_W(2) + 0x28u));
    BZ_D(4) = BZ_D(4) << 16;
    BZ_D(4) = static_cast<uint64_t>(BZ_SD(4) >> 32);
    BZ_D(4) = BZ_D(4) & 0x7ffull;
    st<uint16_t>(call, (BZ_W(5) + 0x2cu), static_cast<uint16_t>(BZ_W(4)));
L_1cc108:;
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(20) + 0x6u));
    BZ_D(2) = bozo::sx32(BZ_W(7) << 6);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(6));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x1e0u));
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x1d0u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x1c0u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x1b0u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x1a0u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x190u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x180u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x170u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x160u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x150u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x200u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x1f8u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x1f0u));
    st<uint8_t>(call, (BZ_W(2) + 0x33u), static_cast<uint8_t>(BZ_W(3)));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x210u); return; }
}
TMB_RESUMES(0x1cbd00, 0x1cbd64u, 0x1cbde8u, 0x1cbe18u, 0x1cbe3cu, 0x1cbedcu, 0x1cbeecu, 0x1cbf0cu, 0x1cbf34u, 0x1cbf38u, 0x1cbf50u, 0x1cbf68u, 0x1cbfb8u, 0x1cbfc0u, 0x1cc00cu, 0x1cc018u, 0x1cc020u, 0x1cc0d8u, 0x1cc108u);

// hdLineSphereTest__FP8_fvectorfT0T0
TMB_ROUTINE(0x1cc158, "hdLineSphereTest__FP8_fvectorfT0T0", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1cc19cu: goto L_1cc19c;
    case 0x1cc1a8u: goto L_1cc1a8;
    case 0x1cc1bcu: goto L_1cc1bc;
    case 0x1cc1f8u: goto L_1cc1f8;
    case 0x1cc23cu: goto L_1cc23c;
    case 0x1cc278u: goto L_1cc278;
    case 0x1cc28cu: goto L_1cc28c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff60u);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(18));
    BZ_D(19) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(16));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x88u), BZ_F(21));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(17));
    BZ_F(21) = BZ_F(12);
    st<uint32_t>(call, (BZ_W(29) + 0x80u), BZ_F(20));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(31));
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x90u), BZ_F(22));
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1cc19cu)) return; // mathfSubVector__FP8_fvectorT0T0
L_1cc19c:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1da778u, 0x1cc1a8u)) return; // mathfNormalize__FP8_fvectorT0
L_1cc1a8:;
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1cc1bcu)) return; // mathfSubVector__FP8_fvectorT0T0
L_1cc1bc:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x14u));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x18u));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(2));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(0));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(2));
    BZ_F(20) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(21)));
    { const bool c = bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1cc28c; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1da710u, 0x1cc1f8u)) return; // mathfDotProduct__FP8_fvectorT0
L_1cc1f8:;
    BZ_F(22) = BZ_W(0);
    BZ_F(1) = BZ_F(0);
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(22), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_1cc28c; } }
    BZ_F(0) = bozo::fsub(ctx, BZ_F(21), BZ_F(20));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(1));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(22), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(16) = bozo::sx32(BZ_W(29) + 0x20u); if (c) { goto L_1cc28c; } }
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = BZ_D(19) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1cc23cu)) return; // mathfSubVector__FP8_fvectorT0T0
L_1cc23c:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x20u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x24u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x28u));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(2));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(1));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
    BZ_F(20) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(21)));
    { const bool c = bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1cc28c; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1da710u, 0x1cc278u)) return; // mathfDotProduct__FP8_fvectorT0
L_1cc278:;
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(22), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_1cc28c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_1cc28c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x90u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x88u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x80u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xa0u); return; }
}
TMB_RESUMES(0x1cc158, 0x1cc19cu, 0x1cc1a8u, 0x1cc1bcu, 0x1cc1f8u, 0x1cc23cu, 0x1cc278u, 0x1cc28cu);

// hdLineTest__FP8_fvectorT0P20_hiercollisionvolume
TMB_ROUTINE(0x1cc2b8, "hdLineTest__FP8_fvectorT0P20_hiercollisionvolume", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1cc310u: goto L_1cc310;
    case 0x1cc340u: goto L_1cc340;
    case 0x1cc34cu: goto L_1cc34c;
    case 0x1cc360u: goto L_1cc360;
    case 0x1cc378u: goto L_1cc378;
    case 0x1cc39cu: goto L_1cc39c;
    case 0x1cc3d8u: goto L_1cc3d8;
    case 0x1cc41cu: goto L_1cc41c;
    case 0x1cc470u: goto L_1cc470;
    case 0x1cc48cu: goto L_1cc48c;
    case 0x1cc50cu: goto L_1cc50c;
    case 0x1cc510u: goto L_1cc510;
    case 0x1cc524u: goto L_1cc524;
    case 0x1cc544u: goto L_1cc544;
    case 0x1cc54cu: goto L_1cc54c;
    case 0x1cc550u: goto L_1cc550;
    case 0x1cc554u: goto L_1cc554;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff40u);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(20));
    BZ_D(22) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    BZ_D(20) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0xb0u), BZ_F(20));
    BZ_D(19) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(31));
    BZ_D(4) = bozo::sx32(BZ_W(22) + 0x10u);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(30));
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(23));
    BZ_D(6) = BZ_D(19) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_F(20) = BZ_W(0);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(22) + 0xcu));
    st<uint32_t>(call, BZ_W(29), BZ_W(0)); if (call.callGuest(8, 0x1cc158u, 0x1cc310u)) return; // hdLineSphereTest__FP8_fvectorfT0T0
L_1cc310:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(30) = 0x520000ull; if (c) { goto L_1cc54c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(16) = bozo::sx32(BZ_W(30) + 0x53a0u);
    st<uint32_t>(call, BZ_GP(sym::hdBothInCollision_4fbe98), BZ_W(2));
    st<uint32_t>(call, BZ_GP(sym::hdStartPtOut), BZ_W(0));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    st<uint32_t>(call, BZ_GP(sym::hdEndPtOut), BZ_W(0));
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(6) = BZ_D(19) + BZ_D(0);
    BZ_D(23) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1cc340u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1cc340:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1da778u, 0x1cc34cu)) return; // mathfNormalize__FP8_fvectorT0
L_1cc34c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(22) + 0x8u)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsPtIndex))); if (c) { goto L_1cc524; } }
    BZ_D(2) = bozo::sx32(BZ_W(23) << 4);
L_1cc360:;
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x30u);
    BZ_D(16) = bozo::sx32(BZ_W(23) << 2);
    BZ_D(17) = bozo::sx32(BZ_W(22) + BZ_W(2));
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1da710u, 0x1cc378u)) return; // mathfDotProduct__FP8_fvectorT0
L_1cc378:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0xcu));
    BZ_D(3) = 0x520000ull;
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0x5430u); // hdStartPtDot
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    BZ_D(21) = bozo::sx32(BZ_W(16) + BZ_W(2));
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    st<uint32_t>(call, BZ_W(21), BZ_F(0)); if (call.callGuest(8, 0x1da710u, 0x1cc39cu)) return; // mathfDotProduct__FP8_fvectorT0
L_1cc39c:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0xcu));
    BZ_D(3) = 0x520000ull;
    BZ_F(2) = ld<uint32_t>(call, BZ_W(21));
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0x53f0u); // hdEndPtDot
    BZ_F(3) = BZ_W(0);
    BZ_D(18) = bozo::sx32(BZ_W(16) + BZ_W(2));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(3), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, BZ_W(18), BZ_F(0)); if (c) { goto L_1cc3d8; } }
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(3), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, BZ_GP(sym::hdBothInCollision_4fbe98), BZ_W(0)); goto L_1cc550; } }
L_1cc3d8:;
    BZ_F(1) = BZ_F(3);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { st<uint32_t>(call, BZ_GP(sym::hdBothInCollision_4fbe98), BZ_W(0)); goto L_1cc470; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(22) + 0x8u))); goto L_1cc510; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, BZ_GP(sym::hdBothInCollision_4fbe98), BZ_W(0)); if (c) { goto L_1cc470; } }
    BZ_D(16) = bozo::sx32(BZ_W(30) + 0x53a0u);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1da710u, 0x1cc41cu)) return; // mathfDotProduct__FP8_fvectorT0
L_1cc41c:;
    BZ_F(2) = ld<uint32_t>(call, BZ_W(18));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(30) + 0x53a0u));
    BZ_F(2) = bozo::fdiv(ctx, BZ_F(2), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(19));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(19) + 0x4u));
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(19) + 0x8u));
    st<uint32_t>(call, BZ_GP(sym::hdEndPtOut), BZ_W(2));
    BZ_F(6) = BZ_F(2) ^ 0x80000000u;
    BZ_F(3) = bozo::fmul(ctx, BZ_F(3), BZ_F(6));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(3));
    st<uint32_t>(call, BZ_W(19), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x4u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(6));
    BZ_F(4) = bozo::fadd(ctx, BZ_F(4), BZ_F(0));
    st<uint32_t>(call, (BZ_W(19) + 0x4u), BZ_F(4));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x8u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(6));
    BZ_F(5) = bozo::fadd(ctx, BZ_F(5), BZ_F(0));
    st<uint32_t>(call, (BZ_W(19) + 0x8u), BZ_F(5)); goto L_1cc50c;
L_1cc470:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(3)));
    { const bool c = !bozo::fcond(ctx); BZ_D(16) = bozo::sx32(BZ_W(30) + 0x53a0u); if (c) { goto L_1cc50c; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1da710u, 0x1cc48cu)) return; // mathfDotProduct__FP8_fvectorT0
L_1cc48c:;
    BZ_F(1) = ld<uint32_t>(call, BZ_W(21));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(30) + 0x53a0u));
    BZ_F(1) = bozo::fdiv(ctx, BZ_F(1), BZ_F(0));
    BZ_F(2) = ld<uint32_t>(call, BZ_W(20));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(20) + 0x4u));
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(20) + 0x8u));
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(22) + 0x4u));
    st<uint32_t>(call, BZ_GP(sym::hdStartPtOut), BZ_W(3));
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> (BZ_W(23) & 31u)));
    BZ_F(6) = BZ_F(1) ^ 0x80000000u;
    BZ_D(2) = BZ_D(2) ^ 0x1ull;
    BZ_D(2) = BZ_D(2) & 0x1ull;
    BZ_F(3) = bozo::fmul(ctx, BZ_F(3), BZ_F(6));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(3));
    st<uint32_t>(call, BZ_W(20), BZ_F(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x4u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(6));
    BZ_F(4) = bozo::fadd(ctx, BZ_F(4), BZ_F(0));
    st<uint32_t>(call, (BZ_W(20) + 0x4u), BZ_F(4));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x8u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(6));
    BZ_F(5) = bozo::fadd(ctx, BZ_F(5), BZ_F(0));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(20) + 0x8u), BZ_F(5)); if (c) { goto L_1cc50c; } }
    BZ_F(1) = ld<uint32_t>(call, BZ_W(21));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(22) + 0x8u))); goto L_1cc510; } }
    st<uint32_t>(call, BZ_W(29), BZ_W(23));
    BZ_F(20) = BZ_F(1);
L_1cc50c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(22) + 0x8u)));
L_1cc510:;
    BZ_D(23) = bozo::sx32(BZ_W(23) + 0x1u);
    BZ_D(2) = BZ_SD(23) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(BZ_W(23) << 4); if (call.checkpoint(32, 0x1cc360u)) return; goto L_1cc360; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsPtIndex)));
L_1cc524:;
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe88)));
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 6);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint8_t>(call, (BZ_W(2) + 0x30u), static_cast<uint8_t>(BZ_W(6))); if (call.callGuest(8, 0x1cc588u, 0x1cc544u)) return; // hdLineResult__FP20_hiercollisionvolumei
L_1cc544:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_1cc554;
L_1cc54c:;
    st<uint32_t>(call, BZ_GP(sym::hdBothInCollision_4fbe98), BZ_W(0));
L_1cc550:;
    BZ_D(2) = BZ_D(0) + BZ_D(0);
L_1cc554:;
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
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xb0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xc0u); return; }
}
TMB_RESUMES(0x1cc2b8, 0x1cc310u, 0x1cc340u, 0x1cc34cu, 0x1cc360u, 0x1cc378u, 0x1cc39cu, 0x1cc3d8u, 0x1cc41cu, 0x1cc470u, 0x1cc48cu, 0x1cc50cu, 0x1cc510u, 0x1cc524u, 0x1cc544u, 0x1cc54cu, 0x1cc550u, 0x1cc554u);

// hdLineResult__FP20_hiercollisionvolumei
TMB_ROUTINE(0x1cc588, "hdLineResult__FP20_hiercollisionvolumei", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1cc5f0u: goto L_1cc5f0;
    case 0x1cc634u: goto L_1cc634;
    case 0x1cc640u: goto L_1cc640;
    case 0x1cc698u: goto L_1cc698;
    case 0x1cc6b4u: goto L_1cc6b4;
    case 0x1cc6d8u: goto L_1cc6d8;
    case 0x1cc6f4u: goto L_1cc6f4;
    case 0x1cc700u: goto L_1cc700;
    case 0x1cc740u: goto L_1cc740;
    case 0x1cc768u: goto L_1cc768;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff20u);
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(22));
    BZ_D(23) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(21));
    BZ_D(22) = 0x520000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(20));
    BZ_D(21) = 0x520000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(19));
    BZ_D(20) = bozo::sx32(BZ_W(22) + 0x53e0u); // hdRotStartPt
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(18));
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(17));
    BZ_D(18) = bozo::sx32(BZ_W(21) + 0x53a0u); // hdRayDir_5253a0
    st<uint32_t>(call, (BZ_W(29) + 0xd0u), BZ_F(20));
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(16));
    BZ_D(16) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(23) + 0x7u))));
    BZ_D(2) = BZ_SD(16) < 0ll ? 1u : 0u;
    if (BZ_D(2) != 0) BZ_D(16) = BZ_D(5);
    BZ_D(16) = bozo::sx32(BZ_W(16) << 4);
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0x30u);
    BZ_D(17) = bozo::sx32(BZ_W(23) + BZ_W(17));
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1da710u, 0x1cc5f0u)) return; // mathfDotProduct__FP8_fvectorT0
L_1cc5f0:;
    BZ_D(2) = 0x520000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsPtIndex)));
    BZ_D(30) = bozo::sx32(BZ_W(2) + 0x7a00u); // hdCurStack_527a00
    BZ_D(16) = bozo::sx32(BZ_W(23) + BZ_W(16));
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(30) + 0x28u));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 6);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe88)));
    BZ_D(19) = 0x520000ull;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x3cu));
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x7a40u); // hdMatStack_527a40
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(4) << 6);
    BZ_F(20) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(19));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x10u); if (call.callGuest(8, 0x1da298u, 0x1cc634u)) return;
L_1cc634:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1da710u, 0x1cc640u)) return; // mathfDotProduct__FP8_fvectorT0
L_1cc640:;
    BZ_F(20) = bozo::fdiv(ctx, BZ_F(20), BZ_F(0));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(18) + 0x8u));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(18) + 0x4u));
    BZ_D(6) = BZ_D(20) + BZ_D(0);
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(21) + 0x53a0u));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(20) + 0x4u));
    BZ_D(21) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(20) + 0x8u));
    BZ_D(4) = BZ_D(21) + BZ_D(0);
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(22) + 0x53e0u));
    BZ_F(20) = BZ_F(20) ^ 0x80000000u;
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(20));
    BZ_F(5) = bozo::fmul(ctx, BZ_F(5), BZ_F(20));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(3), BZ_F(20));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
    BZ_F(4) = bozo::fadd(ctx, BZ_F(4), BZ_F(5));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(3));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(0));
    st<uint32_t>(call, BZ_W(29), BZ_F(4));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(1)); if (call.callGuest(8, 0x1daf28u, 0x1cc698u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1cc698:;
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(30) + 0x28u));
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) << 6);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(19)); if (call.callGuest(8, 0x1da298u, 0x1cc6b4u)) return;
L_1cc6b4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsPtIndex)));
    BZ_D(16) = 0x520000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe88)));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x53c0u); // hdWsStartPt
    BZ_D(4) = bozo::sx32(BZ_W(4) << 6);
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1cc6d8u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1cc6d8:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsPtIndex)));
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe88)));
    BZ_D(4) = BZ_D(21) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) << 6);
    BZ_D(5) = bozo::sx32(BZ_W(2) + BZ_W(5)); if (call.callGuest(8, 0x1daf28u, 0x1cc6f4u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1cc6f4:;
    BZ_D(4) = BZ_D(21) + BZ_D(0);
    BZ_D(5) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1da710u, 0x1cc700u)) return; // mathfDotProduct__FP8_fvectorT0
L_1cc700:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsPtIndex)));
    BZ_D(3) = 0xfffffffffffc0000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe88)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 6);
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4));
    st<uint32_t>(call, (BZ_W(4) + 0x24u), BZ_F(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(23)));
    BZ_D(3) = BZ_D(2) & BZ_D(3);
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(2) >> 18); if (c) { goto L_1cc740; } }
    st<uint16_t>(call, (BZ_W(4) + 0x2eu), static_cast<uint16_t>(BZ_W(3)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(23)));
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 7);
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    st<uint16_t>(call, (BZ_W(4) + 0x2cu), static_cast<uint16_t>(BZ_W(2))); goto L_1cc768;
L_1cc740:;
    BZ_D(2) = ld<uint32_t>(call, (BZ_W(30) + 0x2cu));
    BZ_D(2) = BZ_D(2) << 32;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(2) = BZ_D(2) & 0x3fffull;
    st<uint16_t>(call, (BZ_W(4) + 0x2eu), static_cast<uint16_t>(BZ_W(2)));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(30) + 0x28u));
    BZ_D(3) = BZ_D(3) << 16;
    BZ_D(3) = static_cast<uint64_t>(BZ_SD(3) >> 32);
    BZ_D(3) = BZ_D(3) & 0x7ffull;
    st<uint16_t>(call, (BZ_W(4) + 0x2cu), static_cast<uint16_t>(BZ_W(3)));
L_1cc768:;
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
TMB_RESUMES(0x1cc588, 0x1cc5f0u, 0x1cc634u, 0x1cc640u, 0x1cc698u, 0x1cc6b4u, 0x1cc6d8u, 0x1cc6f4u, 0x1cc700u, 0x1cc740u, 0x1cc768u);

// hdTerrain__Fv
TMB_ROUTINE(0x1cc7a0, "hdTerrain__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1cc800u: goto L_1cc800;
    case 0x1cc868u: goto L_1cc868;
    case 0x1cc87cu: goto L_1cc87c;
    case 0x1cc8b4u: goto L_1cc8b4;
    case 0x1cc8bcu: goto L_1cc8bc;
    case 0x1cc8f8u: goto L_1cc8f8;
    case 0x1cc8fcu: goto L_1cc8fc;
    case 0x1cc938u: goto L_1cc938;
    case 0x1cc958u: goto L_1cc958;
    case 0x1cc980u: goto L_1cc980;
    case 0x1cc990u: goto L_1cc990;
    case 0x1cc99cu: goto L_1cc99c;
    case 0x1cc9a4u: goto L_1cc9a4;
    case 0x1cc9b4u: goto L_1cc9b4;
    case 0x1cc9bcu: goto L_1cc9bc;
    case 0x1cc9ccu: goto L_1cc9cc;
    case 0x1cc9dcu: goto L_1cc9dc;
    case 0x1cc9e4u: goto L_1cc9e4;
    case 0x1cc9f4u: goto L_1cc9f4;
    case 0x1cca04u: goto L_1cca04;
    case 0x1cca0cu: goto L_1cca0c;
    case 0x1cca1cu: goto L_1cca1c;
    case 0x1cca2cu: goto L_1cca2c;
    case 0x1cca30u: goto L_1cca30;
    case 0x1cca9cu: goto L_1cca9c;
    case 0x1ccaa8u: goto L_1ccaa8;
    case 0x1ccae4u: goto L_1ccae4;
    case 0x1ccaf4u: goto L_1ccaf4;
    case 0x1ccb38u: goto L_1ccb38;
    case 0x1ccb3cu: goto L_1ccb3c;
    case 0x1ccb7cu: goto L_1ccb7c;
    case 0x1ccbacu: goto L_1ccbac;
    case 0x1ccbd4u: goto L_1ccbd4;
    case 0x1ccbdcu: goto L_1ccbdc;
    case 0x1ccc00u: goto L_1ccc00;
    case 0x1ccc1cu: goto L_1ccc1c;
    case 0x1ccc24u: goto L_1ccc24;
    case 0x1ccc40u: goto L_1ccc40;
    case 0x1ccc50u: goto L_1ccc50;
    case 0x1ccc90u: goto L_1ccc90;
    case 0x1ccc94u: goto L_1ccc94;
    case 0x1cccd0u: goto L_1cccd0;
    case 0x1ccce4u: goto L_1ccce4;
    case 0x1cccecu: goto L_1cccec;
    case 0x1cccfcu: goto L_1cccfc;
    case 0x1ccd04u: goto L_1ccd04;
    case 0x1ccd14u: goto L_1ccd14;
    case 0x1ccd24u: goto L_1ccd24;
    case 0x1ccd64u: goto L_1ccd64;
    case 0x1ccd68u: goto L_1ccd68;
    case 0x1ccda4u: goto L_1ccda4;
    case 0x1ccdb8u: goto L_1ccdb8;
    case 0x1ccdbcu: goto L_1ccdbc;
    case 0x1ccdd0u: goto L_1ccdd0;
    case 0x1ccdd8u: goto L_1ccdd8;
    case 0x1cce00u: goto L_1cce00;
    case 0x1cce08u: goto L_1cce08;
    case 0x1cce1cu: goto L_1cce1c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffef0u);
    st<uint64_t>(call, (BZ_W(29) + 0xd0u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(22));
    BZ_D(23) = 0x520000ull;
    st<uint32_t>(call, (BZ_W(29) + 0x100u), BZ_F(20));
    BZ_D(22) = 0x520000ull;
    st<uint64_t>(call, (BZ_W(29) + 0xe0u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(21));
    BZ_D(30) = BZ_D(22) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(20));
    BZ_D(21) = bozo::sx32(BZ_W(22) + 0x53c0u); // hdWsStartPt
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(19));
    BZ_D(20) = bozo::sx32(BZ_W(29) + 0x40u);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(18));
    BZ_D(19) = bozo::sx32(BZ_W(29) + 0x50u);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(17));
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(16));
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x70u);
    st<uint64_t>(call, (BZ_W(29) + 0xf0u), BZ_D(31));
    BZ_D(16) = bozo::sx32(BZ_W(23) + 0x53b0u); // hdWsEndPt
    st<uint32_t>(call, (BZ_W(29) + 0x108u), BZ_F(21));
    BZ_D(1) = 0x40d00000ull;
    BZ_F(20) = BZ_W(1);
L_1cc800:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe78)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdEndPt_4fbe7c)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x20u);
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cc814u)) { ld128(call, BZ_W(2), &BZ_VF(11)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cc818u)) { ld128(call, BZ_W(3), &BZ_VF(15)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cc81cu)) { ld128(call, (BZ_W(2) + 0x10u), &BZ_VF(12)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cc820u)) { ld128(call, (BZ_W(2) + 0x20u), &BZ_VF(13)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cc824u)) { ld128(call, BZ_W(4), &BZ_VF(18)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cc828u)) { bozo::vu0::mul(ctx, ctx->vu0_acc, BZ_VF(11), bozo::vu0::bc(BZ_VF(15), 0), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cc82cu)) { bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, BZ_VF(12), bozo::vu0::bc(BZ_VF(15), 1), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cc830u)) { bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, BZ_VF(13), bozo::vu0::bc(BZ_VF(15), 2), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cc834u)) { bozo::vu0::madd(ctx, BZ_VF(16), ctx->vu0_acc, BZ_VF(18), bozo::vu0::bc(BZ_VF(0), 3), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cc838u)) { st128(call, BZ_W(16), &BZ_VF(16)); }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x8u));
    BZ_D(2) = 0x520000ull;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(2) + 0x53b0u)); // hdWsEndPt
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(20));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x4u));
    st<uint32_t>(call, (BZ_W(30) + 0x53c0u), BZ_F(2));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u);
    st<uint32_t>(call, (BZ_W(21) + 0x4u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(21) + 0x8u), BZ_F(1)); if (call.callGuest(8, 0x1eeafcu, 0x1cc868u)) return; // sysZeroQBuf
L_1cc868:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(12) = BZ_F(20);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1efa38u, 0x1cc87cu)) return; // terrainGetHAT__FP8_fvectorfP9_hdResultP14ColorUnionType
L_1cc87c:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x24u));
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { st<uint8_t>(call, (BZ_W(29) + 0x30u), static_cast<uint8_t>(BZ_W(0))); goto L_1cc8bc; } }
    BZ_D(1) = 0xffffffffc1200000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint8_t>(call, (BZ_W(29) + 0x30u), static_cast<uint8_t>(BZ_W(0))); goto L_1cc8b4; } }
L_1cc8b4:;
    BZ_F(0) = BZ_F(1) ^ 0x80000000u;
    st<uint32_t>(call, (BZ_W(29) + 0x24u), BZ_F(0));
L_1cc8bc:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(29) + 0x30u))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe88))); if (c) { goto L_1cc938; } }
    BZ_D(3) = bozo::sx32(BZ_W(18) << 6);
    BZ_D(5) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(5) + 0x30u))));
    { const bool c = BZ_D(4) == BZ_D(0); BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x8u)); if (c) { goto L_1cc8f8; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0x8u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); BZ_D(2) = ld<uint64_t>(call, BZ_W(29)); if (c) { goto L_1cc8fc; } }
    st<uint8_t>(call, (BZ_W(29) + 0x30u), static_cast<uint8_t>(BZ_W(0))); goto L_1cc938;
L_1cc8f8:;
    BZ_D(2) = ld<uint64_t>(call, BZ_W(29));
L_1cc8fc:;
    st<uint64_t>(call, BZ_W(5), BZ_D(2));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(29) + 0x8u));
    st<uint64_t>(call, (BZ_W(5) + 0x8u), BZ_D(3));
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    st<uint64_t>(call, (BZ_W(5) + 0x10u), BZ_D(2));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(29) + 0x18u));
    st<uint64_t>(call, (BZ_W(5) + 0x18u), BZ_D(3));
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    st<uint64_t>(call, (BZ_W(5) + 0x20u), BZ_D(2));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(29) + 0x28u));
    st<uint64_t>(call, (BZ_W(5) + 0x28u), BZ_D(3));
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    st<uint64_t>(call, (BZ_W(5) + 0x30u), BZ_D(2));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(29) + 0x38u));
    st<uint64_t>(call, (BZ_W(5) + 0x38u), BZ_D(3));
L_1cc938:;
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u);
    BZ_D(2) = BZ_SD(18) < 4ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(17) + 0x10u); if (c) { if (call.checkpoint(32, 0x1cc800u)) return; goto L_1cc800; } }
    BZ_D(21) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdPtIndex)));
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(3) = bozo::sx32(BZ_W(18) + 0xfffffffcu);
L_1cc958:;
    BZ_D(2) = BZ_D(3) < 0x5ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, BZ_GP(sym::hdCsPtIndex), BZ_W(18)); if (c) { goto L_1cca2c; } }
    BZ_D(2) = 0x4f0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x2660u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const uint32_t target = BZ_W(4);   switch (target) { case 0x1cc980u: goto L_1cc980; case 0x1cc990u: goto L_1cc990; case 0x1cc9bcu: goto L_1cc9bc; case 0x1cc9e4u: goto L_1cc9e4; case 0x1cca0cu: goto L_1cca0c; default: break; } call.jumpGuest(target); return; }
L_1cc980:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe78)));
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xb0u); goto L_1cc99c;
L_1cc990:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe78)));
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xd0u);
L_1cc99c:;
     if (call.callGuest(8, 0x1daf88u, 0x1cc9a4u)) return; // mathfCopyVector__FP8_fvectorT0
L_1cc9a4:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe78)));
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xc0u); if (call.callGuest(8, 0x1daf88u, 0x1cc9b4u)) return; // mathfCopyVector__FP8_fvectorT0
L_1cc9b4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe78))); goto L_1cca30;
L_1cc9bc:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe78)));
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xe0u); if (call.callGuest(8, 0x1daf88u, 0x1cc9ccu)) return; // mathfCopyVector__FP8_fvectorT0
L_1cc9cc:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe78)));
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xd0u); if (call.callGuest(8, 0x1daf88u, 0x1cc9dcu)) return; // mathfCopyVector__FP8_fvectorT0
L_1cc9dc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe78))); goto L_1cca30;
L_1cc9e4:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe78)));
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xe0u); if (call.callGuest(8, 0x1daf88u, 0x1cc9f4u)) return; // mathfCopyVector__FP8_fvectorT0
L_1cc9f4:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe78)));
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xb0u); if (call.callGuest(8, 0x1daf88u, 0x1cca04u)) return; // mathfCopyVector__FP8_fvectorT0
L_1cca04:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe78))); goto L_1cca30;
L_1cca0c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe78)));
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xf0u); if (call.callGuest(8, 0x1daf88u, 0x1cca1cu)) return; // mathfCopyVector__FP8_fvectorT0
L_1cca1c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe78)));
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x100u); if (call.callGuest(8, 0x1daf88u, 0x1cca2cu)) return; // mathfCopyVector__FP8_fvectorT0
L_1cca2c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe78)));
L_1cca30:;
    BZ_D(17) = bozo::sx32(BZ_W(23) + 0x53b0u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdEndPt_4fbe7c)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x20u);
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cca40u)) { ld128(call, BZ_W(3), &BZ_VF(11)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cca44u)) { ld128(call, BZ_W(19), &BZ_VF(15)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cca48u)) { ld128(call, (BZ_W(3) + 0x10u), &BZ_VF(12)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cca4cu)) { ld128(call, (BZ_W(3) + 0x20u), &BZ_VF(13)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cca50u)) { ld128(call, BZ_W(4), &BZ_VF(18)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cca54u)) { bozo::vu0::mul(ctx, ctx->vu0_acc, BZ_VF(11), bozo::vu0::bc(BZ_VF(15), 0), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cca58u)) { bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, BZ_VF(12), bozo::vu0::bc(BZ_VF(15), 1), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cca5cu)) { bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, BZ_VF(13), bozo::vu0::bc(BZ_VF(15), 2), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cca60u)) { bozo::vu0::madd(ctx, BZ_VF(16), ctx->vu0_acc, BZ_VF(18), bozo::vu0::bc(BZ_VF(0), 3), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cca64u)) { st128(call, BZ_W(17), &BZ_VF(16)); }
    BZ_D(16) = bozo::sx32(BZ_W(22) + 0x53c0u);
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cca6cu)) { ld128(call, BZ_W(3), &BZ_VF(11)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cca70u)) { ld128(call, BZ_W(20), &BZ_VF(15)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cca74u)) { ld128(call, (BZ_W(3) + 0x10u), &BZ_VF(12)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cca78u)) { ld128(call, (BZ_W(3) + 0x20u), &BZ_VF(13)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cca7cu)) { ld128(call, BZ_W(4), &BZ_VF(18)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cca80u)) { bozo::vu0::mul(ctx, ctx->vu0_acc, BZ_VF(11), bozo::vu0::bc(BZ_VF(15), 0), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cca84u)) { bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, BZ_VF(12), bozo::vu0::bc(BZ_VF(15), 1), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cca88u)) { bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, BZ_VF(13), bozo::vu0::bc(BZ_VF(15), 2), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cca8cu)) { bozo::vu0::madd(ctx, BZ_VF(16), ctx->vu0_acc, BZ_VF(18), bozo::vu0::bc(BZ_VF(0), 3), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cca90u)) { st128(call, BZ_W(16), &BZ_VF(16)); }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1f02b8u, 0x1cca9cu)) return; // terrainGetQuickHAT__FP8_fvector
L_1cca9c:;
    BZ_F(21) = BZ_F(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1f02b8u, 0x1ccaa8u)) return; // terrainGetQuickHAT__FP8_fvector
L_1ccaa8:;
    BZ_F(20) = BZ_F(0);
    BZ_D(1) = 0xffffffffc1200000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(21), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u); goto L_1ccdbc; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u); goto L_1ccdbc; } }
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u); if (call.callGuest(8, 0x1eeafcu, 0x1ccae4u)) return; // sysZeroQBuf
L_1ccae4:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1f2140u, 0x1ccaf4u)) return; // terrainCollision__FP8_fvectorT0P9_hdResult
L_1ccaf4:;
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(29) + 0x30u))));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(4) = ld<uint8_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_1ccb7c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe88)));
    BZ_D(3) = bozo::sx32(BZ_W(18) << 6);
    BZ_D(5) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(5) + 0x30u))));
    { const bool c = BZ_D(4) == BZ_D(0); BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x8u)); if (c) { goto L_1ccb38; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0x8u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); BZ_D(2) = ld<uint64_t>(call, BZ_W(29)); if (c) { goto L_1ccb3c; } }
    st<uint8_t>(call, (BZ_W(29) + 0x30u), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(4) = BZ_D(0) + BZ_D(0); goto L_1ccb7c;
L_1ccb38:;
    BZ_D(2) = ld<uint64_t>(call, BZ_W(29));
L_1ccb3c:;
    st<uint64_t>(call, BZ_W(5), BZ_D(2));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(29) + 0x8u));
    st<uint64_t>(call, (BZ_W(5) + 0x8u), BZ_D(3));
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    st<uint64_t>(call, (BZ_W(5) + 0x10u), BZ_D(2));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(29) + 0x18u));
    st<uint64_t>(call, (BZ_W(5) + 0x18u), BZ_D(3));
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    st<uint64_t>(call, (BZ_W(5) + 0x20u), BZ_D(2));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(29) + 0x28u));
    st<uint64_t>(call, (BZ_W(5) + 0x28u), BZ_D(3));
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    st<uint64_t>(call, (BZ_W(5) + 0x30u), BZ_D(2));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(29) + 0x38u));
    st<uint64_t>(call, (BZ_W(5) + 0x38u), BZ_D(3));
    BZ_D(4) = ld<uint8_t>(call, (BZ_W(29) + 0x30u));
L_1ccb7c:;
    BZ_F(0) = BZ_W(0);
    st<uint32_t>(call, BZ_GP(sym::hdBothInCollision_4fbe98), BZ_W(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(21), BZ_F(0)));
    st<uint32_t>(call, BZ_GP(sym::hdStartPtOut), BZ_W(0));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, BZ_GP(sym::hdEndPtOut), BZ_W(0)); if (c) { goto L_1ccbac; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1ccbac; } }
    st<uint32_t>(call, BZ_GP(sym::hdBothInCollision_4fbe98), BZ_W(2)); goto L_1ccc00;
L_1ccbac:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(21)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1ccbdc; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1ccbd4; } }
    st<uint32_t>(call, BZ_GP(sym::hdStartPtOut), BZ_W(2)); goto L_1ccc00;
L_1ccbd4:;
    BZ_F(0) = BZ_W(0);
L_1ccbdc:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(21), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1ccc00; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1ccc00; } }
    st<uint32_t>(call, BZ_GP(sym::hdEndPtOut), BZ_W(2));
L_1ccc00:;
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdBothInCollision_4fbe98))); if (c) { goto L_1ccdb8; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(20) + BZ_D(0); if (c) { goto L_1ccc24; } }
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1ce458u, 0x1ccc1cu)) return; // hdBothIn__FP8_fvectorT0i
L_1ccc1c:;
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u); goto L_1ccdbc;
L_1ccc24:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdStartPtOut)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdEndPtOut))); if (c) { goto L_1ccd04; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(29) + BZ_D(0); if (c) { goto L_1cccec; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u); if (call.callGuest(8, 0x1eeafcu, 0x1ccc40u)) return; // sysZeroQBuf
L_1ccc40:;
    BZ_D(4) = bozo::sx32(BZ_W(23) + 0x53b0u);
    BZ_D(5) = bozo::sx32(BZ_W(22) + 0x53c0u);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1f2140u, 0x1ccc50u)) return; // terrainCollision__FP8_fvectorT0P9_hdResult
L_1ccc50:;
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(29) + 0x30u))));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe88))); if (c) { goto L_1cccd0; } }
    BZ_D(3) = bozo::sx32(BZ_W(18) << 6);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(3) + 0x180u);
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(4) + 0x30u))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x8u)); if (c) { goto L_1ccc90; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x8u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); BZ_D(2) = ld<uint64_t>(call, BZ_W(29)); if (c) { goto L_1ccc94; } }
    st<uint8_t>(call, (BZ_W(29) + 0x30u), static_cast<uint8_t>(BZ_W(0))); goto L_1cccd0;
L_1ccc90:;
    BZ_D(2) = ld<uint64_t>(call, BZ_W(29));
L_1ccc94:;
    st<uint64_t>(call, (BZ_W(3) + 0x180u), BZ_D(2));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(29) + 0x8u));
    st<uint64_t>(call, (BZ_W(4) + 0x8u), BZ_D(3));
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    st<uint64_t>(call, (BZ_W(4) + 0x10u), BZ_D(2));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(29) + 0x18u));
    st<uint64_t>(call, (BZ_W(4) + 0x18u), BZ_D(3));
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    st<uint64_t>(call, (BZ_W(4) + 0x20u), BZ_D(2));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(29) + 0x28u));
    st<uint64_t>(call, (BZ_W(4) + 0x28u), BZ_D(3));
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    st<uint64_t>(call, (BZ_W(4) + 0x30u), BZ_D(2));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(29) + 0x38u));
    st<uint64_t>(call, (BZ_W(4) + 0x38u), BZ_D(3));
L_1cccd0:;
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1ce588u, 0x1ccce4u)) return; // hdBothOut__FP8_fvectorT0iP9_hierhead
L_1ccce4:;
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u); goto L_1ccdbc;
L_1cccec:;
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1ce738u, 0x1cccfcu)) return; // hdStartOut__FP8_fvectorT0i
L_1cccfc:;
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u); goto L_1ccdbc;
L_1ccd04:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(29) + BZ_D(0); if (c) { goto L_1ccdb8; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u); if (call.callGuest(8, 0x1eeafcu, 0x1ccd14u)) return; // sysZeroQBuf
L_1ccd14:;
    BZ_D(4) = bozo::sx32(BZ_W(23) + 0x53b0u);
    BZ_D(5) = bozo::sx32(BZ_W(22) + 0x53c0u);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1f2140u, 0x1ccd24u)) return; // terrainCollision__FP8_fvectorT0P9_hdResult
L_1ccd24:;
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(29) + 0x30u))));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe88))); if (c) { goto L_1ccda4; } }
    BZ_D(3) = bozo::sx32(BZ_W(18) << 6);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(3) + 0x180u);
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(4) + 0x30u))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x8u)); if (c) { goto L_1ccd64; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x8u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); BZ_D(2) = ld<uint64_t>(call, BZ_W(29)); if (c) { goto L_1ccd68; } }
    st<uint8_t>(call, (BZ_W(29) + 0x30u), static_cast<uint8_t>(BZ_W(0))); goto L_1ccda4;
L_1ccd64:;
    BZ_D(2) = ld<uint64_t>(call, BZ_W(29));
L_1ccd68:;
    st<uint64_t>(call, (BZ_W(3) + 0x180u), BZ_D(2));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(29) + 0x8u));
    st<uint64_t>(call, (BZ_W(4) + 0x8u), BZ_D(3));
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    st<uint64_t>(call, (BZ_W(4) + 0x10u), BZ_D(2));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(29) + 0x18u));
    st<uint64_t>(call, (BZ_W(4) + 0x18u), BZ_D(3));
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    st<uint64_t>(call, (BZ_W(4) + 0x20u), BZ_D(2));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(29) + 0x28u));
    st<uint64_t>(call, (BZ_W(4) + 0x28u), BZ_D(3));
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    st<uint64_t>(call, (BZ_W(4) + 0x30u), BZ_D(2));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(29) + 0x38u));
    st<uint64_t>(call, (BZ_W(4) + 0x38u), BZ_D(3));
L_1ccda4:;
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1ce958u, 0x1ccdb8u)) return; // hdEndOut__FP8_fvectorT0iP9_hierhead
L_1ccdb8:;
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u);
L_1ccdbc:;
    BZ_D(2) = BZ_SD(18) < 9ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(18) + 0xfffffffcu); if (c) { if (call.checkpoint(32, 0x1cc958u)) return; goto L_1cc958; } }
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0xfu);
L_1ccdd0:;
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1cce58u, 0x1ccdd8u)) return; // hdTerrainCheckPt__Fi
L_1ccdd8:;
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u);
    BZ_D(2) = BZ_SD(18) < 25ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdPtIndex))); if (c) { if (call.checkpoint(32, 0x1ccdd0u)) return; goto L_1ccdd0; } }
    BZ_D(18) = BZ_D(21) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe78)));
    BZ_D(4) = BZ_SD(18) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(4) == BZ_D(0); st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(2)); if (c) { goto L_1cce1c; } }
L_1cce00:;
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1cce58u, 0x1cce08u)) return; // hdTerrainCheckPt__Fi
L_1cce08:;
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdPtIndex)));
    BZ_D(2) = BZ_SD(18) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x1cce00u)) return; goto L_1cce00; } }
L_1cce1c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xf0u));
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0xe0u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0xd0u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x108u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x100u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x110u); return; }
}
TMB_RESUMES(0x1cc7a0, 0x1cc800u, 0x1cc868u, 0x1cc87cu, 0x1cc8b4u, 0x1cc8bcu, 0x1cc8f8u, 0x1cc8fcu, 0x1cc938u, 0x1cc958u, 0x1cc980u, 0x1cc990u, 0x1cc99cu, 0x1cc9a4u, 0x1cc9b4u, 0x1cc9bcu, 0x1cc9ccu, 0x1cc9dcu, 0x1cc9e4u, 0x1cc9f4u, 0x1cca04u, 0x1cca0cu, 0x1cca1cu, 0x1cca2cu, 0x1cca30u, 0x1cca9cu, 0x1ccaa8u, 0x1ccae4u, 0x1ccaf4u, 0x1ccb38u, 0x1ccb3cu, 0x1ccb7cu, 0x1ccbacu, 0x1ccbd4u, 0x1ccbdcu, 0x1ccc00u, 0x1ccc1cu, 0x1ccc24u, 0x1ccc40u, 0x1ccc50u, 0x1ccc90u, 0x1ccc94u, 0x1cccd0u, 0x1ccce4u, 0x1cccecu, 0x1cccfcu, 0x1ccd04u, 0x1ccd14u, 0x1ccd24u, 0x1ccd64u, 0x1ccd68u, 0x1ccda4u, 0x1ccdb8u, 0x1ccdbcu, 0x1ccdd0u, 0x1ccdd8u, 0x1cce00u, 0x1cce08u, 0x1cce1cu);

TMB_WAITS(0x1cc7a0);
// hdTerrainCheckPt__Fi
TMB_ROUTINE(0x1cce58, "hdTerrainCheckPt__Fi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1ccec8u: goto L_1ccec8;
    case 0x1ccee0u: goto L_1ccee0;
    case 0x1ccef8u: goto L_1ccef8;
    case 0x1ccf08u: goto L_1ccf08;
    case 0x1ccf94u: goto L_1ccf94;
    case 0x1ccf9cu: goto L_1ccf9c;
    case 0x1ccfa4u: goto L_1ccfa4;
    case 0x1ccfb4u: goto L_1ccfb4;
    case 0x1ccfbcu: goto L_1ccfbc;
    case 0x1ccfc0u: goto L_1ccfc0;
    case 0x1ccfccu: goto L_1ccfcc;
    case 0x1ccfd0u: goto L_1ccfd0;
    case 0x1ccfdcu: goto L_1ccfdc;
    case 0x1cd008u: goto L_1cd008;
    case 0x1cd050u: goto L_1cd050;
    case 0x1cd05cu: goto L_1cd05c;
    case 0x1cd090u: goto L_1cd090;
    case 0x1cd09cu: goto L_1cd09c;
    case 0x1cd0a4u: goto L_1cd0a4;
    case 0x1cd0b0u: goto L_1cd0b0;
    case 0x1cd0d4u: goto L_1cd0d4;
    case 0x1cd0fcu: goto L_1cd0fc;
    case 0x1cd10cu: goto L_1cd10c;
    case 0x1cd114u: goto L_1cd114;
    case 0x1cd118u: goto L_1cd118;
    case 0x1cd148u: goto L_1cd148;
    case 0x1cd154u: goto L_1cd154;
    case 0x1cd158u: goto L_1cd158;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff60u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe78)));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(31));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(22));
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(17));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(2) + 0x8u))));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x90u)); if (c) { goto L_1cd158; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe88)));
    BZ_D(21) = bozo::sx32(BZ_W(17) << 6);
    BZ_D(2) = bozo::sx32(BZ_W(21) + BZ_W(2));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(2) + 0x30u))));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(18) = BZ_D(21) + BZ_D(0); if (c) { goto L_1cd158; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(16) = bozo::sx32(BZ_W(17) << 4);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x70u);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(16)); if (call.callGuest(8, 0x1da298u, 0x1ccec8u)) return;
L_1ccec8:;
    BZ_D(19) = 0x520000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdEndPt_4fbe7c)));
    BZ_D(4) = bozo::sx32(BZ_W(19) + 0x53b0u); // hdWsEndPt
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(20) = 0x520000ull; if (call.callGuest(8, 0x1daef0u, 0x1ccee0u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1ccee0:;
    BZ_D(22) = bozo::sx32(BZ_W(20) + 0x53c0u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe78)));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdPrevMat_4fbe84)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(16)); if (call.callGuest(8, 0x1da298u, 0x1ccef8u)) return;
L_1ccef8:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdStartPt_4fbe80)));
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1ccf08u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1ccf08:;
    BZ_F(4) = ld<uint32_t>(call, BZ_W(29));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = BZ_F(4) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_F(3) = ld<uint32_t>(call, (BZ_W(29) + 0x4u)); if (c) { goto L_1ccfbc; } }
    BZ_F(0) = BZ_F(3) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x8u)); if (c) { goto L_1ccfbc; } }
    BZ_F(0) = BZ_F(2) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = bozo::sx32(BZ_W(20) + 0x53c0u); if (c) { goto L_1ccfc0; } }
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(4), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = BZ_D(29) + BZ_D(0); if (c) { goto L_1ccf9c; } }
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(3), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1ccf9c; } }
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(2), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(5) = 0x520000ull; if (c) { goto L_1ccf9c; } }
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x7a10u); if (call.callGuest(8, 0x1daf88u, 0x1ccf94u)) return; // mathfCopyVector__FP8_fvectorT0
L_1ccf94:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe88))); goto L_1ccfd0;
L_1ccf9c:;
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1da778u, 0x1ccfa4u)) return; // mathfNormalize__FP8_fvectorT0
L_1ccfa4:;
    BZ_D(4) = bozo::sx32(BZ_W(20) + 0x53c0u);
    BZ_D(5) = bozo::sx32(BZ_W(19) + 0x53b0u);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1ccfb4u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1ccfb4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe88))); goto L_1ccfd0;
L_1ccfbc:;
    BZ_D(4) = bozo::sx32(BZ_W(20) + 0x53c0u);
L_1ccfc0:;
    BZ_D(5) = bozo::sx32(BZ_W(19) + 0x53b0u);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1ccfccu)) return; // mathfAddVector__FP8_fvectorT0T0
L_1ccfcc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe88)));
L_1ccfd0:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(21)); if (call.callGuest(8, 0x1eeafcu, 0x1ccfdcu)) return; // sysZeroQBuf
L_1ccfdc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe78)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(2) + 0x3au))));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe88))); if (c) { goto L_1cd0a4; } }
    BZ_D(4) = bozo::sx32(BZ_W(19) + 0x53b0u);
    BZ_D(1) = 0x40d00000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(18)); if (call.callGuest(8, 0x1efa38u, 0x1cd008u)) return; // terrainGetHAT__FP8_fvectorfP9_hdResultP14ColorUnionType
L_1cd008:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe88)));
    BZ_F(0) = BZ_W(0);
    BZ_D(3) = bozo::sx32(BZ_W(18) + BZ_W(2));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0x24u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { st<uint8_t>(call, (BZ_W(3) + 0x30u), static_cast<uint8_t>(BZ_W(0))); goto L_1cd05c; } }
    BZ_D(1) = 0xffffffffc1200000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(18) + BZ_W(2)); if (c) { goto L_1cd050; } }
    st<uint8_t>(call, (BZ_W(3) + 0x30u), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe88)));
    BZ_D(2) = bozo::sx32(BZ_W(18) + BZ_W(2));
L_1cd050:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x24u));
    BZ_F(0) = BZ_F(0) ^ 0x80000000u;
    st<uint32_t>(call, (BZ_W(2) + 0x24u), BZ_F(0));
L_1cd05c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::printDebug)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe88))); if (c) { goto L_1cd154; } }
    BZ_D(1) = 0x41200000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(2) = bozo::sx32(BZ_W(21) + BZ_W(2));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x24u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(12)));
    { const bool c = !bozo::fcond(ctx); BZ_D(16) = 0x4f0000ull; if (c) { goto L_1cd118; } }
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x2678u); if (call.callGuest(8, 0x219b38u, 0x1cd090u)) return; // fptodp
L_1cd090:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x21d1c8u, 0x1cd09cu)) return;
L_1cd09c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::printDebug))); goto L_1cd118;
L_1cd0a4:;
    BZ_D(16) = bozo::sx32(BZ_W(20) + 0x53c0u);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1f02b8u, 0x1cd0b0u)) return; // terrainGetQuickHAT__FP8_fvector
L_1cd0b0:;
    BZ_F(1) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdStartPt_4fbe80))); if (c) { goto L_1cd0fc; } }
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x1cd0d4u)) return; // mathfCopyVector__FP8_fvectorT0
L_1cd0d4:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x18u));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(1) = 0x41200000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(5) = bozo::sx32(BZ_W(19) + 0x53b0u);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe88)));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(18));
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(0)); goto L_1cd10c;
L_1cd0fc:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe88)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(19) + 0x53b0u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(18));
L_1cd10c:;
     if (call.callGuest(8, 0x1f2140u, 0x1cd114u)) return; // terrainCollision__FP8_fvectorT0P9_hdResult
L_1cd114:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::printDebug)));
L_1cd118:;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe88))); if (c) { goto L_1cd154; } }
    BZ_D(1) = 0x41200000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(2) = bozo::sx32(BZ_W(21) + BZ_W(2));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x24u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(12)));
    { const bool c = !bozo::fcond(ctx); BZ_D(16) = 0x4f0000ull; if (c) { goto L_1cd154; } }
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x2678u); if (call.callGuest(8, 0x219b38u, 0x1cd148u)) return; // fptodp
L_1cd148:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x21d1c8u, 0x1cd154u)) return;
L_1cd154:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
L_1cd158:;
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xa0u); return; }
}
TMB_RESUMES(0x1cce58, 0x1ccec8u, 0x1ccee0u, 0x1ccef8u, 0x1ccf08u, 0x1ccf94u, 0x1ccf9cu, 0x1ccfa4u, 0x1ccfb4u, 0x1ccfbcu, 0x1ccfc0u, 0x1ccfccu, 0x1ccfd0u, 0x1ccfdcu, 0x1cd008u, 0x1cd050u, 0x1cd05cu, 0x1cd090u, 0x1cd09cu, 0x1cd0a4u, 0x1cd0b0u, 0x1cd0d4u, 0x1cd0fcu, 0x1cd10cu, 0x1cd114u, 0x1cd118u, 0x1cd148u, 0x1cd154u, 0x1cd158u);

TMB_WAITS(0x1cce58);
// hdAnimTransNode__FP14_animtransformPP9_hierhead
TMB_ROUTINE(0x1cd180, "hdAnimTransNode__FP14_animtransformPP9_hierhead", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1cd1ccu: goto L_1cd1cc;
    case 0x1cd1ecu: goto L_1cd1ec;
    case 0x1cd1f8u: goto L_1cd1f8;
    case 0x1cd250u: goto L_1cd250;
    case 0x1cd278u: goto L_1cd278;
    case 0x1cd2a0u: goto L_1cd2a0;
    case 0x1cd2c8u: goto L_1cd2c8;
    case 0x1cd2e4u: goto L_1cd2e4;
    case 0x1cd300u: goto L_1cd300;
    case 0x1cd30cu: goto L_1cd30c;
    case 0x1cd33cu: goto L_1cd33c;
    case 0x1cd34cu: goto L_1cd34c;
    case 0x1cd354u: goto L_1cd354;
    case 0x1cd364u: goto L_1cd364;
    case 0x1cd370u: goto L_1cd370;
    case 0x1cd378u: goto L_1cd378;
    case 0x1cd390u: goto L_1cd390;
    case 0x1cd3a0u: goto L_1cd3a0;
    case 0x1cd3a4u: goto L_1cd3a4;
    case 0x1cd3b4u: goto L_1cd3b4;
    case 0x1cd3bcu: goto L_1cd3bc;
    case 0x1cd3c4u: goto L_1cd3c4;
    case 0x1cd3d4u: goto L_1cd3d4;
    case 0x1cd3e4u: goto L_1cd3e4;
    case 0x1cd3f0u: goto L_1cd3f0;
    case 0x1cd400u: goto L_1cd400;
    case 0x1cd434u: goto L_1cd434;
    case 0x1cd448u: goto L_1cd448;
    case 0x1cd4b0u: goto L_1cd4b0;
    case 0x1cd4ecu: goto L_1cd4ec;
    case 0x1cd504u: goto L_1cd504;
    case 0x1cd50cu: goto L_1cd50c;
    case 0x1cd510u: goto L_1cd510;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff30u);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(21));
    BZ_D(19) = 0x520000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(17));
    BZ_D(3) = bozo::sx32(BZ_W(19) + 0x7a00u); // hdCurStack_527a00
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(16));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(31));
    BZ_D(21) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(20));
    BZ_D(16) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(18));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x30u)));
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0x4u);
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    if (BZ_D(2) != 0) BZ_D(16) = BZ_D(3); if (call.callGuest(8, 0x1be768u, 0x1cd1ccu)) return; // animationCheckDirty__FP17_animCharInstanceP14_animtransform
L_1cd1cc:;
    BZ_D(4) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(17) + 0x10u))));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    { const bool c = BZ_D(4) != BZ_D(2); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(16))); goto L_1cd1ec; } }
    BZ_D(1) = 0x3f800000ull;
    BZ_F(1) = BZ_W(1);
     goto L_1cd1f8;
L_1cd1ec:;
    BZ_D(2) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(2));
L_1cd1f8:;
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_1cd510; } }
    { const bool c = BZ_D(16) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(19) + 0x7a00u); if (c) { goto L_1cd50c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xc4u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x30u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 6);
    BZ_D(5) = ld<uint16_t>(call, (BZ_W(17) + 0xc0u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xcu)));
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(2) + BZ_W(3)); if (c) { goto L_1cd3bc; } }
    BZ_D(3) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(17) + 0x12u))));
    { const bool c = BZ_SD(3) < 0; BZ_D(3) = bozo::sx32(BZ_W(3) << 2); if (c) { goto L_1cd250; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(3));
    st<uint32_t>(call, (BZ_W(17) + 0x20u), BZ_F(0));
L_1cd250:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x20u));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(17) + 0x14u))));
    BZ_F(0) = BZ_F(0) ^ 0x80000000u;
    { const bool c = BZ_SD(3) < 0; st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(0)); if (c) { goto L_1cd278; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(3));
    st<uint32_t>(call, (BZ_W(17) + 0x24u), BZ_F(0));
L_1cd278:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x24u));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(17) + 0x16u))));
    BZ_F(0) = BZ_F(0) ^ 0x80000000u;
    { const bool c = BZ_SD(3) < 0; st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_F(0)); if (c) { goto L_1cd2a0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(3));
    st<uint32_t>(call, (BZ_W(17) + 0x28u), BZ_F(0));
L_1cd2a0:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x28u));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(17) + 0x18u))));
    BZ_F(0) = BZ_F(0) ^ 0x80000000u;
    { const bool c = BZ_SD(3) < 0; st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(0)); if (c) { goto L_1cd2c8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(3));
    st<uint32_t>(call, (BZ_W(17) + 0x30u), BZ_F(0));
L_1cd2c8:;
    BZ_D(3) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(17) + 0x1au))));
    { const bool c = BZ_SD(3) < 0; BZ_D(3) = bozo::sx32(BZ_W(3) << 2); if (c) { goto L_1cd2e4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(3));
    st<uint32_t>(call, (BZ_W(17) + 0x34u), BZ_F(0));
L_1cd2e4:;
    BZ_D(3) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(17) + 0x1cu))));
    { const bool c = BZ_SD(3) < 0; BZ_D(3) = bozo::sx32(BZ_W(3) << 2); if (c) { goto L_1cd300; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(3));
    st<uint32_t>(call, (BZ_W(17) + 0x38u), BZ_F(0));
L_1cd300:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x10u); if (call.callGuest(8, 0x1db370u, 0x1cd30cu)) return; // mathfRotMatrixPRH__FPA3_fP8_fvector
L_1cd30c:;
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(17) + 0xc0u));
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x20000ull; if (c) { goto L_1cd378; } }
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(29) + 0x20u); if (c) { goto L_1cd354; } }
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0x40u);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1da318u, 0x1cd33cu)) return; // mathfMulMatrix__FPA3_fT0T0
L_1cd33c:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(17) + 0x80u); if (call.callGuest(8, 0x1da318u, 0x1cd34cu)) return; // mathfMulMatrix__FPA3_fT0T0
L_1cd34c:;
    BZ_D(16) = bozo::sx32(BZ_W(18) + 0x30u); goto L_1cd3a4;
L_1cd354:;
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0x40u);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1da318u, 0x1cd364u)) return; // mathfMulMatrix__FPA3_fT0T0
L_1cd364:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1daff8u, 0x1cd370u)) return; // mathfCopyMatrix__FPA3_fT0
L_1cd370:;
    BZ_D(16) = bozo::sx32(BZ_W(18) + 0x30u); goto L_1cd3a4;
L_1cd378:;
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(29) + 0x20u); if (c) { goto L_1cd3a0; } }
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1daff8u, 0x1cd390u)) return; // mathfCopyMatrix__FPA3_fT0
L_1cd390:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(17) + 0x80u); if (call.callGuest(8, 0x1da318u, 0x1cd3a0u)) return; // mathfMulMatrix__FPA3_fT0T0
L_1cd3a0:;
    BZ_D(16) = bozo::sx32(BZ_W(18) + 0x30u);
L_1cd3a4:;
    BZ_D(6) = bozo::sx32(BZ_W(17) + 0x30u);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1cd3b4u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1cd3b4:;
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x7a00u); goto L_1cd3c4;
L_1cd3bc:;
    BZ_D(16) = bozo::sx32(BZ_W(18) + 0x30u);
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x7a00u);
L_1cd3c4:;
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x30u)));
    BZ_D(20) = bozo::sx32(BZ_W(19) + 0x10u); if (call.callGuest(8, 0x1be8c0u, 0x1cd3d4u)) return; // animationClearDirty__FP17_animCharInstanceP14_animtransform
L_1cd3d4:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1cd3e4u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1cd3e4:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x1cd3f0u)) return; // mathfCopyVector__FP8_fvectorT0
L_1cd3f0:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1da1e8u, 0x1cd400u)) return;
L_1cd400:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdMatIdx)));
    BZ_D(2) = BZ_SD(3) < 1200ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = 0x520000ull; if (c) { goto L_1cd434; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x7a40u);
    BZ_D(2) = bozo::sx32(BZ_W(3) << 6);
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0xffffffc0u);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(5) = bozo::sx32(BZ_W(2) + BZ_W(5));
    st<uint32_t>(call, BZ_GP(sym::hdMatIdx), BZ_W(3)); if (call.callGuest(8, 0x1da428u, 0x1cd434u)) return; // mathfMulMatrix3x3__FPA3_fT0T0
L_1cd434:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::tracingGrid_4fbeb0)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = ld<uint16_t>(call, BZ_GP(sym::hdMatIdx)); if (c) { goto L_1cd448; } }
    st<uint16_t>(call, (BZ_W(19) + 0x28u), static_cast<uint16_t>(BZ_W(2))); goto L_1cd504;
L_1cd448:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xccu)));
    BZ_D(3) = BZ_D(0) | 0xfffcull;
    BZ_D(3) = BZ_D(3) << 16;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    st<uint32_t>(call, BZ_W(21), BZ_W(2));
    BZ_D(7) = bozo::sx32(BZ_W(4) + 0xffffffffu);
    BZ_D(2) = ld<uint16_t>(call, BZ_GP(sym::hdMatIdx));
    st<uint16_t>(call, (BZ_W(19) + 0x28u), static_cast<uint16_t>(BZ_W(2)));
    BZ_D(4) = ld<uint64_t>(call, BZ_W(17));
    BZ_D(3) = BZ_D(4) & BZ_D(3);
    { const bool c = BZ_D(3) == BZ_D(0);  if (c) { goto L_1cd4b0; } }
    BZ_D(2) = BZ_D(4) << 14;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(19) + 0x28u));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffc000u);
    BZ_D(4) = BZ_D(4) << 16;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(4) = BZ_D(4) << 16;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(2) = BZ_D(2) & 0x3fffull;
    BZ_D(3) = BZ_D(3) & BZ_D(4);
    BZ_D(2) = BZ_D(2) << 32;
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    st<uint64_t>(call, (BZ_W(19) + 0x28u), BZ_D(3));
    BZ_D(4) = ld<uint64_t>(call, BZ_W(17));
L_1cd4b0:;
    BZ_D(2) = 0x30000ull;
    BZ_D(2) = BZ_D(2) | 0xff80ull;
    BZ_D(2) = BZ_D(4) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_1cd4ec; } }
    BZ_D(2) = BZ_D(4) << 25;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(19) + 0x28u));
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    BZ_D(4) = 0xfffffffff8000000ull;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(3) = BZ_D(3) & BZ_D(4);
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    st<uint64_t>(call, (BZ_W(19) + 0x28u), BZ_D(3));
L_1cd4ec:;
    { const bool c = BZ_D(7) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(17) + 0xd0u); if (c) { goto L_1cd504; } }
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x30u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdMatIdx)));
    BZ_D(6) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1cae18u, 0x1cd504u)) return; // hdPush__FPP9_hierheadiP8_fvectorUiP17_animCharInstance
L_1cd504:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_1cd510;
L_1cd50c:;
    BZ_D(2) = BZ_D(0) + BZ_D(0);
L_1cd510:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xd0u); return; }
}
TMB_RESUMES(0x1cd180, 0x1cd1ccu, 0x1cd1ecu, 0x1cd1f8u, 0x1cd250u, 0x1cd278u, 0x1cd2a0u, 0x1cd2c8u, 0x1cd2e4u, 0x1cd300u, 0x1cd30cu, 0x1cd33cu, 0x1cd34cu, 0x1cd354u, 0x1cd364u, 0x1cd370u, 0x1cd378u, 0x1cd390u, 0x1cd3a0u, 0x1cd3a4u, 0x1cd3b4u, 0x1cd3bcu, 0x1cd3c4u, 0x1cd3d4u, 0x1cd3e4u, 0x1cd3f0u, 0x1cd400u, 0x1cd434u, 0x1cd448u, 0x1cd4b0u, 0x1cd4ecu, 0x1cd504u, 0x1cd50cu, 0x1cd510u);

TMB_WAITS(0x1cd180);
// hdBspNode__FP12_hierbspnode
TMB_ROUTINE(0x1cd538, "hdBspNode__FP12_hierbspnode", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1cd5d0u: goto L_1cd5d0;
    case 0x1cd618u: goto L_1cd618;
    case 0x1cd638u: goto L_1cd638;
    case 0x1cd658u: goto L_1cd658;
    case 0x1cd668u: goto L_1cd668;
    case 0x1cd680u: goto L_1cd680;
    case 0x1cd6c0u: goto L_1cd6c0;
    case 0x1cd6d4u: goto L_1cd6d4;
    case 0x1cd714u: goto L_1cd714;
    case 0x1cd73cu: goto L_1cd73c;
    case 0x1cd750u: goto L_1cd750;
    case 0x1cd768u: goto L_1cd768;
    case 0x1cd778u: goto L_1cd778;
    case 0x1cd7a0u: goto L_1cd7a0;
    case 0x1cd7b4u: goto L_1cd7b4;
    case 0x1cd7f0u: goto L_1cd7f0;
    case 0x1cd7f4u: goto L_1cd7f4;
    case 0x1cd7fcu: goto L_1cd7fc;
    case 0x1cd828u: goto L_1cd828;
    case 0x1cd858u: goto L_1cd858;
    case 0x1cd884u: goto L_1cd884;
    case 0x1cd894u: goto L_1cd894;
    case 0x1cd8b4u: goto L_1cd8b4;
    case 0x1cd8ccu: goto L_1cd8cc;
    case 0x1cd900u: goto L_1cd900;
    case 0x1cd924u: goto L_1cd924;
    case 0x1cd938u: goto L_1cd938;
    case 0x1cd93cu: goto L_1cd93c;
    case 0x1cd940u: goto L_1cd940;
    case 0x1cd968u: goto L_1cd968;
    case 0x1cd96cu: goto L_1cd96c;
    case 0x1cd99cu: goto L_1cd99c;
    case 0x1cd9a8u: goto L_1cd9a8;
    case 0x1cd9b8u: goto L_1cd9b8;
    case 0x1cd9c4u: goto L_1cd9c4;
    case 0x1cd9d4u: goto L_1cd9d4;
    case 0x1cd9e0u: goto L_1cd9e0;
    case 0x1cd9f0u: goto L_1cd9f0;
    case 0x1cd9fcu: goto L_1cd9fc;
    case 0x1cda0cu: goto L_1cda0c;
    case 0x1cda18u: goto L_1cda18;
    case 0x1cda24u: goto L_1cda24;
    case 0x1cda2cu: goto L_1cda2c;
    case 0x1cda30u: goto L_1cda30;
    case 0x1cda54u: goto L_1cda54;
    case 0x1cda6cu: goto L_1cda6c;
    case 0x1cda84u: goto L_1cda84;
    case 0x1cda94u: goto L_1cda94;
    case 0x1cdaa4u: goto L_1cdaa4;
    case 0x1cdabcu: goto L_1cdabc;
    case 0x1cdad0u: goto L_1cdad0;
    case 0x1cdae8u: goto L_1cdae8;
    case 0x1cdaf8u: goto L_1cdaf8;
    case 0x1cdb08u: goto L_1cdb08;
    case 0x1cdb44u: goto L_1cdb44;
    case 0x1cdb58u: goto L_1cdb58;
    case 0x1cdba4u: goto L_1cdba4;
    case 0x1cdbb8u: goto L_1cdbb8;
    case 0x1cdbc0u: goto L_1cdbc0;
    case 0x1cdbc4u: goto L_1cdbc4;
    case 0x1cdc04u: goto L_1cdc04;
    case 0x1cdc0cu: goto L_1cdc0c;
    case 0x1cdc1cu: goto L_1cdc1c;
    case 0x1cdc2cu: goto L_1cdc2c;
    case 0x1cdc50u: goto L_1cdc50;
    case 0x1cdc54u: goto L_1cdc54;
    case 0x1cdc84u: goto L_1cdc84;
    case 0x1cdc88u: goto L_1cdc88;
    case 0x1cdcb8u: goto L_1cdcb8;
    case 0x1cdce8u: goto L_1cdce8;
    case 0x1cdd14u: goto L_1cdd14;
    case 0x1cdd3cu: goto L_1cdd3c;
    case 0x1cdd58u: goto L_1cdd58;
    case 0x1cdd5cu: goto L_1cdd5c;
    case 0x1cdd98u: goto L_1cdd98;
    case 0x1cdda0u: goto L_1cdda0;
    case 0x1cddc4u: goto L_1cddc4;
    case 0x1cddccu: goto L_1cddcc;
    case 0x1cddd8u: goto L_1cddd8;
    case 0x1cdde0u: goto L_1cdde0;
    case 0x1cddf8u: goto L_1cddf8;
    case 0x1cddfcu: goto L_1cddfc;
    case 0x1cde10u: goto L_1cde10;
    case 0x1cde1cu: goto L_1cde1c;
    case 0x1cde58u: goto L_1cde58;
    case 0x1cde60u: goto L_1cde60;
    case 0x1cde80u: goto L_1cde80;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffe10u);
    BZ_D(2) = 0xfffffffffffc0000ull;
    st<uint32_t>(call, (BZ_W(29) + 0x110u), BZ_W(4));
    st<uint64_t>(call, (BZ_W(29) + 0x1d0u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x1c0u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0x1b0u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x1a0u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x190u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x180u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x170u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x160u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x150u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x140u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x1e0u), BZ_F(20));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(4) = 0x380000ull;
    BZ_D(3) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(3) == BZ_D(4); BZ_D(2) = bozo::sx32(BZ_W(29) + 0x40u); if (c) { goto L_1cde80; } }
    BZ_D(3) = bozo::sx32(BZ_W(29) + 0x50u);
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0xf0u);
    st<uint32_t>(call, (BZ_W(29) + 0x12cu), BZ_W(2));
    st<uint32_t>(call, (BZ_W(29) + 0x130u), BZ_W(3));
    BZ_D(23) = BZ_D(2) + BZ_D(0);
    BZ_D(30) = BZ_D(3) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x11cu), BZ_W(4));
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x100u);
    BZ_D(2) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(3) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x90u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe78)));
    BZ_D(20) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x114u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(29) + 0x120u), BZ_W(5));
    st<uint32_t>(call, (BZ_W(29) + 0x128u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(29) + 0x124u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(29) + 0x138u), BZ_W(4));
L_1cd5d0:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x114u)));
    BZ_D(18) = BZ_D(20) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe88)));
    st<uint32_t>(call, BZ_GP(sym::hdCsPtIndex), BZ_W(5));
    BZ_D(3) = bozo::sx32(BZ_W(18) + BZ_W(3));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(3) + 0x30u))));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x114u))); if (c) { goto L_1cd940; } }
    BZ_D(2) = BZ_D(5) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(7)));
    BZ_D(5) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(6) = BZ_D(23) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x70u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u);
    BZ_D(1) = 0x40d00000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(5) = bozo::sx32(BZ_W(7) + BZ_W(5)); if (call.callGuest(8, 0x1da298u, 0x1cd618u)) return;
L_1cd618:;
    BZ_D(3) = 0x520000ull;
    BZ_D(2) = 0x520000ull;
    BZ_D(21) = bozo::sx32(BZ_W(3) + 0x53b0u); // hdWsEndPt
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdEndPt_4fbe7c)));
    BZ_D(16) = bozo::sx32(BZ_W(2) + 0x7a00u); // hdCurStack_527a00
    BZ_D(4) = BZ_D(21) + BZ_D(0);
    BZ_D(6) = BZ_D(23) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1cd638u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1cd638:;
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(16) + 0x28u));
    BZ_D(3) = 0x520000ull;
    BZ_D(22) = bozo::sx32(BZ_W(3) + 0x7a40u); // hdMatStack_527a40
    BZ_D(5) = BZ_D(23) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) << 6);
    BZ_D(6) = BZ_D(30) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(22)); if (call.callGuest(8, 0x1da1e8u, 0x1cd658u)) return;
L_1cd658:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x11cu)));
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x10u);
    BZ_D(6) = BZ_D(30) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1cd668u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1cd668:;
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(29) + 0xf8u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(29) + 0xf0u));
    BZ_F(14) = bozo::fadd(ctx, BZ_F(14), BZ_F(20));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x120u)));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(29) + 0xf4u)); if (call.callGuest(8, 0x1dc008u, 0x1cd680u)) return; // mathfSetFVector__FP8_fvectorfff
L_1cd680:;
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(29) + 0x100u));
    BZ_D(19) = bozo::sx32(BZ_W(29) + 0x60u);
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(29) + 0x104u));
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(29) + 0x108u));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0xf0u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0xf4u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0xf8u));
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(29) + 0x24u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(29) + 0x28u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x34u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x38u), BZ_F(2)); if (call.callGuest(8, 0x1eeafcu, 0x1cd6c0u)) return; // sysZeroQBuf
L_1cd6c0:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x110u)));
    BZ_D(6) = BZ_D(19) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0xcu)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x128u))); if (call.callGuest(8, 0x201650u, 0x1cd6d4u)) return; // bspVecTest__FP8_hierbspP12_linesegmentP10_bspresult
L_1cd6d4:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(29) + 0x88u))));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = ld<uint16_t>(call, (BZ_W(29) + 0x88u)); if (c) { goto L_1cd7fc; } }
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(29) + 0x8eu));
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x200u);
    { const bool c = BZ_D(2) == BZ_D(17); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe88))); if (c) { goto L_1cd7f4; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(18) + BZ_W(2));
    st<uint8_t>(call, (BZ_W(2) + 0x34u), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::printDebug)));
    { const bool c = BZ_D(3) == BZ_D(0);  if (c) { goto L_1cd714; } }
    BZ_D(4) = 0x4f0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x2698u); if (call.callGuest(8, 0x21d1c8u, 0x1cd714u)) return;
L_1cd714:;
    BZ_D(1) = 0x41200000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(4) = 0x520000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x53c0u); // hdWsStartPt
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdStartPt_4fbe80)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x12cu)));
    st<uint32_t>(call, (BZ_W(29) + 0x48u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x40u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(29) + 0x44u), BZ_W(0)); if (call.callGuest(8, 0x1daef0u, 0x1cd73cu)) return; // mathfAddVector__FP8_fvectorT0T0
L_1cd73c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x12cu)));
    BZ_D(5) = 0x520000ull;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x53c0u); // hdWsStartPt
    BZ_D(6) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1cd750u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1cd750:;
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(16) + 0x28u));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x12cu)));
    BZ_D(4) = bozo::sx32(BZ_W(4) << 6);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x130u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(22)); if (call.callGuest(8, 0x1da1e8u, 0x1cd768u)) return;
L_1cd768:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x120u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x11cu)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x130u))); if (call.callGuest(8, 0x1daef0u, 0x1cd778u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1cd778:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x108u));
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x100u));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(20));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x104u));
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(29) + 0x24u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x28u), BZ_F(1)); if (call.callGuest(8, 0x1eeafcu, 0x1cd7a0u)) return; // sysZeroQBuf
L_1cd7a0:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x110u)));
    BZ_D(6) = BZ_D(19) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0xcu)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x128u))); if (call.callGuest(8, 0x201650u, 0x1cd7b4u)) return; // bspVecTest__FP8_hierbspP12_linesegmentP10_bspresult
L_1cd7b4:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(29) + 0x88u))));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = ld<uint16_t>(call, (BZ_W(29) + 0x88u)); if (c) { goto L_1cd7fc; } }
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(29) + 0x8eu));
    { const bool c = BZ_D(2) == BZ_D(17); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe88))); if (c) { goto L_1cd7f4; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(2) = bozo::sx32(BZ_W(18) + BZ_W(2));
    st<uint8_t>(call, (BZ_W(2) + 0x34u), static_cast<uint8_t>(BZ_W(4)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::printDebug)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(3) = ld<uint16_t>(call, (BZ_W(29) + 0x88u)); if (c) { goto L_1cd7f4; } }
    BZ_D(4) = 0x4f0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x26a8u); if (call.callGuest(8, 0x21d1c8u, 0x1cd7f0u)) return;
L_1cd7f0:;
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(29) + 0x88u));
L_1cd7f4:;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe78))); if (c) { goto L_1cd93c; } }
L_1cd7fc:;
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(29) + 0x8eu));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x200u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe88))); if (c) { goto L_1cd938; } }
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x70u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x11cu)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(20) + BZ_W(2));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    st<uint8_t>(call, (BZ_W(2) + 0x30u), static_cast<uint8_t>(BZ_W(3))); if (call.callGuest(8, 0x1da710u, 0x1cd828u)) return; // mathfDotProduct__FP8_fvectorT0
L_1cd828:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x80u));
    BZ_F(2) = BZ_W(0);
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe88)));
    BZ_D(2) = bozo::sx32(BZ_W(20) + BZ_W(6));
    BZ_F(0) = BZ_F(0) ^ 0x80000000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(2) + 0x24u), BZ_F(0)); if (c) { goto L_1cd858; } }
    st<uint8_t>(call, (BZ_W(2) + 0x30u), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe88)));
L_1cd858:;
    BZ_D(4) = 0x520000ull;
    BZ_D(2) = 0x520000ull;
    BZ_D(17) = bozo::sx32(BZ_W(4) + 0x7a00u); // hdCurStack_527a00
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(18));
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(17) + 0x28u));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x7a40u); // hdMatStack_527a40
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x10u);
    BZ_D(4) = bozo::sx32(BZ_W(4) << 6);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2)); if (call.callGuest(8, 0x1da298u, 0x1cd884u)) return;
L_1cd884:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x11cu)));
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(4) = BZ_D(23) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1cd894u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1cd894:;
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(17) + 0x28u));
    BZ_D(3) = 0x520000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x7a40u); // hdMatStack_527a40
    BZ_D(5) = BZ_D(23) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) << 6);
    BZ_D(6) = BZ_D(30) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(3)); if (call.callGuest(8, 0x1da298u, 0x1cd8b4u)) return;
L_1cd8b4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe88)));
    BZ_D(2) = 0x520000ull;
    BZ_D(5) = BZ_D(30) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(2) + 0x53b0u); // hdWsEndPt
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(18)); if (call.callGuest(8, 0x1daef0u, 0x1cd8ccu)) return; // mathfAddVector__FP8_fvectorT0T0
L_1cd8cc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x110u)));
    BZ_D(2) = 0xfffffffffffc0000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe88))); if (c) { goto L_1cd900; } }
    BZ_D(2) = bozo::sx32(BZ_W(3) >> 18);
    BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(6));
    st<uint16_t>(call, (BZ_W(4) + 0x2eu), static_cast<uint16_t>(BZ_W(2)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x110u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(3) = bozo::sx32(BZ_W(3) >> 7); goto L_1cd924;
L_1cd900:;
    BZ_D(2) = ld<uint32_t>(call, (BZ_W(17) + 0x2cu));
    BZ_D(2) = BZ_D(2) << 32;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(6));
    BZ_D(2) = BZ_D(2) & 0x3fffull;
    st<uint16_t>(call, (BZ_W(4) + 0x2eu), static_cast<uint16_t>(BZ_W(2)));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(17) + 0x28u));
    BZ_D(3) = BZ_D(3) << 16;
    BZ_D(3) = static_cast<uint64_t>(BZ_SD(3) >> 32);
L_1cd924:;
    BZ_D(3) = BZ_D(3) & 0x7ffull;
    st<uint16_t>(call, (BZ_W(4) + 0x2cu), static_cast<uint16_t>(BZ_W(3)));
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(29) + 0x8eu));
    BZ_D(2) = bozo::sx32(BZ_W(20) + BZ_W(6));
    st<uint8_t>(call, (BZ_W(2) + 0x33u), static_cast<uint8_t>(BZ_W(3)));
L_1cd938:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe78)));
L_1cd93c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x114u)));
L_1cd940:;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, (BZ_W(29) + 0x114u), BZ_W(2));
    BZ_D(2) = BZ_SD(2) < 4ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(20) = bozo::sx32(BZ_W(20) + 0x40u); if (c) { if (call.checkpoint(32, 0x1cd5d0u)) return; goto L_1cd5d0; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdPtIndex)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u);
    st<uint32_t>(call, (BZ_W(29) + 0x114u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(29) + 0x118u), BZ_W(3)); goto L_1cd96c;
L_1cd968:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe78)));
L_1cd96c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x114u)));
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0xfffffffcu);
    BZ_D(2) = BZ_D(3) < 0x5ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, BZ_GP(sym::hdCsPtIndex), BZ_W(5)); if (c) { goto L_1cda30; } }
    BZ_D(2) = 0x4f0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x26c0u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const uint32_t target = BZ_W(4);   switch (target) { case 0x1cd99cu: goto L_1cd99c; case 0x1cd9b8u: goto L_1cd9b8; case 0x1cd9d4u: goto L_1cd9d4; case 0x1cd9f0u: goto L_1cd9f0; case 0x1cda0cu: goto L_1cda0c; default: break; } call.jumpGuest(target); return; }
L_1cd99c:;
    BZ_D(5) = bozo::sx32(BZ_W(7) + 0xb0u);
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x1cd9a8u)) return; // mathfCopyVector__FP8_fvectorT0
L_1cd9a8:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe78)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x124u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xc0u); goto L_1cda24;
L_1cd9b8:;
    BZ_D(5) = bozo::sx32(BZ_W(7) + 0xd0u);
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x1cd9c4u)) return; // mathfCopyVector__FP8_fvectorT0
L_1cd9c4:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe78)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x124u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xc0u); goto L_1cda24;
L_1cd9d4:;
    BZ_D(5) = bozo::sx32(BZ_W(7) + 0xe0u);
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x1cd9e0u)) return; // mathfCopyVector__FP8_fvectorT0
L_1cd9e0:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe78)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x124u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xd0u); goto L_1cda24;
L_1cd9f0:;
    BZ_D(5) = bozo::sx32(BZ_W(7) + 0xe0u);
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x1cd9fcu)) return; // mathfCopyVector__FP8_fvectorT0
L_1cd9fc:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe78)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x124u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xb0u); goto L_1cda24;
L_1cda0c:;
    BZ_D(5) = bozo::sx32(BZ_W(7) + 0xf0u);
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x1cda18u)) return; // mathfCopyVector__FP8_fvectorT0
L_1cda18:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe78)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x124u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x100u);
L_1cda24:;
     if (call.callGuest(8, 0x1daf88u, 0x1cda2cu)) return; // mathfCopyVector__FP8_fvectorT0
L_1cda2c:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe78)));
L_1cda30:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(7)));
    BZ_D(2) = 0x520000ull;
    BZ_D(3) = 0x520000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x124u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x12cu)));
    BZ_D(16) = bozo::sx32(BZ_W(2) + 0x7a00u); // hdCurStack_527a00
    BZ_D(17) = bozo::sx32(BZ_W(3) + 0x7a40u); // hdMatStack_527a40
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da298u, 0x1cda54u)) return;
L_1cda54:;
    BZ_D(18) = bozo::sx32(BZ_W(16) + 0x10u);
    BZ_D(2) = 0x520000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdEndPt_4fbe7c)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x12cu)));
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0x53b0u); if (call.callGuest(8, 0x1daef0u, 0x1cda6cu)) return; // mathfAddVector__FP8_fvectorT0T0
L_1cda6c:;
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(16) + 0x28u));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x12cu)));
    BZ_D(4) = bozo::sx32(BZ_W(4) << 6);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x130u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(17)); if (call.callGuest(8, 0x1da1e8u, 0x1cda84u)) return;
L_1cda84:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x11cu)));
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x130u))); if (call.callGuest(8, 0x1daef0u, 0x1cda94u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1cda94:;
    BZ_D(3) = 0x520000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x11cu)));
    BZ_D(4) = bozo::sx32(BZ_W(3) + 0x53d0u); if (call.callGuest(8, 0x1daf88u, 0x1cdaa4u)) return; // mathfCopyVector__FP8_fvectorT0
L_1cdaa4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe78)));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x12cu)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da298u, 0x1cdabcu)) return;
L_1cdabc:;
    BZ_D(2) = 0x520000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdEndPt_4fbe7c)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x12cu)));
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0x53c0u); if (call.callGuest(8, 0x1daef0u, 0x1cdad0u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1cdad0:;
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(16) + 0x28u));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x12cu)));
    BZ_D(4) = bozo::sx32(BZ_W(4) << 6);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x130u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(17)); if (call.callGuest(8, 0x1da1e8u, 0x1cdae8u)) return;
L_1cdae8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x120u)));
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x130u))); if (call.callGuest(8, 0x1daef0u, 0x1cdaf8u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1cdaf8:;
    BZ_D(3) = 0x520000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x120u)));
    BZ_D(4) = bozo::sx32(BZ_W(3) + 0x53e0u); if (call.callGuest(8, 0x1daf88u, 0x1cdb08u)) return; // mathfCopyVector__FP8_fvectorT0
L_1cdb08:;
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(29) + 0x100u));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(29) + 0x104u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x108u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0xf0u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0xf4u));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(29) + 0xf8u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x138u)));
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(29) + 0x24u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(29) + 0x28u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x34u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(29) + 0x38u), BZ_F(3)); if (call.callGuest(8, 0x1eeafcu, 0x1cdb44u)) return; // sysZeroQBuf
L_1cdb44:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x110u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x138u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0xcu)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x128u))); if (call.callGuest(8, 0x201650u, 0x1cdb58u)) return; // bspVecTest__FP8_hierbspP12_linesegmentP10_bspresult
L_1cdb58:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(29) + 0xb8u))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = ld<uint16_t>(call, (BZ_W(29) + 0xb8u)); if (c) { goto L_1cdbc0; } }
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(29) + 0xf0u));
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0xc0u);
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(29) + 0xf4u));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(29) + 0xf8u));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x100u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x104u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x108u));
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(29) + 0x24u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(29) + 0x28u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x34u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x38u), BZ_F(2)); if (call.callGuest(8, 0x1eeafcu, 0x1cdba4u)) return; // sysZeroQBuf
L_1cdba4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x110u)));
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x128u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xcu))); if (call.callGuest(8, 0x201650u, 0x1cdbb8u)) return; // bspVecTest__FP8_hierbspP12_linesegmentP10_bspresult
L_1cdbb8:;
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(29) + 0xb8u)); goto L_1cdbc4;
L_1cdbc0:;
    st<uint16_t>(call, (BZ_W(29) + 0xe8u), static_cast<uint16_t>(BZ_W(0)));
L_1cdbc4:;
    st<uint32_t>(call, BZ_GP(sym::hdBothInCollision_4fbe98), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::hdStartPtOut), BZ_W(0));
    { const bool c = BZ_D(4) != BZ_D(0); st<uint32_t>(call, BZ_GP(sym::hdEndPtOut), BZ_W(0)); if (c) { goto L_1cdc1c; } }
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(29) + 0xbeu));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x200u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1cdc04; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x114u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe88)));
    BZ_D(18) = bozo::sx32(BZ_W(4) << 6);
    st<uint32_t>(call, BZ_GP(sym::hdBothInCollision_4fbe98), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(18) + BZ_W(2));
    st<uint8_t>(call, (BZ_W(2) + 0x30u), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(29) + 0xb8u)); goto L_1cdc0c;
L_1cdc04:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x114u)));
    BZ_D(18) = bozo::sx32(BZ_W(5) << 6);
L_1cdc0c:;
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(3) = ld<uint16_t>(call, (BZ_W(29) + 0xbcu)); if (c) { goto L_1cdc50; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x200u); goto L_1cdc2c;
L_1cdc1c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x114u)));
    BZ_D(18) = bozo::sx32(BZ_W(2) << 6);
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(29) + 0xbcu));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x200u);
L_1cdc2c:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(29) + 0xe8u)))); if (c) { goto L_1cdc54; } }
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(29) + 0xbeu));
    { const bool c = BZ_D(2) == BZ_D(3); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe88))); if (c) { goto L_1cdc50; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_GP(sym::hdStartPtOut), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(18) + BZ_W(2));
    st<uint8_t>(call, (BZ_W(2) + 0x30u), static_cast<uint8_t>(BZ_W(3)));
L_1cdc50:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(29) + 0xe8u))));
L_1cdc54:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = ld<uint16_t>(call, (BZ_W(29) + 0xecu)); if (c) { goto L_1cdc84; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x200u);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x114u))); goto L_1cdc88; } }
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(29) + 0xeeu));
    { const bool c = BZ_D(2) == BZ_D(3); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe88))); if (c) { goto L_1cdc84; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_GP(sym::hdEndPtOut), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(18) + BZ_W(2));
    st<uint8_t>(call, (BZ_W(2) + 0x30u), static_cast<uint8_t>(BZ_W(3)));
L_1cdc84:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x114u)));
L_1cdc88:;
    BZ_D(30) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x138u)));
    BZ_D(21) = BZ_D(18) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    BZ_D(23) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x11cu)));
    st<uint32_t>(call, (BZ_W(29) + 0x134u), BZ_W(3));
    BZ_D(17) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(20) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x12cu)));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(19) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x130u)));
    BZ_D(22) = BZ_D(0) + BZ_D(0);
L_1cdcb8:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(16) + 0x28u))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(0) + 0x200u); if (c) { goto L_1cdd58; } }
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(16) + 0x2cu));
    { const bool c = BZ_D(3) != BZ_D(5); if (c) { BZ_D(30) = bozo::sx32(BZ_W(30) + 0x1u); goto L_1cdd5c; } }
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(16) + 0x2eu));
    { const bool c = BZ_D(2) == BZ_D(3); if (c) { BZ_D(30) = bozo::sx32(BZ_W(30) + 0x1u); goto L_1cdd5c; } }
    BZ_D(4) = BZ_D(23) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1da710u, 0x1cdce8u)) return; // mathfDotProduct__FP8_fvectorT0
L_1cdce8:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x10u));
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe88)));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    BZ_D(6) = BZ_D(23) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(21) + BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(22) + BZ_W(2));
    BZ_F(0) = BZ_F(0) ^ 0x80000000u;
    st<uint32_t>(call, (BZ_W(2) + 0x24u), BZ_F(0)); if (call.callGuest(8, 0x1daf28u, 0x1cdd14u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1cdd14:;
    BZ_D(2) = 0x520000ull;
    BZ_D(3) = 0x520000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x7a00u); // hdCurStack_527a00
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x7a40u); // hdMatStack_527a40
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(2) + 0x28u));
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(6) = BZ_D(19) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) << 6);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(3)); if (call.callGuest(8, 0x1da298u, 0x1cdd3cu)) return;
L_1cdd3c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe88)));
    BZ_D(2) = 0x520000ull;
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(2) + 0x53b0u); // hdWsEndPt
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(21));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(22)); if (call.callGuest(8, 0x1daef0u, 0x1cdd58u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1cdd58:;
    BZ_D(30) = bozo::sx32(BZ_W(30) + 0x1u);
L_1cdd5c:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x30u);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x30u);
    BZ_D(2) = BZ_SD(30) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(22) = bozo::sx32(BZ_W(22) + 0x180u); if (c) { if (call.checkpoint(32, 0x1cdcb8u)) return; goto L_1cdcb8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe88)));
    BZ_D(2) = bozo::sx32(BZ_W(18) + BZ_W(2));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(2) + 0x30u))));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdBothInCollision_4fbe98))); if (c) { goto L_1cddf8; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x114u))); if (c) { goto L_1cdda0; } }
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x124u))); if (call.callGuest(8, 0x1ce458u, 0x1cdd98u)) return; // hdBothIn__FP8_fvectorT0i
L_1cdd98:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x134u))); goto L_1cddfc;
L_1cdda0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdStartPtOut)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdEndPtOut))); if (c) { goto L_1cdde0; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x114u))); if (c) { goto L_1cddcc; } }
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x124u)));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x110u))); if (call.callGuest(8, 0x1ce588u, 0x1cddc4u)) return; // hdBothOut__FP8_fvectorT0iP9_hierhead
L_1cddc4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x134u))); goto L_1cddfc;
L_1cddcc:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x124u))); if (call.callGuest(8, 0x1ce738u, 0x1cddd8u)) return; // hdStartOut__FP8_fvectorT0i
L_1cddd8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x134u))); goto L_1cddfc;
L_1cdde0:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x114u))); if (c) { goto L_1cddf8; } }
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x124u)));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x110u))); if (call.callGuest(8, 0x1ce958u, 0x1cddf8u)) return; // hdEndOut__FP8_fvectorT0iP9_hierhead
L_1cddf8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x134u)));
L_1cddfc:;
    BZ_D(2) = BZ_SD(3) < 9ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x114u), BZ_W(3)); if (c) { if (call.checkpoint(32, 0x1cd968u)) return; goto L_1cd968; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xfu);
    st<uint32_t>(call, (BZ_W(29) + 0x114u), BZ_W(4));
L_1cde10:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x114u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x110u))); if (call.callGuest(8, 0x1cdeb8u, 0x1cde1cu)) return; // hdBspNodeCheckPt__FiP12_hierbspnode
L_1cde1c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x114u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1u);
    BZ_D(2) = BZ_SD(5) < 25ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x114u), BZ_W(5)); if (c) { if (call.checkpoint(32, 0x1cde10u)) return; goto L_1cde10; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x118u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdPtIndex)));
    st<uint32_t>(call, (BZ_W(29) + 0x114u), BZ_W(3));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe78)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x114u)));
    BZ_D(4) = BZ_SD(5) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(4) == BZ_D(0); st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(2)); if (c) { goto L_1cde80; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x114u)));
L_1cde58:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x110u))); if (call.callGuest(8, 0x1cdeb8u, 0x1cde60u)) return; // hdBspNodeCheckPt__FiP12_hierbspnode
L_1cde60:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x114u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, (BZ_W(29) + 0x114u), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdPtIndex)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x114u)));
    BZ_D(2) = BZ_SD(3) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x114u))); if (c) { if (call.checkpoint(32, 0x1cde58u)) return; goto L_1cde58; } }
L_1cde80:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x1d0u));
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x1c0u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x1b0u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x1a0u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x190u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x180u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x170u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x160u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x150u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x140u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x1e0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x1f0u); return; }
}
TMB_RESUMES(0x1cd538, 0x1cd5d0u, 0x1cd618u, 0x1cd638u, 0x1cd658u, 0x1cd668u, 0x1cd680u, 0x1cd6c0u, 0x1cd6d4u, 0x1cd714u, 0x1cd73cu, 0x1cd750u, 0x1cd768u, 0x1cd778u, 0x1cd7a0u, 0x1cd7b4u, 0x1cd7f0u, 0x1cd7f4u, 0x1cd7fcu, 0x1cd828u, 0x1cd858u, 0x1cd884u, 0x1cd894u, 0x1cd8b4u, 0x1cd8ccu, 0x1cd900u, 0x1cd924u, 0x1cd938u, 0x1cd93cu, 0x1cd940u, 0x1cd968u, 0x1cd96cu, 0x1cd99cu, 0x1cd9a8u, 0x1cd9b8u, 0x1cd9c4u, 0x1cd9d4u, 0x1cd9e0u, 0x1cd9f0u, 0x1cd9fcu, 0x1cda0cu, 0x1cda18u, 0x1cda24u, 0x1cda2cu, 0x1cda30u, 0x1cda54u, 0x1cda6cu, 0x1cda84u, 0x1cda94u, 0x1cdaa4u, 0x1cdabcu, 0x1cdad0u, 0x1cdae8u, 0x1cdaf8u, 0x1cdb08u, 0x1cdb44u, 0x1cdb58u, 0x1cdba4u, 0x1cdbb8u, 0x1cdbc0u, 0x1cdbc4u, 0x1cdc04u, 0x1cdc0cu, 0x1cdc1cu, 0x1cdc2cu, 0x1cdc50u, 0x1cdc54u, 0x1cdc84u, 0x1cdc88u, 0x1cdcb8u, 0x1cdce8u, 0x1cdd14u, 0x1cdd3cu, 0x1cdd58u, 0x1cdd5cu, 0x1cdd98u, 0x1cdda0u, 0x1cddc4u, 0x1cddccu, 0x1cddd8u, 0x1cdde0u, 0x1cddf8u, 0x1cddfcu, 0x1cde10u, 0x1cde1cu, 0x1cde58u, 0x1cde60u, 0x1cde80u);

TMB_WAITS(0x1cd538);
// hdBspNodeCheckPt__FiP12_hierbspnode
TMB_ROUTINE(0x1cdeb8, "hdBspNodeCheckPt__FiP12_hierbspnode", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1cdf40u: goto L_1cdf40;
    case 0x1cdf5cu: goto L_1cdf5c;
    case 0x1cdf80u: goto L_1cdf80;
    case 0x1cdf98u: goto L_1cdf98;
    case 0x1cdfccu: goto L_1cdfcc;
    case 0x1cdfd4u: goto L_1cdfd4;
    case 0x1cdfe4u: goto L_1cdfe4;
    case 0x1cdffcu: goto L_1cdffc;
    case 0x1ce010u: goto L_1ce010;
    case 0x1ce028u: goto L_1ce028;
    case 0x1ce0b8u: goto L_1ce0b8;
    case 0x1ce0c0u: goto L_1ce0c0;
    case 0x1ce0c4u: goto L_1ce0c4;
    case 0x1ce0ccu: goto L_1ce0cc;
    case 0x1ce0e0u: goto L_1ce0e0;
    case 0x1ce0e8u: goto L_1ce0e8;
    case 0x1ce0ecu: goto L_1ce0ec;
    case 0x1ce0fcu: goto L_1ce0fc;
    case 0x1ce100u: goto L_1ce100;
    case 0x1ce13cu: goto L_1ce13c;
    case 0x1ce150u: goto L_1ce150;
    case 0x1ce190u: goto L_1ce190;
    case 0x1ce194u: goto L_1ce194;
    case 0x1ce1ccu: goto L_1ce1cc;
    case 0x1ce1e4u: goto L_1ce1e4;
    case 0x1ce1f8u: goto L_1ce1f8;
    case 0x1ce220u: goto L_1ce220;
    case 0x1ce230u: goto L_1ce230;
    case 0x1ce254u: goto L_1ce254;
    case 0x1ce268u: goto L_1ce268;
    case 0x1ce2a4u: goto L_1ce2a4;
    case 0x1ce2a8u: goto L_1ce2a8;
    case 0x1ce2b0u: goto L_1ce2b0;
    case 0x1ce2dcu: goto L_1ce2dc;
    case 0x1ce320u: goto L_1ce320;
    case 0x1ce32cu: goto L_1ce32c;
    case 0x1ce334u: goto L_1ce334;
    case 0x1ce354u: goto L_1ce354;
    case 0x1ce37cu: goto L_1ce37c;
    case 0x1ce38cu: goto L_1ce38c;
    case 0x1ce3a4u: goto L_1ce3a4;
    case 0x1ce3bcu: goto L_1ce3bc;
    case 0x1ce3f0u: goto L_1ce3f0;
    case 0x1ce414u: goto L_1ce414;
    case 0x1ce428u: goto L_1ce428;
    case 0x1ce42cu: goto L_1ce42c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffec0u);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe78)));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(16));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x130u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x120u), BZ_D(30));
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(16));
    st<uint64_t>(call, (BZ_W(29) + 0x110u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x100u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0xf0u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0xe0u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0xd0u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(17));
    st<uint32_t>(call, BZ_GP(sym::hdCsPtIndex), BZ_W(16));
    st<uint32_t>(call, (BZ_W(29) + 0x90u), BZ_W(5));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(2) + 0x8u))));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x130u)); if (c) { goto L_1ce42c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe88)));
    BZ_D(21) = bozo::sx32(BZ_W(16) << 6);
    BZ_D(2) = bozo::sx32(BZ_W(21) + BZ_W(2));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(2) + 0x30u))));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(30) = BZ_D(21) + BZ_D(0); if (c) { goto L_1ce42c; } }
    BZ_D(2) = bozo::sx32(BZ_W(16) << 4);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(20) = bozo::sx32(BZ_W(2) + 0x70u);
    BZ_D(19) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(5) = bozo::sx32(BZ_W(6) + BZ_W(20));
    st<uint32_t>(call, (BZ_W(29) + 0x94u), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u);
    BZ_D(6) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1da298u, 0x1cdf40u)) return;
L_1cdf40:;
    BZ_D(3) = 0x520000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdEndPt_4fbe7c)));
    BZ_D(17) = bozo::sx32(BZ_W(3) + 0x7a00u); // hdCurStack_527a00
    BZ_D(4) = 0x520000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x53b0u); // hdWsEndPt
    BZ_D(6) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1cdf5cu)) return; // mathfAddVector__FP8_fvectorT0T0
L_1cdf5c:;
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(17) + 0x28u));
    BZ_D(2) = 0x520000ull;
    BZ_D(18) = bozo::sx32(BZ_W(29) + 0x30u);
    BZ_D(22) = bozo::sx32(BZ_W(2) + 0x7a40u); // hdMatStack_527a40
    BZ_D(4) = bozo::sx32(BZ_W(4) << 6);
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(22)); if (call.callGuest(8, 0x1da1e8u, 0x1cdf80u)) return;
L_1cdf80:;
    BZ_D(23) = bozo::sx32(BZ_W(29) + 0x70u);
    BZ_D(5) = 0x520000ull;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x7a10u); // hdCurStack_527a00+0x10
    BZ_D(4) = BZ_D(23) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1cdf98u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1cdf98:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe78)));
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(16));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(2) + 0x3au))));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x78u)); if (c) { goto L_1cdfd4; } }
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x80u);
    BZ_D(1) = 0x40d00000ull;
    BZ_F(14) = BZ_W(1);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(29) + 0x70u));
    BZ_F(14) = bozo::fadd(ctx, BZ_F(0), BZ_F(14));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(29) + 0x74u)); if (call.callGuest(8, 0x1dc008u, 0x1cdfccu)) return; // mathfSetFVector__FP8_fvectorfff
L_1cdfcc:;
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(29) + 0x80u)); goto L_1ce100;
L_1cdfd4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdPrevMat_4fbe84)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(20));
    BZ_D(6) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1da298u, 0x1cdfe4u)) return;
L_1cdfe4:;
    BZ_D(16) = 0x520000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdStartPt_4fbe80)));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x53c0u); // hdWsStartPt
    BZ_D(6) = BZ_D(19) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1cdffcu)) return; // mathfAddVector__FP8_fvectorT0T0
L_1cdffc:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = 0x520000ull;
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x53b0u); // hdWsEndPt
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1ce010u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1ce010:;
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(17) + 0x28u));
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) << 6);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(22)); if (call.callGuest(8, 0x1da1e8u, 0x1ce028u)) return;
L_1ce028:;
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = BZ_F(4) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_F(3) = ld<uint32_t>(call, (BZ_W(29) + 0x34u)); if (c) { goto L_1ce0e8; } }
    BZ_F(0) = BZ_F(3) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x38u)); if (c) { goto L_1ce0e8; } }
    BZ_F(0) = BZ_F(2) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(17) = bozo::sx32(BZ_W(29) + 0x80u); goto L_1ce0ec; } }
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(4), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(4) = BZ_D(18) + BZ_D(0); goto L_1ce0c4; } }
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(3), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(4) = BZ_D(18) + BZ_D(0); goto L_1ce0c4; } }
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(2), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(17) = bozo::sx32(BZ_W(29) + 0x80u); if (c) { goto L_1ce0c0; } }
    BZ_D(5) = 0x520000ull;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x7a10u); // hdCurStack_527a00+0x10
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x1ce0b8u)) return; // mathfCopyVector__FP8_fvectorT0
L_1ce0b8:;
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(29) + 0x80u)); goto L_1ce100;
L_1ce0c0:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
L_1ce0c4:;
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1da778u, 0x1ce0ccu)) return; // mathfNormalize__FP8_fvectorT0
L_1ce0cc:;
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x80u);
    BZ_D(5) = BZ_D(23) + BZ_D(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1ce0e0u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1ce0e0:;
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(29) + 0x80u)); goto L_1ce100;
L_1ce0e8:;
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x80u);
L_1ce0ec:;
    BZ_D(5) = BZ_D(23) + BZ_D(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1ce0fcu)) return; // mathfAddVector__FP8_fvectorT0T0
L_1ce0fc:;
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(29) + 0x80u));
L_1ce100:;
    BZ_D(20) = bozo::sx32(BZ_W(29) + 0x40u);
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(29) + 0x84u));
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(29) + 0x88u));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x70u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x74u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x78u));
    st<uint32_t>(call, BZ_W(29), BZ_F(5));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(2)); if (call.callGuest(8, 0x1eeafcu, 0x1ce13cu)) return; // sysZeroQBuf
L_1ce13c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x90u)));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(20) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0xcu))); if (call.callGuest(8, 0x201650u, 0x1ce150u)) return; // bspVecTest__FP8_hierbspP12_linesegmentP10_bspresult
L_1ce150:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(29) + 0x68u))));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = ld<uint16_t>(call, (BZ_W(29) + 0x68u)); if (c) { goto L_1ce2b0; } }
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(29) + 0x6eu));
    BZ_D(22) = bozo::sx32(BZ_W(0) + 0x200u);
    { const bool c = BZ_D(2) == BZ_D(22); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe88))); if (c) { goto L_1ce2a8; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(21) + BZ_W(2));
    st<uint8_t>(call, (BZ_W(2) + 0x34u), static_cast<uint8_t>(BZ_W(4)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::printDebug)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe78))); if (c) { goto L_1ce194; } }
    BZ_D(4) = 0x4f0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x26d8u); if (call.callGuest(8, 0x21d1c8u, 0x1ce190u)) return;
L_1ce190:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe78)));
L_1ce194:;
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x94u)));
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdPrevMat_4fbe84)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x70u));
    BZ_F(0) = BZ_F(0) ^ 0x80000000u;
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x74u));
    BZ_F(1) = BZ_F(1) ^ 0x80000000u;
    st<uint32_t>(call, (BZ_W(29) + 0x24u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x78u));
    st<uint32_t>(call, (BZ_W(29) + 0x28u), BZ_F(0)); if (call.callGuest(8, 0x1da298u, 0x1ce1ccu)) return;
L_1ce1cc:;
    BZ_D(16) = 0x520000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdStartPt_4fbe80)));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x53c0u); // hdWsStartPt
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1ce1e4u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1ce1e4:;
    BZ_D(2) = 0x520000ull;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(2) + 0x53b0u); if (call.callGuest(8, 0x1daf28u, 0x1ce1f8u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1ce1f8:;
    BZ_D(3) = 0x520000ull;
    BZ_D(4) = 0x520000ull;
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0x7a00u); // hdCurStack_527a00
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(4) + 0x7a40u); // hdMatStack_527a40
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(2) + 0x28u));
    BZ_D(4) = bozo::sx32(BZ_W(4) << 6);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(3)); if (call.callGuest(8, 0x1da1e8u, 0x1ce220u)) return;
L_1ce220:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(23) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1ce230u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1ce230:;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x84u));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x88u));
    st<uint32_t>(call, BZ_W(29), BZ_F(2));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(0)); if (call.callGuest(8, 0x1eeafcu, 0x1ce254u)) return; // sysZeroQBuf
L_1ce254:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x90u)));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(20) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xcu))); if (call.callGuest(8, 0x201650u, 0x1ce268u)) return; // bspVecTest__FP8_hierbspP12_linesegmentP10_bspresult
L_1ce268:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(29) + 0x68u))));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = ld<uint16_t>(call, (BZ_W(29) + 0x68u)); if (c) { goto L_1ce2b0; } }
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(29) + 0x6eu));
    { const bool c = BZ_D(2) == BZ_D(22); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe88))); if (c) { goto L_1ce2a8; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(2) = bozo::sx32(BZ_W(30) + BZ_W(2));
    st<uint8_t>(call, (BZ_W(2) + 0x34u), static_cast<uint8_t>(BZ_W(4)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::printDebug)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(3) = ld<uint16_t>(call, (BZ_W(29) + 0x68u)); if (c) { goto L_1ce2a8; } }
    BZ_D(4) = 0x4f0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x26f0u); if (call.callGuest(8, 0x21d1c8u, 0x1ce2a4u)) return;
L_1ce2a4:;
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(29) + 0x68u));
L_1ce2a8:;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x130u)); if (c) { goto L_1ce42c; } }
L_1ce2b0:;
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(29) + 0x6eu));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x200u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe88))); if (c) { goto L_1ce428; } }
    BZ_D(22) = bozo::sx32(BZ_W(29) + 0x50u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = BZ_D(23) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(21) + BZ_W(2));
    BZ_D(5) = BZ_D(22) + BZ_D(0);
    st<uint8_t>(call, (BZ_W(2) + 0x30u), static_cast<uint8_t>(BZ_W(3))); if (call.callGuest(8, 0x1da710u, 0x1ce2dcu)) return; // mathfDotProduct__FP8_fvectorT0
L_1ce2dc:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe88)));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::printDebug)));
    BZ_D(2) = bozo::sx32(BZ_W(21) + BZ_W(6));
    BZ_F(12) = BZ_F(0) ^ 0x80000000u;
    { const bool c = BZ_D(3) == BZ_D(0); st<uint32_t>(call, (BZ_W(2) + 0x24u), BZ_F(12)); if (c) { goto L_1ce334; } }
    BZ_D(1) = 0x41200000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(12)));
    { const bool c = !bozo::fcond(ctx); BZ_D(16) = 0x4f0000ull; if (c) { goto L_1ce334; } }
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x2708u); if (call.callGuest(8, 0x219b38u, 0x1ce320u)) return; // fptodp
L_1ce320:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x21d1c8u, 0x1ce32cu)) return;
L_1ce32c:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe88)));
    BZ_D(2) = bozo::sx32(BZ_W(21) + BZ_W(6));
L_1ce334:;
    BZ_F(1) = BZ_W(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x24u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(3) = 0x520000ull; if (c) { goto L_1ce354; } }
    st<uint8_t>(call, (BZ_W(2) + 0x30u), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe88)));
L_1ce354:;
    BZ_D(4) = 0x520000ull;
    BZ_D(17) = bozo::sx32(BZ_W(3) + 0x7a00u);
    BZ_D(16) = bozo::sx32(BZ_W(4) + 0x7a40u); // hdMatStack_527a40
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(17) + 0x28u));
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(30));
    BZ_D(5) = BZ_D(22) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x10u);
    BZ_D(4) = bozo::sx32(BZ_W(4) << 6);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(16)); if (call.callGuest(8, 0x1da298u, 0x1ce37cu)) return;
L_1ce37c:;
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(6) = BZ_D(23) + BZ_D(0);
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1ce38cu)) return; // mathfSubVector__FP8_fvectorT0T0
L_1ce38c:;
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(17) + 0x28u));
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) << 6);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(16)); if (call.callGuest(8, 0x1da298u, 0x1ce3a4u)) return;
L_1ce3a4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe88)));
    BZ_D(2) = 0x520000ull;
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(2) + 0x53b0u); // hdWsEndPt
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(30)); if (call.callGuest(8, 0x1daef0u, 0x1ce3bcu)) return; // mathfAddVector__FP8_fvectorT0T0
L_1ce3bc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x90u)));
    BZ_D(2) = 0xfffffffffffc0000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe88))); if (c) { goto L_1ce3f0; } }
    BZ_D(2) = bozo::sx32(BZ_W(3) >> 18);
    BZ_D(4) = bozo::sx32(BZ_W(30) + BZ_W(6));
    st<uint16_t>(call, (BZ_W(4) + 0x2eu), static_cast<uint16_t>(BZ_W(2)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x90u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(3) = bozo::sx32(BZ_W(3) >> 7); goto L_1ce414;
L_1ce3f0:;
    BZ_D(2) = ld<uint32_t>(call, (BZ_W(17) + 0x2cu));
    BZ_D(2) = BZ_D(2) << 32;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(4) = bozo::sx32(BZ_W(30) + BZ_W(6));
    BZ_D(2) = BZ_D(2) & 0x3fffull;
    st<uint16_t>(call, (BZ_W(4) + 0x2eu), static_cast<uint16_t>(BZ_W(2)));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(17) + 0x28u));
    BZ_D(3) = BZ_D(3) << 16;
    BZ_D(3) = static_cast<uint64_t>(BZ_SD(3) >> 32);
L_1ce414:;
    BZ_D(3) = BZ_D(3) & 0x7ffull;
    st<uint16_t>(call, (BZ_W(4) + 0x2cu), static_cast<uint16_t>(BZ_W(3)));
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(29) + 0x6eu));
    BZ_D(2) = bozo::sx32(BZ_W(21) + BZ_W(6));
    st<uint8_t>(call, (BZ_W(2) + 0x33u), static_cast<uint8_t>(BZ_W(3)));
L_1ce428:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x130u));
L_1ce42c:;
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x120u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x110u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x100u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0xf0u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0xe0u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0xd0u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x140u); return; }
}
TMB_RESUMES(0x1cdeb8, 0x1cdf40u, 0x1cdf5cu, 0x1cdf80u, 0x1cdf98u, 0x1cdfccu, 0x1cdfd4u, 0x1cdfe4u, 0x1cdffcu, 0x1ce010u, 0x1ce028u, 0x1ce0b8u, 0x1ce0c0u, 0x1ce0c4u, 0x1ce0ccu, 0x1ce0e0u, 0x1ce0e8u, 0x1ce0ecu, 0x1ce0fcu, 0x1ce100u, 0x1ce13cu, 0x1ce150u, 0x1ce190u, 0x1ce194u, 0x1ce1ccu, 0x1ce1e4u, 0x1ce1f8u, 0x1ce220u, 0x1ce230u, 0x1ce254u, 0x1ce268u, 0x1ce2a4u, 0x1ce2a8u, 0x1ce2b0u, 0x1ce2dcu, 0x1ce320u, 0x1ce32cu, 0x1ce334u, 0x1ce354u, 0x1ce37cu, 0x1ce38cu, 0x1ce3a4u, 0x1ce3bcu, 0x1ce3f0u, 0x1ce414u, 0x1ce428u, 0x1ce42cu);

TMB_WAITS(0x1cdeb8);
// hdBothIn__FP8_fvectorT0i
TMB_ROUTINE(0x1ce458, "hdBothIn__FP8_fvectorT0i", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1ce494u: goto L_1ce494;
    case 0x1ce4c0u: goto L_1ce4c0;
    case 0x1ce4d8u: goto L_1ce4d8;
    case 0x1ce4ecu: goto L_1ce4ec;
    case 0x1ce4fcu: goto L_1ce4fc;
    case 0x1ce500u: goto L_1ce500;
    case 0x1ce530u: goto L_1ce530;
    case 0x1ce53cu: goto L_1ce53c;
    case 0x1ce560u: goto L_1ce560;
    case 0x1ce56cu: goto L_1ce56c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    BZ_D(7) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x8u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    { const bool c = BZ_D(6) != BZ_D(2); st<uint64_t>(call, BZ_W(29), BZ_D(16)); if (c) { goto L_1ce4c0; } }
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(7) + 0x8u));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(12) = ld<uint32_t>(call, BZ_W(7));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(7) + 0x4u)); if (call.callGuest(8, 0x1cebe8u, 0x1ce494u)) return; // hdAddPt__Ffffi
L_1ce494:;
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(17) + 0x8u));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(12) = ld<uint32_t>(call, BZ_W(17));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(17) + 0x4u));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); call.jumpGuest(0x1cebe8u); return; /* hdAddPt__Ffffi */
L_1ce4c0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    { const bool c = BZ_D(6) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u); if (c) { goto L_1ce4d8; } }
    BZ_D(3) = BZ_D(0) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u); goto L_1ce500;
L_1ce4d8:;
    { const bool c = BZ_D(6) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6u); if (c) { goto L_1ce4ec; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u); goto L_1ce500;
L_1ce4ec:;
    { const bool c = BZ_D(6) != BZ_D(2); BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_1ce4fc; } }
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x2u); goto L_1ce500;
L_1ce4fc:;
    BZ_D(18) = BZ_D(0) + BZ_D(0);
L_1ce500:;
    BZ_D(2) = 0x520000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(19) = bozo::sx32(BZ_W(2) + 0x5470u); // hdCornerAdded
    BZ_D(16) = bozo::sx32(BZ_W(3) + BZ_W(19));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(18) << 2); if (c) { goto L_1ce53c; } }
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(7) + 0x8u));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_F(12) = ld<uint32_t>(call, BZ_W(7));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(7) + 0x4u)); if (call.callGuest(8, 0x1cebe8u, 0x1ce530u)) return; // hdAddPt__Ffffi
L_1ce530:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_W(16), BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(18) << 2);
L_1ce53c:;
    BZ_D(16) = bozo::sx32(BZ_W(2) + BZ_W(19));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); if (c) { goto L_1ce56c; } }
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(17) + 0x8u));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_F(12) = ld<uint32_t>(call, BZ_W(17));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(17) + 0x4u)); if (call.callGuest(8, 0x1cebe8u, 0x1ce560u)) return; // hdAddPt__Ffffi
L_1ce560:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_W(16), BZ_W(2));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
L_1ce56c:;
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x1ce458, 0x1ce494u, 0x1ce4c0u, 0x1ce4d8u, 0x1ce4ecu, 0x1ce4fcu, 0x1ce500u, 0x1ce530u, 0x1ce53cu, 0x1ce560u, 0x1ce56cu);

TMB_WAITS(0x1ce458);
// hdBothOut__FP8_fvectorT0iP9_hierhead
TMB_ROUTINE(0x1ce588, "hdBothOut__FP8_fvectorT0iP9_hierhead", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1ce5e0u: goto L_1ce5e0;
    case 0x1ce5f4u: goto L_1ce5f4;
    case 0x1ce604u: goto L_1ce604;
    case 0x1ce610u: goto L_1ce610;
    case 0x1ce614u: goto L_1ce614;
    case 0x1ce62cu: goto L_1ce62c;
    case 0x1ce644u: goto L_1ce644;
    case 0x1ce65cu: goto L_1ce65c;
    case 0x1ce674u: goto L_1ce674;
    case 0x1ce688u: goto L_1ce688;
    case 0x1ce6b4u: goto L_1ce6b4;
    case 0x1ce6bcu: goto L_1ce6bc;
    case 0x1ce6ecu: goto L_1ce6ec;
    case 0x1ce6f4u: goto L_1ce6f4;
    case 0x1ce71cu: goto L_1ce71c;
    case 0x1ce720u: goto L_1ce720;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff60u);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(18));
    BZ_D(19) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(31));
    BZ_D(18) = BZ_D(7) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(17));
    { const bool c = BZ_D(18) == BZ_D(0); st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(16)); if (c) { goto L_1ce610; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(2) = BZ_D(2) & 0x3full;
    { const bool c = BZ_D(2) != BZ_D(3); if (c) { BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe88))); goto L_1ce614; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsPtIndex)));
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x40u);
    BZ_D(5) = 0x520000ull;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x6u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x53d0u); // hdRotEndPt
    st<uint32_t>(call, BZ_GP(sym::hdCsPtIndex), BZ_W(2)); if (call.callGuest(8, 0x1daf88u, 0x1ce5e0u)) return; // mathfCopyVector__FP8_fvectorT0
L_1ce5e0:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x30u);
    BZ_D(5) = 0x520000ull;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x53e0u); // hdRotStartPt
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x1ce5f4u)) return; // mathfCopyVector__FP8_fvectorT0
L_1ce5f4:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1cc2b8u, 0x1ce604u)) return; // hdLineTest__FP8_fvectorT0P20_hiercollisionvolume
L_1ce604:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsPtIndex)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xfffffffau);
    st<uint32_t>(call, BZ_GP(sym::hdCsPtIndex), BZ_W(3));
L_1ce610:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe88)));
L_1ce614:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(17) = bozo::sx32(BZ_W(19) << 6);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdEndPt_4fbe7c)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(17));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1ce62cu)) return; // mathfSubVector__FP8_fvectorT0T0
L_1ce62c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe78)));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da1e8u, 0x1ce644u)) return;
L_1ce644:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe88)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdEndPt_4fbe7c)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(17));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x180u); if (call.callGuest(8, 0x1daf28u, 0x1ce65cu)) return; // mathfSubVector__FP8_fvectorT0T0
L_1ce65c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe78)));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da1e8u, 0x1ce674u)) return;
L_1ce674:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    { const bool c = BZ_D(19) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6u); if (c) { goto L_1ce688; } }
    { const bool c = BZ_D(19) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x8u); if (c) { goto L_1ce6bc; } }
L_1ce688:;
    BZ_F(12) = ld<uint32_t>(call, BZ_W(29));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(1) = 0x3f000000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(12) = bozo::fadd(ctx, BZ_F(12), BZ_F(0));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(1)); if (call.callGuest(8, 0x1cebe8u, 0x1ce6b4u)) return; // hdAddPt__Ffffi
L_1ce6b4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x90u)); goto L_1ce720;
L_1ce6bc:;
    { const bool c = BZ_D(19) != BZ_D(2); BZ_F(13) = ld<uint32_t>(call, (BZ_W(29) + 0x4u)); if (c) { goto L_1ce6f4; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x14u));
    BZ_D(1) = 0x3f000000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(13) = bozo::fadd(ctx, BZ_F(13), BZ_F(0));
    BZ_F(12) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(13) = bozo::fmul(ctx, BZ_F(13), BZ_F(1)); if (call.callGuest(8, 0x1cebe8u, 0x1ce6ecu)) return; // hdAddPt__Ffffi
L_1ce6ec:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x90u)); goto L_1ce720;
L_1ce6f4:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x14u));
    BZ_D(1) = 0x3f000000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(13) = bozo::fadd(ctx, BZ_F(13), BZ_F(0));
    BZ_F(12) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(13) = bozo::fmul(ctx, BZ_F(13), BZ_F(1)); if (call.callGuest(8, 0x1cebe8u, 0x1ce71cu)) return; // hdAddPt__Ffffi
L_1ce71c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
L_1ce720:;
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xa0u); return; }
}
TMB_RESUMES(0x1ce588, 0x1ce5e0u, 0x1ce5f4u, 0x1ce604u, 0x1ce610u, 0x1ce614u, 0x1ce62cu, 0x1ce644u, 0x1ce65cu, 0x1ce674u, 0x1ce688u, 0x1ce6b4u, 0x1ce6bcu, 0x1ce6ecu, 0x1ce6f4u, 0x1ce71cu, 0x1ce720u);

TMB_WAITS(0x1ce588);
// hdStartOut__FP8_fvectorT0i
TMB_ROUTINE(0x1ce738, "hdStartOut__FP8_fvectorT0i", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1ce768u: goto L_1ce768;
    case 0x1ce780u: goto L_1ce780;
    case 0x1ce79cu: goto L_1ce79c;
    case 0x1ce7b4u: goto L_1ce7b4;
    case 0x1ce7c8u: goto L_1ce7c8;
    case 0x1ce814u: goto L_1ce814;
    case 0x1ce834u: goto L_1ce834;
    case 0x1ce870u: goto L_1ce870;
    case 0x1ce878u: goto L_1ce878;
    case 0x1ce8a0u: goto L_1ce8a0;
    case 0x1ce8c4u: goto L_1ce8c4;
    case 0x1ce8d8u: goto L_1ce8d8;
    case 0x1ce8e0u: goto L_1ce8e0;
    case 0x1ce8f8u: goto L_1ce8f8;
    case 0x1ce900u: goto L_1ce900;
    case 0x1ce928u: goto L_1ce928;
    case 0x1ce92cu: goto L_1ce92c;
    case 0x1ce934u: goto L_1ce934;
    case 0x1ce940u: goto L_1ce940;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff90u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    BZ_D(18) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(31));
    BZ_D(17) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(19));
    { const bool c = BZ_D(17) != BZ_D(2); st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16)); if (c) { goto L_1ce768; } }
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x1u); goto L_1ce780;
L_1ce768:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u);
    { const bool c = BZ_D(17) == BZ_D(2); BZ_D(19) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1ce780; } }
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(2) = BZ_D(17) ^ 0x6ull;
    if (BZ_D(2) != 0) BZ_D(19) = BZ_D(0);
L_1ce780:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe88)));
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(5) = bozo::sx32(BZ_W(17) << 6);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdEndPt_4fbe7c)));
    BZ_D(5) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1ce79cu)) return; // mathfSubVector__FP8_fvectorT0T0
L_1ce79c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe78)));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da1e8u, 0x1ce7b4u)) return;
L_1ce7b4:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    { const bool c = BZ_D(17) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6u); if (c) { goto L_1ce7c8; } }
    { const bool c = BZ_D(17) != BZ_D(2); BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x4u)); if (c) { goto L_1ce834; } }
L_1ce7c8:;
    BZ_F(2) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(12) = ld<uint32_t>(call, BZ_W(18));
    BZ_D(1) = 0x40a00000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = bozo::fsub(ctx, BZ_F(2), BZ_F(12));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = 0x520000ull; if (c) { goto L_1ce814; } }
    BZ_D(4) = bozo::sx32(BZ_W(19) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x5470u);
    BZ_D(16) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u)); if (c) { goto L_1ce940; } }
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(18) + 0x8u));
    BZ_D(4) = BZ_D(0) + BZ_D(0); goto L_1ce928;
L_1ce814:;
    BZ_F(0) = bozo::fadd(ctx, BZ_F(2), BZ_F(12));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_D(1) = 0x3f000000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(12) = bozo::fmul(ctx, BZ_F(0), BZ_F(12)); goto L_1ce8f8;
L_1ce834:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(18) + 0x4u));
    BZ_D(1) = 0x40a00000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = bozo::fsub(ctx, BZ_F(2), BZ_F(13));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x8u); if (c) { goto L_1ce8a0; } }
    { const bool c = BZ_D(17) != BZ_D(2); BZ_D(2) = 0x520000ull; if (c) { goto L_1ce878; } }
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(18) + 0x8u));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(12) = ld<uint32_t>(call, BZ_W(18)); if (call.callGuest(8, 0x1cebe8u, 0x1ce870u)) return; // hdAddPt__Ffffi
L_1ce870:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u)); goto L_1ce940;
L_1ce878:;
    BZ_D(4) = bozo::sx32(BZ_W(19) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x5470u);
    BZ_D(16) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u)); if (c) { goto L_1ce940; } }
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(18) + 0x8u));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_F(12) = ld<uint32_t>(call, BZ_W(18)); goto L_1ce92c;
L_1ce8a0:;
    { const bool c = BZ_D(17) != BZ_D(2); BZ_F(0) = bozo::fadd(ctx, BZ_F(2), BZ_F(13)); if (c) { goto L_1ce8e0; } }
    BZ_F(12) = ld<uint32_t>(call, BZ_W(29));
    BZ_D(1) = 0x3f000000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(13) = bozo::fmul(ctx, BZ_F(0), BZ_F(13)); if (call.callGuest(8, 0x1cebe8u, 0x1ce8c4u)) return; // hdAddPt__Ffffi
L_1ce8c4:;
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(18) + 0x8u));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(12) = ld<uint32_t>(call, BZ_W(18));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(18) + 0x4u)); if (call.callGuest(8, 0x1cebe8u, 0x1ce8d8u)) return; // hdAddPt__Ffffi
L_1ce8d8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u)); goto L_1ce940;
L_1ce8e0:;
    BZ_F(12) = ld<uint32_t>(call, BZ_W(29));
    BZ_D(1) = 0x3f000000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(13) = bozo::fmul(ctx, BZ_F(0), BZ_F(13));
L_1ce8f8:;
     if (call.callGuest(8, 0x1cebe8u, 0x1ce900u)) return; // hdAddPt__Ffffi
L_1ce900:;
    BZ_D(2) = 0x520000ull;
    BZ_D(4) = bozo::sx32(BZ_W(19) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x5470u); // hdCornerAdded
    BZ_D(16) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u)); if (c) { goto L_1ce940; } }
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(18) + 0x8u));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_F(12) = ld<uint32_t>(call, BZ_W(18));
L_1ce928:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(18) + 0x4u));
L_1ce92c:;
     if (call.callGuest(8, 0x1cebe8u, 0x1ce934u)) return; // hdAddPt__Ffffi
L_1ce934:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_W(16), BZ_W(2));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
L_1ce940:;
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); return; }
}
TMB_RESUMES(0x1ce738, 0x1ce768u, 0x1ce780u, 0x1ce79cu, 0x1ce7b4u, 0x1ce7c8u, 0x1ce814u, 0x1ce834u, 0x1ce870u, 0x1ce878u, 0x1ce8a0u, 0x1ce8c4u, 0x1ce8d8u, 0x1ce8e0u, 0x1ce8f8u, 0x1ce900u, 0x1ce928u, 0x1ce92cu, 0x1ce934u, 0x1ce940u);

TMB_WAITS(0x1ce738);
// hdEndOut__FP8_fvectorT0iP9_hierhead
TMB_ROUTINE(0x1ce958, "hdEndOut__FP8_fvectorT0iP9_hierhead", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1ce9b8u: goto L_1ce9b8;
    case 0x1ce9ccu: goto L_1ce9cc;
    case 0x1ce9dcu: goto L_1ce9dc;
    case 0x1ce9e8u: goto L_1ce9e8;
    case 0x1ce9ecu: goto L_1ce9ec;
    case 0x1ce9fcu: goto L_1ce9fc;
    case 0x1cea08u: goto L_1cea08;
    case 0x1cea28u: goto L_1cea28;
    case 0x1cea40u: goto L_1cea40;
    case 0x1cea54u: goto L_1cea54;
    case 0x1ceaa0u: goto L_1ceaa0;
    case 0x1ceac0u: goto L_1ceac0;
    case 0x1ceafcu: goto L_1ceafc;
    case 0x1ceb04u: goto L_1ceb04;
    case 0x1ceb2cu: goto L_1ceb2c;
    case 0x1ceb50u: goto L_1ceb50;
    case 0x1ceb64u: goto L_1ceb64;
    case 0x1ceb6cu: goto L_1ceb6c;
    case 0x1ceb84u: goto L_1ceb84;
    case 0x1ceb8cu: goto L_1ceb8c;
    case 0x1cebb4u: goto L_1cebb4;
    case 0x1cebb8u: goto L_1cebb8;
    case 0x1cebc0u: goto L_1cebc0;
    case 0x1cebccu: goto L_1cebcc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff60u);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(19));
    BZ_D(20) = BZ_D(7) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(18));
    BZ_D(19) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(31));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(17));
    { const bool c = BZ_D(20) == BZ_D(0); st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(16)); if (c) { goto L_1ce9e8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(20)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(2) = BZ_D(2) & 0x3full;
    { const bool c = BZ_D(2) != BZ_D(3); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_1ce9ec; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsPtIndex)));
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x30u);
    BZ_D(5) = 0x520000ull;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x6u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x53d0u); // hdRotEndPt
    st<uint32_t>(call, BZ_GP(sym::hdCsPtIndex), BZ_W(2)); if (call.callGuest(8, 0x1daf88u, 0x1ce9b8u)) return; // mathfCopyVector__FP8_fvectorT0
L_1ce9b8:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(5) = 0x520000ull;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x53e0u); // hdRotStartPt
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x1ce9ccu)) return; // mathfCopyVector__FP8_fvectorT0
L_1ce9cc:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1cc2b8u, 0x1ce9dcu)) return; // hdLineTest__FP8_fvectorT0P20_hiercollisionvolume
L_1ce9dc:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsPtIndex)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xfffffffau);
    st<uint32_t>(call, BZ_GP(sym::hdCsPtIndex), BZ_W(3));
L_1ce9e8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
L_1ce9ec:;
    { const bool c = BZ_D(19) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u); if (c) { goto L_1ce9fc; } }
    BZ_D(17) = BZ_D(0) + BZ_D(0); goto L_1cea08;
L_1ce9fc:;
    { const bool c = BZ_D(19) == BZ_D(2); BZ_D(17) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_1cea08; } }
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x3u);
L_1cea08:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe88)));
    BZ_D(2) = bozo::sx32(BZ_W(19) << 6);
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdEndPt_4fbe7c)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x180u); if (call.callGuest(8, 0x1daf28u, 0x1cea28u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1cea28:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe78)));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da1e8u, 0x1cea40u)) return;
L_1cea40:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    { const bool c = BZ_D(19) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6u); if (c) { goto L_1cea54; } }
    { const bool c = BZ_D(19) != BZ_D(2); BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x4u)); if (c) { goto L_1ceac0; } }
L_1cea54:;
    BZ_F(2) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(12) = ld<uint32_t>(call, BZ_W(18));
    BZ_D(1) = 0x40a00000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = bozo::fsub(ctx, BZ_F(2), BZ_F(12));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = 0x520000ull; if (c) { goto L_1ceaa0; } }
    BZ_D(4) = bozo::sx32(BZ_W(17) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x5470u);
    BZ_D(16) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x90u)); if (c) { goto L_1cebcc; } }
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(18) + 0x8u));
    BZ_D(4) = BZ_D(0) + BZ_D(0); goto L_1cebb4;
L_1ceaa0:;
    BZ_F(0) = bozo::fadd(ctx, BZ_F(2), BZ_F(12));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_D(1) = 0x3f000000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(12) = bozo::fmul(ctx, BZ_F(0), BZ_F(12)); goto L_1ceb84;
L_1ceac0:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(18) + 0x4u));
    BZ_D(1) = 0x40a00000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = bozo::fsub(ctx, BZ_F(2), BZ_F(13));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x8u); if (c) { goto L_1ceb2c; } }
    { const bool c = BZ_D(19) != BZ_D(2); BZ_D(2) = 0x520000ull; if (c) { goto L_1ceb04; } }
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(18) + 0x8u));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(12) = ld<uint32_t>(call, BZ_W(18)); if (call.callGuest(8, 0x1cebe8u, 0x1ceafcu)) return; // hdAddPt__Ffffi
L_1ceafc:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x90u)); goto L_1cebcc;
L_1ceb04:;
    BZ_D(4) = bozo::sx32(BZ_W(17) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x5470u);
    BZ_D(16) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x90u)); if (c) { goto L_1cebcc; } }
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(18) + 0x8u));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_F(12) = ld<uint32_t>(call, BZ_W(18)); goto L_1cebb8;
L_1ceb2c:;
    { const bool c = BZ_D(19) != BZ_D(2); BZ_F(0) = bozo::fadd(ctx, BZ_F(2), BZ_F(13)); if (c) { goto L_1ceb6c; } }
    BZ_F(12) = ld<uint32_t>(call, BZ_W(29));
    BZ_D(1) = 0x3f000000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(13) = bozo::fmul(ctx, BZ_F(0), BZ_F(13)); if (call.callGuest(8, 0x1cebe8u, 0x1ceb50u)) return; // hdAddPt__Ffffi
L_1ceb50:;
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(18) + 0x8u));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(12) = ld<uint32_t>(call, BZ_W(18));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(18) + 0x4u)); if (call.callGuest(8, 0x1cebe8u, 0x1ceb64u)) return; // hdAddPt__Ffffi
L_1ceb64:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x90u)); goto L_1cebcc;
L_1ceb6c:;
    BZ_F(12) = ld<uint32_t>(call, BZ_W(29));
    BZ_D(1) = 0x3f000000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(13) = bozo::fmul(ctx, BZ_F(0), BZ_F(13));
L_1ceb84:;
     if (call.callGuest(8, 0x1cebe8u, 0x1ceb8cu)) return; // hdAddPt__Ffffi
L_1ceb8c:;
    BZ_D(2) = 0x520000ull;
    BZ_D(4) = bozo::sx32(BZ_W(17) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x5470u); // hdCornerAdded
    BZ_D(16) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x90u)); if (c) { goto L_1cebcc; } }
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(18) + 0x8u));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_F(12) = ld<uint32_t>(call, BZ_W(18));
L_1cebb4:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(18) + 0x4u));
L_1cebb8:;
     if (call.callGuest(8, 0x1cebe8u, 0x1cebc0u)) return; // hdAddPt__Ffffi
L_1cebc0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_W(16), BZ_W(2));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
L_1cebcc:;
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xa0u); return; }
}
TMB_RESUMES(0x1ce958, 0x1ce9b8u, 0x1ce9ccu, 0x1ce9dcu, 0x1ce9e8u, 0x1ce9ecu, 0x1ce9fcu, 0x1cea08u, 0x1cea28u, 0x1cea40u, 0x1cea54u, 0x1ceaa0u, 0x1ceac0u, 0x1ceafcu, 0x1ceb04u, 0x1ceb2cu, 0x1ceb50u, 0x1ceb64u, 0x1ceb6cu, 0x1ceb84u, 0x1ceb8cu, 0x1cebb4u, 0x1cebb8u, 0x1cebc0u, 0x1cebccu);

TMB_WAITS(0x1ce958);
// hdAddPt__Ffffi
TMB_ROUTINE(0x1cebe8, "hdAddPt__Ffffi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1cec10u: goto L_1cec10;
    case 0x1cec28u: goto L_1cec28;
    case 0x1cec74u: goto L_1cec74;
    case 0x1cec78u: goto L_1cec78;
    case 0x1cec80u: goto L_1cec80;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdPtIndex)));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe78)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x70u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2)); if (call.callGuest(8, 0x1dc008u, 0x1cec10u)) return; // mathfSetFVector__FP8_fvectorfff
L_1cec10:;
    { const bool c = BZ_D(16) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe78))); if (c) { goto L_1cec28; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdPtIndex)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint8_t>(call, (BZ_W(2) + 0x3au), static_cast<uint8_t>(BZ_W(4)));
L_1cec28:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdPtIndex)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe78)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint8_t>(call, (BZ_W(3) + 0x8u), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdPtIndex)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    BZ_D(2) = BZ_SD(3) < 50ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, BZ_GP(sym::hdPtIndex), BZ_W(3)); if (c) { goto L_1cec80; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::printDebug)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = 0x4f0000ull; if (c) { goto L_1cec78; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe78)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x2728u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(5) = bozo::sx32(BZ_W(5) >> 18); if (call.callGuest(8, 0x21d1c8u, 0x1cec74u)) return;
L_1cec74:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdPtIndex)));
L_1cec78:;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    st<uint32_t>(call, BZ_GP(sym::hdPtIndex), BZ_W(3));
L_1cec80:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1cebe8, 0x1cec10u, 0x1cec28u, 0x1cec74u, 0x1cec78u, 0x1cec80u);

TMB_WAITS(0x1cebe8);
}
