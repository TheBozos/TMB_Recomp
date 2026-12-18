// TMB decompilation: looptank, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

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
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::interactives)));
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
// update__8LoopTank
TMB_ROUTINE(0x1517a8, "update__8LoopTank", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x151830u: goto L_151830;
    case 0x15184cu: goto L_15184c;
    case 0x151854u: goto L_151854;
    case 0x151860u: goto L_151860;
    case 0x151868u: goto L_151868;
    case 0x151888u: goto L_151888;
    case 0x1518a0u: goto L_1518a0;
    case 0x1518bcu: goto L_1518bc;
    case 0x1518f8u: goto L_1518f8;
    case 0x15190cu: goto L_15190c;
    case 0x151944u: goto L_151944;
    case 0x15195cu: goto L_15195c;
    case 0x151964u: goto L_151964;
    case 0x15197cu: goto L_15197c;
    case 0x151990u: goto L_151990;
    case 0x1519b4u: goto L_1519b4;
    case 0x1519d0u: goto L_1519d0;
    case 0x1519d4u: goto L_1519d4;
    case 0x1519f8u: goto L_1519f8;
    case 0x151a2cu: goto L_151a2c;
    case 0x151a48u: goto L_151a48;
    case 0x151a78u: goto L_151a78;
    case 0x151a7cu: goto L_151a7c;
    case 0x151ab0u: goto L_151ab0;
    case 0x151ab8u: goto L_151ab8;
    case 0x151ac0u: goto L_151ac0;
    case 0x151ac4u: goto L_151ac4;
    case 0x151b10u: goto L_151b10;
    case 0x151b1cu: goto L_151b1c;
    case 0x151b3cu: goto L_151b3c;
    case 0x151b4cu: goto L_151b4c;
    case 0x151b5cu: goto L_151b5c;
    case 0x151b6cu: goto L_151b6c;
    case 0x151b8cu: goto L_151b8c;
    case 0x151bc8u: goto L_151bc8;
    case 0x151bf8u: goto L_151bf8;
    case 0x151c08u: goto L_151c08;
    case 0x151c18u: goto L_151c18;
    case 0x151c2cu: goto L_151c2c;
    case 0x151c40u: goto L_151c40;
    case 0x151c70u: goto L_151c70;
    case 0x151c78u: goto L_151c78;
    case 0x151c94u: goto L_151c94;
    case 0x151c98u: goto L_151c98;
    case 0x151cdcu: goto L_151cdc;
    case 0x151d0cu: goto L_151d0c;
    case 0x151d1cu: goto L_151d1c;
    case 0x151d68u: goto L_151d68;
    case 0x151d70u: goto L_151d70;
    case 0x151d74u: goto L_151d74;
    case 0x151d7cu: goto L_151d7c;
    case 0x151da8u: goto L_151da8;
    case 0x151db8u: goto L_151db8;
    case 0x151dd4u: goto L_151dd4;
    case 0x151ddcu: goto L_151ddc;
    case 0x151de0u: goto L_151de0;
    case 0x151de4u: goto L_151de4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffda0u);
    st<uint64_t>(call, (BZ_W(29) + 0x1d0u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x240u), BZ_D(31));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x230u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0x220u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x210u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x200u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x1f0u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x1e0u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x1c0u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x1b0u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x258u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x250u), BZ_F(20));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x8u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x240u)); if (c) { goto L_151de0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x80u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x230u)); if (c) { goto L_151de4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x4e0000ull; if (c) { goto L_151de4; } }
    BZ_D(23) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(4) = ld<uint64_t>(call, (BZ_W(2) + 0x7240u));
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0x7240u);
    BZ_D(6) = ld<uint64_t>(call, (BZ_W(3) + 0x8u));
    BZ_D(5) = 0x240000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(4));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffd260u); // m_forcedVel
    st<uint64_t>(call, (BZ_W(29) + 0x18u), BZ_D(6));
    BZ_D(4) = BZ_D(23) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x151830u)) return; // mathfCopyVector__FP8_fvectorT0
L_151830:;
    BZ_D(16) = bozo::sx32(BZ_W(18) + 0x140u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x8u));
    BZ_D(30) = bozo::sx32(BZ_W(18) + 0x90u);
    BZ_D(4) = BZ_D(30) + BZ_D(0);
    BZ_D(5) = BZ_D(23) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x28u), BZ_F(0)); if (call.callGuest(8, 0x1ee100u, 0x15184cu)) return; // setLinearVelocity__9RigidBodyR8_fvector
L_15184c:;
    BZ_D(4) = BZ_D(30) + BZ_D(0); if (call.callGuest(8, 0x1ed380u, 0x151854u)) return; // clearForces__9RigidBody
L_151854:;
    BZ_D(4) = BZ_D(30) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x10u); if (call.callGuest(8, 0x1ed3d0u, 0x151860u)) return; // applyWorldForce__9RigidBodyR8_fvector
L_151860:;
     if (call.callGuest(8, 0x1f6a50u, 0x151868u)) return; // timerGetFieldsLastFrame__Fv
L_151868:;
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_D(1) = 0x42700000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(30) + BZ_D(0);
    BZ_F(12) = bozo::fdiv(ctx, BZ_F(0), BZ_F(12)); if (call.callGuest(8, 0x1ede08u, 0x151888u)) return; // resolveForces__9RigidBodyf
L_151888:;
    BZ_D(2) = bozo::sx32(BZ_W(29) + 0x30u);
    st<uint32_t>(call, (BZ_W(29) + 0x1a4u), BZ_W(2));
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x80u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1daf88u, 0x1518a0u)) return; // mathfCopyVector__FP8_fvectorT0
L_1518a0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x184u)));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1a4u)));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, (BZ_W(18) + 0x184u), BZ_W(2)); if (call.callGuest(8, 0x1cec90u, 0x1518bcu)) return; // hdHatTest__FP8_fvectorT0P14ColorUnionType
L_1518bc:;
    BZ_F(20) = BZ_F(0);
    BZ_D(1) = 0x41f00000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = BZ_D(30) + BZ_D(0); if (c) { goto L_1519f8; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9e68u));
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_W(0));
    BZ_D(5) = BZ_D(23) + BZ_D(0);
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(20));
    st<uint32_t>(call, (BZ_W(29) + 0x24u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(29) + 0x28u), BZ_F(0)); if (call.callGuest(8, 0x1ed088u, 0x1518f8u)) return; // deltaTrans__9RigidBodyR8_fvector
L_1518f8:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1a4u)));
    BZ_D(4) = BZ_D(23) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x28u), BZ_F(20));
    BZ_D(6) = BZ_D(23) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x15190cu)) return; // mathfSubVector__FP8_fvectorT0T0
L_15190c:;
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(16) + 0x8u));
    BZ_D(1) = 0xffffffffc1700000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x184u))); goto L_151964; } }
    BZ_D(1) = 0x40a00000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(1) = 0x41200000ull;
    BZ_F(13) = BZ_W(1);
     if (call.callGuest(8, 0x1dc1d0u, 0x151944u)) return; // mathfRandf__Fff
L_151944:;
    BZ_F(13) = BZ_W(0);
    BZ_F(12) = BZ_F(0);
    BZ_D(4) = BZ_D(23) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3fu);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e6610u, 0x15195cu)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_15195c:;
     goto L_1519d4;
L_151964:;
    BZ_D(2) = BZ_SD(3) < 21ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_SD(3) < 11ll ? 1u : 0u; if (c) { goto L_151990; } }
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xau); if (call.callGuest(8, 0x1dc248u, 0x15197cu)) return; // mathfRand__Fii
L_15197c:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x5u);
    { const bool c = BZ_D(2) == BZ_D(3);  if (c) { goto L_1519b4; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x184u)));
    BZ_D(2) = BZ_SD(3) < 11ll ? 1u : 0u;
L_151990:;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_1519d4; } }
    BZ_D(1) = 0xffffffffc0400000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1519d4; } }
L_1519b4:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(23) + BZ_D(0);
    BZ_F(13) = BZ_W(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1au);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e6610u, 0x1519d0u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_1519d0:;
    st<uint32_t>(call, (BZ_W(18) + 0x184u), BZ_W(0));
L_1519d4:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9e6cu));
    BZ_D(4) = BZ_D(30) + BZ_D(0);
    BZ_D(1) = 0x3f000000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(5) = BZ_D(23) + BZ_D(0);
    BZ_D(1) = 0x3e800000ull;
    BZ_F(14) = BZ_W(1);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1ed9c8u, 0x1519f8u)) return; // resolveCollision__9RigidBodyR8_fvectorT1fff
L_1519f8:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x80u)));
    BZ_D(1) = 0x43010000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0x18u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (c) { goto L_151a2c; } }
    BZ_D(4) = 0x1b0000ull;
    BZ_D(4) = BZ_D(4) | 0x3bd4ull;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u);
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4)); if (call.callGuest(8, 0x174c48u, 0x151a2cu)) return; // startRollingBallLoop__14LoopLevelSoundP8_fvector
L_151a2c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x10u)));
    BZ_D(4) = BZ_D(23) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1a4u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x20u);
    BZ_D(5) = bozo::sx32(BZ_W(18) + BZ_W(5)); if (call.callGuest(8, 0x1daf28u, 0x151a48u)) return; // mathfSubVector__FP8_fvectorT0T0
L_151a48:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x20u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x24u));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(1));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(0));
    BZ_F(12) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    BZ_F(2) = bozo::fsqrt(ctx, BZ_F(12));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(2), BZ_F(2)));
    { const bool c = bozo::fcond(ctx);  if (c) { goto L_151a7c; } }
     if (call.callGuest(8, 0x2142d0u, 0x151a78u)) return; // sqrtf
L_151a78:;
    BZ_F(2) = BZ_F(0);
L_151a7c:;
    BZ_D(1) = 0x41f00000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(3) = bozo::sx32(BZ_W(0) + 0x5u); if (c) { goto L_151ac0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x10u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    { const bool c = BZ_D(2) != BZ_D(3); st<uint32_t>(call, (BZ_W(18) + 0x10u), BZ_W(2)); if (c) { goto L_151ab8; } }
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x151f28u, 0x151ab0u)) return; // killBall__8LoopTank
L_151ab0:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x80u))); goto L_151ac4;
L_151ab8:;
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x151e18u, 0x151ac0u)) return; // giveImpulse__8LoopTank
L_151ac0:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x80u)));
L_151ac4:;
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x50u);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(6) = bozo::sx32(BZ_W(18) + 0x70u);
    st<uint32_t>(call, (BZ_W(29) + 0x1a8u), BZ_W(6));
    BZ_D(19) = bozo::sx32(BZ_W(29) + 0x40u);
    st<uint32_t>(call, (BZ_W(29) + 0x4cu), BZ_W(0));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u);
    st<uint32_t>(call, (BZ_W(29) + 0x5cu), BZ_W(0));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x60u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(29) + 0x64u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(29) + 0x68u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(29) + 0x6cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(29) + 0x70u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(29) + 0x74u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(29) + 0x78u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(29) + 0x7cu), BZ_F(20)); if (call.callGuest(8, 0x1daf28u, 0x151b10u)) return; // mathfSubVector__FP8_fvectorT0T0
L_151b10:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1da778u, 0x151b1cu)) return; // mathfNormalize__FP8_fvectorT0
L_151b1c:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x58u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9e70u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(16) = bozo::sx32(BZ_W(29) + 0x60u); if (c) { goto L_151b3c; } }
    st<uint32_t>(call, (BZ_W(29) + 0x64u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(29) + 0x68u), BZ_W(0));
L_151b3c:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1da6a8u, 0x151b4cu)) return; // mathfCrossProduct__FP8_fvectorT0T0
L_151b4c:;
    BZ_D(21) = 0x4e0000ull;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1da778u, 0x151b5cu)) return; // mathfNormalize__FP8_fvectorT0
L_151b5c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1da6a8u, 0x151b6cu)) return; // mathfCrossProduct__FP8_fvectorT0T0
L_151b6c:;
    BZ_D(7) = bozo::sx32(BZ_W(29) + 0x150u);
    BZ_D(2) = 0x4e0000ull;
    BZ_D(20) = bozo::sx32(BZ_W(29) + 0x80u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x7250u);
    st<uint32_t>(call, (BZ_W(29) + 0x1acu), BZ_W(7));
    BZ_D(22) = bozo::sx32(BZ_W(29) + 0x140u);
    BZ_D(3) = BZ_D(20) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0xc0u);
L_151b8c:;
    BZ_D(8) = ld<uint64_t>(call, BZ_W(2));
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(2) + 0x8u));
    BZ_D(6) = ld<uint64_t>(call, (BZ_W(2) + 0x10u));
    BZ_D(7) = ld<uint64_t>(call, (BZ_W(2) + 0x18u));
    st<uint64_t>(call, BZ_W(3), BZ_D(8));
    st<uint64_t>(call, (BZ_W(3) + 0x8u), BZ_D(5));
    st<uint64_t>(call, (BZ_W(3) + 0x10u), BZ_D(6));
    st<uint64_t>(call, (BZ_W(3) + 0x18u), BZ_D(7));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x20u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x20u);
    { const bool c = BZ_D(2) != BZ_D(4);  if (c) { if (call.checkpoint(32, 0x151b8cu)) return; goto L_151b8c; } }
    BZ_D(17) = bozo::sx32(BZ_W(20) + 0x10u); if (call.callGuest(8, 0x1c1b20u, 0x151bc8u)) return; // drawInit__Fv
L_151bc8:;
    BZ_D(1) = 0x43480000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(2) = bozo::sx32(BZ_W(21) + 0x7310u);
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(21) + 0x7310u));
    BZ_D(4) = ld<uint64_t>(call, (BZ_W(2) + 0x8u));
    BZ_D(21) = BZ_D(19) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x140u), BZ_D(3));
    BZ_D(19) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x148u), BZ_D(4));
    BZ_D(1) = 0x42480000ull;
    BZ_F(21) = BZ_W(1);
    BZ_D(16) = BZ_D(20) + BZ_D(0);
L_151bf8:;
    BZ_D(4) = BZ_D(21) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1da298u, 0x151c08u)) return;
L_151c08:;
    BZ_D(4) = BZ_D(21) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1da298u, 0x151c18u)) return;
L_151c18:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x80u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x10u); if (call.callGuest(8, 0x1daef0u, 0x151c2cu)) return; // mathfAddVector__FP8_fvectorT0T0
L_151c2c:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x80u)));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x10u); if (call.callGuest(8, 0x1daef0u, 0x151c40u)) return; // mathfAddVector__FP8_fvectorT0T0
L_151c40:;
    BZ_D(2) = bozo::sx32(BZ_W(19) >> 31);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x14u)));
    BZ_D(2) = bozo::sx32(BZ_W(19) + BZ_W(2));
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 1));
    { const bool c = BZ_D(2) != BZ_D(3); BZ_D(4) = BZ_D(22) + BZ_D(0); if (c) { goto L_151c78; } }
    BZ_D(1) = 0x437f0000ull;
    BZ_F(15) = BZ_W(1);
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(20);
    BZ_F(14) = BZ_F(20); if (call.callGuest(8, 0x1dc018u, 0x151c70u)) return; // mathfSetFVector__FP8_fvectorffff
L_151c70:;
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x2u); goto L_151c98;
L_151c78:;
    BZ_D(1) = 0x43480000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(1) = 0x437f0000ull;
    BZ_F(15) = BZ_W(1);
    BZ_F(13) = BZ_F(21);
    BZ_F(14) = BZ_F(21); if (call.callGuest(8, 0x1dc018u, 0x151c94u)) return; // mathfSetFVector__FP8_fvectorffff
L_151c94:;
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x2u);
L_151c98:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x20u);
    BZ_D(2) = BZ_SD(19) < 12ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(16) + 0x20u); if (c) { if (call.checkpoint(32, 0x151bf8u)) return; goto L_151bf8; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x80u)));
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x14u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(4) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1acu)));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(4) = bozo::sx32(BZ_W(20) + BZ_W(4));
    BZ_D(5) = bozo::sx32(BZ_W(20) + BZ_W(5));
    BZ_D(7) = bozo::sx32(BZ_W(7) >> 7);
    BZ_D(7) = BZ_D(7) & 0x7ffull; if (call.callGuest(8, 0x1d0288u, 0x151cdcu)) return; // hdLosCsTest__FP8_fvectorT0P9_hdResultii
L_151cdc:;
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(29) + 0x180u))));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = ld<uint16_t>(call, (BZ_W(29) + 0x17cu)); if (c) { goto L_151da8; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = BZ_D(0) + BZ_D(0); if (c) { goto L_151da8; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x14u)));
    BZ_D(4) = BZ_D(23) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(6) = bozo::sx32(BZ_W(5) + 0x10u);
    BZ_D(5) = bozo::sx32(BZ_W(20) + BZ_W(5));
    BZ_D(6) = bozo::sx32(BZ_W(20) + BZ_W(6)); if (call.callGuest(8, 0x1daf28u, 0x151d0cu)) return; // mathfSubVector__FP8_fvectorT0T0
L_151d0c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x1a0u);
    BZ_D(5) = ld<uint16_t>(call, (BZ_W(29) + 0x17cu)); if (call.callGuest(8, 0x133e00u, 0x151d1cu)) return; // IsInteractiveAVehicle__7TheGameiPi
L_151d1c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2d00u); if (c) { goto L_151d70; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1a0u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x580u)));
    { const bool c = BZ_D(3) != BZ_D(5); BZ_D(2) = 0x4e0000ull; if (c) { goto L_151d74; } }
    BZ_D(4) = BZ_D(30) + BZ_D(0);
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(2) + 0x7320u));
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0x7320u);
    BZ_D(6) = ld<uint64_t>(call, (BZ_W(3) + 0x8u));
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x64u);
    st<uint64_t>(call, (BZ_W(29) + 0x190u), BZ_D(5));
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x190u);
    st<uint64_t>(call, (BZ_W(29) + 0x198u), BZ_D(6)); if (call.callGuest(8, 0x1ed608u, 0x151d68u)) return; // applyWorldImpulse__9RigidBodyR8_fvector
L_151d68:;
     goto L_151d74;
L_151d70:;
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x64u);
L_151d74:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (call.callGuest(8, 0x133dc0u, 0x151d7cu)) return; // InitTakeHitInfo__7TheGame
L_151d7c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x14u)));
    BZ_D(5) = BZ_D(23) + BZ_D(0);
    BZ_D(8) = ld<uint16_t>(call, (BZ_W(29) + 0x17cu));
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::interactives)));
    BZ_D(3) = bozo::sx32(BZ_W(20) + BZ_W(3));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x180u)));
    st<uint32_t>(call, BZ_W(2), BZ_W(3));
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(0)); if (call.callGuest(8, 0x142d98u, 0x151da8u)) return; // DispatchHit__12InteractivesP8_fvectoriii
L_151da8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x14u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xcu);
    { const bool c = BZ_D(6) == BZ_D(0); if (c) { ctx->pc = 0x151db4u; bozo_break(rdram, ctx, rt, 0x7u); goto L_151db8; } }
L_151db8:;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x2u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1a8u)));
    bozo::div(ctx->hi, ctx->lo, BZ_W(3), BZ_W(6));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1a4u)));
    BZ_D(2) = ctx->hi;
    st<uint32_t>(call, (BZ_W(18) + 0x14u), BZ_W(2)); if (call.callGuest(8, 0x1daf88u, 0x151dd4u)) return; // mathfCopyVector__FP8_fvectorT0
L_151dd4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x80u))); if (call.callGuest(8, 0x1c89e8u, 0x151ddcu)) return; // hdReparentCsGrid__FP3_cs
L_151ddc:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x240u));
L_151de0:;
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x230u));
L_151de4:;
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x220u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x210u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x200u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x1f0u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x1e0u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x1d0u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x1c0u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x1b0u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x258u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x250u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x260u); return; }
}
TMB_RESUMES(0x1517a8, 0x151830u, 0x15184cu, 0x151854u, 0x151860u, 0x151868u, 0x151888u, 0x1518a0u, 0x1518bcu, 0x1518f8u, 0x15190cu, 0x151944u, 0x15195cu, 0x151964u, 0x15197cu, 0x151990u, 0x1519b4u, 0x1519d0u, 0x1519d4u, 0x1519f8u, 0x151a2cu, 0x151a48u, 0x151a78u, 0x151a7cu, 0x151ab0u, 0x151ab8u, 0x151ac0u, 0x151ac4u, 0x151b10u, 0x151b1cu, 0x151b3cu, 0x151b4cu, 0x151b5cu, 0x151b6cu, 0x151b8cu, 0x151bc8u, 0x151bf8u, 0x151c08u, 0x151c18u, 0x151c2cu, 0x151c40u, 0x151c70u, 0x151c78u, 0x151c94u, 0x151c98u, 0x151cdcu, 0x151d0cu, 0x151d1cu, 0x151d68u, 0x151d70u, 0x151d74u, 0x151d7cu, 0x151da8u, 0x151db8u, 0x151dd4u, 0x151ddcu, 0x151de0u, 0x151de4u);

TMB_WAITS(0x1517a8);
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
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0xffffd260u); // m_forcedVel
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    st<uint32_t>(call, (BZ_W(2) + 0xffffd260u), BZ_F(1)); // m_forcedVel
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
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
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
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (c) { goto L_152168; } }
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x10u); if (call.callGuest(8, 0x133e00u, 0x1520b8u)) return; // IsInteractiveAVehicle__7TheGameiPi
L_1520b8:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u))); if (c) { goto L_152228; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2d00u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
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
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x10u); if (call.callGuest(8, 0x133e00u, 0x1521b8u)) return; // IsInteractiveAVehicle__7TheGameiPi
L_1521b8:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (c) { goto L_152210; } }
    BZ_D(2) = 0x150000ull;
    BZ_D(2) = BZ_D(2) | 0x560ull;
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x8u)));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::interactives))); if (c) { goto L_152214; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2d00u);
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(5));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x580u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    BZ_D(3) = BZ_D(3) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::interactives))); if (c) { goto L_152214; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10u)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_152210; } }
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x5u); if (call.callGuest(8, 0x151f28u, 0x152210u)) return; // killBall__8LoopTank
L_152210:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::interactives)));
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
