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

}
