// TMB decompilation: rigiddebris, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// init__11RigidDebris
TMB_ROUTINE(0x159ca8, "init__11RigidDebris", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x159cb8u: goto L_159cb8;
    default: break;
    }
    BZ_D(2) = 0x250000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0xffffcdc0u); // RigidDebris_rigidDebris
L_159cb8:;
    st<uint32_t>(call, (BZ_W(4) + 0x8u), BZ_W(0));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    st<uint32_t>(call, (BZ_W(4) + 0x110u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(4) + 0x70cu), BZ_W(0));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x710u);
    { const bool c = BZ_D(3) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x159cb8u)) return; goto L_159cb8; } }
     call.jumpGuest(0x186320u); return; /* initRigidDebrisSound__16RigidDebrisSound */
    call.jumpGuest(0x159cdcu); return; // falls through
}
TMB_RESUMES(0x159ca8, 0x159cb8u);

TMB_WAITS(0x159ca8);
// takeHit__11RigidDebrisP12DestructiblefP8_fvectorP10TakeHitDat
TMB_ROUTINE(0x159ce0, "takeHit__11RigidDebrisP12DestructiblefP8_fvectorP10TakeHitDat", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x159d20u: goto L_159d20;
    case 0x159d48u: goto L_159d48;
    case 0x159d58u: goto L_159d58;
    case 0x159d5cu: goto L_159d5c;
    case 0x159d6cu: goto L_159d6c;
    case 0x159d98u: goto L_159d98;
    case 0x159db0u: goto L_159db0;
    case 0x159dc0u: goto L_159dc0;
    case 0x159dc8u: goto L_159dc8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(19) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(18) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_F(20));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_F(20) = BZ_F(12);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(4) = bozo::sx32(BZ_W(4) >> 7);
    BZ_D(4) = BZ_D(4) & 0x7ffull; if (call.callGuest(8, 0x15a348u, 0x159d20u)) return; // getExistingInstance__11RigidDebrisUi
L_159d20:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(16) = BZ_D(2) + BZ_D(0); if (c) { goto L_159d98; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    { const bool c = BZ_SD(2) <= 0;  if (c) { goto L_159d98; } }
    { const bool c = BZ_D(16) != BZ_D(0); BZ_F(12) = BZ_F(20); if (c) { goto L_159d5c; } }
     if (call.callGuest(8, 0x15a2f8u, 0x159d48u)) return; // createInstance__11RigidDebris
L_159d48:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x159e90u, 0x159d58u)) return; // initFromDestructible__11RigidDebrisP12Destructible
L_159d58:;
    BZ_F(12) = BZ_F(20);
L_159d5c:;
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x15adf8u, 0x159d6cu)) return; // takeHit__11RigidDebrisfP8_fvectorP10TakeHitDat
L_159d6c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); call.jumpGuest(0x186688u); return; /* playRigidDebrisSound__16RigidDebrisSoundP8_fvectorP12Destructible */
L_159d98:;
    { const bool c = BZ_D(16) == BZ_D(0); st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(0)); if (c) { goto L_159dc8; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x110u)));
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x20u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1daf88u, 0x159db0u)) return; // mathfCopyVector__FP8_fvectorT0
L_159db0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x110u)));
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0x30u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1dbc60u, 0x159dc0u)) return; // mathfRPHFromMatrix__FPA3_fP8_fvector
L_159dc0:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x15a330u, 0x159dc8u)) return; // destroyInstance__11RigidDebrisP11RigidDebris
L_159dc8:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_F(12) = BZ_F(20);
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); call.jumpGuest(0x15a198u); return; /* debrisDestructible__11RigidDebrisP12DestructiblefP8_fvector */
    call.jumpGuest(0x159df4u); return; // falls through
}
TMB_RESUMES(0x159ce0, 0x159d20u, 0x159d48u, 0x159d58u, 0x159d5cu, 0x159d6cu, 0x159d98u, 0x159db0u, 0x159dc0u, 0x159dc8u);

TMB_WAITS(0x159ce0);
// takeHit__11RigidDebrisP3_csfP8_fvectorP10TakeHitDat
TMB_ROUTINE(0x159df8, "takeHit__11RigidDebrisP3_csfP8_fvectorP10TakeHitDat", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x159e38u: goto L_159e38;
    case 0x159e4cu: goto L_159e4c;
    case 0x159e5cu: goto L_159e5c;
    case 0x159e60u: goto L_159e60;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(19) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(18) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_F(20));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_F(20) = BZ_F(12);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(4) = bozo::sx32(BZ_W(4) >> 7);
    BZ_D(4) = BZ_D(4) & 0x7ffull; if (call.callGuest(8, 0x15a348u, 0x159e38u)) return; // getExistingInstance__11RigidDebrisUi
L_159e38:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_D(16) != BZ_D(0); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_159e60; } }
     if (call.callGuest(8, 0x15a2f8u, 0x159e4cu)) return; // createInstance__11RigidDebris
L_159e4c:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x15a0a0u, 0x159e5cu)) return; // initFromCS__11RigidDebrisP3_cs
L_159e5c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
L_159e60:;
    BZ_F(12) = BZ_F(20);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = BZ_D(19) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); call.jumpGuest(0x15adf8u); return; /* takeHit__11RigidDebrisfP8_fvectorP10TakeHitDat */
    call.jumpGuest(0x159e8cu); return; // falls through
}
TMB_RESUMES(0x159df8, 0x159e38u, 0x159e4cu, 0x159e5cu, 0x159e60u);

TMB_WAITS(0x159df8);
// initFromDestructible__11RigidDebrisP12Destructible
TMB_ROUTINE(0x159e90, "initFromDestructible__11RigidDebrisP12Destructible", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x159f18u: goto L_159f18;
    case 0x159f48u: goto L_159f48;
    case 0x159f64u: goto L_159f64;
    case 0x159f94u: goto L_159f94;
    case 0x159fa4u: goto L_159fa4;
    case 0x159fb4u: goto L_159fb4;
    case 0x159fd4u: goto L_159fd4;
    case 0x159ff0u: goto L_159ff0;
    case 0x15a000u: goto L_15a000;
    case 0x15a010u: goto L_15a010;
    case 0x15a020u: goto L_15a020;
    case 0x15a028u: goto L_15a028;
    case 0x15a034u: goto L_15a034;
    case 0x15a050u: goto L_15a050;
    case 0x15a064u: goto L_15a064;
    case 0x15a070u: goto L_15a070;
    case 0x15a080u: goto L_15a080;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(9) = 0x30000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(17) + 0xcu), BZ_W(16));
    BZ_D(5) = 0x30000ull;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10u)));
    BZ_D(5) = BZ_D(5) | 0xffffull;
    BZ_D(4) = 0xfffffffffffc0000ull;
    BZ_D(9) = BZ_D(9) | 0xff80ull;
    st<uint8_t>(call, (BZ_W(7) + 0x8u), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(4) = BZ_D(4) | 0x7full;
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0xcu)));
    BZ_D(6) = bozo::sx32(BZ_W(16) + 0x20u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(7)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(8)));
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 18);
    BZ_D(3) = BZ_D(3) & BZ_D(5);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 18);
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    BZ_D(5) = BZ_D(8) + BZ_D(0);
    st<uint32_t>(call, BZ_W(8), BZ_W(3));
    BZ_D(3) = BZ_D(3) & BZ_D(4);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(7)));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(16) + 0x30u);
    BZ_D(2) = BZ_D(2) & BZ_D(9);
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    st<uint32_t>(call, BZ_W(8), BZ_W(3)); if (call.callGuest(8, 0x15a400u, 0x159f18u)) return; // initCS__11RigidDebrisP9_hierheadP8_fvectorT2
L_159f18:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1a91u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(4) = bozo::sx32(BZ_W(2) >> 18);
    { const bool c = BZ_D(4) == BZ_D(3); BZ_D(2) = BZ_D(4) < 0x1a92ull ? 1u : 0u; if (c) { goto L_159fb4; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1a90u); if (c) { goto L_159f48; } }
    { const bool c = BZ_D(4) == BZ_D(2); BZ_D(2) = 0x4e0000ull; if (c) { goto L_159f64; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(5))); goto L_15a070;
L_159f48:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1a92u);
    { const bool c = BZ_D(4) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1a93u); if (c) { goto L_159fd4; } }
    { const bool c = BZ_D(4) == BZ_D(2);  if (c) { goto L_15a034; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(5))); goto L_15a070;
L_159f64:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9f88u));
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0x7860u);
    BZ_D(6) = ld<uint64_t>(call, (BZ_W(2) + 0x7860u));
    BZ_D(7) = ld<uint64_t>(call, (BZ_W(3) + 0x8u));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9f8cu));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(1) = 0x41000000ull;
    BZ_F(14) = BZ_W(1);
    st<uint64_t>(call, BZ_W(29), BZ_D(6));
    st<uint64_t>(call, (BZ_W(29) + 0x8u), BZ_D(7)); if (call.callGuest(8, 0x15ab30u, 0x159f94u)) return; // configCylinder__11RigidDebrisfffP8_fvector
L_159f94:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9f90u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9f94u));
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x15a188u, 0x159fa4u)) return; // setFriction__11RigidDebrisff
L_159fa4:;
    BZ_F(12) = BZ_W(0);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9f98u));
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x20u); goto L_15a020;
L_159fb4:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9f9cu));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9fa0u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9fa4u));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9fa8u));
    BZ_F(16) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9facu));
    BZ_F(17) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9fb0u));
    BZ_D(4) = BZ_D(17) + BZ_D(0); goto L_159ff0;
L_159fd4:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9fb4u));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9fb8u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9fbcu));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9fc0u));
    BZ_F(16) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9fc4u));
    BZ_F(17) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9fc8u));
L_159ff0:;
    BZ_D(1) = 0x40a00000ull;
    BZ_F(18) = BZ_W(1);
     if (call.callGuest(8, 0x15a4c8u, 0x15a000u)) return; // configBox__11RigidDebrisfffffff
L_15a000:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9fccu));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9fd0u));
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x15a188u, 0x15a010u)) return; // setFriction__11RigidDebrisff
L_15a010:;
    BZ_F(12) = BZ_W(0);
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x20u);
    BZ_D(1) = 0xffffffffbf800000ull;
    BZ_F(14) = BZ_W(1);
L_15a020:;
    BZ_F(13) = BZ_F(12); if (call.callGuest(8, 0x1ecfc8u, 0x15a028u)) return; // setCenterOfMass__9RigidBodyfff
L_15a028:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9fd4u));
    st<uint32_t>(call, (BZ_W(17) + 0x70cu), BZ_F(0)); goto L_15a080;
L_15a034:;
    BZ_D(1) = 0x40400000ull;
    BZ_F(12) = BZ_W(1);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9fd8u));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(14) = BZ_W(1);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x15a8a0u, 0x15a050u)) return; // configPyramid__11RigidDebrisfff
L_15a050:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9fdcu));
    BZ_D(1) = 0x3f000000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x15a188u, 0x15a064u)) return; // setFriction__11RigidDebrisff
L_15a064:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9fe0u));
    st<uint32_t>(call, (BZ_W(17) + 0x70cu), BZ_F(0)); goto L_15a080;
L_15a070:;
    BZ_D(4) = 0x4e0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x7870u);
    BZ_D(5) = bozo::sx32(BZ_W(5) >> 18); if (call.callGuest(8, 0x21d1c8u, 0x15a080u)) return;
L_15a080:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(2));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x159e90, 0x159f18u, 0x159f48u, 0x159f64u, 0x159f94u, 0x159fa4u, 0x159fb4u, 0x159fd4u, 0x159ff0u, 0x15a000u, 0x15a010u, 0x15a020u, 0x15a028u, 0x15a034u, 0x15a050u, 0x15a064u, 0x15a070u, 0x15a080u);

// initFromCS__11RigidDebrisP3_cs
TMB_ROUTINE(0x15a0a0, "initFromCS__11RigidDebrisP3_cs", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x15a0d4u: goto L_15a0d4;
    case 0x15a12cu: goto L_15a12c;
    case 0x15a13cu: goto L_15a13c;
    case 0x15a154u: goto L_15a154;
    case 0x15a15cu: goto L_15a15c;
    case 0x15a164u: goto L_15a164;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x38u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(20));
    BZ_D(6) = bozo::sx32(BZ_W(16) + 0x10u);
    st<uint32_t>(call, (BZ_W(17) + 0xcu), BZ_W(0));
    BZ_D(7) = bozo::sx32(BZ_W(16) + 0x60u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(16))); if (call.callGuest(8, 0x15a400u, 0x15a0d4u)) return; // initCS__11RigidDebrisP9_hierheadP8_fvectorT2
L_15a0d4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(5) = bozo::sx32(BZ_W(3) >> 18);
    BZ_D(2) = bozo::sx32(BZ_W(5) + 0xfffff448u);
    BZ_D(2) = BZ_D(2) < 0x3e7ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(4) = 0x4e0000ull; goto L_15a15c; } }
    BZ_F(20) = BZ_W(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9fe4u));
    BZ_D(1) = 0xffffffffbf800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_F(14) = BZ_F(20);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9fe8u));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(15) = BZ_W(1);
    BZ_D(1) = 0x40e00000ull;
    BZ_F(17) = BZ_W(1);
    BZ_D(1) = 0x41000000ull;
    BZ_F(18) = BZ_W(1);
    BZ_F(16) = BZ_F(21); if (call.callGuest(8, 0x15a4c8u, 0x15a12cu)) return; // configBox__11RigidDebrisfffffff
L_15a12c:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9fecu));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9ff0u));
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x15a188u, 0x15a13cu)) return; // setFriction__11RigidDebrisff
L_15a13c:;
    BZ_F(12) = BZ_F(20);
    BZ_D(1) = 0x40600000ull;
    BZ_F(14) = BZ_W(1);
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x20u);
    BZ_F(13) = BZ_F(12); if (call.callGuest(8, 0x1ecfc8u, 0x15a154u)) return; // setCenterOfMass__9RigidBodyfff
L_15a154:;
    st<uint32_t>(call, (BZ_W(17) + 0x70cu), BZ_F(21)); goto L_15a164;
L_15a15c:;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x7870u); if (call.callGuest(8, 0x21d1c8u, 0x15a164u)) return;
L_15a164:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(2));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x38u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x15a0a0, 0x15a0d4u, 0x15a12cu, 0x15a13cu, 0x15a154u, 0x15a15cu, 0x15a164u);

// setFriction__11RigidDebrisff
TMB_ROUTINE(0x15a188, "setFriction__11RigidDebrisff", leaf, none)
{
    TMB_LIFTED;
    st<uint32_t>(call, (BZ_W(4) + 0x704u), BZ_F(13));
    { st<uint32_t>(call, (BZ_W(4) + 0x700u), BZ_F(12)); return; }
}

// debrisDestructible__11RigidDebrisP12DestructiblefP8_fvector
TMB_ROUTINE(0x15a198, "debrisDestructible__11RigidDebrisP12DestructiblefP8_fvector", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x15a1d0u: goto L_15a1d0;
    case 0x15a1e4u: goto L_15a1e4;
    case 0x15a204u: goto L_15a204;
    case 0x15a244u: goto L_15a244;
    case 0x15a274u: goto L_15a274;
    case 0x15a280u: goto L_15a280;
    case 0x15a298u: goto L_15a298;
    case 0x15a2a0u: goto L_15a2a0;
    case 0x15a2d8u: goto L_15a2d8;
    case 0x15a2dcu: goto L_15a2dc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint32_t>(call, (BZ_W(29) + 0x48u), BZ_F(21));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x40u), BZ_F(20));
    BZ_F(21) = BZ_F(12);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(4) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_F(20) = BZ_W(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10u)));
    st<uint8_t>(call, (BZ_W(2) + 0x8u), static_cast<uint8_t>(BZ_W(3))); if (call.callGuest(8, 0x1dbe58u, 0x15a1d0u)) return; // mathfHeadingFromVector__FP8_fvector
L_15a1d0:;
    BZ_F(12) = BZ_F(20);
    BZ_F(14) = BZ_F(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_F(13) = BZ_F(12); if (call.callGuest(8, 0x1dc008u, 0x15a1e4u)) return; // mathfSetFVector__FP8_fvectorfff
L_15a1e4:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10u)));
    BZ_D(3) = 0xfffffffffffc0000ull;
    BZ_D(4) = 0x68280000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x14u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    { const bool c = BZ_D(2) == BZ_D(4); if (c) { BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x20u))); goto L_15a204; } }
L_15a204:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1a90u);
    BZ_D(4) = bozo::sx32(BZ_W(2) >> 18);
    { const bool c = BZ_D(4) != BZ_D(3); BZ_D(2) = BZ_D(4) < 0x1a90ull ? 1u : 0u; if (c) { goto L_15a2a0; } }
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0x20u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9ff4u));
    BZ_F(12) = BZ_F(21);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9ff8u));
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9ffcu));
    BZ_D(7) = bozo::sx32(BZ_W(17) + 0x30u);
    BZ_D(8) = BZ_D(29) + BZ_D(0);
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x168u); if (call.callGuest(8, 0x10de38u, 0x15a244u)) return; // BlowDebris__7TheGameP9_hierheadP8_fvectorT2fT2ffif
L_15a244:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x28u));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(1) = 0x40c00000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x17u);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    BZ_F(13) = BZ_W(0);
    st<uint32_t>(call, (BZ_W(17) + 0x28u), BZ_F(0)); if (call.callGuest(8, 0x1e6610u, 0x15a274u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_15a274:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x11u); if (call.callGuest(8, 0x1dc248u, 0x15a280u)) return; // mathfRand__Fii
L_15a280:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(2) + 0x18u);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x46u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x2bcu); if (call.callGuest(8, 0x185f90u, 0x15a298u)) return; // playDestructibleSound__FP8_fvectoriiii
L_15a298:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); goto L_15a2dc;
L_15a2a0:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_15a2dc; } }
    BZ_D(2) = BZ_D(4) < 0x1a93ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (c) { goto L_15a2dc; } }
    BZ_D(7) = bozo::sx32(BZ_W(17) + 0x30u);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa000u));
    BZ_F(12) = BZ_F(21);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa004u));
    BZ_D(6) = bozo::sx32(BZ_W(17) + 0x20u);
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa008u));
    BZ_D(8) = BZ_D(29) + BZ_D(0);
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x168u); if (call.callGuest(8, 0x10de38u, 0x15a2d8u)) return; // BlowDebris__7TheGameP9_hierheadP8_fvectorT2fT2ffif
L_15a2d8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
L_15a2dc:;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x48u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x40u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x15a198, 0x15a1d0u, 0x15a1e4u, 0x15a204u, 0x15a244u, 0x15a274u, 0x15a280u, 0x15a298u, 0x15a2a0u, 0x15a2d8u, 0x15a2dcu);

TMB_WAITS(0x15a198);
// createInstance__11RigidDebris
TMB_ROUTINE(0x15a2f8, "createInstance__11RigidDebris", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x15a308u: goto L_15a308;
    case 0x15a31cu: goto L_15a31c;
    default: break;
    }
    BZ_D(5) = 0x250000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0xffffcdc0u); // RigidDebris_rigidDebris
L_15a308:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x8u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffffffu); if (c) { goto L_15a31c; } }
    { BZ_D(2) = BZ_D(3) + BZ_D(0); return; }
L_15a31c:;
    { const bool c = BZ_D(4) != BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(3) + 0x710u); if (c) { if (call.checkpoint(32, 0x15a308u)) return; goto L_15a308; } }
    { BZ_D(2) = bozo::sx32(BZ_W(5) + 0xffffcdc0u); return; }
}
TMB_RESUMES(0x15a2f8, 0x15a308u, 0x15a31cu);

// destroyInstance__11RigidDebrisP11RigidDebris
TMB_ROUTINE(0x15a330, "destroyInstance__11RigidDebrisP11RigidDebris", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x110u)));
    st<uint8_t>(call, (BZ_W(2) + 0xcu), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x110u)));
    st<uint8_t>(call, (BZ_W(3) + 0xdu), static_cast<uint8_t>(BZ_W(0)));
    { st<uint32_t>(call, (BZ_W(4) + 0x8u), BZ_W(0)); return; }
}

TMB_WAITS(0x15a330);
// getExistingInstance__11RigidDebrisUi
TMB_ROUTINE(0x15a348, "getExistingInstance__11RigidDebrisUi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x15a358u: goto L_15a358;
    case 0x15a388u: goto L_15a388;
    case 0x15a398u: goto L_15a398;
    default: break;
    }
    BZ_D(2) = 0x250000ull;
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(5) = bozo::sx32(BZ_W(2) + 0xffffcdc0u); // RigidDebris_rigidDebris
L_15a358:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x8u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffffffu); if (c) { goto L_15a388; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x110u)));
    { const bool c = BZ_D(3) == BZ_D(0);  if (c) { goto L_15a388; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 7);
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    { const bool c = BZ_D(2) == BZ_D(4); BZ_D(2) = BZ_D(5) + BZ_D(0); if (c) { goto L_15a398; } }
L_15a388:;
    { const bool c = BZ_D(6) != BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(5) + 0x710u); if (c) { if (call.checkpoint(32, 0x15a358u)) return; goto L_15a358; } }
    { BZ_D(2) = BZ_D(0) + BZ_D(0); return; }
L_15a398:;
    { return; }
}
TMB_RESUMES(0x15a348, 0x15a358u, 0x15a388u, 0x15a398u);

TMB_WAITS(0x15a348);
// updateAll__11RigidDebris
TMB_ROUTINE(0x15a3a0, "updateAll__11RigidDebris", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x15a3c8u: goto L_15a3c8;
    case 0x15a3e0u: goto L_15a3e0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    BZ_D(2) = 0x250000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x14u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(16) = bozo::sx32(BZ_W(2) + 0xffffcdc0u); // RigidDebris_rigidDebris
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u)));
L_15a3c8:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0xffffffffu);
    { const bool c = BZ_D(2) != BZ_D(18); BZ_D(16) = bozo::sx32(BZ_W(16) + 0x710u); if (c) { goto L_15a3e0; } }
     if (call.callGuest(8, 0x15afe8u, 0x15a3e0u)) return; // update__11RigidDebris
L_15a3e0:;
    { const bool c = BZ_D(17) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u))); if (call.checkpoint(32, 0x15a3c8u)) return; goto L_15a3c8; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x15a3a0, 0x15a3c8u, 0x15a3e0u);

TMB_WAITS(0x15a3a0);
// initCS__11RigidDebrisP9_hierheadP8_fvectorT2
TMB_ROUTINE(0x15a400, "initCS__11RigidDebrisP9_hierheadP8_fvectorT2", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x15a438u: goto L_15a438;
    case 0x15a448u: goto L_15a448;
    case 0x15a454u: goto L_15a454;
    case 0x15a460u: goto L_15a460;
    case 0x15a46cu: goto L_15a46c;
    case 0x15a47cu: goto L_15a47c;
    case 0x15a48cu: goto L_15a48c;
    case 0x15a498u: goto L_15a498;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(19) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(18) = BZ_D(7) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x110u)));
    { const bool c = BZ_D(4) != BZ_D(0); BZ_D(17) = BZ_D(6) + BZ_D(0); if (c) { goto L_15a454; } }
     if (call.callGuest(8, 0x1d4e58u, 0x15a438u)) return; // csCreate__Fv
L_15a438:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(16) + 0x110u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x170u), BZ_W(2)); if (call.callGuest(8, 0x1d4eb8u, 0x15a448u)) return; // hierCsAddToCsList__FP3_cs
L_15a448:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x110u)));
    st<uint32_t>(call, (BZ_W(16) + 0x50u), BZ_W(2));
    BZ_D(4) = BZ_D(2) + BZ_D(0);
L_15a454:;
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1daf88u, 0x15a460u)) return; // mathfCopyVector__FP8_fvectorT0
L_15a460:;
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x120u); if (call.callGuest(8, 0x1daf88u, 0x15a46cu)) return; // mathfCopyVector__FP8_fvectorT0
L_15a46c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x110u)));
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1db230u, 0x15a47cu)) return; // mathfRotMatrixRPH__FPA3_fP8_fvector
L_15a47c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x110u)));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x130u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x20u); if (call.callGuest(8, 0x1daff8u, 0x15a48cu)) return; // mathfCopyMatrix__FPA3_fT0
L_15a48c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x110u)));
    BZ_D(5) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1d4ed8u, 0x15a498u)) return; // hierSetCsEpNode__FP3_csP9_hierhead
L_15a498:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x110u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    st<uint8_t>(call, (BZ_W(3) + 0xcu), static_cast<uint8_t>(BZ_W(4)));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x110u)));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    st<uint8_t>(call, (BZ_W(2) + 0xdu), static_cast<uint8_t>(BZ_W(4)));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x15a400, 0x15a438u, 0x15a448u, 0x15a454u, 0x15a460u, 0x15a46cu, 0x15a47cu, 0x15a48cu, 0x15a498u);

// configBox__11RigidDebrisfffffff
TMB_ROUTINE(0x15a4c8, "configBox__11RigidDebrisfffffff", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x15a548u: goto L_15a548;
    case 0x15a550u: goto L_15a550;
    case 0x15a56cu: goto L_15a56c;
    case 0x15a580u: goto L_15a580;
    case 0x15a598u: goto L_15a598;
    case 0x15a5b0u: goto L_15a5b0;
    case 0x15a5c8u: goto L_15a5c8;
    case 0x15a5e0u: goto L_15a5e0;
    case 0x15a5f8u: goto L_15a5f8;
    case 0x15a610u: goto L_15a610;
    case 0x15a628u: goto L_15a628;
    case 0x15a648u: goto L_15a648;
    default: break;
    }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa00cu));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff90u);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa010u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(18), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x68u), BZ_F(25));
    st<uint32_t>(call, (BZ_W(29) + 0x60u), BZ_F(24));
    BZ_F(25) = BZ_F(17);
    st<uint32_t>(call, (BZ_W(29) + 0x58u), BZ_F(23));
    BZ_F(24) = BZ_F(16);
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_F(22));
    BZ_F(23) = BZ_F(12);
    st<uint32_t>(call, (BZ_W(29) + 0x48u), BZ_F(21));
    BZ_F(22) = BZ_F(15);
    st<uint32_t>(call, (BZ_W(29) + 0x40u), BZ_F(20));
    BZ_F(21) = BZ_F(13);
    BZ_F(20) = BZ_F(14);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_F(12) = bozo::fsub(ctx, BZ_F(22), BZ_F(23));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_F(13) = bozo::fsub(ctx, BZ_F(24), BZ_F(21));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_F(14) = bozo::fsub(ctx, BZ_F(25), BZ_F(20));
    BZ_D(16) = bozo::sx32(BZ_W(18) + 0x20u);
    st<uint32_t>(call, (BZ_W(18) + 0x4u), BZ_W(0));
    BZ_F(15) = BZ_F(18);
    st<uint32_t>(call, (BZ_W(18) + 0x708u), BZ_F(0));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(17) = bozo::sx32(BZ_W(18) + 0x1f0u); if (call.callGuest(8, 0x1ed0d8u, 0x15a548u)) return; // initBlock__9RigidBodyffff
L_15a548:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1ed320u, 0x15a550u)) return; // reset__9RigidBody
L_15a550:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x8u);
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x1e0u);
    st<uint32_t>(call, (BZ_W(18) + 0x174u), BZ_W(2));
    BZ_F(12) = BZ_F(23);
    BZ_F(13) = BZ_F(21);
    BZ_F(14) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x15a56cu)) return; // mathfSetFVector__FP8_fvectorfff
L_15a56c:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_F(12) = BZ_F(22);
    BZ_F(13) = BZ_F(21);
    BZ_F(14) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x15a580u)) return; // mathfSetFVector__FP8_fvectorfff
L_15a580:;
    BZ_D(17) = bozo::sx32(BZ_W(18) + 0x200u);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_F(12) = BZ_F(22);
    BZ_F(13) = BZ_F(24);
    BZ_F(14) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x15a598u)) return; // mathfSetFVector__FP8_fvectorfff
L_15a598:;
    BZ_D(17) = bozo::sx32(BZ_W(18) + 0x210u);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_F(14) = BZ_F(20);
    BZ_F(12) = BZ_F(23);
    BZ_F(13) = BZ_F(24); if (call.callGuest(8, 0x1dc008u, 0x15a5b0u)) return; // mathfSetFVector__FP8_fvectorfff
L_15a5b0:;
    BZ_D(17) = bozo::sx32(BZ_W(18) + 0x220u);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_F(12) = BZ_F(23);
    BZ_F(13) = BZ_F(21);
    BZ_F(14) = BZ_F(25); if (call.callGuest(8, 0x1dc008u, 0x15a5c8u)) return; // mathfSetFVector__FP8_fvectorfff
L_15a5c8:;
    BZ_D(17) = bozo::sx32(BZ_W(18) + 0x230u);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_F(13) = BZ_F(21);
    BZ_F(12) = BZ_F(22);
    BZ_F(14) = BZ_F(25); if (call.callGuest(8, 0x1dc008u, 0x15a5e0u)) return; // mathfSetFVector__FP8_fvectorfff
L_15a5e0:;
    BZ_D(17) = bozo::sx32(BZ_W(18) + 0x240u);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_F(12) = BZ_F(22);
    BZ_F(13) = BZ_F(24);
    BZ_F(14) = BZ_F(25); if (call.callGuest(8, 0x1dc008u, 0x15a5f8u)) return; // mathfSetFVector__FP8_fvectorfff
L_15a5f8:;
    BZ_D(17) = bozo::sx32(BZ_W(18) + 0x250u);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_F(12) = BZ_F(23);
    BZ_F(13) = BZ_F(24);
    BZ_F(14) = BZ_F(25); if (call.callGuest(8, 0x1dc008u, 0x15a610u)) return; // mathfSetFVector__FP8_fvectorfff
L_15a610:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x174u)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(4) = BZ_D(0) + BZ_D(0); if (c) { goto L_15a648; } }
    BZ_D(6) = bozo::sx32(BZ_W(18) + 0x178u);
    BZ_D(5) = bozo::sx32(BZ_W(18) + 0x1aau);
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(4));
L_15a628:;
    BZ_D(3) = bozo::sx32(BZ_W(5) + BZ_W(4));
    st<uint8_t>(call, BZ_W(2), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint8_t>(call, BZ_W(3), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x174u)));
    BZ_D(2) = BZ_SD(4) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(4)); if (c) { if (call.checkpoint(32, 0x15a628u)) return; goto L_15a628; } }
L_15a648:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(25) = ld<uint32_t>(call, (BZ_W(29) + 0x68u));
    BZ_F(24) = ld<uint32_t>(call, (BZ_W(29) + 0x60u));
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(29) + 0x58u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x50u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x48u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x40u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); return; }
}
TMB_RESUMES(0x15a4c8, 0x15a548u, 0x15a550u, 0x15a56cu, 0x15a580u, 0x15a598u, 0x15a5b0u, 0x15a5c8u, 0x15a5e0u, 0x15a5f8u, 0x15a610u, 0x15a628u, 0x15a648u);

// configBox__11RigidDebrisffff
TMB_ROUTINE(0x15a678, "configBox__11RigidDebrisffff", calls, none)
{
    TMB_LIFTED;
    BZ_F(0) = BZ_F(12);
    BZ_F(16) = BZ_F(13);
    BZ_F(17) = BZ_F(14);
    BZ_F(12) = BZ_F(0) ^ 0x80000000u;
    BZ_F(13) = BZ_F(16) ^ 0x80000000u;
    BZ_F(18) = BZ_F(15);
    BZ_F(14) = BZ_F(17) ^ 0x80000000u;
    BZ_F(15) = BZ_F(0); call.jumpGuest(0x15a4c8u); return; /* configBox__11RigidDebrisfffffff */
    call.jumpGuest(0x15a69cu); return; // falls through
}

// configTent__11RigidDebrisfffif
TMB_ROUTINE(0x15a6a0, "configTent__11RigidDebrisfffif", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x15a718u: goto L_15a718;
    case 0x15a72cu: goto L_15a72c;
    case 0x15a748u: goto L_15a748;
    case 0x15a75cu: goto L_15a75c;
    case 0x15a774u: goto L_15a774;
    case 0x15a790u: goto L_15a790;
    case 0x15a7a8u: goto L_15a7a8;
    case 0x15a7c0u: goto L_15a7c0;
    case 0x15a808u: goto L_15a808;
    case 0x15a824u: goto L_15a824;
    case 0x15a86cu: goto L_15a86c;
    default: break;
    }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa014u));
    BZ_F(0) = BZ_F(15);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa018u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff70u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(20) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(19) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = bozo::sx32(BZ_W(18) + 0x1f0u);
    st<uint32_t>(call, (BZ_W(29) + 0x88u), BZ_F(25));
    BZ_D(16) = bozo::sx32(BZ_W(18) + 0x20u);
    st<uint32_t>(call, (BZ_W(29) + 0x80u), BZ_F(24));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x78u), BZ_F(23));
    st<uint32_t>(call, (BZ_W(29) + 0x70u), BZ_F(22));
    BZ_F(23) = BZ_F(14);
    st<uint32_t>(call, (BZ_W(29) + 0x68u), BZ_F(21));
    BZ_F(22) = BZ_F(12);
    st<uint32_t>(call, (BZ_W(29) + 0x60u), BZ_F(20));
    BZ_F(21) = BZ_F(13);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    st<uint32_t>(call, (BZ_W(18) + 0x4u), BZ_W(20));
    st<uint32_t>(call, (BZ_W(18) + 0x708u), BZ_F(0)); if (call.callGuest(8, 0x1ed0d8u, 0x15a718u)) return; // initBlock__9RigidBodyffff
L_15a718:;
    BZ_F(20) = BZ_F(23) ^ 0x80000000u;
    BZ_F(25) = BZ_F(22) ^ 0x80000000u;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(24) = BZ_F(21) ^ 0x80000000u; if (call.callGuest(8, 0x1ed320u, 0x15a72cu)) return; // reset__9RigidBody
L_15a72c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6u);
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x1e0u);
    st<uint32_t>(call, (BZ_W(18) + 0x174u), BZ_W(2));
    BZ_F(12) = BZ_F(25);
    BZ_F(13) = BZ_F(24);
    BZ_F(14) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x15a748u)) return; // mathfSetFVector__FP8_fvectorfff
L_15a748:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_F(12) = BZ_F(22);
    BZ_F(13) = BZ_F(24);
    BZ_F(14) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x15a75cu)) return; // mathfSetFVector__FP8_fvectorfff
L_15a75c:;
    BZ_D(17) = bozo::sx32(BZ_W(18) + 0x200u);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_F(12) = BZ_F(22);
    BZ_F(13) = BZ_F(21);
    BZ_F(14) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x15a774u)) return; // mathfSetFVector__FP8_fvectorfff
L_15a774:;
    BZ_D(17) = bozo::sx32(BZ_W(18) + 0x210u);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_F(14) = BZ_F(20);
    BZ_D(17) = bozo::sx32(BZ_W(18) + 0x220u);
    BZ_F(12) = BZ_F(25);
    BZ_F(13) = BZ_F(21); if (call.callGuest(8, 0x1dc008u, 0x15a790u)) return; // mathfSetFVector__FP8_fvectorfff
L_15a790:;
    { const bool c = BZ_D(19) == BZ_D(0); BZ_D(4) = BZ_D(17) + BZ_D(0); if (c) { goto L_15a7a8; } }
    { const bool c = BZ_D(19) == BZ_D(20); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u)); if (c) { goto L_15a808; } }
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); goto L_15a86c;
L_15a7a8:;
    BZ_F(20) = BZ_W(0);
    BZ_F(13) = BZ_F(24);
    BZ_F(14) = BZ_F(23);
    BZ_F(12) = BZ_F(20);
    BZ_D(17) = bozo::sx32(BZ_W(18) + 0x230u); if (call.callGuest(8, 0x1dc008u, 0x15a7c0u)) return; // mathfSetFVector__FP8_fvectorfff
L_15a7c0:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(21);
    BZ_F(14) = BZ_F(23);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(25) = ld<uint32_t>(call, (BZ_W(29) + 0x88u));
    BZ_F(24) = ld<uint32_t>(call, (BZ_W(29) + 0x80u));
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(29) + 0x78u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x70u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x68u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x90u); call.jumpGuest(0x1dc008u); return; /* mathfSetFVector__FP8_fvectorfff */
L_15a808:;
    BZ_F(20) = BZ_W(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_F(12) = BZ_F(25);
    BZ_F(14) = BZ_F(23);
    BZ_F(13) = BZ_F(20);
    BZ_D(17) = bozo::sx32(BZ_W(18) + 0x230u); if (call.callGuest(8, 0x1dc008u, 0x15a824u)) return; // mathfSetFVector__FP8_fvectorfff
L_15a824:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_F(12) = BZ_F(22);
    BZ_F(13) = BZ_F(20);
    BZ_F(14) = BZ_F(23);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(25) = ld<uint32_t>(call, (BZ_W(29) + 0x88u));
    BZ_F(24) = ld<uint32_t>(call, (BZ_W(29) + 0x80u));
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(29) + 0x78u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x70u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x68u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x90u); call.jumpGuest(0x1dc008u); return; /* mathfSetFVector__FP8_fvectorfff */
L_15a86c:;
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(25) = ld<uint32_t>(call, (BZ_W(29) + 0x88u));
    BZ_F(24) = ld<uint32_t>(call, (BZ_W(29) + 0x80u));
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(29) + 0x78u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x70u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x68u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x60u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x90u); return; }
}
TMB_RESUMES(0x15a6a0, 0x15a718u, 0x15a72cu, 0x15a748u, 0x15a75cu, 0x15a774u, 0x15a790u, 0x15a7a8u, 0x15a7c0u, 0x15a808u, 0x15a824u, 0x15a86cu);

// configPyramid__11RigidDebrisfff
TMB_ROUTINE(0x15a8a0, "configPyramid__11RigidDebrisfff", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x15a908u: goto L_15a908;
    case 0x15a914u: goto L_15a914;
    case 0x15a948u: goto L_15a948;
    case 0x15a95cu: goto L_15a95c;
    case 0x15a974u: goto L_15a974;
    case 0x15a98cu: goto L_15a98c;
    case 0x15a9a4u: goto L_15a9a4;
    case 0x15a9c0u: goto L_15a9c0;
    case 0x15a9e0u: goto L_15a9e0;
    default: break;
    }
    BZ_F(0) = BZ_F(14);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa01cu));
    BZ_F(15) = BZ_F(0);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa020u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    st<uint32_t>(call, (BZ_W(29) + 0x58u), BZ_F(23));
    st<uint32_t>(call, (BZ_W(29) + 0x40u), BZ_F(20));
    BZ_F(23) = BZ_F(13);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_F(20) = BZ_F(12);
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_F(22));
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0x20u);
    st<uint32_t>(call, (BZ_W(29) + 0x48u), BZ_F(21));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_F(13) = BZ_F(20);
    BZ_F(14) = BZ_F(23);
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(2));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(17) + 0x708u), BZ_F(0)); if (call.callGuest(8, 0x1ed0d8u, 0x15a908u)) return; // initBlock__9RigidBodyffff
L_15a908:;
    BZ_D(18) = bozo::sx32(BZ_W(17) + 0x1f0u);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1ed320u, 0x15a914u)) return; // reset__9RigidBody
L_15a914:;
    BZ_D(1) = 0x3f000000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u);
    st<uint32_t>(call, (BZ_W(17) + 0x174u), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x1e0u);
    BZ_F(20) = bozo::fmul(ctx, BZ_F(20), BZ_F(0));
    BZ_F(23) = bozo::fmul(ctx, BZ_F(23), BZ_F(0));
    BZ_F(21) = BZ_F(20) ^ 0x80000000u;
    BZ_F(22) = BZ_F(23) ^ 0x80000000u;
    BZ_F(12) = BZ_F(21);
    BZ_F(13) = BZ_F(21);
    BZ_F(14) = BZ_F(22); if (call.callGuest(8, 0x1dc008u, 0x15a948u)) return; // mathfSetFVector__FP8_fvectorfff
L_15a948:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(21);
    BZ_F(14) = BZ_F(22); if (call.callGuest(8, 0x1dc008u, 0x15a95cu)) return; // mathfSetFVector__FP8_fvectorfff
L_15a95c:;
    BZ_D(18) = bozo::sx32(BZ_W(17) + 0x200u);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(20);
    BZ_F(14) = BZ_F(22); if (call.callGuest(8, 0x1dc008u, 0x15a974u)) return; // mathfSetFVector__FP8_fvectorfff
L_15a974:;
    BZ_D(18) = bozo::sx32(BZ_W(17) + 0x210u);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_F(12) = BZ_F(21);
    BZ_F(13) = BZ_F(20);
    BZ_F(14) = BZ_F(22); if (call.callGuest(8, 0x1dc008u, 0x15a98cu)) return; // mathfSetFVector__FP8_fvectorfff
L_15a98c:;
    BZ_D(18) = bozo::sx32(BZ_W(17) + 0x220u);
    BZ_F(12) = BZ_W(0);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_F(14) = BZ_F(23);
    BZ_F(13) = BZ_F(12); if (call.callGuest(8, 0x1dc008u, 0x15a9a4u)) return; // mathfSetFVector__FP8_fvectorfff
L_15a9a4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x174u)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(4) = BZ_D(0) + BZ_D(0); if (c) { goto L_15a9e0; } }
    BZ_D(6) = bozo::sx32(BZ_W(17) + 0x178u);
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0x1aau);
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(4));
L_15a9c0:;
    BZ_D(3) = bozo::sx32(BZ_W(5) + BZ_W(4));
    st<uint8_t>(call, BZ_W(2), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint8_t>(call, BZ_W(3), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x174u)));
    BZ_D(2) = BZ_SD(4) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(4)); if (c) { if (call.checkpoint(32, 0x15a9c0u)) return; goto L_15a9c0; } }
L_15a9e0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(29) + 0x58u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x50u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x48u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x40u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x15a8a0, 0x15a908u, 0x15a914u, 0x15a948u, 0x15a95cu, 0x15a974u, 0x15a98cu, 0x15a9a4u, 0x15a9c0u, 0x15a9e0u);

// configPole__11RigidDebrisfff
TMB_ROUTINE(0x15aa08, "configPole__11RigidDebrisfff", calls, none)
{
    TMB_LIFTED;
    BZ_D(1) = 0x3f000000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(15) = BZ_F(14);
    BZ_F(14) = bozo::fmul(ctx, BZ_F(13), BZ_F(0));
    BZ_F(13) = BZ_F(14) ^ 0x80000000u; call.jumpGuest(0x15aa20u); return; /* configPole__11RigidDebrisffff */
    call.jumpGuest(0x15aa20u); return; // falls through
}

// configPole__11RigidDebrisffff
TMB_ROUTINE(0x15aa20, "configPole__11RigidDebrisffff", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x15aa90u: goto L_15aa90;
    case 0x15aa9cu: goto L_15aa9c;
    case 0x15aab4u: goto L_15aab4;
    case 0x15aac8u: goto L_15aac8;
    case 0x15aae0u: goto L_15aae0;
    case 0x15ab00u: goto L_15ab00;
    default: break;
    }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa024u));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff90u);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa028u));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(15), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x60u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0x58u), BZ_F(21));
    BZ_F(22) = BZ_F(14);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_F(21) = BZ_F(13);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_D(19) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint32_t>(call, (BZ_W(29) + 0x68u), BZ_F(23));
    BZ_F(13) = bozo::fsub(ctx, BZ_F(22), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_F(20));
    BZ_D(16) = bozo::sx32(BZ_W(19) + 0x20u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_F(23) = BZ_F(12);
    st<uint32_t>(call, (BZ_W(19) + 0x4u), BZ_W(18));
    BZ_F(14) = BZ_F(15);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(19) + 0x708u), BZ_F(0));
    BZ_D(17) = bozo::sx32(BZ_W(19) + 0x1f0u); if (call.callGuest(8, 0x1ed1b0u, 0x15aa90u)) return; // initCylindrical__9RigidBodyffif
L_15aa90:;
    BZ_F(20) = BZ_W(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1ed320u, 0x15aa9cu)) return; // reset__9RigidBody
L_15aa9c:;
    st<uint32_t>(call, (BZ_W(19) + 0x174u), BZ_W(18));
    BZ_F(14) = BZ_F(21);
    BZ_D(4) = bozo::sx32(BZ_W(19) + 0x1e0u);
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x15aab4u)) return; // mathfSetFVector__FP8_fvectorfff
L_15aab4:;
    BZ_F(12) = BZ_F(20);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_F(14) = BZ_F(22);
    BZ_F(13) = BZ_F(12); if (call.callGuest(8, 0x1dc008u, 0x15aac8u)) return; // mathfSetFVector__FP8_fvectorfff
L_15aac8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x174u)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(4) = BZ_D(0) + BZ_D(0); if (c) { goto L_15ab00; } }
    BZ_D(6) = bozo::sx32(BZ_W(19) + 0x178u);
    BZ_D(5) = bozo::sx32(BZ_W(19) + 0x1aau);
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(4));
L_15aae0:;
    BZ_D(3) = bozo::sx32(BZ_W(5) + BZ_W(4));
    st<uint8_t>(call, BZ_W(2), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint8_t>(call, BZ_W(3), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x174u)));
    BZ_D(2) = BZ_SD(4) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(4)); if (c) { if (call.checkpoint(32, 0x15aae0u)) return; goto L_15aae0; } }
L_15ab00:;
    st<uint32_t>(call, (BZ_W(19) + 0x1ecu), BZ_F(23));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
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
TMB_RESUMES(0x15aa20, 0x15aa90u, 0x15aa9cu, 0x15aab4u, 0x15aac8u, 0x15aae0u, 0x15ab00u);

// configCylinder__11RigidDebrisfffP8_fvector
TMB_ROUTINE(0x15ab30, "configCylinder__11RigidDebrisfffP8_fvector", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x15aba8u: goto L_15aba8;
    case 0x15abb4u: goto L_15abb4;
    case 0x15abd8u: goto L_15abd8;
    case 0x15abecu: goto L_15abec;
    case 0x15abf4u: goto L_15abf4;
    case 0x15ac10u: goto L_15ac10;
    case 0x15ac24u: goto L_15ac24;
    case 0x15ac3cu: goto L_15ac3c;
    case 0x15ac54u: goto L_15ac54;
    case 0x15ac6cu: goto L_15ac6c;
    case 0x15ac84u: goto L_15ac84;
    case 0x15ac9cu: goto L_15ac9c;
    case 0x15acb4u: goto L_15acb4;
    case 0x15acc8u: goto L_15acc8;
    case 0x15acdcu: goto L_15acdc;
    case 0x15ace8u: goto L_15ace8;
    case 0x15ad00u: goto L_15ad00;
    case 0x15ad20u: goto L_15ad20;
    default: break;
    }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa02cu));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff70u);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa030u));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(14), BZ_F(0));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(19) = BZ_D(5) + BZ_D(0);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x78u), BZ_F(25));
    st<uint32_t>(call, (BZ_W(29) + 0x68u), BZ_F(23));
    BZ_F(25) = BZ_F(12);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(16) = bozo::sx32(BZ_W(18) + 0x20u);
    st<uint32_t>(call, (BZ_W(29) + 0x80u), BZ_F(26));
    BZ_F(23) = BZ_F(13);
    st<uint32_t>(call, (BZ_W(29) + 0x70u), BZ_F(24));
    st<uint32_t>(call, (BZ_W(29) + 0x60u), BZ_F(22));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x58u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_F(20));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(17) = bozo::sx32(BZ_W(18) + 0x1e0u);
    st<uint32_t>(call, (BZ_W(18) + 0x4u), BZ_W(2));
    BZ_F(26) = BZ_F(25) ^ 0x80000000u;
    st<uint32_t>(call, (BZ_W(18) + 0x708u), BZ_F(0)); if (call.callGuest(8, 0x1ed1b0u, 0x15aba8u)) return; // initCylindrical__9RigidBodyffif
L_15aba8:;
    BZ_F(24) = BZ_W(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1ed320u, 0x15abb4u)) return; // reset__9RigidBody
L_15abb4:;
    BZ_D(16) = BZ_D(17) + BZ_D(0);
    BZ_D(1) = 0x3f000000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x8u);
    st<uint32_t>(call, (BZ_W(18) + 0x174u), BZ_W(2));
    BZ_F(12) = BZ_F(25);
    BZ_F(23) = bozo::fmul(ctx, BZ_F(23), BZ_F(0));
    BZ_D(17) = bozo::sx32(BZ_W(18) + 0x1f0u); if (call.callGuest(8, 0x219b38u, 0x15abd8u)) return; // fptodp
L_15abd8:;
    BZ_D(1) = 0x4e0000ull;
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(1) + 0x78a0u));
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_F(22) = BZ_F(23) ^ 0x80000000u; if (call.callGuest(8, 0x218018u, 0x15abecu)) return; // dpmul
L_15abec:;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x2187e8u, 0x15abf4u)) return; // dptofp
L_15abf4:;
    BZ_F(20) = BZ_F(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(21) = BZ_F(20) ^ 0x80000000u;
    BZ_F(14) = BZ_F(22);
    BZ_F(12) = BZ_F(21);
    BZ_F(13) = BZ_F(21); if (call.callGuest(8, 0x1dc008u, 0x15ac10u)) return; // mathfSetFVector__FP8_fvectorfff
L_15ac10:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(21);
    BZ_F(14) = BZ_F(22); if (call.callGuest(8, 0x1dc008u, 0x15ac24u)) return; // mathfSetFVector__FP8_fvectorfff
L_15ac24:;
    BZ_D(17) = bozo::sx32(BZ_W(18) + 0x200u);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(20);
    BZ_F(14) = BZ_F(22); if (call.callGuest(8, 0x1dc008u, 0x15ac3cu)) return; // mathfSetFVector__FP8_fvectorfff
L_15ac3c:;
    BZ_D(17) = bozo::sx32(BZ_W(18) + 0x210u);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_F(12) = BZ_F(21);
    BZ_F(13) = BZ_F(20);
    BZ_F(14) = BZ_F(22); if (call.callGuest(8, 0x1dc008u, 0x15ac54u)) return; // mathfSetFVector__FP8_fvectorfff
L_15ac54:;
    BZ_D(17) = bozo::sx32(BZ_W(18) + 0x220u);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_F(12) = BZ_F(26);
    BZ_F(13) = BZ_F(24);
    BZ_F(14) = BZ_F(23); if (call.callGuest(8, 0x1dc008u, 0x15ac6cu)) return; // mathfSetFVector__FP8_fvectorfff
L_15ac6c:;
    BZ_D(17) = bozo::sx32(BZ_W(18) + 0x230u);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_F(13) = BZ_F(26);
    BZ_F(12) = BZ_F(24);
    BZ_F(14) = BZ_F(23); if (call.callGuest(8, 0x1dc008u, 0x15ac84u)) return; // mathfSetFVector__FP8_fvectorfff
L_15ac84:;
    BZ_D(17) = bozo::sx32(BZ_W(18) + 0x240u);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_F(12) = BZ_F(25);
    BZ_F(13) = BZ_F(24);
    BZ_F(14) = BZ_F(23); if (call.callGuest(8, 0x1dc008u, 0x15ac9cu)) return; // mathfSetFVector__FP8_fvectorfff
L_15ac9c:;
    BZ_D(17) = bozo::sx32(BZ_W(18) + 0x250u);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_F(12) = BZ_F(24);
    BZ_F(13) = BZ_F(25);
    BZ_F(14) = BZ_F(23); if (call.callGuest(8, 0x1dc008u, 0x15acb4u)) return; // mathfSetFVector__FP8_fvectorfff
L_15acb4:;
    { const bool c = BZ_D(19) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x174u))); if (c) { goto L_15ace8; } }
    BZ_D(17) = BZ_D(16) + BZ_D(0);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = BZ_D(2) + BZ_D(0); if (c) { goto L_15ace8; } }
L_15acc8:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(19) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0xffffffffu); if (call.callGuest(8, 0x1daef0u, 0x15acdcu)) return; // mathfAddVector__FP8_fvectorT0T0
L_15acdc:;
    { const bool c = BZ_D(16) != BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(17) + 0x10u); if (c) { if (call.checkpoint(32, 0x15acc8u)) return; goto L_15acc8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x174u)));
L_15ace8:;
    { const bool c = BZ_SD(2) <= 0; BZ_D(4) = BZ_D(0) + BZ_D(0); if (c) { goto L_15ad20; } }
    BZ_D(6) = bozo::sx32(BZ_W(18) + 0x178u);
    BZ_D(5) = bozo::sx32(BZ_W(18) + 0x1aau);
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(4));
L_15ad00:;
    BZ_D(3) = bozo::sx32(BZ_W(5) + BZ_W(4));
    st<uint8_t>(call, BZ_W(2), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint8_t>(call, BZ_W(3), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x174u)));
    BZ_D(2) = BZ_SD(4) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(4)); if (c) { if (call.checkpoint(32, 0x15ad00u)) return; goto L_15ad00; } }
L_15ad20:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(26) = ld<uint32_t>(call, (BZ_W(29) + 0x80u));
    BZ_F(25) = ld<uint32_t>(call, (BZ_W(29) + 0x78u));
    BZ_F(24) = ld<uint32_t>(call, (BZ_W(29) + 0x70u));
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(29) + 0x68u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x60u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x58u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x50u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x90u); return; }
}
TMB_RESUMES(0x15ab30, 0x15aba8u, 0x15abb4u, 0x15abd8u, 0x15abecu, 0x15abf4u, 0x15ac10u, 0x15ac24u, 0x15ac3cu, 0x15ac54u, 0x15ac6cu, 0x15ac84u, 0x15ac9cu, 0x15acb4u, 0x15acc8u, 0x15acdcu, 0x15ace8u, 0x15ad00u, 0x15ad20u);

// configPointCloud__11RigidDebrisiffff
TMB_ROUTINE(0x15ad58, "configPointCloud__11RigidDebrisiffff", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x15ada4u: goto L_15ada4;
    case 0x15adacu: goto L_15adac;
    case 0x15adc0u: goto L_15adc0;
    case 0x15ade0u: goto L_15ade0;
    default: break;
    }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa034u));
    BZ_F(0) = BZ_F(15);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa038u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0x20u);
    BZ_D(18) = BZ_D(5) + BZ_D(0);
    BZ_F(14) = BZ_F(12);
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(2));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(17) + 0x708u), BZ_F(0)); if (call.callGuest(8, 0x1ed0d8u, 0x15ada4u)) return; // initBlock__9RigidBodyffff
L_15ada4:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1ed320u, 0x15adacu)) return; // reset__9RigidBody
L_15adac:;
    st<uint32_t>(call, (BZ_W(17) + 0x174u), BZ_W(18));
    { const bool c = BZ_SD(18) <= 0; BZ_D(5) = BZ_D(0) + BZ_D(0); if (c) { goto L_15ade0; } }
    BZ_D(6) = bozo::sx32(BZ_W(17) + 0x1aau);
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x178u);
L_15adc0:;
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(5));
    BZ_D(3) = bozo::sx32(BZ_W(6) + BZ_W(5));
    st<uint8_t>(call, BZ_W(2), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1u);
    st<uint8_t>(call, BZ_W(3), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(2) = BZ_SD(5) < BZ_SD(18) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x15adc0u)) return; goto L_15adc0; } }
L_15ade0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x15ad58, 0x15ada4u, 0x15adacu, 0x15adc0u, 0x15ade0u);

// takeHit__11RigidDebrisfP8_fvectorP10TakeHitDat
TMB_ROUTINE(0x15adf8, "takeHit__11RigidDebrisfP8_fvectorP10TakeHitDat", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x15ae30u: goto L_15ae30;
    case 0x15ae54u: goto L_15ae54;
    case 0x15ae60u: goto L_15ae60;
    case 0x15ae68u: goto L_15ae68;
    case 0x15ae6cu: goto L_15ae6c;
    case 0x15ae88u: goto L_15ae88;
    case 0x15aea0u: goto L_15aea0;
    case 0x15aed4u: goto L_15aed4;
    case 0x15aef4u: goto L_15aef4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff70u);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(19));
    BZ_D(20) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    BZ_D(19) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x80u), BZ_F(20));
    BZ_D(18) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(31));
    BZ_F(20) = BZ_F(12);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16)); if (call.callGuest(8, 0x1daf88u, 0x15ae30u)) return; // mathfCopyVector__FP8_fvectorT0
L_15ae30:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x8u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u); if (c) { goto L_15ae68; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x24u));
    BZ_D(17) = bozo::sx32(BZ_W(19) + 0x20u); if (call.callGuest(8, 0x1daf60u, 0x15ae54u)) return; // mathfScaleVector__FP8_fvectorT0f
L_15ae54:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1ed088u, 0x15ae60u)) return; // deltaTrans__9RigidBodyR8_fvector
L_15ae60:;
     goto L_15ae6c;
L_15ae68:;
    BZ_D(17) = bozo::sx32(BZ_W(19) + 0x20u);
L_15ae6c:;
    BZ_D(1) = 0x40000000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(20)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(20) = BZ_F(0); goto L_15ae88; } }
L_15ae88:;
    BZ_D(1) = 0x42700000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(12) = bozo::fmul(ctx, BZ_F(20), BZ_F(12)); if (call.callGuest(8, 0x1daf60u, 0x15aea0u)) return; // mathfScaleVector__FP8_fvectorT0f
L_15aea0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(1) = 0x3fc00000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x8u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa03cu));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(0)); if (call.callGuest(8, 0x1da778u, 0x15aed4u)) return; // mathfNormalize__FP8_fvectorT0
L_15aed4:;
    BZ_F(12) = BZ_W(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(7) = BZ_D(29) + BZ_D(0);
    BZ_F(13) = BZ_F(12);
    BZ_F(14) = BZ_F(12); if (call.callGuest(8, 0x1edc98u, 0x15aef4u)) return; // resolveCollision__9RigidBodyR8_fvectorT1T1fff
L_15aef4:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(19) + 0x70cu));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(19) + 0x8u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(18) + 0xcu), BZ_F(0));
    st<uint32_t>(call, (BZ_W(19) + 0x10u), BZ_W(0));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x80u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x90u); return; }
}
TMB_RESUMES(0x15adf8, 0x15ae30u, 0x15ae54u, 0x15ae60u, 0x15ae68u, 0x15ae6cu, 0x15ae88u, 0x15aea0u, 0x15aed4u, 0x15aef4u);

// pointCollis__11RigidDebris
TMB_ROUTINE(0x15af30, "pointCollis__11RigidDebris", calls, none)
{
    TMB_LIFTED;
    BZ_D(6) = BZ_D(4) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(6) + 0x500u);
    BZ_D(4) = bozo::sx32(BZ_W(6) + 0x170u);
    BZ_D(5) = bozo::sx32(BZ_W(6) + 0x120u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x130u); call.jumpGuest(0x1c4ca8u); return; /* hdCsTest__FP12_hdCsTestPtsP8_fvectorPA3_A3_fP9_hdResult */
    call.jumpGuest(0x15af48u); return; // falls through
}

TMB_WAITS(0x15af30);
// cylinderCollis__11RigidDebris
TMB_ROUTINE(0x15af48, "cylinderCollis__11RigidDebris", calls, none)
{
    TMB_LIFTED;
    BZ_D(6) = BZ_D(4) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(6) + 0x500u);
    BZ_D(4) = bozo::sx32(BZ_W(6) + 0x170u);
    BZ_D(5) = bozo::sx32(BZ_W(6) + 0x120u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x130u); call.jumpGuest(0x1c4ca8u); return; /* hdCsTest__FP12_hdCsTestPtsP8_fvectorPA3_A3_fP9_hdResult */
    call.jumpGuest(0x15af60u); return; // falls through
}

TMB_WAITS(0x15af48);
// sphereCollis__11RigidDebris
TMB_ROUTINE(0x15af60, "sphereCollis__11RigidDebris", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x15afa8u: goto L_15afa8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_F(20));
    BZ_D(6) = bozo::sx32(BZ_W(16) + 0x130u);
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(16) + 0x1ecu));
    BZ_D(7) = bozo::sx32(BZ_W(16) + 0x500u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x110u)));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x170u);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x120u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x18u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(20));
    st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x128u));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(20));
    st<uint32_t>(call, (BZ_W(16) + 0x128u), BZ_F(1)); if (call.callGuest(8, 0x1c4ca8u, 0x15afa8u)) return; // hdCsTest__FP12_hdCsTestPtsP8_fvectorPA3_A3_fP9_hdResult
L_15afa8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x110u)));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x80u);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa040u));
    BZ_D(5) = BZ_D(4) + BZ_D(0);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x18u));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(20));
    st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x128u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(20));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x20u));
    st<uint32_t>(call, (BZ_W(16) + 0x128u), BZ_F(0));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); call.jumpGuest(0x1daf60u); return; /* mathfScaleVector__FP8_fvectorT0f */
    call.jumpGuest(0x15afe4u); return; // falls through
}
TMB_RESUMES(0x15af60, 0x15afa8u);

TMB_WAITS(0x15af60);
// update__11RigidDebris
TMB_ROUTINE(0x15afe8, "update__11RigidDebris", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x15b048u: goto L_15b048;
    case 0x15b054u: goto L_15b054;
    case 0x15b05cu: goto L_15b05c;
    case 0x15b07cu: goto L_15b07c;
    case 0x15b0a4u: goto L_15b0a4;
    case 0x15b0bcu: goto L_15b0bc;
    case 0x15b0d0u: goto L_15b0d0;
    case 0x15b118u: goto L_15b118;
    case 0x15b138u: goto L_15b138;
    case 0x15b158u: goto L_15b158;
    case 0x15b178u: goto L_15b178;
    case 0x15b184u: goto L_15b184;
    case 0x15b198u: goto L_15b198;
    case 0x15b19cu: goto L_15b19c;
    case 0x15b1b0u: goto L_15b1b0;
    case 0x15b1c8u: goto L_15b1c8;
    case 0x15b1d8u: goto L_15b1d8;
    case 0x15b1e8u: goto L_15b1e8;
    case 0x15b22cu: goto L_15b22c;
    case 0x15b238u: goto L_15b238;
    case 0x15b24cu: goto L_15b24c;
    case 0x15b25cu: goto L_15b25c;
    case 0x15b284u: goto L_15b284;
    case 0x15b294u: goto L_15b294;
    case 0x15b2b8u: goto L_15b2b8;
    case 0x15b2c8u: goto L_15b2c8;
    case 0x15b2d0u: goto L_15b2d0;
    case 0x15b2d8u: goto L_15b2d8;
    case 0x15b2ecu: goto L_15b2ec;
    case 0x15b2f0u: goto L_15b2f0;
    case 0x15b330u: goto L_15b330;
    case 0x15b35cu: goto L_15b35c;
    case 0x15b364u: goto L_15b364;
    case 0x15b37cu: goto L_15b37c;
    case 0x15b384u: goto L_15b384;
    case 0x15b390u: goto L_15b390;
    case 0x15b3a0u: goto L_15b3a0;
    case 0x15b3a8u: goto L_15b3a8;
    case 0x15b3b0u: goto L_15b3b0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff20u);
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(19));
    BZ_D(20) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(18));
    BZ_D(19) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(17));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0xd0u), BZ_F(20));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(31));
    BZ_D(22) = bozo::sx32(BZ_W(18) + 0x20u);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(21));
    BZ_D(17) = bozo::sx32(BZ_W(18) + 0x500u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(16));
    BZ_D(30) = BZ_D(17) + BZ_D(0);
    BZ_F(20) = BZ_W(0);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(18) + 0x708u));
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x15b048u)) return; // mathfSetFVector__FP8_fvectorfff
L_15b048:;
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1ed3d0u, 0x15b054u)) return; // applyWorldForce__9RigidBodyR8_fvector
L_15b054:;
     if (call.callGuest(8, 0x1f6a40u, 0x15b05cu)) return; // timerGetUpdateRate__Fv
L_15b05c:;
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_F(12) = bozo::fdiv(ctx, BZ_F(12), BZ_F(0)); if (call.callGuest(8, 0x1ede08u, 0x15b07cu)) return; // resolveForces__9RigidBodyf
L_15b07c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u)));
    BZ_D(2) = 0x4e0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x7830u); // RigidDebris_COLLIS_FUNK
    BZ_D(3) = bozo::sx32(BZ_W(3) << 3);
    BZ_D(5) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, BZ_W(5))));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u)));
    { const uint32_t target = BZ_W(3); BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(4)); if (call.callGuest(8, target, 0x15b0a4u)) return; }
L_15b0a4:;
    BZ_F(12) = BZ_F(20);
    BZ_D(23) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(4) = BZ_D(23) + BZ_D(0);
    BZ_F(13) = BZ_F(12);
    BZ_F(14) = BZ_F(12); if (call.callGuest(8, 0x1dc008u, 0x15b0bcu)) return; // mathfSetFVector__FP8_fvectorfff
L_15b0bc:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x174u)));
    { const bool c = BZ_SD(3) <= 0; BZ_D(16) = bozo::sx32(BZ_W(18) + 0x120u); if (c) { goto L_15b198; } }
    BZ_D(21) = bozo::sx32(BZ_W(18) + 0x130u);
L_15b0d0:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(17) + 0x30u))));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(20) = bozo::sx32(BZ_W(20) + 0x1u); goto L_15b184; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(17) + 0x31u))));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(20) = bozo::sx32(BZ_W(20) + 0x1u); goto L_15b184; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x24u));
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(20) = bozo::sx32(BZ_W(20) + 0x1u); goto L_15b184; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa044u));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0x10u);
    BZ_F(12) = bozo::fadd(ctx, BZ_F(1), BZ_F(12)); if (call.callGuest(8, 0x1daf60u, 0x15b118u)) return; // mathfScaleVector__FP8_fvectorT0f
L_15b118:;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x20u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(1) = BZ_F(2) & 0x7FFFFFFFu;
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(2)); goto L_15b138; } }
L_15b138:;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x24u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x14u));
    BZ_F(1) = BZ_F(2) & 0x7FFFFFFFu;
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_F(2)); goto L_15b158; } }
L_15b158:;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x28u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x18u));
    BZ_F(1) = BZ_F(2) & 0x7FFFFFFFu;
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(2)); goto L_15b178; } }
L_15b178:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x174u)));
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x1u);
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x1u);
L_15b184:;
    BZ_D(2) = BZ_SD(20) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(17) + 0x40u); if (c) { if (call.checkpoint(32, 0x15b0d0u)) return; goto L_15b0d0; } }
     goto L_15b19c;
L_15b198:;
    BZ_D(21) = bozo::sx32(BZ_W(18) + 0x130u);
L_15b19c:;
    { const bool c = BZ_D(19) == BZ_D(0); if (c) { BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x110u))); goto L_15b384; } }
    BZ_D(5) = BZ_D(23) + BZ_D(0);
    BZ_D(4) = BZ_D(22) + BZ_D(0); if (call.callGuest(8, 0x1ed088u, 0x15b1b0u)) return; // deltaTrans__9RigidBodyR8_fvector
L_15b1b0:;
    BZ_D(17) = BZ_D(30) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x110u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(20) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1daf88u, 0x15b1c8u)) return; // mathfCopyVector__FP8_fvectorT0
L_15b1c8:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x110u)));
    BZ_D(4) = BZ_D(21) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x20u); if (call.callGuest(8, 0x1daff8u, 0x15b1d8u)) return; // mathfCopyMatrix__FPA3_fT0
L_15b1d8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x174u)));
    { const bool c = BZ_SD(3) <= 0; BZ_D(21) = bozo::sx32(BZ_W(18) + 0xd0u); if (c) { goto L_15b2ec; } }
L_15b1e8:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(17) + 0x30u))));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(20) = bozo::sx32(BZ_W(20) + 0x1u); goto L_15b2d8; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x24u));
    BZ_F(12) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(12), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(20) = bozo::sx32(BZ_W(20) + 0x1u); goto L_15b2d8; } }
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(17) + 0x2eu));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffe570u);
    BZ_D(2) = BZ_D(2) < 0xc8ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::interactives))); if (c) { goto L_15b294; } }
    BZ_D(5) = ld<uint16_t>(call, (BZ_W(17) + 0x2cu)); if (call.callGuest(8, 0x142d88u, 0x15b22cu)) return; // GetInteractive__12Interactivesi
L_15b22c:;
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(17) + 0x2cu));
    BZ_D(19) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x15a348u, 0x15b238u)) return; // getExistingInstance__11RigidDebrisUi
L_15b238:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_D(16) != BZ_D(0);  if (c) { goto L_15b25c; } }
     if (call.callGuest(8, 0x15a2f8u, 0x15b24cu)) return; // createInstance__11RigidDebris
L_15b24c:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x159e90u, 0x15b25cu)) return; // initFromDestructible__11RigidDebrisP12Destructible
L_15b25c:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa048u));
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_D(1) = 0x3f000000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x20u);
    BZ_D(1) = 0x3e800000ull;
    BZ_F(14) = BZ_W(1);
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(17) + 0x10u); if (call.callGuest(8, 0x1ed7a8u, 0x15b284u)) return; // resolveCollision__9RigidBodyR9RigidBodyR8_fvectorT2fff
L_15b284:;
    st<uint32_t>(call, (BZ_W(16) + 0x10u), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(2)); goto L_15b2d0;
L_15b294:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x10u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_F(13) = ld<uint32_t>(call, (BZ_W(18) + 0x700u)); goto L_15b2b8; } }
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(17) + 0x10u);
    BZ_F(13) = BZ_F(12);
    BZ_F(14) = BZ_F(12); goto L_15b2c8;
L_15b2b8:;
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(18) + 0x704u));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(17) + 0x10u);
L_15b2c8:;
     if (call.callGuest(8, 0x1ed9c8u, 0x15b2d0u)) return; // resolveCollision__9RigidBodyR8_fvectorT1fff
L_15b2d0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x174u)));
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x1u);
L_15b2d8:;
    BZ_D(2) = BZ_SD(20) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(17) + 0x40u); if (c) { if (call.checkpoint(32, 0x15b1e8u)) return; goto L_15b1e8; } }
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(18) + 0xd0u)); goto L_15b2f0;
L_15b2ec:;
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(18) + 0xd0u));
L_15b2f0:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(21) + 0x4u));
    BZ_F(20) = bozo::fmul(ctx, BZ_F(20), BZ_F(20));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(21) + 0x8u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0xcu)));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(1));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x110u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x10u)));
    BZ_F(20) = bozo::fadd(ctx, BZ_F(20), BZ_F(0));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_F(20) = bozo::fadd(ctx, BZ_F(20), BZ_F(1));
    BZ_D(6) = bozo::sx32(BZ_W(6) >> 18);
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x186348u, 0x15b330u)) return; // playRigidDebrisSoundBounce__16RigidDebrisSoundP8_fvectorif
L_15b330:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa04cu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x10u))); if (c) { goto L_15b364; } }
    BZ_D(2) = BZ_SD(3) < 20ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(3) + 0x1u); if (c) { goto L_15b35c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint32_t>(call, (BZ_W(18) + 0x8u), BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0x1u);
L_15b35c:;
    st<uint32_t>(call, (BZ_W(18) + 0x10u), BZ_W(2)); goto L_15b3a0;
L_15b364:;
    BZ_D(2) = BZ_SD(3) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_15b37c; } }
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    st<uint32_t>(call, (BZ_W(18) + 0x10u), BZ_W(2)); goto L_15b3a0;
L_15b37c:;
    st<uint32_t>(call, (BZ_W(18) + 0x10u), BZ_W(2)); goto L_15b3a0;
L_15b384:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1daf88u, 0x15b390u)) return; // mathfCopyVector__FP8_fvectorT0
L_15b390:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x110u)));
    BZ_D(4) = BZ_D(21) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x20u); if (call.callGuest(8, 0x1daff8u, 0x15b3a0u)) return; // mathfCopyMatrix__FPA3_fT0
L_15b3a0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x110u))); if (call.callGuest(8, 0x1c89e8u, 0x15b3a8u)) return; // hdReparentCsGrid__FP3_cs
L_15b3a8:;
    BZ_D(4) = BZ_D(22) + BZ_D(0); if (call.callGuest(8, 0x1ed380u, 0x15b3b0u)) return; // clearForces__9RigidBody
L_15b3b0:;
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
TMB_RESUMES(0x15afe8, 0x15b048u, 0x15b054u, 0x15b05cu, 0x15b07cu, 0x15b0a4u, 0x15b0bcu, 0x15b0d0u, 0x15b118u, 0x15b138u, 0x15b158u, 0x15b178u, 0x15b184u, 0x15b198u, 0x15b19cu, 0x15b1b0u, 0x15b1c8u, 0x15b1d8u, 0x15b1e8u, 0x15b22cu, 0x15b238u, 0x15b24cu, 0x15b25cu, 0x15b284u, 0x15b294u, 0x15b2b8u, 0x15b2c8u, 0x15b2d0u, 0x15b2d8u, 0x15b2ecu, 0x15b2f0u, 0x15b330u, 0x15b35cu, 0x15b364u, 0x15b37cu, 0x15b384u, 0x15b390u, 0x15b3a0u, 0x15b3a8u, 0x15b3b0u);

TMB_WAITS(0x15afe8);
}
