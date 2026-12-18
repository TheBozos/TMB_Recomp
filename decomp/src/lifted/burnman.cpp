// TMB decompilation: burnman, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// Spawn__7BurnManP7Vehicle
TMB_ROUTINE(0x112378, "Spawn__7BurnManP7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1123d4u: goto L_1123d4;
    case 0x1123fcu: goto L_1123fc;
    case 0x112414u: goto L_112414;
    case 0x112430u: goto L_112430;
    case 0x11245cu: goto L_11245c;
    case 0x11248cu: goto L_11248c;
    case 0x1124acu: goto L_1124ac;
    case 0x1124c4u: goto L_1124c4;
    case 0x1124d8u: goto L_1124d8;
    case 0x1124ecu: goto L_1124ec;
    case 0x112524u: goto L_112524;
    case 0x11253cu: goto L_11253c;
    case 0x112544u: goto L_112544;
    case 0x112570u: goto L_112570;
    case 0x112580u: goto L_112580;
    case 0x1125a0u: goto L_1125a0;
    case 0x1125a4u: goto L_1125a4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff50u);
    BZ_D(2) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(21));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    BZ_D(21) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0xa8u), BZ_F(21));
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(31));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0xa0u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(21) + 0x48u), BZ_W(0));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2018u)));
    st<uint32_t>(call, BZ_W(21), BZ_W(17));
    st<uint32_t>(call, (BZ_W(21) + 0x40u), BZ_W(0));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    st<uint32_t>(call, (BZ_W(21) + 0x34u), BZ_W(2)); if (call.callGuest(8, 0x1cec90u, 0x1123d4u)) return; // hdHatTest__FP8_fvectorT0P14ColorUnionType
L_1123d4:;
    BZ_F(21) = BZ_F(0);
    BZ_D(1) = 0x41200000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(21), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x90u)); if (c) { goto L_1125a4; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xbc8u); if (call.callGuest(8, 0x153548u, 0x1123fcu)) return; // allocPedDbId__7PedPimpi
L_1123fc:;
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(21) + 0x30u), BZ_W(2)); if (c) { goto L_1125a0; } }
    BZ_D(16) = bozo::sx32(BZ_W(21) + 0x4u);
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x152ec8u, 0x112414u)) return; // init__14CorpseStrategyP10Pedestrian
L_112414:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x30u)));
    BZ_D(22) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u)));
    { const bool c = BZ_D(22) == BZ_D(0); st<uint32_t>(call, (BZ_W(2) + 0x88u), BZ_W(16)); if (c) { goto L_1125a0; } }
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d4f28u, 0x112430u)) return; // hierSetCsDrawMe__FP3_csUc
L_112430:;
    BZ_F(20) = BZ_W(0);
    st<uint8_t>(call, (BZ_W(22) + 0xdu), static_cast<uint8_t>(BZ_W(17)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x46u);
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_F(13) = BZ_F(20);
    BZ_D(20) = bozo::sx32(BZ_W(22) + 0x20u); if (call.callGuest(8, 0x1e6610u, 0x11245cu)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_11245c:;
    BZ_D(19) = bozo::sx32(BZ_W(21) + 0x20u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x34u)));
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(22) + 0x60u), BZ_F(20));
    BZ_D(5) = bozo::sx32(BZ_W(22) + 0x60u);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2018u)));
    BZ_D(18) = bozo::sx32(BZ_W(22) + 0x10u);
    st<uint32_t>(call, (BZ_W(22) + 0x64u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(21) + 0x1cu), BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(6) + 0x68u));
    st<uint32_t>(call, (BZ_W(22) + 0x68u), BZ_F(0)); if (call.callGuest(8, 0x1db230u, 0x11248cu)) return; // mathfRotMatrixRPH__FPA3_fP8_fvector
L_11248c:;
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(2) = 0x150000ull;
    BZ_D(2) = BZ_D(2) | 0x5290ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x34u)));
    BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1d0u);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x108f70u, 0x1124acu)) return; // attractGetClosestPoint__15AttractorPointsP8_fvector
L_1124ac:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(5) = bozo::sx32(BZ_W(2) << 5);
    st<uint32_t>(call, (BZ_W(21) + 0x4cu), BZ_W(2));
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(3) + BZ_W(5)); if (call.callGuest(8, 0x1daf88u, 0x1124c4u)) return; // mathfCopyVector__FP8_fvectorT0
L_1124c4:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x34u)));
    BZ_D(6) = BZ_D(19) + BZ_D(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1d0u); if (call.callGuest(8, 0x1dbd58u, 0x1124d8u)) return; // mathfRotationFromPointToPoint__FP8_fvectorT0T0
L_1124d8:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x18u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff87ccu));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff87d0u));
    st<uint32_t>(call, (BZ_W(22) + 0x68u), BZ_F(0)); if (call.callGuest(8, 0x1dc1d0u, 0x1124ecu)) return; // mathfRandf__Fff
L_1124ec:;
    st<uint32_t>(call, (BZ_W(21) + 0x3cu), BZ_F(0));
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x34u)));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(1) = 0x3f000000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x3b8u));
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_F(20));
    BZ_F(0) = BZ_F(0) ^ 0x80000000u;
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(20));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(0)); if (call.callGuest(8, 0x1da298u, 0x112524u)) return;
L_112524:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x34u)));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2018u)));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x10u); if (call.callGuest(8, 0x1daef0u, 0x11253cu)) return; // mathfAddVector__FP8_fvectorT0T0
L_11253c:;
    BZ_D(4) = BZ_D(22) + BZ_D(0); if (call.callGuest(8, 0x1c89e8u, 0x112544u)) return; // hdReparentCsGrid__FP3_cs
L_112544:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(22) + 0x18u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x30u)));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(21));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff87d4u));
    BZ_D(1) = 0x3fc00000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x34u);
    st<uint32_t>(call, (BZ_W(22) + 0x18u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(21) + 0x38u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(21) + 0x44u), BZ_F(1)); if (call.callGuest(8, 0x1be2e0u, 0x112570u)) return; // animationSetSpeed__FR11_animHandlef
L_112570:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x30u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x34u); if (call.callGuest(8, 0x1bde30u, 0x112580u)) return; // animationStart__FR11_animHandleb
L_112580:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x34u)));
    BZ_D(4) = 0x1b0000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(4) = BZ_D(4) | 0x2a50ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20a8u)));
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(3) + BZ_W(4)); if (call.callGuest(8, 0x184318u, 0x1125a0u)) return; // requestScream__19AmbientSoundManageriP8_fvector
L_1125a0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
L_1125a4:;
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0xa8u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xa0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xb0u); return; }
}
TMB_RESUMES(0x112378, 0x1123d4u, 0x1123fcu, 0x112414u, 0x112430u, 0x11245cu, 0x11248cu, 0x1124acu, 0x1124c4u, 0x1124d8u, 0x1124ecu, 0x112524u, 0x11253cu, 0x112544u, 0x112570u, 0x112580u, 0x1125a0u, 0x1125a4u);

TMB_WAITS(0x112378);
// SpawnLoc__7BurnManP7VehicleP8_fvector
TMB_ROUTINE(0x1125d0, "SpawnLoc__7BurnManP7VehicleP8_fvector", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x112614u: goto L_112614;
    case 0x11262cu: goto L_11262c;
    case 0x112648u: goto L_112648;
    case 0x11266cu: goto L_11266c;
    case 0x11268cu: goto L_11268c;
    case 0x1126a8u: goto L_1126a8;
    case 0x1126c0u: goto L_1126c0;
    case 0x1126d0u: goto L_1126d0;
    case 0x1126e4u: goto L_1126e4;
    case 0x1126f4u: goto L_1126f4;
    case 0x1126fcu: goto L_1126fc;
    case 0x11271cu: goto L_11271c;
    case 0x11272cu: goto L_11272c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff80u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(20));
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(31));
    BZ_D(20) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xbc8u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x70u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(18) + 0x48u), BZ_W(0));
    st<uint32_t>(call, BZ_W(18), BZ_W(17));
    st<uint32_t>(call, (BZ_W(18) + 0x40u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(18) + 0x34u), BZ_W(5)); if (call.callGuest(8, 0x153548u, 0x112614u)) return; // allocPedDbId__7PedPimpi
L_112614:;
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(18) + 0x30u), BZ_W(2)); if (c) { goto L_11272c; } }
    BZ_D(16) = bozo::sx32(BZ_W(18) + 0x4u);
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x152ec8u, 0x11262cu)) return; // init__14CorpseStrategyP10Pedestrian
L_11262c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x30u)));
    BZ_D(19) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u)));
    { const bool c = BZ_D(19) == BZ_D(0); st<uint32_t>(call, (BZ_W(2) + 0x88u), BZ_W(16)); if (c) { goto L_11272c; } }
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d4f28u, 0x112648u)) return; // hierSetCsDrawMe__FP3_csUc
L_112648:;
    BZ_F(20) = BZ_W(0);
    st<uint8_t>(call, (BZ_W(19) + 0xdu), static_cast<uint8_t>(BZ_W(17)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x46u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_F(13) = BZ_F(20); if (call.callGuest(8, 0x1e6610u, 0x11266cu)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_11266c:;
    BZ_D(17) = bozo::sx32(BZ_W(18) + 0x20u);
    st<uint32_t>(call, (BZ_W(19) + 0x60u), BZ_F(20));
    BZ_D(4) = bozo::sx32(BZ_W(19) + 0x20u);
    st<uint32_t>(call, (BZ_W(19) + 0x64u), BZ_F(20));
    BZ_D(5) = bozo::sx32(BZ_W(19) + 0x60u);
    st<uint32_t>(call, (BZ_W(19) + 0x68u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(18) + 0x1cu), BZ_W(2)); if (call.callGuest(8, 0x1db230u, 0x11268cu)) return; // mathfRotMatrixRPH__FPA3_fP8_fvector
L_11268c:;
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(2) = 0x150000ull;
    BZ_D(2) = BZ_D(2) | 0x5290ull;
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(2));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x108f70u, 0x1126a8u)) return; // attractGetClosestPoint__15AttractorPointsP8_fvector
L_1126a8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(5) = bozo::sx32(BZ_W(2) << 5);
    st<uint32_t>(call, (BZ_W(18) + 0x4cu), BZ_W(2));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(3) + BZ_W(5)); if (call.callGuest(8, 0x1daf88u, 0x1126c0u)) return; // mathfCopyVector__FP8_fvectorT0
L_1126c0:;
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1dbd58u, 0x1126d0u)) return; // mathfRotationFromPointToPoint__FP8_fvectorT0T0
L_1126d0:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff87d8u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff87dcu));
    st<uint32_t>(call, (BZ_W(19) + 0x68u), BZ_F(0)); if (call.callGuest(8, 0x1dc1d0u, 0x1126e4u)) return; // mathfRandf__Fff
L_1126e4:;
    st<uint32_t>(call, (BZ_W(18) + 0x3cu), BZ_F(0));
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(19) + 0x10u); if (call.callGuest(8, 0x1daf88u, 0x1126f4u)) return; // mathfCopyVector__FP8_fvectorT0
L_1126f4:;
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1c89e8u, 0x1126fcu)) return; // hdReparentCsGrid__FP3_cs
L_1126fc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x30u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff87e0u));
    st<uint32_t>(call, (BZ_W(18) + 0x38u), BZ_F(20));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x34u);
    BZ_D(1) = 0x3fc00000ull;
    BZ_F(12) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(18) + 0x44u), BZ_F(0)); if (call.callGuest(8, 0x1be2e0u, 0x11271cu)) return; // animationSetSpeed__FR11_animHandlef
L_11271c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x30u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x34u); if (call.callGuest(8, 0x1bde30u, 0x11272cu)) return; // animationStart__FR11_animHandleb
L_11272c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x70u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x80u); return; }
}
TMB_RESUMES(0x1125d0, 0x112614u, 0x11262cu, 0x112648u, 0x11266cu, 0x11268cu, 0x1126a8u, 0x1126c0u, 0x1126d0u, 0x1126e4u, 0x1126f4u, 0x1126fcu, 0x11271cu, 0x11272cu);

TMB_WAITS(0x1125d0);
// Update__7BurnMan
TMB_ROUTINE(0x112750, "Update__7BurnMan", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x112768u: goto L_112768;
    case 0x11279cu: goto L_11279c;
    case 0x1127acu: goto L_1127ac;
    case 0x1127b4u: goto L_1127b4;
    case 0x1127bcu: goto L_1127bc;
    case 0x1127c4u: goto L_1127c4;
    case 0x1127c8u: goto L_1127c8;
    case 0x1127ecu: goto L_1127ec;
    case 0x1127f4u: goto L_1127f4;
    case 0x112830u: goto L_112830;
    case 0x112838u: goto L_112838;
    case 0x11283cu: goto L_11283c;
    case 0x112840u: goto L_112840;
    case 0x11285cu: goto L_11285c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17)); if (call.callGuest(8, 0x1f6a50u, 0x112768u)) return; // timerGetFieldsLastFrame__Fv
L_112768:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x48u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(2) = BZ_SD(3) < 1200ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x48u), BZ_W(3)); if (c) { goto L_112838; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x30u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(16) + 0x4u); if (c) { goto L_1127f4; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x8u)));
    { const bool c = BZ_D(4) == BZ_D(0);  if (c) { goto L_1127bc; } }
     if (call.callGuest(8, 0x152c28u, 0x11279cu)) return; // isResting__Q214CorpseStrategy6Corpse
L_11279c:;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_1127ac; } }
    st<uint32_t>(call, BZ_W(16), BZ_W(0)); goto L_1127c4;
L_1127ac:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1532b8u, 0x1127b4u)) return; // update__14CorpseStrategy
L_1127b4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x30u))); goto L_1127c8;
L_1127bc:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x112870u, 0x1127c4u)) return; // Move__7BurnMan
L_1127c4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x30u)));
L_1127c8:;
    BZ_D(4) = 0x1b0000ull;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x34u)));
    BZ_D(4) = BZ_D(4) | 0x2a50ull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x4u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x20a8u)));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x10u);
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4)); if (call.callGuest(8, 0x1840f8u, 0x1127ecu)) return; // updateScream__19AmbientSoundManageriP8_fvector
L_1127ec:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16))); goto L_112840;
L_1127f4:;
    BZ_F(1) = BZ_W(3);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_D(1) = 0x41f00000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { st<uint32_t>(call, BZ_W(16), BZ_W(0)); goto L_11283c; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x34u)));
    { const bool c = BZ_D(5) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16))); goto L_112840; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x112378u, 0x112830u)) return; // Spawn__7BurnManP7Vehicle
L_112830:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16))); goto L_112840;
L_112838:;
    st<uint32_t>(call, BZ_W(16), BZ_W(0));
L_11283c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
L_112840:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); if (c) { goto L_11285c; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); call.jumpGuest(0x112dd8u); return; /* Terminate__7BurnMan */
L_11285c:;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x112750, 0x112768u, 0x11279cu, 0x1127acu, 0x1127b4u, 0x1127bcu, 0x1127c4u, 0x1127c8u, 0x1127ecu, 0x1127f4u, 0x112830u, 0x112838u, 0x11283cu, 0x112840u, 0x11285cu);

TMB_WAITS(0x112750);
// Move__7BurnMan
TMB_ROUTINE(0x112870, "Move__7BurnMan", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1128bcu: goto L_1128bc;
    case 0x1128dcu: goto L_1128dc;
    case 0x11290cu: goto L_11290c;
    case 0x112914u: goto L_112914;
    case 0x112930u: goto L_112930;
    case 0x112938u: goto L_112938;
    case 0x112940u: goto L_112940;
    case 0x1129c8u: goto L_1129c8;
    case 0x1129ecu: goto L_1129ec;
    case 0x112a14u: goto L_112a14;
    case 0x112a20u: goto L_112a20;
    case 0x112a34u: goto L_112a34;
    case 0x112a44u: goto L_112a44;
    case 0x112a58u: goto L_112a58;
    case 0x112a60u: goto L_112a60;
    case 0x112a78u: goto L_112a78;
    case 0x112a7cu: goto L_112a7c;
    case 0x112a88u: goto L_112a88;
    case 0x112a98u: goto L_112a98;
    case 0x112aa0u: goto L_112aa0;
    case 0x112aa8u: goto L_112aa8;
    case 0x112ab0u: goto L_112ab0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff60u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(31));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x90u), BZ_F(20));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x30u)));
    BZ_D(19) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u)));
    { const bool c = BZ_D(19) == BZ_D(0); BZ_D(21) = bozo::sx32(BZ_W(19) + 0x10u); if (c) { goto L_112ab0; } }
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(1) = 0x40a00000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(5) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x1128bcu)) return; // mathfCopyVector__FP8_fvectorT0
L_1128bc:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_D(20) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(20));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(0)); if (call.callGuest(8, 0x1cec90u, 0x1128dcu)) return; // hdHatTest__FP8_fvectorT0P14ColorUnionType
L_1128dc:;
    BZ_F(1) = BZ_F(0);
    BZ_F(20) = bozo::fsub(ctx, BZ_F(1), BZ_F(20));
    BZ_D(1) = 0x40000000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x8u)); if (c) { goto L_11290c; } }
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(19) + 0x18u), BZ_F(0)); goto L_1129c8;
L_11290c:;
     if (call.callGuest(8, 0x1f6a50u, 0x112914u)) return; // timerGetFieldsLastFrame__Fv
L_112914:;
    BZ_F(1) = BZ_W(2);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(18) + 0x38u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(18) + 0x38u), BZ_F(0)); if (call.callGuest(8, 0x1f6a50u, 0x112930u)) return; // timerGetFieldsLastFrame__Fv
L_112930:;
    BZ_D(17) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x1f6a50u, 0x112938u)) return; // timerGetFieldsLastFrame__Fv
L_112938:;
    BZ_D(16) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x1f6a50u, 0x112940u)) return; // timerGetFieldsLastFrame__Fv
L_112940:;
    BZ_F(1) = BZ_W(16);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(18) + 0x38u));
    BZ_F(3) = BZ_W(2);
    BZ_F(3) = bozo::ps2f::fromInt(BZ_F(3));
    BZ_F(6) = ld<uint32_t>(call, (BZ_W(28) + 0xffff87e4u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(2), BZ_F(2));
    BZ_D(1) = 0x45610000ull;
    BZ_F(7) = BZ_W(1);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(2), BZ_F(1));
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(19) + 0x18u));
    BZ_F(3) = bozo::fadd(ctx, BZ_F(2), BZ_F(3));
    BZ_F(4) = bozo::fmul(ctx, BZ_F(0), BZ_F(6));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(1));
    BZ_F(3) = bozo::fadd(ctx, BZ_F(3), BZ_F(3));
    BZ_F(4) = bozo::fmul(ctx, BZ_F(4), BZ_F(0));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(6));
    BZ_F(0) = BZ_W(17);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(4) = bozo::fdiv(ctx, BZ_F(4), BZ_F(7));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(3));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(2), BZ_F(0));
    BZ_F(3) = BZ_W(0);
    BZ_F(1) = bozo::fdiv(ctx, BZ_F(1), BZ_F(7));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(3));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(3));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(4));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(2));
    BZ_F(5) = bozo::fadd(ctx, BZ_F(5), BZ_F(0));
    st<uint32_t>(call, (BZ_W(19) + 0x18u), BZ_F(5));
L_1129c8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x48u)));
    BZ_D(2) = BZ_SD(2) < 601ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_F(12) = ld<uint32_t>(call, (BZ_W(18) + 0x44u)); if (c) { goto L_112a7c; } }
    BZ_F(20) = BZ_W(0);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff87e8u));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff87ecu));
    BZ_F(13) = BZ_F(20); if (call.callGuest(8, 0x1ee1c8u, 0x1129ecu)) return; // smoothEasyIn__Fffff
L_1129ec:;
    BZ_F(1) = BZ_F(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff87f0u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(18) + 0x44u), BZ_F(1)); if (c) { goto L_112a60; } }
    st<uint32_t>(call, (BZ_W(18) + 0x44u), BZ_F(20));
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x112cb8u, 0x112a14u)) return; // UpdateTippingOver__7BurnManP8_fvector
L_112a14:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x30u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4cu); if (call.callGuest(8, 0x1be660u, 0x112a20u)) return; // animationIsRunning__FR11_animHandle
L_112a20:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_F(12) = ld<uint32_t>(call, (BZ_W(18) + 0x44u)); goto L_112a7c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x30u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x34u); if (call.callGuest(8, 0x1be190u, 0x112a34u)) return; // animationPause__FR11_animHandle
L_112a34:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x30u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4cu); if (call.callGuest(8, 0x1bde30u, 0x112a44u)) return; // animationStart__FR11_animHandleb
L_112a44:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x30u)));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4cu); if (call.callGuest(8, 0x1be2e0u, 0x112a58u)) return; // animationSetSpeed__FR11_animHandlef
L_112a58:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(18) + 0x44u)); goto L_112a7c;
L_112a60:;
    BZ_D(1) = 0x40a00000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x30u)));
    BZ_F(12) = bozo::fmul(ctx, BZ_F(1), BZ_F(12));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x34u); if (call.callGuest(8, 0x1be2e0u, 0x112a78u)) return; // animationSetSpeed__FR11_animHandlef
L_112a78:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(18) + 0x44u));
L_112a7c:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(19) + 0x30u); if (call.callGuest(8, 0x1daf60u, 0x112a88u)) return; // mathfScaleVector__FP8_fvectorT0f
L_112a88:;
    BZ_D(4) = BZ_D(21) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x112a98u)) return; // mathfAddVector__FP8_fvectorT0T0
L_112a98:;
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1c89e8u, 0x112aa0u)) return; // hdReparentCsGrid__FP3_cs
L_112aa0:;
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x112ad8u, 0x112aa8u)) return; // UpdateHeading__7BurnMan
L_112aa8:;
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x112cb0u, 0x112ab0u)) return; // CheckCollisions__7BurnMan
L_112ab0:;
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
TMB_RESUMES(0x112870, 0x1128bcu, 0x1128dcu, 0x11290cu, 0x112914u, 0x112930u, 0x112938u, 0x112940u, 0x1129c8u, 0x1129ecu, 0x112a14u, 0x112a20u, 0x112a34u, 0x112a44u, 0x112a58u, 0x112a60u, 0x112a78u, 0x112a7cu, 0x112a88u, 0x112a98u, 0x112aa0u, 0x112aa8u, 0x112ab0u);

TMB_WAITS(0x112870);
// UpdateHeading__7BurnMan
TMB_ROUTINE(0x112ad8, "UpdateHeading__7BurnMan", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x112b2cu: goto L_112b2c;
    case 0x112b38u: goto L_112b38;
    case 0x112b60u: goto L_112b60;
    case 0x112b78u: goto L_112b78;
    case 0x112b8cu: goto L_112b8c;
    case 0x112ba4u: goto L_112ba4;
    case 0x112be0u: goto L_112be0;
    case 0x112be4u: goto L_112be4;
    case 0x112be8u: goto L_112be8;
    case 0x112bf8u: goto L_112bf8;
    case 0x112c14u: goto L_112c14;
    case 0x112c20u: goto L_112c20;
    case 0x112c38u: goto L_112c38;
    case 0x112c64u: goto L_112c64;
    case 0x112c78u: goto L_112c78;
    case 0x112c7cu: goto L_112c7c;
    case 0x112c90u: goto L_112c90;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff80u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(31));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x30u)));
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u)));
    { const bool c = BZ_D(16) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (c) { goto L_112c90; } }
    BZ_D(3) = 0x150000ull;
    BZ_D(3) = BZ_D(3) | 0x5290ull;
    BZ_D(17) = bozo::sx32(BZ_W(18) + 0x20u);
    BZ_D(19) = bozo::sx32(BZ_W(16) + 0x10u);
    BZ_D(20) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x112b2cu)) return; // mathfSubVector__FP8_fvectorT0T0
L_112b2c:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1db9d8u, 0x112b38u)) return; // mathfDist2__FP8_fvectorT0
L_112b38:;
    BZ_D(1) = 0x41200000ull;
    BZ_F(1) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(5) = BZ_D(19) + BZ_D(0); goto L_112c14; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4cu)));
    BZ_D(4) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x109a10u, 0x112b60u)) return; // attractGetRandomTransPoint__15AttractorPointsi
L_112b60:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(20)));
    BZ_D(5) = bozo::sx32(BZ_W(2) << 5);
    st<uint32_t>(call, (BZ_W(18) + 0x4cu), BZ_W(2));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(3) + BZ_W(5)); if (call.callGuest(8, 0x1daf88u, 0x112b78u)) return; // mathfCopyVector__FP8_fvectorT0
L_112b78:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x34u)));
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1d0u); if (call.callGuest(8, 0x1dbd58u, 0x112b8cu)) return; // mathfRotationFromPointToPoint__FP8_fvectorT0T0
L_112b8c:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x68u));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x112ba4u)) return; // boundFAngle__FPf
L_112ba4:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff87f4u));
    BZ_F(0) = BZ_F(1) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_112be8; } }
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x68u)); if (c) { goto L_112be0; } }
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(2)); goto L_112be4;
L_112be0:;
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
L_112be4:;
    st<uint32_t>(call, (BZ_W(16) + 0x68u), BZ_F(0));
L_112be8:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff87f8u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff87fcu));
     if (call.callGuest(8, 0x1dc1d0u, 0x112bf8u)) return; // mathfRandf__Fff
L_112bf8:;
    BZ_F(2) = BZ_F(0);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    st<uint32_t>(call, (BZ_W(18) + 0x3cu), BZ_F(2)); goto L_112c64;
L_112c14:;
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1dbd58u, 0x112c20u)) return; // mathfRotationFromPointToPoint__FP8_fvectorT0T0
L_112c20:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x68u));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x112c38u)) return; // boundFAngle__FPf
L_112c38:;
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8800u));
    BZ_F(0) = BZ_F(3) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_F(2) = ld<uint32_t>(call, (BZ_W(18) + 0x3cu)); if (c) { goto L_112c78; } }
    BZ_F(1) = BZ_W(0);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(3), BZ_F(2));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
L_112c64:;
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x68u)); goto L_112c7c; } }
    BZ_F(0) = BZ_F(2) ^ 0x80000000u;
    st<uint32_t>(call, (BZ_W(18) + 0x3cu), BZ_F(0));
    BZ_F(2) = BZ_F(0);
L_112c78:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x68u));
L_112c7c:;
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x60u);
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x20u);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
    st<uint32_t>(call, (BZ_W(16) + 0x68u), BZ_F(0)); if (call.callGuest(8, 0x1db230u, 0x112c90u)) return; // mathfRotMatrixRPH__FPA3_fP8_fvector
L_112c90:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x80u); return; }
}
TMB_RESUMES(0x112ad8, 0x112b2cu, 0x112b38u, 0x112b60u, 0x112b78u, 0x112b8cu, 0x112ba4u, 0x112be0u, 0x112be4u, 0x112be8u, 0x112bf8u, 0x112c14u, 0x112c20u, 0x112c38u, 0x112c64u, 0x112c78u, 0x112c7cu, 0x112c90u);

TMB_WAITS(0x112ad8);
// CheckCollisions__7BurnMan
TMB_ROUTINE(0x112cb0, "CheckCollisions__7BurnMan", leaf, none)
{
    TMB_LIFTED;
    { return; }
}

TMB_WAITS(0x112cb0);
// UpdateTippingOver__7BurnManP8_fvector
TMB_ROUTINE(0x112cb8, "UpdateTippingOver__7BurnManP8_fvector", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x112cfcu: goto L_112cfc;
    case 0x112d08u: goto L_112d08;
    case 0x112d18u: goto L_112d18;
    case 0x112d24u: goto L_112d24;
    case 0x112d3cu: goto L_112d3c;
    case 0x112d78u: goto L_112d78;
    case 0x112d84u: goto L_112d84;
    case 0x112d8cu: goto L_112d8c;
    case 0x112da0u: goto L_112da0;
    case 0x112da8u: goto L_112da8;
    case 0x112db8u: goto L_112db8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff50u);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(31));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x30u)));
    BZ_D(17) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u)));
    { const bool c = BZ_D(17) == BZ_D(0); BZ_D(19) = BZ_D(5) + BZ_D(0); if (c) { goto L_112db8; } }
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x40u);
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0x10u);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(20) = bozo::sx32(BZ_W(17) + 0x20u); if (call.callGuest(8, 0x1daf88u, 0x112cfcu)) return; // mathfCopyVector__FP8_fvectorT0
L_112cfc:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1daff8u, 0x112d08u)) return; // mathfCopyMatrix__FPA3_fT0
L_112d08:;
    BZ_D(6) = BZ_D(19) + BZ_D(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1dc488u, 0x112d18u)) return; // mathfMatrixFromCsAndPlane__FPA3_fP3_csP8_fvector
L_112d18:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x10u); if (call.callGuest(8, 0x1dbd98u, 0x112d24u)) return; // mathfRotationFromVector__FP8_fvectorT0
L_112d24:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8804u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x40u), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x112d3cu)) return; // boundFAngle__FPf
L_112d3c:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x60u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x40u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(16) = bozo::sx32(BZ_W(17) + 0x60u); if (c) { goto L_112d8c; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(18) + 0x40u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8808u));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(18) + 0x40u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x60u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x60u), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x112d78u)) return; // boundFAngle__FPf
L_112d78:;
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1db230u, 0x112d84u)) return; // mathfRotMatrixRPH__FPA3_fP8_fvector
L_112d84:;
     goto L_112da0;
L_112d8c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x48u)));
    BZ_D(2) = BZ_SD(2) < 1180ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x49cu); if (c) { goto L_112da0; } }
    st<uint32_t>(call, (BZ_W(18) + 0x48u), BZ_W(2));
L_112da0:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x60u)); if (call.callGuest(8, 0x213aa0u, 0x112da8u)) return; // sinf
L_112da8:;
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x18u));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x18u), BZ_F(1));
L_112db8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xb0u); return; }
}
TMB_RESUMES(0x112cb8, 0x112cfcu, 0x112d08u, 0x112d18u, 0x112d24u, 0x112d3cu, 0x112d78u, 0x112d84u, 0x112d8cu, 0x112da0u, 0x112da8u, 0x112db8u);

TMB_WAITS(0x112cb8);
// Terminate__7BurnMan
TMB_ROUTINE(0x112dd8, "Terminate__7BurnMan", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x112e08u: goto L_112e08;
    case 0x112e0cu: goto L_112e0c;
    case 0x112e1cu: goto L_112e1c;
    case 0x112e24u: goto L_112e24;
    case 0x112e2cu: goto L_112e2c;
    case 0x112e34u: goto L_112e34;
    case 0x112e3cu: goto L_112e3c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x30u)));
    { const bool c = BZ_D(4) == BZ_D(0); if (c) { st<uint32_t>(call, BZ_W(16), BZ_W(0)); goto L_112e3c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u)));
    { const bool c = BZ_D(4) == BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1cu))); goto L_112e0c; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d4f28u, 0x112e08u)) return; // hierSetCsDrawMe__FP3_csUc
L_112e08:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1cu)));
L_112e0c:;
    { const bool c = BZ_D(4) == BZ_D(0);  if (c) { goto L_112e24; } }
     if (call.callGuest(8, 0x1e70b0u, 0x112e1cu)) return; // particleKillFx__Fi
L_112e1c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint32_t>(call, (BZ_W(16) + 0x1cu), BZ_W(2));
L_112e24:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x4u); if (call.callGuest(8, 0x153318u, 0x112e2cu)) return; // deactivate__14CorpseStrategy
L_112e2c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x30u))); if (call.callGuest(8, 0x1535c8u, 0x112e34u)) return; // freePed__7PedPimpP10Pedestrian
L_112e34:;
    st<uint32_t>(call, (BZ_W(16) + 0x30u), BZ_W(0));
    st<uint32_t>(call, BZ_W(16), BZ_W(0));
L_112e3c:;
    st<uint32_t>(call, (BZ_W(16) + 0x38u), BZ_W(0));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x112dd8, 0x112e08u, 0x112e0cu, 0x112e1cu, 0x112e24u, 0x112e2cu, 0x112e34u, 0x112e3cu);

TMB_WAITS(0x112dd8);
}
