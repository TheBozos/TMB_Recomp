// TMB decompilation: prison, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// prisonInitAfter__6Prison
TMB_ROUTINE(0x157c58, "prisonInitAfter__6Prison", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x157ca4u: goto L_157ca4;
    case 0x157cb8u: goto L_157cb8;
    case 0x157cccu: goto L_157ccc;
    case 0x157ce0u: goto L_157ce0;
    case 0x157cf4u: goto L_157cf4;
    case 0x157d08u: goto L_157d08;
    case 0x157d1cu: goto L_157d1c;
    case 0x157d30u: goto L_157d30;
    case 0x157d4cu: goto L_157d4c;
    case 0x157d50u: goto L_157d50;
    case 0x157d64u: goto L_157d64;
    case 0x157d80u: goto L_157d80;
    case 0x157d84u: goto L_157d84;
    case 0x157d98u: goto L_157d98;
    case 0x157dacu: goto L_157dac;
    case 0x157dc8u: goto L_157dc8;
    case 0x157dccu: goto L_157dcc;
    case 0x157df0u: goto L_157df0;
    case 0x157e0cu: goto L_157e0c;
    case 0x157e14u: goto L_157e14;
    case 0x157e1cu: goto L_157e1c;
    case 0x157e34u: goto L_157e34;
    case 0x157e3cu: goto L_157e3c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff80u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1450u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(31));
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x14u);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(22));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0x68u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint32_t>(call, (BZ_W(17) + 0x104u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x108u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x10cu), BZ_W(0)); if (call.callGuest(8, 0x1bdc20u, 0x157ca4u)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_157ca4:;
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x20u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1450u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x3u); if (call.callGuest(8, 0x1bdc20u, 0x157cb8u)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_157cb8:;
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x2cu);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1450u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x4u); if (call.callGuest(8, 0x1bdc20u, 0x157cccu)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_157ccc:;
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x38u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1450u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x5u); if (call.callGuest(8, 0x1bdc20u, 0x157ce0u)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_157ce0:;
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x44u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1450u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x6u); if (call.callGuest(8, 0x1bdc20u, 0x157cf4u)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_157cf4:;
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x50u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1450u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x7u); if (call.callGuest(8, 0x1bdc20u, 0x157d08u)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_157d08:;
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x5cu);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1450u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x8u); if (call.callGuest(8, 0x1bdc20u, 0x157d1cu)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_157d1c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1450u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x9u); if (call.callGuest(8, 0x1bdc20u, 0x157d30u)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_157d30:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x68u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(16) = bozo::sx32(BZ_W(17) + 0x74u); goto L_157d50; } }
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1bdf90u, 0x157d4cu)) return; // animationSetToFrame__FR11_animHandlef
L_157d4c:;
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0x74u);
L_157d50:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1450u);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0xau); if (call.callGuest(8, 0x1bdc20u, 0x157d64u)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_157d64:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x74u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(16) = bozo::sx32(BZ_W(17) + 0x80u); goto L_157d84; } }
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1bdf90u, 0x157d80u)) return; // animationSetToFrame__FR11_animHandlef
L_157d80:;
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0x80u);
L_157d84:;
    BZ_D(19) = BZ_D(0) + BZ_D(0);
    BZ_D(20) = bozo::sx32(BZ_W(17) + 0xc8u);
    BZ_D(21) = bozo::sx32(BZ_W(17) + 0xd4u);
    BZ_D(22) = bozo::sx32(BZ_W(17) + 0x11cu);
    BZ_D(18) = BZ_D(16) + BZ_D(0);
L_157d98:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1450u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(19) + 0xbu); if (call.callGuest(8, 0x1bdc20u, 0x157dacu)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_157dac:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(19) = bozo::sx32(BZ_W(19) + 0x1u); goto L_157dcc; } }
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1bdf90u, 0x157dc8u)) return; // animationSetToFrame__FR11_animHandlef
L_157dc8:;
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x1u);
L_157dcc:;
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0xcu);
    BZ_D(2) = BZ_SD(19) < 6ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(16) + 0xcu); if (c) { if (call.checkpoint(32, 0x157d98u)) return; goto L_157d98; } }
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1450u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x14u); if (call.callGuest(8, 0x1bdc20u, 0x157df0u)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_157df0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x74u)));
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_157e0c; } }
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1bdf90u, 0x157e0cu)) return; // animationSetToFrame__FR11_animHandlef
L_157e0c:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x157b00u, 0x157e14u)) return; // InitForReplay__6Prison
L_157e14:;
    BZ_D(4) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x1597b8u, 0x157e1cu)) return; // initAfter__17ElectrocutionPeds
L_157e1c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(4) = 0x190000ull;
    BZ_D(4) = BZ_D(4) | 0xbe40ull;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4)); if (call.callGuest(8, 0x1564d0u, 0x157e34u)) return; // hidePickupsOutsideOfBoat__7Pickupsb
L_157e34:;
    BZ_D(4) = BZ_D(22) + BZ_D(0); if (call.callGuest(8, 0x174d20u, 0x157e3cu)) return; // initPrisonLevelSound__16PrisonLevelSound
L_157e3c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(2) = 0x190000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    st<uint32_t>(call, (BZ_W(3) + 0x60c0u), BZ_W(4));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x80u); return; }
}
TMB_RESUMES(0x157c58, 0x157ca4u, 0x157cb8u, 0x157cccu, 0x157ce0u, 0x157cf4u, 0x157d08u, 0x157d1cu, 0x157d30u, 0x157d4cu, 0x157d50u, 0x157d64u, 0x157d80u, 0x157d84u, 0x157d98u, 0x157dacu, 0x157dc8u, 0x157dccu, 0x157df0u, 0x157e0cu, 0x157e14u, 0x157e1cu, 0x157e34u, 0x157e3cu);

TMB_WAITS(0x157c58);
// prisonUpdateInnerDoorsClosed__6Prison
TMB_ROUTINE(0x158228, "prisonUpdateInnerDoorsClosed__6Prison", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x158244u: goto L_158244;
    case 0x15825cu: goto L_15825c;
    case 0x15826cu: goto L_15826c;
    case 0x15827cu: goto L_15827c;
    case 0x15828cu: goto L_15828c;
    case 0x15829cu: goto L_15829c;
    case 0x1582acu: goto L_1582ac;
    case 0x1582c0u: goto L_1582c0;
    case 0x1582d4u: goto L_1582d4;
    case 0x1582e4u: goto L_1582e4;
    case 0x1582e8u: goto L_1582e8;
    case 0x158330u: goto L_158330;
    case 0x158344u: goto L_158344;
    case 0x158354u: goto L_158354;
    case 0x158358u: goto L_158358;
    case 0x158368u: goto L_158368;
    case 0x158370u: goto L_158370;
    case 0x15837cu: goto L_15837c;
    case 0x1583ccu: goto L_1583cc;
    case 0x1583ecu: goto L_1583ec;
    case 0x158400u: goto L_158400;
    case 0x158408u: goto L_158408;
    case 0x158424u: goto L_158424;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16)); if (call.callGuest(8, 0x1f6a50u, 0x158244u)) return; // timerGetFieldsLastFrame__Fv
L_158244:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x100u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4000u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(18) + 0x100u), BZ_W(3)); if (call.callGuest(8, 0x1d8770u, 0x15825cu)) return; // inputGetInput__Fii
L_15825c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1000u); if (c) { goto L_1582e4; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d8770u, 0x15826cu)) return; // inputGetInput__Fii
L_15826c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2000u); if (c) { goto L_1582e4; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d8770u, 0x15827cu)) return; // inputGetInput__Fii
L_15827c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(0) | 0x8000ull; if (c) { goto L_1582e4; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d8770u, 0x15828cu)) return; // inputGetInput__Fii
L_15828c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x100u); if (c) { goto L_1582e4; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d8770u, 0x15829cu)) return; // inputGetInput__Fii
L_15829c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x400u); if (c) { goto L_1582e4; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d8770u, 0x1582acu)) return; // inputGetInput__Fii
L_1582ac:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (c) { goto L_1582e8; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x800u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d8770u, 0x1582c0u)) return; // inputGetInput__Fii
L_1582c0:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (c) { goto L_1582e8; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x200u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d8770u, 0x1582d4u)) return; // inputGetInput__Fii
L_1582d4:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (c) { goto L_1582e8; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xe10u);
    st<uint32_t>(call, (BZ_W(18) + 0x100u), BZ_W(2));
L_1582e4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
L_1582e8:;
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6650u)));
    { const bool c = BZ_D(4) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x14u))); goto L_158358; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x100u)));
    BZ_D(2) = BZ_SD(2) < 3601ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x1b0000ull; if (c) { goto L_158354; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x3dc4u)));
    { const bool c = BZ_D(5) != BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x3dd0u))); goto L_158330; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(4) == BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x14u))); goto L_158358; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x3dd0u)));
L_158330:;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(5) + 0xffffffffu); if (c) { goto L_158344; } }
    BZ_D(2) = BZ_SD(3) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_158424; } }
L_158344:;
    BZ_D(2) = bozo::sx32(BZ_W(4) + 0xffffffffu);
    BZ_D(2) = BZ_D(2) < 0x4ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_158424; } }
L_158354:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x14u)));
L_158358:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(18) + 0x14u); if (c) { goto L_158368; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1bde30u, 0x158368u)) return; // animationStart__FR11_animHandleb
L_158368:;
    BZ_D(16) = bozo::sx32(BZ_W(18) + 0x80u);
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x5u);
L_158370:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1bde30u, 0x15837cu)) return; // animationStart__FR11_animHandleb
L_15837c:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0xffffffffu);
    { const bool c = BZ_SD(17) >= 0; BZ_D(16) = bozo::sx32(BZ_W(16) + 0xcu); if (c) { if (call.checkpoint(32, 0x158370u)) return; goto L_158370; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(18) + 0xf8u), BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6650u)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(16) = 0x1b0000ull; if (c) { goto L_158408; } }
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x28c8u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(5) + BZ_D(0); if (c) { goto L_158408; } }
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20a4u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20a8u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x131360u, 0x1583ccu)) return; // SetAICar__7TheGameiii
L_1583cc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(3) = bozo::sx32(BZ_W(4) + BZ_W(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x28ccu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_158400; } }
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20a4u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20a8u))); if (call.callGuest(8, 0x131360u, 0x1583ecu)) return; // SetAICar__7TheGameiii
L_1583ec:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(16));
    st<uint32_t>(call, (BZ_W(2) + 0x3dc0u), BZ_W(3)); goto L_158408;
L_158400:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    st<uint32_t>(call, (BZ_W(3) + 0x3dc0u), BZ_W(2));
L_158408:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); call.jumpGuest(0x158a00u); return; /* prisonUpdateTransitionPoints__6Prison */
L_158424:;
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x158228, 0x158244u, 0x15825cu, 0x15826cu, 0x15827cu, 0x15828cu, 0x15829cu, 0x1582acu, 0x1582c0u, 0x1582d4u, 0x1582e4u, 0x1582e8u, 0x158330u, 0x158344u, 0x158354u, 0x158358u, 0x158368u, 0x158370u, 0x15837cu, 0x1583ccu, 0x1583ecu, 0x158400u, 0x158408u, 0x158424u);

TMB_WAITS(0x158228);
// prisonUpdateTransitionPoints__6Prison
TMB_ROUTINE(0x158a00, "prisonUpdateTransitionPoints__6Prison", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x158ae4u: goto L_158ae4;
    case 0x158c74u: goto L_158c74;
    case 0x158ce8u: goto L_158ce8;
    case 0x158d20u: goto L_158d20;
    case 0x158e38u: goto L_158e38;
    case 0x158ec0u: goto L_158ec0;
    case 0x158f20u: goto L_158f20;
    case 0x158f58u: goto L_158f58;
    case 0x158f78u: goto L_158f78;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(2) = 0x1b0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3dc0u)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_158f78; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xf8u)));
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(2) = BZ_SD(4) < 5ll ? 1u : 0u; if (c) { goto L_158ae4; } }
    BZ_D(2) = 0x150000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(2) = BZ_D(2) | 0x5290ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x5cu);
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(24) = bozo::sx32(BZ_W(2) + 0x260u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x5du);
    st<uint8_t>(call, (BZ_W(24) + 0x1eu), static_cast<uint8_t>(BZ_W(4)));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1cu);
    st<uint16_t>(call, (BZ_W(24) + 0x14u), static_cast<uint16_t>(BZ_W(3)));
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(24) = bozo::sx32(BZ_W(2) + 0x280u);
    BZ_D(11) = bozo::sx32(BZ_W(0) + 0x1fu);
    st<uint8_t>(call, (BZ_W(24) + 0x1eu), static_cast<uint8_t>(BZ_W(6)));
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x5au);
    st<uint16_t>(call, (BZ_W(24) + 0x16u), static_cast<uint16_t>(BZ_W(5)));
    BZ_D(3) = 0x150000ull;
    BZ_D(24) = bozo::sx32(BZ_W(2) + 0x600u);
    BZ_D(3) = BZ_D(3) | 0xba50ull;
    st<uint8_t>(call, (BZ_W(24) + 0x1eu), static_cast<uint8_t>(BZ_W(6)));
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x5fu);
    st<uint16_t>(call, (BZ_W(24) + 0x16u), static_cast<uint16_t>(BZ_W(7)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x17u);
    BZ_D(24) = bozo::sx32(BZ_W(2) + 0x620u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x31u);
    st<uint8_t>(call, (BZ_W(24) + 0x1eu), static_cast<uint8_t>(BZ_W(8)));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x30u);
    st<uint16_t>(call, (BZ_W(24) + 0x18u), static_cast<uint16_t>(BZ_W(11)));
    BZ_D(24) = bozo::sx32(BZ_W(2) + 0xdc0u);
    st<uint8_t>(call, (BZ_W(24) + 0x1eu), static_cast<uint8_t>(BZ_W(4)));
    st<uint16_t>(call, (BZ_W(24) + 0x14u), static_cast<uint16_t>(BZ_W(10)));
    BZ_D(24) = bozo::sx32(BZ_W(2) + 0xe20u);
    st<uint8_t>(call, (BZ_W(24) + 0x1eu), static_cast<uint8_t>(BZ_W(4)));
    st<uint16_t>(call, (BZ_W(24) + 0x14u), static_cast<uint16_t>(BZ_W(9)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(8) = bozo::sx32(BZ_W(2) + 0x4650u);
    st<uint8_t>(call, (BZ_W(8) + 0x18au), static_cast<uint8_t>(BZ_W(6)));
    st<uint8_t>(call, (BZ_W(8) + 0x189u), static_cast<uint8_t>(BZ_W(5)));
    BZ_D(8) = bozo::sx32(BZ_W(2) + 0x47e0u);
    st<uint8_t>(call, (BZ_W(8) + 0x18au), static_cast<uint8_t>(BZ_W(7)));
    st<uint8_t>(call, (BZ_W(8) + 0x189u), static_cast<uint8_t>(BZ_W(5))); goto L_158f78;
L_158ae4:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x150000ull; if (c) { goto L_158c74; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(2) = BZ_D(2) | 0x5290ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3au);
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(24) = bozo::sx32(BZ_W(2) + 0x2a0u);
    BZ_D(14) = bozo::sx32(BZ_W(0) + 0x4eu);
    st<uint8_t>(call, (BZ_W(24) + 0x1eu), static_cast<uint8_t>(BZ_W(5)));
    BZ_D(12) = bozo::sx32(BZ_W(0) + 0x4fu);
    st<uint16_t>(call, (BZ_W(24) + 0x18u), static_cast<uint16_t>(BZ_W(3)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x6u);
    BZ_D(24) = bozo::sx32(BZ_W(2) + 0x2c0u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x50u);
    st<uint8_t>(call, (BZ_W(24) + 0x1eu), static_cast<uint8_t>(BZ_W(9)));
    BZ_D(13) = bozo::sx32(BZ_W(0) + 0x4du);
    st<uint16_t>(call, (BZ_W(24) + 0x16u), static_cast<uint16_t>(BZ_W(14)));
    BZ_D(8) = 0x150000ull;
    BZ_D(24) = bozo::sx32(BZ_W(2) + 0x660u);
    BZ_D(8) = BZ_D(8) | 0xba50ull;
    st<uint8_t>(call, (BZ_W(24) + 0x1eu), static_cast<uint8_t>(BZ_W(4)));
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1bu);
    st<uint16_t>(call, (BZ_W(24) + 0x1au), static_cast<uint16_t>(BZ_W(12)));
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x1du);
    BZ_D(24) = bozo::sx32(BZ_W(2) + 0x680u);
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x11u);
    st<uint8_t>(call, (BZ_W(24) + 0x1eu), static_cast<uint8_t>(BZ_W(5)));
    BZ_D(15) = bozo::sx32(BZ_W(0) + 0x35u);
    st<uint16_t>(call, (BZ_W(24) + 0x18u), static_cast<uint16_t>(BZ_W(6)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1au);
    BZ_D(24) = bozo::sx32(BZ_W(2) + 0x6a0u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1eu);
    st<uint8_t>(call, (BZ_W(24) + 0x1eu), static_cast<uint8_t>(BZ_W(9)));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1cu);
    st<uint16_t>(call, (BZ_W(24) + 0x16u), static_cast<uint16_t>(BZ_W(13)));
    BZ_D(11) = bozo::sx32(BZ_W(0) + 0x1fu);
    BZ_D(24) = bozo::sx32(BZ_W(2) + 0xf00u);
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x12u);
    st<uint8_t>(call, (BZ_W(24) + 0x1eu), static_cast<uint8_t>(BZ_W(5)));
    st<uint16_t>(call, (BZ_W(24) + 0x16u), static_cast<uint16_t>(BZ_W(13)));
    st<uint16_t>(call, (BZ_W(24) + 0x18u), static_cast<uint16_t>(BZ_W(6)));
    BZ_D(24) = bozo::sx32(BZ_W(2) + 0xf80u);
    st<uint8_t>(call, (BZ_W(24) + 0x1eu), static_cast<uint8_t>(BZ_W(5)));
    st<uint16_t>(call, (BZ_W(24) + 0x16u), static_cast<uint16_t>(BZ_W(14)));
    st<uint16_t>(call, (BZ_W(24) + 0x18u), static_cast<uint16_t>(BZ_W(12)));
    BZ_D(24) = bozo::sx32(BZ_W(2) + 0x1040u);
    st<uint8_t>(call, (BZ_W(24) + 0x1eu), static_cast<uint8_t>(BZ_W(9)));
    st<uint16_t>(call, (BZ_W(24) + 0x16u), static_cast<uint16_t>(BZ_W(6)));
    BZ_D(24) = bozo::sx32(BZ_W(2) + 0x2400u);
    st<uint8_t>(call, (BZ_W(24) + 0x1eu), static_cast<uint8_t>(BZ_W(9)));
    st<uint16_t>(call, (BZ_W(24) + 0x16u), static_cast<uint16_t>(BZ_W(12)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(8));
    BZ_D(8) = bozo::sx32(BZ_W(2) + 0x23f0u);
    st<uint8_t>(call, (BZ_W(8) + 0x18au), static_cast<uint8_t>(BZ_W(16)));
    st<uint8_t>(call, (BZ_W(8) + 0x189u), static_cast<uint8_t>(BZ_W(18)));
    BZ_D(8) = bozo::sx32(BZ_W(2) + 0x3840u);
    st<uint8_t>(call, (BZ_W(8) + 0x18bu), static_cast<uint8_t>(BZ_W(15)));
    st<uint8_t>(call, (BZ_W(8) + 0x18au), static_cast<uint8_t>(BZ_W(10)));
    BZ_D(8) = bozo::sx32(BZ_W(2) + 0x39d0u);
    st<uint8_t>(call, (BZ_W(8) + 0x18bu), static_cast<uint8_t>(BZ_W(10)));
    st<uint8_t>(call, (BZ_W(8) + 0x18au), static_cast<uint8_t>(BZ_W(4)));
    BZ_D(8) = bozo::sx32(BZ_W(2) + 0x3b60u);
    st<uint8_t>(call, (BZ_W(8) + 0x18bu), static_cast<uint8_t>(BZ_W(10)));
    st<uint8_t>(call, (BZ_W(8) + 0x18au), static_cast<uint8_t>(BZ_W(4)));
    BZ_D(8) = bozo::sx32(BZ_W(2) + 0x3cf0u);
    st<uint8_t>(call, (BZ_W(8) + 0x18bu), static_cast<uint8_t>(BZ_W(7)));
    st<uint8_t>(call, (BZ_W(8) + 0x18au), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(8) = bozo::sx32(BZ_W(2) + 0x3e80u);
    st<uint8_t>(call, (BZ_W(8) + 0x18bu), static_cast<uint8_t>(BZ_W(4)));
    st<uint8_t>(call, (BZ_W(8) + 0x18au), static_cast<uint8_t>(BZ_W(7)));
    BZ_D(8) = bozo::sx32(BZ_W(2) + 0x4010u);
    st<uint8_t>(call, (BZ_W(8) + 0x18au), static_cast<uint8_t>(BZ_W(7)));
    st<uint8_t>(call, (BZ_W(8) + 0x18bu), static_cast<uint8_t>(BZ_W(4)));
    BZ_D(8) = bozo::sx32(BZ_W(2) + 0x41a0u);
    st<uint8_t>(call, (BZ_W(8) + 0x18bu), static_cast<uint8_t>(BZ_W(4)));
    st<uint8_t>(call, (BZ_W(8) + 0x18au), static_cast<uint8_t>(BZ_W(7)));
    BZ_D(8) = bozo::sx32(BZ_W(2) + 0x4330u);
    st<uint8_t>(call, (BZ_W(8) + 0x18bu), static_cast<uint8_t>(BZ_W(11)));
    st<uint8_t>(call, (BZ_W(8) + 0x18au), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(8) = bozo::sx32(BZ_W(2) + 0x44c0u);
    st<uint8_t>(call, (BZ_W(8) + 0x18bu), static_cast<uint8_t>(BZ_W(11)));
    st<uint8_t>(call, (BZ_W(8) + 0x18au), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(8) = bozo::sx32(BZ_W(2) + 0x4650u);
    st<uint8_t>(call, (BZ_W(8) + 0x18bu), static_cast<uint8_t>(BZ_W(3)));
    st<uint8_t>(call, (BZ_W(8) + 0x18au), static_cast<uint8_t>(BZ_W(17)));
    BZ_D(8) = bozo::sx32(BZ_W(2) + 0x47e0u);
    st<uint8_t>(call, (BZ_W(8) + 0x18au), static_cast<uint8_t>(BZ_W(17)));
    st<uint8_t>(call, (BZ_W(8) + 0x18bu), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(8) = bozo::sx32(BZ_W(2) + 0x4970u);
    st<uint8_t>(call, (BZ_W(8) + 0x18bu), static_cast<uint8_t>(BZ_W(11)));
    st<uint8_t>(call, (BZ_W(8) + 0x18au), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(8) = bozo::sx32(BZ_W(2) + 0x4b00u);
    st<uint8_t>(call, (BZ_W(8) + 0x18bu), static_cast<uint8_t>(BZ_W(11)));
    st<uint8_t>(call, (BZ_W(8) + 0x18au), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(8) = bozo::sx32(BZ_W(2) + 0x4c90u);
    st<uint8_t>(call, (BZ_W(8) + 0x18bu), static_cast<uint8_t>(BZ_W(11)));
    st<uint8_t>(call, (BZ_W(8) + 0x18au), static_cast<uint8_t>(BZ_W(3))); goto L_158f78;
L_158c74:;
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(2) = BZ_D(2) | 0x5290ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x7du);
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(3) = 0x150000ull;
    BZ_D(24) = bozo::sx32(BZ_W(2) + 0x2e0u);
    BZ_D(18) = bozo::sx32(BZ_W(2) + 0x5c0u);
    st<uint8_t>(call, (BZ_W(24) + 0x1eu), static_cast<uint8_t>(BZ_W(6)));
    BZ_D(16) = bozo::sx32(BZ_W(2) + 0x5a0u);
    st<uint16_t>(call, (BZ_W(24) + 0x12u), static_cast<uint16_t>(BZ_W(4)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x7eu);
    BZ_D(24) = bozo::sx32(BZ_W(2) + 0x300u);
    BZ_D(3) = BZ_D(3) | 0xba50ull;
    st<uint8_t>(call, (BZ_W(24) + 0x1eu), static_cast<uint8_t>(BZ_W(6)));
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x1cu);
    st<uint16_t>(call, (BZ_W(24) + 0x12u), static_cast<uint16_t>(BZ_W(5)));
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x23u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x20u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(5) = bozo::sx32(BZ_W(2) + 0x3070u);
    BZ_D(7) = bozo::sx32(BZ_W(2) + 0x3200u);
    BZ_D(10) = bozo::sx32(BZ_W(2) + 0x3390u);
    BZ_D(11) = bozo::sx32(BZ_W(2) + 0x3520u);
    BZ_D(14) = bozo::sx32(BZ_W(2) + 0x36b0u);
    BZ_D(15) = bozo::sx32(BZ_W(2) + 0x4330u);
    BZ_D(17) = bozo::sx32(BZ_W(2) + 0x44c0u);
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0x2f90u);
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0x2f38u);
L_158ce8:;
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(9));
    st<uint16_t>(call, BZ_W(3), static_cast<uint16_t>(BZ_W(8)));
    BZ_D(9) = bozo::sx32(BZ_W(9) + 0x1u);
    st<uint8_t>(call, BZ_W(2), static_cast<uint8_t>(BZ_W(6)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x2u);
    BZ_D(2) = BZ_SD(9) < 36ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x158ce8u)) return; goto L_158ce8; } }
    BZ_D(8) = BZ_D(5) + BZ_D(0);
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x20u);
    BZ_D(4) = bozo::sx32(BZ_W(8) + 0xb0u);
    BZ_D(3) = bozo::sx32(BZ_W(8) + 0x60u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x28u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x21u);
L_158d20:;
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(9));
    st<uint16_t>(call, BZ_W(3), static_cast<uint16_t>(BZ_W(6)));
    BZ_D(9) = bozo::sx32(BZ_W(9) + 0x1u);
    st<uint8_t>(call, BZ_W(2), static_cast<uint8_t>(BZ_W(5)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x2u);
    BZ_D(2) = BZ_SD(9) < 36ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x158d20u)) return; goto L_158d20; } }
    BZ_D(8) = BZ_D(7) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x23u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x24u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x22u);
    st<uint8_t>(call, (BZ_W(8) + 0xe4u), static_cast<uint8_t>(BZ_W(4)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x27u);
    st<uint16_t>(call, (BZ_W(8) + 0x42u), static_cast<uint16_t>(BZ_W(2)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x25u);
    st<uint8_t>(call, (BZ_W(8) + 0xccu), static_cast<uint8_t>(BZ_W(4)));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x2bu);
    st<uint8_t>(call, (BZ_W(8) + 0xcdu), static_cast<uint8_t>(BZ_W(4)));
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x24u);
    st<uint8_t>(call, (BZ_W(8) + 0xcfu), static_cast<uint8_t>(BZ_W(4)));
    BZ_D(13) = bozo::sx32(BZ_W(0) + 0x25u);
    st<uint8_t>(call, (BZ_W(8) + 0xd1u), static_cast<uint8_t>(BZ_W(4)));
    BZ_D(12) = bozo::sx32(BZ_W(0) + 0x2bu);
    st<uint8_t>(call, (BZ_W(8) + 0xd3u), static_cast<uint8_t>(BZ_W(4)));
    st<uint8_t>(call, (BZ_W(8) + 0xe3u), static_cast<uint8_t>(BZ_W(4)));
    st<uint16_t>(call, (BZ_W(8) + 0x88u), static_cast<uint16_t>(BZ_W(2)));
    st<uint8_t>(call, (BZ_W(8) + 0xc1u), static_cast<uint8_t>(BZ_W(3)));
    st<uint16_t>(call, (BZ_W(8) + 0x58u), static_cast<uint16_t>(BZ_W(2)));
    st<uint16_t>(call, (BZ_W(8) + 0x5au), static_cast<uint16_t>(BZ_W(2)));
    st<uint16_t>(call, (BZ_W(8) + 0x5eu), static_cast<uint16_t>(BZ_W(2)));
    st<uint16_t>(call, (BZ_W(8) + 0x62u), static_cast<uint16_t>(BZ_W(2)));
    st<uint16_t>(call, (BZ_W(8) + 0x66u), static_cast<uint16_t>(BZ_W(2)));
    st<uint16_t>(call, (BZ_W(8) + 0x86u), static_cast<uint16_t>(BZ_W(2)));
    BZ_D(8) = BZ_D(10) + BZ_D(0);
    st<uint16_t>(call, (BZ_W(8) + 0x8au), static_cast<uint16_t>(BZ_W(5)));
    st<uint16_t>(call, (BZ_W(8) + 0x40u), static_cast<uint16_t>(BZ_W(5)));
    st<uint16_t>(call, (BZ_W(8) + 0x54u), static_cast<uint16_t>(BZ_W(5)));
    st<uint16_t>(call, (BZ_W(8) + 0x56u), static_cast<uint16_t>(BZ_W(5)));
    st<uint16_t>(call, (BZ_W(8) + 0x5cu), static_cast<uint16_t>(BZ_W(5)));
    st<uint16_t>(call, (BZ_W(8) + 0x60u), static_cast<uint16_t>(BZ_W(5)));
    st<uint16_t>(call, (BZ_W(8) + 0x64u), static_cast<uint16_t>(BZ_W(5)));
    st<uint16_t>(call, (BZ_W(8) + 0x84u), static_cast<uint16_t>(BZ_W(5)));
    st<uint8_t>(call, (BZ_W(8) + 0xe5u), static_cast<uint8_t>(BZ_W(3)));
    st<uint8_t>(call, (BZ_W(8) + 0xc0u), static_cast<uint8_t>(BZ_W(3)));
    st<uint8_t>(call, (BZ_W(8) + 0xcau), static_cast<uint8_t>(BZ_W(3)));
    st<uint8_t>(call, (BZ_W(8) + 0xcbu), static_cast<uint8_t>(BZ_W(3)));
    st<uint8_t>(call, (BZ_W(8) + 0xceu), static_cast<uint8_t>(BZ_W(3)));
    st<uint8_t>(call, (BZ_W(8) + 0xd0u), static_cast<uint8_t>(BZ_W(3)));
    st<uint8_t>(call, (BZ_W(8) + 0xd2u), static_cast<uint8_t>(BZ_W(3)));
    st<uint8_t>(call, (BZ_W(8) + 0xe2u), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(8) = BZ_D(11) + BZ_D(0);
    st<uint16_t>(call, (BZ_W(8) + 0x42u), static_cast<uint16_t>(BZ_W(6)));
    BZ_D(5) = bozo::sx32(BZ_W(8) + 0xb0u);
    st<uint8_t>(call, (BZ_W(8) + 0xc1u), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(4) = bozo::sx32(BZ_W(8) + 0x68u);
    st<uint8_t>(call, (BZ_W(8) + 0xc7u), static_cast<uint8_t>(BZ_W(7)));
    st<uint16_t>(call, (BZ_W(8) + 0x88u), static_cast<uint16_t>(BZ_W(6)));
    st<uint8_t>(call, (BZ_W(8) + 0xe4u), static_cast<uint8_t>(BZ_W(3)));
    st<uint16_t>(call, (BZ_W(8) + 0x4eu), static_cast<uint16_t>(BZ_W(6)));
    st<uint16_t>(call, (BZ_W(8) + 0x58u), static_cast<uint16_t>(BZ_W(6)));
    st<uint8_t>(call, (BZ_W(8) + 0xccu), static_cast<uint8_t>(BZ_W(3)));
    st<uint16_t>(call, (BZ_W(8) + 0x5au), static_cast<uint16_t>(BZ_W(6)));
    st<uint8_t>(call, (BZ_W(8) + 0xcdu), static_cast<uint8_t>(BZ_W(3)));
    st<uint16_t>(call, (BZ_W(8) + 0x5eu), static_cast<uint16_t>(BZ_W(6)));
    st<uint8_t>(call, (BZ_W(8) + 0xcfu), static_cast<uint8_t>(BZ_W(3)));
    st<uint16_t>(call, (BZ_W(8) + 0x62u), static_cast<uint16_t>(BZ_W(6)));
    st<uint8_t>(call, (BZ_W(8) + 0xd1u), static_cast<uint8_t>(BZ_W(3)));
    st<uint16_t>(call, (BZ_W(8) + 0x86u), static_cast<uint16_t>(BZ_W(6)));
    st<uint8_t>(call, (BZ_W(8) + 0xe3u), static_cast<uint8_t>(BZ_W(3)));
L_158e38:;
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(9));
    st<uint16_t>(call, BZ_W(4), static_cast<uint16_t>(BZ_W(13)));
    BZ_D(9) = bozo::sx32(BZ_W(9) + 0x1u);
    st<uint8_t>(call, BZ_W(2), static_cast<uint8_t>(BZ_W(12)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x2u);
    BZ_D(2) = BZ_SD(9) < 50ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x158e38u)) return; goto L_158e38; } }
    BZ_D(8) = BZ_D(14) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x26u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x22u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2cu);
    st<uint8_t>(call, (BZ_W(8) + 0xc7u), static_cast<uint8_t>(BZ_W(4)));
    BZ_D(5) = bozo::sx32(BZ_W(8) + 0xb0u);
    st<uint16_t>(call, (BZ_W(8) + 0x8au), static_cast<uint16_t>(BZ_W(2)));
    BZ_D(4) = bozo::sx32(BZ_W(8) + 0x68u);
    st<uint8_t>(call, (BZ_W(8) + 0xe5u), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x24u);
    st<uint16_t>(call, (BZ_W(8) + 0x40u), static_cast<uint16_t>(BZ_W(2)));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x26u);
    st<uint8_t>(call, (BZ_W(8) + 0xc0u), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2cu);
    st<uint16_t>(call, (BZ_W(8) + 0x4eu), static_cast<uint16_t>(BZ_W(2)));
    st<uint16_t>(call, (BZ_W(8) + 0x54u), static_cast<uint16_t>(BZ_W(2)));
    st<uint8_t>(call, (BZ_W(8) + 0xcau), static_cast<uint8_t>(BZ_W(3)));
    st<uint16_t>(call, (BZ_W(8) + 0x56u), static_cast<uint16_t>(BZ_W(2)));
    st<uint8_t>(call, (BZ_W(8) + 0xcbu), static_cast<uint8_t>(BZ_W(3)));
    st<uint16_t>(call, (BZ_W(8) + 0x5cu), static_cast<uint16_t>(BZ_W(2)));
    st<uint8_t>(call, (BZ_W(8) + 0xceu), static_cast<uint8_t>(BZ_W(3)));
    st<uint16_t>(call, (BZ_W(8) + 0x60u), static_cast<uint16_t>(BZ_W(2)));
    st<uint8_t>(call, (BZ_W(8) + 0xd0u), static_cast<uint8_t>(BZ_W(3)));
    st<uint16_t>(call, (BZ_W(8) + 0x84u), static_cast<uint16_t>(BZ_W(2)));
    st<uint8_t>(call, (BZ_W(8) + 0xe2u), static_cast<uint8_t>(BZ_W(3)));
L_158ec0:;
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(9));
    st<uint16_t>(call, BZ_W(4), static_cast<uint16_t>(BZ_W(7)));
    BZ_D(9) = bozo::sx32(BZ_W(9) + 0x1u);
    st<uint8_t>(call, BZ_W(2), static_cast<uint8_t>(BZ_W(6)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x2u);
    BZ_D(2) = BZ_SD(9) < 50ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x158ec0u)) return; goto L_158ec0; } }
    BZ_D(24) = BZ_D(16) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x26u);
    st<uint8_t>(call, (BZ_W(24) + 0x1eu), static_cast<uint8_t>(BZ_W(2)));
    st<uint16_t>(call, (BZ_W(24) + 0x16u), static_cast<uint16_t>(BZ_W(3)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x25u);
    BZ_D(24) = BZ_D(18) + BZ_D(0);
    BZ_D(8) = BZ_D(15) + BZ_D(0);
    st<uint16_t>(call, (BZ_W(24) + 0x16u), static_cast<uint16_t>(BZ_W(4)));
    BZ_D(5) = bozo::sx32(BZ_W(8) + 0xb0u);
    st<uint8_t>(call, (BZ_W(24) + 0x1eu), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(3) = bozo::sx32(BZ_W(8) + 0x60u);
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x20u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1bu);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x22u);
L_158f20:;
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(9));
    st<uint16_t>(call, BZ_W(3), static_cast<uint16_t>(BZ_W(6)));
    BZ_D(9) = bozo::sx32(BZ_W(9) + 0x1u);
    st<uint8_t>(call, BZ_W(2), static_cast<uint8_t>(BZ_W(4)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x2u);
    BZ_D(2) = BZ_SD(9) < 36ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x158f20u)) return; goto L_158f20; } }
    BZ_D(8) = BZ_D(17) + BZ_D(0);
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x20u);
    BZ_D(4) = bozo::sx32(BZ_W(8) + 0xb0u);
    BZ_D(3) = bozo::sx32(BZ_W(8) + 0x60u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1au);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x23u);
L_158f58:;
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(9));
    st<uint16_t>(call, BZ_W(3), static_cast<uint16_t>(BZ_W(6)));
    BZ_D(9) = bozo::sx32(BZ_W(9) + 0x1u);
    st<uint8_t>(call, BZ_W(2), static_cast<uint8_t>(BZ_W(5)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x2u);
    BZ_D(2) = BZ_SD(9) < 36ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x158f58u)) return; goto L_158f58; } }
L_158f78:;
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x158a00, 0x158ae4u, 0x158c74u, 0x158ce8u, 0x158d20u, 0x158e38u, 0x158ec0u, 0x158f20u, 0x158f58u, 0x158f78u);

// update__17ElectrocutionPeds
TMB_ROUTINE(0x1592f0, "update__17ElectrocutionPeds", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x15933cu: goto L_15933c;
    case 0x159340u: goto L_159340;
    case 0x15935cu: goto L_15935c;
    case 0x159360u: goto L_159360;
    case 0x159398u: goto L_159398;
    case 0x1593bcu: goto L_1593bc;
    case 0x1593c4u: goto L_1593c4;
    case 0x1593fcu: goto L_1593fc;
    case 0x159414u: goto L_159414;
    case 0x159420u: goto L_159420;
    case 0x159438u: goto L_159438;
    case 0x159444u: goto L_159444;
    case 0x159458u: goto L_159458;
    case 0x159464u: goto L_159464;
    case 0x159470u: goto L_159470;
    case 0x1594a8u: goto L_1594a8;
    case 0x1594bcu: goto L_1594bc;
    case 0x1594dcu: goto L_1594dc;
    case 0x1594f0u: goto L_1594f0;
    case 0x159500u: goto L_159500;
    case 0x15950cu: goto L_15950c;
    case 0x159510u: goto L_159510;
    case 0x15956cu: goto L_15956c;
    case 0x159584u: goto L_159584;
    case 0x15958cu: goto L_15958c;
    case 0x1595c8u: goto L_1595c8;
    case 0x1595e0u: goto L_1595e0;
    case 0x1595e4u: goto L_1595e4;
    case 0x1595f8u: goto L_1595f8;
    case 0x159624u: goto L_159624;
    case 0x159634u: goto L_159634;
    case 0x15965cu: goto L_15965c;
    case 0x159668u: goto L_159668;
    case 0x159680u: goto L_159680;
    case 0x15968cu: goto L_15968c;
    case 0x1596b4u: goto L_1596b4;
    case 0x159700u: goto L_159700;
    case 0x15970cu: goto L_15970c;
    case 0x159710u: goto L_159710;
    case 0x15971cu: goto L_15971c;
    case 0x159724u: goto L_159724;
    case 0x159738u: goto L_159738;
    case 0x15976cu: goto L_15976c;
    case 0x159774u: goto L_159774;
    case 0x15977cu: goto L_15977c;
    case 0x159780u: goto L_159780;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff20u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::s_restartShock)));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(31));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0xd8u), BZ_F(21));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0xd0u), BZ_F(20)); if (c) { goto L_159340; } }
    st<uint32_t>(call, (BZ_W(18) + 0xcu), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::s_restartShock), BZ_W(0)); if (call.callGuest(8, 0x1592c8u, 0x15933cu)) return; // startShocking__17ElectrocutionPeds
L_15933c:;
    st<uint32_t>(call, BZ_GP(sym::sparkLight_844), BZ_W(0));
L_159340:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0xcu)));
    { const bool c = BZ_D(4) != BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x14u))); if (c) { goto L_15935c; } }
    { const bool c = BZ_SD(3) <= 0; BZ_D(2) = BZ_SD(3) < 601ll ? 1u : 0u; if (c) { goto L_15977c; } }
     goto L_159360;
L_15935c:;
    BZ_D(2) = BZ_SD(3) < 601ll ? 1u : 0u;
L_159360:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1593c4; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9f30u));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9f34u));
    st<uint32_t>(call, (BZ_W(18) + 0xcu), BZ_W(2));
    st<uint32_t>(call, (BZ_W(18) + 0x14u), BZ_W(3));
    BZ_D(1) = 0xffffffffc0000000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(1) = 0x40000000ull;
    BZ_F(13) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_F(0)); if (call.callGuest(8, 0x1dc1d0u, 0x159398u)) return; // mathfRandf__Fff
L_159398:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9f38u));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9f3cu));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3eu);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_F(13) = BZ_W(0);
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(0)); if (call.callGuest(8, 0x1e6610u, 0x1593bcu)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_1593bc:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u)); goto L_159780;
L_1593c4:;
    { const bool c = BZ_SD(3) <= 0; BZ_D(20) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_159724; } }
    { const bool c = BZ_D(4) == BZ_D(20); BZ_D(21) = bozo::sx32(BZ_W(18) + 0x18u); if (c) { goto L_159470; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    BZ_D(1) = 0x43480000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(17) = BZ_D(18) + BZ_D(0);
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u)));
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_F(13) = BZ_F(12);
    BZ_F(14) = BZ_F(12);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1eb990u, 0x1593fcu)) return; // plightCreateWeapLight__FfffP3_cs
L_1593fc:;
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(16) + 0x18u));
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x10u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x14u));
    st<uint32_t>(call, (BZ_W(18) + 0x10u), BZ_W(2)); if (call.callGuest(8, 0x1eb180u, 0x159414u)) return; // plightSetPosition__FP11_pointlightfff
L_159414:;
    st<uint32_t>(call, (BZ_W(18) + 0xcu), BZ_W(20));
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
L_159420:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x4u);
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0xffffffffu);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x70u);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1bde30u, 0x159438u)) return; // animationStart__FR11_animHandleb
L_159438:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1be2c0u, 0x159444u)) return; // animationLoop__FR11_animHandleb
L_159444:;
    BZ_D(1) = 0x40000000ull;
    BZ_F(12) = BZ_W(1);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9f40u));
     if (call.callGuest(8, 0x1dc1d0u, 0x159458u)) return; // mathfRandf__Fff
L_159458:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(12) = BZ_F(0); if (call.callGuest(8, 0x1be2e0u, 0x159464u)) return; // animationSetSpeed__FR11_animHandlef
L_159464:;
    { const bool c = BZ_SD(19) >= 0; if (c) { BZ_D(16) = bozo::sx32(ld<uint32_t>(call, BZ_W(17))); if (call.checkpoint(32, 0x159420u)) return; goto L_159420; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x14u)));
L_159470:;
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    st<uint32_t>(call, BZ_GP(sym::s_plightIntensity_843), BZ_W(0));
    st<uint32_t>(call, (BZ_W(18) + 0x14u), BZ_W(2));
    BZ_D(3) = 0x250000ull;
    BZ_D(2) = 0x250000ull;
    BZ_D(1) = 0x40400000ull;
    BZ_F(21) = BZ_W(1);
    BZ_D(23) = bozo::sx32(BZ_W(2) + 0xffffcd40u); // s_chairShockOffsets
    BZ_D(30) = bozo::sx32(BZ_W(3) + 0xffffccf0u); // s_chairShockPoints
    BZ_D(2) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(19) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_W(2));
    BZ_D(20) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(22) = BZ_D(0) + BZ_D(0);
L_1594a8:;
    BZ_F(12) = BZ_W(0);
    BZ_D(1) = 0x42c80000ull;
    BZ_F(13) = BZ_W(1);
     if (call.callGuest(8, 0x1dc1d0u, 0x1594bcu)) return; // mathfRandf__Fff
L_1594bc:;
    BZ_F(1) = ld<uint32_t>(call, BZ_GP(sym::s_boltPercent));
    BZ_F(1) = bozo::fdiv(ctx, BZ_F(1), BZ_F(21));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = BZ_D(0) + BZ_D(0); if (c) { goto L_1595e0; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u); if (call.callGuest(8, 0x1dc248u, 0x1594dcu)) return; // mathfRand__Fii
L_1594dc:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(16) = BZ_D(0) + BZ_D(0); if (c) { goto L_159500; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(20) == BZ_D(0); if (c) { ctx->pc = 0x1594ecu; bozo_break(rdram, ctx, rt, 0x7u); goto L_1594f0; } }
L_1594f0:;
    bozo::div(ctx->hi, ctx->lo, BZ_W(2), BZ_W(20));
    BZ_D(3) = ctx->hi;
    BZ_D(2) = BZ_D(3) + BZ_D(0); goto L_159510;
L_159500:;
    bozo::div(ctx->hi, ctx->lo, BZ_W(2), BZ_W(20));
    { const bool c = BZ_D(20) == BZ_D(0); if (c) { ctx->pc = 0x159508u; bozo_break(rdram, ctx, rt, 0x7u); goto L_15950c; } }
L_15950c:;
    BZ_D(2) = ctx->hi;
L_159510:;
    BZ_D(3) = bozo::sx32(BZ_W(2) << 4);
    BZ_F(0) = ld<uint32_t>(call, BZ_W(23));
    BZ_D(2) = bozo::sx32(BZ_W(16) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(30));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(30));
    BZ_F(2) = ld<uint32_t>(call, BZ_W(3));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(0));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(2) + 0x8u));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(3) + 0x8u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x4u));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(3) + 0x4u));
    BZ_D(17) = BZ_D(22) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(4));
    st<uint32_t>(call, BZ_W(29), BZ_F(2));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(5)); if (call.callGuest(8, 0x1dc248u, 0x15956cu)) return; // mathfRand__Fii
L_15956c:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(1) = 0x40400000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(16) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x1dc1d0u, 0x159584u)) return; // mathfRandf__Fff
L_159584:;
    BZ_F(20) = BZ_F(0); if (call.callGuest(8, 0x21d228u, 0x15958cu)) return;
L_15958c:;
    BZ_D(6) = 0x40ff0000ull;
    BZ_D(7) = 0x40ff0000ull;
    BZ_F(12) = BZ_W(0);
    BZ_D(8) = BZ_D(16) + BZ_D(0);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9f44u));
    BZ_F(13) = BZ_F(20);
    BZ_D(1) = 0x3f000000ull;
    BZ_F(15) = BZ_W(1);
    BZ_D(9) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x20u)));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(6) | 0x8080ull;
    BZ_D(7) = BZ_D(7) | 0x8080ull;
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1e74c0u, 0x1595c8u)) return; // particleElectricArc__FP8_fvectorT0UiUiffffiUiUi
L_1595c8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::s_boltLight)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::sparkLight_844)));
    BZ_D(16) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(3));
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(16));
    st<uint32_t>(call, BZ_GP(sym::sparkLight_844), BZ_W(3)); goto L_1595e4;
L_1595e0:;
    BZ_D(17) = bozo::sx32(BZ_W(19) << 2);
L_1595e4:;
    BZ_F(12) = BZ_W(0);
    BZ_D(1) = 0x42c80000ull;
    BZ_F(13) = BZ_W(1);
     if (call.callGuest(8, 0x1dc1d0u, 0x1595f8u)) return; // mathfRandf__Fff
L_1595f8:;
    BZ_F(1) = ld<uint32_t>(call, BZ_GP(sym::s_sparkPercent));
    BZ_F(1) = bozo::fdiv(ctx, BZ_F(1), BZ_F(21));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = bozo::sx32(BZ_W(29) + 0x10u); if (c) { goto L_159634; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9f48u));
    BZ_F(13) = BZ_W(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3eu);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e6610u, 0x159624u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_159624:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::sparkLight_844)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::s_sparkLight)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, BZ_GP(sym::sparkLight_844), BZ_W(3));
L_159634:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(21)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x14u)));
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(19) = bozo::sx32(BZ_W(19) + 0x1u); goto L_15968c; } }
    BZ_D(2) = bozo::sx32(BZ_W(18) + BZ_W(17));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x7cu);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1bde30u, 0x15965cu)) return; // animationStart__FR11_animHandleb
L_15965c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1be2c0u, 0x159668u)) return; // animationLoop__FR11_animHandleb
L_159668:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(1) = 0x3fc00000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x1u); if (call.callGuest(8, 0x1dc1d0u, 0x159680u)) return; // mathfRandf__Fff
L_159680:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(12) = BZ_F(0); if (call.callGuest(8, 0x1be2e0u, 0x15968cu)) return; // animationSetSpeed__FR11_animHandlef
L_15968c:;
    BZ_D(21) = bozo::sx32(BZ_W(21) + 0x4u);
    BZ_D(23) = bozo::sx32(BZ_W(23) + 0x4u);
    BZ_D(2) = BZ_SD(19) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(22) = bozo::sx32(BZ_W(22) + 0x4u); if (c) { if (call.checkpoint(32, 0x1594a8u)) return; goto L_1594a8; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::sparkLight_844)));
    { const bool c = BZ_SD(3) <= 0; BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::s_fadeSpeed))); if (c) { goto L_1596b4; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(2));
    st<uint32_t>(call, BZ_GP(sym::sparkLight_844), BZ_W(3));
L_1596b4:;
    BZ_F(1) = BZ_W(3);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, BZ_GP(sym::s_plightIntensity_843));
    BZ_F(12) = BZ_W(0);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(12)));
    { const bool c = bozo::fcond(ctx); st<uint32_t>(call, BZ_GP(sym::s_plightIntensity_843), BZ_F(0)); if (c) { goto L_159700; } }
    BZ_D(1) = 0x447a0000ull;
    BZ_F(1) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x10u))); goto L_159710; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(12)));
L_159700:;
    { const bool c = bozo::fcond(ctx); BZ_F(1) = BZ_F(12); if (c) { goto L_15970c; } }
    BZ_F(1) = BZ_F(0);
L_15970c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x10u)));
L_159710:;
    BZ_F(12) = BZ_F(1);
    st<uint32_t>(call, BZ_GP(sym::s_plightIntensity_843), BZ_F(1)); if (call.callGuest(8, 0x1eb2d8u, 0x15971cu)) return; // plightSetRange__FP11_pointlightf
L_15971c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u)); goto L_159780;
L_159724:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_159738; } }
    st<uint32_t>(call, (BZ_W(18) + 0xcu), BZ_W(2)); goto L_15977c;
L_159738:;
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u)); if (c) { goto L_159780; } }
    BZ_F(0) = ld<uint32_t>(call, BZ_GP(sym::s_plightIntensity_843));
    BZ_D(1) = 0x41100000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(2) = BZ_W(0);
    BZ_F(12) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(12), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, BZ_GP(sym::s_plightIntensity_843), BZ_F(12)); if (c) { goto L_159774; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x10u))); if (call.callGuest(8, 0x1eb130u, 0x15976cu)) return; // plightDestroy__FP11_pointlight
L_15976c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u)); goto L_159780;
L_159774:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x10u))); if (call.callGuest(8, 0x1eb2d8u, 0x15977cu)) return; // plightSetRange__FP11_pointlightf
L_15977c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
L_159780:;
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0xd8u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xd0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xe0u); return; }
}
TMB_RESUMES(0x1592f0, 0x15933cu, 0x159340u, 0x15935cu, 0x159360u, 0x159398u, 0x1593bcu, 0x1593c4u, 0x1593fcu, 0x159414u, 0x159420u, 0x159438u, 0x159444u, 0x159458u, 0x159464u, 0x159470u, 0x1594a8u, 0x1594bcu, 0x1594dcu, 0x1594f0u, 0x159500u, 0x15950cu, 0x159510u, 0x15956cu, 0x159584u, 0x15958cu, 0x1595c8u, 0x1595e0u, 0x1595e4u, 0x1595f8u, 0x159624u, 0x159634u, 0x15965cu, 0x159668u, 0x159680u, 0x15968cu, 0x1596b4u, 0x159700u, 0x15970cu, 0x159710u, 0x15971cu, 0x159724u, 0x159738u, 0x15976cu, 0x159774u, 0x15977cu, 0x159780u);

TMB_WAITS(0x1592f0);
}
