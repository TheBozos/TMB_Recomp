// TMB decompilation: looptank, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "tmb/decomp/lifted.h"

namespace
{
// InitLoopTankBefore__8LoopTank
TMB_ROUTINE(0x1515d8, "InitLoopTankBefore__8LoopTank", leaf, none)
{
    TMB_LIFTED;
    st<uint32_t>(call, (BZ_W(4) + 0x10u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(4) + 0x80u), BZ_W(0));
    { st<uint32_t>(call, (BZ_W(4) + 0x84u), BZ_W(0)); return; }
}

TMB_WAITS(0x1515d8);
// InitLoopTankAfter__8LoopTank
TMB_ROUTINE(0x1515e8, "InitLoopTankAfter__8LoopTank", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x151628u: goto L_151628;
    case 0x151634u: goto L_151634;
    case 0x151654u: goto L_151654;
    case 0x15167cu: goto L_15167c;
    case 0x15169cu: goto L_15169c;
    case 0x1516b0u: goto L_1516b0;
    case 0x1516c4u: goto L_1516c4;
    case 0x1516d8u: goto L_1516d8;
    case 0x1516ecu: goto L_1516ec;
    case 0x1516fcu: goto L_1516fc;
    case 0x151708u: goto L_151708;
    case 0x151720u: goto L_151720;
    case 0x151730u: goto L_151730;
    case 0x151778u: goto L_151778;
    case 0x151780u: goto L_151780;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xau);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x40u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(18) + 0xcu), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x80u)));
    st<uint32_t>(call, (BZ_W(18) + 0x4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(18) + 0x8u), BZ_W(0));
    { const bool c = BZ_D(3) != BZ_D(0); st<uint32_t>(call, (BZ_W(18) + 0x10u), BZ_W(0)); if (c) { goto L_15167c; } }
     if (call.callGuest(8, 0x1d4e58u, 0x151628u)) return; // csCreate__Fv
L_151628:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(18) + 0x80u), BZ_W(2)); if (call.callGuest(8, 0x1d4eb8u, 0x151634u)) return; // hierCsAddToCsList__FP3_cs
L_151634:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x80u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xbu);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x84u)));
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb0u)));
    BZ_D(7) = bozo::sx32(BZ_W(2) + 0x10u);
    st<uint32_t>(call, BZ_W(2), BZ_W(3)); if (call.callGuest(8, 0x142d40u, 0x151654u)) return; // Add__12Interactives16_interactiveTypeP13DbInteractiveP8_fvector
L_151654:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x80u)));
    BZ_D(4) = 0xfffffffffffc0000ull;
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    BZ_D(4) = BZ_D(4) | 0x7full;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 7);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(3) = BZ_D(3) & BZ_D(4);
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    st<uint32_t>(call, BZ_W(5), BZ_W(3));
L_15167c:;
    BZ_D(16) = bozo::sx32(BZ_W(18) + 0x20u);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9e3cu));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9e40u));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9e44u));
    BZ_F(20) = BZ_W(0);
    BZ_D(17) = bozo::sx32(BZ_W(18) + 0x90u); if (call.callGuest(8, 0x1dc008u, 0x15169cu)) return; // mathfSetFVector__FP8_fvectorfff
L_15169c:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9e48u));
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x30u);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9e4cu));
    BZ_F(14) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x1516b0u)) return; // mathfSetFVector__FP8_fvectorfff
L_1516b0:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9e50u));
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x40u);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9e54u));
    BZ_F(14) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x1516c4u)) return; // mathfSetFVector__FP8_fvectorfff
L_1516c4:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9e58u));
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x50u);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9e5cu));
    BZ_F(14) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x1516d8u)) return; // mathfSetFVector__FP8_fvectorfff
L_1516d8:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9e60u));
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x60u);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9e64u));
    BZ_F(14) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x1516ecu)) return; // mathfSetFVector__FP8_fvectorfff
L_1516ec:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x80u)));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1daf88u, 0x1516fcu)) return; // mathfCopyVector__FP8_fvectorT0
L_1516fc:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x70u); if (call.callGuest(8, 0x1daf88u, 0x151708u)) return; // mathfCopyVector__FP8_fvectorT0
L_151708:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x80u)));
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(12);
    BZ_F(14) = BZ_F(12);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x60u); if (call.callGuest(8, 0x1dc008u, 0x151720u)) return; // mathfSetFVector__FP8_fvectorfff
L_151720:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x80u)));
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x60u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1db230u, 0x151730u)) return; // mathfRotMatrixRPH__FPA3_fP8_fvector
L_151730:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x80u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(1) = 0x41f00000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    st<uint8_t>(call, (BZ_W(2) + 0xcu), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x80u)));
    st<uint8_t>(call, (BZ_W(2) + 0xdu), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x80u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    st<uint32_t>(call, (BZ_W(17) + 0x30u), BZ_W(5));
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 7);
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    st<uint32_t>(call, (BZ_W(18) + 0x180u), BZ_W(2)); if (call.callGuest(8, 0x1ed148u, 0x151778u)) return; // initSphere__9RigidBodyff
L_151778:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1ed320u, 0x151780u)) return; // reset__9RigidBody
L_151780:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x80u)));
    st<uint32_t>(call, (BZ_W(18) + 0x14u), BZ_W(0));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); call.jumpGuest(0x1c89e8u); return; /* hdReparentCsGrid__FP3_cs */
    call.jumpGuest(0x1517a4u); return; // falls through
}
TMB_RESUMES(0x1515e8, 0x151628u, 0x151634u, 0x151654u, 0x15167cu, 0x15169cu, 0x1516b0u, 0x1516c4u, 0x1516d8u, 0x1516ecu, 0x1516fcu, 0x151708u, 0x151720u, 0x151730u, 0x151778u, 0x151780u);

TMB_WAITS(0x1515e8);
// giveImpulse__8LoopTank
TMB_ROUTINE(0x151e18, "giveImpulse__8LoopTank", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x151e68u: goto L_151e68;
    case 0x151e88u: goto L_151e88;
    case 0x151e98u: goto L_151e98;
    case 0x151ec8u: goto L_151ec8;
    case 0x151ee8u: goto L_151ee8;
    case 0x151ef0u: goto L_151ef0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(18) = bozo::sx32(BZ_W(16) + 0x90u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0x140u);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(16) + 0x140u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x4u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x8u));
    BZ_F(2) = BZ_F(2) ^ 0x80000000u;
    BZ_F(0) = BZ_F(0) ^ 0x80000000u;
    BZ_F(1) = BZ_F(1) ^ 0x80000000u;
    st<uint32_t>(call, BZ_W(29), BZ_F(2));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(1)); if (call.callGuest(8, 0x1ed608u, 0x151e68u)) return; // applyWorldImpulse__9RigidBodyR8_fvector
L_151e68:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10u)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(6) = bozo::sx32(BZ_W(5) + 0x10u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x20u);
    BZ_D(6) = bozo::sx32(BZ_W(16) + BZ_W(6));
    BZ_D(5) = bozo::sx32(BZ_W(16) + BZ_W(5)); if (call.callGuest(8, 0x1daf28u, 0x151e88u)) return; // mathfSubVector__FP8_fvectorT0T0
L_151e88:;
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(0));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1da778u, 0x151e98u)) return; // mathfNormalize__FP8_fvectorT0
L_151e98:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(6));
    BZ_D(2) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x28u);
    BZ_F(12) = BZ_W(2);
    BZ_F(12) = bozo::ps2f::fromInt(BZ_F(12));
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daf60u, 0x151ec8u)) return; // mathfScaleVector__FP8_fvectorT0f
L_151ec8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(4) = BZ_D(18) + BZ_D(0); if (c) { goto L_151ee8; } }
    BZ_D(1) = 0x41200000ull;
    BZ_F(0) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(0));
L_151ee8:;
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1ed608u, 0x151ef0u)) return; // applyWorldImpulse__9RigidBodyR8_fvector
L_151ef0:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x140u));
    BZ_D(2) = 0x240000ull;
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0xffffd260u);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    st<uint32_t>(call, (BZ_W(2) + 0xffffd260u), BZ_F(1));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x4u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x8u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    st<uint32_t>(call, (BZ_W(3) + 0x8u), BZ_F(1));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x151e18, 0x151e68u, 0x151e88u, 0x151e98u, 0x151ec8u, 0x151ee8u, 0x151ef0u);

TMB_WAITS(0x151e18);
// killBall__8LoopTank
TMB_ROUTINE(0x151f28, "killBall__8LoopTank", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x151f7cu: goto L_151f7c;
    case 0x151f9cu: goto L_151f9c;
    case 0x151fb8u: goto L_151fb8;
    case 0x151fd4u: goto L_151fd4;
    case 0x152010u: goto L_152010;
    case 0x152024u: goto L_152024;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    BZ_D(1) = 0x41200000ull;
    BZ_F(12) = BZ_W(1);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x17u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x38u), BZ_F(21));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(20));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x80u)));
    BZ_F(20) = BZ_W(0);
    st<uint8_t>(call, (BZ_W(2) + 0xcu), static_cast<uint8_t>(BZ_W(0)));
    BZ_F(13) = BZ_F(20);
    BZ_D(1) = 0x40a00000ull;
    BZ_F(21) = BZ_W(1);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x80u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1e6610u, 0x151f7cu)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_151f7c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x80u)));
    BZ_F(13) = BZ_F(20);
    BZ_D(1) = 0x41000000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1e6610u, 0x151f9cu)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_151f9c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x80u)));
    BZ_F(12) = BZ_F(21);
    BZ_F(13) = BZ_F(20);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x8u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1e6610u, 0x151fb8u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_151fb8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x80u)));
    BZ_F(12) = BZ_F(21);
    BZ_F(13) = BZ_F(20);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x35u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e6610u, 0x151fd4u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_151fd4:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x80u)));
    BZ_D(4) = 0x190000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = BZ_D(4) | 0xc20ull;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(1) = 0x420c0000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(1) = 0x40800000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(4) = bozo::sx32(BZ_W(3) + BZ_W(4));
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1ba6c8u, 0x152010u)) return; // CreateFire__7WeaponsP8_fvectorfiT1f
L_152010:;
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x80u)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x10u); if (call.callGuest(8, 0x1dc248u, 0x152024u)) return; // mathfRand__Fii
L_152024:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(6) = bozo::sx32(BZ_W(2) + 0x3u);
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x38u));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x15eu);
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x3cfu);
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); call.jumpGuest(0x185f90u); return; /* playDestructibleSound__FP8_fvectoriiii */
    call.jumpGuest(0x152054u); return; // falls through
}
TMB_RESUMES(0x151f28, 0x151f7cu, 0x151f9cu, 0x151fb8u, 0x151fd4u, 0x152010u, 0x152024u);

TMB_WAITS(0x151f28);
// TakeHit__8LoopTankP8_fvectorii
TMB_ROUTINE(0x152058, "TakeHit__8LoopTankP8_fvectorii", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1520b8u: goto L_1520b8;
    case 0x15210cu: goto L_15210c;
    case 0x152128u: goto L_152128;
    case 0x152144u: goto L_152144;
    case 0x152160u: goto L_152160;
    case 0x152168u: goto L_152168;
    case 0x152184u: goto L_152184;
    case 0x152194u: goto L_152194;
    case 0x1521a8u: goto L_1521a8;
    case 0x1521b8u: goto L_1521b8;
    case 0x152210u: goto L_152210;
    case 0x152214u: goto L_152214;
    case 0x152228u: goto L_152228;
    case 0x15222cu: goto L_15222c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff80u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    BZ_D(18) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    BZ_D(17) = BZ_D(7) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(19));
    st<uint32_t>(call, (BZ_W(29) + 0x78u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x70u), BZ_F(20));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xcu)));
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(6));
    { const bool c = BZ_SD(2) > 0; st<uint32_t>(call, (BZ_W(16) + 0xcu), BZ_W(2)); if (c) { goto L_152228; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u)); if (c) { goto L_15222c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_152168; } }
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x10u); if (call.callGuest(8, 0x133e00u, 0x1520b8u)) return; // IsInteractiveAVehicle__7TheGameiPi
L_1520b8:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u))); if (c) { goto L_152228; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2d00u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x580u)));
    { const bool c = BZ_D(2) != BZ_D(5); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u)); if (c) { goto L_15222c; } }
    BZ_D(1) = 0x40a00000ull;
    BZ_F(21) = BZ_W(1);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x17u);
    BZ_F(20) = BZ_W(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x80u)));
    BZ_F(12) = BZ_F(21);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(2));
    BZ_F(13) = BZ_F(20);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1e6610u, 0x15210cu)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_15210c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x80u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_F(12) = BZ_F(21);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_F(13) = BZ_F(20); if (call.callGuest(8, 0x1e6610u, 0x152128u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_152128:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x80u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x8u);
    BZ_F(12) = BZ_F(21);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_F(13) = BZ_F(20); if (call.callGuest(8, 0x1e6610u, 0x152144u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_152144:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x80u)));
    BZ_F(12) = BZ_F(21);
    BZ_F(13) = BZ_F(20);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x35u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e6610u, 0x152160u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_152160:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u)); goto L_15222c;
L_152168:;
    { const bool c = BZ_D(17) == BZ_D(0); BZ_D(4) = BZ_D(29) + BZ_D(0); if (c) { goto L_152228; } }
    BZ_D(1) = 0xffffffffbf800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(19) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1daf60u, 0x152184u)) return; // mathfScaleVector__FP8_fvectorT0f
L_152184:;
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(0));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1da778u, 0x152194u)) return; // mathfNormalize__FP8_fvectorT0
L_152194:;
    BZ_D(1) = 0x40a00000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daf60u, 0x1521a8u)) return; // mathfScaleVector__FP8_fvectorT0f
L_1521a8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x10u); if (call.callGuest(8, 0x133e00u, 0x1521b8u)) return; // IsInteractiveAVehicle__7TheGameiPi
L_1521b8:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_152210; } }
    BZ_D(2) = 0x150000ull;
    BZ_D(2) = BZ_D(2) | 0x560ull;
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x8u)));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb0u))); if (c) { goto L_152214; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2d00u);
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(5));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x580u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    BZ_D(3) = BZ_D(3) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb0u))); if (c) { goto L_152214; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10u)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_152210; } }
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x5u); if (call.callGuest(8, 0x151f28u, 0x152210u)) return; // killBall__8LoopTank
L_152210:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb0u)));
L_152214:;
    BZ_D(6) = BZ_D(19) + BZ_D(0);
    BZ_D(8) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x142d98u, 0x152228u)) return; // DispatchHit__12InteractivesP8_fvectoriii
L_152228:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
L_15222c:;
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x78u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x70u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x80u); return; }
}
TMB_RESUMES(0x152058, 0x1520b8u, 0x15210cu, 0x152128u, 0x152144u, 0x152160u, 0x152168u, 0x152184u, 0x152194u, 0x1521a8u, 0x1521b8u, 0x152210u, 0x152214u, 0x152228u, 0x15222cu);

TMB_WAITS(0x152058);
}
