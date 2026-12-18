// TMB decompilation: fodder, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// highwayFodderUpdateInputs__7Vehicle
TMB_ROUTINE(0x12af88, "highwayFodderUpdateInputs__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x12afa0u: goto L_12afa0;
    case 0x12afa8u: goto L_12afa8;
    case 0x12afb4u: goto L_12afb4;
    case 0x12afd0u: goto L_12afd0;
    case 0x12afe8u: goto L_12afe8;
    case 0x12aff0u: goto L_12aff0;
    case 0x12aff8u: goto L_12aff8;
    case 0x12b014u: goto L_12b014;
    case 0x12b02cu: goto L_12b02c;
    case 0x12b034u: goto L_12b034;
    case 0x12b038u: goto L_12b038;
    case 0x12b040u: goto L_12b040;
    case 0x12b050u: goto L_12b050;
    case 0x12b058u: goto L_12b058;
    case 0x12b060u: goto L_12b060;
    case 0x12b068u: goto L_12b068;
    case 0x12b084u: goto L_12b084;
    case 0x12b08cu: goto L_12b08c;
    case 0x12b094u: goto L_12b094;
    case 0x12b0b0u: goto L_12b0b0;
    case 0x12b0b4u: goto L_12b0b4;
    case 0x12b0bcu: goto L_12b0bc;
    case 0x12b0d8u: goto L_12b0d8;
    case 0x12b0ecu: goto L_12b0ec;
    case 0x12b12cu: goto L_12b12c;
    case 0x12b15cu: goto L_12b15c;
    case 0x12b184u: goto L_12b184;
    case 0x12b1acu: goto L_12b1ac;
    case 0x12b1b0u: goto L_12b1b0;
    case 0x12b1c0u: goto L_12b1c0;
    case 0x12b1dcu: goto L_12b1dc;
    case 0x12b204u: goto L_12b204;
    case 0x12b208u: goto L_12b208;
    case 0x12b218u: goto L_12b218;
    case 0x12b230u: goto L_12b230;
    case 0x12b238u: goto L_12b238;
    case 0x12b240u: goto L_12b240;
    case 0x12b268u: goto L_12b268;
    case 0x12b26cu: goto L_12b26c;
    case 0x12b27cu: goto L_12b27c;
    case 0x12b29cu: goto L_12b29c;
    case 0x12b2b4u: goto L_12b2b4;
    case 0x12b2bcu: goto L_12b2bc;
    case 0x12b2c4u: goto L_12b2c4;
    case 0x12b2d4u: goto L_12b2d4;
    case 0x12b2d8u: goto L_12b2d8;
    case 0x12b2ecu: goto L_12b2ec;
    case 0x12b2f4u: goto L_12b2f4;
    case 0x12b2f8u: goto L_12b2f8;
    case 0x12b308u: goto L_12b308;
    case 0x12b30cu: goto L_12b30c;
    case 0x12b32cu: goto L_12b32c;
    case 0x12b334u: goto L_12b334;
    case 0x12b368u: goto L_12b368;
    case 0x12b36cu: goto L_12b36c;
    case 0x12b370u: goto L_12b370;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17)); if (call.callGuest(8, 0x12bc00u, 0x12afa0u)) return; // highwayFodderSetHeadlights__7Vehicle
L_12afa0:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1af010u, 0x12afa8u)) return; // vehicleSaveAndClearPadFlags__7Vehicle
L_12afa8:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x80u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d8770u, 0x12afb4u)) return; // inputGetInput__Fii
L_12afb4:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x20u); if (c) { goto L_12aff0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20f0u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_12afd0; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x12b710u, 0x12afd0u)) return; // fodderRightTurnSignal__7Vehicleb
L_12afd0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20ecu)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2000u); if (c) { goto L_12b038; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x12b678u, 0x12afe8u)) return; // fodderLeftTurnSignal__7Vehicleb
L_12afe8:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2000u); goto L_12b038;
L_12aff0:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d8770u, 0x12aff8u)) return; // inputGetInput__Fii
L_12aff8:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(16) + 0x2128u), BZ_W(0)); goto L_12b034; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20ecu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_12b014; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x12b678u, 0x12b014u)) return; // fodderLeftTurnSignal__7Vehicleb
L_12b014:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20f0u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2000u); if (c) { goto L_12b038; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x12b710u, 0x12b02cu)) return; // fodderRightTurnSignal__7Vehicleb
L_12b02c:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2000u); goto L_12b038;
L_12b034:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2000u);
L_12b038:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d8770u, 0x12b040u)) return; // inputGetInput__Fii
L_12b040:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_12b058; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x12b938u, 0x12b050u)) return; // fodderBrakeLights__7Vehicleb
L_12b050:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1000u); goto L_12b060;
L_12b058:;
    st<uint32_t>(call, (BZ_W(16) + 0x212cu), BZ_W(0));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1000u);
L_12b060:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d8770u, 0x12b068u)) return; // inputGetInput__Fii
L_12b068:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4000u); if (c) { goto L_12b08c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x202cu)));
    { const bool c = BZ_D(4) == BZ_D(0); if (c) { BZ_D(4) = BZ_D(0) | 0x8000ull; goto L_12b0b4; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d4ff8u, 0x12b084u)) return; // hierSetSwitch__FP11_hierswitchi
L_12b084:;
    BZ_D(4) = BZ_D(0) | 0x8000ull; goto L_12b0b4;
L_12b08c:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d8770u, 0x12b094u)) return; // inputGetInput__Fii
L_12b094:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(0) | 0x8000ull; if (c) { goto L_12b0b4; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x202cu)));
    { const bool c = BZ_D(4) == BZ_D(0); if (c) { BZ_D(4) = BZ_D(0) | 0x8000ull; goto L_12b0b4; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d4ff8u, 0x12b0b0u)) return; // hierSetSwitch__FP11_hierswitchi
L_12b0b0:;
    BZ_D(4) = BZ_D(0) | 0x8000ull;
L_12b0b4:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d8770u, 0x12b0bcu)) return; // inputGetInput__Fii
L_12b0bc:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(0) | 0x8000ull; if (c) { goto L_12b2bc; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x479u))));
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_12b2bc; } }
    BZ_D(17) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1f6a48u, 0x12b0d8u)) return; // timerGetFieldCount__Fv
L_12b0d8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::lastChangeField_795)));
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::whichSwitch_797))); if (c) { goto L_12b184; } }
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1f6a48u, 0x12b0ecu)) return; // timerGetFieldCount__Fv
L_12b0ec:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::whichSwitch_797)));
    { const bool c = BZ_D(5) == BZ_D(0); st<uint32_t>(call, BZ_GP(sym::lastChangeField_795), BZ_W(2)); if (c) { goto L_12b12c; } }
    { const bool c = BZ_D(5) == BZ_D(17); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::whichChild_796))); if (c) { goto L_12b15c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2038u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, BZ_GP(sym::whichChild_796), BZ_W(2));
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(4) + 0xbu));
    BZ_D(2) = BZ_SD(2) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_12b184; } }
    st<uint32_t>(call, BZ_GP(sym::whichChild_796), BZ_W(0));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, BZ_GP(sym::whichSwitch_797), BZ_W(0)); goto L_12b184;
L_12b12c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::whichChild_796)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x202cu)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, BZ_GP(sym::whichChild_796), BZ_W(2));
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(4) + 0xbu));
    BZ_D(2) = BZ_SD(2) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_12b184; } }
    st<uint32_t>(call, BZ_GP(sym::whichChild_796), BZ_W(0));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_GP(sym::whichSwitch_797), BZ_W(17)); goto L_12b184;
L_12b15c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2034u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, BZ_GP(sym::whichChild_796), BZ_W(2));
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(4) + 0xbu));
    BZ_D(2) = BZ_SD(2) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_12b184; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint32_t>(call, BZ_GP(sym::whichChild_796), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::whichSwitch_797), BZ_W(5));
L_12b184:;
    { const bool c = BZ_D(5) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_12b1dc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::whichChild_796)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x202cu))); goto L_12b1b0; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2034u)));
    { const bool c = BZ_D(4) == BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x202cu))); goto L_12b1b0; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d4ff8u, 0x12b1acu)) return; // hierSetSwitch__FP11_hierswitchi
L_12b1ac:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x202cu)));
L_12b1b0:;
    { const bool c = BZ_D(4) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20ecu))); goto L_12b2d8; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::whichChild_796))); if (call.callGuest(8, 0x1d4ff8u, 0x12b1c0u)) return; // hierSetSwitch__FP11_hierswitchi
L_12b1c0:;
    { const bool c = BZ_D(17) == BZ_D(0); st<uint8_t>(call, (BZ_W(16) + 0x479u), static_cast<uint8_t>(BZ_W(0))); if (c) { goto L_12b2d4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x202cu)));
    BZ_D(4) = 0x4e0000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::whichChild_796)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x5150u); goto L_12b230;
L_12b1dc:;
    { const bool c = BZ_D(5) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_12b240; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::whichChild_796)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2038u))); goto L_12b208; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x202cu)));
    { const bool c = BZ_D(4) == BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2038u))); goto L_12b208; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d4ff8u, 0x12b204u)) return; // hierSetSwitch__FP11_hierswitchi
L_12b204:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2038u)));
L_12b208:;
    { const bool c = BZ_D(4) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20ecu))); goto L_12b2d8; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::whichChild_796))); if (call.callGuest(8, 0x1d4ff8u, 0x12b218u)) return; // hierSetSwitch__FP11_hierswitchi
L_12b218:;
    { const bool c = BZ_D(17) == BZ_D(0); st<uint8_t>(call, (BZ_W(16) + 0x479u), static_cast<uint8_t>(BZ_W(0))); if (c) { goto L_12b2d4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2038u)));
    BZ_D(4) = 0x4e0000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::whichChild_796)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x5178u);
L_12b230:;
    BZ_D(6) = ld<uint8_t>(call, (BZ_W(2) + 0xbu)); if (call.callGuest(8, 0x21d1c8u, 0x12b238u)) return;
L_12b238:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20ecu))); goto L_12b2d8;
L_12b240:;
    { const bool c = BZ_D(5) != BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20ecu))); goto L_12b2d8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::whichChild_796)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2034u))); goto L_12b26c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2038u)));
    { const bool c = BZ_D(4) == BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2034u))); goto L_12b26c; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d4ff8u, 0x12b268u)) return; // hierSetSwitch__FP11_hierswitchi
L_12b268:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2034u)));
L_12b26c:;
    { const bool c = BZ_D(4) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20ecu))); goto L_12b2d8; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::whichChild_796))); if (call.callGuest(8, 0x1d4ff8u, 0x12b27cu)) return; // hierSetSwitch__FP11_hierswitchi
L_12b27c:;
    { const bool c = BZ_D(17) == BZ_D(0); st<uint8_t>(call, (BZ_W(16) + 0x479u), static_cast<uint8_t>(BZ_W(0))); if (c) { goto L_12b2d4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2034u)));
    BZ_D(4) = 0x4e0000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::whichChild_796)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x51a8u);
    BZ_D(6) = ld<uint8_t>(call, (BZ_W(2) + 0xbu)); if (call.callGuest(8, 0x21d1c8u, 0x12b29cu)) return;
L_12b29c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::whichChild_796)));
    { const bool c = BZ_D(3) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20ecu))); goto L_12b2d8; } }
    BZ_D(4) = 0x500000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffa9a0u); if (call.callGuest(8, 0x21d1c8u, 0x12b2b4u)) return;
L_12b2b4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20ecu))); goto L_12b2d8;
L_12b2bc:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d8770u, 0x12b2c4u)) return; // inputGetInput__Fii
L_12b2c4:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20ecu))); goto L_12b2d8; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint8_t>(call, (BZ_W(16) + 0x479u), static_cast<uint8_t>(BZ_W(2)));
L_12b2d4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20ecu)));
L_12b2d8:;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_12b2ec; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20f0u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20f4u))); goto L_12b2f8; } }
L_12b2ec:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x12b7a8u, 0x12b2f4u)) return; // fodderUpdateBlinkers__7Vehicle
L_12b2f4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20f4u)));
L_12b2f8:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1a3cu))); goto L_12b30c; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x12b9e0u, 0x12b308u)) return; // fodderUpdateBrakeLights__7Vehicle
L_12b308:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1a3cu)));
L_12b30c:;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_12b32c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x17c8u)));
    BZ_D(2) = BZ_SD(2) < 121ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(16) + 0x1a3cu), BZ_W(0)); goto L_12b368; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); goto L_12b36c;
L_12b32c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x200cu))); if (call.callGuest(8, 0x139bc8u, 0x12b334u)) return; // updateSteering__13HighwayDriver
L_12b334:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1790u)));
    BZ_D(2) = BZ_SD(2) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); if (c) { goto L_12b36c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1ef8u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_12b370; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint8_t>(call, (BZ_W(16) + 0x58bu), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(16) + 0x58cu), static_cast<uint8_t>(BZ_W(2)));
    st<uint8_t>(call, (BZ_W(16) + 0x58eu), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(16) + 0x58du), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(16) + 0x588u), static_cast<uint8_t>(BZ_W(0)));
L_12b368:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
L_12b36c:;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
L_12b370:;
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x12af88, 0x12afa0u, 0x12afa8u, 0x12afb4u, 0x12afd0u, 0x12afe8u, 0x12aff0u, 0x12aff8u, 0x12b014u, 0x12b02cu, 0x12b034u, 0x12b038u, 0x12b040u, 0x12b050u, 0x12b058u, 0x12b060u, 0x12b068u, 0x12b084u, 0x12b08cu, 0x12b094u, 0x12b0b0u, 0x12b0b4u, 0x12b0bcu, 0x12b0d8u, 0x12b0ecu, 0x12b12cu, 0x12b15cu, 0x12b184u, 0x12b1acu, 0x12b1b0u, 0x12b1c0u, 0x12b1dcu, 0x12b204u, 0x12b208u, 0x12b218u, 0x12b230u, 0x12b238u, 0x12b240u, 0x12b268u, 0x12b26cu, 0x12b27cu, 0x12b29cu, 0x12b2b4u, 0x12b2bcu, 0x12b2c4u, 0x12b2d4u, 0x12b2d8u, 0x12b2ecu, 0x12b2f4u, 0x12b2f8u, 0x12b308u, 0x12b30cu, 0x12b32cu, 0x12b334u, 0x12b368u, 0x12b36cu, 0x12b370u);

TMB_WAITS(0x12af88);
// fodderInit__7Vehicle
TMB_ROUTINE(0x12b380, "fodderInit__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x12b39cu: goto L_12b39c;
    case 0x12b3dcu: goto L_12b3dc;
    case 0x12b3ecu: goto L_12b3ec;
    case 0x12b3f4u: goto L_12b3f4;
    case 0x12b3fcu: goto L_12b3fc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    st<uint32_t>(call, (BZ_W(16) + 0x580u), BZ_W(2)); if (call.callGuest(8, 0x1a3ef8u, 0x12b39cu)) return; // vehicleInit__7Vehicle
L_12b39c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(2) = 0x150000ull;
    BZ_D(3) = 0x1b0000ull;
    BZ_D(2) = BZ_D(2) | 0x91b0ull;
    BZ_D(3) = bozo::sx32(BZ_W(4) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(16) + 0x1a44u), BZ_W(0));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x2090u), BZ_W(0));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x248u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x3dc8u)));
    BZ_D(2) = BZ_SD(4) < BZ_SD(5) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20b4u))); goto L_12b3ec; } }
    bozo::div(ctx->hi, ctx->lo, BZ_W(5), BZ_W(4));
    { const bool c = BZ_D(4) == BZ_D(0); if (c) { ctx->pc = 0x12b3d8u; bozo_break(rdram, ctx, rt, 0x7u); goto L_12b3dc; } }
L_12b3dc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20b4u)));
    BZ_D(3) = ctx->lo;
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3)); goto L_12b3fc;
L_12b3ec:;
    { const bool c = BZ_D(5) == BZ_D(0); if (c) { ctx->pc = 0x12b3f0u; bozo_break(rdram, ctx, rt, 0x7u); goto L_12b3f4; } }
L_12b3f4:;
    bozo::div(ctx->hi, ctx->lo, BZ_W(2), BZ_W(5));
    BZ_D(3) = ctx->hi;
L_12b3fc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2010u)));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(6) = BZ_D(3) + BZ_D(0);
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x12bde8u); return; /* initToPoint__12FodderDriverP7Vehiclei */
    call.jumpGuest(0x12b418u); return; // falls through
}
TMB_RESUMES(0x12b380, 0x12b39cu, 0x12b3dcu, 0x12b3ecu, 0x12b3f4u, 0x12b3fcu);

TMB_WAITS(0x12b380);
}
