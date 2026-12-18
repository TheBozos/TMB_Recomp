// TMB decompilation: ai, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "tmb/decomp/lifted.h"

namespace
{
// aiInit__7Vehicle
TMB_ROUTINE(0x1000c0, "aiInit__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1000e0u: goto L_1000e0;
    case 0x100130u: goto L_100130;
    case 0x10017cu: goto L_10017c;
    case 0x1001acu: goto L_1001ac;
    case 0x1001c4u: goto L_1001c4;
    case 0x1001f0u: goto L_1001f0;
    case 0x1001f8u: goto L_1001f8;
    case 0x100204u: goto L_100204;
    case 0x100210u: goto L_100210;
    case 0x100230u: goto L_100230;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(16) + 0x2134u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x580u), BZ_W(2)); if (call.callGuest(8, 0x1a3ef8u, 0x1000e0u)) return; // vehicleInit__7Vehicle
L_1000e0:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6650u)));
    { const bool c = BZ_D(3) != BZ_D(4); BZ_D(6) = BZ_D(5) + BZ_D(0); if (c) { goto L_100130; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x3f0u));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x220u);
    BZ_D(1) = 0x3fe00000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u)));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    { const bool c = BZ_D(2) != BZ_D(3); st<uint32_t>(call, (BZ_W(16) + 0x3f0u), BZ_F(0)); if (c) { goto L_100130; } }
    BZ_D(1) = 0x42c80000ull;
    BZ_F(0) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(16) + 0x3f0u), BZ_F(0));
L_100130:;
    BZ_D(2) = 0x1a0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6654u)));
    { const bool c = BZ_D(3) != BZ_D(4); BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x3f0u)); if (c) { goto L_10017c; } }
    BZ_D(2) = 0x1b0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db0u)));
    { const bool c = BZ_D(3) == BZ_D(4);  if (c) { goto L_10017c; } }
    BZ_D(1) = 0x3fa00000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0x3f0u), BZ_F(0));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x3f0u));
L_10017c:;
    BZ_D(2) = 0x150000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(2) = BZ_D(2) | 0x5290ull;
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x3f4u), BZ_F(0));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(3) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(3) + 0x1f0u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(3) + 0xb8u), BZ_W(2));
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x125bb8u, 0x1001acu)) return; // driverInit__6DriverP7VehicleP15AttractorPoints13AttractDriver
L_1001ac:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(3) + 0x41cu), BZ_W(2)); if (call.callGuest(8, 0x100268u, 0x1001c4u)) return; // aiSetToStartPoint__7Vehicleb
L_1001c4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(3) = 0x1b0000ull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_D(3) = bozo::sx32(BZ_W(4) + BZ_W(3));
    BZ_D(2) = BZ_D(2) | 0xadd0ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x3ff0u)));
    st<uint32_t>(call, (BZ_W(6) + 0x14u), BZ_W(4));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1010b8u, 0x1001f0u)) return; // aiSetAggressiveness__7Vehiclei
L_1001f0:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x100a38u, 0x1001f8u)) return; // aiInitWeaponPreferences__7Vehicle
L_1001f8:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x260u);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x1d0u); if (call.callGuest(8, 0x1daf88u, 0x100204u)) return; // mathfCopyVector__FP8_fvectorT0
L_100204:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x50u);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0xd0u); if (call.callGuest(8, 0x1daff8u, 0x100210u)) return; // mathfCopyMatrix__FPA3_fT0
L_100210:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8010u));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(2) + 0x480u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x20u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(2) + 0x47cu), BZ_W(0)); if (call.callGuest(8, 0x1068e8u, 0x100230u)) return; // aiSetAttackState__7Vehicle12_attackState
L_100230:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    st<uint32_t>(call, (BZ_W(2) + 0x608u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x594u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x598u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x59cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x5a4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x5a8u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x60cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x5ccu), BZ_W(0));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1000c0, 0x1000e0u, 0x100130u, 0x10017cu, 0x1001acu, 0x1001c4u, 0x1001f0u, 0x1001f8u, 0x100204u, 0x100210u, 0x100230u);

TMB_WAITS(0x1000c0);
// aiSetToStartPoint__7Vehicleb
TMB_ROUTINE(0x100268, "aiSetToStartPoint__7Vehicleb", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x10029cu: goto L_10029c;
    case 0x1002a4u: goto L_1002a4;
    case 0x1002e8u: goto L_1002e8;
    case 0x1002f0u: goto L_1002f0;
    case 0x1002f4u: goto L_1002f4;
    case 0x100300u: goto L_100300;
    case 0x100304u: goto L_100304;
    case 0x100308u: goto L_100308;
    case 0x100318u: goto L_100318;
    case 0x10032cu: goto L_10032c;
    case 0x10033cu: goto L_10033c;
    case 0x10034cu: goto L_10034c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x220u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u)));
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(6) = BZ_D(5) + BZ_D(0); if (c) { goto L_1002a4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0x1d0u);
    st<uint32_t>(call, (BZ_W(2) + 0x20cu), BZ_W(0)); if (call.callGuest(8, 0x1a3bf8u, 0x10029cu)) return; // vehicleDisable__7Vehicle
L_10029c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u))); goto L_100308;
L_1002a4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = 0x1b0000ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db0u)));
    { const bool c = BZ_D(3) == BZ_D(5); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u))); goto L_1002f4; } }
    { const bool c = BZ_D(6) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (c) { goto L_1002f0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x41cu)));
    { const bool c = BZ_D(6) == BZ_D(3); BZ_D(17) = bozo::sx32(BZ_W(16) + 0x1d0u); if (c) { goto L_1002f0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xb8u))); if (call.callGuest(8, 0x108f90u, 0x1002e8u)) return; // attractGetClosestPointInGroup__15AttractorPointsP8_fvectori
L_1002e8:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u))); goto L_100304;
L_1002f0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
L_1002f4:;
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0x1d0u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xb8u))); if (call.callGuest(8, 0x109430u, 0x100300u)) return; // attractGetStartPoint__15AttractorPoints
L_100300:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
L_100304:;
    st<uint32_t>(call, (BZ_W(5) + 0x20cu), BZ_W(2));
L_100308:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x20cu);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1342a0u, 0x100318u)) return; // gameCheckStartPoint__7TheGamePib
L_100318:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x20cu)));
    st<uint32_t>(call, (BZ_W(16) + 0x2100u), BZ_W(2));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x20cu))); if (call.callGuest(8, 0x125f38u, 0x10032cu)) return; // driverInitToPoint__6Driveri
L_10032c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1daf88u, 0x10033cu)) return; // mathfCopyVector__FP8_fvectorT0
L_10033c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0xd0u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x60u); if (call.callGuest(8, 0x1db230u, 0x10034cu)) return; // mathfRotMatrixRPH__FPA3_fP8_fvector
L_10034c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x258u);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    st<uint32_t>(call, (BZ_W(3) + 0x420u), BZ_W(2));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x100268, 0x10029cu, 0x1002a4u, 0x1002e8u, 0x1002f0u, 0x1002f4u, 0x100300u, 0x100304u, 0x100308u, 0x100318u, 0x10032cu, 0x10033cu, 0x10034cu);

TMB_WAITS(0x100268);
// aiInitDynamics__7Vehicle
TMB_ROUTINE(0x100370, "aiInitDynamics__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x100494u: goto L_100494;
    case 0x1004e8u: goto L_1004e8;
    case 0x100564u: goto L_100564;
    case 0x1005ccu: goto L_1005cc;
    case 0x100620u: goto L_100620;
    case 0x100678u: goto L_100678;
    case 0x1006c8u: goto L_1006c8;
    case 0x1006d4u: goto L_1006d4;
    case 0x100710u: goto L_100710;
    case 0x100768u: goto L_100768;
    case 0x100790u: goto L_100790;
    case 0x1007f8u: goto L_1007f8;
    case 0x10083cu: goto L_10083c;
    case 0x100898u: goto L_100898;
    case 0x1008fcu: goto L_1008fc;
    case 0x100954u: goto L_100954;
    case 0x1009a4u: goto L_1009a4;
    case 0x1009b8u: goto L_1009b8;
    case 0x1009e4u: goto L_1009e4;
    case 0x100a24u: goto L_100a24;
    case 0x100a28u: goto L_100a28;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(1) = 0x3f000000ull;
    BZ_F(4) = BZ_W(1);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_F(7) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8014u));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1518u);
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2a30u);
    BZ_D(1) = 0x41700000ull;
    BZ_F(5) = BZ_W(1);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(6) = BZ_W(1);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0xb4u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8018u));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x78u);
    BZ_D(1) = 0x40400000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x258u);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff801cu));
    BZ_D(1) = 0x44e10000ull;
    BZ_F(3) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(9) + 0x50u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(9) + 0x1cu), BZ_F(2));
    st<uint32_t>(call, (BZ_W(9) + 0x58u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(9) + 0x60u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(9) + 0x5cu), BZ_F(0));
    st<uint32_t>(call, (BZ_W(9) + 0x3f0u), BZ_F(7));
    st<uint32_t>(call, (BZ_W(9) + 0x44u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(9) + 0x3cu), BZ_F(4));
    st<uint32_t>(call, (BZ_W(9) + 0x3f4u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(9) + 0x3f8u), BZ_F(6));
    BZ_D(10) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x3f4u));
    st<uint32_t>(call, (BZ_W(9) + 0x5c8u), BZ_W(0));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(4));
    st<uint32_t>(call, (BZ_W(9) + 0x5e0u), BZ_W(6));
    st<uint32_t>(call, (BZ_W(9) + 0x5ecu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(9) + 0x5d8u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(9) + 0x5dcu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(9) + 0x4acu), BZ_W(3));
    st<uint32_t>(call, (BZ_W(9) + 0x588u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(9) + 0x498u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(9) + 0x4a0u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(9) + 0x4a8u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(9) + 0x474u), BZ_W(8));
    st<uint32_t>(call, (BZ_W(9) + 0x478u), BZ_W(7));
    st<uint32_t>(call, (BZ_W(9) + 0x490u), BZ_W(5));
    st<uint32_t>(call, (BZ_W(9) + 0x3fcu), BZ_F(0));
    st<uint32_t>(call, (BZ_W(9) + 0x580u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(9) + 0x400u), BZ_F(7));
    st<uint32_t>(call, (BZ_W(10) + 0x2acu), BZ_W(6));
    st<uint32_t>(call, (BZ_W(9) + 0x3e4u), BZ_F(6));
    st<uint32_t>(call, (BZ_W(9) + 0x408u), BZ_W(0));
    BZ_D(1) = 0x40a00000ull;
    BZ_F(1) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(9) + 0x58cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(9) + 0x3e8u), BZ_F(1));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20acu)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    BZ_D(2) = BZ_D(3) < 0x11ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(9) + 0x610u), BZ_W(0)); if (c) { goto L_1009a4; } }
    BZ_D(2) = 0x4e0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4780u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const uint32_t target = BZ_W(4);   switch (target) { case 0x100494u: goto L_100494; case 0x1004e8u: goto L_1004e8; case 0x100564u: goto L_100564; case 0x1005ccu: goto L_1005cc; case 0x100620u: goto L_100620; case 0x100678u: goto L_100678; case 0x1006d4u: goto L_1006d4; case 0x100710u: goto L_100710; case 0x100768u: goto L_100768; case 0x100790u: goto L_100790; case 0x1007f8u: goto L_1007f8; case 0x10083cu: goto L_10083c; case 0x100898u: goto L_100898; case 0x1008fcu: goto L_1008fc; case 0x100954u: goto L_100954; default: break; } call.jumpGuest(target); return; }
L_100494:;
    BZ_D(1) = 0x40000000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x834u);
    BZ_D(1) = 0x3e800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x258u);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8020u));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x5au);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xec4u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint32_t>(call, (BZ_W(9) + 0x3e4u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(9) + 0x3f4u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(9) + 0x4a0u), BZ_W(7));
    st<uint32_t>(call, (BZ_W(9) + 0x498u), BZ_W(5));
    st<uint32_t>(call, (BZ_W(9) + 0x610u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(9) + 0x580u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(9) + 0x588u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(9) + 0x408u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(9) + 0x58cu), BZ_W(6)); goto L_1009a4;
L_1004e8:;
    BZ_F(7) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8024u));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(6) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8028u));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x5au);
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(28) + 0xffff802cu));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x10e0u);
    BZ_D(1) = 0x40a00000ull;
    BZ_F(4) = BZ_W(1);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x708u);
    BZ_D(1) = 0x40400000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(1) = 0x3f000000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8030u));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8034u));
    st<uint32_t>(call, (BZ_W(9) + 0x3f0u), BZ_F(7));
    st<uint32_t>(call, (BZ_W(9) + 0x1cu), BZ_F(6));
    st<uint32_t>(call, (BZ_W(9) + 0x3cu), BZ_F(5));
    st<uint32_t>(call, (BZ_W(9) + 0x50u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(9) + 0x3e4u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(9) + 0x400u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(9) + 0x408u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(9) + 0x3f4u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(9) + 0x580u), BZ_W(5));
    st<uint32_t>(call, (BZ_W(9) + 0x588u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(9) + 0x5dcu), BZ_W(2));
    st<uint32_t>(call, (BZ_W(9) + 0x4a8u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(9) + 0x5e0u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(9) + 0x5ecu), BZ_W(2));
    st<uint32_t>(call, (BZ_W(9) + 0x610u), BZ_W(2)); goto L_1009a4;
L_100564:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8038u));
    BZ_D(1) = 0x3f000000ull;
    BZ_F(4) = BZ_W(1);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1c20u);
    BZ_D(1) = 0x40400000ull;
    BZ_F(3) = BZ_W(1);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x12cu);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff803cu));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x4b0u);
    BZ_D(1) = 0x3f400000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2du);
    st<uint32_t>(call, (BZ_W(9) + 0x5d8u), BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x12fcu);
    st<uint32_t>(call, (BZ_W(9) + 0x610u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(9) + 0x3f0u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(9) + 0x4acu), BZ_W(4));
    st<uint32_t>(call, (BZ_W(9) + 0x490u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(9) + 0x5cu), BZ_F(4));
    st<uint32_t>(call, (BZ_W(9) + 0x3e8u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(9) + 0x400u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(9) + 0x3f4u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(9) + 0x4a0u), BZ_W(7));
    st<uint32_t>(call, (BZ_W(9) + 0x580u), BZ_W(6)); goto L_1006c8;
L_1005cc:;
    BZ_D(1) = 0x40400000ull;
    BZ_F(4) = BZ_W(1);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8040u));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1eu);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8044u));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x5dcu);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8048u));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff804cu));
    st<uint32_t>(call, (BZ_W(9) + 0x3e4u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(9) + 0x400u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(9) + 0x3f4u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(9) + 0x580u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(9) + 0x5cu), BZ_F(1));
    st<uint32_t>(call, (BZ_W(9) + 0x588u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(9) + 0x408u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(9) + 0x58cu), BZ_W(4));
    st<uint32_t>(call, (BZ_W(9) + 0x5dcu), BZ_W(5));
    st<uint32_t>(call, (BZ_W(9) + 0x610u), BZ_W(5)); goto L_1009a4;
L_100620:;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8050u));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(1) = 0x40800000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x5dcu);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8054u));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x384u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x64u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xdd4u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint32_t>(call, (BZ_W(9) + 0x3e4u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(9) + 0x3f4u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(9) + 0x4a0u), BZ_W(5));
    st<uint32_t>(call, (BZ_W(9) + 0x498u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(9) + 0x580u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(9) + 0x588u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(9) + 0x408u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(9) + 0x58cu), BZ_W(6));
    st<uint32_t>(call, (BZ_W(9) + 0x5dcu), BZ_W(7));
    st<uint32_t>(call, (BZ_W(9) + 0x5cu), BZ_F(2));
    st<uint32_t>(call, (BZ_W(9) + 0x610u), BZ_W(7)); goto L_1009a4;
L_100678:;
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8058u));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(1) = 0x3f400000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x708u);
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(28) + 0xffff805cu));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x258u);
    BZ_D(1) = 0x3f000000ull;
    BZ_F(2) = BZ_W(1);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xff0u);
    BZ_D(1) = 0x44160000ull;
    BZ_F(0) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(9) + 0x5d8u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(9) + 0x3f0u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(9) + 0x400u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(9) + 0x4acu), BZ_W(4));
    st<uint32_t>(call, (BZ_W(9) + 0x490u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(9) + 0x5cu), BZ_F(4));
    st<uint32_t>(call, (BZ_W(9) + 0x3f4u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(9) + 0x60u), BZ_F(0));
L_1006c8:;
    st<uint32_t>(call, (BZ_W(9) + 0x588u), BZ_W(5));
    st<uint32_t>(call, (BZ_W(10) + 0x2acu), BZ_W(0)); goto L_1009a4;
L_1006d4:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8060u));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x384u);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8064u));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x78u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1c20u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xa8cu);
    st<uint32_t>(call, (BZ_W(9) + 0x3f4u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(9) + 0x498u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(9) + 0x580u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(9) + 0x588u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(9) + 0x408u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(9) + 0x5dcu), BZ_W(5));
    st<uint32_t>(call, (BZ_W(9) + 0x4a8u), BZ_W(6)); goto L_1009a4;
L_100710:;
    BZ_D(1) = 0x3f000000ull;
    BZ_F(3) = BZ_W(1);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x258u);
    BZ_D(1) = 0x3f400000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x12cu);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8068u));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x4b0u);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff806cu));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x78u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(9) + 0x3f0u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(9) + 0x4acu), BZ_W(3));
    st<uint32_t>(call, (BZ_W(9) + 0x490u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(9) + 0x408u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(9) + 0x3f4u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(9) + 0x60u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(9) + 0x498u), BZ_W(6));
    st<uint32_t>(call, (BZ_W(9) + 0x580u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(9) + 0x5d8u), BZ_W(5));
    st<uint32_t>(call, (BZ_W(9) + 0x400u), BZ_F(3)); goto L_1009a4;
L_100768:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8070u));
    st<uint32_t>(call, (BZ_W(9) + 0x5dcu), BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xd5cu);
    st<uint32_t>(call, (BZ_W(9) + 0x3f4u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(9) + 0x580u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(9) + 0x588u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(10) + 0x2acu), BZ_W(0)); goto L_1009a4;
L_100790:;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8074u));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3840u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8078u));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x384u);
    BZ_D(1) = 0x44960000ull;
    BZ_F(3) = BZ_W(1);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xb4u);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff807cu));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8080u));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x618u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x7u);
    st<uint32_t>(call, (BZ_W(9) + 0x4acu), BZ_W(2));
    st<uint32_t>(call, (BZ_W(9) + 0x400u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(9) + 0x3f4u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(9) + 0x4a0u), BZ_W(6));
    st<uint32_t>(call, (BZ_W(9) + 0x498u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(9) + 0x60u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(9) + 0x5cu), BZ_F(1));
    st<uint32_t>(call, (BZ_W(9) + 0x610u), BZ_W(7));
    st<uint32_t>(call, (BZ_W(9) + 0x580u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(9) + 0x588u), BZ_W(5));
    st<uint32_t>(call, (BZ_W(9) + 0x408u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(9) + 0x58cu), BZ_W(8)); goto L_1009a4;
L_1007f8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8084u));
    st<uint32_t>(call, (BZ_W(9) + 0x610u), BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1c20u);
    BZ_D(1) = 0x447f0000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xce4u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xa8cu);
    st<uint32_t>(call, (BZ_W(9) + 0x4acu), BZ_W(3));
    st<uint32_t>(call, (BZ_W(9) + 0x3f4u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(9) + 0x60u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(9) + 0x588u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(9) + 0x4a8u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(10) + 0x2acu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(9) + 0x3f0u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(9) + 0x400u), BZ_F(0)); goto L_1009a4;
L_10083c:;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8088u));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xa8cu);
    BZ_D(1) = 0x3f400000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x21cu);
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffff808cu));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0xf0u);
    BZ_D(1) = 0x44430000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x13b0u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x960u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(9) + 0x3f0u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(9) + 0x400u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(9) + 0x4acu), BZ_W(6));
    st<uint32_t>(call, (BZ_W(9) + 0x490u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(9) + 0x3f4u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(9) + 0x60u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(9) + 0x498u), BZ_W(7));
    st<uint32_t>(call, (BZ_W(9) + 0x588u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(9) + 0x4a8u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(9) + 0x5d8u), BZ_W(5)); goto L_1009a4;
L_100898:;
    BZ_D(1) = 0x3fc00000ull;
    BZ_F(5) = BZ_W(1);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x384u);
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8090u));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4b0u);
    BZ_D(1) = 0x40000000ull;
    BZ_F(4) = BZ_W(1);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8094u));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x111cu);
    BZ_D(1) = 0x44340000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8098u));
    st<uint32_t>(call, (BZ_W(9) + 0x3f0u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(9) + 0x400u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(9) + 0x490u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(9) + 0x3e8u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(9) + 0x3f4u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(9) + 0x60u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(9) + 0x4a0u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(9) + 0x5cu), BZ_F(2));
    st<uint32_t>(call, (BZ_W(9) + 0x610u), BZ_W(5));
    st<uint32_t>(call, (BZ_W(9) + 0x588u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(9) + 0x4acu), BZ_W(4)); goto L_1009a4;
L_1008fc:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff809cu));
    BZ_D(1) = 0x3f400000ull;
    BZ_F(2) = BZ_W(1);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x258u);
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffff80a0u));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x384u);
    BZ_D(1) = 0x44610000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x10e0u);
    st<uint32_t>(call, (BZ_W(9) + 0x5d8u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(9) + 0x610u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(9) + 0x3f0u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(9) + 0x400u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(9) + 0x490u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(9) + 0x3f4u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(9) + 0x60u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(9) + 0x4a0u), BZ_W(5));
    st<uint32_t>(call, (BZ_W(9) + 0x588u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(10) + 0x2acu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(9) + 0x4acu), BZ_W(4)); goto L_1009a4;
L_100954:;
    BZ_D(1) = 0x3fc00000ull;
    BZ_F(3) = BZ_W(1);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(1) = 0x3f400000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x258u);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(2) = BZ_W(1);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x12cu);
    BZ_D(1) = 0x43340000ull;
    BZ_F(0) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(9) + 0x610u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(9) + 0x3f0u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(9) + 0x400u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(9) + 0x4acu), BZ_W(2));
    st<uint32_t>(call, (BZ_W(9) + 0x3f4u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(9) + 0x60u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(9) + 0x4a0u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(10) + 0x2acu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(9) + 0x490u), BZ_W(4));
L_1009a4:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(9) + 0x5cu));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff80a4u));
    BZ_F(13) = BZ_F(12);
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(0)); if (call.callGuest(8, 0x1dc1d0u, 0x1009b8u)) return; // mathfRandf__Fff
L_1009b8:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x3f4u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(2) + 0x3cu));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(2) + 0x3e8u));
    st<uint32_t>(call, (BZ_W(2) + 0x54u), BZ_F(1));
    BZ_F(12) = BZ_F(13) ^ 0x80000000u;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x3f0u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    st<uint32_t>(call, (BZ_W(2) + 0x38u), BZ_F(0)); if (call.callGuest(8, 0x1dc1d0u, 0x1009e4u)) return; // mathfRandf__Fff
L_1009e4:;
    BZ_F(1) = BZ_F(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_F(0) = BZ_F(1) & 0x7FFFFFFFu;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(4) + 0x3e4u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(4) + 0x3ecu), BZ_F(1)); if (c) { goto L_100a28; } }
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(0) = BZ_F(2) ^ 0x80000000u; goto L_100a24; } }
    st<uint32_t>(call, (BZ_W(4) + 0x3ecu), BZ_F(2)); goto L_100a28;
L_100a24:;
    st<uint32_t>(call, (BZ_W(4) + 0x3ecu), BZ_F(0));
L_100a28:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x100370, 0x100494u, 0x1004e8u, 0x100564u, 0x1005ccu, 0x100620u, 0x100678u, 0x1006c8u, 0x1006d4u, 0x100710u, 0x100768u, 0x100790u, 0x1007f8u, 0x10083cu, 0x100898u, 0x1008fcu, 0x100954u, 0x1009a4u, 0x1009b8u, 0x1009e4u, 0x100a24u, 0x100a28u);

// aiInitWeaponPreferences__7Vehicle
TMB_ROUTINE(0x100a38, "aiInitWeaponPreferences__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x100a78u: goto L_100a78;
    case 0x100aa8u: goto L_100aa8;
    case 0x100be0u: goto L_100be0;
    case 0x100c34u: goto L_100c34;
    case 0x100c78u: goto L_100c78;
    case 0x100cc4u: goto L_100cc4;
    case 0x100d08u: goto L_100d08;
    case 0x100d54u: goto L_100d54;
    case 0x100d90u: goto L_100d90;
    case 0x100df0u: goto L_100df0;
    case 0x100e30u: goto L_100e30;
    case 0x100e78u: goto L_100e78;
    case 0x100ec8u: goto L_100ec8;
    case 0x100f24u: goto L_100f24;
    case 0x100f68u: goto L_100f68;
    case 0x100fbcu: goto L_100fbc;
    case 0x100ffcu: goto L_100ffc;
    case 0x101024u: goto L_101024;
    case 0x101058u: goto L_101058;
    case 0x101078u: goto L_101078;
    case 0x101098u: goto L_101098;
    case 0x1010b0u: goto L_1010b0;
    default: break;
    }
    BZ_D(12) = BZ_D(4) + BZ_D(0);
    BZ_D(11) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffc6a4u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(12) + 0x2004u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x22u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(12) + 0x20acu)));
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffc684u)));
    BZ_D(4) = bozo::sx32(BZ_W(5) + 0x320u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffc6b8u)));
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffc72cu)));
    BZ_D(10) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffc748u)));
    BZ_D(13) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(1) = 0x447a0000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff80a8u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff80acu));
L_100a78:;
    st<uint32_t>(call, (BZ_W(4) + 0xfffffee8u), BZ_W(0));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffffffu);
    st<uint32_t>(call, (BZ_W(4) + 0xfffffe5cu), BZ_F(2));
    st<uint32_t>(call, (BZ_W(4) + 0xfffffd44u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(4) + 0xfffffdd0u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(4) + 0xffffff74u), BZ_W(0));
    st<uint32_t>(call, BZ_W(4), BZ_W(0));
    { const bool c = BZ_SD(6) >= 0; BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4u); if (c) { if (call.checkpoint(32, 0x100a78u)) return; goto L_100a78; } }
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xbu);
    BZ_D(4) = bozo::sx32(BZ_W(5) + 0x3d8u);
L_100aa8:;
    st<uint32_t>(call, BZ_W(4), BZ_W(0));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffffffu);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xfffffffcu);
    { const bool c = BZ_SD(6) >= 0;  if (c) { if (call.checkpoint(32, 0x100aa8u)) return; goto L_100aa8; } }
    BZ_F(16) = BZ_W(11);
    BZ_F(16) = bozo::ps2f::fromInt(BZ_F(16));
    BZ_D(1) = 0x447a0000ull;
    BZ_F(14) = BZ_W(1);
    BZ_F(15) = BZ_W(8);
    BZ_F(15) = bozo::ps2f::fromInt(BZ_F(15));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff80b0u));
    BZ_F(19) = BZ_W(7);
    BZ_F(19) = bozo::ps2f::fromInt(BZ_F(19));
    BZ_D(1) = 0x43fa0000ull;
    BZ_F(11) = BZ_W(1);
    BZ_F(18) = BZ_W(9);
    BZ_F(18) = bozo::ps2f::fromInt(BZ_F(18));
    BZ_D(1) = 0x42a00000ull;
    BZ_F(10) = BZ_W(1);
    BZ_F(17) = BZ_W(10);
    BZ_F(17) = bozo::ps2f::fromInt(BZ_F(17));
    BZ_D(1) = 0x44610000ull;
    BZ_F(8) = BZ_W(1);
    BZ_D(1) = 0x442f0000ull;
    BZ_F(9) = BZ_W(1);
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(1) = 0x44480000ull;
    BZ_F(7) = BZ_W(1);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_D(1) = 0x42480000ull;
    BZ_F(6) = BZ_W(1);
    BZ_D(2) = BZ_D(3) < 0x11ull ? 1u : 0u;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff80b4u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff80b8u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff80bcu));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffff80c0u));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(28) + 0xffff80c4u));
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(28) + 0xffff80c8u));
    BZ_D(1) = 0x41200000ull;
    BZ_F(12) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(5) + 0x184u), BZ_F(14));
    st<uint32_t>(call, (BZ_W(5) + 0x188u), BZ_F(13));
    st<uint32_t>(call, (BZ_W(5) + 0x194u), BZ_F(11));
    st<uint32_t>(call, (BZ_W(5) + 0x218u), BZ_F(10));
    st<uint32_t>(call, (BZ_W(5) + 0x18cu), BZ_F(8));
    st<uint32_t>(call, (BZ_W(5) + 0x198u), BZ_F(9));
    st<uint32_t>(call, (BZ_W(5) + 0x190u), BZ_F(7));
    st<uint32_t>(call, (BZ_W(5) + 0x21cu), BZ_F(6));
    st<uint32_t>(call, (BZ_W(5) + 0x6cu), BZ_F(0));
    st<uint32_t>(call, (BZ_W(5) + 0x70u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(5) + 0x78u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(5) + 0x74u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(5) + 0x104u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(5) + 0x100u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(5) + 0x2a0u), BZ_F(16));
    st<uint32_t>(call, (BZ_W(5) + 0x2acu), BZ_F(19));
    st<uint32_t>(call, (BZ_W(5) + 0x2a4u), BZ_F(18));
    st<uint32_t>(call, (BZ_W(5) + 0x2b0u), BZ_F(17));
    st<uint32_t>(call, (BZ_W(5) + 0x2b4u), BZ_F(15));
    st<uint32_t>(call, (BZ_W(5) + 0x2a8u), BZ_F(12));
    st<uint32_t>(call, (BZ_W(5) + 0x298u), BZ_F(16));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(5) + 0x29cu), BZ_F(15)); if (c) { goto L_101058; } }
    BZ_D(2) = 0x4e0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x47d0u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const uint32_t target = BZ_W(4);  if (call.checkpoint(8, target)) return; if (bozo_jump(rdram, ctx, rt, target)) return; switch (target) { case 0x100be0u: goto L_100be0; case 0x100c34u: goto L_100c34; case 0x100c78u: goto L_100c78; case 0x100cc4u: goto L_100cc4; case 0x100d08u: goto L_100d08; case 0x100d54u: goto L_100d54; case 0x100d90u: goto L_100d90; case 0x100df0u: goto L_100df0; case 0x100e30u: goto L_100e30; case 0x100e78u: goto L_100e78; case 0x100ec8u: goto L_100ec8; case 0x100f24u: goto L_100f24; case 0x100f68u: goto L_100f68; case 0x100fbcu: goto L_100fbc; case 0x100ffcu: goto L_100ffc; case 0x101058u: goto L_101058; case 0x101024u: goto L_101024; default: break; } call.jumpGuest(target); return; }
L_100be0:;
    BZ_D(1) = 0x3e800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff80ccu));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff80d0u));
    BZ_D(1) = 0x44960000ull;
    BZ_F(3) = BZ_W(1);
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(28) + 0xffff80d4u));
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(28) + 0xffff80d8u));
    BZ_F(6) = ld<uint32_t>(call, (BZ_W(28) + 0xffff80dcu));
    BZ_F(7) = ld<uint32_t>(call, (BZ_W(28) + 0xffff80e0u));
    st<uint32_t>(call, (BZ_W(5) + 0x324u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(5) + 0x330u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(5) + 0x180u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(5) + 0x68u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(5) + 0x3b4u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(5) + 0x3b8u), BZ_F(6));
    st<uint32_t>(call, (BZ_W(5) + 0x3c4u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(5) + 0x3d0u), BZ_F(7));
    st<uint32_t>(call, (BZ_W(5) + 0x328u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(5) + 0x33cu), BZ_F(0)); goto L_101078;
L_100c34:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff80e4u));
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(28) + 0xffff80e8u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff80ecu));
    BZ_D(1) = 0x3e800000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffff80f0u));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(28) + 0xffff80f4u));
    st<uint32_t>(call, (BZ_W(5) + 0x324u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(5) + 0x32cu), BZ_F(5));
    st<uint32_t>(call, (BZ_W(5) + 0x334u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(5) + 0x68u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(5) + 0x3c4u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(5) + 0x3d8u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(5) + 0x328u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(5) + 0x33cu), BZ_F(0));
    st<uint32_t>(call, (BZ_W(5) + 0x3b0u), BZ_F(0)); goto L_101078;
L_100c78:;
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffff80f8u));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(28) + 0xffff80fcu));
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8100u));
    BZ_D(1) = 0x3f000000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8104u));
    BZ_D(1) = 0x3e800000ull;
    BZ_F(2) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(5) + 0x324u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(5) + 0x338u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(5) + 0x328u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(5) + 0xf4u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(5) + 0x3c4u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(5) + 0x3c8u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(5) + 0x334u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(5) + 0x68u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(5) + 0x3b0u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(5) + 0x3c0u), BZ_F(3)); goto L_101078;
L_100cc4:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8108u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff810cu));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8110u));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8114u));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8118u));
    st<uint32_t>(call, (BZ_W(5) + 0x32cu), BZ_F(1));
    st<uint32_t>(call, (BZ_W(5) + 0x324u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(5) + 0xf4u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(5) + 0x3ccu), BZ_F(2));
    st<uint32_t>(call, (BZ_W(5) + 0x3d4u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(5) + 0x338u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(5) + 0x330u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(5) + 0x334u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(5) + 0x328u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(5) + 0x68u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(5) + 0x3c4u), BZ_F(4)); goto L_101078;
L_100d08:;
    BZ_D(1) = 0x3e800000ull;
    BZ_F(5) = BZ_W(1);
    BZ_F(6) = ld<uint32_t>(call, (BZ_W(28) + 0xffff811cu));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8120u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8124u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8128u));
    BZ_D(1) = 0x3f000000ull;
    BZ_F(3) = BZ_W(1);
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(28) + 0xffff812cu));
    st<uint32_t>(call, (BZ_W(5) + 0x328u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(5) + 0x334u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(5) + 0x68u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(5) + 0x3b0u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(5) + 0x3b4u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(5) + 0x3bcu), BZ_F(4));
    st<uint32_t>(call, (BZ_W(5) + 0x3d4u), BZ_F(6));
    st<uint32_t>(call, (BZ_W(5) + 0x324u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(5) + 0x330u), BZ_F(6)); goto L_101078;
L_100d54:;
    BZ_D(1) = 0x3e800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8130u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8134u));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8138u));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(28) + 0xffff813cu));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(5) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(5) + 0x324u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(5) + 0x32cu), BZ_F(1));
    st<uint32_t>(call, (BZ_W(5) + 0x328u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(5) + 0x338u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(5) + 0x33cu), BZ_F(4));
    st<uint32_t>(call, (BZ_W(5) + 0x3c4u), BZ_F(5)); goto L_101078;
L_100d90:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8140u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8144u));
    BZ_D(1) = 0x3e800000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8148u));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(28) + 0xffff814cu));
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8150u));
    BZ_F(6) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8154u));
    st<uint32_t>(call, (BZ_W(5) + 0x324u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(5) + 0x334u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(5) + 0x33cu), BZ_F(4));
    st<uint32_t>(call, (BZ_W(5) + 0x68u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(5) + 0x3b4u), BZ_F(6));
    st<uint32_t>(call, (BZ_W(5) + 0x3d0u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(5) + 0x3d8u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(5) + 0x338u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(5) + 0x32cu), BZ_F(1));
    st<uint32_t>(call, (BZ_W(5) + 0x328u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(5) + 0x3b8u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(5) + 0x3bcu), BZ_F(1));
    st<uint32_t>(call, (BZ_W(5) + 0x3c4u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(5) + 0x3ccu), BZ_F(0));
    st<uint32_t>(call, (BZ_W(5) + 0x3d4u), BZ_F(0)); goto L_101078;
L_100df0:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8158u));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(28) + 0xffff815cu));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8160u));
    BZ_D(1) = 0x3e800000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8164u));
    st<uint32_t>(call, (BZ_W(5) + 0x324u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(5) + 0x3b0u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(5) + 0x3b8u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(5) + 0x3bcu), BZ_F(2));
    st<uint32_t>(call, (BZ_W(5) + 0x3c4u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(5) + 0x32cu), BZ_F(0));
    st<uint32_t>(call, (BZ_W(5) + 0x330u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(5) + 0x334u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(5) + 0x338u), BZ_F(4)); goto L_101078;
L_100e30:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8168u));
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(28) + 0xffff816cu));
    BZ_D(1) = 0x3e800000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(1) = 0x428c0000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8170u));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8174u));
    st<uint32_t>(call, (BZ_W(5) + 0x32cu), BZ_F(1));
    st<uint32_t>(call, (BZ_W(5) + 0x20cu), BZ_F(2));
    st<uint32_t>(call, (BZ_W(5) + 0x68u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(5) + 0x3b0u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(5) + 0x3bcu), BZ_F(5));
    st<uint32_t>(call, (BZ_W(5) + 0x3c4u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(5) + 0x324u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(5) + 0x334u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(5) + 0x330u), BZ_F(0)); goto L_101078;
L_100e78:;
    BZ_F(6) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8178u));
    BZ_F(7) = ld<uint32_t>(call, (BZ_W(28) + 0xffff817cu));
    BZ_D(1) = 0x3f000000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8180u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8184u));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8188u));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(28) + 0xffff818cu));
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8190u));
    st<uint32_t>(call, (BZ_W(5) + 0x324u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(5) + 0x32cu), BZ_F(1));
    st<uint32_t>(call, (BZ_W(5) + 0x68u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(5) + 0xf4u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(5) + 0x3b0u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(5) + 0x3b4u), BZ_F(6));
    st<uint32_t>(call, (BZ_W(5) + 0x3c0u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(5) + 0x3c4u), BZ_F(7));
    st<uint32_t>(call, (BZ_W(5) + 0x33cu), BZ_F(6));
    st<uint32_t>(call, (BZ_W(5) + 0x334u), BZ_F(7)); goto L_101078;
L_100ec8:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8194u));
    BZ_F(7) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8198u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff819cu));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff81a0u));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffff81a4u));
    BZ_D(1) = 0x42c80000ull;
    BZ_F(4) = BZ_W(1);
    BZ_D(1) = 0x3f000000ull;
    BZ_F(5) = BZ_W(1);
    BZ_F(6) = ld<uint32_t>(call, (BZ_W(28) + 0xffff81a8u));
    st<uint32_t>(call, (BZ_W(5) + 0x324u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(5) + 0x328u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(5) + 0x32cu), BZ_F(7));
    st<uint32_t>(call, (BZ_W(5) + 0x68u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(5) + 0x180u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(5) + 0x3b0u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(5) + 0x3c4u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(5) + 0x3d8u), BZ_F(6));
    st<uint32_t>(call, (BZ_W(5) + 0x330u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(5) + 0x338u), BZ_F(7));
    st<uint32_t>(call, (BZ_W(5) + 0x20cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(5) + 0x3bcu), BZ_F(0)); goto L_101078;
L_100f24:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff81acu));
    BZ_D(1) = 0x3f000000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(1) = 0x3e800000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffff81b0u));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(28) + 0xffff81b4u));
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(28) + 0xffff81b8u));
    st<uint32_t>(call, (BZ_W(5) + 0x324u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(5) + 0x330u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(5) + 0x334u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(5) + 0x3b4u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(5) + 0x3c0u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(5) + 0x3d8u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(5) + 0x32cu), BZ_F(0));
    st<uint32_t>(call, (BZ_W(5) + 0x3bcu), BZ_F(0)); goto L_101078;
L_100f68:;
    BZ_F(8) = ld<uint32_t>(call, (BZ_W(28) + 0xffff81bcu));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff81c0u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff81c4u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff81c8u));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffff81ccu));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(28) + 0xffff81d0u));
    BZ_D(1) = 0x3e800000ull;
    BZ_F(5) = BZ_W(1);
    BZ_F(6) = ld<uint32_t>(call, (BZ_W(28) + 0xffff81d4u));
    BZ_F(7) = ld<uint32_t>(call, (BZ_W(28) + 0xffff81d8u));
    st<uint32_t>(call, (BZ_W(5) + 0x33cu), BZ_F(0));
    st<uint32_t>(call, (BZ_W(5) + 0x324u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(5) + 0x32cu), BZ_F(2));
    st<uint32_t>(call, (BZ_W(5) + 0x68u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(5) + 0xf4u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(5) + 0x3b0u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(5) + 0x3b4u), BZ_F(6));
    st<uint32_t>(call, (BZ_W(5) + 0x3c8u), BZ_F(7));
    st<uint32_t>(call, (BZ_W(5) + 0x3d8u), BZ_F(8));
    st<uint32_t>(call, (BZ_W(5) + 0x328u), BZ_F(8)); goto L_101078;
L_100fbc:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff81dcu));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff81e0u));
    BZ_D(1) = 0x3e800000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffff81e4u));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(28) + 0xffff81e8u));
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(28) + 0xffff81ecu));
    BZ_F(6) = ld<uint32_t>(call, (BZ_W(28) + 0xffff81f0u));
    st<uint32_t>(call, (BZ_W(5) + 0x324u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(5) + 0x338u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(5) + 0x33cu), BZ_F(2));
    st<uint32_t>(call, (BZ_W(5) + 0x32cu), BZ_F(3));
    st<uint32_t>(call, (BZ_W(5) + 0x3b0u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(5) + 0x3c0u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(5) + 0x3c8u), BZ_F(6)); goto L_101078;
L_100ffc:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff81f4u));
    BZ_D(1) = 0x447a0000ull;
    BZ_F(2) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(5) + 0x68u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(5) + 0x180u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(5) + 0x3b0u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(5) + 0x324u), BZ_F(0)); goto L_101078;
L_101024:;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff81f8u));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffff81fcu));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8200u));
    BZ_D(1) = 0x43fa0000ull;
    BZ_F(1) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(5) + 0x68u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(5) + 0x180u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(5) + 0x3b0u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(5) + 0x3c4u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(5) + 0x324u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(5) + 0x328u), BZ_F(3)); goto L_101078;
L_101058:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8204u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8208u));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(2) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(5) + 0x324u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(5) + 0x32cu), BZ_F(0));
    st<uint32_t>(call, (BZ_W(5) + 0x3b0u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(5) + 0x328u), BZ_F(0));
L_101078:;
    BZ_D(2) = 0x1b0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(13) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db0u)));
    { const bool c = BZ_D(4) == BZ_D(3); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x8u); if (c) { goto L_101098; } }
    { const bool c = BZ_D(4) != BZ_D(2);  if (c) { goto L_1010b0; } }
L_101098:;
    BZ_D(3) = bozo::sx32(BZ_W(6) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(5) + 0x17cu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(2));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(0));
    st<uint32_t>(call, BZ_W(2), BZ_F(0));
L_1010b0:;
    BZ_D(4) = BZ_D(12) + BZ_D(0); call.jumpGuest(0x101348u); return; /* aiInitWeapons__7Vehicle */
    call.jumpGuest(0x1010b8u); return; // falls through
}
TMB_RESUMES(0x100a38, 0x100a78u, 0x100aa8u, 0x100be0u, 0x100c34u, 0x100c78u, 0x100cc4u, 0x100d08u, 0x100d54u, 0x100d90u, 0x100df0u, 0x100e30u, 0x100e78u, 0x100ec8u, 0x100f24u, 0x100f68u, 0x100fbcu, 0x100ffcu, 0x101024u, 0x101058u, 0x101078u, 0x101098u, 0x1010b0u);

TMB_WAITS(0x100a38);
// aiSetAggressiveness__7Vehiclei
TMB_ROUTINE(0x1010b8, "aiSetAggressiveness__7Vehiclei", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1010f0u: goto L_1010f0;
    case 0x101118u: goto L_101118;
    case 0x101148u: goto L_101148;
    case 0x101198u: goto L_101198;
    case 0x1011c0u: goto L_1011c0;
    case 0x1011f8u: goto L_1011f8;
    case 0x101218u: goto L_101218;
    case 0x101230u: goto L_101230;
    case 0x10124cu: goto L_10124c;
    case 0x101298u: goto L_101298;
    case 0x1012d4u: goto L_1012d4;
    case 0x101304u: goto L_101304;
    case 0x101328u: goto L_101328;
    case 0x101334u: goto L_101334;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    BZ_D(1) = 0x42c80000ull;
    BZ_F(1) = BZ_W(1);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_F(0) = BZ_W(16);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(20));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_F(20) = bozo::fdiv(ctx, BZ_F(0), BZ_F(1)); if (call.callGuest(8, 0x100370u, 0x1010f0u)) return; // aiInitDynamics__7Vehicle
L_1010f0:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x64u);
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(4));
    BZ_D(10) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2004u)));
    BZ_D(5) = BZ_SD(16) < 30ll ? 1u : 0u;
    BZ_D(8) = BZ_D(10) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(10) + 0x404u), BZ_F(20));
    bozo::div(ctx->hi, ctx->lo, BZ_W(3), BZ_W(2));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { ctx->pc = 0x101114u; bozo_break(rdram, ctx, rt, 0x7u); goto L_101118; } }
L_101118:;
    BZ_D(3) = ctx->lo;
    BZ_D(4) = bozo::sx32(BZ_W(4) - BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(4) + 0x1eu);
    st<uint32_t>(call, (BZ_W(10) + 0x584u), BZ_W(4));
    { const bool c = BZ_D(5) == BZ_D(0); st<uint32_t>(call, (BZ_W(10) + 0x478u), BZ_W(2)); if (c) { goto L_101148; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(10) + 0x400u));
    BZ_D(1) = 0x3f000000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(10) + 0x400u), BZ_F(0));
L_101148:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x314u));
    BZ_D(1) = 0x3e800000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    { const bool c = BZ_D(5) == BZ_D(0); st<uint32_t>(call, (BZ_W(10) + 0x3e0u), BZ_F(0)); if (c) { goto L_101198; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(10) + 0x4a0u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(10) + 0x498u)));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(10) + 0x4a8u)));
    BZ_D(3) = bozo::sx32(BZ_W(5) << 1);
    BZ_D(4) = bozo::sx32(BZ_W(6) << 1);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(5));
    BZ_D(2) = bozo::sx32(BZ_W(7) << 1);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(6));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(7));
    st<uint32_t>(call, (BZ_W(10) + 0x4a0u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(10) + 0x498u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(10) + 0x4a8u), BZ_W(2)); goto L_1011f8;
L_101198:;
    BZ_D(2) = BZ_SD(16) < 60ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(10) + 0x474u))); goto L_1011c0; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x308u));
    BZ_D(1) = 0x3f400000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x308u), BZ_F(0)); goto L_1011f8;
L_1011c0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(10) + 0x4a0u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(10) + 0x498u)));
    BZ_D(5) = bozo::sx32(BZ_W(2) >> 31);
    BZ_D(7) = bozo::sx32(BZ_W(3) >> 31);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_D(6) = bozo::sx32(BZ_W(4) >> 31);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(7));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(6));
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 1));
    BZ_D(3) = bozo::sx32(static_cast<uint32_t>(BZ_SW(3) >> 1));
    BZ_D(4) = bozo::sx32(static_cast<uint32_t>(BZ_SW(4) >> 1));
    st<uint32_t>(call, (BZ_W(10) + 0x474u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(10) + 0x4a0u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(10) + 0x498u), BZ_W(4));
L_1011f8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x588u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x64u);
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(2));
    { const bool c = BZ_D(16) == BZ_D(0); st<uint32_t>(call, (BZ_W(8) + 0x588u), BZ_W(3)); if (c) { goto L_101298; } }
    bozo::div(ctx->hi, ctx->lo, BZ_W(3), BZ_W(16));
    { const bool c = BZ_D(16) == BZ_D(0); if (c) { ctx->pc = 0x101214u; bozo_break(rdram, ctx, rt, 0x7u); goto L_101218; } }
L_101218:;
    BZ_D(2) = BZ_SD(16) < 61ll ? 1u : 0u;
    BZ_D(5) = ctx->lo;
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, (BZ_W(10) + 0x588u), BZ_W(5)); if (c) { goto L_101298; } }
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1dc248u, 0x101230u)) return; // mathfRand__Fii
L_101230:;
    BZ_D(10) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2004u)));
    BZ_D(3) = BZ_SD(16) < 86ll ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); st<uint32_t>(call, (BZ_W(10) + 0x458u), BZ_W(2)); if (c) { goto L_101298; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(10) + 0x588u)));
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1dc248u, 0x10124cu)) return; // mathfRand__Fii
L_10124c:;
    BZ_D(10) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2004u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(10) + 0x4a0u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(10) + 0x498u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(10) + 0x4a8u)));
    BZ_D(9) = bozo::sx32(BZ_W(3) >> 31);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(10) + 0x458u)));
    BZ_D(7) = bozo::sx32(BZ_W(4) >> 31);
    BZ_D(8) = bozo::sx32(BZ_W(5) >> 31);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(9));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(7));
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(8));
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(3) = bozo::sx32(static_cast<uint32_t>(BZ_SW(3) >> 1));
    BZ_D(4) = bozo::sx32(static_cast<uint32_t>(BZ_SW(4) >> 1));
    BZ_D(5) = bozo::sx32(static_cast<uint32_t>(BZ_SW(5) >> 1));
    st<uint32_t>(call, (BZ_W(10) + 0x458u), BZ_W(6));
    st<uint32_t>(call, (BZ_W(10) + 0x4a0u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(10) + 0x498u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(10) + 0x4a8u), BZ_W(5));
L_101298:;
    BZ_F(1) = bozo::fadd(ctx, BZ_F(20), BZ_F(20));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(10) + 0x3f0u));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x6654u)));
    { const bool c = BZ_D(3) == BZ_D(0); st<uint32_t>(call, (BZ_W(10) + 0x3f0u), BZ_F(0)); if (c) { goto L_1012d4; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); if (c) { goto L_101304; } }
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); goto L_101334;
L_1012d4:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x314u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff820cu));
    BZ_D(1) = 0x3f000000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(10) + 0x3e0u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x308u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x308u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(10) + 0x404u));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(2)); goto L_101328;
L_101304:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x314u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(10) + 0x404u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8210u));
    BZ_D(1) = 0x3fc00000ull;
    BZ_F(3) = BZ_W(1);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(3));
    st<uint32_t>(call, (BZ_W(10) + 0x3e0u), BZ_F(0));
L_101328:;
    st<uint32_t>(call, (BZ_W(10) + 0x404u), BZ_F(1));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
L_101334:;
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x1010b8, 0x1010f0u, 0x101118u, 0x101148u, 0x101198u, 0x1011c0u, 0x1011f8u, 0x101218u, 0x101230u, 0x10124cu, 0x101298u, 0x1012d4u, 0x101304u, 0x101328u, 0x101334u);

// aiInitWeapons__7Vehicle
TMB_ROUTINE(0x101348, "aiInitWeapons__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x101390u: goto L_101390;
    case 0x1013c4u: goto L_1013c4;
    case 0x1013ccu: goto L_1013cc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x5u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_F(20));
    BZ_D(16) = bozo::sx32(BZ_W(18) + 0x22c8u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(1) = 0x41200000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2004u)));
    st<uint32_t>(call, (BZ_W(6) + 0x548u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(6) + 0x4b8u), BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(17) << 2);
L_101390:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xbu);
    BZ_D(3) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xdu);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x320u));
    BZ_D(2) = BZ_D(3) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(2) + 0x4bcu), BZ_W(0));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(20));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    st<uint32_t>(call, BZ_W(16), BZ_F(1));
    { const bool c = BZ_D(17) != BZ_D(19); BZ_D(16) = bozo::sx32(BZ_W(16) + 0x4u); if (c) { goto L_1013cc; } }
     if (call.callGuest(8, 0x1dc248u, 0x1013c4u)) return; // mathfRand__Fii
L_1013c4:;
    st<uint32_t>(call, (BZ_W(18) + 0x224cu), BZ_W(2));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2004u)));
L_1013cc:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = BZ_SD(17) < 9ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(BZ_W(17) << 2); if (call.checkpoint(32, 0x101390u)) return; goto L_101390; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x50u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x101348, 0x101390u, 0x1013c4u, 0x1013ccu);

// aiGoodWeaponToPick__7Vehiclei
TMB_ROUTINE(0x101400, "aiGoodWeaponToPick__7Vehiclei", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x101448u: goto L_101448;
    default: break;
    }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2004u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) << 2);
    BZ_F(0) = BZ_W(0);
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(5));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(2) + 0x320u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(2), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); BZ_D(4) = BZ_D(0) + BZ_D(0); if (c) { goto L_101448; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0x4b8u));
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x4bcu));
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(2)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); goto L_101448; } }
L_101448:;
    { BZ_D(2) = BZ_D(4) + BZ_D(0); return; }
}
TMB_RESUMES(0x101400, 0x101448u);

TMB_WAITS(0x101400);
// aiGoodRearWeaponToPick__7Vehiclei
TMB_ROUTINE(0x101450, "aiGoodRearWeaponToPick__7Vehiclei", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x101498u: goto L_101498;
    default: break;
    }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2004u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) << 2);
    BZ_F(0) = BZ_W(0);
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(5));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(2) + 0x3acu));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(2), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); BZ_D(4) = BZ_D(0) + BZ_D(0); if (c) { goto L_101498; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0x548u));
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x54cu));
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(2)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); goto L_101498; } }
L_101498:;
    { BZ_D(2) = BZ_D(4) + BZ_D(0); return; }
}
TMB_RESUMES(0x101450, 0x101498u);

TMB_WAITS(0x101450);
// aiUpdateInputs__7Vehicle
TMB_ROUTINE(0x1014a0, "aiUpdateInputs__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1014b4u: goto L_1014b4;
    case 0x1014c8u: goto L_1014c8;
    case 0x1014f4u: goto L_1014f4;
    case 0x1014f8u: goto L_1014f8;
    case 0x101510u: goto L_101510;
    case 0x101548u: goto L_101548;
    case 0x101558u: goto L_101558;
    case 0x101584u: goto L_101584;
    case 0x10158cu: goto L_10158c;
    case 0x10159cu: goto L_10159c;
    case 0x1015a0u: goto L_1015a0;
    case 0x1015c0u: goto L_1015c0;
    case 0x1015d4u: goto L_1015d4;
    case 0x1015dcu: goto L_1015dc;
    case 0x1015f8u: goto L_1015f8;
    case 0x1015fcu: goto L_1015fc;
    case 0x101618u: goto L_101618;
    case 0x101620u: goto L_101620;
    case 0x101658u: goto L_101658;
    case 0x101660u: goto L_101660;
    case 0x101670u: goto L_101670;
    case 0x101698u: goto L_101698;
    case 0x1016b0u: goto L_1016b0;
    case 0x1016b8u: goto L_1016b8;
    case 0x1016bcu: goto L_1016bc;
    case 0x1016ecu: goto L_1016ec;
    case 0x101724u: goto L_101724;
    case 0x10175cu: goto L_10175c;
    case 0x101760u: goto L_101760;
    case 0x101764u: goto L_101764;
    case 0x101770u: goto L_101770;
    case 0x10179cu: goto L_10179c;
    case 0x1017b0u: goto L_1017b0;
    case 0x1017b4u: goto L_1017b4;
    case 0x1017d8u: goto L_1017d8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1af010u, 0x1014b4u)) return; // vehicleSaveAndClearPadFlags__7Vehicle
L_1014b4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u)));
    { const bool c = BZ_D(3) == BZ_D(4); if (c) { st<uint8_t>(call, (BZ_W(16) + 0x595u), static_cast<uint8_t>(BZ_W(0))); goto L_1014c8; } }
L_1014c8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20acu)));
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(3) = BZ_D(4) < 0x11ull ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = 0x4e0000ull; if (c) { goto L_1014f8; } }
    BZ_D(3) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4820u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const uint32_t target = BZ_W(4);   switch (target) { case 0x1014f4u: goto L_1014f4; case 0x1014f8u: goto L_1014f8; default: break; } call.jumpGuest(target); return; }
L_1014f4:;
    st<uint8_t>(call, (BZ_W(16) + 0x595u), static_cast<uint8_t>(BZ_W(0)));
L_1014f8:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20bcu)));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(6) + 0x418u), BZ_W(0)); if (c) { goto L_1015fc; } }
     if (call.callGuest(8, 0x1fdb80u, 0x101510u)) return; // viewGetNumViews__Fv
L_101510:;
    BZ_D(2) = BZ_SD(2) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u))); goto L_1015fc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(3) = 0x1a0000ull;
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6650u)));
    BZ_D(4) = BZ_SD(4) < 4ll ? 1u : 0u;
    { const bool c = BZ_D(4) == BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u))); goto L_1015fc; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d8770u, 0x101548u)) return; // inputGetInput__Fii
L_101548:;
    st<uint8_t>(call, (BZ_W(16) + 0x585u), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x40u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d8770u, 0x101558u)) return; // inputGetInput__Fii
L_101558:;
    BZ_D(3) = BZ_D(0) < BZ_D(2) ? 1u : 0u;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x479u))));
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_10158c; } }
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x585u)))); if (c) { goto L_1015a0; } }
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u))); goto L_1015fc; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20c0u))); if (call.callGuest(8, 0x1082c8u, 0x101584u)) return; // TogglePOV__7TheGamei
L_101584:;
    st<uint8_t>(call, (BZ_W(16) + 0x479u), static_cast<uint8_t>(BZ_W(0))); goto L_10159c;
L_10158c:;
    { const bool c = BZ_D(3) != BZ_D(0); if (c) { BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x585u)))); goto L_1015a0; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint8_t>(call, (BZ_W(16) + 0x479u), static_cast<uint8_t>(BZ_W(2)));
L_10159c:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x585u))));
L_1015a0:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u))); goto L_1015fc; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x597u))));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u))); goto L_1015fc; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x80u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d8770u, 0x1015c0u)) return; // inputGetInput__Fii
L_1015c0:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { st<uint8_t>(call, (BZ_W(16) + 0x585u), static_cast<uint8_t>(BZ_W(0))); goto L_1015f8; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1fe348u, 0x1015d4u)) return; // viewToggleSplitScreen__Fbb
L_1015d4:;
     if (call.callGuest(8, 0x1fdb80u, 0x1015dcu)) return; // viewGetNumViews__Fv
L_1015dc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(3) = 0x140000ull;
    BZ_D(3) = BZ_D(3) | 0xc0d0ull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(4) + 0x43e0u), BZ_W(2)); goto L_1015fc;
L_1015f8:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
L_1015fc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x430u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20c8u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(6) + 0x430u), BZ_W(2));
    st<uint8_t>(call, (BZ_W(16) + 0x47cu), static_cast<uint8_t>(BZ_W(0))); if (call.callGuest(8, 0x1045e0u, 0x101618u)) return; // aiUpdateDrivingMode__7Vehicle
L_101618:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x104818u, 0x101620u)) return; // aiUpdateAttack__7Vehicle
L_101620:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1790u))); goto L_1016bc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x5ccu)));
    { const bool c = BZ_D(3) == BZ_D(0);  if (c) { goto L_101658; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x258u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_101658; } }
    st<uint32_t>(call, (BZ_W(4) + 0x250u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(4) + 0x258u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(4) + 0x254u), BZ_W(0));
L_101658:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1035f0u, 0x101660u)) return; // aiOkToHuntUsingLOS__7Vehicle
L_101660:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u))); goto L_101698; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1036a0u, 0x101670u)) return; // aiHuntUsingLOS__7Vehicle
L_101670:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20c8u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x228u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x244u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(5) + 0x228u), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20c8u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(5) + 0x244u), BZ_W(4)); goto L_1016b8;
L_101698:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8214u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x1a8u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(2) + 0x1a8u), BZ_F(1)); goto L_1016b0; } }
L_1016b0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u))); if (call.callGuest(8, 0x126008u, 0x1016b8u)) return; // driverUpdate__6Driver
L_1016b8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1790u)));
L_1016bc:;
    BZ_D(2) = BZ_SD(2) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x474u)))); goto L_101724; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x434u)));
    BZ_D(2) = BZ_SD(2) < 60ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1ef8u))); goto L_1016ec; } }
    st<uint8_t>(call, (BZ_W(16) + 0x58eu), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(16) + 0x58du), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(16) + 0x588u), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(16) + 0x58bu), static_cast<uint8_t>(BZ_W(0))); goto L_10175c;
L_1016ec:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u))); if (c) { goto L_101760; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(4) + 0x2a4u));
    st<uint8_t>(call, (BZ_W(16) + 0x586u), static_cast<uint8_t>(BZ_W(5)));
    st<uint8_t>(call, (BZ_W(16) + 0x58eu), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2a4u)));
    st<uint8_t>(call, (BZ_W(16) + 0x58cu), static_cast<uint8_t>(BZ_W(5)));
    BZ_D(2) = BZ_D(2) ^ 0x1ull;
    st<uint8_t>(call, (BZ_W(16) + 0x588u), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(16) + 0x58du), static_cast<uint8_t>(BZ_W(2)));
    st<uint8_t>(call, (BZ_W(16) + 0x58bu), static_cast<uint8_t>(BZ_W(0))); goto L_101760;
L_101724:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u))); if (c) { goto L_101760; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x470u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u))); goto L_101770; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x280u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8218u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_101764; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x474u)));
    st<uint32_t>(call, (BZ_W(6) + 0x470u), BZ_W(2)); goto L_101760;
L_10175c:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
L_101760:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x470u)));
L_101764:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x58bu)); goto L_1017b4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
L_101770:;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff821cu));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x19cu));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x2d4u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x470u))); goto L_10179c; } }
    st<uint8_t>(call, (BZ_W(16) + 0x588u), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(16) + 0x58bu), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x470u)));
L_10179c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20c8u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(3));
    { const bool c = BZ_SD(2) >= 0; st<uint32_t>(call, (BZ_W(6) + 0x470u), BZ_W(2)); if (c) { goto L_1017b0; } }
    st<uint32_t>(call, (BZ_W(6) + 0x470u), BZ_W(0));
L_1017b0:;
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x58bu));
L_1017b4:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(6) + 0x48cu), BZ_W(0)); goto L_1017d8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x48cu)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20c8u)));
    BZ_D(1) = 0x42c80000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(6) + 0x48cu), BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x410u), BZ_F(0));
L_1017d8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1014a0, 0x1014b4u, 0x1014c8u, 0x1014f4u, 0x1014f8u, 0x101510u, 0x101548u, 0x101558u, 0x101584u, 0x10158cu, 0x10159cu, 0x1015a0u, 0x1015c0u, 0x1015d4u, 0x1015dcu, 0x1015f8u, 0x1015fcu, 0x101618u, 0x101620u, 0x101658u, 0x101660u, 0x101670u, 0x101698u, 0x1016b0u, 0x1016b8u, 0x1016bcu, 0x1016ecu, 0x101724u, 0x10175cu, 0x101760u, 0x101764u, 0x101770u, 0x10179cu, 0x1017b0u, 0x1017b4u, 0x1017d8u);

TMB_PORT_ORIGINAL(0x1014a0);
TMB_WAITS(0x1014a0);
// aiUpdateFrozenInput__7Vehicle
TMB_ROUTINE(0x1017e8, "aiUpdateFrozenInput__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1017fcu: goto L_1017fc;
    case 0x101848u: goto L_101848;
    case 0x101854u: goto L_101854;
    case 0x101870u: goto L_101870;
    case 0x101898u: goto L_101898;
    case 0x10189cu: goto L_10189c;
    case 0x1018acu: goto L_1018ac;
    case 0x1018b0u: goto L_1018b0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1af010u, 0x1017fcu)) return; // vehicleSaveAndClearPadFlags__7Vehicle
L_1017fc:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20c8u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x57cu)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(5) + 0x57cu), BZ_W(3));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x486u))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = ld<uint8_t>(call, (BZ_W(16) + 0x486u)); if (c) { goto L_101898; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x580u)));
    BZ_D(2) = BZ_SD(2) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_101854; } }
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    st<uint8_t>(call, (BZ_W(16) + 0x586u), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x580u)));
    BZ_D(2) = bozo::sx32(BZ_W(5) >> 31);
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(5) = bozo::sx32(static_cast<uint32_t>(BZ_SW(5) >> 1)); if (call.callGuest(8, 0x1dc248u, 0x101848u)) return; // mathfRand__Fii
L_101848:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    st<uint32_t>(call, (BZ_W(3) + 0x57cu), BZ_W(2));
    BZ_D(4) = ld<uint8_t>(call, (BZ_W(16) + 0x486u));
L_101854:;
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x586u)))); if (c) { goto L_10189c; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_1018ac; } }
    st<uint8_t>(call, (BZ_W(16) + 0x486u), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u); if (call.callGuest(8, 0x1abd80u, 0x101870u)) return; // vehicleInitJump__7Vehicle9_jumpType
L_101870:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x448u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x44cu)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2214u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xdu);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xdu);
    st<uint32_t>(call, (BZ_W(16) + 0x448u), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffffecu);
    st<uint32_t>(call, (BZ_W(16) + 0x44cu), BZ_W(3));
    st<uint32_t>(call, (BZ_W(16) + 0x2214u), BZ_W(4)); goto L_1018ac;
L_101898:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x586u))));
L_10189c:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_1018b0; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint8_t>(call, (BZ_W(16) + 0x486u), static_cast<uint8_t>(BZ_W(2)));
L_1018ac:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
L_1018b0:;
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1017e8, 0x1017fcu, 0x101848u, 0x101854u, 0x101870u, 0x101898u, 0x10189cu, 0x1018acu, 0x1018b0u);

TMB_WAITS(0x1017e8);
// aiTurn__7Vehicle
TMB_ROUTINE(0x1018c0, "aiTurn__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1018d4u: goto L_1018d4;
    case 0x10190cu: goto L_10190c;
    case 0x101910u: goto L_101910;
    case 0x101924u: goto L_101924;
    case 0x101950u: goto L_101950;
    case 0x101958u: goto L_101958;
    case 0x101974u: goto L_101974;
    case 0x101980u: goto L_101980;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x101990u, 0x1018d4u)) return; // aiTurnCorner__7Vehicle
L_1018d4:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_101980; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x25cu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(7) = BZ_D(6) + BZ_D(0); if (c) { goto L_10190c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x204u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x20cu)));
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_101910; } }
    st<uint32_t>(call, (BZ_W(6) + 0x250u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(6) + 0x258u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(6) + 0x254u), BZ_W(0)); goto L_101924;
L_10190c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_101910:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    st<uint32_t>(call, (BZ_W(7) + 0x254u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(7) + 0x250u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(7) + 0x258u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(3) + 0x5c4u), BZ_W(0));
L_101924:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0xb8u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x200u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 5);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x214u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(3) + 0x1du))));
    { const bool c = BZ_D(5) != BZ_D(4); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x218u))); goto L_101950; } }
    st<uint32_t>(call, (BZ_W(6) + 0x218u), BZ_W(0)); goto L_101958;
L_101950:;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, (BZ_W(6) + 0x218u), BZ_W(2));
L_101958:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x218u)));
    BZ_D(2) = BZ_SD(2) < 4ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_101980; } }
    BZ_D(4) = BZ_D(6) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x127e38u, 0x101974u)) return; // driverGetNewPointInFrontOfVehicle__6DriverP7Vehicle
L_101974:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    st<uint32_t>(call, (BZ_W(2) + 0x218u), BZ_W(0));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
L_101980:;
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1018c0, 0x1018d4u, 0x10190cu, 0x101910u, 0x101924u, 0x101950u, 0x101958u, 0x101974u, 0x101980u);

TMB_WAITS(0x1018c0);
// aiTurnCorner__7Vehicle
TMB_ROUTINE(0x101990, "aiTurnCorner__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1019c0u: goto L_1019c0;
    case 0x1019c8u: goto L_1019c8;
    case 0x1019dcu: goto L_1019dc;
    case 0x1019f4u: goto L_1019f4;
    case 0x101a34u: goto L_101a34;
    case 0x101a38u: goto L_101a38;
    case 0x101a40u: goto L_101a40;
    case 0x101a90u: goto L_101a90;
    case 0x101a94u: goto L_101a94;
    case 0x101ab4u: goto L_101ab4;
    case 0x101accu: goto L_101acc;
    case 0x101ae8u: goto L_101ae8;
    case 0x101b00u: goto L_101b00;
    case 0x101b08u: goto L_101b08;
    case 0x101b0cu: goto L_101b0c;
    case 0x101b40u: goto L_101b40;
    case 0x101b44u: goto L_101b44;
    case 0x101b78u: goto L_101b78;
    case 0x101b90u: goto L_101b90;
    case 0x101b94u: goto L_101b94;
    case 0x101bacu: goto L_101bac;
    case 0x101bd0u: goto L_101bd0;
    case 0x101bdcu: goto L_101bdc;
    case 0x101be0u: goto L_101be0;
    case 0x101c1cu: goto L_101c1c;
    case 0x101c48u: goto L_101c48;
    case 0x101c6cu: goto L_101c6c;
    case 0x101c88u: goto L_101c88;
    case 0x101cb8u: goto L_101cb8;
    case 0x101cc8u: goto L_101cc8;
    case 0x101cd0u: goto L_101cd0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(20));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x288u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1019c0; } }
     if (call.callGuest(8, 0x1282f0u, 0x1019c0u)) return; // driverInitTurn__6Driver
L_1019c0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u))); if (call.callGuest(8, 0x128320u, 0x1019c8u)) return; // driverIsVehicleDoneTurning__6Driver
L_1019c8:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u))); if (c) { goto L_1019dc; } }
    BZ_D(17) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(4) + 0x1f0u), BZ_W(0)); goto L_101b90;
L_1019dc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x260u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = BZ_D(4) + BZ_D(0); if (c) { goto L_1019f4; } }
    st<uint8_t>(call, (BZ_W(16) + 0x47au), static_cast<uint8_t>(BZ_W(17)));
    st<uint8_t>(call, (BZ_W(16) + 0x586u), static_cast<uint8_t>(BZ_W(17))); goto L_101a34;
L_1019f4:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x474u))));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint8_t>(call, (BZ_W(16) + 0x47au), static_cast<uint8_t>(BZ_W(0))); if (c) { goto L_101a34; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x314u));
    BZ_D(1) = 0x3f000000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(4) + 0x1a8u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(4) = BZ_D(3) + BZ_D(0); goto L_101a38; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x35cu));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8220u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(4) + 0x1a8u), BZ_F(0));
L_101a34:;
    BZ_D(4) = BZ_D(3) + BZ_D(0);
L_101a38:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(4) + 0x48u)); if (call.callGuest(8, 0x128420u, 0x101a40u)) return; // driverSmoothlyTurn__6Driverf
L_101a40:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x284u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = BZ_D(4) + BZ_D(0); if (c) { goto L_101a90; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x54u));
    BZ_D(1) = 0x40a00000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x1acu)); goto L_101a94; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x230u)));
    BZ_D(2) = BZ_SD(2) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_101b90; } }
    st<uint8_t>(call, (BZ_W(16) + 0x47au), static_cast<uint8_t>(BZ_W(2)));
    st<uint8_t>(call, (BZ_W(16) + 0x586u), static_cast<uint8_t>(BZ_W(2))); goto L_101b90;
L_101a90:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x1acu));
L_101a94:;
    BZ_F(20) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u))); goto L_101b94; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x127c40u, 0x101ab4u)) return; // driverCalcDistFromRoadCenter__6Driverb
L_101ab4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x260u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = BZ_D(4) + BZ_D(0); if (c) { goto L_101acc; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_101b0c;
L_101acc:;
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x58eu));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_101ae8; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x54u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(20)));
     goto L_101b00;
L_101ae8:;
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x58du));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_101b08; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x54u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(0)));
L_101b00:;
    { const bool c = bozo::fcond(ctx);  if (c) { goto L_101b0c; } }
L_101b08:;
    BZ_D(2) = BZ_D(0) + BZ_D(0);
L_101b0c:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_F(2) = ld<uint32_t>(call, (BZ_W(16) + 0x560u)); goto L_101b44; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x2d4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8224u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_101b40; } }
    st<uint8_t>(call, (BZ_W(16) + 0x58du), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(16) + 0x58cu), static_cast<uint8_t>(BZ_W(2)));
    st<uint8_t>(call, (BZ_W(16) + 0x58eu), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(16) + 0x588u), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(16) + 0x58bu), static_cast<uint8_t>(BZ_W(0)));
L_101b40:;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(16) + 0x560u));
L_101b44:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x328u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0x1acu));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8228u));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(3) + 0x1acu), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x2d4u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x1a8u)); goto L_101b78; } }
    st<uint32_t>(call, (BZ_W(4) + 0x1a8u), BZ_F(0)); goto L_101b90;
L_101b78:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u))); goto L_101b94; } }
    st<uint32_t>(call, (BZ_W(4) + 0x1a8u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(4) + 0x1acu), BZ_W(0));
L_101b90:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
L_101b94:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x5b0u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = BZ_D(3) + BZ_D(0); if (c) { goto L_101bac; } }
    st<uint32_t>(call, (BZ_W(3) + 0x5b0u), BZ_W(0));
    st<uint8_t>(call, (BZ_W(16) + 0x58cu), static_cast<uint8_t>(BZ_W(0))); goto L_101c88;
L_101bac:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x260u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x1b4u)); goto L_101be0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x27cu)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_101bd0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x278u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_101bdc; } }
L_101bd0:;
    st<uint8_t>(call, (BZ_W(16) + 0x588u), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(16) + 0x58cu), static_cast<uint8_t>(BZ_W(2))); goto L_101c88;
L_101bdc:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x1b4u));
L_101be0:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x2ccu));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(4) + 0x4cu));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(2) = ld<uint32_t>(call, (BZ_W(4) + 0x1a8u)); goto L_101c48; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x2d4u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff822cu));
    BZ_F(1) = BZ_F(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_101c1c; } }
    st<uint8_t>(call, (BZ_W(16) + 0x58cu), static_cast<uint8_t>(BZ_W(2)));
L_101c1c:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x1a8u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_101c88; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(4) + 0x1a8u), BZ_F(2)); goto L_101c88; } }
    st<uint32_t>(call, (BZ_W(4) + 0x1a8u), BZ_F(1)); goto L_101c88;
L_101c48:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8230u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x2c4u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(2), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_101c6c; } }
    st<uint8_t>(call, (BZ_W(16) + 0x58cu), static_cast<uint8_t>(BZ_W(2))); goto L_101c88;
L_101c6c:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8234u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(2), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_101c88; } }
    st<uint8_t>(call, (BZ_W(16) + 0x588u), static_cast<uint8_t>(BZ_W(2)));
L_101c88:;
    { const bool c = BZ_D(17) != BZ_D(0); if (c) { BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0x1b0u)); goto L_101cc8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xb4u)));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(3) + 0x5b8u), BZ_W(0)); if (c) { goto L_101cb8; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x408u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0x3f0u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_101cb8; } }
    st<uint32_t>(call, (BZ_W(5) + 0x5b8u), BZ_W(2));
L_101cb8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x258u);
    st<uint32_t>(call, (BZ_W(4) + 0x1b0u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(3) + 0x420u), BZ_W(2)); goto L_101cd0;
L_101cc8:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8238u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
L_101cd0:;
    BZ_D(2) = BZ_D(17) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x101990, 0x1019c0u, 0x1019c8u, 0x1019dcu, 0x1019f4u, 0x101a34u, 0x101a38u, 0x101a40u, 0x101a90u, 0x101a94u, 0x101ab4u, 0x101accu, 0x101ae8u, 0x101b00u, 0x101b08u, 0x101b0cu, 0x101b40u, 0x101b44u, 0x101b78u, 0x101b90u, 0x101b94u, 0x101bacu, 0x101bd0u, 0x101bdcu, 0x101be0u, 0x101c1cu, 0x101c48u, 0x101c6cu, 0x101c88u, 0x101cb8u, 0x101cc8u, 0x101cd0u);

TMB_WAITS(0x101990);
// aiInitTurnAndShoot__7Vehicleii
TMB_ROUTINE(0x101cf0, "aiInitTurnAndShoot__7Vehicleii", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x101d3cu: goto L_101d3c;
    default: break;
    }
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2008u)));
    BZ_F(1) = BZ_W(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(7) + 0x1a0u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1e0u); if (c) { goto L_101d3c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x20a8u)));
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_101d3c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2004u)));
    st<uint32_t>(call, (BZ_W(2) + 0x5ccu), BZ_W(3));
    st<uint32_t>(call, (BZ_W(2) + 0x5d0u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(7) + 0x258u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(2) + 0x444u), BZ_W(5));
    st<uint32_t>(call, (BZ_W(2) + 0x448u), BZ_W(6));
    st<uint32_t>(call, (BZ_W(2) + 0x458u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(7) + 0x250u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(7) + 0x254u), BZ_W(0));
L_101d3c:;
    { return; }
}
TMB_RESUMES(0x101cf0, 0x101d3cu);

// aiTurnAndShoot__7Vehicle
TMB_ROUTINE(0x101d48, "aiTurnAndShoot__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x101d98u: goto L_101d98;
    case 0x101dbcu: goto L_101dbc;
    case 0x101dc4u: goto L_101dc4;
    case 0x101de0u: goto L_101de0;
    case 0x101decu: goto L_101dec;
    case 0x101df4u: goto L_101df4;
    case 0x101e5cu: goto L_101e5c;
    case 0x101ea8u: goto L_101ea8;
    case 0x101eb0u: goto L_101eb0;
    case 0x101eb4u: goto L_101eb4;
    case 0x101ed8u: goto L_101ed8;
    case 0x101f00u: goto L_101f00;
    case 0x101f04u: goto L_101f04;
    case 0x101f2cu: goto L_101f2c;
    case 0x101f30u: goto L_101f30;
    case 0x101f48u: goto L_101f48;
    case 0x101f4cu: goto L_101f4c;
    case 0x101f54u: goto L_101f54;
    case 0x101f5cu: goto L_101f5c;
    case 0x101f88u: goto L_101f88;
    case 0x101f8cu: goto L_101f8c;
    case 0x101fb0u: goto L_101fb0;
    case 0x101fd4u: goto L_101fd4;
    case 0x101fecu: goto L_101fec;
    case 0x101ff8u: goto L_101ff8;
    case 0x102000u: goto L_102000;
    case 0x102020u: goto L_102020;
    case 0x10203cu: goto L_10203c;
    case 0x10204cu: goto L_10204c;
    case 0x10205cu: goto L_10205c;
    case 0x102060u: goto L_102060;
    case 0x102064u: goto L_102064;
    case 0x102090u: goto L_102090;
    case 0x102094u: goto L_102094;
    case 0x1020b0u: goto L_1020b0;
    case 0x1020b4u: goto L_1020b4;
    case 0x1020c8u: goto L_1020c8;
    case 0x1020e8u: goto L_1020e8;
    case 0x1020ecu: goto L_1020ec;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_F(20));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x5d0u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(6) = BZ_D(5) + BZ_D(0); if (c) { goto L_101e5c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x48u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffff823cu));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, BZ_W(29), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x101d98u)) return; // boundFAngle__FPf
L_101d98:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(3) = 0x1b0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db0u)));
    { const bool c = BZ_D(3) == BZ_D(4); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x8u); if (c) { goto L_101dbc; } }
    { const bool c = BZ_D(3) != BZ_D(2); BZ_F(0) = ld<uint32_t>(call, BZ_W(29)); if (c) { goto L_101dc4; } }
L_101dbc:;
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8240u));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(29));
L_101dc4:;
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_101de0; } }
    st<uint8_t>(call, (BZ_W(16) + 0x588u), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(16) + 0x58cu), static_cast<uint8_t>(BZ_W(2)));
L_101de0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(4) + 0x48u)); if (call.callGuest(8, 0x128420u, 0x101decu)) return; // driverSmoothlyTurn__6Driverf
L_101dec:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u))); if (call.callGuest(8, 0x128320u, 0x101df4u)) return; // driverIsVehicleDoneTurning__6Driver
L_101df4:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1020e8; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_D(1) = 0x3f000000ull;
    BZ_F(1) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(3) + 0x34u), BZ_W(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x314u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(16) + 0x2d4u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(3) + 0x5ccu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x258u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x250u), BZ_W(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(0)));
    st<uint32_t>(call, (BZ_W(2) + 0x254u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(3) + 0x5d0u), BZ_W(0));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(3) + 0x458u), BZ_W(0)); if (c) { goto L_1020e8; } }
    BZ_F(0) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(20)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint8_t>(call, (BZ_W(16) + 0x588u), static_cast<uint8_t>(BZ_W(4))); goto L_1020e8; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); goto L_1020ec;
L_101e5c:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x18u));
    BZ_D(1) = 0x42c80000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u))); goto L_101eb4; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x2d4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8244u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_101eb0; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    st<uint8_t>(call, (BZ_W(16) + 0x58cu), static_cast<uint8_t>(BZ_W(2)));
    st<uint8_t>(call, (BZ_W(16) + 0x588u), static_cast<uint8_t>(BZ_W(0)));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(4) + 0x48u)); if (call.callGuest(8, 0x128420u, 0x101ea8u)) return; // driverSmoothlyTurn__6Driverf
L_101ea8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); goto L_1020ec;
L_101eb0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
L_101eb4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xb4u)));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(2) + 0x487u))));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(18) = BZ_D(0) + BZ_D(0); if (c) { goto L_1020b0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x5b0u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x5b0u))); goto L_101f04; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x127c40u, 0x101ed8u)) return; // driverCalcDistFromRoadCenter__6Driverb
L_101ed8:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_D(1) = 0x42c80000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0x18u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_101f00; } }
    st<uint8_t>(call, (BZ_W(16) + 0x588u), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(16) + 0x58cu), static_cast<uint8_t>(BZ_W(2)));
L_101f00:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x5b0u)));
L_101f04:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(17) = BZ_D(0) + BZ_D(0); if (c) { goto L_101f48; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x60cu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u))); if (c) { goto L_101f2c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x270u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(4) = BZ_D(16) + BZ_D(0); goto L_101f4c; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x54u)); goto L_101f30;
L_101f2c:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x54u));
L_101f30:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0x1f8u));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_101f5c; } }
L_101f48:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
L_101f4c:;
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x102c68u, 0x101f54u)) return; // aiDriveToAttackRange__7Vehicle
L_101f54:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u))); goto L_101fb0;
L_101f5c:;
    BZ_D(1) = 0x41700000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_101f88; } }
    st<uint8_t>(call, (BZ_W(16) + 0x47au), static_cast<uint8_t>(BZ_W(2)));
    st<uint8_t>(call, (BZ_W(16) + 0x58cu), static_cast<uint8_t>(BZ_W(2)));
    st<uint8_t>(call, (BZ_W(16) + 0x586u), static_cast<uint8_t>(BZ_W(2))); goto L_101f8c;
L_101f88:;
    st<uint8_t>(call, (BZ_W(16) + 0x58cu), static_cast<uint8_t>(BZ_W(2)));
L_101f8c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x47cu)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x20u));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x17cu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(5) + 0x444u), BZ_W(0)); goto L_101fb0; } }
L_101fb0:;
    { const bool c = BZ_D(17) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u))); goto L_101fd4; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x2d4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8248u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2140u))); goto L_102000; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
L_101fd4:;
    BZ_D(4) = BZ_D(29) | 0x4ull;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x24u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x101fecu)) return; // boundFAngle__FPf
L_101fec:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u))); if (call.callGuest(8, 0x128420u, 0x101ff8u)) return; // driverSmoothlyTurn__6Driverf
L_101ff8:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2140u)));
L_102000:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u);
    { const bool c = BZ_D(4) != BZ_D(2); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u))); goto L_102020; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x224cu)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xdu);
    { const bool c = BZ_D(3) == BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x444u))); goto L_10203c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u)));
L_102020:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xc0u);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20dcu))); goto L_10204c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(4) != BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20dcu))); goto L_10204c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x444u)));
L_10203c:;
    { const bool c = BZ_SD(2) > 0; BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_10205c; } }
    st<uint32_t>(call, (BZ_W(5) + 0x448u), BZ_W(0)); goto L_102060;
L_10204c:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x444u))); goto L_102064; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x448u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
L_10205c:;
    st<uint32_t>(call, (BZ_W(5) + 0x448u), BZ_W(2));
L_102060:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x444u)));
L_102064:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20c8u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(3));
    { const bool c = BZ_SD(2) < 0; st<uint32_t>(call, (BZ_W(5) + 0x444u), BZ_W(2)); if (c) { goto L_102090; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x448u)));
    { const bool c = BZ_SD(2) <= 0; if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u))); goto L_102094; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x414u)));
    BZ_D(2) = BZ_SD(2) < 6ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_1020b4; } }
L_102090:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u)));
L_102094:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x140u);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u); goto L_1020b4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x23c0u)));
    BZ_D(2) = BZ_SD(2) < 18ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_1020b4; } }
L_1020b0:;
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
L_1020b4:;
    { const bool c = BZ_D(18) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); if (c) { goto L_1020ec; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x127e38u, 0x1020c8u)) return; // driverGetNewPointInFrontOfVehicle__6DriverP7Vehicle
L_1020c8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    st<uint32_t>(call, (BZ_W(2) + 0x258u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(2) + 0x250u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x254u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(4) + 0x5d0u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(4) + 0x444u), BZ_W(0));
L_1020e8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
L_1020ec:;
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x50u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x101d48, 0x101d98u, 0x101dbcu, 0x101dc4u, 0x101de0u, 0x101decu, 0x101df4u, 0x101e5cu, 0x101ea8u, 0x101eb0u, 0x101eb4u, 0x101ed8u, 0x101f00u, 0x101f04u, 0x101f2cu, 0x101f30u, 0x101f48u, 0x101f4cu, 0x101f54u, 0x101f5cu, 0x101f88u, 0x101f8cu, 0x101fb0u, 0x101fd4u, 0x101fecu, 0x101ff8u, 0x102000u, 0x102020u, 0x10203cu, 0x10204cu, 0x10205cu, 0x102060u, 0x102064u, 0x102090u, 0x102094u, 0x1020b0u, 0x1020b4u, 0x1020c8u, 0x1020e8u, 0x1020ecu);

TMB_WAITS(0x101d48);
// aiMoveBetweenPoints__7Vehicle
TMB_ROUTINE(0x102108, "aiMoveBetweenPoints__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x102188u: goto L_102188;
    case 0x102190u: goto L_102190;
    case 0x102198u: goto L_102198;
    case 0x10219cu: goto L_10219c;
    case 0x1021c4u: goto L_1021c4;
    case 0x1021ccu: goto L_1021cc;
    case 0x1021d0u: goto L_1021d0;
    case 0x1021f8u: goto L_1021f8;
    case 0x102214u: goto L_102214;
    case 0x10223cu: goto L_10223c;
    case 0x102248u: goto L_102248;
    case 0x102274u: goto L_102274;
    case 0x102284u: goto L_102284;
    case 0x1022a4u: goto L_1022a4;
    case 0x1022c8u: goto L_1022c8;
    case 0x1022d0u: goto L_1022d0;
    case 0x1022f4u: goto L_1022f4;
    case 0x102300u: goto L_102300;
    case 0x102330u: goto L_102330;
    case 0x102338u: goto L_102338;
    case 0x10233cu: goto L_10233c;
    case 0x1023b4u: goto L_1023b4;
    case 0x1023d8u: goto L_1023d8;
    case 0x102430u: goto L_102430;
    case 0x102454u: goto L_102454;
    case 0x102478u: goto L_102478;
    case 0x10249cu: goto L_10249c;
    case 0x1024bcu: goto L_1024bc;
    case 0x1024d4u: goto L_1024d4;
    case 0x1024dcu: goto L_1024dc;
    case 0x1024e4u: goto L_1024e4;
    case 0x1024f0u: goto L_1024f0;
    case 0x1024f8u: goto L_1024f8;
    case 0x1024fcu: goto L_1024fc;
    case 0x102518u: goto L_102518;
    case 0x102558u: goto L_102558;
    case 0x102564u: goto L_102564;
    case 0x10256cu: goto L_10256c;
    case 0x102574u: goto L_102574;
    case 0x102584u: goto L_102584;
    case 0x10259cu: goto L_10259c;
    case 0x1025ccu: goto L_1025cc;
    case 0x1025f8u: goto L_1025f8;
    case 0x102638u: goto L_102638;
    case 0x10263cu: goto L_10263c;
    case 0x102644u: goto L_102644;
    case 0x102678u: goto L_102678;
    case 0x1026dcu: goto L_1026dc;
    case 0x102714u: goto L_102714;
    case 0x102720u: goto L_102720;
    case 0x102728u: goto L_102728;
    case 0x102738u: goto L_102738;
    case 0x102740u: goto L_102740;
    case 0x102768u: goto L_102768;
    case 0x102788u: goto L_102788;
    case 0x1027b0u: goto L_1027b0;
    case 0x1027c0u: goto L_1027c0;
    case 0x1027d8u: goto L_1027d8;
    case 0x1027e8u: goto L_1027e8;
    case 0x102814u: goto L_102814;
    case 0x102820u: goto L_102820;
    case 0x10283cu: goto L_10283c;
    case 0x102864u: goto L_102864;
    case 0x10286cu: goto L_10286c;
    case 0x102878u: goto L_102878;
    case 0x1028ccu: goto L_1028cc;
    case 0x1028d4u: goto L_1028d4;
    case 0x1028dcu: goto L_1028dc;
    case 0x102900u: goto L_102900;
    case 0x102914u: goto L_102914;
    case 0x10293cu: goto L_10293c;
    case 0x102944u: goto L_102944;
    case 0x102948u: goto L_102948;
    case 0x10294cu: goto L_10294c;
    case 0x1029f8u: goto L_1029f8;
    case 0x102a18u: goto L_102a18;
    case 0x102a1cu: goto L_102a1c;
    case 0x102a24u: goto L_102a24;
    case 0x102a44u: goto L_102a44;
    case 0x102aa8u: goto L_102aa8;
    case 0x102ab8u: goto L_102ab8;
    case 0x102adcu: goto L_102adc;
    case 0x102b00u: goto L_102b00;
    case 0x102b10u: goto L_102b10;
    case 0x102b3cu: goto L_102b3c;
    case 0x102b40u: goto L_102b40;
    case 0x102b48u: goto L_102b48;
    case 0x102b60u: goto L_102b60;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff00u);
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(23));
    BZ_D(30) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(22));
    BZ_D(23) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(18));
    BZ_D(22) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xd0u), BZ_D(31));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0xf0u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0xe8u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0xe0u), BZ_F(20));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2004u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x604u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = BZ_D(4) + BZ_D(0); if (c) { goto L_102198; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x47cu)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u);
    { const bool c = BZ_D(3) == BZ_D(2);  if (c) { goto L_102188; } }
    { const bool c = BZ_D(3) != BZ_D(30); if (c) { BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2008u))); goto L_10219c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x20a8u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xc0u);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2008u))); goto L_10219c; } }
L_102188:;
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x102b98u, 0x102190u)) return; // aiUpdateControlPadForTwoStageAttack__7Vehicle
L_102190:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xd0u)); goto L_102b60;
L_102198:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2008u)));
L_10219c:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x8u)));
    { const bool c = BZ_D(2) != BZ_D(3); BZ_D(4) = BZ_D(7) + BZ_D(0); if (c) { goto L_1021cc; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x20cu)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x200u)));
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u))); goto L_1021d0; } }
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1076c8u, 0x1021c4u)) return; // aiSeekPointAndStop__7Vehicle
L_1021c4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xd0u)); goto L_102b60;
L_1021cc:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u)));
L_1021d0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_102284; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x8u)));
    { const bool c = BZ_D(3) != BZ_D(2);  if (c) { goto L_102284; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x10u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0xb8u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x108c60u, 0x1021f8u)) return; // attractGetGroupTestPointIsIn__15AttractorPointsP8_fvector
L_1021f8:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2008u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x214u)));
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(16) = bozo::sx32(BZ_W(18) + 0x1d0u); if (c) { goto L_102284; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x164u)));
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1dbb28u, 0x102214u)) return; // mathfManhatDist__FP8_fvectorT0
L_102214:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2008u)));
    BZ_F(20) = BZ_F(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(7) + 0x4cu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(6) = BZ_D(16) + BZ_D(0); if (c) { goto L_102284; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x164u)));
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x10223cu)) return; // mathfSubVector__FP8_fvectorT0T0
L_10223c:;
    BZ_F(12) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(29) + 0x4u)); if (call.callGuest(8, 0x213ca0u, 0x102248u)) return; // atan2f
L_102248:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2008u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2110u)));
    st<uint32_t>(call, (BZ_W(7) + 0x48u), BZ_F(0));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(7) + 0x4cu), BZ_F(20)); if (c) { goto L_102284; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2004u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x5c4u)));
    { const bool c = BZ_D(3) != BZ_D(0);  if (c) { goto L_102284; } }
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x103dd0u, 0x102274u)) return; // aiCheckForPickup__7Vehicle
L_102274:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2004u)));
    BZ_D(22) = BZ_D(2) + BZ_D(0);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2008u)));
    st<uint32_t>(call, (BZ_W(3) + 0x5b4u), BZ_W(2));
L_102284:;
    { const bool c = BZ_D(22) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1022d0; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x164u)));
    st<uint32_t>(call, (BZ_W(7) + 0x248u), BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(18) + 0x1d0u);
    st<uint32_t>(call, (BZ_W(7) + 0x168u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(7) + 0x274u), BZ_W(0)); if (call.callGuest(8, 0x1dbbf0u, 0x1022a4u)) return; // mathfManhatDist2D__FP8_fvectorT0
L_1022a4:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2008u)));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff824cu));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(7) + 0x19cu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(7) + 0x4cu), BZ_F(0)); if (c) { goto L_1022c8; } }
    st<uint32_t>(call, (BZ_W(7) + 0x1a8u), BZ_F(1)); goto L_102aa8;
L_1022c8:;
    st<uint32_t>(call, (BZ_W(7) + 0x1a8u), BZ_F(2)); goto L_102aa8;
L_1022d0:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2004u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x5fcu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(21) = BZ_D(0) + BZ_D(0); if (c) { goto L_10233c; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0xb4u)));
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1d0u); if (call.callGuest(8, 0x1daf28u, 0x1022f4u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1022f4:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1dbbf0u, 0x102300u)) return; // mathfManhatDist2D__FP8_fvectorT0
L_102300:;
    BZ_D(1) = 0x41a00000ull;
    BZ_F(1) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2008u))); goto L_10233c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2008u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2004u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xb4u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1d0u); if (call.callGuest(8, 0x1daf88u, 0x102330u)) return; // mathfCopyVector__FP8_fvectorT0
L_102330:;
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1082c0u, 0x102338u)) return; // aiGetBestPointToBeDrivingNow__7Vehicle
L_102338:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2008u)));
L_10233c:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(7) + 0x4cu));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(7) + 0x194u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x218u)));
    BZ_D(2) = BZ_SD(2) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(22) = bozo::fsub(ctx, BZ_F(1), BZ_F(0)); if (c) { goto L_1024f0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x294u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(20) = bozo::sx32(BZ_W(29) + 0x30u); if (c) { goto L_1024fc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2004u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x5fcu)));
    { const bool c = BZ_D(3) == BZ_D(0);  if (c) { goto L_1024fc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x1a80u)));
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_1024fc; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(7) + 0x1fcu));
    BZ_D(1) = 0x42c80000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = BZ_D(20) + BZ_D(0); if (c) { goto L_1024fc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2018u)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(7) + 0x48u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x1023b4u)) return; // boundFAngle__FPf
L_1023b4:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8250u));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2008u))); goto L_1024fc; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2008u))); if (call.callGuest(8, 0x126a88u, 0x1023d8u)) return; // driverGetInitialGuessNextPoint__6Driver
L_1023d8:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2008u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0xb8u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x208u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 5);
    BZ_D(19) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(19) + 0x1cu))));
    BZ_D(3) = BZ_SD(3) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (c) { goto L_1024fc; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x214u)));
    BZ_D(4) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(19) + 0x1du))));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(6) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x8u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(2) + 0xb0u))));
    { const bool c = BZ_D(3) != BZ_D(5);  if (c) { goto L_1024fc; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x164u)));
    BZ_D(5) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1dbbf0u, 0x102430u)) return; // mathfManhatDist2D__FP8_fvectorT0
L_102430:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2008u)));
    BZ_F(20) = BZ_F(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xb8u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x200u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(5) = bozo::sx32(BZ_W(5) << 5);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x164u)));
    BZ_D(5) = bozo::sx32(BZ_W(6) + BZ_W(5)); if (call.callGuest(8, 0x1dbbf0u, 0x102454u)) return; // mathfManhatDist2D__FP8_fvectorT0
L_102454:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(17) = bozo::sx32(BZ_W(29) + 0x10u); if (c) { goto L_1024f8; } }
    BZ_D(5) = bozo::sx32(BZ_W(18) + 0x1d0u);
    BZ_D(1) = 0x40a00000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x102478u)) return; // mathfCopyVector__FP8_fvectorT0
L_102478:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x18u));
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(18) + 0x394u));
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(20));
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(0)); if (call.callGuest(8, 0x1daf88u, 0x10249cu)) return; // mathfCopyVector__FP8_fvectorT0
L_10249c:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x28u));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(20));
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x28u), BZ_F(0)); if (call.callGuest(8, 0x1d02b8u, 0x1024bcu)) return; // hdLosTest__FP8_fvectorT0P9_hdResulti
L_1024bc:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2008u))); goto L_1024fc; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2008u)));
    BZ_D(23) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x208u))); if (call.callGuest(8, 0x1269d8u, 0x1024d4u)) return; // driverGetNextPoint__6Driveri
L_1024d4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2008u))); if (call.callGuest(8, 0x127708u, 0x1024dcu)) return; // driverCalcNextPointTurn__6Driver
L_1024dc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2008u))); if (call.callGuest(8, 0x126500u, 0x1024e4u)) return; // driverGetOffsetFromPoint__6Driver
L_1024e4:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2008u)));
    st<uint32_t>(call, (BZ_W(7) + 0x1fcu), BZ_W(0)); goto L_1024fc;
L_1024f0:;
    BZ_D(20) = bozo::sx32(BZ_W(29) + 0x30u); goto L_1024fc;
L_1024f8:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2008u)));
L_1024fc:;
    { const bool c = BZ_D(23) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2018u))); goto L_102ab8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x248u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(20) = ld<uint32_t>(call, (BZ_W(7) + 0x194u)); if (c) { goto L_102518; } }
    BZ_D(21) = bozo::sx32(BZ_W(0) + 0x1u); goto L_1025cc;
L_102518:;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(18) + 0x2ccu));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(7) + 0x1b4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(7) + 0x1d0u));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(2));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8254u));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(7) + 0x4cu));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(3));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(18) + 0x2d4u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(4), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2)); if (c) { goto L_102558; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(4), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1025cc; } }
L_102558:;
    BZ_D(4) = BZ_D(7) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (call.callGuest(8, 0x1269d8u, 0x102564u)) return; // driverGetNextPoint__6Driveri
L_102564:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2008u))); if (call.callGuest(8, 0x127708u, 0x10256cu)) return; // driverCalcNextPointTurn__6Driver
L_10256c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2008u))); if (call.callGuest(8, 0x126500u, 0x102574u)) return; // driverGetOffsetFromPoint__6Driver
L_102574:;
    BZ_F(12) = BZ_F(22);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x34u); if (call.callGuest(8, 0x102dc0u, 0x102584u)) return; // aiNeedToSlowDown__7VehiclefPf
L_102584:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2008u))); if (c) { goto L_10259c; } }
    BZ_D(1) = 0x41200000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(7) + 0x4cu));
    BZ_F(20) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
L_10259c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x218u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(21) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1025cc; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0xb8u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x200u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 5);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x214u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(3) + 0x1du))));
    { const bool c = BZ_D(5) == BZ_D(4); if (c) { st<uint32_t>(call, (BZ_W(7) + 0x218u), BZ_W(0)); goto L_1025cc; } }
L_1025cc:;
    { const bool c = BZ_D(21) == BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2008u))); goto L_10263c; } }
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(18) + 0x2d4u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(7) + 0x1a8u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x260u))); if (c) { goto L_1025f8; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(7) + 0x194u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    BZ_F(20) = bozo::fdiv(ctx, BZ_F(0), BZ_F(1));
L_1025f8:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2008u))); goto L_10263c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2004u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x59cu)));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_F(20) = ld<uint32_t>(call, (BZ_W(7) + 0x194u)); goto L_102638; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x27cu)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_F(20) = ld<uint32_t>(call, (BZ_W(7) + 0x194u)); goto L_102638; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x278u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_F(20) = ld<uint32_t>(call, (BZ_W(7) + 0x194u)); goto L_102638; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(7) + 0x1d0u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(18) + 0x2d0u));
    BZ_F(20) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    st<uint32_t>(call, (BZ_W(7) + 0x1a8u), BZ_F(1));
L_102638:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2008u)));
L_10263c:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x127c40u, 0x102644u)) return; // driverCalcDistFromRoadCenter__6Driverb
L_102644:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2008u)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(18) + 0x2d4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(7) + 0x54u));
    BZ_D(1) = 0x41200000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    BZ_F(20) = bozo::fadd(ctx, BZ_F(20), BZ_F(0));
    BZ_F(20) = bozo::fadd(ctx, BZ_F(20), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); BZ_D(8) = BZ_D(7) + BZ_D(0); if (c) { goto L_102678; } }
    BZ_F(20) = BZ_F(2);
L_102678:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(7) + 0x4cu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(12), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x274u))); goto L_102740; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x264u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(23) = bozo::sx32(BZ_W(0) + 0x1u); goto L_102738; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(18) + 0x1d8u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(7) + 0x190u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0xb8u))); goto L_1026dc; } }
    BZ_D(1) = 0x41700000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(12), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0xb8u))); goto L_1026dc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x274u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2004u))); goto L_10294c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0xb8u)));
L_1026dc:;
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x208u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x204u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 5);
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x264u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 5);
    { const bool c = BZ_D(4) == BZ_D(6); BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(3)); if (c) { goto L_102714; } }
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(5) + 0x1du))));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(2) + 0x1du))));
    { const bool c = BZ_D(3) == BZ_D(2); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2004u))); goto L_102728; } }
L_102714:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1abd80u, 0x102720u)) return; // vehicleInitJump__7Vehicle9_jumpType
L_102720:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2008u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2004u)));
L_102728:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x12cu);
    BZ_D(23) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(4) + 0x420u), BZ_W(2)); goto L_10294c;
L_102738:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2004u))); goto L_10294c;
L_102740:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1027b0; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2018u)));
    st<uint8_t>(call, (BZ_W(18) + 0x58cu), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x68u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(7) + 0x48u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x102768u)) return; // boundFAngle__FPf
L_102768:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2018u)));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x38u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2008u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x68u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x5cu));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x38u), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x102788u)) return; // boundFAngle__FPf
L_102788:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x38u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    BZ_F(1) = BZ_F(1) & 0x7FFFFFFFu;
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(23) = bozo::sx32(BZ_W(0) + 0x1u); goto L_102944; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2004u))); goto L_102948;
L_1027b0:;
    { const bool c = BZ_D(22) == BZ_D(0); BZ_F(22) = BZ_F(12); if (c) { goto L_1027c0; } }
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(7) + 0x19cu)); goto L_102878;
L_1027c0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2004u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x5c4u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x5b4u))); goto L_1027e8; } }
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x103dd0u, 0x1027d8u)) return; // aiCheckForPickup__7Vehicle
L_1027d8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2004u)));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2008u)));
    st<uint32_t>(call, (BZ_W(4) + 0x5b4u), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x5b4u)));
L_1027e8:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_F(1) = ld<uint32_t>(call, (BZ_W(7) + 0x4cu)); goto L_10286c; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x10u)));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(7) + 0x19cu));
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(5) + 0xcu));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(22) = ld<uint32_t>(call, (BZ_W(7) + 0x4cu)); if (c) { goto L_102864; } }
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(18) + 0x1d0u); if (call.callGuest(8, 0x1daf28u, 0x102814u)) return; // mathfSubVector__FP8_fvectorT0T0
L_102814:;
    BZ_F(12) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(29) + 0x4u)); if (call.callGuest(8, 0x213ca0u, 0x102820u)) return; // atan2f
L_102820:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2018u)));
    BZ_F(21) = BZ_F(0);
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x10283cu)) return; // boundFAngle__FPf
L_10283c:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8258u));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2004u))); goto L_102864; } }
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2008u)));
    st<uint32_t>(call, (BZ_W(7) + 0x48u), BZ_F(21)); goto L_102878;
L_102864:;
    st<uint32_t>(call, (BZ_W(4) + 0x5b4u), BZ_W(0)); goto L_102878;
L_10286c:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(7) + 0x194u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(7) + 0x19cu));
    BZ_F(22) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
L_102878:;
    BZ_F(21) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(20), BZ_F(21)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2008u))); goto L_102914; } }
    BZ_D(1) = 0x41200000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(22), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2008u))); goto L_102914; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(18) + 0x2c4u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(21)));
    { const bool c = !bozo::fcond(ctx); BZ_D(5) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (c) { goto L_102900; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2008u)));
    BZ_D(30) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1269d8u, 0x1028ccu)) return; // driverGetNextPoint__6Driveri
L_1028cc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2008u))); if (call.callGuest(8, 0x127708u, 0x1028d4u)) return; // driverCalcNextPointTurn__6Driver
L_1028d4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2008u))); if (call.callGuest(8, 0x126500u, 0x1028dcu)) return; // driverGetOffsetFromPoint__6Driver
L_1028dc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2008u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2004u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xb4u)));
    st<uint32_t>(call, (BZ_W(2) + 0x258u), BZ_W(4));
    BZ_D(4) = BZ_D(3) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(3) + 0x34u), BZ_F(21));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1d0u); if (call.callGuest(8, 0x1daf88u, 0x102900u)) return; // mathfCopyVector__FP8_fvectorT0
L_102900:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint8_t>(call, (BZ_W(18) + 0x588u), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(18) + 0x58cu), static_cast<uint8_t>(BZ_W(2)));
    st<uint8_t>(call, (BZ_W(18) + 0x58bu), static_cast<uint8_t>(BZ_W(0))); goto L_102944;
L_102914:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x248u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_F(12) = BZ_F(22); if (c) { goto L_10293c; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x1a8u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0x19cu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(3) + 0x1a8u), BZ_F(1)); goto L_10293c; } }
    BZ_F(12) = BZ_F(22);
L_10293c:;
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x102e28u, 0x102944u)) return; // aiCheckSpeed__7Vehiclef
L_102944:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2004u)));
L_102948:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2008u)));
L_10294c:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(7) + 0x48u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x60cu)));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x3cu), BZ_F(0)); if (c) { goto L_102a18; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x270u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2008u))); goto L_102a1c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x1a54u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2008u))); goto L_102a1c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u);
    { const bool c = BZ_D(3) == BZ_D(2); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2008u))); goto L_102a1c; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x28u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff825cu));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2008u))); goto L_102a1c; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0x20u));
    BZ_D(1) = 0x442f0000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2008u))); goto L_102a1c; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0x24u));
    BZ_F(0) = BZ_F(1) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = bozo::sx32(BZ_W(18) + 0xd0u); if (c) { goto L_102a18; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2018u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0xb4u)));
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1e0u);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x3cu), BZ_F(0)); if (call.callGuest(8, 0x1da1e8u, 0x1029f8u)) return;
L_1029f8:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x3cu);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8260u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x3cu));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(2));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x3cu), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x102a18u)) return; // boundFAngle__FPf
L_102a18:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2008u)));
L_102a1c:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(29) + 0x3cu)); if (call.callGuest(8, 0x128420u, 0x102a24u)) return; // driverSmoothlyTurn__6Driverf
L_102a24:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2008u)));
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2018u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x48u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x102a44u)) return; // boundFAngle__FPf
L_102a44:;
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8264u));
    BZ_F(0) = BZ_F(3) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_102aa8; } }
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2008u)));
    BZ_D(1) = 0x40000000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(7) + 0x54u));
    BZ_F(0) = BZ_F(2) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_102aa8; } }
    BZ_F(1) = bozo::fmul(ctx, BZ_F(3), BZ_F(2));
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_102aa8; } }
    st<uint8_t>(call, (BZ_W(18) + 0x588u), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(18) + 0x58cu), static_cast<uint8_t>(BZ_W(2)));
L_102aa8:;
    { const bool c = BZ_D(23) == BZ_D(0); BZ_D(20) = bozo::sx32(BZ_W(29) + 0x30u); if (c) { goto L_102b48; } }
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2008u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2018u)));
L_102ab8:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(7) + 0x5cu));
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_D(30) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(7) + 0x250u), BZ_W(3));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x102adcu)) return; // boundFAngle__FPf
L_102adc:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8268u));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2008u))); if (c) { goto L_102b00; } }
    st<uint32_t>(call, (BZ_W(7) + 0x1acu), BZ_W(0)); goto L_102b10;
L_102b00:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(18) + 0x2d4u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(7) + 0x1a8u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(7) + 0x1acu), BZ_F(0));
L_102b10:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(7) + 0x1a8u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(18) + 0x2d4u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2004u))); goto L_102b40; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff826cu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(7) + 0x1a8u), BZ_F(1)); goto L_102b3c; } }
L_102b3c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2004u)));
L_102b40:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x12cu);
    st<uint32_t>(call, (BZ_W(3) + 0x420u), BZ_W(2));
L_102b48:;
    { const bool c = BZ_D(30) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xd0u)); if (c) { goto L_102b60; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2008u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(3) + 0x288u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x254u), BZ_W(0));
L_102b60:;
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0xf0u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0xe8u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xe0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x100u); return; }
}
TMB_RESUMES(0x102108, 0x102188u, 0x102190u, 0x102198u, 0x10219cu, 0x1021c4u, 0x1021ccu, 0x1021d0u, 0x1021f8u, 0x102214u, 0x10223cu, 0x102248u, 0x102274u, 0x102284u, 0x1022a4u, 0x1022c8u, 0x1022d0u, 0x1022f4u, 0x102300u, 0x102330u, 0x102338u, 0x10233cu, 0x1023b4u, 0x1023d8u, 0x102430u, 0x102454u, 0x102478u, 0x10249cu, 0x1024bcu, 0x1024d4u, 0x1024dcu, 0x1024e4u, 0x1024f0u, 0x1024f8u, 0x1024fcu, 0x102518u, 0x102558u, 0x102564u, 0x10256cu, 0x102574u, 0x102584u, 0x10259cu, 0x1025ccu, 0x1025f8u, 0x102638u, 0x10263cu, 0x102644u, 0x102678u, 0x1026dcu, 0x102714u, 0x102720u, 0x102728u, 0x102738u, 0x102740u, 0x102768u, 0x102788u, 0x1027b0u, 0x1027c0u, 0x1027d8u, 0x1027e8u, 0x102814u, 0x102820u, 0x10283cu, 0x102864u, 0x10286cu, 0x102878u, 0x1028ccu, 0x1028d4u, 0x1028dcu, 0x102900u, 0x102914u, 0x10293cu, 0x102944u, 0x102948u, 0x10294cu, 0x1029f8u, 0x102a18u, 0x102a1cu, 0x102a24u, 0x102a44u, 0x102aa8u, 0x102ab8u, 0x102adcu, 0x102b00u, 0x102b10u, 0x102b3cu, 0x102b40u, 0x102b48u, 0x102b60u);

TMB_WAITS(0x102108);
// aiUpdateControlPadForTwoStageAttack__7Vehicle
TMB_ROUTINE(0x102b98, "aiUpdateControlPadForTwoStageAttack__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x102bfcu: goto L_102bfc;
    case 0x102c04u: goto L_102c04;
    case 0x102c08u: goto L_102c08;
    case 0x102c20u: goto L_102c20;
    case 0x102c40u: goto L_102c40;
    case 0x102c4cu: goto L_102c4c;
    case 0x102c54u: goto L_102c54;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    BZ_D(1) = 0x41f00000ull;
    BZ_F(2) = BZ_W(1);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(3) + 0x24u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0x20u));
    BZ_F(3) = bozo::fadd(ctx, BZ_F(0), BZ_F(4));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(3)); if (c) { goto L_102c08; } }
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(4)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_102bfc; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8270u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(3), BZ_F(0)); goto L_102c04;
L_102bfc:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8274u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(3), BZ_F(0));
L_102c04:;
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(0));
L_102c08:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0xd0u);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xb4u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1e0u); if (call.callGuest(8, 0x1da1e8u, 0x102c20u)) return;
L_102c20:;
    BZ_F(1) = ld<uint32_t>(call, BZ_W(29));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8278u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(2));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x102c40u)) return; // boundFAngle__FPf
L_102c40:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(29) + 0x10u)); if (call.callGuest(8, 0x128420u, 0x102c4cu)) return; // driverSmoothlyTurn__6Driverf
L_102c4c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x102c68u, 0x102c54u)) return; // aiDriveToAttackRange__7Vehicle
L_102c54:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x102b98, 0x102bfcu, 0x102c04u, 0x102c08u, 0x102c20u, 0x102c40u, 0x102c4cu, 0x102c54u);

// aiDriveToAttackRange__7Vehicle
TMB_ROUTINE(0x102c68, "aiDriveToAttackRange__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x102c9cu: goto L_102c9c;
    case 0x102cc4u: goto L_102cc4;
    case 0x102ce8u: goto L_102ce8;
    case 0x102d14u: goto L_102d14;
    case 0x102d48u: goto L_102d48;
    case 0x102d74u: goto L_102d74;
    case 0x102d9cu: goto L_102d9c;
    case 0x102da4u: goto L_102da4;
    case 0x102da8u: goto L_102da8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x40u), BZ_F(20));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x68u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x24u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x102c9cu)) return; // boundFAngle__FPf
L_102c9c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x40u);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u))); goto L_102cc4; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2140u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u))); goto L_102cc4; } }
    st<uint8_t>(call, (BZ_W(16) + 0x588u), static_cast<uint8_t>(BZ_W(3))); goto L_102da8;
L_102cc4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x5b8u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_102ce8; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff827cu));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_102d9c; } }
L_102ce8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2140u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x47cu))); goto L_102d14; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x224cu)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xbu);
    BZ_D(1) = 0x43c80000ull;
    BZ_F(2) = BZ_W(1);
    { const bool c = BZ_D(3) == BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u))); goto L_102d48; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x47cu)));
L_102d14:;
    BZ_D(1) = 0x428c0000ull;
    BZ_F(2) = BZ_W(1);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x208u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u))); if (c) { goto L_102d48; } }
    BZ_D(1) = 0x42200000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(2) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
L_102d48:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0xd0u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x2ccu));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x1b4u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(5) + 0x20u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xb4u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1e0u);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(2), BZ_F(0));
    BZ_F(20) = bozo::fsub(ctx, BZ_F(20), BZ_F(0)); if (call.callGuest(8, 0x1da1e8u, 0x102d74u)) return;
L_102d74:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_D(1) = 0x42480000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(2) = BZ_W(0);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_F(20) = bozo::fadd(ctx, BZ_F(20), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_102da4; } }
L_102d9c:;
    st<uint8_t>(call, (BZ_W(16) + 0x588u), static_cast<uint8_t>(BZ_W(2))); goto L_102da8;
L_102da4:;
    st<uint8_t>(call, (BZ_W(16) + 0x58cu), static_cast<uint8_t>(BZ_W(2)));
L_102da8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x40u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x102c68, 0x102c9cu, 0x102cc4u, 0x102ce8u, 0x102d14u, 0x102d48u, 0x102d74u, 0x102d9cu, 0x102da4u, 0x102da8u);

// aiNeedToSlowDown__7VehiclefPf
TMB_ROUTINE(0x102dc0, "aiNeedToSlowDown__7VehiclefPf", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x102e20u: goto L_102e20;
    default: break;
    }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x564u));
    BZ_D(3) = BZ_D(0) + BZ_D(0);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(4) + 0x328u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2008u)));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0x2c4u));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(2) + 0x1a8u));
    BZ_F(6) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8280u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(1), BZ_F(4));
    BZ_D(1) = 0x3f000000ull;
    BZ_F(5) = BZ_W(1);
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(6));
    BZ_D(1) = 0x40400000ull;
    BZ_F(3) = BZ_W(1);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(4));
    BZ_F(12) = bozo::fsub(ctx, BZ_F(12), BZ_F(3));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(2));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(5));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(12), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, BZ_W(5), BZ_F(0)); if (c) { goto L_102e20; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
L_102e20:;
    { BZ_D(2) = BZ_D(3) + BZ_D(0); return; }
}
TMB_RESUMES(0x102dc0, 0x102e20u);

TMB_WAITS(0x102dc0);
// aiCheckSpeed__7Vehiclef
TMB_ROUTINE(0x102e28, "aiCheckSpeed__7Vehiclef", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x102e8cu: goto L_102e8c;
    case 0x102eacu: goto L_102eac;
    case 0x102ebcu: goto L_102ebc;
    case 0x102f0cu: goto L_102f0c;
    case 0x102f58u: goto L_102f58;
    case 0x102f84u: goto L_102f84;
    case 0x102f90u: goto L_102f90;
    case 0x102fa0u: goto L_102fa0;
    case 0x102fa4u: goto L_102fa4;
    case 0x102fe8u: goto L_102fe8;
    case 0x102ffcu: goto L_102ffc;
    case 0x103000u: goto L_103000;
    case 0x103020u: goto L_103020;
    case 0x103030u: goto L_103030;
    case 0x103044u: goto L_103044;
    case 0x103054u: goto L_103054;
    case 0x103094u: goto L_103094;
    case 0x1030d8u: goto L_1030d8;
    case 0x1030f0u: goto L_1030f0;
    case 0x1030f4u: goto L_1030f4;
    case 0x1030f8u: goto L_1030f8;
    case 0x1030fcu: goto L_1030fc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    BZ_F(0) = BZ_W(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(17) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_F(20));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x1a0u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); BZ_F(20) = BZ_F(12); if (c) { goto L_102eac; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8284u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(16) + 0x2c4u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_102e8c; } }
    st<uint8_t>(call, (BZ_W(16) + 0x58bu), static_cast<uint8_t>(BZ_W(2))); goto L_1030f0;
L_102e8c:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8288u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); if (c) { goto L_1030f8; } }
    st<uint8_t>(call, (BZ_W(16) + 0x58cu), static_cast<uint8_t>(BZ_W(2))); goto L_1030f8;
L_102eac:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(12) = BZ_F(20);
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x102dc0u, 0x102ebcu)) return; // aiNeedToSlowDown__7VehiclefPf
L_102ebc:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u); goto L_102f0c; } }
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x59eu));
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_102f0c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x5b0u)));
    { const bool c = BZ_D(3) != BZ_D(0);  if (c) { goto L_102f0c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x2d4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x1a8u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); BZ_F(0) = ld<uint32_t>(call, BZ_W(29)); if (c) { goto L_102f0c; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u); goto L_102f0c; } }
L_102f0c:;
    { const bool c = BZ_D(18) != BZ_D(0); if (c) { BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x47eu)))); goto L_103000; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(3) + 0x1a0u));
    BZ_F(1) = BZ_W(0);
    BZ_F(0) = bozo::fsub(ctx, BZ_F(20), BZ_F(0));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(16) + 0x2c4u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(2), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_F(12) = bozo::fdiv(ctx, BZ_F(0), BZ_F(3)); if (c) { goto L_102fa0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x27cu)));
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_102f58; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x278u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x19cu)); goto L_102f84; } }
L_102f58:;
    BZ_D(1) = 0x42700000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(12), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x19cu)); if (c) { goto L_102f84; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x35cu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
     goto L_102f90;
L_102f84:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x314u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
L_102f90:;
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0x19cu)); goto L_102fa4; } }
    st<uint32_t>(call, (BZ_W(3) + 0x19cu), BZ_F(1));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(16) + 0x2c4u));
L_102fa0:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0x19cu));
L_102fa4:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff828cu));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(3), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u); goto L_102ffc; } }
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x59au));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x47eu)))); goto L_103000; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8290u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(3), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x59du)); goto L_102fe8; } }
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u); goto L_102ffc;
L_102fe8:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x47eu)))); goto L_103000; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x48cu)));
    BZ_D(17) = BZ_SD(3) < 120ll ? 1u : 0u;
L_102ffc:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x47eu))));
L_103000:;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_103020; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x5bcu)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_103020; } }
    st<uint8_t>(call, (BZ_W(16) + 0x58bu), static_cast<uint8_t>(BZ_W(2))); goto L_1030f4;
L_103020:;
    { const bool c = BZ_D(17) == BZ_D(0);  if (c) { goto L_103094; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1040d8u, 0x103030u)) return; // aiGoingTooFast__7Vehicle
L_103030:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u))); goto L_103044; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint8_t>(call, (BZ_W(16) + 0x588u), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
L_103044:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x5c0u)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_103054; } }
    st<uint8_t>(call, (BZ_W(16) + 0x58bu), static_cast<uint8_t>(BZ_W(2)));
L_103054:;
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x58bu));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); if (c) { goto L_1030f8; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x1f8u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x33cu));
    BZ_D(1) = 0x3e800000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(2));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_1030fc; } }
    st<uint8_t>(call, (BZ_W(16) + 0x588u), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(16) + 0x58bu), static_cast<uint8_t>(BZ_W(0))); goto L_1030fc;
L_103094:;
    { const bool c = BZ_D(18) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); if (c) { goto L_1030f8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x5b0u)));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_1030fc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8294u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x1a8u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(16) + 0x2d4u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1030d8; } }
    st<uint8_t>(call, (BZ_W(16) + 0x58cu), static_cast<uint8_t>(BZ_W(2))); goto L_1030fc;
L_1030d8:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8298u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); if (c) { goto L_1030f8; } }
L_1030f0:;
    st<uint8_t>(call, (BZ_W(16) + 0x588u), static_cast<uint8_t>(BZ_W(2)));
L_1030f4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
L_1030f8:;
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
L_1030fc:;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x50u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x102e28, 0x102e8cu, 0x102eacu, 0x102ebcu, 0x102f0cu, 0x102f58u, 0x102f84u, 0x102f90u, 0x102fa0u, 0x102fa4u, 0x102fe8u, 0x102ffcu, 0x103000u, 0x103020u, 0x103030u, 0x103044u, 0x103054u, 0x103094u, 0x1030d8u, 0x1030f0u, 0x1030f4u, 0x1030f8u, 0x1030fcu);

TMB_WAITS(0x102e28);
// aiPerform__7Vehicle
TMB_ROUTINE(0x103110, "aiPerform__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x103140u: goto L_103140;
    case 0x103168u: goto L_103168;
    case 0x103184u: goto L_103184;
    case 0x1031a8u: goto L_1031a8;
    case 0x1031b0u: goto L_1031b0;
    case 0x1031c0u: goto L_1031c0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x25cu)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u))); goto L_103140; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x103a48u); return; /* aiPerformSnipe__7Vehicle */
L_103140:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x5ccu)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x5b0u))); goto L_103168; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x164u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    st<uint32_t>(call, (BZ_W(3) + 0x168u), BZ_W(2));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x101d48u); return; /* aiTurnAndShoot__7Vehicle */
L_103168:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x4u))); goto L_103184; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x103308u); return; /* aiPerformBeadOnHuntCs__7Vehicle */
L_103184:;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffffeu);
    BZ_D(2) = BZ_D(2) < 0x3ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = BZ_D(16) + BZ_D(0); if (c) { goto L_1031a8; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x103968u); return; /* aiPerformAmbush__7Vehicle */
L_1031a8:;
    BZ_D(4) = BZ_D(3) + BZ_D(0); if (call.callGuest(8, 0x127e38u, 0x1031b0u)) return; // driverGetNewPointInFrontOfVehicle__6DriverP7Vehicle
L_1031b0:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x78u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x101cf0u, 0x1031c0u)) return; // aiInitTurnAndShoot__7Vehicleii
L_1031c0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    st<uint32_t>(call, (BZ_W(3) + 0x5d0u), BZ_W(2));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x103110, 0x103140u, 0x103168u, 0x103184u, 0x1031a8u, 0x1031b0u, 0x1031c0u);

TMB_WAITS(0x103110);
// aiPerformTStop__7Vehicle
TMB_ROUTINE(0x1031e0, "aiPerformTStop__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x103228u: goto L_103228;
    case 0x10322cu: goto L_10322c;
    case 0x103270u: goto L_103270;
    case 0x103294u: goto L_103294;
    case 0x1032f8u: goto L_1032f8;
    case 0x103300u: goto L_103300;
    default: break;
    }
    BZ_D(5) = BZ_D(4) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x2004u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x604u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(6) = BZ_D(4) + BZ_D(0); if (c) { goto L_103228; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x47cu)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    { const bool c = BZ_D(3) == BZ_D(2); if (c) { BZ_F(4) = ld<uint32_t>(call, (BZ_W(5) + 0x2c4u)); goto L_10322c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x2008u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x270u)));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_F(4) = ld<uint32_t>(call, (BZ_W(5) + 0x2c4u)); goto L_10322c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x60cu)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_F(4) = ld<uint32_t>(call, (BZ_W(5) + 0x2c4u)); goto L_10322c; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(4) + 0x40u)); goto L_103300;
L_103228:;
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(5) + 0x2c4u));
L_10322c:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff829cu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(4), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x5e8u))); goto L_103270; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x438u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x20c8u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(6) + 0x438u), BZ_W(2));
    st<uint8_t>(call, (BZ_W(5) + 0x58cu), static_cast<uint8_t>(BZ_W(4)));
    st<uint8_t>(call, (BZ_W(5) + 0x47au), static_cast<uint8_t>(BZ_W(4)));
    st<uint8_t>(call, (BZ_W(5) + 0x588u), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(5) + 0x58bu), static_cast<uint8_t>(BZ_W(0)));
    st<uint32_t>(call, (BZ_W(6) + 0x5e8u), BZ_W(0));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(6) + 0x40u)); goto L_103300;
L_103270:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_103294; } }
    st<uint8_t>(call, (BZ_W(5) + 0x588u), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(5) + 0x58cu), static_cast<uint8_t>(BZ_W(2)));
    st<uint8_t>(call, (BZ_W(5) + 0x47au), static_cast<uint8_t>(BZ_W(2)));
    st<uint8_t>(call, (BZ_W(5) + 0x47cu), static_cast<uint8_t>(BZ_W(2)));
    st<uint8_t>(call, (BZ_W(5) + 0x58bu), static_cast<uint8_t>(BZ_W(0)));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(4) + 0x40u)); goto L_103300;
L_103294:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x564u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0x328u));
    BZ_D(1) = 0x3f400000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_D(1) = 0x3f000000ull;
    BZ_F(3) = BZ_W(1);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x2008u)));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0x4cu));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(4), BZ_F(0));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(4));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(3));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_1032f8; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint8_t>(call, (BZ_W(5) + 0x47cu), static_cast<uint8_t>(BZ_W(2)));
    st<uint8_t>(call, (BZ_W(5) + 0x58cu), static_cast<uint8_t>(BZ_W(2)));
    st<uint8_t>(call, (BZ_W(5) + 0x47au), static_cast<uint8_t>(BZ_W(2)));
    st<uint32_t>(call, (BZ_W(4) + 0x5e8u), BZ_W(3));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(4) + 0x40u));
    st<uint32_t>(call, (BZ_W(4) + 0x438u), BZ_W(0)); goto L_103300;
L_1032f8:;
    st<uint8_t>(call, (BZ_W(5) + 0x588u), static_cast<uint8_t>(BZ_W(2)));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(3) + 0x48u));
L_103300:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x2008u))); call.jumpGuest(0x128420u); return; /* driverSmoothlyTurn__6Driverf */
    call.jumpGuest(0x103308u); return; // falls through
}
TMB_RESUMES(0x1031e0, 0x103228u, 0x10322cu, 0x103270u, 0x103294u, 0x1032f8u, 0x103300u);

TMB_WAITS(0x1031e0);
// aiPerformBeadOnHuntCs__7Vehicle
TMB_ROUTINE(0x103308, "aiPerformBeadOnHuntCs__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x10336cu: goto L_10336c;
    case 0x103370u: goto L_103370;
    case 0x103378u: goto L_103378;
    case 0x103380u: goto L_103380;
    case 0x10339cu: goto L_10339c;
    case 0x1033dcu: goto L_1033dc;
    case 0x1033e4u: goto L_1033e4;
    case 0x103418u: goto L_103418;
    case 0x103420u: goto L_103420;
    case 0x103428u: goto L_103428;
    case 0x10342cu: goto L_10342c;
    case 0x103440u: goto L_103440;
    case 0x103480u: goto L_103480;
    case 0x1034a8u: goto L_1034a8;
    case 0x1034acu: goto L_1034ac;
    case 0x1034c4u: goto L_1034c4;
    case 0x103514u: goto L_103514;
    case 0x103524u: goto L_103524;
    case 0x103534u: goto L_103534;
    case 0x103548u: goto L_103548;
    case 0x103558u: goto L_103558;
    case 0x103564u: goto L_103564;
    case 0x1035acu: goto L_1035ac;
    case 0x1035b4u: goto L_1035b4;
    case 0x1035bcu: goto L_1035bc;
    case 0x1035c0u: goto L_1035c0;
    case 0x1035c8u: goto L_1035c8;
    case 0x1035ccu: goto L_1035cc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    BZ_D(1) = 0x3fc00000ull;
    BZ_F(0) = BZ_W(1);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_F(20));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2004u)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0x18u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(3) + 0x20u));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(2)));
    { const bool c = bozo::fcond(ctx); BZ_D(7) = BZ_D(3) + BZ_D(0); if (c) { goto L_10336c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2008u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x270u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(6) = BZ_D(4) + BZ_D(0); if (c) { goto L_103370; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x60cu)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x604u))); goto L_1033e4; } }
     goto L_103370;
L_10336c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2008u)));
L_103370:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xb4u))); if (call.callGuest(8, 0x127e38u, 0x103378u)) return; // driverGetNewPointInFrontOfVehicle__6DriverP7Vehicle
L_103378:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1040e8u, 0x103380u)) return; // aiLoseBeads__7Vehicle
L_103380:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2004u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2008u)));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(3) + 0x3e8u));
    st<uint32_t>(call, (BZ_W(2) + 0x288u), BZ_W(4));
    BZ_F(12) = BZ_F(13) ^ 0x80000000u; if (call.callGuest(8, 0x1dc1d0u, 0x10339cu)) return; // mathfRandf__Fff
L_10339c:;
    BZ_F(1) = BZ_F(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2004u)));
    BZ_F(0) = BZ_F(1) & 0x7FFFFFFFu;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(2) + 0x3e4u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(2) + 0x3ecu), BZ_F(1)); if (c) { goto L_1035c8; } }
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(0) = BZ_F(2) ^ 0x80000000u; goto L_1033dc; } }
    st<uint32_t>(call, (BZ_W(2) + 0x3ecu), BZ_F(2)); goto L_1035c8;
L_1033dc:;
    st<uint32_t>(call, (BZ_W(2) + 0x3ecu), BZ_F(0)); goto L_1035c8;
L_1033e4:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u); if (c) { goto L_103428; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x47cu)));
    { const bool c = BZ_D(5) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_103418; } }
    { const bool c = BZ_D(5) != BZ_D(2); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(6) + 0x1a8u)); goto L_10342c; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20a8u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xc0u);
    { const bool c = BZ_D(5) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1a0u); if (c) { goto L_103418; } }
    { const bool c = BZ_D(5) != BZ_D(2); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(6) + 0x1a8u)); goto L_10342c; } }
L_103418:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x102b98u, 0x103420u)) return; // aiUpdateControlPadForTwoStageAttack__7Vehicle
L_103420:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2008u))); goto L_1035cc;
L_103428:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(6) + 0x1a8u));
L_10342c:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x314u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(4) + 0x1a8u), BZ_F(1)); goto L_103440; } }
L_103440:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x17c8u)));
    BZ_D(2) = BZ_SD(2) < 5ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_F(2) = ld<uint32_t>(call, (BZ_W(3) + 0x3ecu)); goto L_103480; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0x3ecu));
    BZ_D(1) = 0x41f00000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1034ac; } }
    BZ_D(1) = 0x3fc00000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(1), BZ_F(0)); goto L_1034a8;
L_103480:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0x3e8u));
    BZ_F(0) = BZ_F(2) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1034ac; } }
    BZ_D(1) = 0x3f400000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(2), BZ_F(0));
L_1034a8:;
    st<uint32_t>(call, (BZ_W(7) + 0x3ecu), BZ_F(0));
L_1034ac:;
    BZ_F(20) = BZ_W(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(3) + 0x3ecu));
    BZ_F(13) = BZ_F(20);
    BZ_F(14) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x1034c4u)) return; // mathfSetFVector__FP8_fvectorfff
L_1034c4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2004u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x5b8u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u); if (c) { goto L_103524; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0x20u));
    BZ_D(1) = 0x43160000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_F(0) = ld<uint32_t>(call, BZ_W(29)); if (c) { goto L_103524; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_103514; } }
    BZ_D(1) = 0x41a00000ull;
    BZ_F(0) = BZ_W(1);
    st<uint32_t>(call, BZ_W(29), BZ_F(0)); goto L_103524;
L_103514:;
    BZ_D(1) = 0xffffffffc1a00000ull;
    BZ_F(0) = BZ_W(1);
    st<uint32_t>(call, BZ_W(29), BZ_F(0));
L_103524:;
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0xd0u);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1da298u, 0x103534u)) return;
L_103534:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2008u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x164u))); if (call.callGuest(8, 0x1daef0u, 0x103548u)) return; // mathfAddVector__FP8_fvectorT0T0
L_103548:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(17) + 0x1d0u);
    BZ_D(5) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x103558u)) return; // mathfSubVector__FP8_fvectorT0T0
L_103558:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(29) + 0x14u)); if (call.callGuest(8, 0x213ca0u, 0x103564u)) return; // atan2f
L_103564:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2008u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xb4u)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_F(20) = BZ_F(0); if (c) { goto L_1035b4; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(3) + 0x483u))));
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_1035b4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2004u)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0x40cu));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x3f0u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1035b4; } }
    BZ_D(1) = 0x447a0000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x102e28u, 0x1035acu)) return; // aiCheckSpeed__7Vehiclef
L_1035ac:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2008u))); goto L_1035c0;
L_1035b4:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x102c68u, 0x1035bcu)) return; // aiDriveToAttackRange__7Vehicle
L_1035bc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2008u)));
L_1035c0:;
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x128420u, 0x1035c8u)) return; // driverSmoothlyTurn__6Driverf
L_1035c8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2008u)));
L_1035cc:;
    BZ_D(1) = 0x447a0000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x50u));
    st<uint32_t>(call, (BZ_W(2) + 0x54u), BZ_F(0));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x103308, 0x10336cu, 0x103370u, 0x103378u, 0x103380u, 0x10339cu, 0x1033dcu, 0x1033e4u, 0x103418u, 0x103420u, 0x103428u, 0x10342cu, 0x103440u, 0x103480u, 0x1034a8u, 0x1034acu, 0x1034c4u, 0x103514u, 0x103524u, 0x103534u, 0x103548u, 0x103558u, 0x103564u, 0x1035acu, 0x1035b4u, 0x1035bcu, 0x1035c0u, 0x1035c8u, 0x1035ccu);

TMB_WAITS(0x103308);
// aiOkToHuntUsingLOS__7Vehicle
TMB_ROUTINE(0x1035f0, "aiOkToHuntUsingLOS__7Vehicle", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x10361cu: goto L_10361c;
    case 0x103634u: goto L_103634;
    case 0x103694u: goto L_103694;
    default: break;
    }
    BZ_D(9) = BZ_D(4) + BZ_D(0);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(9) + 0x2008u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x294u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(8) = BZ_D(0) + BZ_D(0); if (c) { goto L_103634; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(9) + 0x2004u))); goto L_10361c; } }
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x1u); goto L_103634;
L_10361c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x604u)));
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_103634; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x47cu)));
    BZ_D(2) = BZ_D(2) ^ 0x4ull;
    BZ_D(8) = BZ_D(0) < BZ_D(2) ? 1u : 0u;
L_103634:;
    { const bool c = BZ_D(8) == BZ_D(0); BZ_D(5) = 0x1b0000ull; if (c) { goto L_103694; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0xb4u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x214u)));
    BZ_D(5) = BZ_D(5) | 0x3fe0ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x20b4u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(6) = bozo::sx32(BZ_W(6) << 2);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0xb8u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(5));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(6));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x8u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(2) + 0x140u));
    BZ_D(3) = bozo::sx32(BZ_W(3) >> 1);
    BZ_D(3) = BZ_D(3) & 0x1ull;
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(8) = BZ_D(0) + BZ_D(0); goto L_103694; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(9) + 0x17d4u)));
    BZ_D(2) = BZ_SD(2) < 16ll ? 1u : 0u;
    if (BZ_D(2) == 0) BZ_D(8) = BZ_D(0);
L_103694:;
    { BZ_D(2) = BZ_D(8) + BZ_D(0); return; }
}
TMB_RESUMES(0x1035f0, 0x10361cu, 0x103634u, 0x103694u);

// aiHuntUsingLOS__7Vehicle
TMB_ROUTINE(0x1036a0, "aiHuntUsingLOS__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1036c8u: goto L_1036c8;
    case 0x1036f8u: goto L_1036f8;
    case 0x103700u: goto L_103700;
    case 0x103724u: goto L_103724;
    case 0x103734u: goto L_103734;
    case 0x103744u: goto L_103744;
    case 0x10375cu: goto L_10375c;
    case 0x103760u: goto L_103760;
    case 0x103770u: goto L_103770;
    case 0x103790u: goto L_103790;
    case 0x1037a4u: goto L_1037a4;
    case 0x1037c0u: goto L_1037c0;
    case 0x1037c4u: goto L_1037c4;
    case 0x1037d0u: goto L_1037d0;
    case 0x1037e4u: goto L_1037e4;
    case 0x1037fcu: goto L_1037fc;
    case 0x103824u: goto L_103824;
    case 0x10382cu: goto L_10382c;
    case 0x103848u: goto L_103848;
    case 0x103878u: goto L_103878;
    case 0x10387cu: goto L_10387c;
    case 0x103884u: goto L_103884;
    case 0x1038a0u: goto L_1038a0;
    case 0x1038ccu: goto L_1038cc;
    case 0x1038f4u: goto L_1038f4;
    case 0x103934u: goto L_103934;
    case 0x10393cu: goto L_10393c;
    case 0x103944u: goto L_103944;
    case 0x103954u: goto L_103954;
    case 0x103958u: goto L_103958;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x170u)));
    BZ_D(4) = BZ_D(3) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x10u);
    st<uint32_t>(call, (BZ_W(3) + 0x16cu), BZ_W(2)); if (call.callGuest(8, 0x128638u, 0x1036c8u)) return; // driverCheckDrivingLOS__6Driver
L_1036c8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x23cu)));
    { const bool c = BZ_D(3) != BZ_D(0); if (c) { BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u))); goto L_103700; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x68u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x24u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x1036f8u)) return; // boundFAngle__FPf
L_1036f8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u))); goto L_10387c;
L_103700:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x298u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0x68u));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(0)); if (c) { goto L_103724; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x29cu)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0x68u)); if (c) { goto L_103734; } }
     goto L_103760;
L_103724:;
    BZ_D(2) = BZ_SD(3) < 4ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_103744; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0x68u));
L_103734:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff82a0u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(0)); goto L_103878;
L_103744:;
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x8u); if (c) { goto L_10375c; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xcu); if (c) { goto L_10375c; } }
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(6) = BZ_D(0) + BZ_D(0); if (c) { goto L_103770; } }
L_10375c:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0x68u));
L_103760:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff82a4u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(0)); goto L_103878;
L_103770:;
    BZ_D(2) = BZ_D(3) & 0x1ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = BZ_D(0) + BZ_D(0); if (c) { goto L_1037a4; } }
    BZ_D(2) = BZ_D(3) & 0x2ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(6) = bozo::sx32(BZ_W(4) + 0xc0u); if (c) { goto L_103790; } }
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0xd0u); goto L_1037e4;
L_103790:;
    BZ_D(2) = BZ_D(3) & 0x4ull;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(5) = bozo::sx32(BZ_W(4) + 0xe0u); goto L_1037e4; } }
    BZ_D(2) = BZ_D(3) & 0x8ull; goto L_1037c4;
L_1037a4:;
    BZ_D(2) = BZ_D(3) & 0x2ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(3) & 0x4ull; if (c) { goto L_1037d0; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(6) = bozo::sx32(BZ_W(4) + 0xd0u); if (c) { goto L_1037c0; } }
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0xe0u); goto L_1037e4;
L_1037c0:;
    BZ_D(2) = BZ_D(3) & 0x8ull;
L_1037c4:;
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0xf0u);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(0); goto L_1037e4;
L_1037d0:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(3) & 0x8ull; if (c) { goto L_1037e4; } }
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0xf0u);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(4) + 0xe0u);
L_1037e4:;
    { const bool c = BZ_D(6) == BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u))); goto L_10387c; } }
    { const bool c = BZ_D(5) == BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u))); goto L_10387c; } }
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1037fcu)) return; // mathfSubVector__FP8_fvectorT0T0
L_1037fc:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_F(12) = ld<uint32_t>(call, BZ_W(29)); if (c) { goto L_103824; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff82a8u));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(0));
    BZ_F(12) = ld<uint32_t>(call, BZ_W(29));
L_103824:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(29) + 0x4u)); if (call.callGuest(8, 0x213ca0u, 0x10382cu)) return; // atan2f
L_10382c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    BZ_D(4) = BZ_D(29) | 0x8ull;
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x103848u)) return; // boundFAngle__FPf
L_103848:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff82acu));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_103878; } }
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff82b0u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x103878u)) return; // boundFAngle__FPf
L_103878:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
L_10387c:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(29) + 0x10u)); if (call.callGuest(8, 0x128420u, 0x103884u)) return; // driverSmoothlyTurn__6Driverf
L_103884:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x14u);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x1038a0u)) return; // boundFAngle__FPf
L_1038a0:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x14u));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffff82b4u));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(3), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x314u)); goto L_1038cc; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff82b8u));
    st<uint32_t>(call, (BZ_W(3) + 0x19cu), BZ_F(0)); goto L_1038f4;
L_1038cc:;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff82bcu));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(3));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(3) + 0x19cu), BZ_F(1)); if (c) { goto L_1038f4; } }
    st<uint32_t>(call, (BZ_W(3) + 0x19cu), BZ_F(2));
L_1038f4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x19cu));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x604u)));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(3) + 0x1a8u), BZ_F(0)); if (c) { goto L_103944; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x47cu)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_103934; } }
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xc0u); if (c) { goto L_103944; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u)));
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1a0u); if (c) { goto L_103934; } }
    { const bool c = BZ_D(3) != BZ_D(2);  if (c) { goto L_103944; } }
L_103934:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x102b98u, 0x10393cu)) return; // aiUpdateControlPadForTwoStageAttack__7Vehicle
L_10393c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); goto L_103958;
L_103944:;
    BZ_D(1) = 0x447a0000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x102e28u, 0x103954u)) return; // aiCheckSpeed__7Vehiclef
L_103954:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
L_103958:;
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x1036a0, 0x1036c8u, 0x1036f8u, 0x103700u, 0x103724u, 0x103734u, 0x103744u, 0x10375cu, 0x103760u, 0x103770u, 0x103790u, 0x1037a4u, 0x1037c0u, 0x1037c4u, 0x1037d0u, 0x1037e4u, 0x1037fcu, 0x103824u, 0x10382cu, 0x103848u, 0x103878u, 0x10387cu, 0x103884u, 0x1038a0u, 0x1038ccu, 0x1038f4u, 0x103934u, 0x10393cu, 0x103944u, 0x103954u, 0x103958u);

TMB_WAITS(0x1036a0);
// aiPerformAmbush__7Vehicle
TMB_ROUTINE(0x103968, "aiPerformAmbush__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1039d0u: goto L_1039d0;
    case 0x1039dcu: goto L_1039dc;
    case 0x1039e4u: goto L_1039e4;
    case 0x1039ecu: goto L_1039ec;
    case 0x1039f0u: goto L_1039f0;
    case 0x103a18u: goto L_103a18;
    case 0x103a24u: goto L_103a24;
    case 0x103a38u: goto L_103a38;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(3) = 0x1a0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6650u)));
    { const bool c = BZ_D(4) == BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); goto L_1039d0; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x598u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); goto L_1039d0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20bcu)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u))); goto L_1039f0; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x208cu));
    BZ_D(1) = 0x43960000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_1039ec; } }
L_1039d0:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x131db8u, 0x1039dcu)) return; // gamePickCruiseZone__7TheGameP7Vehiclei
L_1039dc:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1071a8u, 0x1039e4u)) return; // aiStartTurnToNewCruisePoint__7Vehicle
L_1039e4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); goto L_103a38;
L_1039ec:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
L_1039f0:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0x24u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0x68u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x438u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20c8u)));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(5) + 0x438u), BZ_W(2));
    st<uint32_t>(call, BZ_W(29), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x103a18u)) return; // boundFAngle__FPf
L_103a18:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_F(12) = ld<uint32_t>(call, BZ_W(29)); if (call.callGuest(8, 0x128420u, 0x103a24u)) return; // driverSmoothlyTurn__6Driverf
L_103a24:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint8_t>(call, (BZ_W(16) + 0x58bu), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(16) + 0x58cu), static_cast<uint8_t>(BZ_W(2)));
    st<uint8_t>(call, (BZ_W(16) + 0x588u), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
L_103a38:;
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x103968, 0x1039d0u, 0x1039dcu, 0x1039e4u, 0x1039ecu, 0x1039f0u, 0x103a18u, 0x103a24u, 0x103a38u);

TMB_WAITS(0x103968);
// aiPerformSnipe__7Vehicle
TMB_ROUTINE(0x103a48, "aiPerformSnipe__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x103a74u: goto L_103a74;
    case 0x103a7cu: goto L_103a7c;
    case 0x103aa0u: goto L_103aa0;
    case 0x103aacu: goto L_103aac;
    case 0x103ac0u: goto L_103ac0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x438u)));
    BZ_D(2) = BZ_SD(6) < 601ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u))); goto L_103a7c; } }
     if (call.callGuest(8, 0x1071a8u, 0x103a74u)) return; // aiStartTurnToNewCruisePoint__7Vehicle
L_103a74:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); goto L_103ac0;
L_103a7c:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0x24u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0x68u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20c8u)));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(5) + 0x438u), BZ_W(2));
    st<uint32_t>(call, BZ_W(29), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x103aa0u)) return; // boundFAngle__FPf
L_103aa0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_F(12) = ld<uint32_t>(call, BZ_W(29)); if (call.callGuest(8, 0x128420u, 0x103aacu)) return; // driverSmoothlyTurn__6Driverf
L_103aac:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint8_t>(call, (BZ_W(16) + 0x58bu), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(16) + 0x58cu), static_cast<uint8_t>(BZ_W(2)));
    st<uint8_t>(call, (BZ_W(16) + 0x588u), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
L_103ac0:;
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x103a48, 0x103a74u, 0x103a7cu, 0x103aa0u, 0x103aacu, 0x103ac0u);

TMB_WAITS(0x103a48);
// aiLineDrive__7Vehicle
TMB_ROUTINE(0x103ad0, "aiLineDrive__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x103b10u: goto L_103b10;
    case 0x103b38u: goto L_103b38;
    case 0x103b4cu: goto L_103b4c;
    case 0x103b60u: goto L_103b60;
    case 0x103b78u: goto L_103b78;
    case 0x103b9cu: goto L_103b9c;
    case 0x103ba8u: goto L_103ba8;
    case 0x103bf4u: goto L_103bf4;
    case 0x103bfcu: goto L_103bfc;
    case 0x103c04u: goto L_103c04;
    case 0x103c08u: goto L_103c08;
    case 0x103c10u: goto L_103c10;
    case 0x103c64u: goto L_103c64;
    case 0x103c6cu: goto L_103c6c;
    case 0x103c80u: goto L_103c80;
    case 0x103c8cu: goto L_103c8c;
    case 0x103c98u: goto L_103c98;
    case 0x103d08u: goto L_103d08;
    case 0x103d24u: goto L_103d24;
    case 0x103d28u: goto L_103d28;
    case 0x103d2cu: goto L_103d2c;
    case 0x103d54u: goto L_103d54;
    case 0x103d8cu: goto L_103d8c;
    case 0x103d90u: goto L_103d90;
    case 0x103d94u: goto L_103d94;
    case 0x103da8u: goto L_103da8;
    case 0x103db4u: goto L_103db4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(17) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x48u), BZ_F(21));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x40u), BZ_F(20));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x48u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, BZ_W(29), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x103b10u)) return; // boundFAngle__FPf
L_103b10:;
    BZ_F(0) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff82c0u));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u))); if (c) { goto L_103b38; } }
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffff82c4u));
    st<uint32_t>(call, (BZ_W(3) + 0x1f0u), BZ_W(0)); goto L_103b4c;
L_103b38:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0x19cu));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(2));
    BZ_F(21) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(3) + 0x1f0u), BZ_W(0));
L_103b4c:;
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x59au));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff82c8u));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x2c4u)); if (c) { goto L_103b60; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff82ccu));
L_103b60:;
    BZ_F(0) = bozo::fmul(ctx, BZ_F(21), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_103b78; } }
    st<uint8_t>(call, (BZ_W(16) + 0x588u), static_cast<uint8_t>(BZ_W(2)));
L_103b78:;
    BZ_F(0) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff82d0u));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_103b9c; } }
    st<uint8_t>(call, (BZ_W(16) + 0x588u), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(16) + 0x58cu), static_cast<uint8_t>(BZ_W(2)));
L_103b9c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x127c40u, 0x103ba8u)) return; // driverCalcDistFromRoadCenter__6Driverb
L_103ba8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x248u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_F(20) = ld<uint32_t>(call, (BZ_W(3) + 0x54u)); if (c) { goto L_103c08; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x1d0u));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(16) + 0x2d4u));
    BZ_D(1) = 0x41f00000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(3));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0x4cu));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(4) = ld<uint32_t>(call, (BZ_W(3) + 0x194u)); goto L_103c10; } }
    BZ_D(4) = BZ_D(3) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (call.callGuest(8, 0x1269d8u, 0x103bf4u)) return; // driverGetNextPoint__6Driveri
L_103bf4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u))); if (call.callGuest(8, 0x127708u, 0x103bfcu)) return; // driverCalcNextPointTurn__6Driver
L_103bfc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u))); if (call.callGuest(8, 0x126500u, 0x103c04u)) return; // driverGetOffsetFromPoint__6Driver
L_103c04:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
L_103c08:;
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(16) + 0x2d4u));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(3) + 0x194u));
L_103c10:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0x1a8u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(4), BZ_F(3));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(3) + 0x4cu));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(1));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(20), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(1) = BZ_F(20) & 0x7FFFFFFFu; goto L_103c98; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff82d4u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(3), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u); goto L_103c6c; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(4)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_103c64; } }
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u); goto L_103c6c;
L_103c64:;
    st<uint8_t>(call, (BZ_W(16) + 0x588u), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(16) + 0x58cu), static_cast<uint8_t>(BZ_W(2)));
L_103c6c:;
    { const bool c = BZ_D(17) == BZ_D(0); if (c) { BZ_F(1) = BZ_F(20) & 0x7FFFFFFFu; goto L_103c98; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1262d0u, 0x103c80u)) return; // driverUpdateNextPoint__6DriverP8_fvector
L_103c80:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x127c40u, 0x103c8cu)) return; // driverCalcDistFromRoadCenter__6Driverb
L_103c8c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(3) + 0x54u));
    BZ_F(1) = BZ_F(20) & 0x7FFFFFFFu;
L_103c98:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x1f0u)); goto L_103d94; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x1d0u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x2d4u));
    BZ_F(3) = BZ_W(0);
    BZ_F(2) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(2), BZ_F(3)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x1f0u)); goto L_103d94; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x4cu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x1f0u)); goto L_103d94; } }
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(1), BZ_F(3)));
    { const bool c = bozo::fcond(ctx);  if (c) { goto L_103d08; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff82d8u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(20), BZ_F(0));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(1)); goto L_103d28;
L_103d08:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(3), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_103d24; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff82dcu));
    st<uint32_t>(call, (BZ_W(3) + 0x1f0u), BZ_F(0)); goto L_103d2c;
L_103d24:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff82e0u));
L_103d28:;
    st<uint32_t>(call, (BZ_W(3) + 0x1f0u), BZ_F(0));
L_103d2c:;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff82e4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x1d0u));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(20), BZ_F(2));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(21));
    BZ_F(1) = bozo::fdiv(ctx, BZ_F(1), BZ_F(0));
    BZ_F(1) = BZ_F(1) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(1) = BZ_F(2); goto L_103d54; } }
L_103d54:;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(3) + 0x1f0u));
    BZ_F(0) = BZ_F(2) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x1f0u)); goto L_103d94; } }
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(0) = BZ_F(1) ^ 0x80000000u; goto L_103d8c; } }
    st<uint32_t>(call, (BZ_W(3) + 0x1f0u), BZ_F(1)); goto L_103d90;
L_103d8c:;
    st<uint32_t>(call, (BZ_W(3) + 0x1f0u), BZ_F(0));
L_103d90:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x1f0u));
L_103d94:;
    BZ_D(4) = BZ_D(29) | 0x4ull;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0x48u));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(1)); if (call.callGuest(8, 0x1bffc8u, 0x103da8u)) return; // boundFAngle__FPf
L_103da8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(29) + 0x4u)); if (call.callGuest(8, 0x128420u, 0x103db4u)) return; // driverSmoothlyTurn__6Driverf
L_103db4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x48u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x40u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x103ad0, 0x103b10u, 0x103b38u, 0x103b4cu, 0x103b60u, 0x103b78u, 0x103b9cu, 0x103ba8u, 0x103bf4u, 0x103bfcu, 0x103c04u, 0x103c08u, 0x103c10u, 0x103c64u, 0x103c6cu, 0x103c80u, 0x103c8cu, 0x103c98u, 0x103d08u, 0x103d24u, 0x103d28u, 0x103d2cu, 0x103d54u, 0x103d8cu, 0x103d90u, 0x103d94u, 0x103da8u, 0x103db4u);

TMB_WAITS(0x103ad0);
// aiCheckForPickup__7Vehicle
TMB_ROUTINE(0x103dd0, "aiCheckForPickup__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x103e04u: goto L_103e04;
    case 0x103e18u: goto L_103e18;
    case 0x103e34u: goto L_103e34;
    case 0x103e70u: goto L_103e70;
    case 0x103e8cu: goto L_103e8c;
    case 0x103eb0u: goto L_103eb0;
    case 0x103eccu: goto L_103ecc;
    case 0x103ed8u: goto L_103ed8;
    case 0x103ef8u: goto L_103ef8;
    case 0x103f10u: goto L_103f10;
    case 0x103f44u: goto L_103f44;
    case 0x103f5cu: goto L_103f5c;
    case 0x103f60u: goto L_103f60;
    case 0x103f64u: goto L_103f64;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    BZ_D(3) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x5f4u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(18) = BZ_D(0) + BZ_D(0); if (c) { goto L_103e04; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u); goto L_103e18;
L_103e04:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x59cu)));
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_103e18; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1a54u)));
    BZ_D(3) = BZ_D(2) < 0x1ull ? 1u : 0u;
L_103e18:;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(16) + 0x1d0u); if (c) { goto L_103f60; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1daf28u, 0x103e34u)) return; // mathfSubVector__FP8_fvectorT0T0
L_103e34:;
    BZ_D(1) = 0x3f000000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_F(3) = ld<uint32_t>(call, BZ_W(29));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(3), BZ_F(1));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(1));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, BZ_W(29), BZ_F(3));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(0)); if (call.callGuest(8, 0x1daef0u, 0x103e70u)) return; // mathfAddVector__FP8_fvectorT0T0
L_103e70:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = 0x190000ull;
    BZ_D(4) = BZ_D(4) | 0xbe40ull;
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (call.callGuest(8, 0x1562c0u, 0x103e8cu)) return; // GetClosestPickup__7PickupsP8_fvectori
L_103e8c:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_D(5) == BZ_D(0); st<uint32_t>(call, (BZ_W(6) + 0x10u), BZ_W(5)); if (c) { goto L_103f60; } }
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(5) + 0xcu));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(18) + BZ_D(0); if (c) { goto L_103f64; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x103f88u, 0x103eb0u)) return; // aiNeedThisPickup__7VehicleP3_cs
L_103eb0:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(6) = BZ_D(17) + BZ_D(0); if (c) { goto L_103f5c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x10u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1daf28u, 0x103eccu)) return; // mathfSubVector__FP8_fvectorT0T0
L_103ecc:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1dbb28u, 0x103ed8u)) return; // mathfManhatDist__FP8_fvectorT0
L_103ed8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x4cu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_F(12) = ld<uint32_t>(call, BZ_W(29)); if (c) { goto L_103f5c; } }
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(29) + 0x4u)); if (call.callGuest(8, 0x213ca0u, 0x103ef8u)) return; // atan2f
L_103ef8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(1)); if (call.callGuest(8, 0x1bffc8u, 0x103f10u)) return; // boundFAngle__FPf
L_103f10:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff82e8u));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u))); goto L_103f60; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x10u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0xb8u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x108c60u, 0x103f44u)) return; // attractGetGroupTestPointIsIn__15AttractorPointsP8_fvector
L_103f44:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x214u)));
    BZ_D(2) = BZ_D(2) ^ BZ_D(3);
    BZ_D(18) = BZ_D(2) < 0x1ull ? 1u : 0u; goto L_103f60;
L_103f5c:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
L_103f60:;
    BZ_D(2) = BZ_D(18) + BZ_D(0);
L_103f64:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    st<uint32_t>(call, (BZ_W(6) + 0x5c4u), BZ_W(3));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x103dd0, 0x103e04u, 0x103e18u, 0x103e34u, 0x103e70u, 0x103e8cu, 0x103eb0u, 0x103eccu, 0x103ed8u, 0x103ef8u, 0x103f10u, 0x103f44u, 0x103f5cu, 0x103f60u, 0x103f64u);

// aiNeedThisPickup__7VehicleP3_cs
TMB_ROUTINE(0x103f88, "aiNeedThisPickup__7VehicleP3_cs", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x103fc0u: goto L_103fc0;
    case 0x103fdcu: goto L_103fdc;
    case 0x103ff0u: goto L_103ff0;
    case 0x104014u: goto L_104014;
    case 0x104024u: goto L_104024;
    case 0x104064u: goto L_104064;
    case 0x1040a8u: goto L_1040a8;
    case 0x1040b0u: goto L_1040b0;
    case 0x1040b4u: goto L_1040b4;
    case 0x1040b8u: goto L_1040b8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(2) = 0x190000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(2) = BZ_D(2) | 0xbe40ull;
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    BZ_D(18) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(4) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(19) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x156498u, 0x103fc0u)) return; // pickupGetPickupsWeaponType__7PickupsP3_cs
L_103fc0:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u);
    { const bool c = BZ_D(16) != BZ_D(2); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_103ff0; } }
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1dc248u, 0x103fdcu)) return; // mathfRand__Fii
L_103fdc:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_103ff0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x22d8u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_1040b0; } }
L_103ff0:;
    BZ_D(3) = 0x1a0000ull;
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6650u)));
    { const bool c = BZ_D(4) != BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(18))); goto L_104024; } }
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u); if (call.callGuest(8, 0x1dc248u, 0x104014u)) return; // mathfRand__Fii
L_104014:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(2) == BZ_D(3); if (c) { BZ_D(19) = bozo::sx32(BZ_W(0) + 0x1u); goto L_1040b4; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
L_104024:;
    BZ_D(4) = 0xfffffffffffc0000ull;
    BZ_D(5) = 0x4e400000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = BZ_D(2) & BZ_D(4);
    { const bool c = BZ_D(2) != BZ_D(5);  if (c) { goto L_104064; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x3f4u));
    BZ_D(1) = 0x42480000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = BZ_D(19) + BZ_D(0); if (c) { goto L_1040b8; } }
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x1u); goto L_1040b4;
L_104064:;
    { const bool c = BZ_SD(16) < 0; BZ_D(3) = bozo::sx32(BZ_W(16) << 2); if (c) { goto L_1040b4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2004u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff82ecu));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x320u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(19) = bozo::sx32(BZ_W(0) + 0x1u); goto L_1040b4; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff82f0u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = BZ_D(0) + BZ_D(0); if (c) { goto L_1040b4; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1dc248u, 0x1040a8u)) return; // mathfRand__Fii
L_1040a8:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(19) + BZ_D(0); if (c) { goto L_1040b8; } }
L_1040b0:;
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x1u);
L_1040b4:;
    BZ_D(2) = BZ_D(19) + BZ_D(0);
L_1040b8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x103f88, 0x103fc0u, 0x103fdcu, 0x103ff0u, 0x104014u, 0x104024u, 0x104064u, 0x1040a8u, 0x1040b0u, 0x1040b4u, 0x1040b8u);

// aiGoingTooFast__7Vehicle
TMB_ROUTINE(0x1040d8, "aiGoingTooFast__7Vehicle", leaf, none)
{
    TMB_LIFTED;
    { BZ_D(2) = BZ_D(0) + BZ_D(0); return; }
}

// aiLockingOnHuntCs__7Vehicle
TMB_ROUTINE(0x1040e0, "aiLockingOnHuntCs__7Vehicle", leaf, none)
{
    TMB_LIFTED;
    { BZ_D(2) = BZ_D(0) + BZ_D(0); return; }
}

// aiLoseBeads__7Vehicle
TMB_ROUTINE(0x1040e8, "aiLoseBeads__7Vehicle", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x104104u: goto L_104104;
    default: break;
    }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2004u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x5b0u)));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(3) + 0x5a8u), BZ_W(0)); if (c) { goto L_104104; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2008u)));
    st<uint32_t>(call, (BZ_W(2) + 0x258u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(3) + 0x5b0u), BZ_W(0));
L_104104:;
    { return; }
}
TMB_RESUMES(0x1040e8, 0x104104u);

// aiUpdateCarToPlayerInfo__7Vehicle
TMB_ROUTINE(0x104110, "aiUpdateCarToPlayerInfo__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x104148u: goto L_104148;
    case 0x104154u: goto L_104154;
    case 0x10416cu: goto L_10416c;
    case 0x10418cu: goto L_10418c;
    case 0x1041acu: goto L_1041ac;
    case 0x1041d0u: goto L_1041d0;
    case 0x104204u: goto L_104204;
    case 0x10422cu: goto L_10422c;
    case 0x104254u: goto L_104254;
    case 0x104268u: goto L_104268;
    case 0x104270u: goto L_104270;
    case 0x104278u: goto L_104278;
    case 0x104280u: goto L_104280;
    case 0x1042a4u: goto L_1042a4;
    case 0x1042a8u: goto L_1042a8;
    case 0x1042f8u: goto L_1042f8;
    case 0x104304u: goto L_104304;
    case 0x10434cu: goto L_10434c;
    case 0x104350u: goto L_104350;
    case 0x10435cu: goto L_10435c;
    case 0x104388u: goto L_104388;
    case 0x1043c4u: goto L_1043c4;
    case 0x1043ccu: goto L_1043cc;
    case 0x1043d0u: goto L_1043d0;
    case 0x104438u: goto L_104438;
    case 0x10443cu: goto L_10443c;
    case 0x104440u: goto L_104440;
    case 0x104444u: goto L_104444;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_F(20));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xb4u)));
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(16) + 0x1d0u); if (c) { goto L_104270; } }
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1d0u);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x104148u)) return; // mathfSubVector__FP8_fvectorT0T0
L_104148:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1dbb28u, 0x104154u)) return; // mathfManhatDist__FP8_fvectorT0
L_104154:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(2) + 0x24u));
    st<uint32_t>(call, (BZ_W(2) + 0x20u), BZ_F(0)); if (call.callGuest(8, 0x1dbd98u, 0x10416cu)) return; // mathfRotationFromVector__FP8_fvectorT0
L_10416c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x18u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    BZ_D(4) = bozo::sx32(BZ_W(3) + 0x24u);
    st<uint32_t>(call, (BZ_W(3) + 0x24u), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x10418cu)) return; // boundFAngle__FPf
L_10418c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x60u));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    BZ_D(4) = bozo::sx32(BZ_W(3) + 0x2cu);
    st<uint32_t>(call, (BZ_W(3) + 0x2cu), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x1041acu)) return; // boundFAngle__FPf
L_1041ac:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_F(20) = BZ_F(20) & 0x7FFFFFFFu;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(6) + 0x24u));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(20)));
    { const bool c = bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1041d0; } }
    BZ_D(2) = BZ_D(0) + BZ_D(0);
L_1041d0:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x18u));
    BZ_D(4) = bozo::sx32(BZ_W(6) + 0x28u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff82f4u));
    st<uint32_t>(call, (BZ_W(6) + 0x5f8u), BZ_W(2));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0xb4u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2018u)));
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x68u));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(6) + 0x28u), BZ_F(1)); if (call.callGuest(8, 0x1bffc8u, 0x104204u)) return; // boundFAngle__FPf
L_104204:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xb4u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2018u)));
    BZ_D(4) = bozo::sx32(BZ_W(5) + 0x30u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x60u));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(5) + 0x30u), BZ_F(1)); if (call.callGuest(8, 0x1bffc8u, 0x10422cu)) return; // boundFAngle__FPf
L_10422c:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(1) = 0x44480000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(6) + 0x20u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); BZ_D(4) = BZ_D(6) + BZ_D(0); if (c) { goto L_104254; } }
    BZ_D(3) = BZ_D(0) + BZ_D(0);
L_104254:;
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(4) + 0x594u), BZ_W(3)); goto L_104278; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x594u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(6) + 0x614u), BZ_W(0)); goto L_104268; } }
L_104268:;
    st<uint32_t>(call, (BZ_W(4) + 0x594u), BZ_W(3)); goto L_104278;
L_104270:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    st<uint32_t>(call, (BZ_W(2) + 0x594u), BZ_W(0));
L_104278:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x104468u, 0x104280u)) return; // aiToPlayerLOSCheck__7Vehicle
L_104280:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x59cu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(6) + BZ_D(0); if (c) { goto L_1042a4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x424u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20c8u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(6) + 0x424u), BZ_W(2)); goto L_1042a8;
L_1042a4:;
    st<uint32_t>(call, (BZ_W(6) + 0x424u), BZ_W(0));
L_1042a8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x59cu)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(6) + 0x428u), BZ_W(0)); goto L_104304; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(6) + 0x20u));
    BZ_D(1) = 0x442f0000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x428u))); goto L_1042f8; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(6) + 0x28u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff82f8u));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x428u))); goto L_1042f8; } }
    st<uint32_t>(call, (BZ_W(6) + 0x428u), BZ_W(0)); goto L_104304;
L_1042f8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20c8u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(4) + 0x428u), BZ_W(2));
L_104304:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0x34u));
    BZ_F(2) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(1), BZ_F(2)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u))); goto L_104350; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x430u)));
    BZ_D(2) = BZ_SD(2) < 901ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u))); goto L_104350; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff82fcu));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(6) + 0x34u), BZ_F(0)); if (c) { goto L_10434c; } }
    st<uint32_t>(call, (BZ_W(6) + 0x34u), BZ_F(2));
L_10434c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
L_104350:;
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xb8u))); if (call.callGuest(8, 0x108c60u, 0x10435cu)) return; // attractGetGroupTestPointIsIn__15AttractorPointsP8_fvector
L_10435c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u)));
    BZ_D(3) = BZ_SD(3) < 5ll ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); st<uint32_t>(call, (BZ_W(4) + 0x214u), BZ_W(2)); if (c) { goto L_104438; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xb4u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u))); goto L_10443c; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x164u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xb8u))); if (call.callGuest(8, 0x108c60u, 0x104388u)) return; // attractGetGroupTestPointIsIn__15AttractorPointsP8_fvector
L_104388:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x214u)));
    { const bool c = BZ_D(5) != BZ_D(2); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0xb8u))); if (c) { goto L_1043c4; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x200u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 5);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(5));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(3) + 0x1du))));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x8u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x18u)); goto L_1043d0;
L_1043c4:;
    BZ_D(6) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x108f40u, 0x1043ccu)) return; // attractGetMaxRangeForBeadBetweenGroups__15AttractorPointsii
L_1043cc:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
L_1043d0:;
    st<uint32_t>(call, (BZ_W(6) + 0x18u), BZ_F(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x5b0u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20c8u))); goto L_104444; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(6) + 0x20u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x4cu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(3), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20c8u))); goto L_104444; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xb4u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x1d8u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(2) + 0x1d8u));
    BZ_D(1) = 0x3f000000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(2));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(3), BZ_F(1));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20c8u))); goto L_104444; } }
    st<uint32_t>(call, (BZ_W(6) + 0x18u), BZ_W(0)); goto L_104440;
L_104438:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
L_10443c:;
    st<uint32_t>(call, (BZ_W(6) + 0x18u), BZ_W(0));
L_104440:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20c8u)));
L_104444:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x458u)));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x50u));
    st<uint32_t>(call, (BZ_W(6) + 0x458u), BZ_W(2));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x104110, 0x104148u, 0x104154u, 0x10416cu, 0x10418cu, 0x1041acu, 0x1041d0u, 0x104204u, 0x10422cu, 0x104254u, 0x104268u, 0x104270u, 0x104278u, 0x104280u, 0x1042a4u, 0x1042a8u, 0x1042f8u, 0x104304u, 0x10434cu, 0x104350u, 0x10435cu, 0x104388u, 0x1043c4u, 0x1043ccu, 0x1043d0u, 0x104438u, 0x10443cu, 0x104440u, 0x104444u);

TMB_WAITS(0x104110);
// aiToPlayerLOSCheck__7Vehicle
TMB_ROUTINE(0x104468, "aiToPlayerLOSCheck__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1044b0u: goto L_1044b0;
    case 0x1044e0u: goto L_1044e0;
    case 0x104510u: goto L_104510;
    case 0x104530u: goto L_104530;
    case 0x104548u: goto L_104548;
    case 0x10454cu: goto L_10454c;
    case 0x104578u: goto L_104578;
    case 0x104588u: goto L_104588;
    case 0x1045a8u: goto L_1045a8;
    case 0x1045bcu: goto L_1045bc;
    case 0x1045c8u: goto L_1045c8;
    case 0x1045ccu: goto L_1045cc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_F(20));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2004u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x5fcu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); if (c) { goto L_1045cc; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4b0u)));
    BZ_D(2) = BZ_SD(3) < 300ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2008u))); goto L_1044b0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20c8u)));
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(4) + 0x4b0u), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2008u)));
L_1044b0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x164u)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); if (c) { goto L_1045cc; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0x20u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8300u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4b0u))); goto L_10454c; } }
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0x1d0u); if (call.callGuest(8, 0x1daf88u, 0x1044e0u)) return; // mathfCopyVector__FP8_fvectorT0
L_1044e0:;
    BZ_D(1) = 0x40a00000ull;
    BZ_F(20) = BZ_W(1);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x394u));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2008u)));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x164u)));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(20));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(0)); if (call.callGuest(8, 0x1daf88u, 0x104510u)) return; // mathfCopyVector__FP8_fvectorT0
L_104510:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x18u));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(20));
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(0)); if (call.callGuest(8, 0x1d02b8u, 0x104530u)) return; // hdLosTest__FP8_fvectorT0P9_hdResulti
L_104530:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2004u))); if (c) { goto L_104548; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4b0u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 1)); if (c) { goto L_104548; } }
    st<uint32_t>(call, (BZ_W(4) + 0x4b0u), BZ_W(2));
L_104548:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4b0u)));
L_10454c:;
    BZ_D(2) = BZ_SD(2) < 60ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(4) + 0x5a4u), BZ_W(0)); goto L_1045bc; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x28u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8304u));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_104578; } }
    BZ_D(2) = BZ_D(0) + BZ_D(0);
L_104578:;
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(4) + 0x598u), BZ_W(2)); if (c) { goto L_104588; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(4) + 0x59cu), BZ_W(2));
L_104588:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x24u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8308u));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1045a8; } }
    BZ_D(2) = BZ_D(0) + BZ_D(0);
L_1045a8:;
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(4) + 0x5a0u), BZ_W(2)); if (c) { goto L_1045c8; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(4) + 0x5a4u), BZ_W(2)); goto L_1045c8;
L_1045bc:;
    st<uint32_t>(call, (BZ_W(4) + 0x598u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(4) + 0x59cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(4) + 0x5a0u), BZ_W(0));
L_1045c8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
L_1045cc:;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x50u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x104468, 0x1044b0u, 0x1044e0u, 0x104510u, 0x104530u, 0x104548u, 0x10454cu, 0x104578u, 0x104588u, 0x1045a8u, 0x1045bcu, 0x1045c8u, 0x1045ccu);

TMB_WAITS(0x104468);
// aiUpdateDrivingMode__7Vehicle
TMB_ROUTINE(0x1045e0, "aiUpdateDrivingMode__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x104624u: goto L_104624;
    case 0x10465cu: goto L_10465c;
    case 0x104664u: goto L_104664;
    case 0x10466cu: goto L_10466c;
    case 0x104674u: goto L_104674;
    case 0x104684u: goto L_104684;
    case 0x10468cu: goto L_10468c;
    case 0x10469cu: goto L_10469c;
    case 0x1046a4u: goto L_1046a4;
    case 0x1046b4u: goto L_1046b4;
    case 0x1046bcu: goto L_1046bc;
    case 0x1046ccu: goto L_1046cc;
    case 0x1046d0u: goto L_1046d0;
    case 0x1046d4u: goto L_1046d4;
    case 0x1046e4u: goto L_1046e4;
    case 0x1046e8u: goto L_1046e8;
    case 0x1046ecu: goto L_1046ec;
    case 0x104710u: goto L_104710;
    case 0x104730u: goto L_104730;
    case 0x104740u: goto L_104740;
    case 0x10475cu: goto L_10475c;
    case 0x104760u: goto L_104760;
    case 0x104764u: goto L_104764;
    case 0x104780u: goto L_104780;
    case 0x1047c8u: goto L_1047c8;
    case 0x104804u: goto L_104804;
    case 0x104808u: goto L_104808;
    case 0x10480cu: goto L_10480c;
    case 0x104810u: goto L_104810;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x3f4u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x3f4u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(5) + 0x3f8u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u)));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    { const bool c = BZ_D(3) != BZ_D(0); st<uint32_t>(call, (BZ_W(5) + 0x3fcu), BZ_F(0)); if (c) { goto L_104624; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint8_t>(call, (BZ_W(16) + 0x58cu), static_cast<uint8_t>(BZ_W(2))); goto L_1046ec;
L_104624:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x618u))); goto L_104674; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xb4u)));
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_104664; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20d0u)));
    BZ_D(2) = 0x4f0000ull;
    BZ_D(2) = BZ_D(2) | 0x1a00ull;
    BZ_D(2) = BZ_SD(2) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_104664; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1069f8u, 0x10465cu)) return; // aiUpdateBaitModeOld__7Vehicle
L_10465c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u))); goto L_1046e8;
L_104664:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x106908u, 0x10466cu)) return; // aiUpdateBaitMode__7Vehicle
L_10466c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u))); goto L_1046e8;
L_104674:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_10468c; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x106dc0u, 0x104684u)) return; // aiUpdateSnipeMode__7Vehicle
L_104684:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u))); goto L_1046d0;
L_10468c:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_1046a4; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x106c68u, 0x10469cu)) return; // aiUpdateFleeMode__7Vehicle
L_10469c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u))); goto L_1046d0;
L_1046a4:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u); if (c) { goto L_1046bc; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x106f40u, 0x1046b4u)) return; // aiUpdateCruiseMode__7Vehicle
L_1046b4:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u))); goto L_1046d0;
L_1046bc:;
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x5f4u))); goto L_1046d4; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x107228u, 0x1046ccu)) return; // aiUpdateHuntMode__7Vehicle
L_1046cc:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
L_1046d0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x5f4u)));
L_1046d4:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u))); goto L_1046ec; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x107500u, 0x1046e4u)) return; // aiUpdatePickupGameMode__7Vehicle
L_1046e4:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
L_1046e8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
L_1046ec:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x40cu)));
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_104780; } }
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x1f4u)); goto L_104740; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x107888u, 0x104710u)) return; // aiGetFleeSpot__7Vehiclei
L_104710:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x20cu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(2) << 5); if (c) { goto L_10475c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xb8u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(2)); if (call.callGuest(8, 0x108c60u, 0x104730u)) return; // attractGetGroupTestPointIsIn__15AttractorPointsP8_fvector
L_104730:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    st<uint32_t>(call, (BZ_W(4) + 0x210u), BZ_W(2)); goto L_104760;
L_104740:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff830cu));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(4) + 0x1f4u), BZ_F(1)); goto L_104760; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u))); goto L_104764;
L_10475c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
L_104760:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u)));
L_104764:;
    st<uint32_t>(call, (BZ_W(5) + 0x5d4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(5) + 0x40cu), BZ_W(2));
    st<uint32_t>(call, (BZ_W(5) + 0x45cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(5) + 0x464u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(5) + 0x468u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(5) + 0x46cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(5) + 0x618u), BZ_W(0));
L_104780:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x2c4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0x3e0u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(5) + 0x5c0u), BZ_W(0)); if (c) { goto L_104808; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x27cu)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_10480c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xb4u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(16) = ld<uint64_t>(call, BZ_W(29)); goto L_104810; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x594u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_1047c8; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u)));
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_104804; } }
L_1047c8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); goto L_10480c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xb4u)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8310u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x2d4u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_104804; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x594u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_10480c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_104804:;
    st<uint32_t>(call, (BZ_W(5) + 0x5c0u), BZ_W(2));
L_104808:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
L_10480c:;
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
L_104810:;
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1045e0, 0x104624u, 0x10465cu, 0x104664u, 0x10466cu, 0x104674u, 0x104684u, 0x10468cu, 0x10469cu, 0x1046a4u, 0x1046b4u, 0x1046bcu, 0x1046ccu, 0x1046d0u, 0x1046d4u, 0x1046e4u, 0x1046e8u, 0x1046ecu, 0x104710u, 0x104730u, 0x104740u, 0x10475cu, 0x104760u, 0x104764u, 0x104780u, 0x1047c8u, 0x104804u, 0x104808u, 0x10480cu, 0x104810u);

TMB_WAITS(0x1045e0);
// aiUpdateAttack__7Vehicle
TMB_ROUTINE(0x104818, "aiUpdateAttack__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x104890u: goto L_104890;
    case 0x1048b8u: goto L_1048b8;
    case 0x1048c0u: goto L_1048c0;
    case 0x1048c8u: goto L_1048c8;
    case 0x1048e4u: goto L_1048e4;
    case 0x1048f4u: goto L_1048f4;
    case 0x104930u: goto L_104930;
    case 0x10495cu: goto L_10495c;
    case 0x104960u: goto L_104960;
    case 0x10498cu: goto L_10498c;
    case 0x104998u: goto L_104998;
    case 0x10499cu: goto L_10499c;
    case 0x1049a4u: goto L_1049a4;
    case 0x104a28u: goto L_104a28;
    case 0x104a70u: goto L_104a70;
    case 0x104b18u: goto L_104b18;
    case 0x104b30u: goto L_104b30;
    case 0x104b34u: goto L_104b34;
    case 0x104b38u: goto L_104b38;
    case 0x104bb0u: goto L_104bb0;
    case 0x104bd0u: goto L_104bd0;
    case 0x104be0u: goto L_104be0;
    case 0x104be8u: goto L_104be8;
    case 0x104becu: goto L_104bec;
    case 0x104c40u: goto L_104c40;
    case 0x104c48u: goto L_104c48;
    case 0x104c68u: goto L_104c68;
    case 0x104c6cu: goto L_104c6c;
    case 0x104c70u: goto L_104c70;
    case 0x104ca4u: goto L_104ca4;
    case 0x104d04u: goto L_104d04;
    case 0x104d08u: goto L_104d08;
    case 0x104d38u: goto L_104d38;
    case 0x104d40u: goto L_104d40;
    case 0x104d64u: goto L_104d64;
    case 0x104e14u: goto L_104e14;
    case 0x104e18u: goto L_104e18;
    case 0x104e1cu: goto L_104e1c;
    case 0x104e40u: goto L_104e40;
    case 0x104e64u: goto L_104e64;
    case 0x104e78u: goto L_104e78;
    case 0x104e8cu: goto L_104e8c;
    case 0x104ea0u: goto L_104ea0;
    case 0x104eb4u: goto L_104eb4;
    case 0x104ec8u: goto L_104ec8;
    case 0x104edcu: goto L_104edc;
    case 0x104ef0u: goto L_104ef0;
    case 0x104f04u: goto L_104f04;
    case 0x104f1cu: goto L_104f1c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20c8u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x488u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x494u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x49cu)));
    st<uint32_t>(call, (BZ_W(6) + 0x488u), BZ_W(2));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x4a4u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20c8u)));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(6) + 0x494u), BZ_W(3));
    BZ_D(8) = BZ_D(7) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x4u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20c8u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(6) + 0x49cu), BZ_W(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20c8u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(2));
    { const bool c = BZ_D(3) != BZ_D(0); st<uint32_t>(call, (BZ_W(6) + 0x4a4u), BZ_W(5)); if (c) { goto L_104890; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x414u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_104d08; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0); goto L_1048b8;
L_104890:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0xb4u)));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(2) + 0x487u))));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u))); goto L_1048c8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x414u)));
    BZ_D(2) = BZ_SD(2) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x414u))); goto L_104d08; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
L_1048b8:;
     if (call.callGuest(8, 0x1068e8u, 0x1048c0u)) return; // aiSetAttackState__7Vehicle12_attackState
L_1048c0:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u))); goto L_104d04;
L_1048c8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xc0u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x60u); if (c) { goto L_1048e4; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = BZ_SD(3) < 353ll ? 1u : 0u; if (c) { goto L_1048e4; } }
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x294u))); goto L_1048f4; } }
L_1048e4:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    st<uint32_t>(call, (BZ_W(8) + 0x294u), BZ_W(2)); goto L_10495c;
L_1048f4:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_104930; } }
    BZ_D(2) = 0x1b0000ull;
    BZ_D(1) = 0x3f400000ull;
    BZ_F(2) = BZ_W(1);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x3d80u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x3d84u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(7) + 0x294u), BZ_W(0)); goto L_10495c; } }
    BZ_D(2) = 0x1b0000ull; goto L_104960;
L_104930:;
    BZ_D(2) = 0x1b0000ull;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8314u));
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x3d80u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x3d84u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_10495c; } }
    st<uint32_t>(call, (BZ_W(7) + 0x294u), BZ_W(2));
L_10495c:;
    BZ_D(2) = 0x1b0000ull;
L_104960:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x8u);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db0u)));
    { const bool c = BZ_D(4) == BZ_D(3); BZ_D(2) = BZ_SD(4) < 9ll ? 1u : 0u; if (c) { goto L_104998; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_10498c; } }
    { const bool c = BZ_D(4) == BZ_D(2); if (c) { st<uint32_t>(call, (BZ_W(8) + 0x294u), BZ_W(0)); goto L_10499c; } }
     goto L_10499c;
L_10498c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x14u);
    { const bool c = BZ_D(4) != BZ_D(2);  if (c) { goto L_10499c; } }
L_104998:;
    st<uint32_t>(call, (BZ_W(8) + 0x294u), BZ_W(0));
L_10499c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1066d8u, 0x1049a4u)) return; // aiCheckMachineGuns__7Vehicle
L_1049a4:;
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_D(2) = bozo::sx32(BZ_W(9) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6654u)));
    BZ_D(8) = BZ_D(6) + BZ_D(0);
    { const bool c = BZ_SD(3) <= 0; st<uint32_t>(call, (BZ_W(6) + 0x60cu), BZ_W(0)); if (c) { goto L_104b30; } }
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0xb4u)));
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(5) = BZ_D(7) + BZ_D(0); if (c) { goto L_104be8; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(6) + 0x60cu), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x270u)));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0xb4u))); goto L_104b38; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(4) + 0x487u))));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(6) + 0x60cu), BZ_W(0)); goto L_104b34; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x140u);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0xb4u))); goto L_104a28; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(6) + 0x28u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8318u));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(6) + 0x60cu), BZ_W(0)); goto L_104b34; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0xb4u)));
L_104a28:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(4) + 0x483u))));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0xb4u))); goto L_104b38; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x490u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x18a8u)));
    BZ_D(2) = BZ_SD(2) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x5a5u)); goto L_104a70; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(6) + 0x20u));
    BZ_D(1) = 0x42480000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0xb4u))); goto L_104b38; } }
    st<uint32_t>(call, (BZ_W(6) + 0x60cu), BZ_W(0)); goto L_104b34;
L_104a70:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x1a0000ull; if (c) { goto L_104b34; } }
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(9) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6650u)));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0xb4u))); goto L_104b38; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(6) + 0x28u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff831cu));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0xb4u))); goto L_104b38; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(6) + 0x24u));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0xb4u))); goto L_104b38; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(6) + 0x20u));
    BZ_D(1) = 0x42c80000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0xb4u))); goto L_104b38; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1a54u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0xb4u))); goto L_104b38; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0x40cu));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(6) + 0x3f0u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0xb4u))); goto L_104b38; } }
    BZ_F(12) = BZ_W(0);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(13) = BZ_W(1);
     if (call.callGuest(8, 0x1dc1d0u, 0x104b18u)) return; // mathfRandf__Fff
L_104b18:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(6) + 0x400u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(6) + 0x60cu), BZ_W(0)); goto L_104b30; } }
L_104b30:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
L_104b34:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0xb4u)));
L_104b38:;
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u); if (c) { goto L_104be8; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x4u)));
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x4u))); goto L_104bec; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(4) + 0x483u))));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x258u))); goto L_104bb0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x270u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x5a8u))); goto L_104c70; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x60cu)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x5a8u))); goto L_104c70; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0x408u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(6) + 0x3f0u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x5a8u))); goto L_104c70; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x5b0u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x5a8u))); goto L_104c70; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(6) + 0x5b0u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(7) + 0x258u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(7) + 0x250u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(7) + 0x254u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(6) + 0x5b8u), BZ_W(2)); goto L_104c6c;
L_104bb0:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x5a8u))); goto L_104c70; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x25cu)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x5a8u))); goto L_104c70; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x47cu)));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x105118u, 0x104bd0u)) return; // aiIsGoodWeaponChoice__7Vehiclei
L_104bd0:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u))); goto L_104c6c; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x104f28u, 0x104be0u)) return; // aiPickBestWeaponToFireNow__7Vehicle
L_104be0:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u))); goto L_104c6c;
L_104be8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x4u)));
L_104bec:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    { const bool c = BZ_D(4) != BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x5a8u))); goto L_104c70; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x5ccu)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x5a8u))); goto L_104c70; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x60cu)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x5a8u))); goto L_104c70; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x4b0u)));
    BZ_D(2) = BZ_SD(2) < 10ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_104c6c; } }
    BZ_D(3) = 0x1b0000ull;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8320u));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db0u)));
    { const bool c = BZ_D(3) == BZ_D(4); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x8u); if (c) { goto L_104c40; } }
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(6) + 0x28u)); goto L_104c48; } }
L_104c40:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8324u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(6) + 0x28u));
L_104c48:;
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_104c6c; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x78u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x101cf0u, 0x104c68u)) return; // aiInitTurnAndShoot__7Vehicleii
L_104c68:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
L_104c6c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x5a8u)));
L_104c70:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x414u))); goto L_104d08; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x5b0u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x414u))); goto L_104d08; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x42cu)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20c8u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(3));
    { const bool c = BZ_SD(2) > 0; st<uint32_t>(call, (BZ_W(6) + 0x42cu), BZ_W(2)); if (c) { goto L_104ca4; } }
    st<uint32_t>(call, (BZ_W(6) + 0x42cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(6) + 0x5a8u), BZ_W(0)); goto L_104d04;
L_104ca4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x250u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x414u))); goto L_104d08; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x4b0u)));
    BZ_D(2) = BZ_SD(2) < 10ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x414u))); goto L_104d08; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x270u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x414u))); goto L_104d08; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x60cu)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x414u))); goto L_104d08; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(6) + 0x20u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(6) + 0x18u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_104d04; } }
    st<uint32_t>(call, (BZ_W(6) + 0x5b0u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x258u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x250u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(3) + 0x254u), BZ_W(0));
L_104d04:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x414u)));
L_104d08:;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffffeu);
    BZ_D(2) = BZ_D(2) < 0x5ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x414u))); goto L_104e1c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x47cu)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(2) = BZ_D(2) < 0x8ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x47cu))); goto L_104d40; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1068e8u, 0x104d38u)) return; // aiSetAttackState__7Vehicle12_attackState
L_104d38:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x47cu)));
L_104d40:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x22c4u);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    { const bool c = BZ_SD(3) > 0; if (c) { BZ_F(1) = ld<uint32_t>(call, (BZ_W(6) + 0x20u)); goto L_104d64; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_W(4), BZ_W(2));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(6) + 0x20u));
L_104d64:;
    BZ_D(1) = 0x43960000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x414u))); goto L_104e1c; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x2dcu));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8328u));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x414u))); goto L_104e1c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x49cu)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x4a0u)));
    BZ_D(2) = BZ_SD(2) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x414u))); goto L_104e1c; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(6) + 0x24u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff832cu));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x414u))); goto L_104e1c; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(6) + 0x2cu));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_104e18; } }
    BZ_D(3) = 0x1b0000ull;
    BZ_D(1) = 0x3e800000ull;
    BZ_F(2) = BZ_W(1);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x3d80u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x3d84u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_104e14; } }
    st<uint32_t>(call, (BZ_W(6) + 0x418u), BZ_W(2));
L_104e14:;
    st<uint32_t>(call, (BZ_W(6) + 0x49cu), BZ_W(0));
L_104e18:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x414u)));
L_104e1c:;
    BZ_D(2) = BZ_D(3) < 0x9ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x4e0000ull; if (c) { goto L_104f04; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4870u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const uint32_t target = BZ_W(4);   switch (target) { case 0x104e40u: goto L_104e40; case 0x104e64u: goto L_104e64; case 0x104e78u: goto L_104e78; case 0x104e8cu: goto L_104e8c; case 0x104ea0u: goto L_104ea0; case 0x104eb4u: goto L_104eb4; case 0x104ec8u: goto L_104ec8; case 0x104edcu: goto L_104edc; case 0x104ef0u: goto L_104ef0; default: break; } call.jumpGuest(target); return; }
L_104e40:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_104f1c; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x1068e8u); return; /* aiSetAttackState__7Vehicle12_attackState */
L_104e64:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x105330u); return; /* aiPickWeapon__7Vehicle */
L_104e78:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x105718u); return; /* aiToggleToWeapon__7Vehicle */
L_104e8c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x105860u); return; /* aiDelayAfterTogglingToWeapon__7Vehicle */
L_104ea0:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x1058b0u); return; /* aiGetInWeaponRange__7Vehicle */
L_104eb4:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x105928u); return; /* aiGetLineOfSight__7Vehicle */
L_104ec8:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x1059b8u); return; /* aiLineUpShot__7Vehicle */
L_104edc:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x106168u); return; /* aiFireWeapon__7Vehicle */
L_104ef0:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x1064b8u); return; /* aiDelayAfterFireWeapon__7Vehicle */
L_104f04:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x1068e8u); return; /* aiSetAttackState__7Vehicle12_attackState */
L_104f1c:;
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x104818, 0x104890u, 0x1048b8u, 0x1048c0u, 0x1048c8u, 0x1048e4u, 0x1048f4u, 0x104930u, 0x10495cu, 0x104960u, 0x10498cu, 0x104998u, 0x10499cu, 0x1049a4u, 0x104a28u, 0x104a70u, 0x104b18u, 0x104b30u, 0x104b34u, 0x104b38u, 0x104bb0u, 0x104bd0u, 0x104be0u, 0x104be8u, 0x104becu, 0x104c40u, 0x104c48u, 0x104c68u, 0x104c6cu, 0x104c70u, 0x104ca4u, 0x104d04u, 0x104d08u, 0x104d38u, 0x104d40u, 0x104d64u, 0x104e14u, 0x104e18u, 0x104e1cu, 0x104e40u, 0x104e64u, 0x104e78u, 0x104e8cu, 0x104ea0u, 0x104eb4u, 0x104ec8u, 0x104edcu, 0x104ef0u, 0x104f04u, 0x104f1cu);

TMB_WAITS(0x104818);
// aiPickBestWeaponToFireNow__7Vehicle
TMB_ROUTINE(0x104f28, "aiPickBestWeaponToFireNow__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x104f74u: goto L_104f74;
    case 0x104f88u: goto L_104f88;
    case 0x104f9cu: goto L_104f9c;
    case 0x104fb0u: goto L_104fb0;
    case 0x104fb8u: goto L_104fb8;
    case 0x104fc0u: goto L_104fc0;
    case 0x104fc4u: goto L_104fc4;
    case 0x104fd4u: goto L_104fd4;
    case 0x104fe8u: goto L_104fe8;
    case 0x104ff4u: goto L_104ff4;
    case 0x105000u: goto L_105000;
    case 0x10500cu: goto L_10500c;
    case 0x105014u: goto L_105014;
    case 0x105028u: goto L_105028;
    case 0x105034u: goto L_105034;
    case 0x105048u: goto L_105048;
    case 0x10505cu: goto L_10505c;
    case 0x105068u: goto L_105068;
    case 0x105074u: goto L_105074;
    case 0x10507cu: goto L_10507c;
    case 0x105084u: goto L_105084;
    case 0x105090u: goto L_105090;
    case 0x105098u: goto L_105098;
    case 0x1050a4u: goto L_1050a4;
    case 0x1050b0u: goto L_1050b0;
    case 0x1050b8u: goto L_1050b8;
    case 0x1050c0u: goto L_1050c0;
    case 0x1050d4u: goto L_1050d4;
    case 0x1050dcu: goto L_1050dc;
    case 0x105104u: goto L_105104;
    case 0x105108u: goto L_105108;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(17) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u)));
    { const bool c = BZ_D(17) != BZ_D(3); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u))); if (c) { goto L_104fc0; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8330u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x24u));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x5a4u))); goto L_104fc4; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x6u); if (call.callGuest(8, 0x105118u, 0x104f74u)) return; // aiIsGoodWeaponChoice__7Vehiclei
L_104f74:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u))); goto L_105000; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u); if (call.callGuest(8, 0x105118u, 0x104f88u)) return; // aiIsGoodWeaponChoice__7Vehiclei
L_104f88:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u))); goto L_104fb8; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u); if (call.callGuest(8, 0x105118u, 0x104f9cu)) return; // aiIsGoodWeaponChoice__7Vehiclei
L_104f9c:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u))); goto L_1050a4; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x105118u, 0x104fb0u)) return; // aiIsGoodWeaponChoice__7Vehiclei
L_104fb0:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u))); if (c) { goto L_105068; } }
L_104fb8:;
    st<uint32_t>(call, (BZ_W(3) + 0x47cu), BZ_W(17)); goto L_1050dc;
L_104fc0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x5a4u)));
L_104fc4:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_105090; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x105118u, 0x104fd4u)) return; // aiIsGoodWeaponChoice__7Vehiclei
L_104fd4:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_104fe8; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    st<uint32_t>(call, (BZ_W(3) + 0x47cu), BZ_W(2)); goto L_1050dc;
L_104fe8:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x6u); if (call.callGuest(8, 0x105118u, 0x104ff4u)) return; // aiIsGoodWeaponChoice__7Vehiclei
L_104ff4:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_10500c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
L_105000:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6u);
    st<uint32_t>(call, (BZ_W(3) + 0x47cu), BZ_W(2)); goto L_1050dc;
L_10500c:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x7u); if (call.callGuest(8, 0x105118u, 0x105014u)) return; // aiIsGoodWeaponChoice__7Vehiclei
L_105014:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7u); if (c) { goto L_105028; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    st<uint32_t>(call, (BZ_W(3) + 0x47cu), BZ_W(2)); goto L_1050dc;
L_105028:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u); if (call.callGuest(8, 0x105118u, 0x105034u)) return; // aiIsGoodWeaponChoice__7Vehiclei
L_105034:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u))); goto L_105084; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u); if (call.callGuest(8, 0x105118u, 0x105048u)) return; // aiIsGoodWeaponChoice__7Vehiclei
L_105048:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u))); goto L_1050a4; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x105118u, 0x10505cu)) return; // aiIsGoodWeaponChoice__7Vehiclei
L_10505c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_105074; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
L_105068:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint32_t>(call, (BZ_W(3) + 0x47cu), BZ_W(2)); goto L_1050dc;
L_105074:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x5u); if (call.callGuest(8, 0x105118u, 0x10507cu)) return; // aiIsGoodWeaponChoice__7Vehiclei
L_10507c:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u))); if (c) { goto L_1050c0; } }
L_105084:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    st<uint32_t>(call, (BZ_W(3) + 0x47cu), BZ_W(2)); goto L_1050dc;
L_105090:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u); if (call.callGuest(8, 0x105118u, 0x105098u)) return; // aiIsGoodWeaponChoice__7Vehiclei
L_105098:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_1050b0; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
L_1050a4:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    st<uint32_t>(call, (BZ_W(3) + 0x47cu), BZ_W(2)); goto L_1050dc;
L_1050b0:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x5u); if (call.callGuest(8, 0x105118u, 0x1050b8u)) return; // aiIsGoodWeaponChoice__7Vehiclei
L_1050b8:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u))); if (c) { goto L_1050dc; } }
L_1050c0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xbu);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xdu);
    st<uint32_t>(call, (BZ_W(3) + 0x47cu), BZ_W(2)); if (call.callGuest(8, 0x1dc248u, 0x1050d4u)) return; // mathfRand__Fii
L_1050d4:;
    st<uint32_t>(call, (BZ_W(16) + 0x224cu), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
L_1050dc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x47cu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(2) << 2); if (c) { goto L_105104; } }
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x22c4u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_SD(4) > 0; BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); if (c) { goto L_105108; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_W(3), BZ_W(2));
L_105104:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
L_105108:;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x104f28, 0x104f74u, 0x104f88u, 0x104f9cu, 0x104fb0u, 0x104fb8u, 0x104fc0u, 0x104fc4u, 0x104fd4u, 0x104fe8u, 0x104ff4u, 0x105000u, 0x10500cu, 0x105014u, 0x105028u, 0x105034u, 0x105048u, 0x10505cu, 0x105068u, 0x105074u, 0x10507cu, 0x105084u, 0x105090u, 0x105098u, 0x1050a4u, 0x1050b0u, 0x1050b8u, 0x1050c0u, 0x1050d4u, 0x1050dcu, 0x105104u, 0x105108u);

TMB_WAITS(0x104f28);
// aiIsGoodWeaponChoice__7Vehiclei
TMB_ROUTINE(0x105118, "aiIsGoodWeaponChoice__7Vehiclei", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x10516cu: goto L_10516c;
    case 0x1051c8u: goto L_1051c8;
    case 0x1051d4u: goto L_1051d4;
    case 0x105204u: goto L_105204;
    case 0x105208u: goto L_105208;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    BZ_F(1) = BZ_W(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(17) << 2);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x320u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); BZ_D(18) = BZ_D(0) + BZ_D(0); if (c) { goto L_105204; } }
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(7) = BZ_D(29) | 0x4ull;
    BZ_D(8) = BZ_D(29) | 0x8ull;
    BZ_D(9) = BZ_D(29) | 0xcull; if (call.callGuest(8, 0x105220u, 0x10516cu)) return; // aiGetWeapRangeInfo__7VehicleiPfT2T2T2
L_10516c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x20u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x4u)); if (c) { goto L_105204; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x8u)); if (c) { goto L_105204; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x24u));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0xcu)); if (c) { goto L_1051c8; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x2cu));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u); goto L_105204; } }
L_1051c8:;
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1056d0u, 0x1051d4u)) return; // aiOkToUseWeaponForRearFiring__7Vehiclei
L_1051d4:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x8u)); if (c) { goto L_105204; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x24u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8334u));
    BZ_F(1) = BZ_F(1) & 0x7FFFFFFFu;
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(2));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = BZ_D(18) + BZ_D(0); if (c) { goto L_105208; } }
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
L_105204:;
    BZ_D(2) = BZ_D(18) + BZ_D(0);
L_105208:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x105118, 0x10516cu, 0x1051c8u, 0x1051d4u, 0x105204u, 0x105208u);

TMB_WAITS(0x105118);
// aiGetWeapRangeInfo__7VehicleiPfT2T2T2
TMB_ROUTINE(0x105220, "aiGetWeapRangeInfo__7VehicleiPfT2T2T2", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x10528cu: goto L_10528c;
    case 0x105294u: goto L_105294;
    case 0x1052a8u: goto L_1052a8;
    case 0x1052d0u: goto L_1052d0;
    case 0x1052f8u: goto L_1052f8;
    case 0x10531cu: goto L_10531c;
    default: break;
    }
    BZ_D(12) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(12) + 0x2004u)));
    BZ_D(10) = BZ_D(6) + BZ_D(0);
    BZ_D(11) = BZ_D(7) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x17cu));
    BZ_D(6) = BZ_D(3) + BZ_D(0);
    BZ_D(7) = BZ_D(3) + BZ_D(0);
    BZ_D(4) = BZ_D(3) + BZ_D(0);
    st<uint32_t>(call, BZ_W(10), BZ_F(0));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(6) + 0x208u));
    st<uint32_t>(call, BZ_W(11), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(7) + 0x64u));
    st<uint32_t>(call, BZ_W(8), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0xf0u));
    { const bool c = BZ_D(5) != BZ_D(2); st<uint32_t>(call, BZ_W(9), BZ_F(0)); if (c) { goto L_10528c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(12) + 0x224cu)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xcu);
    { const bool c = BZ_D(4) == BZ_D(2); BZ_D(2) = BZ_SD(4) < 13ll ? 1u : 0u; if (c) { goto L_1052d0; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xbu); if (c) { goto L_105294; } }
    { const bool c = BZ_D(4) == BZ_D(2);  if (c) { goto L_1052a8; } }
L_10528c:;
    { return; }
L_105294:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xdu);
    { const bool c = BZ_D(4) == BZ_D(2);  if (c) { goto L_1052f8; } }
    { return; }
L_1052a8:;
    BZ_D(1) = 0x442f0000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(1) = 0x42c80000ull;
    BZ_F(1) = BZ_W(1);
    st<uint32_t>(call, BZ_W(10), BZ_F(0));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8338u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff833cu));
    st<uint32_t>(call, BZ_W(11), BZ_F(1)); goto L_10531c;
L_1052d0:;
    BZ_D(1) = 0x43c80000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(1) = 0x42480000ull;
    BZ_F(1) = BZ_W(1);
    st<uint32_t>(call, BZ_W(10), BZ_F(0));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8340u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8344u));
    st<uint32_t>(call, BZ_W(11), BZ_F(1)); goto L_10531c;
L_1052f8:;
    BZ_D(1) = 0x43960000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(1) = 0x42480000ull;
    BZ_F(1) = BZ_W(1);
    st<uint32_t>(call, BZ_W(10), BZ_F(0));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8348u));
    st<uint32_t>(call, BZ_W(11), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff834cu));
L_10531c:;
    st<uint32_t>(call, BZ_W(8), BZ_F(2));
    st<uint32_t>(call, BZ_W(9), BZ_F(0));
    { return; }
}
TMB_RESUMES(0x105220, 0x10528cu, 0x105294u, 0x1052a8u, 0x1052d0u, 0x1052f8u, 0x10531cu);

// aiPickWeapon__7Vehicle
TMB_ROUTINE(0x105330, "aiPickWeapon__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x105364u: goto L_105364;
    case 0x1053b0u: goto L_1053b0;
    case 0x1053b8u: goto L_1053b8;
    default: break;
    }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2004u)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8350u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(6) + 0x20u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_1053b8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2008u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u)));
    { const bool c = BZ_D(5) != BZ_D(3); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_105364; } }
     call.jumpGuest(0x1054d8u); return; /* aiPickRearWeapon__7Vehicle */
L_105364:;
    { const bool c = BZ_D(5) != BZ_D(2);  if (c) { goto L_1053b0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x618u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_1053b0; } }
    BZ_D(2) = 0x1b0000ull;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8354u));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x3d84u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1053b0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x3ff0u)));
    BZ_D(2) = BZ_SD(2) < 31ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_1053b0; } }
     call.jumpGuest(0x105648u); return; /* aiPickBestHomingWeapon__7Vehicle */
L_1053b0:;
     call.jumpGuest(0x1053c0u); return; /* aiPickForwardWeapon__7Vehicle */
L_1053b8:;
     call.jumpGuest(0x105648u); return; /* aiPickBestHomingWeapon__7Vehicle */
    call.jumpGuest(0x1053c0u); return; // falls through
}
TMB_RESUMES(0x105330, 0x105364u, 0x1053b0u, 0x1053b8u);

TMB_WAITS(0x105330);
// aiPickForwardWeapon__7Vehicle
TMB_ROUTINE(0x1053c0, "aiPickForwardWeapon__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1053f0u: goto L_1053f0;
    case 0x105400u: goto L_105400;
    case 0x105404u: goto L_105404;
    case 0x105438u: goto L_105438;
    case 0x10544cu: goto L_10544c;
    case 0x105468u: goto L_105468;
    case 0x105474u: goto L_105474;
    case 0x105494u: goto L_105494;
    case 0x1054a4u: goto L_1054a4;
    case 0x1054c0u: goto L_1054c0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x9u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(19) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1dc248u, 0x1053f0u)) return; // mathfRand__Fii
L_1053f0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2004u)));
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(4) + 0x480u), BZ_W(0)); goto L_105404;
L_105400:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2004u)));
L_105404:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = BZ_SD(16) < 9ll ? 1u : 0u;
    if (BZ_D(3) == 0) BZ_D(16) = BZ_D(2);
    BZ_F(1) = BZ_W(0);
    BZ_D(2) = bozo::sx32(BZ_W(16) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x320u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); BZ_D(4) = BZ_D(17) + BZ_D(0); if (c) { goto L_10544c; } }
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x101400u, 0x105438u)) return; // aiGoodWeaponToPick__7Vehiclei
L_105438:;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_10544c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2004u)));
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(4) + 0x47cu), BZ_W(16));
L_10544c:;
    { const bool c = BZ_D(19) != BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u); if (c) { goto L_105468; } }
    BZ_D(2) = BZ_SD(18) < 9ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u); if (c) { if (call.checkpoint(32, 0x105400u)) return; goto L_105400; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); goto L_1054c0;
L_105468:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x1068e8u, 0x105474u)) return; // aiSetAttackState__7Vehicle12_attackState
L_105474:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2004u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x47cu)));
    { const bool c = BZ_D(2) != BZ_D(3); BZ_D(4) = bozo::sx32(BZ_W(17) + 0x22c4u); if (c) { goto L_1054a4; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xbu);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xdu); if (call.callGuest(8, 0x1dc248u, 0x105494u)) return; // mathfRand__Fii
L_105494:;
    st<uint32_t>(call, (BZ_W(17) + 0x224cu), BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2004u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x47cu)));
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x22c4u);
L_1054a4:;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    { const bool c = BZ_SD(3) > 0; BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); if (c) { goto L_1054c0; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_W(4), BZ_W(2));
L_1054c0:;
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x1053c0, 0x1053f0u, 0x105400u, 0x105404u, 0x105438u, 0x10544cu, 0x105468u, 0x105474u, 0x105494u, 0x1054a4u, 0x1054c0u);

TMB_WAITS(0x1053c0);
// aiPickRearWeapon__7Vehicle
TMB_ROUTINE(0x1054d8, "aiPickRearWeapon__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x105508u: goto L_105508;
    case 0x105518u: goto L_105518;
    case 0x10551cu: goto L_10551c;
    case 0x105550u: goto L_105550;
    case 0x105564u: goto L_105564;
    case 0x105580u: goto L_105580;
    case 0x1055b0u: goto L_1055b0;
    case 0x1055b8u: goto L_1055b8;
    case 0x1055c0u: goto L_1055c0;
    case 0x1055c8u: goto L_1055c8;
    case 0x1055d0u: goto L_1055d0;
    case 0x1055d8u: goto L_1055d8;
    case 0x1055dcu: goto L_1055dc;
    case 0x1055ecu: goto L_1055ec;
    case 0x1055f4u: goto L_1055f4;
    case 0x105608u: goto L_105608;
    case 0x10560cu: goto L_10560c;
    case 0x105630u: goto L_105630;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xcu);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(19) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1dc248u, 0x105508u)) return; // mathfRand__Fii
L_105508:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2004u)));
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(4) + 0x47cu), BZ_W(0)); goto L_10551c;
L_105518:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2004u)));
L_10551c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = BZ_SD(16) < 12ll ? 1u : 0u;
    if (BZ_D(3) == 0) BZ_D(16) = BZ_D(2);
    BZ_F(1) = BZ_W(0);
    BZ_D(2) = bozo::sx32(BZ_W(16) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x3acu));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); BZ_D(4) = BZ_D(17) + BZ_D(0); if (c) { goto L_105564; } }
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x101450u, 0x105550u)) return; // aiGoodRearWeaponToPick__7Vehiclei
L_105550:;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_105564; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2004u)));
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(4) + 0x480u), BZ_W(16));
L_105564:;
    { const bool c = BZ_D(19) != BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u); if (c) { goto L_105580; } }
    BZ_D(2) = BZ_SD(18) < 12ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u); if (c) { if (call.checkpoint(32, 0x105518u)) return; goto L_105518; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); goto L_105630;
L_105580:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2004u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x480u)));
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(3) = BZ_D(4) < 0x9ull ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = 0x4e0000ull; if (c) { goto L_1055f4; } }
    BZ_D(3) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x48a0u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const uint32_t target = BZ_W(4);   switch (target) { case 0x1055b0u: goto L_1055b0; case 0x1055f4u: goto L_1055f4; case 0x1055b8u: goto L_1055b8; case 0x1055c0u: goto L_1055c0; case 0x1055c8u: goto L_1055c8; case 0x1055d0u: goto L_1055d0; case 0x1055d8u: goto L_1055d8; default: break; } call.jumpGuest(target); return; }
L_1055b0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_1055dc;
L_1055b8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); goto L_1055dc;
L_1055c0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); goto L_1055dc;
L_1055c8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7u); goto L_1055dc;
L_1055d0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6u); goto L_1055dc;
L_1055d8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
L_1055dc:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(6) + 0x47cu), BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x1068e8u, 0x1055ecu)) return; // aiSetAttackState__7Vehicle12_attackState
L_1055ec:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2004u))); goto L_10560c;
L_1055f4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2140u)));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint32_t>(call, (BZ_W(6) + 0x47cu), BZ_W(2)); if (call.callGuest(8, 0x1068e8u, 0x105608u)) return; // aiSetAttackState__7Vehicle12_attackState
L_105608:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2004u)));
L_10560c:;
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x22c4u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x47cu)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    { const bool c = BZ_SD(3) > 0; BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); if (c) { goto L_105630; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_W(4), BZ_W(2));
L_105630:;
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x1054d8, 0x105508u, 0x105518u, 0x10551cu, 0x105550u, 0x105564u, 0x105580u, 0x1055b0u, 0x1055b8u, 0x1055c0u, 0x1055c8u, 0x1055d0u, 0x1055d8u, 0x1055dcu, 0x1055ecu, 0x1055f4u, 0x105608u, 0x10560cu, 0x105630u);

TMB_WAITS(0x1054d8);
// aiPickBestHomingWeapon__7Vehicle
TMB_ROUTINE(0x105648, "aiPickBestHomingWeapon__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x105670u: goto L_105670;
    case 0x10568cu: goto L_10568c;
    case 0x10569cu: goto L_10569c;
    case 0x1056c4u: goto L_1056c4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x80u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u)));
    { const bool c = BZ_D(2) != BZ_D(3); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u))); if (c) { goto L_105670; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_10568c;
L_105670:;
    BZ_F(1) = BZ_W(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x32cu));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_10568c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
L_10568c:;
    st<uint32_t>(call, (BZ_W(3) + 0x47cu), BZ_W(2));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x1068e8u, 0x10569cu)) return; // aiSetAttackState__7Vehicle12_attackState
L_10569c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x22c4u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x47cu)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    { const bool c = BZ_SD(3) > 0; BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_1056c4; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_W(4), BZ_W(2));
L_1056c4:;
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x105648, 0x105670u, 0x10568cu, 0x10569cu, 0x1056c4u);

TMB_WAITS(0x105648);
// aiOkToUseWeaponForRearFiring__7Vehiclei
TMB_ROUTINE(0x1056d0, "aiOkToUseWeaponForRearFiring__7Vehiclei", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x105700u: goto L_105700;
    case 0x105708u: goto L_105708;
    case 0x105710u: goto L_105710;
    default: break;
    }
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0xffffffffu);
    BZ_D(6) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = BZ_D(3) < 0x7ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = BZ_D(0) + BZ_D(0); if (c) { goto L_105710; } }
    BZ_D(2) = 0x4e0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x48d0u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const uint32_t target = BZ_W(4);   switch (target) { case 0x105708u: goto L_105708; case 0x105700u: goto L_105700; case 0x105710u: goto L_105710; default: break; } call.jumpGuest(target); return; }
L_105700:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); goto L_105710;
L_105708:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x2004u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x610u)));
L_105710:;
    { BZ_D(2) = BZ_D(5) + BZ_D(0); return; }
}
TMB_RESUMES(0x1056d0, 0x105700u, 0x105708u, 0x105710u);

TMB_WAITS(0x1056d0);
// aiToggleToWeapon__7Vehicle
TMB_ROUTINE(0x105718, "aiToggleToWeapon__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x105760u: goto L_105760;
    case 0x105768u: goto L_105768;
    case 0x105788u: goto L_105788;
    case 0x1057a4u: goto L_1057a4;
    case 0x1057acu: goto L_1057ac;
    case 0x1057b4u: goto L_1057b4;
    case 0x1057b8u: goto L_1057b8;
    case 0x1057d8u: goto L_1057d8;
    case 0x1057dcu: goto L_1057dc;
    case 0x1057e4u: goto L_1057e4;
    case 0x1057ecu: goto L_1057ec;
    default: break;
    }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2004u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x47cu)));
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_1057e4; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2140u)));
    { const bool c = BZ_D(6) != BZ_D(2); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x484u))); goto L_105768; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(6) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xc0u); if (c) { goto L_105760; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x20a8u)));
    { const bool c = BZ_D(3) != BZ_D(2);  if (c) { goto L_105760; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x243cu)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xf0u); if (c) { goto L_105760; } }
    st<uint8_t>(call, (BZ_W(4) + 0x593u), static_cast<uint8_t>(BZ_W(6)));
    st<uint32_t>(call, (BZ_W(5) + 0x484u), BZ_W(2));
L_105760:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u); call.jumpGuest(0x1068e8u); return; /* aiSetAttackState__7Vehicle12_attackState */
L_105768:;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(6) - BZ_W(2)); if (c) { goto L_105788; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x20c8u)));
    BZ_D(2) = bozo::sx32(BZ_W(3) - BZ_W(2));
    { const bool c = BZ_SD(2) >= 0; st<uint32_t>(call, (BZ_W(5) + 0x484u), BZ_W(2)); if (c) { goto L_1057ec; } }
    { st<uint32_t>(call, (BZ_W(5) + 0x484u), BZ_W(0)); return; }
L_105788:;
    { const bool c = BZ_SD(2) <= 0; if (c) { BZ_D(2) = BZ_SD(2) < -4ll ? 1u : 0u; goto L_1057a4; } }
    BZ_D(2) = BZ_SD(2) < 4ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1057ac; } }
    st<uint8_t>(call, (BZ_W(4) + 0x592u), static_cast<uint8_t>(BZ_W(2))); goto L_1057b8;
L_1057a4:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1057b4; } }
L_1057ac:;
    st<uint8_t>(call, (BZ_W(4) + 0x591u), static_cast<uint8_t>(BZ_W(2))); goto L_1057b8;
L_1057b4:;
    st<uint8_t>(call, (BZ_W(4) + 0x592u), static_cast<uint8_t>(BZ_W(2)));
L_1057b8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x243cu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1057d8; } }
    { const bool c = BZ_D(6) != BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x474u))); goto L_1057dc; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xf0u);
    { st<uint32_t>(call, (BZ_W(5) + 0x484u), BZ_W(2)); return; }
L_1057d8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x474u)));
L_1057dc:;
    { st<uint32_t>(call, (BZ_W(5) + 0x484u), BZ_W(2)); return; }
L_1057e4:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); call.jumpGuest(0x1068e8u); return; /* aiSetAttackState__7Vehicle12_attackState */
L_1057ec:;
    { return; }
}
TMB_RESUMES(0x105718, 0x105760u, 0x105768u, 0x105788u, 0x1057a4u, 0x1057acu, 0x1057b4u, 0x1057b8u, 0x1057d8u, 0x1057dcu, 0x1057e4u, 0x1057ecu);

TMB_WAITS(0x105718);
// aiUsingNonLOSWeapon__7Vehicle
TMB_ROUTINE(0x1057f8, "aiUsingNonLOSWeapon__7Vehicle", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x105840u: goto L_105840;
    case 0x105858u: goto L_105858;
    default: break;
    }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2004u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x47cu)));
    { const bool c = BZ_D(2) != BZ_D(3); BZ_D(6) = BZ_D(0) + BZ_D(0); if (c) { goto L_105858; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x224cu)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xcu);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_105858; } }
    BZ_D(3) = 0x1b0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db0u)));
    { const bool c = BZ_D(3) == BZ_D(4); BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_105840; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x8u);
    { const bool c = BZ_D(3) != BZ_D(2);  if (c) { goto L_105858; } }
L_105840:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x20u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0x18u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(6) = BZ_D(0) + BZ_D(0); goto L_105858; } }
L_105858:;
    { BZ_D(2) = BZ_D(6) + BZ_D(0); return; }
}
TMB_RESUMES(0x1057f8, 0x105840u, 0x105858u);

TMB_WAITS(0x1057f8);
// aiDelayAfterTogglingToWeapon__7Vehicle
TMB_ROUTINE(0x105860, "aiDelayAfterTogglingToWeapon__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1058a4u: goto L_1058a4;
    default: break;
    }
    BZ_D(8) = BZ_D(4) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x2004u)));
    BZ_D(2) = 0x1b0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x3dccu)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x584u)));
    BZ_D(4) = BZ_SD(4) < BZ_SD(5) ? 1u : 0u;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x488u)));
    BZ_D(3) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 2));
    if (BZ_D(4) == 0) BZ_D(2) = BZ_D(3);
    BZ_D(2) = BZ_SD(2) < BZ_SD(6) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(8) + BZ_D(0); if (c) { goto L_1058a4; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u); call.jumpGuest(0x1068e8u); return; /* aiSetAttackState__7Vehicle12_attackState */
L_1058a4:;
    { return; }
}
TMB_RESUMES(0x105860, 0x1058a4u);

TMB_WAITS(0x105860);
// aiGetInWeaponRange__7Vehicle
TMB_ROUTINE(0x1058b0, "aiGetInWeaponRange__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1058c8u: goto L_1058c8;
    case 0x1058e8u: goto L_1058e8;
    case 0x10591cu: goto L_10591c;
    case 0x105920u: goto L_105920;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2140u))); if (call.callGuest(8, 0x1078d8u, 0x1058c8u)) return; // aiInWeaponRange__7Vehiclei
L_1058c8:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u))); goto L_1058e8; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x1068e8u); return; /* aiSetAttackState__7Vehicle12_attackState */
L_1058e8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x488u)));
    BZ_D(2) = BZ_SD(2) < 301ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_10591c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x594u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(16) = ld<uint64_t>(call, BZ_W(29)); goto L_105920; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x1068e8u); return; /* aiSetAttackState__7Vehicle12_attackState */
L_10591c:;
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
L_105920:;
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1058b0, 0x1058c8u, 0x1058e8u, 0x10591cu, 0x105920u);

TMB_WAITS(0x1058b0);
// aiGetLineOfSight__7Vehicle
TMB_ROUTINE(0x105928, "aiGetLineOfSight__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x105978u: goto L_105978;
    case 0x105980u: goto L_105980;
    case 0x105994u: goto L_105994;
    case 0x1059a8u: goto L_1059a8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x47cu)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0x20u));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x17cu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(4) = BZ_D(16) + BZ_D(0); goto L_105994; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x4b0u)));
    BZ_D(2) = BZ_SD(2) < 10ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(4) = BZ_D(16) + BZ_D(0); goto L_105980; } }
     if (call.callGuest(8, 0x1057f8u, 0x105978u)) return; // aiUsingNonLOSWeapon__7Vehicle
L_105978:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_1059a8; } }
L_105980:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x6u);
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x1068e8u); return; /* aiSetAttackState__7Vehicle12_attackState */
L_105994:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x1068e8u); return; /* aiSetAttackState__7Vehicle12_attackState */
L_1059a8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x105928, 0x105978u, 0x105980u, 0x105994u, 0x1059a8u);

TMB_WAITS(0x105928);
// aiLineUpShot__7Vehicle
TMB_ROUTINE(0x1059b8, "aiLineUpShot__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1059f8u: goto L_1059f8;
    case 0x105a00u: goto L_105a00;
    case 0x105a14u: goto L_105a14;
    case 0x105a48u: goto L_105a48;
    case 0x105a64u: goto L_105a64;
    case 0x105a78u: goto L_105a78;
    case 0x105a8cu: goto L_105a8c;
    case 0x105a9cu: goto L_105a9c;
    case 0x105aacu: goto L_105aac;
    case 0x105ae8u: goto L_105ae8;
    case 0x105af4u: goto L_105af4;
    case 0x105afcu: goto L_105afc;
    case 0x105b64u: goto L_105b64;
    case 0x105b78u: goto L_105b78;
    case 0x105b98u: goto L_105b98;
    case 0x105ba0u: goto L_105ba0;
    case 0x105ba4u: goto L_105ba4;
    case 0x105ba8u: goto L_105ba8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x4u)));
    { const bool c = BZ_D(4) != BZ_D(2); if (c) { BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u))); goto L_105a78; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x480u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x24u)); goto L_105a00; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1068e8u, 0x1059f8u)) return; // aiSetAttackState__7Vehicle12_attackState
L_1059f8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); goto L_105ba4;
L_105a00:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8358u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, BZ_W(29), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x105a14u)) return; // boundFAngle__FPf
L_105a14:;
    BZ_F(0) = ld<uint32_t>(call, BZ_W(29));
    BZ_D(4) = BZ_D(29) | 0x4ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    st<uint32_t>(call, BZ_W(29), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x60u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x2cu));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    BZ_F(0) = BZ_F(0) ^ 0x80000000u;
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x105a48u)) return; // boundFAngle__FPf
L_105a48:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(12) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    BZ_F(13) = BZ_F(0);
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(0)); if (call.callGuest(8, 0x105e88u, 0x105a64u)) return; // aiCheckForGoodRearShot__7Vehicleff
L_105a64:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_105ba0; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    st<uint32_t>(call, (BZ_W(3) + 0x608u), BZ_W(2)); goto L_105ba0;
L_105a78:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x5a4u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x5ccu))); goto L_105a9c; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1057f8u, 0x105a8cu)) return; // aiUsingNonLOSWeapon__7Vehicle
L_105a8c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); if (c) { goto L_105ba4; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x5ccu)));
L_105a9c:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0x24u)); goto L_105afc; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x106010u, 0x105aacu)) return; // aiIsPlayerLookingAtAIEnoughForAIToShoot__7Vehicle
L_105aac:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u))); goto L_105b78; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x5ccu)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0x24u)); goto L_105afc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u)));
    { const bool c = BZ_D(3) == BZ_D(4); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_105ae8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x614u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0x24u)); goto L_105afc; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0);
L_105ae8:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x78u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x101cf0u, 0x105af4u)) return; // aiInitTurnAndShoot__7Vehicleii
L_105af4:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0x24u));
L_105afc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x47cu)));
    BZ_F(12) = BZ_F(0) & 0x7FFFFFFFu;
    BZ_D(4) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(5) + BZ_W(4));
    st<uint32_t>(call, BZ_W(29), BZ_F(12));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0x2cu));
    BZ_F(13) = BZ_F(0) & 0x7FFFFFFFu;
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(13));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x64u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(12), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = BZ_D(3) + BZ_D(0); if (c) { goto L_105ba0; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0xf0u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(13), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); if (c) { goto L_105ba4; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x20u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x17cu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); goto L_105ba8; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x105bb0u, 0x105b64u)) return; // aiCheckForGoodShot__7Vehicleff
L_105b64:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); if (c) { goto L_105ba4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    st<uint32_t>(call, (BZ_W(2) + 0x608u), BZ_W(0)); goto L_105ba4;
L_105b78:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x5ccu)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_105b98; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x488u)));
    BZ_D(2) = BZ_SD(2) < 301ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); if (c) { goto L_105ba4; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0);
L_105b98:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1068e8u, 0x105ba0u)) return; // aiSetAttackState__7Vehicle12_attackState
L_105ba0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
L_105ba4:;
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
L_105ba8:;
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1059b8, 0x1059f8u, 0x105a00u, 0x105a14u, 0x105a48u, 0x105a64u, 0x105a78u, 0x105a8cu, 0x105a9cu, 0x105aacu, 0x105ae8u, 0x105af4u, 0x105afcu, 0x105b64u, 0x105b78u, 0x105b98u, 0x105ba0u, 0x105ba4u, 0x105ba8u);

TMB_WAITS(0x1059b8);
// aiCheckForGoodShot__7Vehicleff
TMB_ROUTINE(0x105bb0, "aiCheckForGoodShot__7Vehicleff", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x105c14u: goto L_105c14;
    case 0x105c28u: goto L_105c28;
    case 0x105c68u: goto L_105c68;
    case 0x105c80u: goto L_105c80;
    case 0x105c9cu: goto L_105c9c;
    case 0x105ca0u: goto L_105ca0;
    case 0x105cd8u: goto L_105cd8;
    case 0x105d44u: goto L_105d44;
    case 0x105d58u: goto L_105d58;
    case 0x105d60u: goto L_105d60;
    case 0x105d68u: goto L_105d68;
    case 0x105d9cu: goto L_105d9c;
    case 0x105dccu: goto L_105dcc;
    case 0x105dd8u: goto L_105dd8;
    case 0x105ddcu: goto L_105ddc;
    case 0x105de4u: goto L_105de4;
    case 0x105e48u: goto L_105e48;
    case 0x105e58u: goto L_105e58;
    case 0x105e5cu: goto L_105e5c;
    case 0x105e60u: goto L_105e60;
    case 0x105e64u: goto L_105e64;
    case 0x105e68u: goto L_105e68;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff90u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    BZ_D(3) = 0x1b0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x60u), BZ_F(22));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x58u), BZ_F(21));
    BZ_F(22) = BZ_F(13);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_F(21) = BZ_F(12);
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_F(20));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff835cu));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x3d84u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_105c14; } }
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8360u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8364u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x2dcu)); goto L_105c28;
L_105c14:;
    BZ_D(1) = 0x40400000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(1) = 0x3f400000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x2dcu));
L_105c28:;
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_105c80; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xb4u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0x2d4u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(20)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(17) = BZ_D(0) + BZ_D(0); goto L_105c80; } }
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1e0u);
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0xd0u);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1da1e8u, 0x105c68u)) return;
L_105c68:;
    BZ_F(0) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(20)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(17) = BZ_D(0) + BZ_D(0); goto L_105c80; } }
L_105c80:;
    { const bool c = BZ_D(17) == BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u))); if (c) { goto L_105c9c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x614u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_D(18) + BZ_D(0); if (c) { goto L_105e60; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x47cu))); goto L_105ca0;
L_105c9c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x47cu)));
L_105ca0:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0x20u));
    BZ_D(1) = 0x42480000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(4) + BZ_W(2));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    BZ_D(2) = BZ_D(3) + BZ_D(0);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(3) + 0xf0u));
    { const bool c = !bozo::fcond(ctx); BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x64u)); if (c) { goto L_105cd8; } }
    BZ_D(1) = 0x3f000000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
L_105cd8:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(22), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = BZ_D(18) + BZ_D(0); if (c) { goto L_105e60; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(21), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); if (c) { goto L_105e64; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x614u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x5ccu))); goto L_105d44; } }
    BZ_D(1) = 0x3e800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(21), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x5ccu))); goto L_105d44; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x5f8u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_D(18) + BZ_D(0); if (c) { goto L_105e64; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(21), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); goto L_105e68; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x5ccu)));
L_105d44:;
    BZ_D(17) = BZ_D(0) + BZ_D(0);
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x2804u), BZ_W(0)); if (c) { goto L_105d60; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x106010u, 0x105d58u)) return; // aiIsPlayerLookingAtAIEnoughForAIToShoot__7Vehicle
L_105d58:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u))); goto L_105d68; } }
L_105d60:;
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u); goto L_105de4;
L_105d68:;
    BZ_D(1) = 0x42c80000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x20u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x47cu))); goto L_105d9c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x47cu)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffffeu);
    BZ_D(2) = BZ_D(2) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_105ddc; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x47cu)));
L_105d9c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_105dd8; } }
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x47cu))); goto L_105dcc; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x100u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x120u); if (c) { goto L_105dd8; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_105ddc; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x47cu)));
L_105dcc:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u);
    { const bool c = BZ_D(3) != BZ_D(2);  if (c) { goto L_105de4; } }
L_105dd8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_105ddc:;
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(16) + 0x2804u), BZ_W(2));
L_105de4:;
    { const bool c = BZ_D(17) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x40u); if (c) { goto L_105e5c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u)));
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_105e48; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x47cu)));
    { const bool c = BZ_D(2) != BZ_D(3);  if (c) { goto L_105e48; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x60cu)));
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_105e48; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x270u)));
    { const bool c = BZ_D(3) == BZ_D(0);  if (c) { goto L_105e48; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0x28u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8368u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xefu); if (c) { goto L_105e48; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x488u)));
    BZ_D(2) = BZ_SD(2) < BZ_SD(3) ? 1u : 0u;
    if (BZ_D(2) == 0) BZ_D(17) = BZ_D(0);
L_105e48:;
    { const bool c = BZ_D(17) == BZ_D(0); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_105e5c; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x7u); if (call.callGuest(8, 0x1068e8u, 0x105e58u)) return; // aiSetAttackState__7Vehicle12_attackState
L_105e58:;
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
L_105e5c:;
    BZ_D(2) = BZ_D(18) + BZ_D(0);
L_105e60:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
L_105e64:;
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
L_105e68:;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x60u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x58u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x50u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); return; }
}
TMB_RESUMES(0x105bb0, 0x105c14u, 0x105c28u, 0x105c68u, 0x105c80u, 0x105c9cu, 0x105ca0u, 0x105cd8u, 0x105d44u, 0x105d58u, 0x105d60u, 0x105d68u, 0x105d9cu, 0x105dccu, 0x105dd8u, 0x105ddcu, 0x105de4u, 0x105e48u, 0x105e58u, 0x105e5cu, 0x105e60u, 0x105e64u, 0x105e68u);

TMB_WAITS(0x105bb0);
// aiCheckForGoodRearShot__7Vehicleff
TMB_ROUTINE(0x105e88, "aiCheckForGoodRearShot__7Vehicleff", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x105eecu: goto L_105eec;
    case 0x105f10u: goto L_105f10;
    case 0x105f2cu: goto L_105f2c;
    case 0x105f30u: goto L_105f30;
    case 0x105f58u: goto L_105f58;
    case 0x105f64u: goto L_105f64;
    case 0x105f70u: goto L_105f70;
    case 0x105f78u: goto L_105f78;
    case 0x105fa4u: goto L_105fa4;
    case 0x105fd4u: goto L_105fd4;
    case 0x105fe4u: goto L_105fe4;
    case 0x105fe8u: goto L_105fe8;
    case 0x105fecu: goto L_105fec;
    case 0x105ff0u: goto L_105ff0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    BZ_D(1) = 0x3f000000ull;
    BZ_F(1) = BZ_W(1);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(29) + 0x58u), BZ_F(21));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_F(20));
    BZ_F(21) = BZ_F(12);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x2dcu));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_F(20) = BZ_F(13); if (c) { goto L_105f10; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0xd0u);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xb4u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1e0u); if (call.callGuest(8, 0x1da1e8u, 0x105eecu)) return;
L_105eec:;
    BZ_F(0) = ld<uint32_t>(call, BZ_W(29));
    BZ_D(1) = 0x3fc00000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(17) = BZ_D(0) + BZ_D(0); goto L_105f10; } }
L_105f10:;
    { const bool c = BZ_D(17) == BZ_D(0); BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u))); if (c) { goto L_105f2c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x614u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_D(18) + BZ_D(0); if (c) { goto L_105fec; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x480u))); goto L_105f30;
L_105f2c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x480u)));
L_105f30:;
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(3) = BZ_D(4) < 0xbull ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = 0x4e0000ull; if (c) { goto L_105f70; } }
    BZ_D(3) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x48f0u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const uint32_t target = BZ_W(4);   switch (target) { case 0x105f58u: goto L_105f58; case 0x105f64u: goto L_105f64; case 0x105f70u: goto L_105f70; default: break; } call.jumpGuest(target); return; }
L_105f58:;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff836cu));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x20u)); goto L_105f78;
L_105f64:;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8370u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x20u)); goto L_105f78;
L_105f70:;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8374u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x20u));
L_105f78:;
    BZ_D(1) = 0x42480000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_105fa4; } }
    BZ_D(1) = 0x3f000000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(0));
L_105fa4:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8378u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = BZ_D(18) + BZ_D(0); if (c) { goto L_105fec; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(21), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); if (c) { goto L_105ff0; } }
    st<uint32_t>(call, (BZ_W(16) + 0x2804u), BZ_W(0));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x106010u, 0x105fd4u)) return; // aiIsPlayerLookingAtAIEnoughForAIToShoot__7Vehicle
L_105fd4:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_105fe8; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x7u); if (call.callGuest(8, 0x1068e8u, 0x105fe4u)) return; // aiSetAttackState__7Vehicle12_attackState
L_105fe4:;
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
L_105fe8:;
    BZ_D(2) = BZ_D(18) + BZ_D(0);
L_105fec:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
L_105ff0:;
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x58u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x50u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x105e88, 0x105eecu, 0x105f10u, 0x105f2cu, 0x105f30u, 0x105f58u, 0x105f64u, 0x105f70u, 0x105f78u, 0x105fa4u, 0x105fd4u, 0x105fe4u, 0x105fe8u, 0x105fecu, 0x105ff0u);

TMB_WAITS(0x105e88);
// aiIsPlayerLookingAtAIEnoughForAIToShoot__7Vehicle
TMB_ROUTINE(0x106010, "aiIsPlayerLookingAtAIEnoughForAIToShoot__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x10606cu: goto L_10606c;
    case 0x1060d0u: goto L_1060d0;
    case 0x1060e4u: goto L_1060e4;
    case 0x1060fcu: goto L_1060fc;
    case 0x106108u: goto L_106108;
    case 0x106110u: goto L_106110;
    case 0x106114u: goto L_106114;
    case 0x10614cu: goto L_10614c;
    case 0x106150u: goto L_106150;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff837cu));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xb4u)));
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_10614c; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x4b0u)));
    BZ_D(2) = BZ_SD(2) < 10ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_10606c; } }
    BZ_D(3) = 0x1b0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db0u)));
    { const bool c = BZ_D(3) == BZ_D(4); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x8u); if (c) { goto L_106110; } }
    { const bool c = BZ_D(3) == BZ_D(2); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(6) + 0x28u)); goto L_106114; } }
L_10606c:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(6) + 0x404u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8380u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(6) + 0x28u)); goto L_106114; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x20d0u)));
    BZ_D(2) = BZ_SD(2) < 1801ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_1060fc; } }
    BZ_D(3) = 0x1b0000ull;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8384u));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x3d84u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx);  if (c) { goto L_1060fc; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(5) + 0x484u))));
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_1060d0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x454u)));
    BZ_D(2) = BZ_SD(2) < 45ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_1060fc; } }
L_1060d0:;
    BZ_F(12) = BZ_W(0);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(13) = BZ_W(1);
     if (call.callGuest(8, 0x1dc1d0u, 0x1060e4u)) return; // mathfRandf__Fff
L_1060e4:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(6) + 0x404u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_106108; } }
L_1060fc:;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8388u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(6) + 0x28u)); goto L_106114;
L_106108:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff838cu));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
L_106110:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(6) + 0x28u));
L_106114:;
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(17) = BZ_D(0) + BZ_D(0); goto L_10614c; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x474u))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1a0u); if (c) { goto L_10614c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u)));
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = BZ_D(17) + BZ_D(0); if (c) { goto L_106150; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x47cu)));
    BZ_D(2) = BZ_D(2) ^ 0x1ull;
    if (BZ_D(2) == 0) BZ_D(17) = BZ_D(0);
L_10614c:;
    BZ_D(2) = BZ_D(17) + BZ_D(0);
L_106150:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x106010, 0x10606cu, 0x1060d0u, 0x1060e4u, 0x1060fcu, 0x106108u, 0x106110u, 0x106114u, 0x10614cu, 0x106150u);

// aiFireWeapon__7Vehicle
TMB_ROUTINE(0x106168, "aiFireWeapon__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1061bcu: goto L_1061bc;
    case 0x1061c0u: goto L_1061c0;
    case 0x1061e4u: goto L_1061e4;
    case 0x1061ecu: goto L_1061ec;
    case 0x106218u: goto L_106218;
    case 0x106240u: goto L_106240;
    case 0x106244u: goto L_106244;
    case 0x106268u: goto L_106268;
    case 0x10627cu: goto L_10627c;
    case 0x106284u: goto L_106284;
    case 0x1062b8u: goto L_1062b8;
    case 0x1062ccu: goto L_1062cc;
    case 0x1062e4u: goto L_1062e4;
    case 0x1062f0u: goto L_1062f0;
    case 0x106304u: goto L_106304;
    case 0x106310u: goto L_106310;
    case 0x10631cu: goto L_10631c;
    case 0x10634cu: goto L_10634c;
    case 0x106360u: goto L_106360;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x418u)));
    BZ_D(5) = BZ_D(4) + BZ_D(0);
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(4) + 0x590u), BZ_W(0)); if (c) { goto L_1061ec; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x5ccu)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x418u))); goto L_1061c0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x258u)));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x418u))); goto L_1061c0; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x448u)));
    BZ_D(2) = BZ_SD(3) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(3) + 0x1u); if (c) { goto L_1061bc; } }
    st<uint32_t>(call, (BZ_W(4) + 0x448u), BZ_W(2));
L_1061bc:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x418u)));
L_1061c0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x478u))); goto L_1061e4; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x1068e8u); return; /* aiSetAttackState__7Vehicle12_attackState */
L_1061e4:;
    st<uint32_t>(call, (BZ_W(4) + 0x488u), BZ_W(2)); goto L_106360;
L_1061ec:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x47cu)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0x20u));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x208u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = BZ_D(0) + BZ_D(0); if (c) { goto L_106240; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1dc248u, 0x106218u)) return; // mathfRand__Fii
L_106218:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x5a5u)); goto L_106244; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    st<uint32_t>(call, (BZ_W(2) + 0x47cu), BZ_W(0));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x1068e8u); return; /* aiSetAttackState__7Vehicle12_attackState */
L_106240:;
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x5a5u));
L_106244:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_10634c; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    st<uint8_t>(call, (BZ_W(16) + 0x593u), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x594u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_106268; } }
    st<uint32_t>(call, (BZ_W(4) + 0x614u), BZ_W(2));
L_106268:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x608u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x593u)); goto L_106284; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x106370u, 0x10627cu)) return; // aiFireRearWeapon__7Vehicle
L_10627c:;
    st<uint8_t>(call, (BZ_W(16) + 0x593u), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x593u));
L_106284:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_106310; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x47cu)));
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(6) = BZ_D(4) + BZ_D(0); if (c) { goto L_1062cc; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x100u);
    { const bool c = BZ_D(5) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x120u); if (c) { goto L_1062b8; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x120u); if (c) { goto L_1062cc; } }
L_1062b8:;
    { const bool c = BZ_D(5) != BZ_D(2); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x47cu))); goto L_1062f0; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x47cu))); goto L_1062f0; } }
L_1062cc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(6) + 0x604u), BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x1d0u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x164u))); if (call.callGuest(8, 0x1dbb28u, 0x1062e4u)) return; // mathfManhatDist__FP8_fvectorT0
L_1062e4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    st<uint32_t>(call, (BZ_W(2) + 0x3dcu), BZ_F(0)); goto L_106310;
L_1062f0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_106304; } }
    st<uint32_t>(call, (BZ_W(4) + 0x604u), BZ_W(2)); goto L_106310;
L_106304:;
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { st<uint32_t>(call, (BZ_W(4) + 0x604u), BZ_W(0)); goto L_106310; } }
    st<uint32_t>(call, (BZ_W(4) + 0x604u), BZ_W(3));
L_106310:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x8u); if (call.callGuest(8, 0x1068e8u, 0x10631cu)) return; // aiSetAttackState__7Vehicle12_attackState
L_10631c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4b8u)));
    BZ_D(5) = bozo::sx32(BZ_W(2) + 0x4bcu);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x47cu)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0x4b8u), BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, BZ_W(5), BZ_W(2)); goto L_106360;
L_10634c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x1068e8u); return; /* aiSetAttackState__7Vehicle12_attackState */
L_106360:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x106168, 0x1061bcu, 0x1061c0u, 0x1061e4u, 0x1061ecu, 0x106218u, 0x106240u, 0x106244u, 0x106268u, 0x10627cu, 0x106284u, 0x1062b8u, 0x1062ccu, 0x1062e4u, 0x1062f0u, 0x106304u, 0x106310u, 0x10631cu, 0x10634cu, 0x106360u);

TMB_WAITS(0x106168);
// aiFireRearWeapon__7Vehicle
TMB_ROUTINE(0x106370, "aiFireRearWeapon__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1063bcu: goto L_1063bc;
    case 0x1063ccu: goto L_1063cc;
    case 0x1063d8u: goto L_1063d8;
    case 0x1063e4u: goto L_1063e4;
    case 0x106404u: goto L_106404;
    case 0x10643cu: goto L_10643c;
    case 0x10645cu: goto L_10645c;
    case 0x106478u: goto L_106478;
    case 0x10647cu: goto L_10647c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x480u)));
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(3) = BZ_D(4) < 0xbull ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(5) = BZ_D(6) + BZ_D(0); if (c) { goto L_106478; } }
    BZ_D(2) = 0x4e0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4920u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const uint32_t target = BZ_W(4);   switch (target) { case 0x1063bcu: goto L_1063bc; case 0x1063ccu: goto L_1063cc; case 0x1063d8u: goto L_1063d8; case 0x1063e4u: goto L_1063e4; case 0x106478u: goto L_106478; case 0x10645cu: goto L_10645c; default: break; } call.jumpGuest(target); return; }
L_1063bc:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(5) + 0x418u), BZ_W(2)); goto L_106478;
L_1063cc:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    st<uint32_t>(call, (BZ_W(5) + 0x418u), BZ_W(2)); goto L_106478;
L_1063d8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u);
    st<uint32_t>(call, (BZ_W(5) + 0x418u), BZ_W(2)); goto L_106478;
L_1063e4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6u);
    st<uint32_t>(call, (BZ_W(5) + 0x418u), BZ_W(2));
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0xb4u)));
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x1d0u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1d0u); if (call.callGuest(8, 0x1dbb28u, 0x106404u)) return; // mathfManhatDist__FP8_fvectorT0
L_106404:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_F(2) = BZ_F(0);
    BZ_F(0) = BZ_W(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0xb4u)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x2d4u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u))); if (c) { goto L_10643c; } }
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(2), BZ_F(1));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    st<uint32_t>(call, (BZ_W(6) + 0x590u), BZ_F(1));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x548u))); goto L_10647c;
L_10643c:;
    BZ_D(1) = 0x3e800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(2), BZ_F(0));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    st<uint32_t>(call, (BZ_W(6) + 0x590u), BZ_F(1));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x548u))); goto L_10647c;
L_10645c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x4a8u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x4a4u)));
    BZ_D(2) = BZ_SD(2) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7u); if (c) { goto L_106478; } }
    st<uint32_t>(call, (BZ_W(6) + 0x4a4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(6) + 0x418u), BZ_W(2));
L_106478:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x548u)));
L_10647c:;
    BZ_D(5) = bozo::sx32(BZ_W(6) + 0x54cu);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x480u)));
    BZ_D(2) = BZ_D(17) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    st<uint32_t>(call, (BZ_W(6) + 0x548u), BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(4));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    st<uint32_t>(call, BZ_W(5), BZ_W(3));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x106370, 0x1063bcu, 0x1063ccu, 0x1063d8u, 0x1063e4u, 0x106404u, 0x10643cu, 0x10645cu, 0x106478u, 0x10647cu);

TMB_WAITS(0x106370);
// aiDelayAfterFireWeapon__7Vehicle
TMB_ROUTINE(0x1064b8, "aiDelayAfterFireWeapon__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1064fcu: goto L_1064fc;
    case 0x106528u: goto L_106528;
    case 0x106550u: goto L_106550;
    case 0x106554u: goto L_106554;
    case 0x106570u: goto L_106570;
    case 0x10658cu: goto L_10658c;
    case 0x1065f4u: goto L_1065f4;
    case 0x106604u: goto L_106604;
    case 0x10660cu: goto L_10660c;
    case 0x106610u: goto L_106610;
    case 0x106630u: goto L_106630;
    case 0x10664cu: goto L_10664c;
    case 0x10666cu: goto L_10666c;
    case 0x1066a8u: goto L_1066a8;
    case 0x1066b8u: goto L_1066b8;
    case 0x1066c8u: goto L_1066c8;
    case 0x1066ccu: goto L_1066cc;
    case 0x1066d0u: goto L_1066d0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x604u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(6) = BZ_D(4) + BZ_D(0); if (c) { goto L_10658c; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x47cu)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    { const bool c = BZ_D(5) != BZ_D(2); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u))); goto L_1064fc; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x107940u); return; /* aiCheckGasCanDetonation__7Vehicle */
L_1064fc:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x100u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x120u); if (c) { goto L_106528; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(5) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x120u); if (c) { goto L_106528; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x107b18u); return; /* aiCheckTowTruckDetonation__7Vehicle */
L_106528:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x47cu))); if (c) { goto L_106550; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u); if (c) { goto L_106554; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x107cf8u); return; /* aiCheckShadowDetonation__7Vehicle */
L_106550:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u);
L_106554:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_106570; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x107e88u); return; /* aiCheckSkillAttack__7Vehicle */
L_106570:;
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { st<uint32_t>(call, (BZ_W(6) + 0x604u), BZ_W(0)); goto L_1066c8; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x1080c0u); return; /* aiCheckSpecialWeaponFiring__7Vehicle */
L_10658c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = 0x1b0000ull;
    BZ_F(0) = BZ_W(0);
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(4) + 0x478u));
    BZ_F(2) = bozo::ps2f::fromInt(BZ_F(2));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x3d84u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx);  if (c) { goto L_10664c; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x3d80u));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_F(0) = bozo::fmul(ctx, BZ_F(2), BZ_F(0));
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6654u)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_F(2) = bozo::fdiv(ctx, BZ_F(0), BZ_F(1)); if (c) { goto L_1065f4; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = 0x1b0000ull; if (c) { goto L_106604; } }
    BZ_D(1) = 0x3f800000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2)); goto L_106610;
L_1065f4:;
    BZ_D(1) = 0x40800000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(2) = 0x1b0000ull; goto L_10660c;
L_106604:;
    BZ_D(1) = 0x40000000ull;
    BZ_F(1) = BZ_W(1);
L_10660c:;
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
L_106610:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3dccu)));
    BZ_D(3) = BZ_SD(3) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0);  if (c) { goto L_106630; } }
    BZ_D(1) = 0x3e800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
L_106630:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x478u));
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(2)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(2) = BZ_F(0); goto L_10664c; } }
L_10664c:;
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(2));
    BZ_D(2) = bozo::sx32(BZ_F(0));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x488u)));
    BZ_D(2) = BZ_SD(2) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_1066c8; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1068e8u, 0x10666cu)) return; // aiSetAttackState__7Vehicle12_attackState
L_10666c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x140u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_1066cc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8390u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x28u));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(16) = ld<uint64_t>(call, BZ_W(29)); goto L_1066d0; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u); if (call.callGuest(8, 0x128520u, 0x1066a8u)) return; // driverSetDrivingMode__6Driver12_drivingMode
L_1066a8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x131db8u, 0x1066b8u)) return; // gamePickCruiseZone__7TheGameP7Vehiclei
L_1066b8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    st<uint32_t>(call, (BZ_W(2) + 0x48u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x4cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x45cu), BZ_W(0));
L_1066c8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
L_1066cc:;
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
L_1066d0:;
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1064b8, 0x1064fcu, 0x106528u, 0x106550u, 0x106554u, 0x106570u, 0x10658cu, 0x1065f4u, 0x106604u, 0x10660cu, 0x106610u, 0x106630u, 0x10664cu, 0x10666cu, 0x1066a8u, 0x1066b8u, 0x1066c8u, 0x1066ccu, 0x1066d0u);

TMB_WAITS(0x1064b8);
// aiCheckMachineGuns__7Vehicle
TMB_ROUTINE(0x1066d8, "aiCheckMachineGuns__7Vehicle", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x10674cu: goto L_10674c;
    case 0x106758u: goto L_106758;
    case 0x1067d8u: goto L_1067d8;
    case 0x10683cu: goto L_10683c;
    case 0x106858u: goto L_106858;
    case 0x10685cu: goto L_10685c;
    case 0x1068c8u: goto L_1068c8;
    case 0x1068d0u: goto L_1068d0;
    case 0x1068e0u: goto L_1068e0;
    default: break;
    }
    BZ_D(6) = BZ_D(4) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x2004u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x5a4u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(7) = BZ_D(5) + BZ_D(0); if (c) { goto L_1068e0; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0x28u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8394u));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x24u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_F(3) = BZ_F(1) & 0x7FFFFFFFu; if (c) { goto L_106758; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0x1cu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(3), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1068e0; } }
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(5) + 0x20u));
    BZ_D(1) = 0x43480000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(2)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8398u));
    { const bool c = bozo::fcond(ctx);  if (c) { goto L_10674c; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff839cu));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(2), BZ_F(0));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
L_10674c:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(3)));
     goto L_1068d0;
L_106758:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(3) = 0x1b0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x403cu)));
    { const bool c = BZ_D(4) == BZ_D(0);  if (c) { goto L_1068e0; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0x1cu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(3), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_F(2) = ld<uint32_t>(call, (BZ_W(5) + 0x20u)); if (c) { goto L_1067d8; } }
    BZ_D(1) = 0x43960000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1067d8; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff83a0u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(3), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1067d8; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff83a4u));
    BZ_D(1) = 0x3f400000ull;
    BZ_F(1) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(3), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(1)); if (c) { goto L_1067d8; } }
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(1));
L_1067d8:;
    BZ_D(1) = 0x43960000ull;
    BZ_F(5) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(5)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(1) = ld<uint32_t>(call, (BZ_W(7) + 0x1cu)); goto L_10685c; } }
    BZ_D(1) = 0x43160000ull;
    BZ_F(4) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(4)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(1) = bozo::fsub(ctx, BZ_F(2), BZ_F(4)); goto L_10683c; } }
    BZ_D(1) = 0x3f400000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(1) = 0x3e800000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(3), BZ_F(0));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(3), BZ_F(1));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(4));
    BZ_F(3) = bozo::fadd(ctx, BZ_F(1), BZ_F(0)); goto L_106858;
L_10683c:;
    BZ_D(1) = 0x40400000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(3), BZ_F(0));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(5));
    BZ_F(3) = bozo::fadd(ctx, BZ_F(3), BZ_F(0));
L_106858:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(7) + 0x1cu));
L_10685c:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(3), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1068e0; } }
    BZ_D(1) = 0x43fa0000ull;
    BZ_F(4) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(4)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1068e0; } }
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(5) + 0x20u));
    BZ_D(1) = 0x41c80000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); BZ_F(0) = BZ_F(1); if (c) { goto L_1068c8; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(4), BZ_F(2)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff83a8u));
    { const bool c = bozo::fcond(ctx);  if (c) { goto L_1068c8; } }
    BZ_F(0) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(4));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
L_1068c8:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(3), BZ_F(0)));
L_1068d0:;
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1068e0; } }
    st<uint32_t>(call, (BZ_W(6) + 0x22c4u), BZ_W(0));
    st<uint8_t>(call, (BZ_W(6) + 0x594u), static_cast<uint8_t>(BZ_W(2)));
L_1068e0:;
    { return; }
}
TMB_RESUMES(0x1066d8, 0x10674cu, 0x106758u, 0x1067d8u, 0x10683cu, 0x106858u, 0x10685cu, 0x1068c8u, 0x1068d0u, 0x1068e0u);

TMB_WAITS(0x1066d8);
// aiSetAttackState__7Vehicle12_attackState
TMB_ROUTINE(0x1068e8, "aiSetAttackState__7Vehicle12_attackState", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x106900u: goto L_106900;
    default: break;
    }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2004u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x414u)));
    { const bool c = BZ_D(2) == BZ_D(5);  if (c) { goto L_106900; } }
    st<uint32_t>(call, (BZ_W(3) + 0x414u), BZ_W(5));
    st<uint32_t>(call, (BZ_W(3) + 0x488u), BZ_W(0));
L_106900:;
    { return; }
}
TMB_RESUMES(0x1068e8, 0x106900u);

TMB_WAITS(0x1068e8);
// aiUpdateBaitMode__7Vehicle
TMB_ROUTINE(0x106908, "aiUpdateBaitMode__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x106938u: goto L_106938;
    case 0x1069d0u: goto L_1069d0;
    case 0x1069e0u: goto L_1069e0;
    case 0x1069e4u: goto L_1069e4;
    case 0x1069ecu: goto L_1069ec;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20dcu)));
    BZ_D(2) = BZ_SD(2) < 10ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); goto L_106938; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x1071a8u); return; /* aiStartTurnToNewCruisePoint__7Vehicle */
L_106938:;
    BZ_D(2) = 0x1b0000ull;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1a4u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x4ecu);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x3db0u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x228u)));
    BZ_D(2) = BZ_D(2) ^ 0x4ull;
    if (BZ_D(2) == 0) BZ_D(3) = BZ_D(6);
    BZ_D(3) = BZ_SD(3) < BZ_SD(5) ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_1069ec; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_D(1) = 0x447a0000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x20u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_1069e0; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x24u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff83acu));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(16) = ld<uint64_t>(call, BZ_W(29)); goto L_1069e4; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x28u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff83b0u));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(16) = ld<uint64_t>(call, BZ_W(29)); goto L_1069e4; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x164u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0xb8u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x214u))); if (call.callGuest(8, 0x109ae8u, 0x1069d0u)) return; // attractGetNumGroupsFromPlayer__15AttractorPointsiP8_fvector
L_1069d0:;
    BZ_D(2) = BZ_SD(2) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_1069ec; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0);
L_1069e0:;
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
L_1069e4:;
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x1071a8u); return; /* aiStartTurnToNewCruisePoint__7Vehicle */
L_1069ec:;
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x106908, 0x106938u, 0x1069d0u, 0x1069e0u, 0x1069e4u, 0x1069ecu);

TMB_WAITS(0x106908);
// aiUpdateBaitModeOld__7Vehicle
TMB_ROUTINE(0x1069f8, "aiUpdateBaitModeOld__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x106a4cu: goto L_106a4c;
    case 0x106a88u: goto L_106a88;
    case 0x106aa4u: goto L_106aa4;
    case 0x106ad4u: goto L_106ad4;
    case 0x106af0u: goto L_106af0;
    case 0x106b08u: goto L_106b08;
    case 0x106b18u: goto L_106b18;
    case 0x106b3cu: goto L_106b3c;
    case 0x106b4cu: goto L_106b4c;
    case 0x106b68u: goto L_106b68;
    case 0x106b90u: goto L_106b90;
    case 0x106b94u: goto L_106b94;
    case 0x106b98u: goto L_106b98;
    case 0x106bacu: goto L_106bac;
    case 0x106bbcu: goto L_106bbc;
    case 0x106be8u: goto L_106be8;
    case 0x106c0cu: goto L_106c0c;
    case 0x106c34u: goto L_106c34;
    case 0x106c4cu: goto L_106c4c;
    case 0x106c50u: goto L_106c50;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2004u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20c8u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x464u)));
    BZ_D(6) = BZ_D(4) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2008u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0xb4u)));
    BZ_D(7) = BZ_D(5) + BZ_D(0);
    { const bool c = BZ_D(3) == BZ_D(0); st<uint32_t>(call, (BZ_W(4) + 0x464u), BZ_W(2)); if (c) { goto L_106a4c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x20d0u)));
    BZ_D(2) = BZ_SD(2) < 600ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u); goto L_106b98; } }
L_106a4c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x5e4u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x424u))); goto L_106b90; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(6) + 0x34u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff83b4u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x424u))); goto L_106b90; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x258u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x434u))); goto L_106a88; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x428u)));
    BZ_D(2) = BZ_SD(2) < 601ll ? 1u : 0u; goto L_106b94;
L_106a88:;
    { const bool c = BZ_D(3) != BZ_D(0); if (c) { BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0xb4u))); goto L_106aa4; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(5) + 0x20cu), BZ_W(2));
    st<uint32_t>(call, (BZ_W(6) + 0x434u), BZ_W(3)); goto L_106b98;
L_106aa4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x20d0u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (c) { goto L_106b4c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x20cu)));
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_106b3c; } }
    BZ_F(12) = BZ_W(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(1) = 0x43020000ull;
    BZ_F(13) = BZ_W(1);
    BZ_F(14) = BZ_F(12); if (call.callGuest(8, 0x1dc008u, 0x106ad4u)) return; // mathfSetFVector__FP8_fvectorfff
L_106ad4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2008u)));
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xb4u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xd0u); if (call.callGuest(8, 0x1da298u, 0x106af0u)) return;
L_106af0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2008u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xb4u)));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1d0u); if (call.callGuest(8, 0x1daef0u, 0x106b08u)) return; // mathfAddVector__FP8_fvectorT0T0
L_106b08:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2008u)));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xb8u))); if (call.callGuest(8, 0x108f70u, 0x106b18u)) return; // attractGetClosestPoint__15AttractorPointsP8_fvector
L_106b18:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2008u)));
    BZ_D(4) = bozo::sx32(BZ_W(2) << 5);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2004u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0xb8u)));
    st<uint32_t>(call, (BZ_W(5) + 0x20cu), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    st<uint32_t>(call, (BZ_W(5) + 0x164u), BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_106b3c:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x78u);
    st<uint32_t>(call, (BZ_W(5) + 0x8u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(6) + 0x450u), BZ_W(3)); goto L_106b98;
L_106b4c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20c8u)));
    BZ_D(4) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(2) = BZ_SD(4) < 1801ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, (BZ_W(6) + 0x434u), BZ_W(4)); if (c) { goto L_106b68; } }
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u); goto L_106b98;
L_106b68:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x8u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2);  if (c) { goto L_106b98; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x20d0u)));
    BZ_D(2) = BZ_SD(2) < BZ_SD(4) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(6) + 0x434u), BZ_W(0)); goto L_106b98; } }
     goto L_106b98;
L_106b90:;
    BZ_D(2) = BZ_SD(2) < 301ll ? 1u : 0u;
L_106b94:;
    BZ_D(18) = BZ_D(2) ^ 0x1ull;
L_106b98:;
    { const bool c = BZ_D(18) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u)); if (c) { goto L_106c50; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2008u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u); if (call.callGuest(8, 0x128520u, 0x106bacu)) return; // driverSetDrivingMode__6Driver12_drivingMode
L_106bac:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x131db8u, 0x106bbcu)) return; // gamePickCruiseZone__7TheGameP7Vehiclei
L_106bbc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2004u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2008u)));
    st<uint32_t>(call, (BZ_W(4) + 0x45cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(4) + 0x428u), BZ_W(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x5e0u)));
    st<uint32_t>(call, (BZ_W(5) + 0x210u), BZ_W(3));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(4) + 0x4cu), BZ_W(0)); if (c) { goto L_106be8; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(4) + 0x434u), BZ_W(2));
L_106be8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x170u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x258u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x10u);
    { const bool c = BZ_D(3) == BZ_D(0); st<uint32_t>(call, (BZ_W(5) + 0x164u), BZ_W(2)); if (c) { goto L_106c4c; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x78u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x101cf0u, 0x106c0cu)) return; // aiInitTurnAndShoot__7Vehicleii
L_106c0c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2004u)));
    BZ_F(1) = BZ_W(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x34u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u)); if (c) { goto L_106c50; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2008u)));
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x127e38u, 0x106c34u)) return; // driverGetNewPointInFrontOfVehicle__6DriverP7Vehicle
L_106c34:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2008u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2004u)));
    st<uint32_t>(call, (BZ_W(2) + 0x258u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(2) + 0x250u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(4) + 0x5d0u), BZ_W(3));
L_106c4c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
L_106c50:;
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x1069f8, 0x106a4cu, 0x106a88u, 0x106aa4u, 0x106ad4u, 0x106af0u, 0x106b08u, 0x106b18u, 0x106b3cu, 0x106b4cu, 0x106b68u, 0x106b90u, 0x106b94u, 0x106b98u, 0x106bacu, 0x106bbcu, 0x106be8u, 0x106c0cu, 0x106c34u, 0x106c4cu, 0x106c50u);

TMB_WAITS(0x1069f8);
// aiUpdateFleeMode__7Vehicle
TMB_ROUTINE(0x106c68, "aiUpdateFleeMode__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x106cb0u: goto L_106cb0;
    case 0x106cf0u: goto L_106cf0;
    case 0x106d24u: goto L_106d24;
    case 0x106d38u: goto L_106d38;
    case 0x106d4cu: goto L_106d4c;
    case 0x106d80u: goto L_106d80;
    case 0x106db0u: goto L_106db0;
    case 0x106db4u: goto L_106db4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20c8u)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x3f8u));
    BZ_D(6) = BZ_D(5) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x45cu)));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(5) + 0x45cu), BZ_W(2)); if (c) { goto L_106cb0; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff83b8u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(5) + 0x3f8u), BZ_F(0));
L_106cb0:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0x4cu));
    BZ_F(1) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3cu); if (c) { goto L_106cf0; } }
    BZ_F(2) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(3) = bozo::sx32(BZ_F(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x45cu)));
    st<uint32_t>(call, (BZ_W(5) + 0x4cu), BZ_F(1));
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(3));
    { const bool c = BZ_SD(2) >= 0; st<uint32_t>(call, (BZ_W(5) + 0x45cu), BZ_W(2)); if (c) { goto L_106cf0; } }
    st<uint32_t>(call, (BZ_W(5) + 0x45cu), BZ_W(0));
L_106cf0:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(6) + 0x45cu));
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(6) + 0x60u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = BZ_D(0) + BZ_D(0); if (c) { goto L_106d24; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(3) = 0x1a0000ull;
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6650u)));
    BZ_D(4) = BZ_D(0) < BZ_D(4) ? 1u : 0u;
L_106d24:;
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_106d4c; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x107888u, 0x106d38u)) return; // aiGetFleeSpot__7Vehiclei
L_106d38:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x1071a8u); return; /* aiStartTurnToNewCruisePoint__7Vehicle */
L_106d4c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x594u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u))); goto L_106d80; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x210u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x214u)));
    { const bool c = BZ_D(3) != BZ_D(4); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_106db0; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x107888u); return; /* aiGetFleeSpot__7Vehiclei */
L_106d80:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x200u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x20cu)));
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_106db0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x8u)));
    { const bool c = BZ_D(2) == BZ_D(6); BZ_D(16) = ld<uint64_t>(call, BZ_W(29)); if (c) { goto L_106db4; } }
    st<uint32_t>(call, (BZ_W(4) + 0x8u), BZ_W(6));
    st<uint32_t>(call, (BZ_W(5) + 0x438u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(5) + 0x5e8u), BZ_W(0));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
L_106db0:;
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
L_106db4:;
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x106c68, 0x106cb0u, 0x106cf0u, 0x106d24u, 0x106d38u, 0x106d4cu, 0x106d80u, 0x106db0u, 0x106db4u);

TMB_WAITS(0x106c68);
// aiUpdateSnipeMode__7Vehicle
TMB_ROUTINE(0x106dc0, "aiUpdateSnipeMode__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x106e08u: goto L_106e08;
    case 0x106e64u: goto L_106e64;
    case 0x106e68u: goto L_106e68;
    case 0x106e6cu: goto L_106e6c;
    case 0x106e88u: goto L_106e88;
    case 0x106ec0u: goto L_106ec0;
    case 0x106ec8u: goto L_106ec8;
    case 0x106ed0u: goto L_106ed0;
    case 0x106ee4u: goto L_106ee4;
    case 0x106ef0u: goto L_106ef0;
    case 0x106efcu: goto L_106efc;
    case 0x106f04u: goto L_106f04;
    case 0x106f24u: goto L_106f24;
    case 0x106f28u: goto L_106f28;
    case 0x106f2cu: goto L_106f2c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20c8u)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x3f8u));
    BZ_D(7) = BZ_D(5) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x46cu)));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(5) + 0x46cu), BZ_W(2)); if (c) { goto L_106e08; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff83bcu));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(5) + 0x3f8u), BZ_F(0));
L_106e08:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = 0x1b0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3dccu)));
    BZ_D(3) = BZ_SD(3) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(8) = BZ_D(0) + BZ_D(0); if (c) { goto L_106e64; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x46cu)));
    BZ_D(2) = BZ_SD(2) < 3601ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(8) = bozo::sx32(BZ_W(0) + 0x1u); goto L_106e68; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x4b0u)));
    BZ_D(2) = BZ_SD(2) < 10ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u))); goto L_106e6c; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x20u));
    BZ_D(1) = 0x42c80000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u))); goto L_106e6c; } }
L_106e64:;
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x1u);
L_106e68:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
L_106e6c:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x200u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x20cu)));
    { const bool c = BZ_D(6) == BZ_D(3); BZ_D(9) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_106e88; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x208u)));
    { const bool c = BZ_D(2) != BZ_D(3); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_106f28; } }
L_106e88:;
    { const bool c = BZ_D(8) == BZ_D(0);  if (c) { goto L_106f04; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1a54u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_106ec8; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(7) + 0x24u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff83c0u));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_106ec8; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x103308u, 0x106ec0u)) return; // aiPerformBeadOnHuntCs__7Vehicle
L_106ec0:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u))); goto L_106f24;
L_106ec8:;
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x107888u, 0x106ed0u)) return; // aiGetFleeSpot__7Vehiclei
L_106ed0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(2) + 0x46cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x618u), BZ_W(0)); if (call.callGuest(8, 0x1071a8u, 0x106ee4u)) return; // aiStartTurnToNewCruisePoint__7Vehicle
L_106ee4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x128520u, 0x106ef0u)) return; // driverSetDrivingMode__6Driver12_drivingMode
L_106ef0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x127e38u, 0x106efcu)) return; // driverGetNewPointInFrontOfVehicle__6DriverP7Vehicle
L_106efc:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u))); goto L_106f24;
L_106f04:;
    { const bool c = BZ_D(6) != BZ_D(3); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_106f28; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x8u)));
    { const bool c = BZ_D(2) == BZ_D(9); BZ_D(16) = ld<uint64_t>(call, BZ_W(29)); if (c) { goto L_106f2c; } }
    st<uint32_t>(call, (BZ_W(4) + 0x8u), BZ_W(9));
    st<uint32_t>(call, (BZ_W(7) + 0x438u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(7) + 0x5e8u), BZ_W(0));
L_106f24:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
L_106f28:;
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
L_106f2c:;
    st<uint32_t>(call, (BZ_W(5) + 0x494u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(5) + 0x49cu), BZ_W(0));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x106dc0, 0x106e08u, 0x106e64u, 0x106e68u, 0x106e6cu, 0x106e88u, 0x106ec0u, 0x106ec8u, 0x106ed0u, 0x106ee4u, 0x106ef0u, 0x106efcu, 0x106f04u, 0x106f24u, 0x106f28u, 0x106f2cu);

TMB_WAITS(0x106dc0);
// aiUpdateCruiseMode__7Vehicle
TMB_ROUTINE(0x106f40, "aiUpdateCruiseMode__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x106f8cu: goto L_106f8c;
    case 0x106fe0u: goto L_106fe0;
    case 0x106fe4u: goto L_106fe4;
    case 0x107000u: goto L_107000;
    case 0x107008u: goto L_107008;
    case 0x107028u: goto L_107028;
    case 0x10703cu: goto L_10703c;
    case 0x107048u: goto L_107048;
    case 0x107064u: goto L_107064;
    case 0x10707cu: goto L_10707c;
    case 0x10708cu: goto L_10708c;
    case 0x1070a0u: goto L_1070a0;
    case 0x1070b0u: goto L_1070b0;
    case 0x1070c4u: goto L_1070c4;
    case 0x10711cu: goto L_10711c;
    case 0x107120u: goto L_107120;
    case 0x107124u: goto L_107124;
    case 0x107140u: goto L_107140;
    case 0x107154u: goto L_107154;
    case 0x10715cu: goto L_10715c;
    case 0x107164u: goto L_107164;
    case 0x107188u: goto L_107188;
    case 0x10718cu: goto L_10718c;
    case 0x107190u: goto L_107190;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2004u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20c8u)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0x3f8u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x460u)));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(4) + 0x460u), BZ_W(2)); if (c) { goto L_106f8c; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff83c4u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(4) + 0x3f8u), BZ_F(0));
L_106f8c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6650u)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(18) = BZ_D(0) + BZ_D(0); if (c) { goto L_10708c; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0x4cu));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x54u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u); goto L_10708c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x594u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = 0x1b0000ull; if (c) { goto L_106fe0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x598u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(5) + BZ_W(3)); if (c) { goto L_106fe4; } }
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u); goto L_10708c;
L_106fe0:;
    BZ_D(3) = bozo::sx32(BZ_W(5) + BZ_W(3));
L_106fe4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x3dccu)));
    BZ_D(2) = BZ_SD(2) < 4ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x3db0u))); goto L_107008; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2008u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x5u); if (call.callGuest(8, 0x128520u, 0x107000u)) return; // driverSetDrivingMode__6Driver12_drivingMode
L_107000:;
     goto L_10708c;
L_107008:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    { const bool c = BZ_D(3) != BZ_D(2);  if (c) { goto L_10708c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2008u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x164u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xb8u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x214u))); if (call.callGuest(8, 0x109ae8u, 0x107028u)) return; // attractGetNumGroupsFromPlayer__15AttractorPointsiP8_fvector
L_107028:;
    BZ_D(2) = BZ_SD(2) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_10708c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (call.callGuest(8, 0x135928u, 0x10703cu)) return; // GetNumAIsHunting__7TheGame
L_10703c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(16) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x130f68u, 0x107048u)) return; // GetNumAIInBaitMode__7TheGame
L_107048:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(2));
    BZ_D(16) = BZ_SD(16) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(16) == BZ_D(0);  if (c) { goto L_10708c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2008u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x128520u, 0x107064u)) return; // driverSetDrivingMode__6Driver12_drivingMode
L_107064:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2004u)));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff83c8u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(2) + 0x5cu));
    st<uint32_t>(call, (BZ_W(2) + 0x48u), BZ_W(0));
    BZ_F(12) = bozo::fmul(ctx, BZ_F(13), BZ_F(12)); if (call.callGuest(8, 0x1dc1d0u, 0x10707cu)) return; // mathfRandf__Fff
L_10707c:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x3f4u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2004u)));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(2) + 0x54u), BZ_F(1));
L_10708c:;
    { const bool c = BZ_D(18) == BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2004u))); goto L_1070c4; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2008u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u); if (call.callGuest(8, 0x128520u, 0x1070a0u)) return; // driverSetDrivingMode__6Driver12_drivingMode
L_1070a0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x131db8u, 0x1070b0u)) return; // gamePickCruiseZone__7TheGameP7Vehiclei
L_1070b0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2004u)));
    st<uint32_t>(call, (BZ_W(4) + 0x45cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(4) + 0x4cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(4) + 0x424u), BZ_W(0)); goto L_107188;
L_1070c4:;
    BZ_D(9) = BZ_D(0) + BZ_D(0);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0x45cu));
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x60u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); BZ_D(8) = BZ_D(4) + BZ_D(0); if (c) { goto L_10711c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x598u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(9) = bozo::sx32(BZ_W(0) + 0x1u); goto L_107120; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20bcu)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2008u))); goto L_107124; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x208cu));
    BZ_D(1) = 0x43960000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2008u))); goto L_107124; } }
L_10711c:;
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x1u);
L_107120:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2008u)));
L_107124:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x200u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x20cu)));
    { const bool c = BZ_D(6) == BZ_D(3); BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_107140; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x208u)));
    { const bool c = BZ_D(2) != BZ_D(3); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_10718c; } }
L_107140:;
    { const bool c = BZ_D(9) == BZ_D(0);  if (c) { goto L_107164; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x107888u, 0x107154u)) return; // aiGetFleeSpot__7Vehiclei
L_107154:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1071a8u, 0x10715cu)) return; // aiStartTurnToNewCruisePoint__7Vehicle
L_10715c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2004u))); goto L_107188;
L_107164:;
    { const bool c = BZ_D(6) != BZ_D(3); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_10718c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x8u)));
    { const bool c = BZ_D(2) == BZ_D(7); BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); if (c) { goto L_107190; } }
    st<uint32_t>(call, (BZ_W(5) + 0x8u), BZ_W(7));
    st<uint32_t>(call, (BZ_W(8) + 0x438u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(8) + 0x5e8u), BZ_W(0));
L_107188:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
L_10718c:;
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
L_107190:;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    st<uint32_t>(call, (BZ_W(4) + 0x494u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(4) + 0x49cu), BZ_W(0));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x106f40, 0x106f8cu, 0x106fe0u, 0x106fe4u, 0x107000u, 0x107008u, 0x107028u, 0x10703cu, 0x107048u, 0x107064u, 0x10707cu, 0x10708cu, 0x1070a0u, 0x1070b0u, 0x1070c4u, 0x10711cu, 0x107120u, 0x107124u, 0x107140u, 0x107154u, 0x10715cu, 0x107164u, 0x107188u, 0x10718cu, 0x107190u);

TMB_WAITS(0x106f40);
// aiStartTurnToNewCruisePoint__7Vehicle
TMB_ROUTINE(0x1071a8, "aiStartTurnToNewCruisePoint__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1071e0u: goto L_1071e0;
    case 0x10720cu: goto L_10720c;
    case 0x107210u: goto L_107210;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x258u)));
    st<uint32_t>(call, (BZ_W(5) + 0x250u), BZ_W(2));
    { const bool c = BZ_D(3) == BZ_D(0); st<uint32_t>(call, (BZ_W(5) + 0x254u), BZ_W(0)); if (c) { goto L_1071e0; } }
    BZ_D(4) = BZ_D(5) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(5) + 0x258u), BZ_W(0));
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x127e38u, 0x1071e0u)) return; // driverGetNewPointInFrontOfVehicle__6DriverP7Vehicle
L_1071e0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(3) = 0x1a0000ull;
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6650u)));
    { const bool c = BZ_D(4) == BZ_D(0); st<uint32_t>(call, (BZ_W(5) + 0x428u), BZ_W(0)); if (c) { goto L_107210; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u); if (call.callGuest(8, 0x128520u, 0x10720cu)) return; // driverSetDrivingMode__6Driver12_drivingMode
L_10720c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
L_107210:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    st<uint32_t>(call, (BZ_W(5) + 0x438u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(5) + 0x4cu), BZ_W(0));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1071a8, 0x1071e0u, 0x10720cu, 0x107210u);

TMB_WAITS(0x1071a8);
// aiUpdateHuntMode__7Vehicle
TMB_ROUTINE(0x107228, "aiUpdateHuntMode__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x107284u: goto L_107284;
    case 0x1072a0u: goto L_1072a0;
    case 0x1072a8u: goto L_1072a8;
    case 0x1072b8u: goto L_1072b8;
    case 0x1072d0u: goto L_1072d0;
    case 0x1072e4u: goto L_1072e4;
    case 0x107334u: goto L_107334;
    case 0x10733cu: goto L_10733c;
    case 0x107344u: goto L_107344;
    case 0x107360u: goto L_107360;
    case 0x107370u: goto L_107370;
    case 0x10739cu: goto L_10739c;
    case 0x1073a0u: goto L_1073a0;
    case 0x1073a4u: goto L_1073a4;
    case 0x1073e0u: goto L_1073e0;
    case 0x1073e4u: goto L_1073e4;
    case 0x10740cu: goto L_10740c;
    case 0x107424u: goto L_107424;
    case 0x10743cu: goto L_10743c;
    case 0x107440u: goto L_107440;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(3) = 0x1a0000ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6650u)));
    { const bool c = BZ_D(4) == BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u))); goto L_107284; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xb4u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u))); goto L_107284; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x3f4u));
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u))); goto L_1072a0; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
L_107284:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(6) + 0x48u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(6) + 0x54u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x41cu))); goto L_1072d0; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
L_1072a0:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u); if (call.callGuest(8, 0x128520u, 0x1072a8u)) return; // driverSetDrivingMode__6Driver12_drivingMode
L_1072a8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x131db8u, 0x1072b8u)) return; // gamePickCruiseZone__7TheGameP7Vehiclei
L_1072b8:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    st<uint32_t>(call, (BZ_W(5) + 0x45cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(5) + 0x4cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(5) + 0x424u), BZ_W(0)); goto L_1073a0;
L_1072d0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    { const bool c = BZ_D(6) == BZ_D(2); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_1072e4; } }
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x132298u, 0x1072e4u)) return; // gameClearCruiseZone__7TheGameP7Vehiclei
L_1072e4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x270u)));
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_10733c; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x5b0u)));
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_10733c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x250u)));
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_10733c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x164u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x5b0u))); goto L_1073a4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x8u)));
    BZ_D(2) = BZ_SD(2) < 4ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x5b0u))); goto L_1073a4; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x107448u, 0x107334u)) return; // aiCheckForBeadOnHuntCs__7Vehicle
L_107334:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u))); goto L_10739c;
L_10733c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u))); if (call.callGuest(8, 0x128a00u, 0x107344u)) return; // driverMustSnipe__6Driver
L_107344:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u))); if (c) { goto L_10739c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x25cu)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x200u))); goto L_107370; } }
     if (call.callGuest(8, 0x128a48u, 0x107360u)) return; // driverGetSnipePoint__6Driver
L_107360:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(4) + 0x25cu), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x200u)));
L_107370:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x20cu)));
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u))); if (c) { goto L_1073a0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x8u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(2) == BZ_D(3);  if (c) { goto L_1073a0; } }
    st<uint32_t>(call, (BZ_W(4) + 0x8u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(5) + 0x5e8u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(5) + 0x438u), BZ_W(0)); goto L_1073a0;
L_10739c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
L_1073a0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x5b0u)));
L_1073a4:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xb4u))); goto L_1073e4; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x18a8u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x490u)));
    BZ_D(2) = BZ_SD(2) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xb4u))); goto L_1073e4; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x20u));
    BZ_D(1) = 0x42480000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(5) + 0x60cu), BZ_W(0)); goto L_1073e0; } }
L_1073e0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xb4u)));
L_1073e4:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_10743c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20d0u)));
    BZ_D(2) = 0x4f0000ull;
    BZ_D(2) = BZ_D(2) | 0x1a00ull;
    BZ_D(2) = BZ_SD(2) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(16) = ld<uint64_t>(call, BZ_W(29)); goto L_107440; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x128520u, 0x10740cu)) return; // driverSetDrivingMode__6Driver12_drivingMode
L_10740c:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x5e0u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_107424; } }
    st<uint32_t>(call, (BZ_W(6) + 0x434u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(6) + 0x5e4u), BZ_W(2));
L_107424:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    st<uint32_t>(call, (BZ_W(6) + 0x424u), BZ_W(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x170u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x10u);
    st<uint32_t>(call, (BZ_W(3) + 0x164u), BZ_W(2));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
L_10743c:;
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
L_107440:;
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x107228, 0x107284u, 0x1072a0u, 0x1072a8u, 0x1072b8u, 0x1072d0u, 0x1072e4u, 0x107334u, 0x10733cu, 0x107344u, 0x107360u, 0x107370u, 0x10739cu, 0x1073a0u, 0x1073a4u, 0x1073e0u, 0x1073e4u, 0x10740cu, 0x107424u, 0x10743cu, 0x107440u);

TMB_WAITS(0x107228);
// aiCheckForBeadOnHuntCs__7Vehicle
TMB_ROUTINE(0x107448, "aiCheckForBeadOnHuntCs__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1074bcu: goto L_1074bc;
    case 0x1074d8u: goto L_1074d8;
    case 0x1074e0u: goto L_1074e0;
    case 0x1074e8u: goto L_1074e8;
    case 0x1074f4u: goto L_1074f4;
    case 0x1074f8u: goto L_1074f8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x5b0u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u)); if (c) { goto L_1074f4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x5a8u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); goto L_1074f8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1a54u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); goto L_1074f8; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x18u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0x20u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); goto L_1074f8; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x294u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(6) = BZ_D(29) + BZ_D(0); if (c) { goto L_1074e0; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x164u)));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x1d0u);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d02b8u, 0x1074bcu)) return; // hdLosTest__FP8_fvectorT0P9_hdResulti
L_1074bc:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_D(2) = BZ_D(0) < BZ_D(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, (BZ_W(3) + 0x5a8u), BZ_W(2)); if (c) { goto L_1074e8; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x10u); if (call.callGuest(8, 0x18b6b8u, 0x1074d8u)) return; // tireIsDrivableSlope__7VehicleP8_fvector
L_1074d8:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u))); if (c) { goto L_1074e8; } }
L_1074e0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(3) + 0x5a8u), BZ_W(2));
L_1074e8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x258u);
    st<uint32_t>(call, (BZ_W(3) + 0x42cu), BZ_W(2));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
L_1074f4:;
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
L_1074f8:;
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x107448, 0x1074bcu, 0x1074d8u, 0x1074e0u, 0x1074e8u, 0x1074f4u, 0x1074f8u);

TMB_WAITS(0x107448);
// aiUpdatePickupGameMode__7Vehicle
TMB_ROUTINE(0x107500, "aiUpdatePickupGameMode__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x107528u: goto L_107528;
    case 0x1075a4u: goto L_1075a4;
    case 0x1075b8u: goto L_1075b8;
    case 0x1075c8u: goto L_1075c8;
    case 0x1075dcu: goto L_1075dc;
    case 0x107678u: goto L_107678;
    case 0x10768cu: goto L_10768c;
    case 0x1076a4u: goto L_1076a4;
    case 0x1076b4u: goto L_1076b4;
    case 0x1076b8u: goto L_1076b8;
    case 0x1076bcu: goto L_1076bc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_F(4) = BZ_W(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x22c8u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x21u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(2) = bozo::sx32(BZ_W(5) + 0x298u);
L_107528:;
    BZ_F(0) = ld<uint32_t>(call, BZ_W(3));
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffffffu);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    { const bool c = BZ_SD(4) >= 0; BZ_F(4) = bozo::fadd(ctx, BZ_F(4), BZ_F(0)); if (c) { if (call.checkpoint(32, 0x107528u)) return; goto L_107528; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); goto L_1075dc; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x3f4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0x44u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1075a4; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x48u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0x54u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx);  if (c) { goto L_1075a4; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0x58u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(4), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_1075a4; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_1075a4:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_1076b8; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u); if (call.callGuest(8, 0x128520u, 0x1075b8u)) return; // driverSetDrivingMode__6Driver12_drivingMode
L_1075b8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x131db8u, 0x1075c8u)) return; // gamePickCruiseZone__7TheGameP7Vehiclei
L_1075c8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    st<uint32_t>(call, (BZ_W(2) + 0x48u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x4cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x45cu), BZ_W(0)); goto L_1076b4;
L_1075dc:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_1076b8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(3) = 0x1a0000ull;
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6650u)));
    { const bool c = BZ_D(4) == BZ_D(0); if (c) { BZ_D(16) = ld<uint64_t>(call, BZ_W(29)); goto L_1076bc; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x4cu));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(5) + 0x45cu));
    BZ_F(3) = bozo::ps2f::fromInt(BZ_F(3));
    BZ_D(1) = 0x42700000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0x60u));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(2));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(3)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(16) = ld<uint64_t>(call, BZ_W(29)); goto L_1076bc; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x3f4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0x44u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(16) = ld<uint64_t>(call, BZ_W(29)); goto L_1076bc; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0x58u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(4)));
    { const bool c = bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_107678; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0xb4u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x3f4u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(4)));
    { const bool c = bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_107678; } }
    BZ_D(2) = BZ_D(0) + BZ_D(0);
L_107678:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_1076b8; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x5u); if (call.callGuest(8, 0x128520u, 0x10768cu)) return; // driverSetDrivingMode__6Driver12_drivingMode
L_10768c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff83ccu));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(2) + 0x5cu));
    st<uint32_t>(call, (BZ_W(2) + 0x48u), BZ_W(0));
    BZ_F(12) = bozo::fmul(ctx, BZ_F(13), BZ_F(12)); if (call.callGuest(8, 0x1dc1d0u, 0x1076a4u)) return; // mathfRandf__Fff
L_1076a4:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x3f4u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(2) + 0x54u), BZ_F(1));
L_1076b4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
L_1076b8:;
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
L_1076bc:;
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x107500, 0x107528u, 0x1075a4u, 0x1075b8u, 0x1075c8u, 0x1075dcu, 0x107678u, 0x10768cu, 0x1076a4u, 0x1076b4u, 0x1076b8u, 0x1076bcu);

TMB_WAITS(0x107500);
// aiSeekPointAndStop__7Vehicle
TMB_ROUTINE(0x1076c8, "aiSeekPointAndStop__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x10773cu: goto L_10773c;
    case 0x107744u: goto L_107744;
    case 0x10774cu: goto L_10774c;
    case 0x107794u: goto L_107794;
    case 0x1077acu: goto L_1077ac;
    case 0x1077c8u: goto L_1077c8;
    case 0x1077ccu: goto L_1077cc;
    case 0x107814u: goto L_107814;
    case 0x10781cu: goto L_10781c;
    case 0x107824u: goto L_107824;
    case 0x107844u: goto L_107844;
    case 0x107848u: goto L_107848;
    case 0x10785cu: goto L_10785c;
    case 0x107864u: goto L_107864;
    case 0x107868u: goto L_107868;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(20));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2008u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0xb8u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x200u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 5);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(3));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(4) + 0x1cu))));
    BZ_D(2) = BZ_SD(2) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = BZ_D(6) + BZ_D(0); if (c) { goto L_1077c8; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_F(12) = ld<uint32_t>(call, (BZ_W(5) + 0x4cu)); goto L_1077cc; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x2c4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff83d0u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(6) + 0x58u)); goto L_107794; } }
    BZ_D(4) = BZ_D(6) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x20cu))); if (call.callGuest(8, 0x1269d8u, 0x10773cu)) return; // driverGetNextPoint__6Driveri
L_10773c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2008u))); if (call.callGuest(8, 0x127708u, 0x107744u)) return; // driverCalcNextPointTurn__6Driver
L_107744:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2008u))); if (call.callGuest(8, 0x126500u, 0x10774cu)) return; // driverGetOffsetFromPoint__6Driver
L_10774c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2008u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2004u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xb4u)));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(4) = BZ_D(3) + BZ_D(0);
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1d0u);
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    st<uint32_t>(call, (BZ_W(2) + 0x258u), BZ_W(6));
    st<uint32_t>(call, (BZ_W(3) + 0x34u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x288u), BZ_W(6));
    st<uint32_t>(call, (BZ_W(2) + 0x250u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x254u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(3) + 0x438u), BZ_W(0));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); call.jumpGuest(0x1daf88u); return; /* mathfCopyVector__FP8_fvectorT0 */
L_107794:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff83d4u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2004u)));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0x40u);
    st<uint32_t>(call, (BZ_W(2) + 0x40u), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x1077acu)) return; // boundFAngle__FPf
L_1077ac:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); call.jumpGuest(0x1031e0u); return; /* aiPerformTStop__7Vehicle */
L_1077c8:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(5) + 0x4cu));
L_1077cc:;
    BZ_D(1) = 0x41200000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(12), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(5) + 0x1a8u), BZ_W(0)); if (c) { goto L_10785c; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x2c4u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(6) + 0x1a8u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); BZ_D(16) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_107848; } }
    BZ_D(4) = BZ_D(6) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(6) + 0x288u), BZ_W(16));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint32_t>(call, (BZ_W(6) + 0x254u), BZ_W(0)); if (call.callGuest(8, 0x1269d8u, 0x107814u)) return; // driverGetNextPoint__6Driveri
L_107814:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2008u))); if (call.callGuest(8, 0x127708u, 0x10781cu)) return; // driverCalcNextPointTurn__6Driver
L_10781c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2008u))); if (call.callGuest(8, 0x126500u, 0x107824u)) return; // driverGetOffsetFromPoint__6Driver
L_107824:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2008u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2004u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xb4u)));
    st<uint32_t>(call, (BZ_W(2) + 0x258u), BZ_W(16));
    BZ_D(4) = BZ_D(3) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(3) + 0x34u), BZ_F(20));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1d0u); if (call.callGuest(8, 0x1daf88u, 0x107844u)) return; // mathfCopyVector__FP8_fvectorT0
L_107844:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2008u)));
L_107848:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint8_t>(call, (BZ_W(17) + 0x58bu), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(17) + 0x58cu), static_cast<uint8_t>(BZ_W(2)));
    st<uint8_t>(call, (BZ_W(17) + 0x588u), static_cast<uint8_t>(BZ_W(0))); goto L_107868;
L_10785c:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x102e28u, 0x107864u)) return; // aiCheckSpeed__7Vehiclef
L_107864:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2008u)));
L_107868:;
    BZ_D(4) = BZ_D(6) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(4) + 0x48u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); call.jumpGuest(0x128420u); return; /* driverSmoothlyTurn__6Driverf */
    call.jumpGuest(0x107888u); return; // falls through
}
TMB_RESUMES(0x1076c8, 0x10773cu, 0x107744u, 0x10774cu, 0x107794u, 0x1077acu, 0x1077c8u, 0x1077ccu, 0x107814u, 0x10781cu, 0x107824u, 0x107844u, 0x107848u, 0x10785cu, 0x107864u, 0x107868u);

TMB_WAITS(0x1076c8);
// aiGetFleeSpot__7Vehiclei
TMB_ROUTINE(0x107888, "aiGetFleeSpot__7Vehiclei", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1078a8u: goto L_1078a8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(6) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x131db8u, 0x1078a8u)) return; // gamePickCruiseZone__7TheGameP7Vehiclei
L_1078a8:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0xb8u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x20cu)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 5);
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(3) + 0x1du))));
    st<uint32_t>(call, (BZ_W(5) + 0x210u), BZ_W(4));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x107888, 0x1078a8u);

TMB_WAITS(0x107888);
// aiInWeaponRange__7Vehiclei
TMB_ROUTINE(0x1078d8, "aiInWeaponRange__7Vehiclei", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x107910u: goto L_107910;
    case 0x107930u: goto L_107930;
    case 0x107934u: goto L_107934;
    default: break;
    }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2004u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x4b0u)));
    BZ_D(2) = BZ_SD(2) < 10ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(7) = BZ_D(0) + BZ_D(0); if (c) { goto L_107910; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(3) = 0x1b0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db0u)));
    { const bool c = BZ_D(3) == BZ_D(4); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x8u); if (c) { goto L_107930; } }
    { const bool c = BZ_D(3) == BZ_D(2); if (c) { BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u); goto L_107934; } }
L_107910:;
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(6) + 0x20u));
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x17cu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_107934; } }
L_107930:;
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
L_107934:;
    { BZ_D(2) = BZ_D(7) + BZ_D(0); return; }
}
TMB_RESUMES(0x1078d8, 0x107910u, 0x107930u, 0x107934u);

// aiCheckGasCanDetonation__7Vehicle
TMB_ROUTINE(0x107940, "aiCheckGasCanDetonation__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x107970u: goto L_107970;
    case 0x1079a0u: goto L_1079a0;
    case 0x1079dcu: goto L_1079dc;
    case 0x107a24u: goto L_107a24;
    case 0x107a54u: goto L_107a54;
    case 0x107a5cu: goto L_107a5c;
    case 0x107ab4u: goto L_107ab4;
    case 0x107ae0u: goto L_107ae0;
    case 0x107af8u: goto L_107af8;
    case 0x107afcu: goto L_107afc;
    case 0x107b04u: goto L_107b04;
    case 0x107b08u: goto L_107b08;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x23acu)));
    { const bool c = BZ_D(4) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u))); goto L_107afc; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x130u)));
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (c) { goto L_107af8; } }
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x1d0u); if (call.callGuest(8, 0x1dbb28u, 0x107970u)) return; // mathfManhatDist__FP8_fvectorT0
L_107970:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffc744u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_107b08; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x23acu)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x130u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0xb4u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1d0u); if (call.callGuest(8, 0x1dbb28u, 0x1079a0u)) return; // mathfManhatDist__FP8_fvectorT0
L_1079a0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_F(2) = BZ_F(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x590u)));
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(5) = BZ_D(3) + BZ_D(0); if (c) { goto L_1079dc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20c8u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) - BZ_W(2));
    { const bool c = BZ_SD(2) > 0; st<uint32_t>(call, (BZ_W(3) + 0x590u), BZ_W(2)); if (c) { goto L_107b04; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint8_t>(call, (BZ_W(16) + 0x593u), static_cast<uint8_t>(BZ_W(2)));
    st<uint32_t>(call, (BZ_W(3) + 0x590u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(3) + 0x604u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(3) + 0x488u), BZ_W(0)); goto L_107b04;
L_1079dc:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x2810u));
    BZ_F(1) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x3dcu)); goto L_107a24; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x2814u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x3dcu)); goto L_107a24; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x2818u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x28u)); goto L_107a5c; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x3dcu));
L_107a24:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffc744u)); if (c) { goto L_107a54; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_107a54; } }
    st<uint8_t>(call, (BZ_W(16) + 0x593u), static_cast<uint8_t>(BZ_W(2)));
    st<uint32_t>(call, (BZ_W(5) + 0x488u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(5) + 0x604u), BZ_W(0)); goto L_107b04;
L_107a54:;
    st<uint32_t>(call, (BZ_W(3) + 0x3dcu), BZ_F(2)); goto L_107b04;
L_107a5c:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff83d8u));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_107ab4; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffc744u));
    BZ_D(1) = 0x3f000000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_107ae0; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x3dcu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_107ae0; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_107ae0;
L_107ab4:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffc744u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_107ae0; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x3dcu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(2)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_107ae0; } }
    st<uint32_t>(call, (BZ_W(3) + 0x3dcu), BZ_F(2));
L_107ae0:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_107b04; } }
    st<uint8_t>(call, (BZ_W(16) + 0x593u), static_cast<uint8_t>(BZ_W(2)));
    st<uint32_t>(call, (BZ_W(3) + 0x488u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(3) + 0x604u), BZ_W(0)); goto L_107b04;
L_107af8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
L_107afc:;
    st<uint32_t>(call, (BZ_W(2) + 0x488u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x604u), BZ_W(0));
L_107b04:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
L_107b08:;
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x107940, 0x107970u, 0x1079a0u, 0x1079dcu, 0x107a24u, 0x107a54u, 0x107a5cu, 0x107ab4u, 0x107ae0u, 0x107af8u, 0x107afcu, 0x107b04u, 0x107b08u);

// aiCheckTowTruckDetonation__7Vehicle
TMB_ROUTINE(0x107b18, "aiCheckTowTruckDetonation__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x107b48u: goto L_107b48;
    case 0x107b78u: goto L_107b78;
    case 0x107bb4u: goto L_107bb4;
    case 0x107bfcu: goto L_107bfc;
    case 0x107c2cu: goto L_107c2c;
    case 0x107c34u: goto L_107c34;
    case 0x107c8cu: goto L_107c8c;
    case 0x107cb8u: goto L_107cb8;
    case 0x107cd0u: goto L_107cd0;
    case 0x107cd4u: goto L_107cd4;
    case 0x107ce8u: goto L_107ce8;
    case 0x107cecu: goto L_107cec;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x24b0u)));
    { const bool c = BZ_D(4) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x23bcu))); goto L_107cd4; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x130u)));
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (c) { goto L_107cd0; } }
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x1d0u); if (call.callGuest(8, 0x1dbb28u, 0x107b48u)) return; // mathfManhatDist__FP8_fvectorT0
L_107b48:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffc744u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_107cec; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x24b0u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x130u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0xb4u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1d0u); if (call.callGuest(8, 0x1dbb28u, 0x107b78u)) return; // mathfManhatDist__FP8_fvectorT0
L_107b78:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_F(2) = BZ_F(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x590u)));
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(5) = BZ_D(3) + BZ_D(0); if (c) { goto L_107bb4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20c8u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) - BZ_W(2));
    { const bool c = BZ_SD(2) > 0; st<uint32_t>(call, (BZ_W(3) + 0x590u), BZ_W(2)); if (c) { goto L_107ce8; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint8_t>(call, (BZ_W(16) + 0x593u), static_cast<uint8_t>(BZ_W(2)));
    st<uint32_t>(call, (BZ_W(3) + 0x590u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(3) + 0x604u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(3) + 0x488u), BZ_W(0)); goto L_107ce8;
L_107bb4:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x2810u));
    BZ_F(1) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x3dcu)); goto L_107bfc; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x2814u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x3dcu)); goto L_107bfc; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x2818u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x28u)); goto L_107c34; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x3dcu));
L_107bfc:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffc744u)); if (c) { goto L_107c2c; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_107c2c; } }
    st<uint8_t>(call, (BZ_W(16) + 0x593u), static_cast<uint8_t>(BZ_W(2)));
    st<uint32_t>(call, (BZ_W(5) + 0x488u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(5) + 0x604u), BZ_W(0)); goto L_107ce8;
L_107c2c:;
    st<uint32_t>(call, (BZ_W(3) + 0x3dcu), BZ_F(2)); goto L_107ce8;
L_107c34:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff83dcu));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_107c8c; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffc744u));
    BZ_D(1) = 0x3f000000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_107cb8; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x3dcu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_107cb8; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_107cb8;
L_107c8c:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffc744u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_107cb8; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x3dcu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(2)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_107cb8; } }
    st<uint32_t>(call, (BZ_W(3) + 0x3dcu), BZ_F(2));
L_107cb8:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_107ce8; } }
    st<uint8_t>(call, (BZ_W(16) + 0x593u), static_cast<uint8_t>(BZ_W(2)));
    st<uint32_t>(call, (BZ_W(3) + 0x488u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(3) + 0x604u), BZ_W(0)); goto L_107ce8;
L_107cd0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x23bcu)));
L_107cd4:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_107cec; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    st<uint32_t>(call, (BZ_W(2) + 0x488u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x604u), BZ_W(0));
L_107ce8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
L_107cec:;
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x107b18, 0x107b48u, 0x107b78u, 0x107bb4u, 0x107bfcu, 0x107c2cu, 0x107c34u, 0x107c8cu, 0x107cb8u, 0x107cd0u, 0x107cd4u, 0x107ce8u, 0x107cecu);

// aiCheckShadowDetonation__7Vehicle
TMB_ROUTINE(0x107cf8, "aiCheckShadowDetonation__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x107d38u: goto L_107d38;
    case 0x107d70u: goto L_107d70;
    case 0x107db4u: goto L_107db4;
    case 0x107dd8u: goto L_107dd8;
    case 0x107de0u: goto L_107de0;
    case 0x107e18u: goto L_107e18;
    case 0x107e48u: goto L_107e48;
    case 0x107e50u: goto L_107e50;
    case 0x107e60u: goto L_107e60;
    case 0x107e64u: goto L_107e64;
    case 0x107e70u: goto L_107e70;
    case 0x107e74u: goto L_107e74;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_F(20));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x24ccu)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x23bcu))); goto L_107e64; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x24d0u)));
    { const bool c = BZ_D(4) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x23bcu))); goto L_107e64; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x130u)));
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (c) { goto L_107e60; } }
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x1d0u); if (call.callGuest(8, 0x1dbb28u, 0x107d38u)) return; // mathfManhatDist__FP8_fvectorT0
L_107d38:;
    BZ_D(1) = 0x3f000000ull;
    BZ_F(20) = BZ_W(1);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffc8a0u));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(20));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_107e74; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x24d0u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x130u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x164u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1dbb28u, 0x107d70u)) return; // mathfManhatDist__FP8_fvectorT0
L_107d70:;
    BZ_F(2) = BZ_F(0);
    BZ_F(1) = BZ_W(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x2810u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u))); goto L_107db4; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x2814u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u))); if (c) { goto L_107db4; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x2818u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx);  if (c) { goto L_107de0; } }
L_107db4:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x3dcu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffc8a0u)); if (c) { goto L_107dd8; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(2)));
    { const bool c = bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_107e50; } }
L_107dd8:;
    st<uint32_t>(call, (BZ_W(3) + 0x3dcu), BZ_F(2)); goto L_107e70;
L_107de0:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff83e0u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x28u));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_107e18; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x3dcu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_107e48; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_107e48;
L_107e18:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffc8a0u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(20));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_107e48; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x3dcu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(2)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_107e48; } }
    st<uint32_t>(call, (BZ_W(3) + 0x3dcu), BZ_F(2));
L_107e48:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_107e70; } }
L_107e50:;
    st<uint8_t>(call, (BZ_W(16) + 0x593u), static_cast<uint8_t>(BZ_W(2)));
    st<uint32_t>(call, (BZ_W(3) + 0x488u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(3) + 0x604u), BZ_W(0)); goto L_107e70;
L_107e60:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x23bcu)));
L_107e64:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    st<uint32_t>(call, (BZ_W(2) + 0x488u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x604u), BZ_W(0));
L_107e70:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
L_107e74:;
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x107cf8, 0x107d38u, 0x107d70u, 0x107db4u, 0x107dd8u, 0x107de0u, 0x107e18u, 0x107e48u, 0x107e50u, 0x107e60u, 0x107e64u, 0x107e70u, 0x107e74u);

// aiCheckSkillAttack__7Vehicle
TMB_ROUTINE(0x107e88, "aiCheckSkillAttack__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x107ec8u: goto L_107ec8;
    case 0x107edcu: goto L_107edc;
    case 0x107f04u: goto L_107f04;
    case 0x107f20u: goto L_107f20;
    case 0x107f6cu: goto L_107f6c;
    case 0x107fbcu: goto L_107fbc;
    case 0x107fdcu: goto L_107fdc;
    case 0x107ffcu: goto L_107ffc;
    case 0x108028u: goto L_108028;
    case 0x108058u: goto L_108058;
    case 0x10806cu: goto L_10806c;
    case 0x108074u: goto L_108074;
    case 0x10807cu: goto L_10807c;
    case 0x108094u: goto L_108094;
    case 0x1080a8u: goto L_1080a8;
    case 0x1080b0u: goto L_1080b0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xcu);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x224cu)));
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(17) = BZ_D(0) + BZ_D(0); if (c) { goto L_107ffc; } }
    BZ_D(2) = BZ_SD(3) < 13ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xbu); if (c) { goto L_107ec8; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); if (c) { goto L_107edc; } }
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); goto L_1080b0;
L_107ec8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xdu);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); if (c) { goto L_108094; } }
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); goto L_1080b0;
L_107edc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2354u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2358u))); goto L_107f20; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x488u)));
    BZ_D(2) = BZ_SD(2) < 301ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x593u)); goto L_107f04; } }
    st<uint32_t>(call, (BZ_W(3) + 0x604u), BZ_W(0)); goto L_10807c;
L_107f04:;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_10807c; } }
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x5a5u));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_10807c; } }
    st<uint8_t>(call, (BZ_W(16) + 0x593u), static_cast<uint8_t>(BZ_W(2))); goto L_10807c;
L_107f20:;
    BZ_D(2) = BZ_SD(2) < 10ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u); goto L_10807c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x235cu)));
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_10807c; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x5f8u)));
    { const bool c = BZ_D(6) == BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2360u))); goto L_107f6c; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x20u));
    BZ_D(1) = 0x43480000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_10807c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2360u)));
L_107f6c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2364u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = BZ_SD(3) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0);  if (c) { goto L_10807c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xb4u)));
    BZ_D(1) = 0x428c0000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x2d4u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0x20u)); if (c) { goto L_107fbc; } }
    BZ_D(1) = 0x43480000ull;
    BZ_F(2) = BZ_W(1);
L_107fbc:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_107fdc; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0x28u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff83e4u));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu; goto L_10806c;
L_107fdc:;
    { const bool c = BZ_D(6) != BZ_D(0);  if (c) { goto L_10807c; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0x28u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff83e8u));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
     goto L_108074;
L_107ffc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2380u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u); goto L_10807c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x488u)));
    BZ_D(2) = BZ_SD(2) < 61ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(16) + 0x2370u); if (c) { goto L_10807c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x164u))); if (call.callGuest(8, 0x1dbb28u, 0x108028u)) return; // mathfManhatDist__FP8_fvectorT0
L_108028:;
    BZ_D(1) = 0x42820000ull;
    BZ_F(1) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_10807c; } }
    BZ_F(12) = BZ_W(0);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(13) = BZ_W(1);
     if (call.callGuest(8, 0x1dc1d0u, 0x108058u)) return; // mathfRandf__Fff
L_108058:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_D(1) = 0x3f000000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x404u));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(2));
L_10806c:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
L_108074:;
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u); goto L_10807c; } }
L_10807c:;
    { const bool c = BZ_D(17) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1080a8; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    st<uint8_t>(call, (BZ_W(16) + 0x593u), static_cast<uint8_t>(BZ_W(2)));
    st<uint32_t>(call, (BZ_W(3) + 0x604u), BZ_W(0)); goto L_1080a8;
L_108094:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2398u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_1080b0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    st<uint32_t>(call, (BZ_W(2) + 0x604u), BZ_W(0));
L_1080a8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
L_1080b0:;
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x107e88, 0x107ec8u, 0x107edcu, 0x107f04u, 0x107f20u, 0x107f6cu, 0x107fbcu, 0x107fdcu, 0x107ffcu, 0x108028u, 0x108058u, 0x10806cu, 0x108074u, 0x10807cu, 0x108094u, 0x1080a8u, 0x1080b0u);

// aiCheckSpecialWeaponFiring__7Vehicle
TMB_ROUTINE(0x1080c0, "aiCheckSpecialWeaponFiring__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1080f8u: goto L_1080f8;
    case 0x108114u: goto L_108114;
    case 0x108130u: goto L_108130;
    case 0x108138u: goto L_108138;
    case 0x10818cu: goto L_10818c;
    case 0x1081ecu: goto L_1081ec;
    case 0x1081f8u: goto L_1081f8;
    case 0x1081fcu: goto L_1081fc;
    case 0x10822cu: goto L_10822c;
    case 0x108238u: goto L_108238;
    case 0x108250u: goto L_108250;
    case 0x108274u: goto L_108274;
    case 0x108294u: goto L_108294;
    case 0x108298u: goto L_108298;
    case 0x10829cu: goto L_10829c;
    case 0x1082a0u: goto L_1082a0;
    case 0x1082b0u: goto L_1082b0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xa0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u)));
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = BZ_SD(3) < 161ll ? 1u : 0u; if (c) { goto L_10822c; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x20u); if (c) { goto L_1080f8; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u))); if (c) { goto L_108114; } }
    st<uint32_t>(call, (BZ_W(5) + 0x604u), BZ_W(0)); goto L_10829c;
L_1080f8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xc0u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1a0u); if (c) { goto L_108274; } }
    { const bool c = BZ_D(3) == BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x23bcu))); goto L_108250; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u))); goto L_108298;
L_108114:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x5ccu)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_108138; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x78u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x101cf0u, 0x108130u)) return; // aiInitTurnAndShoot__7Vehicleii
L_108130:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
L_108138:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint8_t>(call, (BZ_W(16) + 0x593u), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xau);
    st<uint32_t>(call, (BZ_W(16) + 0x23c0u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(5) + 0x444u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(5) + 0x448u), BZ_W(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2210u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x220cu)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffff6u);
    BZ_D(2) = BZ_SD(2) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint8_t>(call, (BZ_W(16) + 0x593u), static_cast<uint8_t>(BZ_W(0))); goto L_1081f8; } }
    BZ_D(2) = BZ_SD(3) < 101ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0x24u)); goto L_10818c; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0x28u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x68u));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
     goto L_1081ec;
L_10818c:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x68u));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x593u)); goto L_1081fc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x5f8u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x593u)); goto L_1081fc; } }
    BZ_D(2) = BZ_SD(3) < 51ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x593u)); goto L_1081fc; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0x28u));
    BZ_F(2) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x593u)); goto L_1081fc; } }
    BZ_D(1) = 0x3f000000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(2)));
L_1081ec:;
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x593u)); goto L_1081fc; } }
    st<uint8_t>(call, (BZ_W(16) + 0x593u), static_cast<uint8_t>(BZ_W(0)));
L_1081f8:;
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x593u));
L_1081fc:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x23c0u))); goto L_1082a0; } }
    st<uint32_t>(call, (BZ_W(16) + 0x23c0u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(5) + 0x604u), BZ_W(0));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x478u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x488u)));
    BZ_D(3) = bozo::sx32(static_cast<uint32_t>(BZ_SW(3) >> 1));
    BZ_D(2) = BZ_SD(3) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(5) + 0x448u), BZ_W(0)); if (c) { goto L_10829c; } }
    st<uint32_t>(call, (BZ_W(5) + 0x488u), BZ_W(3)); goto L_10829c;
L_10822c:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2au); if (call.callGuest(8, 0x1dc248u, 0x108238u)) return; // mathfRand__Fii
L_108238:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x7u);
    { const bool c = BZ_D(2) != BZ_D(3); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x23c0u))); goto L_1082a0; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint8_t>(call, (BZ_W(16) + 0x593u), static_cast<uint8_t>(BZ_W(2))); goto L_10829c;
L_108250:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x23c0u))); goto L_1082a0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x17c8u)));
    BZ_D(2) = BZ_SD(2) < 121ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x23c0u))); goto L_1082a0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    st<uint32_t>(call, (BZ_W(2) + 0x604u), BZ_W(0)); goto L_10829c;
L_108274:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x5ccu)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(5) + 0x604u), BZ_W(0)); goto L_10829c; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x78u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x101cf0u, 0x108294u)) return; // aiInitTurnAndShoot__7Vehicleii
L_108294:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
L_108298:;
    st<uint32_t>(call, (BZ_W(5) + 0x604u), BZ_W(0));
L_10829c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x23c0u)));
L_1082a0:;
    { const bool c = BZ_SD(2) > 0; BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_1082b0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    st<uint32_t>(call, (BZ_W(2) + 0x604u), BZ_W(0));
L_1082b0:;
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1080c0, 0x1080f8u, 0x108114u, 0x108130u, 0x108138u, 0x10818cu, 0x1081ecu, 0x1081f8u, 0x1081fcu, 0x10822cu, 0x108238u, 0x108250u, 0x108274u, 0x108294u, 0x108298u, 0x10829cu, 0x1082a0u, 0x1082b0u);

// aiGetBestPointToBeDrivingNow__7Vehicle
TMB_ROUTINE(0x1082c0, "aiGetBestPointToBeDrivingNow__7Vehicle", leaf, none)
{
    TMB_LIFTED;
    { return; }
}

TMB_WAITS(0x1082c0);
}
