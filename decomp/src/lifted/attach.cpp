// TMB decompilation: attach, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// attachInit__7Vehicle
TMB_ROUTINE(0x108350, "attachInit__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x108388u: goto L_108388;
    case 0x1083a0u: goto L_1083a0;
    case 0x1083b8u: goto L_1083b8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_F(20));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(19) = bozo::sx32(BZ_W(18) + 0x2770u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x3u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(16) = bozo::sx32(BZ_W(18) + 0x1a90u);
    BZ_F(20) = BZ_W(0);
    st<uint32_t>(call, BZ_W(16), BZ_W(0));
L_108388:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x10u);
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(20);
    BZ_F(14) = BZ_F(20);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0xf0u); if (call.callGuest(8, 0x1dc008u, 0x1083a0u)) return; // mathfSetFVector__FP8_fvectorfff
L_1083a0:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0xffffffffu);
    { const bool c = BZ_SD(17) >= 0; if (c) { st<uint32_t>(call, BZ_W(16), BZ_W(0)); if (call.checkpoint(32, 0x108388u)) return; goto L_108388; } }
    st<uint32_t>(call, (BZ_W(18) + 0x201cu), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(19) + 0x88u);
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x22u);
L_1083b8:;
    st<uint32_t>(call, BZ_W(2), BZ_W(0));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffffcu);
    { const bool c = BZ_SD(17) >= 0;  if (c) { if (call.checkpoint(32, 0x1083b8u)) return; goto L_1083b8; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x50u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x108350, 0x108388u, 0x1083a0u, 0x1083b8u);

// attachAdd__7VehicleiP9_hierhead
TMB_ROUTINE(0x1083f8, "attachAdd__7VehicleiP9_hierhead", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x108420u: goto L_108420;
    case 0x108444u: goto L_108444;
    case 0x108474u: goto L_108474;
    case 0x108490u: goto L_108490;
    case 0x1084c0u: goto L_1084c0;
    case 0x1084c8u: goto L_1084c8;
    case 0x1084f8u: goto L_1084f8;
    case 0x108500u: goto L_108500;
    case 0x108534u: goto L_108534;
    case 0x108568u: goto L_108568;
    case 0x10859cu: goto L_10859c;
    case 0x1085d0u: goto L_1085d0;
    case 0x1085f4u: goto L_1085f4;
    case 0x108614u: goto L_108614;
    case 0x108640u: goto L_108640;
    case 0x108668u: goto L_108668;
    case 0x108680u: goto L_108680;
    case 0x1086a0u: goto L_1086a0;
    case 0x1086a8u: goto L_1086a8;
    case 0x1086c8u: goto L_1086c8;
    case 0x1086f0u: goto L_1086f0;
    case 0x1086f8u: goto L_1086f8;
    case 0x108718u: goto L_108718;
    case 0x108734u: goto L_108734;
    case 0x108754u: goto L_108754;
    case 0x108764u: goto L_108764;
    case 0x108768u: goto L_108768;
    case 0x10876cu: goto L_10876c;
    case 0x108770u: goto L_108770;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(2) = BZ_SD(5) < 5ll ? 1u : 0u;
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = BZ_D(4) + BZ_D(0); if (c) { goto L_108420; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x108778u); return; /* attachAddTire__7VehicleiP9_hierhead */
L_108420:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u);
    { const bool c = BZ_D(5) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7u); if (c) { goto L_108444; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(5) = BZ_D(6) + BZ_D(0);
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x108808u); return; /* attachAddShadow__7VehicleP9_hierhead */
L_108444:;
    { const bool c = BZ_D(5) != BZ_D(2); BZ_D(2) = BZ_SD(5) < 12ll ? 1u : 0u; if (c) { goto L_108474; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x6u);
    BZ_D(2) = BZ_D(4) & 0x3full;
    { const bool c = BZ_D(2) != BZ_D(3); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_10876c; } }
    BZ_D(2) = bozo::sx32(BZ_W(4) >> 5);
    BZ_D(2) = BZ_D(2) & 0x1ffcull;
    BZ_D(2) = bozo::sx32(BZ_W(16) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(2) + 0x2770u), BZ_W(6)); goto L_10876c;
L_108474:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x11u); if (c) { goto L_108490; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x108908u); return; /* attachAddFodderParts__7VehicleiP9_hierhead */
L_108490:;
    { const bool c = BZ_D(5) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x12u); if (c) { goto L_1084c8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(3) = 0x30000ull;
    BZ_D(3) = BZ_D(3) | 0xffbfull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1fu);
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    { const bool c = BZ_D(2) != BZ_D(4); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_10876c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::destructibles)));
    BZ_D(5) = BZ_D(6) + BZ_D(0); if (call.callGuest(8, 0x1253e0u, 0x1084c0u)) return; // AddVehicleDestruct__13DestructiblesP9_hierhead
L_1084c0:;
    st<uint32_t>(call, (BZ_W(16) + 0x2068u), BZ_W(2)); goto L_108768;
L_1084c8:;
    { const bool c = BZ_D(5) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x13u); if (c) { goto L_108500; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(3) = 0x30000ull;
    BZ_D(3) = BZ_D(3) | 0xffbfull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1fu);
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    { const bool c = BZ_D(2) != BZ_D(4); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_10876c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::destructibles)));
    BZ_D(5) = BZ_D(6) + BZ_D(0); if (call.callGuest(8, 0x1253e0u, 0x1084f8u)) return; // AddVehicleDestruct__13DestructiblesP9_hierhead
L_1084f8:;
    st<uint32_t>(call, (BZ_W(16) + 0x206cu), BZ_W(2)); goto L_108768;
L_108500:;
    { const bool c = BZ_D(5) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x14u); if (c) { goto L_108534; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1e0u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_10876c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x6u);
    BZ_D(2) = BZ_D(2) & 0x3full;
    { const bool c = BZ_D(2) == BZ_D(3); if (c) { st<uint32_t>(call, (BZ_W(16) + 0x2058u), BZ_W(6)); goto L_10876c; } }
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29)); goto L_108770;
L_108534:;
    { const bool c = BZ_D(5) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x15u); if (c) { goto L_108568; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1e0u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_10876c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x6u);
    BZ_D(2) = BZ_D(2) & 0x3full;
    { const bool c = BZ_D(2) == BZ_D(3); if (c) { st<uint32_t>(call, (BZ_W(16) + 0x205cu), BZ_W(6)); goto L_10876c; } }
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29)); goto L_108770;
L_108568:;
    { const bool c = BZ_D(5) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x16u); if (c) { goto L_10859c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1e0u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_10876c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x6u);
    BZ_D(2) = BZ_D(2) & 0x3full;
    { const bool c = BZ_D(2) == BZ_D(3); if (c) { st<uint32_t>(call, (BZ_W(16) + 0x2060u), BZ_W(6)); goto L_10876c; } }
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29)); goto L_108770;
L_10859c:;
    { const bool c = BZ_D(5) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x18u); if (c) { goto L_1085d0; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1e0u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_10876c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x6u);
    BZ_D(2) = BZ_D(2) & 0x3full;
    { const bool c = BZ_D(2) == BZ_D(3); if (c) { st<uint32_t>(call, (BZ_W(16) + 0x2064u), BZ_W(6)); goto L_10876c; } }
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29)); goto L_108770;
L_1085d0:;
    { const bool c = BZ_D(5) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xdu); if (c) { goto L_1085f4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x6u);
    BZ_D(2) = BZ_D(2) & 0x3full;
    { const bool c = BZ_D(2) == BZ_D(3); if (c) { st<uint32_t>(call, (BZ_W(16) + 0x27a4u), BZ_W(6)); goto L_108768; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); goto L_10876c;
L_1085f4:;
    { const bool c = BZ_D(5) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xeu); if (c) { goto L_108614; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(5) = BZ_D(6) + BZ_D(0);
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x108998u); return; /* attachAddTurbo__7VehicleP9_hierhead */
L_108614:;
    { const bool c = BZ_D(5) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xfu); if (c) { goto L_108640; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(3) = 0x30000ull;
    BZ_D(3) = BZ_D(3) | 0xff80ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x80u);
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    { const bool c = BZ_D(2) != BZ_D(4); if (c) { st<uint32_t>(call, (BZ_W(16) + 0x2044u), BZ_W(6)); goto L_108768; } }
    st<uint32_t>(call, (BZ_W(16) + 0x2048u), BZ_W(6)); goto L_108668;
L_108640:;
    { const bool c = BZ_D(5) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x19u); if (c) { goto L_108680; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(3) = 0x30000ull;
    BZ_D(3) = BZ_D(3) | 0xff80ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x80u);
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    { const bool c = BZ_D(2) != BZ_D(4); if (c) { st<uint32_t>(call, (BZ_W(16) + 0x204cu), BZ_W(6)); goto L_108768; } }
    st<uint32_t>(call, (BZ_W(16) + 0x2050u), BZ_W(6));
L_108668:;
    BZ_D(3) = 0xfffffffffffc0000ull;
    BZ_D(3) = BZ_D(3) | 0x7full;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    st<uint32_t>(call, BZ_W(6), BZ_W(2)); goto L_108768;
L_108680:;
    { const bool c = BZ_D(5) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1au); if (c) { goto L_1086a8; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x120u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xc0u); if (c) { goto L_1086a0; } }
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1au); if (c) { goto L_1086a8; } }
L_1086a0:;
    st<uint32_t>(call, (BZ_W(16) + 0x2430u), BZ_W(6)); goto L_108768;
L_1086a8:;
    { const bool c = BZ_D(5) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1cu); if (c) { goto L_1086c8; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x120u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1cu); if (c) { goto L_1086c8; } }
    st<uint32_t>(call, (BZ_W(16) + 0x24c8u), BZ_W(6)); goto L_108768;
L_1086c8:;
    { const bool c = BZ_D(5) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1eu); if (c) { goto L_108718; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1c0u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x140u); if (c) { goto L_1086f0; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1e0u); if (c) { goto L_1086f0; } }
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x60u); if (c) { goto L_1086f8; } }
L_1086f0:;
    st<uint32_t>(call, (BZ_W(16) + 0x1ec8u), BZ_W(6)); goto L_108768;
L_1086f8:;
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x100u); if (c) { goto L_108764; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x120u); if (c) { goto L_108764; } }
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_10876c; } }
    st<uint32_t>(call, (BZ_W(16) + 0x23e0u), BZ_W(6)); goto L_10876c;
L_108718:;
    { const bool c = BZ_D(5) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1fu); if (c) { goto L_108734; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x10u)));
    st<uint32_t>(call, (BZ_W(16) + 0x2054u), BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x20u)));
    st<uint32_t>(call, (BZ_W(16) + 0x2054u), BZ_W(2)); goto L_108768;
L_108734:;
    { const bool c = BZ_D(5) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_10876c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x100u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x20u); if (c) { goto L_108754; } }
    st<uint32_t>(call, (BZ_W(16) + 0x23e4u), BZ_W(6)); goto L_10876c;
L_108754:;
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { st<uint32_t>(call, (BZ_W(16) + 0x23e0u), BZ_W(6)); goto L_108768; } }
    st<uint32_t>(call, (BZ_W(16) + 0x2444u), BZ_W(6)); goto L_108768;
L_108764:;
    st<uint32_t>(call, (BZ_W(16) + 0x23e0u), BZ_W(6));
L_108768:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
L_10876c:;
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
L_108770:;
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1083f8, 0x108420u, 0x108444u, 0x108474u, 0x108490u, 0x1084c0u, 0x1084c8u, 0x1084f8u, 0x108500u, 0x108534u, 0x108568u, 0x10859cu, 0x1085d0u, 0x1085f4u, 0x108614u, 0x108640u, 0x108668u, 0x108680u, 0x1086a0u, 0x1086a8u, 0x1086c8u, 0x1086f0u, 0x1086f8u, 0x108718u, 0x108734u, 0x108754u, 0x108764u, 0x108768u, 0x10876cu, 0x108770u);

// attachAddTire__7VehicleiP9_hierhead
TMB_ROUTINE(0x108778, "attachAddTire__7VehicleiP9_hierhead", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1087acu: goto L_1087ac;
    case 0x1087d8u: goto L_1087d8;
    case 0x1087e8u: goto L_1087e8;
    case 0x108800u: goto L_108800;
    default: break;
    }
    BZ_D(3) = BZ_D(4) + BZ_D(0);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(4) = BZ_D(5) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(5) = BZ_D(7) & 0x3full;
    { const bool c = BZ_D(5) == BZ_D(2);  if (c) { goto L_1087ac; } }
    BZ_D(4) = 0x4e0000ull;
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x20a4u)));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x20a8u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4968u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x4u); call.tailGuest(0x21d1c8u); return;
L_1087ac:;
    { const bool c = BZ_D(6) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(4) + 0xffffffffu); if (c) { goto L_108800; } }
    BZ_D(2) = 0x30000ull;
    BZ_D(2) = BZ_D(2) | 0xff80ull;
    BZ_D(2) = BZ_D(7) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_1087e8; } }
    { const bool c = BZ_D(5) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_1087d8; } }
    { st<uint32_t>(call, (BZ_W(3) + 0x1ec0u), BZ_W(6)); return; }
L_1087d8:;
    { const bool c = BZ_D(5) != BZ_D(2);  if (c) { goto L_108800; } }
    { st<uint32_t>(call, (BZ_W(3) + 0x1ec4u), BZ_W(6)); return; }
L_1087e8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xf0u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(6) + 0x48u));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(5), BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(2) + 0x1b10u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(2) + 0x1a90u), BZ_W(6));
L_108800:;
    { return; }
}
TMB_RESUMES(0x108778, 0x1087acu, 0x1087d8u, 0x1087e8u, 0x108800u);

// attachAddShadow__7VehicleP9_hierhead
TMB_ROUTINE(0x108808, "attachAddShadow__7VehicleP9_hierhead", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x108858u: goto L_108858;
    case 0x108888u: goto L_108888;
    case 0x108890u: goto L_108890;
    case 0x1088b0u: goto L_1088b0;
    case 0x1088b8u: goto L_1088b8;
    case 0x1088c0u: goto L_1088c0;
    case 0x1088dcu: goto L_1088dc;
    case 0x1088e8u: goto L_1088e8;
    case 0x1088f4u: goto L_1088f4;
    case 0x1088f8u: goto L_1088f8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(5) = BZ_D(3) & 0x3full;
    { const bool c = BZ_D(5) == BZ_D(2); BZ_D(16) = BZ_D(4) + BZ_D(0); if (c) { goto L_108858; } }
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a4u)));
    BZ_D(4) = 0x4e0000ull;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x49b0u);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); call.tailGuest(0x21d1c8u); return;
L_108858:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1c0u);
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1e0u); if (c) { goto L_108890; } }
    BZ_D(2) = 0x30000ull;
    BZ_D(2) = BZ_D(2) | 0xff80ull;
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1e0u); if (c) { goto L_108890; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x15e388u, 0x108888u)) return; // shadowRockLoader2nd__7VehicleP9_hierhead
L_108888:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); goto L_1088f8;
L_108890:;
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(2) = 0x30000ull; if (c) { goto L_1088b8; } }
    BZ_D(2) = BZ_D(2) | 0xff80ull;
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_1088b8; } }
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x15e490u, 0x1088b0u)) return; // shadowMinion2nd__7VehicleP9_hierhead
L_1088b0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); goto L_1088f8;
L_1088b8:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x11ffb8u, 0x1088c0u)) return; // dbGetCSForModel__FP9_hierhead
L_1088c0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20u)));
    st<uint32_t>(call, (BZ_W(16) + 0x201cu), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(2) = BZ_D(2) & 0x3full;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(16) + 0x2020u), BZ_W(0)); goto L_1088dc; } }
    st<uint32_t>(call, (BZ_W(16) + 0x2020u), BZ_W(4));
L_1088dc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x201cu)));
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d4f28u, 0x1088e8u)) return; // hierSetCsDrawMe__FP3_csUc
L_1088e8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x201cu)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1db098u, 0x1088f4u)) return; // mathfUnitMatrix__FPA3_f
L_1088f4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
L_1088f8:;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x108808, 0x108858u, 0x108888u, 0x108890u, 0x1088b0u, 0x1088b8u, 0x1088c0u, 0x1088dcu, 0x1088e8u, 0x1088f4u, 0x1088f8u);

// attachAddFodderParts__7VehicleiP9_hierhead
TMB_ROUTINE(0x108908, "attachAddFodderParts__7VehicleiP9_hierhead", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x108924u: goto L_108924;
    case 0x108954u: goto L_108954;
    case 0x108968u: goto L_108968;
    case 0x10897cu: goto L_10897c;
    case 0x108990u: goto L_108990;
    default: break;
    }
    BZ_D(7) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x8u);
    { const bool c = BZ_D(5) != BZ_D(2); BZ_D(4) = BZ_D(6) + BZ_D(0); if (c) { goto L_108924; } }
    st<uint32_t>(call, (BZ_W(7) + 0x2028u), BZ_W(4));
    BZ_D(5) = BZ_D(0) + BZ_D(0); call.jumpGuest(0x1d4ff8u); return; /* hierSetSwitch__FP11_hierswitchi */
L_108924:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x9u);
    { const bool c = BZ_D(5) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xau); if (c) { goto L_108968; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(2) = 0x30000ull;
    BZ_D(2) = BZ_D(2) | 0xff80ull;
    BZ_D(3) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x80u); if (c) { goto L_108954; } }
    st<uint32_t>(call, (BZ_W(7) + 0x202cu), BZ_W(4));
    BZ_D(5) = BZ_D(0) + BZ_D(0); call.jumpGuest(0x1d4ff8u); return; /* hierSetSwitch__FP11_hierswitchi */
L_108954:;
    { const bool c = BZ_D(3) != BZ_D(2);  if (c) { goto L_108990; } }
    st<uint32_t>(call, (BZ_W(7) + 0x2030u), BZ_W(4));
    BZ_D(5) = BZ_D(0) + BZ_D(0); call.jumpGuest(0x1d4ff8u); return; /* hierSetSwitch__FP11_hierswitchi */
L_108968:;
    { const bool c = BZ_D(5) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xbu); if (c) { goto L_10897c; } }
    st<uint32_t>(call, (BZ_W(7) + 0x2034u), BZ_W(4));
    BZ_D(5) = BZ_D(0) + BZ_D(0); call.jumpGuest(0x1d4ff8u); return; /* hierSetSwitch__FP11_hierswitchi */
L_10897c:;
    { const bool c = BZ_D(5) != BZ_D(2);  if (c) { goto L_108990; } }
    st<uint32_t>(call, (BZ_W(7) + 0x2038u), BZ_W(4));
    BZ_D(5) = BZ_D(0) + BZ_D(0); call.jumpGuest(0x1d4ff8u); return; /* hierSetSwitch__FP11_hierswitchi */
L_108990:;
    { return; }
}
TMB_RESUMES(0x108908, 0x108924u, 0x108954u, 0x108968u, 0x10897cu, 0x108990u);

// attachAddTurbo__7VehicleP9_hierhead
TMB_ROUTINE(0x108998, "attachAddTurbo__7VehicleP9_hierhead", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1089f8u: goto L_1089f8;
    case 0x108aacu: goto L_108aac;
    case 0x108ab8u: goto L_108ab8;
    case 0x108ae0u: goto L_108ae0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x3u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(3) = bozo::sx32(BZ_W(17) + 0x203cu);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x203cu)));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x10u)));
    BZ_D(16) = BZ_D(0) < BZ_D(4) ? 1u : 0u;
    BZ_D(2) = bozo::sx32(BZ_W(16) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, BZ_W(3), BZ_W(5));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(7)));
    BZ_D(5) = BZ_D(2) & 0x3full;
    { const bool c = BZ_D(5) != BZ_D(6); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_1089f8; } }
    BZ_D(3) = bozo::sx32(BZ_W(16) << 4);
    BZ_D(4) = bozo::sx32(BZ_W(7) + 0x10u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x2cd0u);
    BZ_D(3) = bozo::sx32(BZ_W(17) + BZ_W(3));
    ld128(call, BZ_W(4), &BZ_Q(2));
    st128(call, BZ_W(3), &BZ_Q(2));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
L_1089f8:;
    { const bool c = BZ_D(5) != BZ_D(2); if (c) { BZ_D(16) = bozo::sx32(BZ_W(16) << 6); goto L_108aac; } }
    BZ_D(3) = bozo::sx32(BZ_W(16) << 4);
    BZ_D(5) = bozo::sx32(BZ_W(7) + 0x40u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x2cd0u);
    BZ_D(3) = bozo::sx32(BZ_W(17) + BZ_W(3));
    ld128(call, BZ_W(5), &BZ_Q(2));
    st128(call, BZ_W(3), &BZ_Q(2));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(7) + 0x10u));
    BZ_D(4) = bozo::sx32(BZ_W(16) << 6);
    BZ_D(4) = bozo::sx32(BZ_W(17) + BZ_W(4));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(3) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(4) + 0x2c50u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(7) + 0x14u));
    st<uint32_t>(call, (BZ_W(4) + 0x2c54u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(7) + 0x18u));
    st<uint32_t>(call, (BZ_W(4) + 0x2c58u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(7) + 0x1cu));
    st<uint32_t>(call, (BZ_W(4) + 0x2c5cu), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(7) + 0x30u));
    st<uint32_t>(call, (BZ_W(4) + 0x2c60u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(7) + 0x34u));
    st<uint32_t>(call, (BZ_W(4) + 0x2c64u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(7) + 0x38u));
    st<uint32_t>(call, (BZ_W(4) + 0x2c68u), BZ_F(1));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(7) + 0x3cu));
    st<uint32_t>(call, (BZ_W(4) + 0x2c6cu), BZ_F(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(7) + 0x20u));
    BZ_F(0) = BZ_F(0) ^ 0x80000000u;
    st<uint32_t>(call, (BZ_W(4) + 0x2c70u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(7) + 0x24u));
    BZ_F(1) = BZ_F(1) ^ 0x80000000u;
    st<uint32_t>(call, (BZ_W(4) + 0x2c74u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(7) + 0x28u));
    BZ_F(0) = BZ_F(0) ^ 0x80000000u;
    st<uint32_t>(call, (BZ_W(4) + 0x2c78u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(7) + 0x2cu));
    st<uint32_t>(call, (BZ_W(4) + 0x2c8cu), BZ_F(3));
    BZ_F(1) = BZ_F(1) ^ 0x80000000u;
    st<uint32_t>(call, (BZ_W(4) + 0x2c80u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(4) + 0x2c84u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(4) + 0x2c88u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(4) + 0x2c7cu), BZ_F(1)); goto L_108ae0;
L_108aac:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x2c50u);
    BZ_D(4) = bozo::sx32(BZ_W(17) + BZ_W(4)); if (call.callGuest(8, 0x1db0f0u, 0x108ab8u)) return;
L_108ab8:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(16) = bozo::sx32(BZ_W(17) + BZ_W(16));
    BZ_D(1) = 0xffffffffbf800000ull;
    BZ_F(0) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(16) + 0x2c68u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0x2c74u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x2c78u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x2c64u), BZ_W(0));
L_108ae0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x108998, 0x1089f8u, 0x108aacu, 0x108ab8u, 0x108ae0u);

}
