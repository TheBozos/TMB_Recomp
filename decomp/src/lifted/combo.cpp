// TMB decompilation: combo, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// Update__5ComboP7Vehicle
TMB_ROUTINE(0x11c750, "Update__5ComboP7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x11c784u: goto L_11c784;
    case 0x11c798u: goto L_11c798;
    case 0x11c7acu: goto L_11c7ac;
    case 0x11c7c0u: goto L_11c7c0;
    case 0x11c7d4u: goto L_11c7d4;
    case 0x11c7e8u: goto L_11c7e8;
    case 0x11c7fcu: goto L_11c7fc;
    case 0x11c810u: goto L_11c810;
    case 0x11c824u: goto L_11c824;
    case 0x11c838u: goto L_11c838;
    case 0x11c84cu: goto L_11c84c;
    case 0x11c860u: goto L_11c860;
    case 0x11c874u: goto L_11c874;
    case 0x11c888u: goto L_11c888;
    case 0x11c8a4u: goto L_11c8a4;
    case 0x11c8e4u: goto L_11c8e4;
    case 0x11c90cu: goto L_11c90c;
    case 0x11c92cu: goto L_11c92c;
    case 0x11c940u: goto L_11c940;
    case 0x11c94cu: goto L_11c94c;
    case 0x11c974u: goto L_11c974;
    case 0x11c994u: goto L_11c994;
    case 0x11c9a8u: goto L_11c9a8;
    case 0x11c9c4u: goto L_11c9c4;
    case 0x11c9d8u: goto L_11c9d8;
    case 0x11c9ecu: goto L_11c9ec;
    case 0x11ca00u: goto L_11ca00;
    case 0x11ca38u: goto L_11ca38;
    case 0x11ca4cu: goto L_11ca4c;
    case 0x11ca60u: goto L_11ca60;
    case 0x11ca74u: goto L_11ca74;
    case 0x11ca88u: goto L_11ca88;
    case 0x11caa8u: goto L_11caa8;
    case 0x11cb20u: goto L_11cb20;
    case 0x11cb40u: goto L_11cb40;
    case 0x11cb78u: goto L_11cb78;
    case 0x11cb90u: goto L_11cb90;
    case 0x11cb94u: goto L_11cb94;
    case 0x11cb9cu: goto L_11cb9c;
    case 0x11cba4u: goto L_11cba4;
    case 0x11cc10u: goto L_11cc10;
    case 0x11cc18u: goto L_11cc18;
    case 0x11cc20u: goto L_11cc20;
    case 0x11cc3cu: goto L_11cc3c;
    case 0x11cc54u: goto L_11cc54;
    case 0x11cc58u: goto L_11cc58;
    case 0x11cc68u: goto L_11cc68;
    case 0x11cc70u: goto L_11cc70;
    case 0x11cc78u: goto L_11cc78;
    case 0x11cc80u: goto L_11cc80;
    case 0x11cc88u: goto L_11cc88;
    case 0x11cca0u: goto L_11cca0;
    case 0x11cca8u: goto L_11cca8;
    case 0x11ccb8u: goto L_11ccb8;
    case 0x11ccc0u: goto L_11ccc0;
    case 0x11ccc8u: goto L_11ccc8;
    case 0x11ccd0u: goto L_11ccd0;
    case 0x11ccd8u: goto L_11ccd8;
    case 0x11cd5cu: goto L_11cd5c;
    case 0x11cd70u: goto L_11cd70;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, BZ_W(16), BZ_W(0));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x10u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(2)); if (call.callGuest(8, 0x1d8770u, 0x11c784u)) return; // inputGetInput__Fii
L_11c784:;
    BZ_D(2) = BZ_D(0) < BZ_D(2) ? 1u : 0u;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    st<uint32_t>(call, BZ_GP(sym::upPressed), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x40u); if (call.callGuest(8, 0x1d8770u, 0x11c798u)) return; // inputGetInput__Fii
L_11c798:;
    BZ_D(2) = BZ_D(0) < BZ_D(2) ? 1u : 0u;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    st<uint32_t>(call, BZ_GP(sym::downPressed), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x80u); if (call.callGuest(8, 0x1d8770u, 0x11c7acu)) return; // inputGetInput__Fii
L_11c7ac:;
    BZ_D(2) = BZ_D(0) < BZ_D(2) ? 1u : 0u;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    st<uint32_t>(call, BZ_GP(sym::leftPressed), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x20u); if (call.callGuest(8, 0x1d8770u, 0x11c7c0u)) return; // inputGetInput__Fii
L_11c7c0:;
    BZ_D(2) = BZ_D(0) < BZ_D(2) ? 1u : 0u;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    st<uint32_t>(call, BZ_GP(sym::rightPressed), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1000u); if (call.callGuest(8, 0x1d8770u, 0x11c7d4u)) return; // inputGetInput__Fii
L_11c7d4:;
    BZ_D(2) = BZ_D(0) < BZ_D(2) ? 1u : 0u;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    st<uint32_t>(call, BZ_GP(sym::trianglePressed), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2000u); if (call.callGuest(8, 0x1d8770u, 0x11c7e8u)) return; // inputGetInput__Fii
L_11c7e8:;
    BZ_D(2) = BZ_D(0) < BZ_D(2) ? 1u : 0u;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    st<uint32_t>(call, BZ_GP(sym::circlePressed), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4000u); if (call.callGuest(8, 0x1d8770u, 0x11c7fcu)) return; // inputGetInput__Fii
L_11c7fc:;
    BZ_D(2) = BZ_D(0) < BZ_D(2) ? 1u : 0u;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    st<uint32_t>(call, BZ_GP(sym::xPressed), BZ_W(2));
    BZ_D(4) = BZ_D(0) | 0x8000ull; if (call.callGuest(8, 0x1d8770u, 0x11c810u)) return; // inputGetInput__Fii
L_11c810:;
    BZ_D(2) = BZ_D(0) < BZ_D(2) ? 1u : 0u;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    st<uint32_t>(call, BZ_GP(sym::squarePressed), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x400u); if (call.callGuest(8, 0x1d8770u, 0x11c824u)) return; // inputGetInput__Fii
L_11c824:;
    BZ_D(3) = BZ_D(0) < BZ_D(2) ? 1u : 0u;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    st<uint32_t>(call, BZ_GP(sym::L1Pressed), BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x100u); if (call.callGuest(8, 0x1d8770u, 0x11c838u)) return; // inputGetInput__Fii
L_11c838:;
    BZ_D(2) = BZ_D(0) < BZ_D(2) ? 1u : 0u;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    st<uint32_t>(call, BZ_GP(sym::L2Pressed), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x800u); if (call.callGuest(8, 0x1d8770u, 0x11c84cu)) return; // inputGetInput__Fii
L_11c84c:;
    BZ_D(2) = BZ_D(0) < BZ_D(2) ? 1u : 0u;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    st<uint32_t>(call, BZ_GP(sym::R1Pressed), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x200u); if (call.callGuest(8, 0x1d8770u, 0x11c860u)) return; // inputGetInput__Fii
L_11c860:;
    BZ_D(2) = BZ_D(0) < BZ_D(2) ? 1u : 0u;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    st<uint32_t>(call, BZ_GP(sym::R2Pressed), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d8770u, 0x11c874u)) return; // inputGetInput__Fii
L_11c874:;
    BZ_D(2) = BZ_D(0) < BZ_D(2) ? 1u : 0u;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    st<uint32_t>(call, BZ_GP(sym::selectPressed), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x1d8770u, 0x11c888u)) return; // inputGetInput__Fii
L_11c888:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1cu)));
    st<uint32_t>(call, BZ_GP(sym::leftButtonPressed), BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    BZ_D(2) = BZ_SD(3) < 60ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x1cu), BZ_W(3)); if (c) { goto L_11c8a4; } }
    st<uint32_t>(call, (BZ_W(16) + 0x1cu), BZ_W(0));
L_11c8a4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1cu)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::upPressed)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::downPressed)));
    BZ_D(5) = bozo::sx32(BZ_W(16) + BZ_W(3));
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::leftPressed)));
    st<uint32_t>(call, (BZ_W(5) + 0x34u), BZ_W(6));
    BZ_D(2) = BZ_D(5) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(2) + 0x124u), BZ_W(7));
    BZ_D(3) = BZ_D(5) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::rightPressed)));
    st<uint32_t>(call, (BZ_W(5) + 0x214u), BZ_W(8));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    st<uint32_t>(call, (BZ_W(3) + 0x304u), BZ_W(2)); if (call.callGuest(8, 0x1d8da8u, 0x11c8e4u)) return; // inputFixAnalogValue__Fii
L_11c8e4:;
    BZ_D(3) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = BZ_SD(3) < -126ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, BZ_GP(sym::joyStick), BZ_W(3)); if (c) { goto L_11c90c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1cu)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(16) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(2) + 0x5d4u), BZ_W(3)); goto L_11c940;
L_11c90c:;
    BZ_D(2) = BZ_SD(3) < 127ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1cu))); if (c) { goto L_11c92c; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(16) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(2) + 0x6c4u), BZ_W(3)); goto L_11c940;
L_11c92c:;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(16) + BZ_W(2));
    BZ_D(2) = BZ_D(3) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(3) + 0x5d4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x6c4u), BZ_W(0));
L_11c940:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u); if (call.callGuest(8, 0x1d8da8u, 0x11c94cu)) return; // inputFixAnalogValue__Fii
L_11c94c:;
    BZ_D(3) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = BZ_SD(3) < -126ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, BZ_GP(sym::joyStick), BZ_W(3)); if (c) { goto L_11c974; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1cu)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(16) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(2) + 0x3f4u), BZ_W(3)); goto L_11c9a8;
L_11c974:;
    BZ_D(2) = BZ_SD(3) < 127ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1cu))); if (c) { goto L_11c994; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(16) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(2) + 0x4e4u), BZ_W(3)); goto L_11c9a8;
L_11c994:;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(16) + BZ_W(2));
    BZ_D(2) = BZ_D(3) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(3) + 0x3f4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x4e4u), BZ_W(0));
L_11c9a8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xcu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::upPressed))); if (c) { goto L_11cba4; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_11c9c4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10u))); goto L_11ca88;
L_11c9c4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::downPressed)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_11c9d8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10u))); goto L_11ca88;
L_11c9d8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::leftPressed)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_11c9ec; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10u))); goto L_11ca88;
L_11c9ec:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::rightPressed)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_11ca00; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10u))); goto L_11ca88;
L_11ca00:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::L1Pressed)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::L2Pressed))); if (c) { goto L_11ca74; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::R1Pressed))); if (c) { goto L_11ca74; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::R2Pressed))); if (c) { goto L_11ca74; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::trianglePressed))); if (c) { goto L_11ca74; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::circlePressed))); if (c) { goto L_11ca38; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x5u); goto L_11ca88;
L_11ca38:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::xPressed))); if (c) { goto L_11ca4c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x6u); goto L_11ca88;
L_11ca4c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::squarePressed))); if (c) { goto L_11ca60; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x7u); goto L_11ca88;
L_11ca60:;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_11caa8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x8u); goto L_11ca88;
L_11ca74:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::selectPressed)));
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_11caa8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xdu);
L_11ca88:;
    BZ_D(2) = bozo::sx32(BZ_W(16) + BZ_W(2));
    st<uint8_t>(call, (BZ_W(2) + 0x18u), static_cast<uint8_t>(BZ_W(3)));
    st<uint32_t>(call, (BZ_W(16) + 0xcu), BZ_W(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10u)));
    st<uint32_t>(call, (BZ_W(16) + 0x14u), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::L1Pressed)));
    st<uint32_t>(call, (BZ_W(16) + 0x10u), BZ_W(2));
L_11caa8:;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::L2Pressed))); if (c) { goto L_11cc18; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::R1Pressed))); if (c) { goto L_11cc18; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::R2Pressed))); if (c) { goto L_11cc18; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x2080000ull; if (c) { goto L_11cc18; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x18u)));
    BZ_D(2) = BZ_D(2) | 0x808ull;
    { const bool c = BZ_D(3) == BZ_D(2); st<uint32_t>(call, (BZ_W(16) + 0x30u), BZ_W(0)); if (c) { goto L_11cb90; } }
    BZ_D(2) = BZ_SD(2) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = 0x6030000ull; if (c) { goto L_11cb40; } }
    BZ_D(2) = 0x50000ull;
    BZ_D(2) = BZ_D(2) | 0x505ull;
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = BZ_SD(2) < BZ_SD(3) ? 1u : 0u; if (c) { goto L_11cb90; } }
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = 0x50000ull; if (c) { goto L_11cb20; } }
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x304ull;
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = 0x10000ull; if (c) { goto L_11cb90; } }
    BZ_D(2) = BZ_D(2) | 0x707ull;
    { const bool c = BZ_D(3) == BZ_D(2); if (c) { st<uint32_t>(call, BZ_W(16), BZ_W(3)); goto L_11cb94; } }
     goto L_11cc18;
L_11cb20:;
    BZ_D(2) = BZ_D(2) | 0x707ull;
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = 0x1020000ull; if (c) { goto L_11cb90; } }
    BZ_D(2) = BZ_D(2) | 0x304ull;
    { const bool c = BZ_D(3) == BZ_D(2); if (c) { st<uint32_t>(call, BZ_W(16), BZ_W(3)); goto L_11cb94; } }
     goto L_11cc18;
L_11cb40:;
    BZ_D(2) = BZ_D(2) | 0x701ull;
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = BZ_SD(2) < BZ_SD(3) ? 1u : 0u; if (c) { goto L_11cb90; } }
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = 0x6080000ull; if (c) { goto L_11cb78; } }
    BZ_D(2) = 0x4030000ull;
    BZ_D(2) = BZ_D(2) | 0x705ull;
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = 0x6030000ull; if (c) { goto L_11cb90; } }
    BZ_D(2) = BZ_D(2) | 0x603ull;
    { const bool c = BZ_D(3) == BZ_D(2); if (c) { st<uint32_t>(call, BZ_W(16), BZ_W(3)); goto L_11cb94; } }
     goto L_11cc18;
L_11cb78:;
    BZ_D(2) = BZ_D(2) | 0x705ull;
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = 0x7010000ull; if (c) { goto L_11cb90; } }
    BZ_D(2) = BZ_D(2) | 0x701ull;
    { const bool c = BZ_D(3) != BZ_D(2);  if (c) { goto L_11cc18; } }
L_11cb90:;
    st<uint32_t>(call, BZ_W(16), BZ_W(3));
L_11cb94:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x11f828u, 0x11cb9cu)) return; // ClearSecretCode__5Combo
L_11cb9c:;
     goto L_11cc18;
L_11cba4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::leftPressed)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::rightPressed))); if (c) { goto L_11cc18; } }
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::upPressed))); if (c) { goto L_11cc18; } }
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::downPressed))); if (c) { goto L_11cc18; } }
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::selectPressed))); if (c) { goto L_11cc18; } }
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::L1Pressed))); if (c) { goto L_11cc18; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::L2Pressed))); if (c) { goto L_11cc10; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::R1Pressed))); if (c) { goto L_11cc10; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::R2Pressed))); if (c) { goto L_11cc10; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::xPressed))); if (c) { goto L_11cc10; } }
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::squarePressed))); if (c) { goto L_11cc18; } }
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::circlePressed))); if (c) { goto L_11cc18; } }
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::trianglePressed))); if (c) { goto L_11cc18; } }
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_11cc18; } }
L_11cc10:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(16) + 0xcu), BZ_W(2));
L_11cc18:;
     if (call.callGuest(8, 0x1f6a50u, 0x11cc20u)) return; // timerGetFieldsLastFrame__Fv
L_11cc20:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(2) = BZ_SD(3) < 31ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x14u), BZ_W(3)); if (c) { goto L_11cc3c; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x11f828u, 0x11cc3cu)) return; // ClearSecretCode__5Combo
L_11cc3c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10u)));
    BZ_D(2) = BZ_SD(2) < 4ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x30u))); goto L_11cc58; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x11f828u, 0x11cc54u)) return; // ClearSecretCode__5Combo
L_11cc54:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x30u)));
L_11cc58:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::leftPressed))); if (c) { goto L_11ccd8; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x11cd88u, 0x11cc68u)) return; // CheckShieldCombo__5Combo
L_11cc68:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x11d3e8u, 0x11cc70u)) return; // CheckCloakCombo__5Combo
L_11cc70:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x11d9d8u, 0x11cc78u)) return; // CheckFreezeCombo__5Combo
L_11cc78:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x11dcc0u, 0x11cc80u)) return; // CheckRearFireCombo__5Combo
L_11cc80:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x11dfa8u, 0x11cc88u)) return; // CheckDropMineCombo__5Combo
L_11cc88:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2140u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_11cca8; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x11e2f8u, 0x11cca0u)) return; // CheckGasCanCombo__5Combo
L_11cca0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2140u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_11cca8:;
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x28u))); goto L_11cd5c; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x11e5e8u, 0x11ccb8u)) return; // CheckSpecUpCombo__5Combo
L_11ccb8:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x11ea78u, 0x11ccc0u)) return; // CheckSpecDownCombo__5Combo
L_11ccc0:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x11ef08u, 0x11ccc8u)) return; // CheckSpecLeftCombo__5Combo
L_11ccc8:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x11f398u, 0x11ccd0u)) return; // CheckSpecRightCombo__5Combo
L_11ccd0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x28u))); goto L_11cd5c;
L_11ccd8:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x28u))); goto L_11cd5c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::rightPressed)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x28u))); goto L_11cd5c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::upPressed)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x28u))); goto L_11cd5c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::downPressed)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x28u))); goto L_11cd5c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::selectPressed)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x28u))); goto L_11cd5c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1cu)));
    BZ_D(4) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(16) + BZ_W(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x3f4u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x28u))); goto L_11cd5c; } }
    BZ_D(2) = BZ_D(3) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4e4u)));
    { const bool c = BZ_D(3) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x28u))); goto L_11cd5c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x5d4u)));
    { const bool c = BZ_D(3) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x28u))); goto L_11cd5c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6c4u)));
    { const bool c = BZ_D(3) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x28u))); goto L_11cd5c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(16) + 0x30u), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x28u)));
L_11cd5c:;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    BZ_D(3) = BZ_SD(2) < 1201ll ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x28u), BZ_W(2)); if (c) { goto L_11cd70; } }
    st<uint32_t>(call, (BZ_W(16) + 0x24u), BZ_W(0));
L_11cd70:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x11c750, 0x11c784u, 0x11c798u, 0x11c7acu, 0x11c7c0u, 0x11c7d4u, 0x11c7e8u, 0x11c7fcu, 0x11c810u, 0x11c824u, 0x11c838u, 0x11c84cu, 0x11c860u, 0x11c874u, 0x11c888u, 0x11c8a4u, 0x11c8e4u, 0x11c90cu, 0x11c92cu, 0x11c940u, 0x11c94cu, 0x11c974u, 0x11c994u, 0x11c9a8u, 0x11c9c4u, 0x11c9d8u, 0x11c9ecu, 0x11ca00u, 0x11ca38u, 0x11ca4cu, 0x11ca60u, 0x11ca74u, 0x11ca88u, 0x11caa8u, 0x11cb20u, 0x11cb40u, 0x11cb78u, 0x11cb90u, 0x11cb94u, 0x11cb9cu, 0x11cba4u, 0x11cc10u, 0x11cc18u, 0x11cc20u, 0x11cc3cu, 0x11cc54u, 0x11cc58u, 0x11cc68u, 0x11cc70u, 0x11cc78u, 0x11cc80u, 0x11cc88u, 0x11cca0u, 0x11cca8u, 0x11ccb8u, 0x11ccc0u, 0x11ccc8u, 0x11ccd0u, 0x11ccd8u, 0x11cd5cu, 0x11cd70u);

TMB_WAITS(0x11c750);
// CheckDropMineCombo__5Combo
TMB_ROUTINE(0x11dfa8, "CheckDropMineCombo__5Combo", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x11dfecu: goto L_11dfec;
    case 0x11e038u: goto L_11e038;
    case 0x11e03cu: goto L_11e03c;
    case 0x11e078u: goto L_11e078;
    case 0x11e0b0u: goto L_11e0b0;
    case 0x11e0dcu: goto L_11e0dc;
    case 0x11e0e8u: goto L_11e0e8;
    case 0x11e100u: goto L_11e100;
    case 0x11e104u: goto L_11e104;
    case 0x11e120u: goto L_11e120;
    case 0x11e158u: goto L_11e158;
    case 0x11e17cu: goto L_11e17c;
    case 0x11e194u: goto L_11e194;
    case 0x11e1d0u: goto L_11e1d0;
    case 0x11e1fcu: goto L_11e1fc;
    case 0x11e20cu: goto L_11e20c;
    case 0x11e248u: goto L_11e248;
    case 0x11e274u: goto L_11e274;
    case 0x11e280u: goto L_11e280;
    case 0x11e294u: goto L_11e294;
    case 0x11e298u: goto L_11e298;
    case 0x11e2d8u: goto L_11e2d8;
    case 0x11e2dcu: goto L_11e2dc;
    case 0x11e2e0u: goto L_11e2e0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::downPressed)));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(19) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(17) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x1cu))); if (c) { goto L_11e100; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x30u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(9) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::leftButtonPressed))); if (c) { goto L_11e104; } }
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1f6a50u, 0x11dfecu)) return; // timerGetFieldsLastFrame__Fv
L_11dfec:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x1cu)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x20u)));
    BZ_D(8) = bozo::sx32(BZ_W(18) + 0x214u);
    BZ_D(6) = bozo::sx32(BZ_W(7) + 0xffffffffu);
    BZ_D(5) = bozo::sx32(BZ_W(7) + 0x3bu);
    BZ_D(3) = BZ_SD(3) < BZ_SD(6) ? 1u : 0u;
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    if (BZ_D(3) == 0) BZ_D(6) = BZ_D(5);
    st<uint32_t>(call, (BZ_W(18) + 0x20u), BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(6) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_11e038; } }
    BZ_D(16) = BZ_D(6) + BZ_D(0);
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::leftButtonPressed))); goto L_11e078;
L_11e038:;
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::leftButtonPressed)));
L_11e03c:;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    BZ_D(2) = BZ_SD(4) < 20ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(6) = bozo::sx32(BZ_W(7) - BZ_W(4)); if (c) { goto L_11e078; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(6) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(6) + 0x3cu);
    if (BZ_D(2) == 0) BZ_D(6) = BZ_D(3);
    BZ_D(2) = bozo::sx32(BZ_W(6) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); if (c) { if (call.checkpoint(32, 0x11e03cu)) return; goto L_11e03c; } }
    BZ_D(16) = BZ_D(6) + BZ_D(0);
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x1u);
L_11e078:;
    { const bool c = BZ_D(19) == BZ_D(0); BZ_D(6) = bozo::sx32(BZ_W(16) + 0xffffffffu); if (c) { goto L_11e104; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(6) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x3bu);
    if (BZ_D(2) == 0) BZ_D(6) = BZ_D(3);
    BZ_D(5) = bozo::sx32(BZ_W(18) + 0x304u);
    BZ_D(2) = bozo::sx32(BZ_W(6) << 2);
    BZ_D(19) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); goto L_11e0dc;
L_11e0b0:;
    BZ_D(2) = BZ_SD(4) < 20ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(6) = bozo::sx32(BZ_W(16) - BZ_W(4)); if (c) { goto L_11e0e8; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(6) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(6) + 0x3cu);
    if (BZ_D(2) == 0) BZ_D(6) = BZ_D(3);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(6) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
L_11e0dc:;
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u); if (call.checkpoint(32, 0x11e0b0u)) return; goto L_11e0b0; } }
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x1u);
L_11e0e8:;
    { const bool c = BZ_D(19) == BZ_D(0); BZ_D(2) = BZ_SD(17) < 60ll ? 1u : 0u; if (c) { goto L_11e104; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_11e104; } }
    st<uint32_t>(call, (BZ_W(18) + 0x2cu), BZ_W(2)); goto L_11e104;
L_11e100:;
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::leftButtonPressed)));
L_11e104:;
    { const bool c = BZ_D(9) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2cu))); goto L_11e298; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x30u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2cu))); goto L_11e298; } }
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); if (call.callGuest(8, 0x1f6a50u, 0x11e120u)) return; // timerGetFieldsLastFrame__Fv
L_11e120:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x1cu)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x20u)));
    BZ_D(8) = bozo::sx32(BZ_W(18) + 0x4e4u);
    BZ_D(6) = bozo::sx32(BZ_W(7) + 0xffffffffu);
    BZ_D(5) = bozo::sx32(BZ_W(7) + 0x3bu);
    BZ_D(3) = BZ_SD(3) < BZ_SD(6) ? 1u : 0u;
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    if (BZ_D(3) == 0) BZ_D(6) = BZ_D(5);
    st<uint32_t>(call, (BZ_W(18) + 0x20u), BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(6) << 2);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); goto L_11e17c;
L_11e158:;
    BZ_D(2) = BZ_SD(4) < 15ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(6) = bozo::sx32(BZ_W(7) - BZ_W(4)); if (c) { goto L_11e194; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(6) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(6) + 0x3cu);
    if (BZ_D(2) == 0) BZ_D(6) = BZ_D(3);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(6) << 2);
L_11e17c:;
    BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u); if (call.checkpoint(32, 0x11e158u)) return; goto L_11e158; } }
    BZ_D(16) = BZ_D(6) + BZ_D(0);
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x1u);
L_11e194:;
    { const bool c = BZ_D(19) == BZ_D(0); BZ_D(6) = bozo::sx32(BZ_W(16) + 0xffffffffu); if (c) { goto L_11e294; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(6) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x3bu);
    if (BZ_D(2) == 0) BZ_D(6) = BZ_D(3);
    BZ_D(5) = bozo::sx32(BZ_W(18) + 0x5d4u);
    BZ_D(2) = bozo::sx32(BZ_W(6) << 2);
    BZ_D(19) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); goto L_11e1fc;
L_11e1d0:;
    BZ_D(2) = BZ_SD(4) < 15ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(6) = bozo::sx32(BZ_W(16) - BZ_W(4)); if (c) { goto L_11e20c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(6) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(6) + 0x3cu);
    if (BZ_D(2) == 0) BZ_D(6) = BZ_D(3);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(6) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
L_11e1fc:;
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u); if (call.checkpoint(32, 0x11e1d0u)) return; goto L_11e1d0; } }
    BZ_D(16) = BZ_D(6) + BZ_D(0);
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x1u);
L_11e20c:;
    { const bool c = BZ_D(19) == BZ_D(0); BZ_D(6) = bozo::sx32(BZ_W(16) + 0xffffffffu); if (c) { goto L_11e294; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(6) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x3bu);
    if (BZ_D(2) == 0) BZ_D(6) = BZ_D(3);
    BZ_D(5) = bozo::sx32(BZ_W(18) + 0x6c4u);
    BZ_D(2) = bozo::sx32(BZ_W(6) << 2);
    BZ_D(19) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); goto L_11e274;
L_11e248:;
    BZ_D(2) = BZ_SD(4) < 20ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(6) = bozo::sx32(BZ_W(16) - BZ_W(4)); if (c) { goto L_11e280; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(6) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(6) + 0x3cu);
    if (BZ_D(2) == 0) BZ_D(6) = BZ_D(3);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(6) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
L_11e274:;
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u); if (call.checkpoint(32, 0x11e248u)) return; goto L_11e248; } }
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x1u);
L_11e280:;
    { const bool c = BZ_D(19) == BZ_D(0); BZ_D(2) = BZ_SD(17) < 60ll ? 1u : 0u; if (c) { goto L_11e294; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_11e294; } }
    st<uint32_t>(call, (BZ_W(18) + 0x2cu), BZ_W(2));
L_11e294:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2cu)));
L_11e298:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::downPressed))); if (c) { goto L_11e2d8; } }
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); if (c) { goto L_11e2dc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::leftButtonPressed)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_11e2e0; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    st<uint32_t>(call, BZ_W(18), BZ_W(2));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); call.jumpGuest(0x11f840u); return; /* ClearCombo__5Combo */
L_11e2d8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
L_11e2dc:;
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
L_11e2e0:;
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x11dfa8, 0x11dfecu, 0x11e038u, 0x11e03cu, 0x11e078u, 0x11e0b0u, 0x11e0dcu, 0x11e0e8u, 0x11e100u, 0x11e104u, 0x11e120u, 0x11e158u, 0x11e17cu, 0x11e194u, 0x11e1d0u, 0x11e1fcu, 0x11e20cu, 0x11e248u, 0x11e274u, 0x11e280u, 0x11e294u, 0x11e298u, 0x11e2d8u, 0x11e2dcu, 0x11e2e0u);

TMB_WAITS(0x11dfa8);
// CheckGasCanCombo__5Combo
TMB_ROUTINE(0x11e2f8, "CheckGasCanCombo__5Combo", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x11e33cu: goto L_11e33c;
    case 0x11e370u: goto L_11e370;
    case 0x11e394u: goto L_11e394;
    case 0x11e3acu: goto L_11e3ac;
    case 0x11e3e8u: goto L_11e3e8;
    case 0x11e414u: goto L_11e414;
    case 0x11e420u: goto L_11e420;
    case 0x11e43cu: goto L_11e43c;
    case 0x11e440u: goto L_11e440;
    case 0x11e478u: goto L_11e478;
    case 0x11e498u: goto L_11e498;
    case 0x11e4b4u: goto L_11e4b4;
    case 0x11e4f0u: goto L_11e4f0;
    case 0x11e51cu: goto L_11e51c;
    case 0x11e52cu: goto L_11e52c;
    case 0x11e560u: goto L_11e560;
    case 0x11e588u: goto L_11e588;
    case 0x11e598u: goto L_11e598;
    case 0x11e5ccu: goto L_11e5cc;
    case 0x11e5d0u: goto L_11e5d0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::downPressed)));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(19) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(17) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x1cu))); if (c) { goto L_11e43c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x30u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::leftButtonPressed))); if (c) { goto L_11e440; } }
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1f6a50u, 0x11e33cu)) return; // timerGetFieldsLastFrame__Fv
L_11e33c:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x1cu)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x20u)));
    BZ_D(8) = bozo::sx32(BZ_W(18) + 0x34u);
    BZ_D(6) = bozo::sx32(BZ_W(7) + 0xffffffffu);
    BZ_D(5) = bozo::sx32(BZ_W(7) + 0x3bu);
    BZ_D(3) = BZ_SD(3) < BZ_SD(6) ? 1u : 0u;
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    if (BZ_D(3) == 0) BZ_D(6) = BZ_D(5);
    st<uint32_t>(call, (BZ_W(18) + 0x20u), BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(6) << 2);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); goto L_11e394;
L_11e370:;
    BZ_D(2) = BZ_SD(5) < 20ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(6) = bozo::sx32(BZ_W(7) - BZ_W(5)); if (c) { goto L_11e3ac; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(6) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(6) + 0x3cu);
    if (BZ_D(2) == 0) BZ_D(6) = BZ_D(3);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(6) << 2);
L_11e394:;
    BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1u); if (call.checkpoint(32, 0x11e370u)) return; goto L_11e370; } }
    BZ_D(16) = BZ_D(6) + BZ_D(0);
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x1u);
L_11e3ac:;
    { const bool c = BZ_D(19) == BZ_D(0); BZ_D(6) = bozo::sx32(BZ_W(16) + 0xffffffffu); if (c) { goto L_11e43c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(6) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x3bu);
    if (BZ_D(2) == 0) BZ_D(6) = BZ_D(3);
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x124u);
    BZ_D(2) = bozo::sx32(BZ_W(6) << 2);
    BZ_D(19) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); goto L_11e414;
L_11e3e8:;
    BZ_D(2) = BZ_SD(5) < 20ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(6) = bozo::sx32(BZ_W(16) - BZ_W(5)); if (c) { goto L_11e420; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(6) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(6) + 0x3cu);
    if (BZ_D(2) == 0) BZ_D(6) = BZ_D(3);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(6) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
L_11e414:;
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1u); if (call.checkpoint(32, 0x11e3e8u)) return; goto L_11e3e8; } }
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x1u);
L_11e420:;
    { const bool c = BZ_D(19) == BZ_D(0); BZ_D(2) = BZ_SD(17) < 60ll ? 1u : 0u; if (c) { goto L_11e43c; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6u); if (c) { goto L_11e43c; } }
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    st<uint32_t>(call, BZ_W(18), BZ_W(2)); if (call.callGuest(8, 0x11f840u, 0x11e43cu)) return; // ClearCombo__5Combo
L_11e43c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::leftButtonPressed)));
L_11e440:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); if (c) { goto L_11e5d0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x30u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (c) { goto L_11e5d0; } }
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x1cu)));
    BZ_D(8) = bozo::sx32(BZ_W(18) + 0x4e4u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = bozo::sx32(BZ_W(7) + 0xffffffffu);
    BZ_D(4) = bozo::sx32(BZ_W(7) + 0x3bu);
    BZ_D(3) = BZ_SD(3) < BZ_SD(6) ? 1u : 0u;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    if (BZ_D(3) == 0) BZ_D(6) = BZ_D(4); goto L_11e498;
L_11e478:;
    BZ_D(2) = BZ_SD(5) < 15ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(6) = bozo::sx32(BZ_W(7) - BZ_W(5)); if (c) { goto L_11e4b4; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(6) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(6) + 0x3cu);
    if (BZ_D(2) == 0) BZ_D(6) = BZ_D(3);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
L_11e498:;
    BZ_D(2) = bozo::sx32(BZ_W(6) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1u); if (call.checkpoint(32, 0x11e478u)) return; goto L_11e478; } }
    BZ_D(16) = BZ_D(6) + BZ_D(0);
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x1u);
L_11e4b4:;
    { const bool c = BZ_D(19) == BZ_D(0); BZ_D(6) = bozo::sx32(BZ_W(16) + 0xffffffffu); if (c) { goto L_11e5cc; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(6) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x3bu);
    if (BZ_D(2) == 0) BZ_D(6) = BZ_D(3);
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x3f4u);
    BZ_D(2) = bozo::sx32(BZ_W(6) << 2);
    BZ_D(19) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); goto L_11e51c;
L_11e4f0:;
    BZ_D(2) = BZ_SD(5) < 15ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(6) = bozo::sx32(BZ_W(16) - BZ_W(5)); if (c) { goto L_11e52c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(6) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(6) + 0x3cu);
    if (BZ_D(2) == 0) BZ_D(6) = BZ_D(3);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(6) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
L_11e51c:;
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1u); if (call.checkpoint(32, 0x11e4f0u)) return; goto L_11e4f0; } }
    BZ_D(16) = BZ_D(6) + BZ_D(0);
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x1u);
L_11e52c:;
    { const bool c = BZ_D(19) == BZ_D(0); BZ_D(6) = bozo::sx32(BZ_W(16) + 0xffffffffu); if (c) { goto L_11e5cc; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(6) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x3bu);
    if (BZ_D(2) == 0) BZ_D(6) = BZ_D(3);
    BZ_D(19) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(6) << 2);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(2));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); goto L_11e588;
L_11e560:;
    BZ_D(2) = BZ_SD(5) < 20ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(6) = bozo::sx32(BZ_W(16) - BZ_W(5)); if (c) { goto L_11e598; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(6) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(6) + 0x3cu);
    if (BZ_D(2) == 0) BZ_D(6) = BZ_D(3);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(6) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(2));
L_11e588:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1u); if (call.checkpoint(32, 0x11e560u)) return; goto L_11e560; } }
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x1u);
L_11e598:;
    { const bool c = BZ_D(19) == BZ_D(0); BZ_D(2) = BZ_SD(17) < 60ll ? 1u : 0u; if (c) { goto L_11e5cc; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); if (c) { goto L_11e5d0; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6u);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    st<uint32_t>(call, BZ_W(18), BZ_W(2));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); call.jumpGuest(0x11f840u); return; /* ClearCombo__5Combo */
L_11e5cc:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
L_11e5d0:;
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x11e2f8, 0x11e33cu, 0x11e370u, 0x11e394u, 0x11e3acu, 0x11e3e8u, 0x11e414u, 0x11e420u, 0x11e43cu, 0x11e440u, 0x11e478u, 0x11e498u, 0x11e4b4u, 0x11e4f0u, 0x11e51cu, 0x11e52cu, 0x11e560u, 0x11e588u, 0x11e598u, 0x11e5ccu, 0x11e5d0u);

TMB_WAITS(0x11e2f8);
}
