// TMB decompilation: clapper, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// InitBefore__8Clappers
TMB_ROUTINE(0x1151d8, "InitBefore__8Clappers", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1151f0u: goto L_1151f0;
    case 0x115218u: goto L_115218;
    default: break;
    }
    st<uint32_t>(call, (BZ_W(4) + 0x40u), BZ_W(0));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3u);
    st<uint32_t>(call, (BZ_W(4) + 0x4cu), BZ_W(0));
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x30u);
    st<uint32_t>(call, (BZ_W(4) + 0x58u), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(4) + 0x2cu);
L_1151f0:;
    st<uint32_t>(call, BZ_W(2), BZ_W(0));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffffcu);
    { const bool c = BZ_SD(3) >= 0;  if (c) { if (call.checkpoint(32, 0x1151f0u)) return; goto L_1151f0; } }
    BZ_D(4) = bozo::sx32(BZ_W(5) + 0xcu);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3u);
L_115218:;
    st<uint32_t>(call, BZ_W(4), BZ_W(0));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xfffffffcu);
    { const bool c = BZ_SD(3) >= 0;  if (c) { if (call.checkpoint(32, 0x115218u)) return; goto L_115218; } }
    { return; }
}
TMB_RESUMES(0x1151d8, 0x1151f0u, 0x115218u);

// Init__8Clappers
TMB_ROUTINE(0x115240, "Init__8Clappers", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x115290u: goto L_115290;
    case 0x11529cu: goto L_11529c;
    case 0x1152d0u: goto L_1152d0;
    case 0x1152ecu: goto L_1152ec;
    case 0x115318u: goto L_115318;
    case 0x11532cu: goto L_11532c;
    case 0x115334u: goto L_115334;
    case 0x115368u: goto L_115368;
    case 0x115384u: goto L_115384;
    case 0x1153b8u: goto L_1153b8;
    case 0x1153ccu: goto L_1153cc;
    case 0x1153d4u: goto L_1153d4;
    case 0x1153e0u: goto L_1153e0;
    case 0x115400u: goto L_115400;
    case 0x115408u: goto L_115408;
    case 0x115414u: goto L_115414;
    case 0x115424u: goto L_115424;
    case 0x115430u: goto L_115430;
    case 0x115458u: goto L_115458;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(3) = 0x1b0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x38u), BZ_F(21));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x7u);
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(20));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db0u)));
    { const bool c = BZ_D(3) == BZ_D(4); BZ_D(2) = BZ_SD(3) < 8ll ? 1u : 0u; if (c) { goto L_115334; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_115290; } }
    { const bool c = BZ_D(3) == BZ_D(2);  if (c) { goto L_11529c; } }
    st<uint32_t>(call, (BZ_W(16) + 0x40u), BZ_W(0)); goto L_1153d4;
L_115290:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x13u);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { st<uint32_t>(call, (BZ_W(16) + 0x40u), BZ_W(0)); goto L_1153d4; } }
L_11529c:;
    BZ_D(1) = 0x42480000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2719u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x271au);
    BZ_D(1) = 0xffffffffc3e00000ull;
    BZ_F(12) = BZ_W(1);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff88ecu));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(16) + 0x70u), BZ_W(2));
    BZ_F(14) = BZ_F(20);
    st<uint32_t>(call, (BZ_W(16) + 0x74u), BZ_W(3));
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0x4cu); if (call.callGuest(8, 0x1dc008u, 0x1152d0u)) return; // mathfSetFVector__FP8_fvectorfff
L_1152d0:;
    BZ_D(1) = 0xffffffffc2de0000ull;
    BZ_F(12) = BZ_W(1);
    BZ_F(14) = BZ_F(20);
    BZ_D(1) = 0xffffffffc3d80000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x10u); if (call.callGuest(8, 0x1dc008u, 0x1152ecu)) return; // mathfSetFVector__FP8_fvectorfff
L_1152ec:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff88f0u));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x40u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff88f4u));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x13ecu);
    st<uint32_t>(call, (BZ_W(16) + 0x68u), BZ_F(1));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(16) + 0x64u), BZ_F(0));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(16) + 0x5cu), BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0x60u), BZ_F(0)); if (call.callGuest(8, 0x1bdc20u, 0x115318u)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_115318:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x13ecu);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x1bdc20u, 0x11532cu)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_11532c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x40u))); goto L_1153e0;
L_115334:;
    BZ_F(20) = BZ_W(0);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2776u);
    BZ_D(1) = 0x42200000ull;
    BZ_F(21) = BZ_W(1);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2775u);
    BZ_D(1) = 0xffffffffc3390000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(16) + 0x70u), BZ_W(2));
    BZ_F(13) = BZ_F(20);
    st<uint32_t>(call, (BZ_W(16) + 0x74u), BZ_W(3));
    BZ_F(14) = BZ_F(21); if (call.callGuest(8, 0x1dc008u, 0x115368u)) return; // mathfSetFVector__FP8_fvectorfff
L_115368:;
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0x4cu);
    BZ_D(1) = 0x43430000ull;
    BZ_F(12) = BZ_W(1);
    BZ_F(14) = BZ_F(21);
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x10u);
    BZ_F(13) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x115384u)) return; // mathfSetFVector__FP8_fvectorfff
L_115384:;
    BZ_D(1) = 0xffffffffbf800000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x40u);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x13edu);
    st<uint32_t>(call, (BZ_W(16) + 0x64u), BZ_F(20));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(16) + 0x5cu), BZ_F(20));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0xau);
    st<uint32_t>(call, (BZ_W(16) + 0x60u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0x68u), BZ_F(0)); if (call.callGuest(8, 0x1bdc20u, 0x1153b8u)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_1153b8:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x13edu);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0xbu); if (call.callGuest(8, 0x1bdc20u, 0x1153ccu)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_1153cc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x40u))); goto L_1153e0;
L_1153d4:;
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0x4cu);
    st<uint32_t>(call, (BZ_W(16) + 0x4cu), BZ_W(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x40u)));
L_1153e0:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(16) + 0x58u), BZ_W(0)); goto L_115424; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4cu)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(16) + 0x58u), BZ_W(0)); goto L_115424; } }
    BZ_F(12) = BZ_W(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1bdf90u, 0x115400u)) return; // animationSetToFrame__FR11_animHandlef
L_115400:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1be3a0u, 0x115408u)) return; // animationResetSpeed__FR11_animHandle
L_115408:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1bde30u, 0x115414u)) return; // animationStart__FR11_animHandleb
L_115414:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x78u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(16) + 0x6cu), BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x58u), BZ_W(3));
L_115424:;
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x2cu);
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x30u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
L_115430:;
    st<uint32_t>(call, BZ_W(3), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xfffffffcu);
    { const bool c = BZ_SD(2) >= 0;  if (c) { if (call.checkpoint(32, 0x115430u)) return; goto L_115430; } }
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xcu);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
L_115458:;
    st<uint32_t>(call, BZ_W(4), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xfffffffcu);
    { const bool c = BZ_SD(2) >= 0;  if (c) { if (call.checkpoint(32, 0x115458u)) return; goto L_115458; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x38u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x115240, 0x115290u, 0x11529cu, 0x1152d0u, 0x1152ecu, 0x115318u, 0x11532cu, 0x115334u, 0x115368u, 0x115384u, 0x1153b8u, 0x1153ccu, 0x1153d4u, 0x1153e0u, 0x115400u, 0x115408u, 0x115414u, 0x115424u, 0x115430u, 0x115458u);

TMB_WAITS(0x115240);
// ClapperClearHits__8Clappers
TMB_ROUTINE(0x115490, "ClapperClearHits__8Clappers", leaf, none)
{
    TMB_LIFTED;
    st<uint32_t>(call, (BZ_W(4) + 0x80u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(4) + 0x78u), BZ_W(0));
    { st<uint32_t>(call, (BZ_W(4) + 0x7cu), BZ_W(0)); return; }
}

TMB_WAITS(0x115490);
// ClapperCheck__8Clappers
TMB_ROUTINE(0x1154a0, "ClapperCheck__8Clappers", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1154e4u: goto L_1154e4;
    case 0x1154ecu: goto L_1154ec;
    case 0x115508u: goto L_115508;
    case 0x115514u: goto L_115514;
    case 0x11553cu: goto L_11553c;
    case 0x115548u: goto L_115548;
    case 0x11555cu: goto L_11555c;
    case 0x115560u: goto L_115560;
    case 0x115578u: goto L_115578;
    case 0x11558cu: goto L_11558c;
    case 0x11559cu: goto L_11559c;
    case 0x1155a4u: goto L_1155a4;
    case 0x1155b8u: goto L_1155b8;
    case 0x1155c0u: goto L_1155c0;
    case 0x1155dcu: goto L_1155dc;
    case 0x115608u: goto L_115608;
    case 0x115610u: goto L_115610;
    case 0x115620u: goto L_115620;
    case 0x11562cu: goto L_11562c;
    case 0x115634u: goto L_115634;
    case 0x115650u: goto L_115650;
    case 0x115660u: goto L_115660;
    case 0x115668u: goto L_115668;
    case 0x115688u: goto L_115688;
    case 0x11569cu: goto L_11569c;
    case 0x1156a4u: goto L_1156a4;
    case 0x1156a8u: goto L_1156a8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x58u)));
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(3) = BZ_D(4) < 0x6ull ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = 0x4e0000ull; if (c) { goto L_1156a4; } }
    BZ_D(3) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4ce0u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const uint32_t target = BZ_W(4);   switch (target) { case 0x1154e4u: goto L_1154e4; case 0x11559cu: goto L_11559c; case 0x1155b8u: goto L_1155b8; case 0x115608u: goto L_115608; case 0x11562cu: goto L_11562c; case 0x115660u: goto L_115660; default: break; } call.jumpGuest(target); return; }
L_1154e4:;
     if (call.callGuest(8, 0x1f6a50u, 0x1154ecu)) return; // timerGetFieldsLastFrame__Fv
L_1154ec:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x6cu)));
    BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(2));
    { const bool c = BZ_SD(3) > 0; st<uint32_t>(call, (BZ_W(18) + 0x6cu), BZ_W(3)); if (c) { goto L_11553c; } }
    BZ_D(16) = bozo::sx32(BZ_W(18) + 0x40u);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1be3a0u, 0x115508u)) return; // animationResetSpeed__FR11_animHandle
L_115508:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1bde30u, 0x115514u)) return; // animationStart__FR11_animHandleb
L_115514:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x78u);
    st<uint32_t>(call, (BZ_W(18) + 0x6cu), BZ_W(2));
    st<uint32_t>(call, (BZ_W(18) + 0x58u), BZ_W(3));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); call.jumpGuest(0x17d988u); return; /* playClapperSound__Fv */
L_11553c:;
    BZ_D(16) = bozo::sx32(BZ_W(18) + 0x20u);
    BZ_D(17) = BZ_D(0) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x30u);
L_115548:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (c) { goto L_115560; } }
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x115b28u, 0x11555cu)) return; // ReattachCamera__7TheGamei
L_11555c:;
    st<uint32_t>(call, BZ_W(16), BZ_W(0));
L_115560:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = BZ_SD(17) < 4ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(16) + 0x4u); if (c) { if (call.checkpoint(32, 0x115548u)) return; goto L_115548; } }
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x3u);
L_115578:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(17) + 0xffffffffu); if (c) { goto L_11558c; } }
    st<uint8_t>(call, (BZ_W(2) + 0x480u), static_cast<uint8_t>(BZ_W(0)));
    st<uint32_t>(call, BZ_W(4), BZ_W(0));
L_11558c:;
    { const bool c = BZ_SD(17) >= 0; BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4u); if (c) { if (call.checkpoint(32, 0x115578u)) return; goto L_115578; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); goto L_1156a8;
L_11559c:;
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x40u); if (call.callGuest(8, 0x1be660u, 0x1155a4u)) return; // animationIsRunning__FR11_animHandle
L_1155a4:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_1156a8; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3cu); goto L_115620;
L_1155b8:;
     if (call.callGuest(8, 0x1f6a50u, 0x1155c0u)) return; // timerGetFieldsLastFrame__Fv
L_1155c0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x6cu)));
    BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(2));
    { const bool c = BZ_SD(3) > 0; st<uint32_t>(call, (BZ_W(18) + 0x6cu), BZ_W(3)); if (c) { goto L_1156a4; } }
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x4cu);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1bde30u, 0x1155dcu)) return; // animationStart__FR11_animHandleb
L_1155dc:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xb4u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x4u);
    st<uint32_t>(call, (BZ_W(18) + 0x6cu), BZ_W(2));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(18) + 0x58u), BZ_W(3));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); call.jumpGuest(0x115490u); return; /* ClapperClearHits__8Clappers */
L_115608:;
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x4cu); if (call.callGuest(8, 0x1be660u, 0x115610u)) return; // animationIsRunning__FR11_animHandle
L_115610:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_1156a8; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xb4u);
L_115620:;
    st<uint32_t>(call, (BZ_W(18) + 0x6cu), BZ_W(2));
    st<uint32_t>(call, (BZ_W(18) + 0x58u), BZ_W(3)); goto L_1156a4;
L_11562c:;
     if (call.callGuest(8, 0x1f6a50u, 0x115634u)) return; // timerGetFieldsLastFrame__Fv
L_115634:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x6cu)));
    BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(2));
    { const bool c = BZ_SD(3) > 0; st<uint32_t>(call, (BZ_W(18) + 0x6cu), BZ_W(3)); if (c) { goto L_1156a4; } }
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x4cu);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1bde30u, 0x115650u)) return; // animationStart__FR11_animHandleb
L_115650:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6u);
    st<uint32_t>(call, (BZ_W(18) + 0x6cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(18) + 0x58u), BZ_W(2)); goto L_1156a4;
L_115660:;
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x4cu); if (call.callGuest(8, 0x1be660u, 0x115668u)) return; // animationIsRunning__FR11_animHandle
L_115668:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_1156a8; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xb4u);
    st<uint32_t>(call, (BZ_W(18) + 0x58u), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x30u);
    st<uint32_t>(call, (BZ_W(18) + 0x6cu), BZ_W(3));
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x3u);
L_115688:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(17) + 0xffffffffu); if (c) { goto L_11569c; } }
    st<uint8_t>(call, (BZ_W(2) + 0x480u), static_cast<uint8_t>(BZ_W(0)));
    st<uint32_t>(call, BZ_W(4), BZ_W(0));
L_11569c:;
    { const bool c = BZ_SD(17) >= 0; BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4u); if (c) { if (call.checkpoint(32, 0x115688u)) return; goto L_115688; } }
L_1156a4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
L_1156a8:;
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x1154a0, 0x1154e4u, 0x1154ecu, 0x115508u, 0x115514u, 0x11553cu, 0x115548u, 0x11555cu, 0x115560u, 0x115578u, 0x11558cu, 0x11559cu, 0x1155a4u, 0x1155b8u, 0x1155c0u, 0x1155dcu, 0x115608u, 0x115610u, 0x115620u, 0x11562cu, 0x115634u, 0x115650u, 0x115660u, 0x115668u, 0x115688u, 0x11569cu, 0x1156a4u, 0x1156a8u);

TMB_WAITS(0x1154a0);
// ClapperHit__8ClappersP9_hdResultP7Vehicle
TMB_ROUTINE(0x1156c0, "ClapperHit__8ClappersP9_hdResultP7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x115750u: goto L_115750;
    case 0x115760u: goto L_115760;
    case 0x115770u: goto L_115770;
    case 0x115774u: goto L_115774;
    case 0x11577cu: goto L_11577c;
    case 0x11578cu: goto L_11578c;
    case 0x1157a0u: goto L_1157a0;
    case 0x1157a8u: goto L_1157a8;
    case 0x1157b0u: goto L_1157b0;
    case 0x1157c0u: goto L_1157c0;
    case 0x1157d8u: goto L_1157d8;
    case 0x1157e4u: goto L_1157e4;
    case 0x1157ecu: goto L_1157ec;
    case 0x1157f0u: goto L_1157f0;
    case 0x1157fcu: goto L_1157fc;
    case 0x115818u: goto L_115818;
    case 0x115828u: goto L_115828;
    case 0x115838u: goto L_115838;
    case 0x11583cu: goto L_11583c;
    case 0x115844u: goto L_115844;
    case 0x115854u: goto L_115854;
    case 0x115868u: goto L_115868;
    case 0x115870u: goto L_115870;
    case 0x115878u: goto L_115878;
    case 0x115888u: goto L_115888;
    case 0x1158a0u: goto L_1158a0;
    case 0x1158acu: goto L_1158ac;
    case 0x1158b8u: goto L_1158b8;
    case 0x1158bcu: goto L_1158bc;
    case 0x1158c8u: goto L_1158c8;
    case 0x1158d0u: goto L_1158d0;
    case 0x1158e0u: goto L_1158e0;
    case 0x1158e4u: goto L_1158e4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff80u);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(31));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x78u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x70u), BZ_F(20));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x80u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(21) = BZ_D(0) + BZ_D(0); if (c) { goto L_1158e0; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0x18u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffff88f8u));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(21)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = BZ_D(21) + BZ_D(0); if (c) { goto L_1158e4; } }
    BZ_D(19) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x58u)));
    BZ_D(2) = BZ_SD(19) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(20) = BZ_D(19) + BZ_D(0); if (c) { goto L_1158e0; } }
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(5) + 0x2eu));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x70u)));
    { const bool c = BZ_D(3) != BZ_D(2); BZ_F(2) = ld<uint32_t>(call, (BZ_W(5) + 0x10u)); if (c) { goto L_1157fc; } }
    BZ_D(20) = BZ_D(0) + BZ_D(0);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x5cu));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x14u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x60u));
    BZ_F(12) = bozo::fsub(ctx, BZ_F(2), BZ_F(12));
    BZ_F(20) = bozo::fsub(ctx, BZ_F(1), BZ_F(0)); if (call.callGuest(8, 0x219b38u, 0x115750u)) return; // fptodp
L_115750:;
    BZ_D(18) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x218540u, 0x115760u)) return; // dpcmp
L_115760:;
    { const bool c = BZ_SD(2) >= 0; BZ_D(5) = BZ_D(18) + BZ_D(0); if (c) { goto L_115774; } }
    BZ_D(4) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x217fb0u, 0x115770u)) return; // dpsub
L_115770:;
    BZ_D(18) = BZ_D(2) + BZ_D(0);
L_115774:;
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x219b38u, 0x11577cu)) return; // fptodp
L_11577c:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x218540u, 0x11578cu)) return; // dpcmp
L_11578c:;
    { const bool c = BZ_SD(2) >= 0; if (c) { BZ_D(4) = BZ_D(18) + BZ_D(0); goto L_1157a8; } }
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x217fb0u, 0x1157a0u)) return; // dpsub
L_1157a0:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
L_1157a8:;
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x217f58u, 0x1157b0u)) return; // dpadd
L_1157b0:;
    BZ_D(1) = 0x4e0000ull;
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(1) + 0x4cf8u));
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x218540u, 0x1157c0u)) return; // dpcmp
L_1157c0:;
    { const bool c = BZ_SD(2) >= 0; BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_1158c8; } }
    { const bool c = BZ_D(19) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u); if (c) { goto L_1157d8; } }
    { const bool c = BZ_D(19) != BZ_D(2); BZ_F(12) = BZ_F(21); if (c) { goto L_1157e4; } }
L_1157d8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(17) + 0x7cu), BZ_W(2)); goto L_1157f0;
L_1157e4:;
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x40u); if (call.callGuest(8, 0x1be2e0u, 0x1157ecu)) return; // animationSetSpeed__FR11_animHandlef
L_1157ec:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_1157f0:;
    BZ_D(21) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(17) + 0x78u), BZ_W(2)); goto L_1158e0;
L_1157fc:;
    BZ_D(19) = BZ_D(0) + BZ_D(0);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x64u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x14u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x68u));
    BZ_F(12) = bozo::fsub(ctx, BZ_F(2), BZ_F(12));
    BZ_F(20) = bozo::fsub(ctx, BZ_F(1), BZ_F(0)); if (call.callGuest(8, 0x219b38u, 0x115818u)) return; // fptodp
L_115818:;
    BZ_D(18) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x218540u, 0x115828u)) return; // dpcmp
L_115828:;
    { const bool c = BZ_SD(2) >= 0; BZ_D(5) = BZ_D(18) + BZ_D(0); if (c) { goto L_11583c; } }
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x217fb0u, 0x115838u)) return; // dpsub
L_115838:;
    BZ_D(18) = BZ_D(2) + BZ_D(0);
L_11583c:;
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x219b38u, 0x115844u)) return; // fptodp
L_115844:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x218540u, 0x115854u)) return; // dpcmp
L_115854:;
    { const bool c = BZ_SD(2) >= 0; if (c) { BZ_D(4) = BZ_D(18) + BZ_D(0); goto L_115870; } }
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x217fb0u, 0x115868u)) return; // dpsub
L_115868:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
L_115870:;
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x217f58u, 0x115878u)) return; // dpadd
L_115878:;
    BZ_D(1) = 0x4e0000ull;
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(1) + 0x4d00u));
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x218540u, 0x115888u)) return; // dpcmp
L_115888:;
    { const bool c = BZ_SD(2) >= 0; BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_1158c8; } }
    { const bool c = BZ_D(20) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u); if (c) { goto L_1158a0; } }
    { const bool c = BZ_D(20) != BZ_D(2);  if (c) { goto L_1158ac; } }
L_1158a0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(17) + 0x78u), BZ_W(2)); goto L_1158bc;
L_1158ac:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff88fcu));
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x40u); if (call.callGuest(8, 0x1be2e0u, 0x1158b8u)) return; // animationSetSpeed__FR11_animHandlef
L_1158b8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_1158bc:;
    BZ_D(21) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(17) + 0x7cu), BZ_W(2)); goto L_1158e0;
L_1158c8:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x115490u, 0x1158d0u)) return; // ClapperClearHits__8Clappers
L_1158d0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(17) + 0x78u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x80u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x7cu), BZ_W(0));
L_1158e0:;
    BZ_D(2) = BZ_D(21) + BZ_D(0);
L_1158e4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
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
TMB_RESUMES(0x1156c0, 0x115750u, 0x115760u, 0x115770u, 0x115774u, 0x11577cu, 0x11578cu, 0x1157a0u, 0x1157a8u, 0x1157b0u, 0x1157c0u, 0x1157d8u, 0x1157e4u, 0x1157ecu, 0x1157f0u, 0x1157fcu, 0x115818u, 0x115828u, 0x115838u, 0x11583cu, 0x115844u, 0x115854u, 0x115868u, 0x115870u, 0x115878u, 0x115888u, 0x1158a0u, 0x1158acu, 0x1158b8u, 0x1158bcu, 0x1158c8u, 0x1158d0u, 0x1158e0u, 0x1158e4u);

TMB_WAITS(0x1156c0);
// ClapperUpdate__8ClappersP7Vehicle
TMB_ROUTINE(0x115910, "ClapperUpdate__8ClappersP7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x115970u: goto L_115970;
    case 0x11598cu: goto L_11598c;
    case 0x1159b4u: goto L_1159b4;
    case 0x1159c8u: goto L_1159c8;
    case 0x1159e8u: goto L_1159e8;
    case 0x1159f0u: goto L_1159f0;
    case 0x115a08u: goto L_115a08;
    case 0x115a28u: goto L_115a28;
    case 0x115a40u: goto L_115a40;
    case 0x115a60u: goto L_115a60;
    case 0x115aa8u: goto L_115aa8;
    case 0x115ab0u: goto L_115ab0;
    case 0x115abcu: goto L_115abc;
    case 0x115ac4u: goto L_115ac4;
    case 0x115ac8u: goto L_115ac8;
    case 0x115accu: goto L_115acc;
    case 0x115ad8u: goto L_115ad8;
    case 0x115af4u: goto L_115af4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff80u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x80u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(17) = BZ_D(5) + BZ_D(0); if (c) { goto L_115ac4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x78u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(16) + 0x30u); if (c) { goto L_115ac8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x7cu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_115ac8; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x58u)));
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x30u))); goto L_11598c; } }
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x40u); if (call.callGuest(8, 0x1be660u, 0x115970u)) return; // animationIsRunning__FR11_animHandle
L_115970:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x30u))); goto L_11598c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x78u);
    st<uint32_t>(call, (BZ_W(16) + 0x58u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x6cu), BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x30u)));
L_11598c:;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    { const bool c = BZ_D(2) != BZ_D(17); BZ_D(4) = BZ_D(0) + BZ_D(0); if (c) { goto L_1159f0; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(18) = bozo::sx32(BZ_W(16) + 0x30u);
    BZ_D(20) = bozo::sx32(BZ_W(17) + 0x1d0u);
    BZ_D(19) = bozo::sx32(BZ_W(17) + 0x1a0u);
    BZ_D(21) = bozo::sx32(BZ_W(16) + 0x20u);
    BZ_D(22) = bozo::sx32(BZ_W(16) + 0x10u); goto L_115a28;
L_1159b4:;
    st<uint32_t>(call, BZ_W(5), BZ_W(17));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint8_t>(call, (BZ_W(17) + 0x480u), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (call.callGuest(8, 0x133dc0u, 0x1159c8u)) return; // InitTakeHitInfo__7TheGame
L_1159c8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::interactives)));
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x70u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xfu);
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20b0u)));
    st<uint32_t>(call, BZ_W(2), BZ_W(20));
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(0)); if (call.callGuest(8, 0x142d98u, 0x1159e8u)) return; // DispatchHit__12InteractivesP8_fvectoriii
L_1159e8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20bcu))); goto L_115a60;
L_1159f0:;
    BZ_D(18) = bozo::sx32(BZ_W(16) + 0x30u);
    BZ_D(20) = bozo::sx32(BZ_W(17) + 0x1d0u);
    BZ_D(19) = bozo::sx32(BZ_W(17) + 0x1a0u);
    BZ_D(21) = bozo::sx32(BZ_W(16) + 0x20u);
    BZ_D(22) = bozo::sx32(BZ_W(16) + 0x10u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
L_115a08:;
    BZ_D(2) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(3) = BZ_SD(4) < 4ll ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(18) + BZ_W(2)); if (c) { goto L_115a28; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(2) != BZ_D(17); if (c) { BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u); if (call.checkpoint(32, 0x115a08u)) return; goto L_115a08; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
L_115a28:;
    { const bool c = BZ_D(5) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20bcu))); goto L_115a60; } }
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
L_115a40:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4u);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = BZ_SD(6) < 4ll ? 1u : 0u; if (c) { if (call.checkpoint(32, 0x1159b4u)) return; goto L_1159b4; } }
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(5) + 0x4u); if (c) { if (call.checkpoint(32, 0x115a40u)) return; goto L_115a40; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20bcu)));
L_115a60:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(16) = BZ_D(18) + BZ_D(0); goto L_115acc; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20c0u)));
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(21) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) != BZ_D(0); if (c) { BZ_D(16) = BZ_D(18) + BZ_D(0); goto L_115acc; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0xe0u));
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, BZ_W(2), BZ_W(17)); if (c) { goto L_115ab0; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x115b38u, 0x115aa8u)) return; // DetachCamera__7TheGameiP8_fvector
L_115aa8:;
    BZ_D(16) = BZ_D(18) + BZ_D(0); goto L_115acc;
L_115ab0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(6) = BZ_D(22) + BZ_D(0); if (call.callGuest(8, 0x115b38u, 0x115abcu)) return; // DetachCamera__7TheGameiP8_fvector
L_115abc:;
    BZ_D(16) = BZ_D(18) + BZ_D(0); goto L_115acc;
L_115ac4:;
    BZ_D(18) = bozo::sx32(BZ_W(16) + 0x30u);
L_115ac8:;
    BZ_D(16) = BZ_D(18) + BZ_D(0);
L_115acc:;
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
L_115ad8:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x6u);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x4u);
    { const bool c = BZ_D(2) != BZ_D(17); BZ_D(18) = bozo::sx32(BZ_W(18) + 0xffffffffu); if (c) { goto L_115af4; } }
     if (call.callGuest(8, 0x1af4b8u, 0x115af4u)) return; // vehicleStunCar__7Vehiclei
L_115af4:;
    { const bool c = BZ_SD(18) >= 0; if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16))); if (call.checkpoint(32, 0x115ad8u)) return; goto L_115ad8; } }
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
TMB_RESUMES(0x115910, 0x115970u, 0x11598cu, 0x1159b4u, 0x1159c8u, 0x1159e8u, 0x1159f0u, 0x115a08u, 0x115a28u, 0x115a40u, 0x115a60u, 0x115aa8u, 0x115ab0u, 0x115abcu, 0x115ac4u, 0x115ac8u, 0x115accu, 0x115ad8u, 0x115af4u);

TMB_WAITS(0x115910);
}
