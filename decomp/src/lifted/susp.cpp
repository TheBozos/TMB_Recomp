// TMB decompilation: susp, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// suspUpdateSuspension__7Vehicle
TMB_ROUTINE(0x187530, "suspUpdateSuspension__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x187544u: goto L_187544;
    case 0x18754cu: goto L_18754c;
    case 0x187554u: goto L_187554;
    case 0x18755cu: goto L_18755c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x187570u, 0x187544u)) return; // suspCheckSMC__7Vehicle
L_187544:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x187b68u, 0x18754cu)) return; // suspCheckLanding__7Vehicle
L_18754c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x188180u, 0x187554u)) return; // suspCheckTireRotation__7Vehicle
L_187554:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x187c70u, 0x18755cu)) return; // suspCheckPitchAndRoll__7Vehicle
L_18755c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x187db8u); return; /* suspCheckTireHeight__7Vehicle */
    call.jumpGuest(0x187570u); return; // falls through
}
TMB_RESUMES(0x187530, 0x187544u, 0x18754cu, 0x187554u, 0x18755cu);

TMB_WAITS(0x187530);
// suspCheckSMC__7Vehicle
TMB_ROUTINE(0x187570, "suspCheckSMC__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x18759cu: goto L_18759c;
    case 0x1875c0u: goto L_1875c0;
    case 0x1875ecu: goto L_1875ec;
    case 0x187610u: goto L_187610;
    case 0x187654u: goto L_187654;
    case 0x187690u: goto L_187690;
    case 0x1876d8u: goto L_1876d8;
    case 0x187720u: goto L_187720;
    case 0x18776cu: goto L_18776c;
    case 0x1877a4u: goto L_1877a4;
    case 0x1877e0u: goto L_1877e0;
    case 0x18780cu: goto L_18780c;
    case 0x187848u: goto L_187848;
    case 0x187878u: goto L_187878;
    case 0x1878acu: goto L_1878ac;
    case 0x1878e0u: goto L_1878e0;
    case 0x187920u: goto L_187920;
    case 0x18795cu: goto L_18795c;
    case 0x1879a0u: goto L_1879a0;
    case 0x1879e4u: goto L_1879e4;
    case 0x187a30u: goto L_187a30;
    case 0x187a68u: goto L_187a68;
    case 0x187a9cu: goto L_187a9c;
    case 0x187ad8u: goto L_187ad8;
    case 0x187ae4u: goto L_187ae4;
    case 0x187af8u: goto L_187af8;
    case 0x187b00u: goto L_187b00;
    case 0x187b04u: goto L_187b04;
    case 0x187b08u: goto L_187b08;
    case 0x187b0cu: goto L_187b0c;
    case 0x187b3cu: goto L_187b3c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1ee8u)));
    { const bool c = BZ_SD(3) > 0; if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x578u))); goto L_18759c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(16) + 0x1ee8u), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x578u)));
L_18759c:;
    { const bool c = BZ_D(2) == BZ_D(3); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (c) { goto L_187b3c; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(3) + 0xffffffffu); if (c) { goto L_187b3c; } }
    BZ_D(2) = BZ_D(2) < 0x1full ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x578u), BZ_W(3)); if (c) { goto L_1875c0; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(16) + 0x578u), BZ_W(2));
L_1875c0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x578u)));
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(3) = BZ_D(4) < 0x18ull ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = 0x4f0000ull; if (c) { goto L_187ae4; } }
    BZ_D(3) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffac90u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const uint32_t target = BZ_W(4);   switch (target) { case 0x1875ecu: goto L_1875ec; case 0x187610u: goto L_187610; case 0x187654u: goto L_187654; case 0x187690u: goto L_187690; case 0x187ae4u: goto L_187ae4; case 0x1876d8u: goto L_1876d8; case 0x187720u: goto L_187720; case 0x18776cu: goto L_18776c; case 0x1877a4u: goto L_1877a4; case 0x1877e0u: goto L_1877e0; case 0x18780cu: goto L_18780c; case 0x187848u: goto L_187848; case 0x187878u: goto L_187878; case 0x1878acu: goto L_1878ac; case 0x1878e0u: goto L_1878e0; case 0x187920u: goto L_187920; case 0x18795cu: goto L_18795c; case 0x1879a0u: goto L_1879a0; case 0x1879e4u: goto L_1879e4; case 0x187a30u: goto L_187a30; case 0x187a68u: goto L_187a68; case 0x187a9cu: goto L_187a9c; default: break; } call.jumpGuest(target); return; }
L_1875ec:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(1) = 0x41700000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa380u));
    st<uint32_t>(call, (BZ_W(16) + 0x38cu), BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0x388u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(16) + 0x570u), BZ_F(0)); goto L_187af8;
L_187610:;
    BZ_F(6) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa384u));
    BZ_D(1) = 0x41700000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa388u));
    BZ_D(1) = 0x3fc00000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa38cu));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa390u));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(5) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(16) + 0x38cu), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x388u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0x390u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(16) + 0x564u), BZ_F(6));
    st<uint32_t>(call, (BZ_W(16) + 0x568u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(16) + 0x56cu), BZ_F(4)); goto L_187ad8;
L_187654:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa394u));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa398u));
    BZ_D(1) = 0x41700000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa39cu));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa3a0u));
    st<uint32_t>(call, (BZ_W(16) + 0x38cu), BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0x388u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(16) + 0x390u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(16) + 0x56cu), BZ_F(4));
    st<uint32_t>(call, (BZ_W(16) + 0x568u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x560u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x564u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x570u), BZ_F(4)); goto L_187b0c;
L_187690:;
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa3a4u));
    BZ_D(1) = 0x3f400000ull;
    BZ_F(5) = BZ_W(1);
    BZ_D(1) = 0x42960000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa3a8u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa3acu));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(3) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(16) + 0x38cu), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x388u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0x560u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(16) + 0x564u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(16) + 0x56cu), BZ_F(5));
    st<uint32_t>(call, (BZ_W(16) + 0x570u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(16) + 0x390u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(16) + 0x568u), BZ_F(5)); goto L_187b0c;
L_1876d8:;
    BZ_F(6) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa3b0u));
    BZ_D(1) = 0x41700000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa3b4u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa3b8u));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa3bcu));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa3c0u));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(5) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(16) + 0x38cu), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x388u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0x390u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(16) + 0x560u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(16) + 0x568u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(16) + 0x56cu), BZ_F(6));
    st<uint32_t>(call, (BZ_W(16) + 0x570u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(16) + 0x564u), BZ_F(6)); goto L_187b0c;
L_187720:;
    BZ_D(1) = 0x42960000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa3c4u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa3c8u));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa3ccu));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(4) = BZ_W(1);
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa3d0u));
    BZ_F(6) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa3d4u));
    BZ_F(7) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa3d8u));
    st<uint32_t>(call, (BZ_W(16) + 0x38cu), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x388u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0x390u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(16) + 0x560u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(16) + 0x564u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(16) + 0x568u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(16) + 0x56cu), BZ_F(6));
    st<uint32_t>(call, (BZ_W(16) + 0x570u), BZ_F(7)); goto L_187b0c;
L_18776c:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(1) = 0x41700000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa3dcu));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa3e0u));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa3e4u));
    st<uint32_t>(call, (BZ_W(16) + 0x38cu), BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0x388u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(16) + 0x390u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(16) + 0x564u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(16) + 0x570u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x560u), BZ_F(0)); goto L_187b04;
L_1877a4:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa3e8u));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(1) = 0x3e800000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa3ecu));
    st<uint32_t>(call, (BZ_W(16) + 0x390u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0x568u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(16) + 0x56cu), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x570u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(16) + 0x38cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x388u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x560u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x564u), BZ_F(0)); goto L_187b0c;
L_1877e0:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa3f0u));
    st<uint32_t>(call, (BZ_W(16) + 0x570u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x568u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0x38cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x388u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x390u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x560u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x564u), BZ_F(0)); goto L_187b08;
L_18780c:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(1) = 0x41200000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa3f4u));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa3f8u));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa3fcu));
    st<uint32_t>(call, (BZ_W(16) + 0x38cu), BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0x388u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(16) + 0x390u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(16) + 0x568u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(16) + 0x570u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x560u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x564u), BZ_F(0)); goto L_187b08;
L_187848:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa400u));
    st<uint32_t>(call, (BZ_W(16) + 0x568u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x570u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0x38cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x388u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x390u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x560u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x564u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0x56cu), BZ_F(1)); goto L_187b0c;
L_187878:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa404u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa408u));
    st<uint32_t>(call, (BZ_W(16) + 0x564u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0x56cu), BZ_F(2));
    st<uint32_t>(call, (BZ_W(16) + 0x570u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x38cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x388u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x390u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x560u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x568u), BZ_F(0)); goto L_187b0c;
L_1878ac:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa40cu));
    BZ_D(1) = 0x3f400000ull;
    BZ_F(1) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(16) + 0x564u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(16) + 0x568u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0x570u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x38cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x388u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x390u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x560u), BZ_F(2)); goto L_187b08;
L_1878e0:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa410u));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(4) = BZ_W(1);
    BZ_D(1) = 0x41600000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(1) = 0x3e800000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa414u));
    st<uint32_t>(call, (BZ_W(16) + 0x38cu), BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0x388u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(16) + 0x390u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(16) + 0x568u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(16) + 0x570u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x560u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(16) + 0x564u), BZ_F(0)); goto L_187b08;
L_187920:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa418u));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(4) = BZ_W(1);
    BZ_D(1) = 0x41700000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa41cu));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa420u));
    st<uint32_t>(call, (BZ_W(16) + 0x38cu), BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0x388u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(16) + 0x390u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(16) + 0x568u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(16) + 0x570u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x560u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(16) + 0x564u), BZ_F(0)); goto L_187b08;
L_18795c:;
    BZ_F(6) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa424u));
    BZ_D(1) = 0x41700000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa428u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa42cu));
    BZ_D(1) = 0x3f400000ull;
    BZ_F(3) = BZ_W(1);
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa430u));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(5) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(16) + 0x38cu), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x388u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0x390u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(16) + 0x564u), BZ_F(6));
    st<uint32_t>(call, (BZ_W(16) + 0x568u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(16) + 0x56cu), BZ_F(4)); goto L_187ad8;
L_1879a0:;
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa434u));
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa438u));
    BZ_D(1) = 0x41700000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa43cu));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa440u));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(3) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(16) + 0x38cu), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x388u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0x390u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(16) + 0x560u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(16) + 0x56cu), BZ_F(4));
    st<uint32_t>(call, (BZ_W(16) + 0x570u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(16) + 0x564u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(16) + 0x568u), BZ_F(5)); goto L_187b0c;
L_1879e4:;
    BZ_F(6) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa444u));
    BZ_D(1) = 0x41900000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa448u));
    BZ_D(1) = 0x3fc00000ull;
    BZ_F(2) = BZ_W(1);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(3) = BZ_W(1);
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa44cu));
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa450u));
    st<uint32_t>(call, (BZ_W(16) + 0x38cu), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x388u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0x390u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(16) + 0x560u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(16) + 0x564u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(16) + 0x568u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(16) + 0x570u), BZ_F(6));
    st<uint32_t>(call, (BZ_W(16) + 0x56cu), BZ_F(6)); goto L_187b0c;
L_187a30:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa454u));
    BZ_D(1) = 0x41700000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa458u));
    BZ_D(1) = 0x3fe00000ull;
    BZ_F(3) = BZ_W(1);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(4) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(16) + 0x38cu), BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0x388u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(16) + 0x390u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(16) + 0x560u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(16) + 0x570u), BZ_F(0)); goto L_187b00;
L_187a68:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa45cu));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa460u));
    st<uint32_t>(call, (BZ_W(16) + 0x56cu), BZ_F(2));
    st<uint32_t>(call, (BZ_W(16) + 0x568u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0x570u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x38cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x388u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x390u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x560u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x564u), BZ_F(2)); goto L_187b0c;
L_187a9c:;
    BZ_D(1) = 0x3f400000ull;
    BZ_F(6) = BZ_W(1);
    BZ_D(1) = 0x42a00000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa464u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa468u));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa46cu));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa470u));
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa474u));
    st<uint32_t>(call, (BZ_W(16) + 0x38cu), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x388u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0x390u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(16) + 0x564u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(16) + 0x568u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(16) + 0x56cu), BZ_F(6));
L_187ad8:;
    st<uint32_t>(call, (BZ_W(16) + 0x570u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(16) + 0x560u), BZ_F(6)); goto L_187b0c;
L_187ae4:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(16) + 0x38cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x570u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x388u), BZ_W(0));
L_187af8:;
    st<uint32_t>(call, (BZ_W(16) + 0x390u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x560u), BZ_F(0));
L_187b00:;
    st<uint32_t>(call, (BZ_W(16) + 0x564u), BZ_F(0));
L_187b04:;
    st<uint32_t>(call, (BZ_W(16) + 0x568u), BZ_F(0));
L_187b08:;
    st<uint32_t>(call, (BZ_W(16) + 0x56cu), BZ_F(0));
L_187b0c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x580u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2);  if (c) { goto L_187b3c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2000u)));
    { const bool c = BZ_D(4) == BZ_D(0);  if (c) { goto L_187b3c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x7b4u)));
    { const bool c = BZ_SD(4) < 0;  if (c) { goto L_187b3c; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x568u)); if (call.callGuest(8, 0x1d9b98u, 0x187b3cu)) return;
L_187b3c:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    st<uint32_t>(call, (BZ_W(16) + 0x570u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x560u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x564u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x568u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x56cu), BZ_F(0));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x187570, 0x18759cu, 0x1875c0u, 0x1875ecu, 0x187610u, 0x187654u, 0x187690u, 0x1876d8u, 0x187720u, 0x18776cu, 0x1877a4u, 0x1877e0u, 0x18780cu, 0x187848u, 0x187878u, 0x1878acu, 0x1878e0u, 0x187920u, 0x18795cu, 0x1879a0u, 0x1879e4u, 0x187a30u, 0x187a68u, 0x187a9cu, 0x187ad8u, 0x187ae4u, 0x187af8u, 0x187b00u, 0x187b04u, 0x187b08u, 0x187b0cu, 0x187b3cu);

// suspCheckLanding__7Vehicle
TMB_ROUTINE(0x187b68, "suspCheckLanding__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x187bb0u: goto L_187bb0;
    case 0x187be0u: goto L_187be0;
    case 0x187c00u: goto L_187c00;
    case 0x187c04u: goto L_187c04;
    case 0x187c18u: goto L_187c18;
    case 0x187c24u: goto L_187c24;
    case 0x187c2cu: goto L_187c2c;
    case 0x187c38u: goto L_187c38;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x3u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x58u), BZ_F(23));
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0x1a90u);
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0x48u), BZ_F(21));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    st<uint32_t>(call, (BZ_W(29) + 0x40u), BZ_F(20));
    BZ_D(1) = 0x44160000ull;
    BZ_F(23) = BZ_W(1);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1790u)));
    BZ_F(22) = BZ_W(0);
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa478u));
L_187bb0:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x74u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x60u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(16) + 0x74u), BZ_F(0)); goto L_187c38; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(23), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_187be0; } }
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(17) + 0x2d4u)); goto L_187c04;
L_187be0:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(22), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_187c00; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x2d4u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_F(20) = bozo::fmul(ctx, BZ_F(0), BZ_F(21)); goto L_187c04;
L_187c00:;
    BZ_F(20) = BZ_W(0);
L_187c04:;
    BZ_D(2) = BZ_SD(2) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(12) = BZ_F(20); if (c) { goto L_187c24; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x280u)); if (call.callGuest(8, 0x213aa0u, 0x187c18u)) return; // sinf
L_187c18:;
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    BZ_F(20) = bozo::fmul(ctx, BZ_F(20), BZ_F(0));
    BZ_F(12) = BZ_F(20);
L_187c24:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1ae268u, 0x187c2cu)) return; // vehicleSlowDown__7Vehiclef
L_187c2c:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x60u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1790u)));
    st<uint32_t>(call, (BZ_W(16) + 0x74u), BZ_F(0));
L_187c38:;
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0xffffffffu);
    { const bool c = BZ_SD(18) >= 0; BZ_D(16) = bozo::sx32(BZ_W(16) + 0xf0u); if (c) { if (call.checkpoint(32, 0x187bb0u)) return; goto L_187bb0; } }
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
TMB_RESUMES(0x187b68, 0x187bb0u, 0x187be0u, 0x187c00u, 0x187c04u, 0x187c18u, 0x187c24u, 0x187c2cu, 0x187c38u);

// suspCheckPitchAndRoll__7Vehicle
TMB_ROUTINE(0x187c70, "suspCheckPitchAndRoll__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x187cb8u: goto L_187cb8;
    case 0x187cc0u: goto L_187cc0;
    case 0x187cdcu: goto L_187cdc;
    case 0x187cecu: goto L_187cec;
    case 0x187d28u: goto L_187d28;
    case 0x187d5cu: goto L_187d5c;
    case 0x187d88u: goto L_187d88;
    case 0x187d8cu: goto L_187d8c;
    case 0x187d90u: goto L_187d90;
    case 0x187d9cu: goto L_187d9c;
    case 0x187da4u: goto L_187da4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_F(20));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1ef8u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x544u)); if (c) { goto L_187cdc; } }
    BZ_F(20) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(12), BZ_F(20)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x548u)); goto L_187cc0; } }
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa47cu));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa480u));
    BZ_F(13) = BZ_F(20); if (call.callGuest(8, 0x1ee1c8u, 0x187cb8u)) return; // smoothEasyIn__Fffff
L_187cb8:;
    st<uint32_t>(call, (BZ_W(16) + 0x544u), BZ_F(0));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x548u));
L_187cc0:;
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(12), BZ_F(20)));
    { const bool c = bozo::fcond(ctx); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_187da4; } }
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa484u));
    BZ_F(13) = BZ_F(20); goto L_187d90;
L_187cdc:;
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa488u));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa48cu));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x368u)); if (call.callGuest(8, 0x1ee1c8u, 0x187cecu)) return; // smoothEasyIn__Fffff
L_187cec:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x2dcu));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(16) + 0x374u));
    BZ_F(1) = BZ_F(1) ^ 0x80000000u;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u)));
    BZ_F(3) = BZ_F(2);
    st<uint32_t>(call, (BZ_W(16) + 0x544u), BZ_F(0));
    { const bool c = BZ_D(3) != BZ_D(2); BZ_F(13) = bozo::fmul(ctx, BZ_F(2), BZ_F(1)); if (c) { goto L_187d28; } }
    BZ_F(13) = BZ_F(13) ^ 0x80000000u;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa490u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(13), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(13) = BZ_F(0); goto L_187d28; } }
L_187d28:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x2ccu));
    BZ_D(1) = 0x3f000000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(0) = BZ_F(13) & 0x7FFFFFFFu; goto L_187d5c; } }
    BZ_F(13) = bozo::fmul(ctx, BZ_F(13), BZ_F(0));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(13), BZ_F(0));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_F(13) = bozo::fsub(ctx, BZ_F(13), BZ_F(0));
    BZ_F(0) = BZ_F(13) & 0x7FFFFFFFu;
L_187d5c:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(3), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x548u)); goto L_187d8c; } }
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(13)));
    { const bool c = bozo::fcond(ctx); BZ_F(13) = BZ_F(2); if (c) { goto L_187d88; } }
    BZ_F(13) = BZ_F(13) ^ 0x80000000u;
L_187d88:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x548u));
L_187d8c:;
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa494u));
L_187d90:;
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa498u));
     if (call.callGuest(8, 0x1ee1c8u, 0x187d9cu)) return; // smoothEasyIn__Fffff
L_187d9c:;
    st<uint32_t>(call, (BZ_W(16) + 0x548u), BZ_F(0));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
L_187da4:;
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x187c70, 0x187cb8u, 0x187cc0u, 0x187cdcu, 0x187cecu, 0x187d28u, 0x187d5cu, 0x187d88u, 0x187d8cu, 0x187d90u, 0x187d9cu, 0x187da4u);

// suspCheckTireHeight__7Vehicle
TMB_ROUTINE(0x187db8, "suspCheckTireHeight__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x187e00u: goto L_187e00;
    case 0x187e6cu: goto L_187e6c;
    case 0x187e74u: goto L_187e74;
    case 0x187e84u: goto L_187e84;
    case 0x187eb8u: goto L_187eb8;
    case 0x187ec8u: goto L_187ec8;
    case 0x187ed8u: goto L_187ed8;
    case 0x187f00u: goto L_187f00;
    case 0x187f08u: goto L_187f08;
    case 0x187f44u: goto L_187f44;
    case 0x187f48u: goto L_187f48;
    case 0x187f68u: goto L_187f68;
    case 0x187f98u: goto L_187f98;
    case 0x187fb8u: goto L_187fb8;
    case 0x187fbcu: goto L_187fbc;
    case 0x187fd8u: goto L_187fd8;
    case 0x188000u: goto L_188000;
    case 0x188004u: goto L_188004;
    case 0x18800cu: goto L_18800c;
    case 0x188044u: goto L_188044;
    case 0x188048u: goto L_188048;
    case 0x188064u: goto L_188064;
    case 0x1880a0u: goto L_1880a0;
    case 0x1880a8u: goto L_1880a8;
    case 0x1880e0u: goto L_1880e0;
    case 0x188128u: goto L_188128;
    case 0x18812cu: goto L_18812c;
    case 0x188134u: goto L_188134;
    case 0x188140u: goto L_188140;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff50u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    st<uint32_t>(call, (BZ_W(29) + 0xa0u), BZ_F(22));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x98u), BZ_F(21));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(20));
    BZ_D(21) = bozo::sx32(BZ_W(29) + 0x10u);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(19));
    BZ_D(20) = bozo::sx32(BZ_W(17) + 0x4e0u);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(31));
    BZ_D(19) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x90u), BZ_F(20));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa49cu));
    BZ_F(22) = BZ_W(0);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xf0u);
L_187e00:;
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(19), BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1a90u);
    BZ_D(16) = bozo::sx32(BZ_W(17) + BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(2) + 0x10u); if (c) { goto L_188044; } }
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(19) = bozo::sx32(BZ_W(19) + 0x1u); goto L_188048; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1790u)));
    BZ_D(2) = BZ_SD(2) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xb8u))); goto L_187e84; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x84u));
    BZ_F(1) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(19) = bozo::sx32(BZ_W(19) + 0x1u); goto L_188048; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(21)); goto L_187e6c; } }
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(21));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    st<uint32_t>(call, (BZ_W(16) + 0x84u), BZ_F(0)); goto L_187e74;
L_187e6c:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    st<uint32_t>(call, (BZ_W(16) + 0x84u), BZ_F(0));
L_187e74:;
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(16) + 0x84u), BZ_F(1)); goto L_188044; } }
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x1u); goto L_188048;
L_187e84:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x38u)); goto L_187f08; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x38u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x90u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(17) + 0x378u));
    BZ_F(13) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    BZ_F(0) = BZ_F(2) ^ 0x80000000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(13), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_187eb8; } }
    BZ_F(13) = BZ_F(0); goto L_187ec8;
L_187eb8:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(13)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(13) = BZ_F(2); goto L_187ec8; } }
L_187ec8:;
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa4a0u));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa4a4u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x84u)); if (call.callGuest(8, 0x1ee1c8u, 0x187ed8u)) return; // smoothEasyIn__Fffff
L_187ed8:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x7cu));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(12), BZ_F(22)));
    { const bool c = bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(16) + 0x84u), BZ_F(0)); if (c) { goto L_188044; } }
    BZ_F(13) = BZ_W(0);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa4a8u));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa4acu));
     if (call.callGuest(8, 0x1ee1c8u, 0x187f00u)) return; // smoothEasyIn__Fffff
L_187f00:;
    st<uint32_t>(call, (BZ_W(16) + 0x7cu), BZ_F(0)); goto L_188044;
L_187f08:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x70u));
    BZ_F(13) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(13), BZ_F(21)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x78u)); goto L_187f48; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x388u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(22)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x78u)); goto L_187f48; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x188a50u, 0x187f44u)) return; // suspCheckRandomBump__7VehicleiP8_tireDat
L_187f44:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x78u));
L_187f48:;
    BZ_F(20) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(20)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x7cu)); goto L_18800c; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x88u)); if (call.callGuest(8, 0x213aa0u, 0x187f68u)) return; // sinf
L_187f68:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x78u));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(16) + 0x8cu));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(17) + 0x37cu));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(3));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(21)));
    st<uint32_t>(call, (BZ_W(16) + 0x78u), BZ_F(1));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(16) + 0x7cu), BZ_F(0)); if (c) { goto L_187f98; } }
    st<uint32_t>(call, (BZ_W(16) + 0x78u), BZ_F(20)); goto L_187fbc;
L_187f98:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x384u));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x88u);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(17) + 0x390u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x88u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x88u), BZ_F(1)); if (call.callGuest(8, 0x1bffc8u, 0x187fb8u)) return; // boundFAngle__FPf
L_187fb8:;
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(16) + 0x8cu));
L_187fbc:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x380u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(3), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(22)));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(16) + 0x8cu), BZ_F(0)); if (c) { goto L_187fd8; } }
    st<uint32_t>(call, (BZ_W(16) + 0x8cu), BZ_W(0));
L_187fd8:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x7cu));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x378u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(16) + 0x7cu), BZ_F(0)); goto L_188044; } }
    BZ_F(0) = BZ_F(0) ^ 0x80000000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(19) = bozo::sx32(BZ_W(19) + 0x1u); goto L_188048; } }
    goto L_188004;
L_188000:;
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x1u);
L_188004:;
    st<uint32_t>(call, (BZ_W(16) + 0x7cu), BZ_F(0)); goto L_188044;
L_18800c:;
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(1), BZ_F(20)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(19) = bozo::sx32(BZ_W(19) + 0x1u); goto L_188048; } }
    BZ_D(1) = 0x3f000000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    BZ_F(1) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(21)));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(16) + 0x7cu), BZ_F(0)); if (c) { goto L_188044; } }
    st<uint32_t>(call, (BZ_W(16) + 0x7cu), BZ_F(20));
L_188044:;
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x1u);
L_188048:;
    BZ_D(2) = BZ_SD(19) < 4ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xf0u); if (c) { if (call.checkpoint(32, 0x187e00u)) return; goto L_187e00; } }
    BZ_D(1) = 0x3f000000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x188738u, 0x188064u)) return; // suspCreateSuspensionMat__7Vehicle
L_188064:;
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0x1ab0u);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(17) + 0x530u));
    BZ_F(21) = BZ_F(20);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x548u));
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_F(20) = bozo::fmul(ctx, BZ_F(2), BZ_F(20));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x544u));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(2));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, BZ_W(29), BZ_F(1));
    BZ_D(18) = bozo::sx32(BZ_W(17) + 0x1a90u);
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(20));
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x3u);
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(0)); if (call.callGuest(8, 0x1db230u, 0x1880a0u)) return; // mathfRotMatrixRPH__FPA3_fP8_fvector
L_1880a0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1790u)));
L_1880a8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(3) + 0x10u); if (c) { goto L_188140; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_SD(4) < 3ll ? 1u : 0u; if (c) { goto L_188140; } }
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x60u)); goto L_188134; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0xb8u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x60u)); goto L_188134; } }
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x1da298u, 0x1880e0u)) return;
L_1880e0:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x18u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x8u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(16) + 0x5cu));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x64u), BZ_F(2));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x378u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(1), BZ_F(21));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(2)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(16) + 0x64u), BZ_F(0)); goto L_188128; } }
    BZ_F(0) = BZ_F(1) ^ 0x80000000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xffffffe0u))); goto L_18812c; } }
    st<uint32_t>(call, (BZ_W(16) + 0x64u), BZ_F(0));
L_188128:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xffffffe0u)));
L_18812c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1790u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x60u));
L_188134:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x64u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(3) + 0x48u), BZ_F(0));
L_188140:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0xf0u);
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0xffffffffu);
    { const bool c = BZ_SD(19) >= 0; BZ_D(18) = bozo::sx32(BZ_W(18) + 0xf0u); if (c) { if (call.checkpoint(32, 0x1880a8u)) return; goto L_1880a8; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0xa0u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x98u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x90u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xb0u); return; }
}
TMB_RESUMES(0x187db8, 0x187e00u, 0x187e6cu, 0x187e74u, 0x187e84u, 0x187eb8u, 0x187ec8u, 0x187ed8u, 0x187f00u, 0x187f08u, 0x187f44u, 0x187f48u, 0x187f68u, 0x187f98u, 0x187fb8u, 0x187fbcu, 0x187fd8u, 0x188000u, 0x188004u, 0x18800cu, 0x188044u, 0x188048u, 0x188064u, 0x1880a0u, 0x1880a8u, 0x1880e0u, 0x188128u, 0x18812cu, 0x188134u, 0x188140u);

TMB_WAITS(0x187db8);
// suspCheckTireRotation__7Vehicle
TMB_ROUTINE(0x188180, "suspCheckTireRotation__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1881fcu: goto L_1881fc;
    case 0x188214u: goto L_188214;
    case 0x188234u: goto L_188234;
    case 0x188250u: goto L_188250;
    case 0x188278u: goto L_188278;
    case 0x18828cu: goto L_18828c;
    case 0x1882a8u: goto L_1882a8;
    case 0x1882bcu: goto L_1882bc;
    case 0x1882d0u: goto L_1882d0;
    case 0x1882fcu: goto L_1882fc;
    case 0x18830cu: goto L_18830c;
    case 0x18832cu: goto L_18832c;
    case 0x188344u: goto L_188344;
    case 0x18836cu: goto L_18836c;
    case 0x188384u: goto L_188384;
    case 0x188398u: goto L_188398;
    case 0x1883a8u: goto L_1883a8;
    case 0x1883acu: goto L_1883ac;
    case 0x1883b4u: goto L_1883b4;
    case 0x1883d0u: goto L_1883d0;
    case 0x1883d8u: goto L_1883d8;
    case 0x1883f8u: goto L_1883f8;
    case 0x188420u: goto L_188420;
    case 0x188424u: goto L_188424;
    case 0x188460u: goto L_188460;
    case 0x18847cu: goto L_18847c;
    case 0x188494u: goto L_188494;
    case 0x188498u: goto L_188498;
    case 0x1884bcu: goto L_1884bc;
    case 0x1884c8u: goto L_1884c8;
    case 0x1884d4u: goto L_1884d4;
    case 0x1884dcu: goto L_1884dc;
    case 0x188520u: goto L_188520;
    case 0x188528u: goto L_188528;
    case 0x18853cu: goto L_18853c;
    case 0x18854cu: goto L_18854c;
    case 0x188564u: goto L_188564;
    case 0x18856cu: goto L_18856c;
    case 0x188578u: goto L_188578;
    case 0x188598u: goto L_188598;
    case 0x1885a0u: goto L_1885a0;
    case 0x1885c0u: goto L_1885c0;
    case 0x1885f8u: goto L_1885f8;
    case 0x188610u: goto L_188610;
    case 0x188624u: goto L_188624;
    case 0x188634u: goto L_188634;
    case 0x188654u: goto L_188654;
    case 0x188670u: goto L_188670;
    case 0x188674u: goto L_188674;
    case 0x188688u: goto L_188688;
    case 0x188698u: goto L_188698;
    case 0x1886a0u: goto L_1886a0;
    case 0x1886ecu: goto L_1886ec;
    case 0x1886f0u: goto L_1886f0;
    case 0x188700u: goto L_188700;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff30u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(31));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0xc0u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0xb8u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0xb0u), BZ_F(20));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(17) + 0x474u))));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = ld<uint8_t>(call, (BZ_W(17) + 0x588u)); goto L_1882d0; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(17) + 0x48fu))));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(17) + 0x490u))));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(21) = BZ_D(0) < BZ_D(2) ? 1u : 0u; if (c) { goto L_1882bc; } }
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(17) + 0x588u));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = ld<uint8_t>(call, (BZ_W(17) + 0x58au)); goto L_188214; } }
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa4b0u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x54cu));
    BZ_F(13) = BZ_W(0);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa4b4u));
    BZ_F(15) = BZ_F(20); if (call.callGuest(8, 0x1ee1c8u, 0x1881fcu)) return; // smoothEasyIn__Fffff
L_1881fc:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x550u));
    BZ_F(15) = BZ_F(20);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(17) + 0x3c8u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa4b8u));
    st<uint32_t>(call, (BZ_W(17) + 0x54cu), BZ_F(0)); goto L_1883ac;
L_188214:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = ld<uint8_t>(call, (BZ_W(17) + 0x58cu)); goto L_188250; } }
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa4bcu));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x54cu));
    BZ_F(13) = BZ_W(0);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa4c0u));
    BZ_F(15) = BZ_F(20); if (call.callGuest(8, 0x1ee1c8u, 0x188234u)) return; // smoothEasyIn__Fffff
L_188234:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(17) + 0x3c8u));
    BZ_F(15) = BZ_F(20);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x550u));
    BZ_F(13) = BZ_F(13) ^ 0x80000000u;
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa4c4u));
    st<uint32_t>(call, (BZ_W(17) + 0x54cu), BZ_F(0)); goto L_1883ac;
L_188250:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x54cu)); if (c) { goto L_18828c; } }
    BZ_F(20) = BZ_W(0);
    BZ_D(1) = 0x3e800000ull;
    BZ_F(21) = BZ_W(1);
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa4c8u));
    BZ_F(13) = BZ_F(20);
    BZ_F(14) = BZ_F(21);
    BZ_F(15) = BZ_F(22); if (call.callGuest(8, 0x1ee1c8u, 0x188278u)) return; // smoothEasyIn__Fffff
L_188278:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x550u));
    BZ_F(13) = BZ_F(20);
    st<uint32_t>(call, (BZ_W(17) + 0x54cu), BZ_F(0));
    BZ_F(14) = BZ_F(21); goto L_1883a8;
L_18828c:;
    BZ_F(20) = BZ_W(0);
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa4ccu));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa4d0u));
    BZ_F(13) = BZ_F(20);
    BZ_F(14) = BZ_F(21);
    BZ_F(15) = BZ_F(22); if (call.callGuest(8, 0x1ee1c8u, 0x1882a8u)) return; // smoothEasyIn__Fffff
L_1882a8:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x550u));
    BZ_F(13) = BZ_F(20);
    st<uint32_t>(call, (BZ_W(17) + 0x54cu), BZ_F(0));
    BZ_F(14) = BZ_F(21); goto L_1883a8;
L_1882bc:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x2c4u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x3c8u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x54cu), BZ_F(0)); goto L_1883b4;
L_1882d0:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1ef8u))); if (c) { goto L_1882fc; } }
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(21) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1882fc; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x284u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x2c4u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(17) + 0x3c8u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x54cu), BZ_F(0)); goto L_1883b4;
L_1882fc:;
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa4d4u));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(21) = BZ_D(0) + BZ_D(0); if (c) { goto L_18830c; } }
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa4d8u));
L_18830c:;
    BZ_D(2) = BZ_D(2) & 0xffull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(14) = BZ_F(22); if (c) { goto L_188344; } }
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa4dcu));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x54cu));
    BZ_F(13) = BZ_W(0);
    BZ_F(15) = BZ_F(20); if (call.callGuest(8, 0x1ee1c8u, 0x18832cu)) return; // smoothEasyIn__Fffff
L_18832c:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x550u));
    BZ_F(15) = BZ_F(20);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(17) + 0x3c8u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa4e0u));
    st<uint32_t>(call, (BZ_W(17) + 0x54cu), BZ_F(0)); goto L_1883ac;
L_188344:;
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(17) + 0x58cu));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x54cu)); if (c) { goto L_188384; } }
    BZ_F(20) = BZ_W(0);
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa4e4u));
    BZ_F(13) = BZ_F(20);
    BZ_D(1) = 0x3e800000ull;
    BZ_F(14) = BZ_W(1);
    BZ_F(15) = BZ_F(21); if (call.callGuest(8, 0x1ee1c8u, 0x18836cu)) return; // smoothEasyIn__Fffff
L_18836c:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x550u));
    BZ_F(13) = BZ_F(20);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa4e8u));
    BZ_F(15) = BZ_F(21);
    st<uint32_t>(call, (BZ_W(17) + 0x54cu), BZ_F(0)); goto L_1883ac;
L_188384:;
    BZ_F(20) = BZ_W(0);
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa4ecu));
    BZ_F(13) = BZ_F(20);
    BZ_F(15) = BZ_F(21); if (call.callGuest(8, 0x1ee1c8u, 0x188398u)) return; // smoothEasyIn__Fffff
L_188398:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x550u));
    BZ_F(13) = BZ_F(20);
    st<uint32_t>(call, (BZ_W(17) + 0x54cu), BZ_F(0));
    BZ_F(14) = BZ_F(22);
L_1883a8:;
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa4f0u));
L_1883ac:;
     if (call.callGuest(8, 0x1ee1c8u, 0x1883b4u)) return; // smoothEasyIn__Fffff
L_1883b4:;
    st<uint32_t>(call, (BZ_W(17) + 0x550u), BZ_F(0));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20a8u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x180u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(20) = BZ_D(0) + BZ_D(0); if (c) { goto L_1883d8; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x188ca8u, 0x1883d0u)) return; // tankCarUpdateTrack__7Vehicle
L_1883d0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u)); goto L_188700;
L_1883d8:;
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa4f4u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa4f8u));
    BZ_D(30) = bozo::sx32(BZ_W(0) + 0x160u);
    BZ_F(20) = BZ_W(0);
    BZ_D(23) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(22) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xf0u);
L_1883f8:;
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(20), BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1a90u);
    BZ_D(16) = bozo::sx32(BZ_W(17) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(18) = BZ_SD(20) < 2ll ? 1u : 0u; if (c) { goto L_1886a0; } }
    { const bool c = BZ_D(18) == BZ_D(0); BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x10u)); if (c) { goto L_188420; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x54cu)); goto L_188424;
L_188420:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x550u));
L_188424:;
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0x10u), BZ_F(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20a8u)));
    { const bool c = BZ_D(2) != BZ_D(30);  if (c) { goto L_188498; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2470u)));
    { const bool c = BZ_D(2) != BZ_D(23);  if (c) { goto L_188460; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x10u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x54cu));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa4fcu));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
    st<uint32_t>(call, (BZ_W(16) + 0x10u), BZ_F(0)); goto L_188498;
L_188460:;
    { const bool c = BZ_D(20) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_18847c; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x2dcu));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x10u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(21));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0)); goto L_188494;
L_18847c:;
    { const bool c = BZ_D(20) != BZ_D(2);  if (c) { goto L_188498; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x2dcu));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x10u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(21));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
L_188494:;
    st<uint32_t>(call, (BZ_W(16) + 0x10u), BZ_F(1));
L_188498:;
    { const bool c = BZ_D(21) == BZ_D(0); BZ_D(19) = bozo::sx32(BZ_W(16) + 0x10u); if (c) { goto L_1884d4; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(17) + 0x494u))));
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_1884bc; } }
    { const bool c = BZ_D(18) == BZ_D(0);  if (c) { goto L_1884d4; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x10u)); goto L_1884c8;
L_1884bc:;
    { const bool c = BZ_D(18) != BZ_D(0); BZ_D(19) = bozo::sx32(BZ_W(16) + 0x10u); if (c) { goto L_1884d4; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x10u));
L_1884c8:;
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(22));
    st<uint32_t>(call, (BZ_W(16) + 0x10u), BZ_F(0));
    BZ_D(19) = bozo::sx32(BZ_W(16) + 0x10u);
L_1884d4:;
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1bffc8u, 0x1884dcu)) return; // boundFAngle__FPf
L_1884dc:;
    { const bool c = BZ_D(18) == BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(16))); goto L_18856c; } }
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(17) + 0x2dcu));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = BZ_F(13) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20a8u))); if (c) { goto L_188520; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(13)));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa500u));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_188528; } }
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa504u));
     goto L_188528;
L_188520:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa508u));
    BZ_F(13) = bozo::fmul(ctx, BZ_F(13), BZ_F(0));
L_188528:;
    { const bool c = BZ_D(2) != BZ_D(30); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x2c4u)); goto L_18853c; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa50cu));
    BZ_F(13) = bozo::fmul(ctx, BZ_F(13), BZ_F(0));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x2c4u));
L_18853c:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(20)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(13) = BZ_F(13) ^ 0x80000000u; goto L_18854c; } }
L_18854c:;
    { const bool c = BZ_D(2) == BZ_D(22); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(16))); goto L_18856c; } }
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa510u));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa514u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x18u)); if (call.callGuest(8, 0x1ee1c8u, 0x188564u)) return; // smoothEasyIn__Fffff
L_188564:;
    st<uint32_t>(call, (BZ_W(16) + 0x18u), BZ_F(0));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
L_18856c:;
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1db4c0u, 0x188578u)) return; // mathfRotMatrixRPHNoTrans__FPA3_fP8_fvector
L_188578:;
    { const bool c = BZ_D(20) != BZ_D(23); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_1885a0; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1ec0u)));
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (c) { goto L_1885a0; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1db048u, 0x188598u)) return; // mathfCopyMatrixNoTrans__FPA3_fT0
L_188598:;
     goto L_1885c0;
L_1885a0:;
    { const bool c = BZ_D(20) != BZ_D(2);  if (c) { goto L_1885c0; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1ec4u)));
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (c) { goto L_1885c0; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1db048u, 0x1885c0u)) return; // mathfCopyMatrixNoTrans__FPA3_fT0
L_1885c0:;
    { const bool c = BZ_D(20) != BZ_D(0); if (c) { BZ_D(20) = bozo::sx32(BZ_W(20) + 0x1u); goto L_1886f0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1ec8u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(20) = bozo::sx32(BZ_W(20) + 0x1u); goto L_1886f0; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x2dcu));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa518u));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(17) + 0x474u))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(14) = bozo::fmul(ctx, BZ_F(0), BZ_F(1)); if (c) { goto L_1885f8; } }
    BZ_F(13) = BZ_W(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x2c4u)); goto L_188634;
L_1885f8:;
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(17) + 0x58eu));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = ld<uint8_t>(call, (BZ_W(17) + 0x58du)); goto L_188610; } }
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa51cu));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x2c4u)); goto L_188634;
L_188610:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x2ccu)); goto L_188624; } }
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa520u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x2c4u)); goto L_188634;
L_188624:;
    BZ_F(13) = BZ_W(0);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(21));
    BZ_F(14) = bozo::fadd(ctx, BZ_F(14), BZ_F(0));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x2c4u));
L_188634:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_188654; } }
    BZ_D(1) = 0xffffffffbf400000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(13) = bozo::fmul(ctx, BZ_F(13), BZ_F(0));
L_188654:;
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa524u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(15), BZ_F(14)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_188674; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x1eccu)); if (call.callGuest(8, 0x1ee1c8u, 0x188670u)) return; // smoothEasyIn__Fffff
L_188670:;
    st<uint32_t>(call, (BZ_W(17) + 0x1eccu), BZ_F(0));
L_188674:;
    BZ_F(12) = BZ_W(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(17) + 0x1eccu));
    BZ_F(13) = BZ_F(12); if (call.callGuest(8, 0x1dc008u, 0x188688u)) return; // mathfSetFVector__FP8_fvectorfff
L_188688:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1ec8u)));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1db4c0u, 0x188698u)) return; // mathfRotMatrixRPHNoTrans__FPA3_fP8_fvector
L_188698:;
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x1u); goto L_1886f0;
L_1886a0:;
    { const bool c = BZ_D(20) != BZ_D(0); if (c) { BZ_D(20) = bozo::sx32(BZ_W(20) + 0x1u); goto L_1886f0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20a8u)));
    { const bool c = BZ_D(2) != BZ_D(22); if (c) { BZ_D(20) = bozo::sx32(BZ_W(20) + 0x1u); goto L_1886f0; } }
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(17) + 0x530u));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(1) = 0x3f000000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x548u));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(1));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1ec8u)));
    st<uint32_t>(call, BZ_W(29), BZ_W(0));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(0));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(2));
    BZ_F(0) = BZ_F(0) ^ 0x80000000u;
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(0)); if (call.callGuest(8, 0x1db4c0u, 0x1886ecu)) return; // mathfRotMatrixRPHNoTrans__FPA3_fP8_fvector
L_1886ec:;
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x1u);
L_1886f0:;
    BZ_D(2) = BZ_SD(20) < 4ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xf0u); if (c) { if (call.checkpoint(32, 0x1883f8u)) return; goto L_1883f8; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
L_188700:;
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0xc0u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0xb8u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xb0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xd0u); return; }
}
TMB_RESUMES(0x188180, 0x1881fcu, 0x188214u, 0x188234u, 0x188250u, 0x188278u, 0x18828cu, 0x1882a8u, 0x1882bcu, 0x1882d0u, 0x1882fcu, 0x18830cu, 0x18832cu, 0x188344u, 0x18836cu, 0x188384u, 0x188398u, 0x1883a8u, 0x1883acu, 0x1883b4u, 0x1883d0u, 0x1883d8u, 0x1883f8u, 0x188420u, 0x188424u, 0x188460u, 0x18847cu, 0x188494u, 0x188498u, 0x1884bcu, 0x1884c8u, 0x1884d4u, 0x1884dcu, 0x188520u, 0x188528u, 0x18853cu, 0x18854cu, 0x188564u, 0x18856cu, 0x188578u, 0x188598u, 0x1885a0u, 0x1885c0u, 0x1885f8u, 0x188610u, 0x188624u, 0x188634u, 0x188654u, 0x188670u, 0x188674u, 0x188688u, 0x188698u, 0x1886a0u, 0x1886ecu, 0x1886f0u, 0x188700u);

TMB_WAITS(0x188180);
// suspCreateSuspensionMat__7Vehicle
TMB_ROUTINE(0x188738, "suspCreateSuspensionMat__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1887a8u: goto L_1887a8;
    case 0x1887acu: goto L_1887ac;
    case 0x1887b0u: goto L_1887b0;
    case 0x1887b4u: goto L_1887b4;
    case 0x1887f4u: goto L_1887f4;
    case 0x188810u: goto L_188810;
    case 0x188818u: goto L_188818;
    case 0x188868u: goto L_188868;
    case 0x18887cu: goto L_18887c;
    case 0x188884u: goto L_188884;
    case 0x18888cu: goto L_18888c;
    case 0x1888b0u: goto L_1888b0;
    case 0x1888b4u: goto L_1888b4;
    case 0x1888d8u: goto L_1888d8;
    case 0x1888e8u: goto L_1888e8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    BZ_F(13) = BZ_W(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0x48u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x40u), BZ_F(20));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(17) + 0x1b0cu));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(3), BZ_F(13)));
    { const bool c = !bozo::fcond(ctx); BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x1bfcu)); if (c) { goto L_1887a8; } }
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(13)));
    { const bool c = !bozo::fcond(ctx); BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x1cecu)); if (c) { goto L_1887ac; } }
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(1), BZ_F(13)));
    { const bool c = !bozo::fcond(ctx); BZ_F(2) = ld<uint32_t>(call, (BZ_W(17) + 0x1ddcu)); if (c) { goto L_1887b0; } }
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(2), BZ_F(13)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x55cu)); goto L_18888c; } }
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(0)); goto L_1887b4;
L_1887a8:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x1cecu));
L_1887ac:;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(17) + 0x1ddcu));
L_1887b0:;
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
L_1887b4:;
    BZ_D(1) = 0x3f000000ull;
    BZ_F(22) = BZ_W(1);
    BZ_F(2) = bozo::fsub(ctx, BZ_F(2), BZ_F(3));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x3bcu));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(0));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(1));
    BZ_F(20) = bozo::fmul(ctx, BZ_F(2), BZ_F(22));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(20), BZ_F(20));
    BZ_F(12) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    BZ_F(0) = bozo::fsqrt(ctx, BZ_F(12));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(0)));
    { const bool c = bozo::fcond(ctx);  if (c) { goto L_1887f4; } }
     if (call.callGuest(8, 0x2142d0u, 0x1887f4u)) return; // sqrtf
L_1887f4:;
    BZ_F(21) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(21)));
    { const bool c = !bozo::fcond(ctx); BZ_F(12) = BZ_F(20); if (c) { goto L_188810; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa528u));
L_188810:;
    BZ_F(13) = BZ_F(0); if (call.callGuest(8, 0x213ca0u, 0x188818u)) return; // atan2f
L_188818:;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(17) + 0x1bfcu));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(17) + 0x1b0cu));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(17) + 0x1cecu));
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(17) + 0x1ddcu));
    BZ_F(2) = bozo::fsub(ctx, BZ_F(2), BZ_F(4));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x3b8u));
    BZ_F(3) = bozo::fsub(ctx, BZ_F(3), BZ_F(5));
    st<uint32_t>(call, (BZ_W(17) + 0x554u), BZ_F(0));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(1));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(3));
    BZ_F(20) = bozo::fmul(ctx, BZ_F(2), BZ_F(22));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(20), BZ_F(20));
    BZ_F(12) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    BZ_F(0) = bozo::fsqrt(ctx, BZ_F(12));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(0)));
    { const bool c = bozo::fcond(ctx);  if (c) { goto L_188868; } }
     if (call.callGuest(8, 0x2142d0u, 0x188868u)) return; // sqrtf
L_188868:;
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(21)));
    { const bool c = !bozo::fcond(ctx); BZ_F(12) = BZ_F(20); if (c) { goto L_18887c; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa52cu));
L_18887c:;
    BZ_F(13) = BZ_F(0); if (call.callGuest(8, 0x213ca0u, 0x188884u)) return; // atan2f
L_188884:;
    st<uint32_t>(call, (BZ_W(17) + 0x558u), BZ_F(0)); goto L_1888b4;
L_18888c:;
    st<uint32_t>(call, (BZ_W(17) + 0x554u), BZ_F(13));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(12), BZ_F(13)));
    { const bool c = bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(17) + 0x558u), BZ_F(13)); if (c) { goto L_1888b4; } }
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa530u));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa534u));
     if (call.callGuest(8, 0x1ee1c8u, 0x1888b0u)) return; // smoothEasyIn__Fffff
L_1888b0:;
    st<uint32_t>(call, (BZ_W(17) + 0x55cu), BZ_F(0));
L_1888b4:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x554u));
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0x4a0u);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x558u));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    st<uint32_t>(call, BZ_W(29), BZ_F(0));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(0)); if (call.callGuest(8, 0x1db230u, 0x1888d8u)) return; // mathfRotMatrixRPH__FPA3_fP8_fvector
L_1888d8:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0x1d80u);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1da298u, 0x1888e8u)) return;
L_1888e8:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x1d88u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(17) + 0x1ddcu));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x50u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(2));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x48u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x40u));
    st<uint32_t>(call, (BZ_W(17) + 0x55cu), BZ_F(0));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x188738, 0x1887a8u, 0x1887acu, 0x1887b0u, 0x1887b4u, 0x1887f4u, 0x188810u, 0x188818u, 0x188868u, 0x18887cu, 0x188884u, 0x18888cu, 0x1888b0u, 0x1888b4u, 0x1888d8u, 0x1888e8u);

// suspSetBump__7Vehiclefi
TMB_ROUTINE(0x188920, "suspSetBump__7Vehiclefi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x188948u: goto L_188948;
    case 0x188960u: goto L_188960;
    case 0x188984u: goto L_188984;
    case 0x188998u: goto L_188998;
    case 0x188a00u: goto L_188a00;
    case 0x188a14u: goto L_188a14;
    case 0x188a38u: goto L_188a38;
    case 0x188a3cu: goto L_188a3c;
    case 0x188a40u: goto L_188a40;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x378u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(12)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(12) = BZ_F(0); goto L_188948; } }
L_188948:;
    BZ_D(2) = BZ_D(5) < 0x4ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xf0u); if (c) { goto L_188984; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x580u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(2) = bozo::sx32(BZ_W(17) + 0x1dd8u);
L_188960:;
    st<uint32_t>(call, BZ_W(2), BZ_F(12));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffff10u);
    { const bool c = BZ_SD(3) >= 0;  if (c) { if (call.checkpoint(32, 0x188960u)) return; goto L_188960; } }
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0x1d60u); goto L_188998;
L_188984:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x580u)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(5), BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1a90u);
    BZ_D(5) = bozo::sx32(BZ_W(17) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(5) + 0x78u), BZ_F(12));
L_188998:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(5) + 0x88u), BZ_W(0));
    { const bool c = BZ_D(4) != BZ_D(2); st<uint32_t>(call, (BZ_W(5) + 0x8cu), BZ_F(0)); if (c) { goto L_188a38; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2000u)));
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); if (c) { goto L_188a3c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x7b4u)));
    { const bool c = BZ_SD(4) < 0; if (c) { BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); goto L_188a40; } }
    BZ_D(1) = 0x43480000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(12), BZ_F(0));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(16) = bozo::sx32(BZ_F(1));
    BZ_D(2) = BZ_SD(16) < 11ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); goto L_188a40; } }
    BZ_D(6) = BZ_D(16) & 0xffull;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x2du); if (call.callGuest(8, 0x1d80b8u, 0x188a00u)) return; // inputSetActuator__FiUcUci
L_188a00:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xfu);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2000u)));
    bozo::div(ctx->hi, ctx->lo, BZ_W(16), BZ_W(2));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { ctx->pc = 0x188a10u; bozo_break(rdram, ctx, rt, 0x7u); goto L_188a14; } }
L_188a14:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x7b4u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(7) = ctx->lo;
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); call.jumpGuest(0x1d80b8u); return; /* inputSetActuator__FiUcUci */
L_188a38:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
L_188a3c:;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
L_188a40:;
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x188920, 0x188948u, 0x188960u, 0x188984u, 0x188998u, 0x188a00u, 0x188a14u, 0x188a38u, 0x188a3cu, 0x188a40u);

// suspCheckRandomBump__7VehicleiP8_tireDat
TMB_ROUTINE(0x188a50, "suspCheckRandomBump__7VehicleiP8_tireDat", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x188a98u: goto L_188a98;
    case 0x188ac0u: goto L_188ac0;
    case 0x188b04u: goto L_188b04;
    case 0x188b30u: goto L_188b30;
    case 0x188b68u: goto L_188b68;
    case 0x188b90u: goto L_188b90;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(18) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = BZ_D(6) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x40u), BZ_F(20));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_F(20) = BZ_W(0);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x98u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(1), BZ_F(20)));
    { const bool c = bozo::fcond(ctx); BZ_D(16) = BZ_D(4) + BZ_D(0); if (c) { goto L_188a98; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x2d4u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x98u), BZ_F(0));
    BZ_F(1) = BZ_F(0);
L_188a98:;
    BZ_D(2) = BZ_SD(18) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_188b68; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_188b04; } }
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x388u));
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x1dc1d0u, 0x188ac0u)) return; // mathfRandf__Fff
L_188ac0:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x388u));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa538u));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2u);
    if (BZ_D(18) == 0) BZ_D(3) = BZ_D(2);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xf0u);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(2));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(4));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(16));
    st<uint32_t>(call, (BZ_W(17) + 0x94u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x3bcu));
    st<uint32_t>(call, (BZ_W(3) + 0x1b28u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x94u));
    st<uint32_t>(call, (BZ_W(3) + 0x1b24u), BZ_F(1));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x98u)); goto L_188b68;
L_188b04:;
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(1), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_188b68; } }
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x38cu));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(13), BZ_F(20)));
    { const bool c = bozo::fcond(ctx);  if (c) { goto L_188b68; } }
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x1dc1d0u, 0x188b30u)) return; // mathfRandf__Fff
L_188b30:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x38cu));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x98u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x3bcu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(1) = BZ_F(0); goto L_188b68; } }
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    BZ_F(1) = BZ_F(0);
    st<uint32_t>(call, (BZ_W(17) + 0x98u), BZ_F(0));
L_188b68:;
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(0) = BZ_F(20); goto L_188b90; } }
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(17) + 0x94u));
    st<uint32_t>(call, (BZ_W(17) + 0x98u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x94u), BZ_F(0));
    BZ_F(0) = BZ_F(20);
L_188b90:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x40u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x188a50, 0x188a98u, 0x188ac0u, 0x188b04u, 0x188b30u, 0x188b68u, 0x188b90u);

}
