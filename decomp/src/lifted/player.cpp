// TMB decompilation: player, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "tmb/decomp/lifted.h"

namespace
{
// playerInit__7Vehicle
TMB_ROUTINE(0x1566f8, "playerInit__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x15671cu: goto L_15671c;
    case 0x156734u: goto L_156734;
    case 0x156788u: goto L_156788;
    case 0x156798u: goto L_156798;
    case 0x1567a8u: goto L_1567a8;
    case 0x1567b4u: goto L_1567b4;
    case 0x1567bcu: goto L_1567bc;
    case 0x1567c0u: goto L_1567c0;
    case 0x1567d0u: goto L_1567d0;
    case 0x1567e0u: goto L_1567e0;
    case 0x1567ecu: goto L_1567ec;
    case 0x1567f8u: goto L_1567f8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(17) + 0x580u), BZ_W(16));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20b4u))); if (call.callGuest(8, 0x1d8658u, 0x15671cu)) return; // inputGetPlayerPad__Fi
L_15671c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2000u)));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(17) + 0x2134u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x7b4u), BZ_W(2)); if (call.callGuest(8, 0x1a3ef8u, 0x156734u)) return; // vehicleInit__7Vehicle
L_156734:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6650u)));
    { const bool c = BZ_D(4) != BZ_D(16); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2000u))); goto L_1567c0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6654u)));
    BZ_D(2) = BZ_SD(2) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x1b0000ull; if (c) { goto L_1567bc; } }
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db0u)));
    { const bool c = BZ_D(3) == BZ_D(4); BZ_D(2) = BZ_SD(3) < 2ll ? 1u : 0u; if (c) { goto L_156798; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_156788; } }
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x3f0u)); goto L_1567a8; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2000u))); goto L_1567c0;
L_156788:;
    { const bool c = BZ_D(3) == BZ_D(2); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x3f0u)); goto L_1567a8; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2000u))); goto L_1567c0;
L_156798:;
    BZ_D(1) = 0x3fc00000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x3f0u)); goto L_1567b4;
L_1567a8:;
    BZ_D(1) = 0x3fa00000ull;
    BZ_F(1) = BZ_W(1);
L_1567b4:;
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x3f0u), BZ_F(0));
L_1567bc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2000u)));
L_1567c0:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x3f0u));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x7b4u)));
    st<uint32_t>(call, (BZ_W(17) + 0x3f4u), BZ_F(0)); if (call.callGuest(8, 0x11c718u, 0x1567d0u)) return; // Init__5Comboi
L_1567d0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (call.callGuest(8, 0x133ed8u, 0x1567e0u)) return; // gameGetStartPoint__7TheGameP7Vehiclei
L_1567e0:;
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x260u);
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0x1d0u); if (call.callGuest(8, 0x1daf88u, 0x1567ecu)) return; // mathfCopyVector__FP8_fvectorT0
L_1567ec:;
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x50u);
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0xd0u); if (call.callGuest(8, 0x1daff8u, 0x1567f8u)) return; // mathfCopyMatrix__FPA3_fT0
L_1567f8:;
    st<uint8_t>(call, (BZ_W(17) + 0x479u), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1566f8, 0x15671cu, 0x156734u, 0x156788u, 0x156798u, 0x1567a8u, 0x1567b4u, 0x1567bcu, 0x1567c0u, 0x1567d0u, 0x1567e0u, 0x1567ecu, 0x1567f8u);

TMB_WAITS(0x1566f8);
// playerCheckForBrakeDoubleTap__7Vehicle
TMB_ROUTINE(0x1575b8, "playerCheckForBrakeDoubleTap__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1575e4u: goto L_1575e4;
    case 0x157600u: goto L_157600;
    case 0x15760cu: goto L_15760c;
    case 0x157610u: goto L_157610;
    case 0x157628u: goto L_157628;
    case 0x15763cu: goto L_15763c;
    case 0x157644u: goto L_157644;
    case 0x157660u: goto L_157660;
    case 0x157668u: goto L_157668;
    case 0x15768cu: goto L_15768c;
    case 0x1576a0u: goto L_1576a0;
    case 0x1576a4u: goto L_1576a4;
    case 0x1576ccu: goto L_1576cc;
    case 0x1576d0u: goto L_1576d0;
    case 0x1576e8u: goto L_1576e8;
    case 0x1576f0u: goto L_1576f0;
    case 0x157704u: goto L_157704;
    case 0x157734u: goto L_157734;
    case 0x157760u: goto L_157760;
    case 0x15777cu: goto L_15777c;
    case 0x157784u: goto L_157784;
    case 0x157788u: goto L_157788;
    case 0x15778cu: goto L_15778c;
    case 0x1577b0u: goto L_1577b0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2000u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2000u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x7b4u))); if (call.callGuest(8, 0x1d8a00u, 0x1575e4u)) return; // inputGetAnalogButton__Fii
L_1575e4:;
    BZ_D(17) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_D(17) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2000u))); goto L_157600; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20f8u)));
    BZ_D(2) = BZ_SD(17) < BZ_SD(2) ? 1u : 0u;
    if (BZ_D(2) != 0) BZ_D(17) = BZ_D(0); goto L_157610;
L_157600:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2000u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x7b4u))); if (call.callGuest(8, 0x1d8770u, 0x15760cu)) return; // inputGetInput__Fii
L_15760c:;
    BZ_D(17) = BZ_D(2) + BZ_D(0);
L_157610:;
    { const bool c = BZ_D(17) != BZ_D(0); st<uint8_t>(call, (BZ_W(16) + 0x47bu), static_cast<uint8_t>(BZ_W(0))); if (c) { goto L_157644; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2000u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x7b4u))); if (call.callGuest(8, 0x1d8da8u, 0x157628u)) return; // inputFixAnalogValue__Fii
L_157628:;
    BZ_D(2) = BZ_SD(2) < 106ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint8_t>(call, (BZ_W(16) + 0x47bu), static_cast<uint8_t>(BZ_W(0))); goto L_15763c; } }
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u);
L_15763c:;
    { const bool c = BZ_D(17) == BZ_D(0); if (c) { BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2000u))); goto L_157668; } }
L_157644:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2000u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(8) = bozo::sx32(BZ_W(7) + 0x7dcu);
    BZ_D(5) = bozo::sx32(BZ_W(7) + 0x7c0u);
    BZ_D(6) = bozo::sx32(BZ_W(7) + 0x7c4u);
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x7dbu); if (call.callGuest(8, 0x1577c8u, 0x157660u)) return; // playerTimeButtonPressed__7VehiclePiT1PcT3
L_157660:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2000u))); goto L_1576a4;
L_157668:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(7) + 0x7ddu))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(8) = bozo::sx32(BZ_W(7) + 0x7dcu); if (c) { goto L_15768c; } }
    st<uint8_t>(call, (BZ_W(7) + 0x7dcu), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2000u)));
    st<uint8_t>(call, (BZ_W(2) + 0x7ddu), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(16) + 0x47bu), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2000u)));
    BZ_D(8) = bozo::sx32(BZ_W(7) + 0x7dcu);
L_15768c:;
    BZ_D(5) = bozo::sx32(BZ_W(7) + 0x7c0u);
    BZ_D(6) = bozo::sx32(BZ_W(7) + 0x7c4u);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x7dbu); if (call.callGuest(8, 0x157820u, 0x1576a0u)) return; // playerTimeButtonReleased__7VehiclePiT1PcT3
L_1576a0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2000u)));
L_1576a4:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(4) + 0x7dcu))));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x2c4u)); goto L_157734; } }
    { const bool c = BZ_D(17) == BZ_D(0); if (c) { BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x47cu)))); goto L_1576d0; } }
    { const bool c = BZ_D(18) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1576cc; } }
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(16) + 0x47cu));
    st<uint8_t>(call, (BZ_W(16) + 0x47bu), static_cast<uint8_t>(BZ_W(2))); goto L_1576e8;
L_1576cc:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x47cu))));
L_1576d0:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = ld<uint8_t>(call, (BZ_W(16) + 0x47cu)); if (c) { goto L_1576f0; } }
    { const bool c = BZ_D(17) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1576e8; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint8_t>(call, (BZ_W(16) + 0x47cu), static_cast<uint8_t>(BZ_W(2)));
L_1576e8:;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_1577b0; } }
L_1576f0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint8_t>(call, (BZ_W(4) + 0x7ddu), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2000u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x7b4u))); if (call.callGuest(8, 0x1d8470u, 0x157704u)) return; // inputGetPadType__Fi
L_157704:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x7u);
    { const bool c = BZ_D(2) != BZ_D(3); if (c) { BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x47cu)))); goto L_15778c; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x2c4u));
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x47cu)))); goto L_15778c; } }
    st<uint8_t>(call, (BZ_W(16) + 0x47cu), static_cast<uint8_t>(BZ_W(0))); goto L_157788;
L_157734:;
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_157760; } }
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x59cu));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_15777c; } }
    BZ_F(0) = BZ_W(0);
L_157760:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { st<uint8_t>(call, (BZ_W(16) + 0x47cu), static_cast<uint8_t>(BZ_W(0))); goto L_157788; } }
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x59au));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_157784; } }
L_15777c:;
    st<uint8_t>(call, (BZ_W(16) + 0x47cu), static_cast<uint8_t>(BZ_W(2))); goto L_157788;
L_157784:;
    st<uint8_t>(call, (BZ_W(16) + 0x47cu), static_cast<uint8_t>(BZ_W(0)));
L_157788:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x47cu))));
L_15778c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_1577b0; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x2d4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x308u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint8_t>(call, (BZ_W(16) + 0x47cu), static_cast<uint8_t>(BZ_W(0))); goto L_1577b0; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
L_1577b0:;
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x1575b8, 0x1575e4u, 0x157600u, 0x15760cu, 0x157610u, 0x157628u, 0x15763cu, 0x157644u, 0x157660u, 0x157668u, 0x15768cu, 0x1576a0u, 0x1576a4u, 0x1576ccu, 0x1576d0u, 0x1576e8u, 0x1576f0u, 0x157704u, 0x157734u, 0x157760u, 0x15777cu, 0x157784u, 0x157788u, 0x15778cu, 0x1577b0u);

// playerTimeButtonPressed__7VehiclePiT1PcT3
TMB_ROUTINE(0x1577c8, "playerTimeButtonPressed__7VehiclePiT1PcT3", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x157808u: goto L_157808;
    case 0x157818u: goto L_157818;
    default: break;
    }
    st<uint32_t>(call, BZ_W(6), BZ_W(0));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x20c8u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint32_t>(call, BZ_W(5), BZ_W(2));
    BZ_D(2) = BZ_SD(2) < 20ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, BZ_W(8)))); goto L_157808; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, BZ_W(7))));
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_157818; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, BZ_W(8))));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_157818; } }
    { st<uint8_t>(call, BZ_W(7), static_cast<uint8_t>(BZ_W(2))); return; }
L_157808:;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_157818; } }
    st<uint8_t>(call, BZ_W(7), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, BZ_W(8), static_cast<uint8_t>(BZ_W(0)));
L_157818:;
    { return; }
}
TMB_RESUMES(0x1577c8, 0x157808u, 0x157818u);

// playerTimeButtonReleased__7VehiclePiT1PcT3
TMB_ROUTINE(0x157820, "playerTimeButtonReleased__7VehiclePiT1PcT3", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x157858u: goto L_157858;
    case 0x157860u: goto L_157860;
    case 0x157870u: goto L_157870;
    default: break;
    }
    st<uint32_t>(call, BZ_W(5), BZ_W(0));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x20c8u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint32_t>(call, BZ_W(6), BZ_W(2));
    BZ_D(2) = BZ_SD(2) < 21ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, BZ_W(7)))); if (c) { goto L_157860; } }
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint8_t>(call, BZ_W(7), static_cast<uint8_t>(BZ_W(0))); goto L_157858; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, BZ_W(8))));
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_157870; } }
    st<uint8_t>(call, BZ_W(7), static_cast<uint8_t>(BZ_W(0)));
L_157858:;
    { st<uint8_t>(call, BZ_W(8), static_cast<uint8_t>(BZ_W(0))); return; }
L_157860:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_157870; } }
    st<uint8_t>(call, BZ_W(7), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, BZ_W(8), static_cast<uint8_t>(BZ_W(2)));
L_157870:;
    { return; }
}
TMB_RESUMES(0x157820, 0x157858u, 0x157860u, 0x157870u);

// playerCheckForTurboDoubleTap__7Vehicle
TMB_ROUTINE(0x157878, "playerCheckForTurboDoubleTap__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x15789cu: goto L_15789c;
    case 0x1578b8u: goto L_1578b8;
    case 0x1578c4u: goto L_1578c4;
    case 0x1578c8u: goto L_1578c8;
    case 0x1578e0u: goto L_1578e0;
    case 0x1578f4u: goto L_1578f4;
    case 0x15790cu: goto L_15790c;
    case 0x157914u: goto L_157914;
    case 0x157934u: goto L_157934;
    case 0x157948u: goto L_157948;
    case 0x15794cu: goto L_15794c;
    case 0x157968u: goto L_157968;
    case 0x15796cu: goto L_15796c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(4) = BZ_D(0) | 0x8000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2000u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x7b4u))); if (call.callGuest(8, 0x1d8a00u, 0x15789cu)) return; // inputGetAnalogButton__Fii
L_15789c:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_D(16) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2000u))); goto L_1578b8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20f8u)));
    BZ_D(2) = BZ_SD(16) < BZ_SD(2) ? 1u : 0u;
    if (BZ_D(2) != 0) BZ_D(16) = BZ_D(0); goto L_1578c8;
L_1578b8:;
    BZ_D(4) = BZ_D(0) | 0x8000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x7b4u))); if (call.callGuest(8, 0x1d8770u, 0x1578c4u)) return; // inputGetInput__Fii
L_1578c4:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
L_1578c8:;
    { const bool c = BZ_D(16) != BZ_D(0); if (c) { BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2000u))); goto L_1578f4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2000u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x7b4u))); if (call.callGuest(8, 0x1d8da8u, 0x1578e0u)) return; // inputFixAnalogValue__Fii
L_1578e0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) - BZ_W(2));
    BZ_D(2) = BZ_SD(2) < 106ll ? 1u : 0u;
    BZ_D(16) = BZ_D(2) ^ 0x1ull;
    { const bool c = BZ_D(16) == BZ_D(0); BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2000u))); if (c) { goto L_157914; } }
L_1578f4:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(8) = bozo::sx32(BZ_W(7) + 0x7d9u);
    BZ_D(5) = bozo::sx32(BZ_W(7) + 0x7b8u);
    BZ_D(6) = bozo::sx32(BZ_W(7) + 0x7bcu);
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x7d8u); if (call.callGuest(8, 0x1577c8u, 0x15790cu)) return; // playerTimeButtonPressed__7VehiclePiT1PcT3
L_15790c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2000u))); goto L_15794c;
L_157914:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(7) + 0x7dau))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(8) = bozo::sx32(BZ_W(7) + 0x7d9u); if (c) { goto L_157934; } }
    st<uint8_t>(call, (BZ_W(7) + 0x7d9u), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2000u)));
    st<uint8_t>(call, (BZ_W(2) + 0x7dau), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2000u)));
    BZ_D(8) = bozo::sx32(BZ_W(7) + 0x7d9u);
L_157934:;
    BZ_D(5) = bozo::sx32(BZ_W(7) + 0x7b8u);
    BZ_D(6) = bozo::sx32(BZ_W(7) + 0x7bcu);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x7d8u); if (call.callGuest(8, 0x157820u, 0x157948u)) return; // playerTimeButtonReleased__7VehiclePiT1PcT3
L_157948:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2000u)));
L_15794c:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(4) + 0x7d9u))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = BZ_D(0) < BZ_D(16) ? 1u : 0u; if (c) { goto L_157968; } }
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_15796c; } }
    st<uint8_t>(call, (BZ_W(4) + 0x7dau), static_cast<uint8_t>(BZ_W(2))); goto L_15796c;
L_157968:;
    BZ_D(3) = BZ_D(0) + BZ_D(0);
L_15796c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(2) = BZ_D(3) + BZ_D(0);
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x157878, 0x15789cu, 0x1578b8u, 0x1578c4u, 0x1578c8u, 0x1578e0u, 0x1578f4u, 0x15790cu, 0x157914u, 0x157934u, 0x157948u, 0x15794cu, 0x157968u, 0x15796cu);

// playerCheckForXDoubleTap__7Vehicle
TMB_ROUTINE(0x157988, "playerCheckForXDoubleTap__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1579acu: goto L_1579ac;
    case 0x1579d0u: goto L_1579d0;
    case 0x1579d8u: goto L_1579d8;
    case 0x1579fcu: goto L_1579fc;
    case 0x157a10u: goto L_157a10;
    case 0x157a14u: goto L_157a14;
    case 0x157a30u: goto L_157a30;
    case 0x157a34u: goto L_157a34;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4000u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2000u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x7b4u))); if (call.callGuest(8, 0x1d8770u, 0x1579acu)) return; // inputGetInput__Fii
L_1579ac:;
    BZ_D(17) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_D(17) == BZ_D(0); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_1579d8; } }
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2000u)));
    BZ_D(8) = bozo::sx32(BZ_W(7) + 0x7dfu);
    BZ_D(5) = bozo::sx32(BZ_W(7) + 0x7c8u);
    BZ_D(6) = bozo::sx32(BZ_W(7) + 0x7ccu);
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x7deu); if (call.callGuest(8, 0x1577c8u, 0x1579d0u)) return; // playerTimeButtonPressed__7VehiclePiT1PcT3
L_1579d0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2000u))); goto L_157a14;
L_1579d8:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2000u)));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(7) + 0x7e0u))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(8) = bozo::sx32(BZ_W(7) + 0x7dfu); if (c) { goto L_1579fc; } }
    st<uint8_t>(call, (BZ_W(7) + 0x7dfu), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2000u)));
    st<uint8_t>(call, (BZ_W(2) + 0x7e0u), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2000u)));
    BZ_D(8) = bozo::sx32(BZ_W(7) + 0x7dfu);
L_1579fc:;
    BZ_D(5) = bozo::sx32(BZ_W(7) + 0x7c8u);
    BZ_D(6) = bozo::sx32(BZ_W(7) + 0x7ccu);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x7deu); if (call.callGuest(8, 0x157820u, 0x157a10u)) return; // playerTimeButtonReleased__7VehiclePiT1PcT3
L_157a10:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2000u)));
L_157a14:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(4) + 0x7dfu))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = BZ_D(0) < BZ_D(17) ? 1u : 0u; if (c) { goto L_157a30; } }
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_157a34; } }
    st<uint8_t>(call, (BZ_W(4) + 0x7e0u), static_cast<uint8_t>(BZ_W(2))); goto L_157a34;
L_157a30:;
    BZ_D(3) = BZ_D(0) + BZ_D(0);
L_157a34:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(2) = BZ_D(3) + BZ_D(0);
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x157988, 0x1579acu, 0x1579d0u, 0x1579d8u, 0x1579fcu, 0x157a10u, 0x157a14u, 0x157a30u, 0x157a34u);

}
